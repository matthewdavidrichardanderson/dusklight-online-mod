#include "appearance.cpp"
#include <iostream>
#include <cstdlib>
using namespace dusklight_online::game::appearance;
struct Saved {const void* pointer;std::vector<uint8_t> pixels;unsigned format;};
std::map<uint64_t,Saved> saved;uint64_t serial=0;bool fail=false;
int add(ModContext*,const TextureKey* key,const TextureData* data,uint64_t* out){
 if(fail)return MOD_ERROR;
 *out=++serial;auto p=static_cast<const uint8_t*>(data->data);
 saved[*out]={key->pointer,{p,p+data->size},data->gx_format};return MOD_OK;
}
int drop(ModContext*,uint64_t handle){saved.erase(handle);return MOD_OK;}
void check(bool ok,const char* label){if(!ok){std::cerr<<label<<'\n';std::exit(1);}}
J3DModel model(std::vector<uint8_t>& pixels,const char* name){
 J3DModel m;m.data.names.names={name};m.data.textures.images={{}};
 m.data.textures.pointers={pixels.data()};return m;
}
int main(){
 TextureService service{add,drop};svc_texture=&service;
 std::vector<uint8_t> raw(32,0x80), other=raw; const auto original=raw;
 auto a=model(raw,"al_upbody"),b=model(other,"al_upbody"),wolf=model(raw,"wl_body");
 apply(&a,default_color,default_color,&a,nullptr);
 check(saved.empty(),"offline default does not mask cosmetic mods");
 set_lobby_active(true);
 apply(&a,default_color,default_color,&a,nullptr);
 check(saved.size()==1 && saved.begin()->second.pixels==raw && saved.begin()->second.format==14,"default preserves exact native bytes");
 auto previous=saved.begin()->first;
 apply(&a,default_color,default_color,&a,nullptr);check(serial==previous,"unchanged draw does not upload");
 apply(&b,0xff0000,default_color,&b,nullptr);check(saved.size()==2,"independent equal-content textures coexist");
 check(saved.rbegin()->second.pointer!=saved.begin()->second.pointer,"replacements target distinct pointers");
 check(raw==original && other==original,"source pixels are never mutated");
 fail=true;apply(&a,0x00ff00,default_color,&a,nullptr);check(saved.contains(previous),"failed registration preserves prior replacement");fail=false;
 apply(&a,0x00ff00,default_color,&a,nullptr);check(!saved.contains(previous) && saved.size()==2,"update retires prior handle");
 apply(&a,default_color,default_color,&a,nullptr);check(saved.rbegin()->second.pixels==original,"reset restores original bytes");
 apply(&a,default_color,default_color,&wolf,nullptr);check(saved.size()==1,"wolf creates no override and retires old outfit");
 release(&b);check(saved.empty(),"delete releases texture handles before address reuse");
 auto zora=model(raw,"zl_armor");
 apply(&zora,0xff0000,0x0000ff,&zora,nullptr);
 check(saved.rbegin()->second.pixels==recolor(raw,14,8,8,1,0x0000ff),"Zora texture uses its own colour");
 const auto zoraHandle=serial;
 apply(&zora,0x00ff00,0x0000ff,&zora,nullptr);
 check(serial==zoraHandle,"tunic change does not upload Zora texture");
 apply(&zora,0x00ff00,0xff0000,&zora,nullptr);
 check(serial>zoraHandle && saved.rbegin()->second.pixels==recolor(raw,14,8,8,1,0xff0000),
       "Zora colour change replaces its texture");
 release(&zora);check(saved.empty(),"Zora texture cleanup");
 apply(&b,0x0000ff,default_color,&b,nullptr);check(saved.size()==1,"reused address gets fresh colour");
 set_peer("one",0x123456,0x654321,0xabcdef);check(peer_color("one")==0x123456,"peer colour");
 check(peer_outfit_color("one")==0x654321,"independent peer outfit");
 check(peer_zora_color("one")==0xabcdef,"independent peer Zora Armour");
 forget_peer("one");check(peer_color("one")==default_color,"disconnected peer resets to original");
 shutdown();check(saved.empty(),"unload removes every handle");
 check(initialize(nullptr)==MOD_OK && mods::hook::preHookCount==1,
       "only the process-delete hook is installed");
 set_lobby_active(true);
 set_local(0x123456,0x654321,0xabcdef);
 check(saved.empty() && local_color()==0x123456 && local_outfit_color()==0x654321 &&
       local_zora_color()==0xabcdef,"local appearance preferences are stored without a texture override");
 apply(&b,0x123456,default_color,&b,nullptr);
 set_lobby_active(false);
 check(saved.empty(),"leaving lobby releases remote overrides immediately");
 apply(&b,0x123456,default_color,&b,nullptr);
 check(saved.empty(),"offline draws cannot recreate overrides");
 check(local_color()==0x123456 && local_outfit_color()==0x654321 &&
       local_zora_color()==0xabcdef,"leaving preserves saved choices");
 set_lobby_active(true);
 base_process_class remoteProcess;
 apply(&remoteProcess,0x123456,default_color,&b,nullptr);
 check(saved.size()==1,"rejoining restores remote outfit overrides");
 auto* process=&remoteProcess;void* deleteArgs[]={&process};
 delete_pre(nullptr,deleteArgs,nullptr,nullptr);
 check(saved.empty(),"process-delete hook releases actor registrations");
 delete_pre(nullptr,deleteArgs,nullptr,nullptr);
 shutdown();shutdown();
 check(saved.empty(),"repeated cleanup is safe");
 std::cout<<"PASS: original bytes, per-owner isolation, no source mutation, cache, failure rollback, reset, wolf exclusion, cleanup and address reuse\n";
}
