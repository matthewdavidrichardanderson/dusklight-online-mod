#include "d/dolzel.h"
#include "dusklight_online/sync/actor_schema.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstring>
#include <memory>
#include <sstream>

#include "m_Do/m_Do_ext.h"
#include "d/d_resorce.h"
#include "d/d_com_inf_game.h"
#include "d/d_path.h"
#include "d/actor/d_a_obj_gra2.h"
#include "d/actor/d_a_peru.h"

namespace dusklight_online::sync {
namespace {

constexpr uint32_t kLocalStatus = fopAcStts_NODRAW_e | fopAcStts_STAFF_EXTRA_e |
    fopAcStts_STAFF_SHUTTER_e | fopAcStts_STAFF_PRIMARY_e | fopAcStts_UNK_0x40000000_e |
    fopAcStts_NOEXEC_e | fopAcStts_CULL_e;

template <class T> T read(const uint8_t* p) { T v; std::memcpy(&v, p, sizeof(v)); return v; }
template <class T> void write(uint8_t* p, T v) { std::memcpy(p, &v, sizeof(v)); }

// 0 no route, 1 unknown here, otherwise room + 2 and the route's number in that room.
uint32_t path_id(const dPath* path, const fopAc_ac_c* actor) {
    if (path == nullptr) return 0;
    for (const int room : {int(fopAcM_GetRoomNo(actor)), int(actor->home.roomNo), -1}) {
        if (room < -1 || room >= 64) continue;
        dPath* first = dPath_GetRoomPath(0, room);
        if (first == nullptr || path < first) continue;
        const ptrdiff_t index = path - first;
        if (index < 0xFFFF && dPath_GetRoomPath(int(index), room) == path)
            return uint32_t(room + 2) << 16 | uint32_t(index);
    }
    return 1;
}

dPath* path_pointer(uint32_t id) {
    const int room = int(id >> 16) - 2;
    return room < -1 || room >= 64 ? nullptr : dPath_GetRoomPath(int(id & 0xFFFF), room);
}

uint32_t arc_hash(const char* name) {
    uint32_t h = 2166136261u;
    for (; *name; ++name) h = (h ^ uint8_t(*name | 0x20)) * 16777619u;
    h = (h ^ (h >> 16)) & 0xFFFF;
    return h ? h : 1;
}

dRes_control_c& resources() { return g_dComIfG_gameInfo.mResControl; }

bool usable(dRes_info_c& info) {
    return info.mCount != 0 && info.mArchive != nullptr && info.mRes != nullptr;
}

std::unordered_map<const void*, uint32_t>& resource_cache() {
    static std::unordered_map<const void*, uint32_t> cache;
    return cache;
}

void capture_ctrl(const J3DFrameCtrl& c, uint8_t* out) {
    out[0] = c.mAttribute; out[1] = c.mState;
    write<int16_t>(out + 2, c.mStart); write<int16_t>(out + 4, c.mEnd);
    write<int16_t>(out + 6, c.mLoop);
    write<float>(out + 8, c.mRate); write<float>(out + 12, c.mFrame);
}
void restore_ctrl(J3DFrameCtrl& c, const uint8_t* in) {
    c.mAttribute = in[0]; c.mState = in[1];
    c.mStart = read<int16_t>(in + 2); c.mEnd = read<int16_t>(in + 4);
    c.mLoop = read<int16_t>(in + 6);
    c.mRate = read<float>(in + 8); c.mFrame = read<float>(in + 12);
}

// A face animation the owner started has never been matched to the model here, and drawing it like that crashes.
template <class A, class M> void bind_face(A* anm, const void* before, M* morf) {
    if (anm != nullptr && anm != before && morf != nullptr && morf->getModel() != nullptr)
        anm->searchUpdateMaterialID(&morf->getModel()->getModelData()->getMaterialTable());
}

void expand(std::span<const Part> parts, uint32_t base, Schema& out) {
    for (const Part& p : parts) for (uint32_t i = 0; i < p.count; ++i) {
        const uint32_t at = base + p.offset + i * p.size;
        if (p.kind == FieldKind::Group) { expand(p.of, at, out); continue; }
        if (p.kind == FieldKind::Hit) { out.colliders.push_back(at); continue; }
        const uint16_t packed = packed_size(p.kind, p.size);
        out.fields.push_back({at, p.size, p.kind, out.packedSize, packed});
        out.packedSize += packed;
    }
}

}  // namespace

uint32_t resource_id(const void* resource) {
    if (resource == nullptr) return 0;
    auto& cache = resource_cache();
    if (const auto it = cache.find(resource); it != cache.end()) {
        const uint32_t slot = it->second >> 16, index = it->second & 0xFFFF;
        auto& info = resources().mObjectInfo[slot];
        if (usable(info) && index < uint32_t(info.getResNum()) && info.mRes[index] == resource)
            return arc_hash(info.mArchiveName) << 16 | index;
        cache.erase(it);
    }
    for (uint32_t slot = 0; slot < std::size(resources().mObjectInfo); ++slot) {
        auto& info = resources().mObjectInfo[slot];
        if (!usable(info)) continue;
        const uint32_t count = uint32_t(info.getResNum());
        for (uint32_t index = 0; index < count && index < 0x10000; ++index) {
            if (info.mRes[index] != resource) continue;
            cache[resource] = slot << 16 | index;
            return arc_hash(info.mArchiveName) << 16 | index;
        }
    }
    return 0;
}

void* resource_pointer(uint32_t id) {
    if (id == 0) return nullptr;
    for (auto& info : resources().mObjectInfo) {
        if (!usable(info) || arc_hash(info.mArchiveName) != id >> 16) continue;
        const uint32_t index = id & 0xFFFF;
        return index < uint32_t(info.getResNum()) ? info.mRes[index] : nullptr;
    }
    return nullptr;
}

std::string resource_label(uint32_t id) {
    for (auto& info : resources().mObjectInfo)
        if (usable(info) && arc_hash(info.mArchiveName) == id >> 16)
            return std::string(info.mArchiveName) + ":" + std::to_string(id & 0xFFFF);
    return std::to_string(id);
}

void SchemaTable::load() {
    schemas_.clear();
    for (const ActorFields& a : actor_fields()) {
        Schema s;
        s.name = a.name; s.kind = a.kind; s.nativeSize = a.nativeSize;
        expand(a.fields, 0, s);
        expand(a.hits, 0, s);
        s.functions = actor_functions(a.name);
        schemas_.emplace(s.name, std::move(s));
    }
}

const Schema* SchemaTable::find(int16_t name) const {
    const auto it = schemas_.find(name);
    return it == schemas_.end() ? nullptr : &it->second;
}

void capture(const Schema& schema, const fopAc_ac_c* actor, const ActorKeyOf& keyOf,
             std::vector<uint8_t>& out) {
    out.assign(schema.packedSize, 0);
    const auto* base = reinterpret_cast<const uint8_t*>(actor);
    for (const Field& f : schema.fields) {
        const uint8_t* from = base + f.offset;
        uint8_t* to = out.data() + f.packed;
        switch (f.kind) {
        case FieldKind::Raw: std::memcpy(to, from, f.size); break;
        case FieldKind::Status: write<uint32_t>(to, read<uint32_t>(from) & ~kLocalStatus); break;
        case FieldKind::Process:
            for (uint16_t i = 0; i < f.size / 4; ++i) {
                const uint32_t id = read<uint32_t>(from + i * 4);
                write<uint64_t>(to + i * 8, id == 0xFFFFFFFFu ? 0 : id == 0 ? 1 : keyOf(id));
            }
            break;
        case FieldKind::Morf:
            if (const auto* m = read<const mDoExt_morf_c*>(from)) {
                write<uint32_t>(to, resource_id(m->mpAnm));
                capture_ctrl(m->mFrameCtrl, to + 4);
                write<float>(to + 20, m->mCurMorf); write<float>(to + 24, m->mPrevMorf);
                write<float>(to + 28, m->mMorfStep); write<float>(to + 32, m->field_0x34);
            }
            break;
        case FieldKind::Anm:
            if (const auto* a = read<const mDoExt_baseAnm*>(from)) capture_ctrl(*const_cast<mDoExt_baseAnm*>(a)->getFrameCtrl(), to + 4);
            break;
        case FieldKind::Resource: write<uint32_t>(to, resource_id(read<const void*>(from))); break;
        case FieldKind::Path: write<uint32_t>(to, path_id(read<const dPath*>(from), actor)); break;
        case FieldKind::Code:
            for (uint32_t i = 0; i < schema.functions.size(); ++i)
                if (std::memcmp(from, schema.functions[i].bytes, f.size) == 0) { write<uint32_t>(to, i + 1); break; }
            break;
        default: break;
        }
    }
}

void restore(const Schema& schema, fopAc_ac_c* actor, std::span<const uint8_t> state,
             const ActorIdOf& idOf) {
    if (state.size() != schema.packedSize) return;
    auto* base = reinterpret_cast<uint8_t*>(actor);
    auto* cat = fopAcM_GetName(actor) == fpcNm_PERU_e ? static_cast<daPeru_c*>(actor) : nullptr;
    auto* goron = fopAcM_GetName(actor) == fpcNm_OBJ_GRA_e ? static_cast<daObj_GrA_c*>(actor) : nullptr;
    const void* btp = cat ? cat->mBtpAnm.getBtpAnm() : goron ? goron->mBtp.getBtpAnm() : nullptr;
    const void* btk = cat ? cat->mBtkAnm.getBtkAnm() : nullptr;
    const void* brk = cat ? cat->mBrkAnm.getBrkAnm() : nullptr;
    for (const Field& f : schema.fields) {
        uint8_t* to = base + f.offset;
        const uint8_t* from = state.data() + f.packed;
        switch (f.kind) {
        case FieldKind::Raw: std::memcpy(to, from, f.size); break;
        case FieldKind::Status:
            write<uint32_t>(to, (read<uint32_t>(to) & kLocalStatus) |
                                (read<uint32_t>(from) & ~kLocalStatus));
            break;
        case FieldKind::Process:
            for (uint16_t i = 0; i < f.size / 4; ++i) {
                const uint64_t key = read<uint64_t>(from + i * 8);
                if (key <= 1) { write<uint32_t>(to + i * 4, key ? 0u : 0xFFFFFFFFu); continue; }
                if (const uint32_t id = idOf(key)) write<uint32_t>(to + i * 4, id);
            }
            break;
        case FieldKind::Morf:
            if (auto* m = read<mDoExt_morf_c*>(to)) {
                auto* anm = static_cast<J3DAnmTransform*>(resource_pointer(read<uint32_t>(from)));
                if (anm == nullptr) break;
                if (m->mpAnm != anm) {
                    if (auto* so = dynamic_cast<mDoExt_McaMorfSO*>(m))
                        so->setAnm(anm, from[4], 0.0f, read<float>(from + 12), 0.0f, -1.0f);
                    else if (auto* mca = dynamic_cast<mDoExt_McaMorf*>(m))
                        mca->setAnm(anm, from[4], 0.0f, read<float>(from + 12), 0.0f, -1.0f, nullptr);
                    else
                        m->mpAnm = anm;
                }
                restore_ctrl(m->mFrameCtrl, from + 4);
                m->mCurMorf = read<float>(from + 20); m->mPrevMorf = read<float>(from + 24);
                m->mMorfStep = read<float>(from + 28); m->field_0x34 = read<float>(from + 32);
            }
            break;
        case FieldKind::Anm:
            if (auto* a = read<mDoExt_baseAnm*>(to)) restore_ctrl(*a->getFrameCtrl(), from + 4);
            break;
        case FieldKind::Resource:
            if (void* p = resource_pointer(read<uint32_t>(from))) write<void*>(to, p);
            break;
        case FieldKind::Path: {
            const uint32_t id = read<uint32_t>(from);
            if (id == 0) write<dPath*>(to, nullptr);
            else if (dPath* p = path_pointer(id)) write<dPath*>(to, p);
            break;
        }
        case FieldKind::Code:
            if (const uint32_t id = read<uint32_t>(from); id != 0 && id <= schema.functions.size())
                std::memcpy(to, schema.functions[id - 1].bytes, f.size);
            break;
        default: break;
        }
    }
    if (cat != nullptr) {
        bind_face(cat->mBtpAnm.getBtpAnm(), btp, cat->mpMorf[0]);
        bind_face(cat->mBtkAnm.getBtkAnm(), btk, cat->mpMorf[0]);
        bind_face(cat->mBrkAnm.getBrkAnm(), brk, cat->mpMorf[0]);
    } else if (goron != nullptr) bind_face(goron->mBtp.getBtpAnm(), btp, goron->mpModelMorf);
}

template <class M> void pose_model(M* m, const fopAc_ac_c* actor) {
    J3DModel* model = m->getModel();
    if (model == nullptr) return;
    const Mtx& old = model->getBaseTRMtx();
    float size[3];
    for (int c = 0; c < 3; ++c) {
        size[c] = std::sqrt(old[0][c] * old[0][c] + old[1][c] * old[1][c] + old[2][c] * old[2][c]);
        if (size[c] <= 0.0f) size[c] = 1.0f;
    }
    mDoMtx_stack_c::transS(actor->current.pos);
    mDoMtx_stack_c::ZXYrotM(actor->shape_angle);
    mDoMtx_stack_c::scaleM(size[0], size[1], size[2]);
    model->setBaseTRMtx(mDoMtx_stack_c::get());
    m->modelCalc();
}
void pose(const Schema& schema, fopAc_ac_c* actor) {
    for (const Field& f : schema.fields) {
        if (f.kind != FieldKind::Morf) continue;
        auto* m = read<mDoExt_morf_c*>(reinterpret_cast<const uint8_t*>(actor) + f.offset);
        if (m == nullptr) continue;
        if (auto* so = dynamic_cast<mDoExt_McaMorfSO*>(m)) pose_model(so, actor);
        else if (auto* mca = dynamic_cast<mDoExt_McaMorf*>(m)) pose_model(mca, actor);
    }
}

}  // namespace dusklight_online::sync
