#include "actor_fields_begin.hpp"

#include "d/dolzel.h"
#include "SSystem/SComponent/c_cc_d.h"
#include "SSystem/SComponent/c_sxyz.h"
#include "SSystem/SComponent/c_xyz.h"
#include "d/actor/d_a_L7low_dr.h"
#include "d/actor/d_a_L7op_demo_dr.h"
#include "d/actor/d_a_b_bh.h"
#include "d/actor/d_a_b_bq.h"
#include "d/actor/d_a_b_dr.h"
#include "d/actor/d_a_b_dre.h"
#include "d/actor/d_a_b_ds.h"
#include "d/actor/d_a_b_gg.h"
#include "d/actor/d_a_b_gm.h"
#include "d/actor/d_a_b_gnd.h"
#include "d/actor/d_a_b_go.h"
#include "d/actor/d_a_b_gos.h"
#include "d/actor/d_a_b_mgn.h"
#include "d/actor/d_a_b_ob.h"
#include "d/actor/d_a_b_oh.h"
#include "d/actor/d_a_b_oh2.h"
#include "d/actor/d_a_b_tn.h"
#include "d/actor/d_a_b_yo.h"
#include "d/actor/d_a_b_yo_ice.h"
#include "d/actor/d_a_b_zant.h"
#include "d/actor/d_a_b_zant_magic.h"
#include "d/actor/d_a_b_zant_mobile.h"
#include "d/actor/d_a_b_zant_sima.h"
#include "d/actor/d_a_cow.h"
#include "d/actor/d_a_cstaF.h"
#include "d/actor/d_a_cstatue.h"
#define ACT_WALK ACT_WALK_d_a_do
#define ANM_STEP ANM_STEP_d_a_do
#define ANM_WALK ANM_WALK_d_a_do
#include "d/actor/d_a_do.h"
#undef ACT_WALK
#undef ANM_STEP
#undef ANM_WALK
#include "d/actor/d_a_dshutter.h"
#include "d/actor/d_a_e_ai.h"
#include "d/actor/d_a_e_ba.h"
#include "d/actor/d_a_e_bee.h"
#include "d/actor/d_a_e_bg.h"
#include "d/actor/d_a_e_bi.h"
#include "d/actor/d_a_e_bs.h"
#include "d/actor/d_a_e_bu.h"
#include "d/actor/d_a_e_bug.h"
#include "d/actor/d_a_e_cr.h"
#include "d/actor/d_a_e_cr_egg.h"
#include "d/actor/d_a_e_db.h"
#include "d/actor/d_a_e_dd.h"
#include "d/actor/d_a_e_df.h"
#include "d/actor/d_a_e_dk.h"
#include "d/actor/d_a_e_dn.h"
#include "d/actor/d_a_e_dt.h"
#include "d/actor/d_a_e_fb.h"
#include "d/actor/d_a_e_fk.h"
#include "d/actor/d_a_e_fm.h"
#include "d/actor/d_a_e_fs.h"
#define ACT_ATTACK ACT_ATTACK_d_a_e_fz
#define ACT_WAIT ACT_WAIT_d_a_e_fz
#include "d/actor/d_a_e_fz.h"
#undef ACT_ATTACK
#undef ACT_WAIT
#include "d/actor/d_a_e_ga.h"
#include "d/actor/d_a_e_gb.h"
#include "d/actor/d_a_e_ge.h"
#include "d/actor/d_a_e_gi.h"
#include "d/actor/d_a_e_gm.h"
#include "d/actor/d_a_e_gob.h"
#include "d/actor/d_a_e_gs.h"
#include "d/actor/d_a_e_hb.h"
#include "d/actor/d_a_e_hm.h"
#include "d/actor/d_a_e_hp.h"
#include "d/actor/d_a_e_hz.h"
#include "d/actor/d_a_e_hzelda.h"
#include "d/actor/d_a_e_is.h"
#include "d/actor/d_a_e_kg.h"
#include "d/actor/d_a_e_kk.h"
#include "d/actor/d_a_e_kr.h"
#include "d/actor/d_a_e_mb.h"
#include "d/actor/d_a_e_md.h"
#include "d/actor/d_a_e_mf.h"
#include "d/actor/d_a_e_mk.h"
#include "d/actor/d_a_e_mk_bo.h"
#include "d/actor/d_a_e_mm.h"
#include "d/actor/d_a_e_mm_mt.h"
#include "d/actor/d_a_e_ms.h"
#include "d/actor/d_a_e_nest.h"
#include "d/actor/d_a_e_nz.h"
#include "d/actor/d_a_e_oc.h"
#include "d/actor/d_a_e_oct_bg.h"
#include "d/actor/d_a_e_ot.h"
#include "d/actor/d_a_e_ph.h"
#include "d/actor/d_a_e_pm.h"
#define ACT_ATTACK ACT_ATTACK_d_a_e_po
#define ACT_DAMAGE ACT_DAMAGE_d_a_e_po
#define ACT_WAIT ACT_WAIT_d_a_e_po
#define ANM_ATTACK ANM_ATTACK_d_a_e_po
#define ANM_DOWN ANM_DOWN_d_a_e_po
#define ANM_WAIT ANM_WAIT_d_a_e_po
#include "d/actor/d_a_e_po.h"
#undef ACT_ATTACK
#undef ACT_DAMAGE
#undef ACT_WAIT
#undef ANM_ATTACK
#undef ANM_DOWN
#undef ANM_WAIT
#include "d/actor/d_a_e_pz.h"
#include "d/actor/d_a_e_rb.h"
#include "d/actor/d_a_e_rd.h"
#include "d/actor/d_a_e_rdb.h"
#include "d/actor/d_a_e_rdy.h"
#include "d/actor/d_a_e_s1.h"
#include "d/actor/d_a_e_sb.h"
#include "d/actor/d_a_e_sf.h"
#include "d/actor/d_a_e_sg.h"
#include "d/actor/d_a_e_sh.h"
#include "d/actor/d_a_e_sm.h"
#include "d/actor/d_a_e_sm2.h"
#include "d/actor/d_a_e_st.h"
#include "d/actor/d_a_e_st_line.h"
#include "d/actor/d_a_e_sw.h"
#include "d/actor/d_a_e_th.h"
#include "d/actor/d_a_e_th_ball.h"
#include "d/actor/d_a_e_tk.h"
#include "d/actor/d_a_e_tk2.h"
#include "d/actor/d_a_e_tk_ball.h"
#include "d/actor/d_a_e_tt.h"
#include "d/actor/d_a_e_vt.h"
#include "d/actor/d_a_e_warpappear.h"
#define ACT_DAMAGE ACT_DAMAGE_d_a_e_wb
#define ACT_WAIT ACT_WAIT_d_a_e_wb
#define ANM_ATTACK ANM_ATTACK_d_a_e_wb
#include "d/actor/d_a_e_wb.h"
#undef ACT_DAMAGE
#undef ACT_WAIT
#undef ANM_ATTACK
#include "d/actor/d_a_e_ws.h"
#include "d/actor/d_a_e_ww.h"
#include "d/actor/d_a_e_yc.h"
#include "d/actor/d_a_e_yd.h"
#include "d/actor/d_a_e_yg.h"
#include "d/actor/d_a_e_yh.h"
#define ACT_ATTACK ACT_ATTACK_d_a_e_yk
#include "d/actor/d_a_e_yk.h"
#undef ACT_ATTACK
#include "d/actor/d_a_e_ym.h"
#include "d/actor/d_a_e_ymb.h"
#include "d/actor/d_a_e_yr.h"
#include "d/actor/d_a_e_zh.h"
#include "d/actor/d_a_e_zm.h"
#include "d/actor/d_a_e_zs.h"
#include "d/actor/d_a_fr.h"
#include "d/actor/d_a_hozelda.h"
#include "d/actor/d_a_itembase.h"
#include "d/d_a_item_static.h"
#include "d/actor/d_a_ni.h"
#include "d/actor/d_a_npc.h"
#include "d/actor/d_a_npc2.h"
#include "d/actor/d_a_npc4.h"
#include "d/actor/d_a_npc_aru.h"
#include "d/actor/d_a_npc_ash.h"
#include "d/actor/d_a_npc_ashB.h"
#include "d/actor/d_a_npc_bans.h"
#include "d/actor/d_a_npc_besu.h"
#include "d/actor/d_a_npc_blue_ns.h"
#include "d/actor/d_a_npc_bou.h"
#include "d/actor/d_a_npc_bouS.h"
#include "d/actor/d_a_npc_cd2.h"
#include "d/actor/d_a_npc_cdn3.h"
#include "d/actor/d_a_npc_chat.h"
#include "d/actor/d_a_npc_chin.h"
#include "d/actor/d_a_npc_clerka.h"
#include "d/actor/d_a_npc_clerkb.h"
#include "d/actor/d_a_npc_clerkt.h"
#include "d/actor/d_a_npc_df.h"
#include "d/actor/d_a_npc_doc.h"
#include "d/actor/d_a_npc_doorboy.h"
#include "d/actor/d_a_npc_drainSol.h"
#include "d/actor/d_a_npc_du.h"
#include "d/actor/d_a_npc_fairy.h"
#include "d/actor/d_a_npc_fguard.h"
#include "d/actor/d_a_npc_gnd.h"
#include "d/actor/d_a_npc_gra.h"
#include "d/actor/d_a_npc_grc.h"
#include "d/actor/d_a_npc_grd.h"
#include "d/actor/d_a_npc_grm.h"
#include "d/actor/d_a_npc_grmc.h"
#include "d/actor/d_a_npc_gro.h"
#include "d/actor/d_a_npc_grr.h"
#include "d/actor/d_a_npc_grs.h"
#include "d/actor/d_a_npc_grz.h"
#include "d/actor/d_a_npc_guard.h"
#include "d/actor/d_a_npc_gwolf.h"
#include "d/actor/d_a_npc_hanjo.h"
#include "d/actor/d_a_npc_hoz.h"
#include "d/actor/d_a_npc_impal.h"
#include "d/actor/d_a_npc_ins.h"
#include "d/actor/d_a_npc_jagar.h"
#include "d/actor/d_a_npc_kakashi.h"
#include "d/actor/d_a_npc_kasi_hana.h"
#include "d/actor/d_a_npc_kasi_kyu.h"
#include "d/actor/d_a_npc_kasi_mich.h"
#include "d/actor/d_a_npc_kkri.h"
#include "d/actor/d_a_npc_knj.h"
#include "d/actor/d_a_npc_kolin.h"
#include "d/actor/d_a_npc_kolinb.h"
#include "d/actor/d_a_npc_ks.h"
#include "d/actor/d_a_npc_kyury.h"
#include "d/actor/d_a_npc_len.h"
#include "d/actor/d_a_npc_lud.h"
#include "d/actor/d_a_npc_maro.h"
#include "d/actor/d_a_npc_midp.h"
#include "d/actor/d_a_npc_moi.h"
#include "d/actor/d_a_npc_moir.h"
#include "d/actor/d_a_npc_ne.h"
#include "d/actor/d_a_npc_pachi_besu.h"
#include "d/actor/d_a_npc_pachi_maro.h"
#include "d/actor/d_a_npc_pachi_taro.h"
#include "d/actor/d_a_npc_post.h"
#include "d/actor/d_a_npc_pouya.h"
#include "d/actor/d_a_npc_prayer.h"
#include "d/actor/d_a_npc_rafrel.h"
#include "d/actor/d_a_npc_saru.h"
#include "d/actor/d_a_npc_seib.h"
#include "d/actor/d_a_npc_seic.h"
#include "d/actor/d_a_npc_seid.h"
#include "d/actor/d_a_npc_seira.h"
#include "d/actor/d_a_npc_seira2.h"
#include "d/actor/d_a_npc_shad.h"
#include "d/actor/d_a_npc_shaman.h"
#include "d/actor/d_a_npc_shoe.h"
#include "d/actor/d_a_npc_shop_maro.h"
#include "d/actor/d_a_npc_sola.h"
#include "d/actor/d_a_npc_soldierA.h"
#include "d/actor/d_a_npc_soldierB.h"
#include "d/actor/d_a_npc_sq.h"
#include "d/actor/d_a_npc_taro.h"
#include "d/actor/d_a_npc_the.h"
#include "d/actor/d_a_npc_tk.h"
#include "d/actor/d_a_npc_tkc.h"
#include "d/actor/d_a_npc_tkj.h"
#include "d/actor/d_a_npc_tkj2.h"
#include "d/actor/d_a_npc_tks.h"
#include "d/actor/d_a_npc_toby.h"
#include "d/actor/d_a_npc_tr.h"
#include "d/actor/d_a_npc_uri.h"
#include "d/actor/d_a_npc_worm.h"
#include "d/actor/d_a_npc_yamid.h"
#include "d/actor/d_a_npc_yamis.h"
#include "d/actor/d_a_npc_yamit.h"
#include "d/actor/d_a_npc_yelia.h"
#include "d/actor/d_a_npc_ykm.h"
#include "d/actor/d_a_npc_ykw.h"
#include "d/actor/d_a_npc_zanb.h"
#include "d/actor/d_a_npc_zant.h"
#include "d/actor/d_a_npc_zelR.h"
#include "d/actor/d_a_npc_zelRo.h"
#include "d/actor/d_a_npc_zelda.h"
#include "d/actor/d_a_npc_zra.h"
#include "d/actor/d_a_npc_zrc.h"
#include "d/actor/d_a_npc_zrz.h"
#include "d/actor/d_a_obj_Turara.h"
#include "d/actor/d_a_obj_TvCdlst.h"
#include "d/actor/d_a_obj_Y_taihou.h"
#include "d/actor/d_a_obj_amiShutter.h"
#include "d/actor/d_a_obj_ari.h"
#include "d/actor/d_a_obj_automata.h"
#include "d/actor/d_a_obj_avalanche.h"
#include "d/actor/d_a_obj_barDesk.h"
#include "d/actor/d_a_obj_batta.h"
#include "d/actor/d_a_obj_bbox.h"
#include "d/actor/d_a_obj_bed.h"
#include "d/actor/d_a_obj_bemos.h"
#include "d/actor/d_a_obj_bhashi.h"
#include "d/actor/d_a_obj_bhbridge.h"
#include "d/actor/d_a_obj_bk_leaf.h"
#include "d/actor/d_a_obj_bky_rock.h"
#include "d/actor/d_a_obj_bmWindow.h"
#include "d/actor/d_a_obj_bmshutter.h"
#include "d/actor/d_a_obj_bombf.h"
#include "d/actor/d_a_obj_brakeeff.h"
#include "d/actor/d_a_obj_brg.h"
#include "d/actor/d_a_obj_bsGate.h"
#include "d/actor/d_a_obj_bubblePilar.h"
#include "d/actor/d_a_obj_burnbox.h"
#include "d/actor/d_a_obj_carry.h"
#include "d/actor/d_a_obj_cb.h"
#include "d/actor/d_a_obj_cblock.h"
#include "d/actor/d_a_obj_cboard.h"
#include "d/actor/d_a_obj_chandelier.h"
#include "d/actor/d_a_obj_cho.h"
#include "d/actor/d_a_obj_crope.h"
#include "d/actor/d_a_obj_crvfence.h"
#include "d/actor/d_a_obj_crvgate.h"
#include "d/actor/d_a_obj_crvhahen.h"
#include "d/actor/d_a_obj_crvlh_down.h"
#include "d/actor/d_a_obj_crvlh_up.h"
#include "d/actor/d_a_obj_crvsteel.h"
#include "d/actor/d_a_obj_crystal.h"
#include "d/actor/d_a_obj_cwall.h"
#include "d/actor/d_a_obj_dan.h"
#include "d/actor/d_a_obj_digsnow.h"
#include "d/actor/d_a_obj_dust.h"
#include "d/actor/d_a_obj_fallobj.h"
#include "d/actor/d_a_obj_fan.h"
#include "d/actor/d_a_obj_fchain.h"
#include "d/actor/d_a_obj_fireWood.h"
#include "d/actor/d_a_obj_firepillar.h"
#include "d/actor/d_a_obj_firepillar2.h"
#include "d/actor/d_a_obj_flag.h"
#include "d/actor/d_a_obj_flag2.h"
#include "d/actor/d_a_obj_flag3.h"
#include "d/actor/d_a_obj_fmobj.h"
#include "d/actor/d_a_obj_food.h"
#include "d/actor/d_a_obj_fw.h"
#include "d/actor/d_a_obj_gadget.h"
#include "d/actor/d_a_obj_ganonwall.h"
#include "d/actor/d_a_obj_ganonwall2.h"
#include "d/actor/d_a_obj_gb.h"
#include "d/actor/d_a_obj_gm.h"
#include "d/actor/d_a_obj_goGate.h"
#include "d/actor/d_a_obj_gomikabe.h"
#include "d/actor/d_a_obj_gpTaru.h"
#include "d/actor/d_a_obj_gra2.h"
#include "d/actor/d_a_obj_gra_rock.h"
#include "d/actor/d_a_obj_grave_stone.h"
#include "d/actor/d_a_obj_grz_rock.h"
#include "d/actor/d_a_obj_h_saku.h"
#include "d/actor/d_a_obj_hakai_brl.h"
#include "d/actor/d_a_obj_hakai_ftr.h"
#include "d/actor/d_a_obj_hata.h"
#include "d/actor/d_a_obj_hb.h"
#include "d/actor/d_a_obj_hbombkoya.h"
#include "d/actor/d_a_obj_heavySw.h"
#include "d/actor/d_a_obj_hfuta.h"
#include "d/actor/d_a_obj_hhashi.h"
#include "d/actor/d_a_obj_hsTarget.h"
#include "d/actor/d_a_obj_ice_l.h"
#include "d/actor/d_a_obj_ice_s.h"
#include "d/actor/d_a_obj_iceblock.h"
#include "d/actor/d_a_obj_iceleaf.h"
#include "d/actor/d_a_obj_ihasi.h"
#include "d/actor/d_a_obj_ikada.h"
#include "d/actor/d_a_obj_inobone.h"
#include "d/actor/d_a_obj_ita.h"
#include "d/actor/d_a_obj_ito.h"
#include "d/actor/d_a_obj_kabuto.h"
#include "d/actor/d_a_obj_kag.h"
#include "d/actor/d_a_obj_kage.h"
#include "d/actor/d_a_obj_kago.h"
#include "d/actor/d_a_obj_kaisou.h"
#include "d/actor/d_a_obj_kamakiri.h"
#include "d/actor/d_a_obj_kanban2.h"
#include "d/actor/d_a_obj_katatsumuri.h"
#include "d/actor/d_a_obj_kazeneko.h"
#include "d/actor/d_a_obj_kbacket.h"
#include "d/actor/d_a_obj_kbox.h"
#include "d/actor/d_a_obj_kgate.h"
#include "d/actor/d_a_obj_ki.h"
#include "d/actor/d_a_obj_kiPot.h"
#include "d/actor/d_a_obj_kita.h"
#include "d/actor/d_a_obj_kjgjs.h"
#include "d/actor/d_a_obj_kkanban.h"
#include "d/actor/d_a_obj_klift00.h"
#include "d/actor/d_a_obj_kshutter.h"
#include "d/actor/d_a_obj_kuwagata.h"
#include "d/actor/d_a_obj_kwheel00.h"
#include "d/actor/d_a_obj_kwheel01.h"
#include "d/actor/d_a_obj_kznkarm.h"
#include "d/actor/d_a_obj_laundry.h"
#include "d/actor/d_a_obj_laundry_rope.h"
#include "d/actor/d_a_obj_lbox.h"
#include "d/actor/d_a_obj_lp.h"
#include "d/actor/d_a_obj_lv1Candle00.h"
#include "d/actor/d_a_obj_lv1Candle01.h"
#include "d/actor/d_a_obj_lv2Candle.h"
#include "d/actor/d_a_obj_lv3Candle.h"
#include "d/actor/d_a_obj_lv3Water.h"
#include "d/actor/d_a_obj_lv3Water2.h"
#include "d/actor/d_a_obj_lv3WaterB.h"
#include "d/actor/d_a_obj_lv3saka00.h"
#include "d/actor/d_a_obj_lv4EdShutter.h"
#include "d/actor/d_a_obj_lv4Gate.h"
#include "d/actor/d_a_obj_lv4HsTarget.h"
#include "d/actor/d_a_obj_lv4PoGate.h"
#include "d/actor/d_a_obj_lv4RailWall.h"
#include "d/actor/d_a_obj_lv4SlideWall.h"
#include "d/actor/d_a_obj_lv4bridge.h"
#include "d/actor/d_a_obj_lv4chandelier.h"
#include "d/actor/d_a_obj_lv4digsand.h"
#include "d/actor/d_a_obj_lv4floor.h"
#include "d/actor/d_a_obj_lv4gear.h"
#include "d/actor/d_a_obj_lv4prelvtr.h"
#include "d/actor/d_a_obj_lv4prwall.h"
#include "d/actor/d_a_obj_lv4sand.h"
#include "d/actor/d_a_obj_lv5FloorBoard.h"
#include "d/actor/d_a_obj_lv5IceWall.h"
#include "d/actor/d_a_obj_lv5SwIce.h"
#include "d/actor/d_a_obj_lv5ychndlr.h"
#include "d/actor/d_a_obj_lv5yiblltray.h"
#include "d/actor/d_a_obj_lv6ChangeGate.h"
#include "d/actor/d_a_obj_lv6FurikoTrap.h"
#include "d/actor/d_a_obj_lv6Lblock.h"
#include "d/actor/d_a_obj_lv6SwGate.h"
#include "d/actor/d_a_obj_lv6SzGate.h"
#include "d/actor/d_a_obj_lv6Tenbin.h"
#include "d/actor/d_a_obj_lv6TogeRoll.h"
#include "d/actor/d_a_obj_lv6TogeTrap.h"
#include "d/actor/d_a_obj_lv6bemos.h"
#include "d/actor/d_a_obj_lv6bemos2.h"
#include "d/actor/d_a_obj_lv6egate.h"
#include "d/actor/d_a_obj_lv6elevta.h"
#include "d/actor/d_a_obj_lv6swturn.h"
#include "d/actor/d_a_obj_lv7BsGate.h"
#include "d/actor/d_a_obj_lv7PropellerY.h"
#include "d/actor/d_a_obj_lv7bridge.h"
#include "d/actor/d_a_obj_lv8KekkaiTrap.h"
#include "d/actor/d_a_obj_lv8Lift.h"
#include "d/actor/d_a_obj_lv8OptiLift.h"
#include "d/actor/d_a_obj_lv8UdFloor.h"
#include "d/actor/d_a_obj_lv9SwShutter.h"
#include "d/actor/d_a_obj_magLift.h"
#include "d/actor/d_a_obj_magLiftRot.h"
#include "d/actor/d_a_obj_magne_arm.h"
#include "d/actor/d_a_obj_maki.h"
#include "d/actor/d_a_obj_metalbox.h"
#include "d/actor/d_a_obj_mgate.h"
#include "d/actor/d_a_obj_mhole.h"
#include "d/actor/d_a_obj_mie.h"
#include "d/actor/d_a_obj_mirror_6pole.h"
#include "d/actor/d_a_obj_mirror_chain.h"
#include "d/actor/d_a_obj_mirror_sand.h"
#include "d/actor/d_a_obj_mirror_screw.h"
#include "d/actor/d_a_obj_mirror_table.h"
#include "d/actor/d_a_obj_msima.h"
#include "d/actor/d_a_obj_mvstair.h"
#include "d/actor/d_a_obj_myogan.h"
#include "d/actor/d_a_obj_nagaisu.h"
#include "d/actor/d_a_obj_nameplate.h"
#include "d/actor/d_a_obj_nan.h"
#include "d/actor/d_a_obj_nougu.h"
#include "d/actor/d_a_obj_octhashi.h"
#include "d/actor/d_a_obj_oiltubo.h"
#include "d/actor/d_a_obj_ornament_cloth.h"
#include "d/actor/d_a_obj_pdoor.h"
#include "d/actor/d_a_obj_pdtile.h"
#include "d/actor/d_a_obj_pdwall.h"
#include "d/actor/d_a_obj_pillar.h"
#include "d/actor/d_a_obj_pleaf.h"
#include "d/actor/d_a_obj_poCandle.h"
#include "d/actor/d_a_obj_poTbox.h"
#include "d/actor/d_a_obj_prop.h"
#include "d/actor/d_a_obj_pumpkin.h"
#include "d/actor/d_a_obj_rcircle.h"
#include "d/actor/d_a_obj_rfHole.h"
#include "d/actor/d_a_obj_rgate.h"
#include "d/actor/d_a_obj_riverrock.h"
#include "d/actor/d_a_obj_rock.h"
#include "d/actor/d_a_obj_rope_bridge.h"
#include "d/actor/d_a_obj_rotBridge.h"
#include "d/actor/d_a_obj_rotTrap.h"
#include "d/actor/d_a_obj_roten.h"
#include "d/actor/d_a_obj_rstair.h"
#include "d/actor/d_a_obj_rw.h"
#include "d/actor/d_a_obj_sWallShutter.h"
#include "d/actor/d_a_obj_saidan.h"
#include "d/actor/d_a_obj_sakuita.h"
#include "d/actor/d_a_obj_sakuita_rope.h"
#include "d/actor/d_a_obj_scannon_crs.h"
#include "d/actor/d_a_obj_sekizo.h"
#include "d/actor/d_a_obj_sekizoa.h"
#include "d/actor/d_a_obj_smtile.h"
#include "d/actor/d_a_obj_smw_stone.h"
#include "d/actor/d_a_obj_snow_soup.h"
#include "d/actor/d_a_obj_so.h"
#include "d/actor/d_a_obj_spinLift.h"
#include "d/actor/d_a_obj_ss_base.h"
#include "d/actor/d_a_obj_ss_item.h"
#include "d/actor/d_a_obj_stairBlock.h"
#include "d/actor/d_a_obj_stick.h"
#include "d/actor/d_a_obj_stone.h"
#include "d/actor/d_a_obj_stoneMark.h"
#include "d/actor/d_a_obj_stopper.h"
#include "d/actor/d_a_obj_stopper2.h"
#include "d/actor/d_a_obj_suisya.h"
#include "d/actor/d_a_obj_sw.h"
#include "d/actor/d_a_obj_swBallA.h"
#include "d/actor/d_a_obj_swBallB.h"
#include "d/actor/d_a_obj_swBallC.h"
#include "d/actor/d_a_obj_swLight.h"
#include "d/actor/d_a_obj_swchain.h"
#include "d/actor/d_a_obj_swhang.h"
#include "d/actor/d_a_obj_swpropeller.h"
#include "d/actor/d_a_obj_swpush5.h"
#include "d/actor/d_a_obj_swturn.h"
#include "d/actor/d_a_obj_syRock.h"
#include "d/actor/d_a_obj_szbridge.h"
#include "d/actor/d_a_obj_taFence.h"
#include "d/actor/d_a_obj_table.h"
#include "d/actor/d_a_obj_takaraDai.h"
#include "d/actor/d_a_obj_tatigi.h"
#include "d/actor/d_a_obj_ten.h"
#include "d/actor/d_a_obj_tgake.h"
#include "d/actor/d_a_obj_thashi.h"
#include "d/actor/d_a_obj_tks.h"
#include "d/actor/d_a_obj_tmoon.h"
#include "d/actor/d_a_obj_toaru_maki.h"
#include "d/actor/d_a_obj_toby.h"
#include "d/actor/d_a_obj_togeTrap.h"
#include "d/actor/d_a_obj_tombo.h"
#include "d/actor/d_a_obj_tp.h"
#include "d/actor/d_a_obj_twGate.h"
#include "d/actor/d_a_obj_usaku.h"
#include "d/actor/d_a_obj_vground.h"
#include "d/actor/d_a_obj_volcball.h"
#include "d/actor/d_a_obj_volcbom.h"
#include "d/actor/d_a_obj_warp_kbrg.h"
#include "d/actor/d_a_obj_warp_obrg.h"
#include "d/actor/d_a_obj_waterGate.h"
#include "d/actor/d_a_obj_waterPillar.h"
#include "d/actor/d_a_obj_wchain.h"
#include "d/actor/d_a_obj_wdStick.h"
#include "d/actor/d_a_obj_web0.h"
#include "d/actor/d_a_obj_web1.h"
#include "d/actor/d_a_obj_well_cover.h"
#include "d/actor/d_a_obj_wflag.h"
#include "d/actor/d_a_obj_wind_stone.h"
#include "d/actor/d_a_obj_window.h"
#include "d/actor/d_a_obj_wood_pendulum.h"
#include "d/actor/d_a_obj_wood_statue.h"
#include "d/actor/d_a_obj_yel_bag.h"
#include "d/actor/d_a_obj_yobikusa.h"
#include "d/actor/d_a_obj_ystone.h"
#include "d/actor/d_a_obj_zcloth.h"
#include "d/actor/d_a_obj_zrTurara.h"
#include "d/actor/d_a_obj_zrTuraraRock.h"
#include "d/actor/d_a_obj_zra_freeze.h"
#include "d/actor/d_a_obj_zra_rock.h"
#include "d/actor/d_a_peru.h"
#include "d/actor/d_a_player.h"
#include "d/actor/d_a_ppolamp.h"
#include "d/actor/d_a_sq.h"
#include "d/actor/d_a_swBall.h"
#include "d/actor/d_a_swLBall.h"
#include "d/actor/d_a_tbox.h"
#include "d/actor/d_a_tbox2.h"
#include "d/actor/d_a_ykgr.h"
#include "d/d_cc_d.h"
#include "d/d_cc_uty.h"
#include "d/d_com_inf_game.h"
#include "d/d_event_lib.h"
#include "d/d_insect.h"
#include "d/d_kankyo.h"
#include "d/d_particle_copoly.h"
#include "f_op/f_op_actor.h"
#include "m_Do/m_Do_ext.h"

#include "actor_fields_macros.hpp"

namespace dusklight_online::sync {
namespace {

namespace s1 { using T = Vec; constexpr Part all[] = {
    F(x), F(y), F(z),
}; }
namespace s2 { using T = cXyz; constexpr Part all[] = {
    B(Vec, x, s1),
}; }
namespace s3 { using T = SVec; constexpr Part all[] = {
    F(x), F(y), F(z),
}; }
namespace s4 { using T = csXyz; constexpr Part all[] = {
    B(SVec, x, s3),
}; }
namespace s5 { using T = actor_place; constexpr Part all[] = {
    S(pos, s2), S(angle, s4), F(roomNo), F(field_0x13),
}; }
namespace s6 { using T = actor_attention_types; constexpr Part all[] = {
    F(distances), F(field_0xa), S(position, s2), F(flags),
}; }
namespace s7 { using T = fopAc_ac_c; constexpr Part all[] = {
    F(carryType), K(Status, actor_status), S(home, s5), S(old, s5), S(current, s5), S(shape_angle, s4), S(scale, s2),
    S(speed, s2), F(cullSizeFar), F(speedF), F(gravity), F(maxFallSpeed), S(eyePos, s2), S(attention_info, s6),
    F(field_0x560), F(health), F(field_0x564), F(field_0x565), F(field_0x566), F(field_0x567),
}; }
namespace s8 { using T = daObjSw5_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mUnkRideTimer), F(field_0x5ad), F(field_0x5ae), F(field_0x5af), F(field_0x5b0),
    F(field_0x5b1), F(mIsPlayerRideHvy), F(mIsPlayerRideHvyPrev), F(mCounter), F(field_0x5EC), F(mMode), F(mAction),
    F(mPauseTimer), F(mTopPos), F(field_0x5f8), F(field_0x5fc),
}; }
namespace s9 { using T = dEvLib_callback_c; constexpr Part all[] = {
    F(_C),
}; }
namespace s10 { using T = daObjLv6ElevtA_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mAngle), F(mMode), F(mIsMoving),
}; }
namespace s11 { using T = cCcD_Stts; constexpr Part all[] = {
    S(m_cc_move, s2),
}; }
namespace s12 { using T = dCcD_Stts; constexpr Part all[] = {
    B(cCcD_Stts, m_cc_move, s11),
}; }
namespace s13 { using T = dCcU_AtInfo; constexpr Part all[] = {
    S(mHitDirection, s4), F(mHitBit), F(field_0x18), F(mAttackPower), F(mPowerType), F(mHitStatus), F(mHitType),
}; }
namespace s14 { using T = cCcD_ObjCommonBase; constexpr Part all[] = {
    F(mSPrm),
}; }
namespace s15 { using T = cCcD_ObjAt; constexpr Part all[] = {
    B(cCcD_ObjCommonBase, mSPrm, s14), F(mType), F(mAtp),
}; }
namespace s16 { using T = cCcD_ObjTg; constexpr Part all[] = {
    B(cCcD_ObjCommonBase, mSPrm, s14), F(mType),
}; }
namespace s17 { using T = cCcD_ObjCo; constexpr Part all[] = {
    B(cCcD_ObjCommonBase, mSPrm, s14),
}; }
namespace s18 { using T = cCcD_ObjHitInf; constexpr Part all[] = {
    S(mObjAt, s15), S(mObjTg, s16), S(mObjCo, s17),
}; }
namespace s19 { using T = dCcD_GAtTgCoCommonBase; constexpr Part all[] = {
    F(mGFlag),
}; }
namespace s20 { using T = dCcD_GObjAt; constexpr Part all[] = {
    B(dCcD_GAtTgCoCommonBase, mGFlag, s19), F(mSe), F(mMtrl), F(mHitMark), F(mSpl),
}; }
namespace s21 { using T = dCcD_GObjTg; constexpr Part all[] = {
    B(dCcD_GAtTgCoCommonBase, mGFlag, s19), F(mSe), F(mMtrl), F(mHitMark), F(mSpl),
}; }
namespace s22 { using T = dCcD_GObjCo; constexpr Part all[] = {
    B(dCcD_GAtTgCoCommonBase, mGFlag, s19),
}; }
namespace s23 { using T = dCcD_GObjInf; constexpr Part all[] = {
    S(mGObjAt, s20), S(mGObjTg, s21), S(mGObjCo, s22),
}; }
namespace s24 { using T = dCcD_Cyl; constexpr Part all[] = {
    B(cCcD_ObjHitInf, mObjAt, s18), B(dCcD_GObjInf, mGObjAt, s23),
}; }
namespace s25 { using T = obj_so_class; constexpr Part all[] = {
    S(actor, s7), F(field_0x570), F(field_0x571), F(field_0x578), F(field_0x5fc), N(field_0x618[0], 26, s2),
    F(field_0x750), N(field_0x7b8[0], 26, s2), N(field_0x8f0[0], 26, s2), N(field_0xa28[0], 26, s4),
    N(field_0xac4[0], 26, s4), F(field_0xb60), F(field_0xb64), F(field_0xb94), F(field_0xb98), F(field_0xbc8),
    F(field_0xbcc), F(field_0xbfc), F(field_0xc00), F(field_0xc30), F(field_0xdac), F(field_0xdae), F(field_0xdb0),
    F(field_0xdb2), F(field_0xdb6), F(field_0xdb8), F(field_0xdba), F(field_0xdbc), F(field_0xdbe), F(field_0xdc0),
    F(field_0xdc2), F(field_0xdc4), F(field_0xdc8), F(field_0xfe4), F(field_0x1054), F(field_0x1056), S(mStts, s12),
    S(mAtInfo, s13), N(field_0x10b8[0], 8, s24), F(field_0x1a98), N(field_0x1ac0[0], 8, s2), F(field_0x1b20),
    F(field_0x1b30), F(field_0x1b40), F(field_0x1b50), F(field_0x1b60), K(Process, field_0x1b94), F(mDemoMode),
    F(field_0x1ba2), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), F(mDemoCamFovy), F(field_0x1bc0), F(field_0x1bc4),
    F(field_0x1bcc),
}; }
namespace s26 { using T = obj_so_class; constexpr Part all[] = {
    K(Hit, field_0x10b8[0]), K(Hit, field_0x10b8[1]), K(Hit, field_0x10b8[2]), K(Hit, field_0x10b8[3]),
    K(Hit, field_0x10b8[4]), K(Hit, field_0x10b8[5]), K(Hit, field_0x10b8[6]), K(Hit, field_0x10b8[7]),
}; }
namespace s27 { using T = daObjSwTurn_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mModelType), F(mKind), F(mMode), F(field_0x5af), F(field_0x5b0), F(field_0x5b4),
    F(field_0x5b8), F(field_0x5ba), F(field_0x5bc), F(field_0x5c0), F(field_0x5c4), F(field_0x5c6), F(field_0x5c8),
    F(field_0x5cc), F(field_0x5ce), F(field_0x5cf), F(field_0x5d0), F(field_0x5d1), F(mRevCount), F(field_0x5d4),
    F(mPushPullLabel), F(field_0x5dc),
}; }
namespace s28 { using T = daObjLv6SwTurn_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(unk5AD), F(unk5AE), F(unk5B0), F(unk5B2), F(unk5B4), F(unk5B6),
    F(unk5B8), F(unk5BC), F(unk5BD), F(unk5C0), F(unk5C4), F(unk5C8), F(unk5CA),
}; }
namespace s29 { using T = J3DFrameCtrl; constexpr Part all[] = {
    F(mAttribute), F(mState), F(mStart), F(mEnd), F(mLoop), F(mRate), F(mFrame),
}; }
namespace s30 { using T = mDoExt_baseAnm; constexpr Part all[] = {
    S(mFrameCtrl, s29),
}; }
namespace s31 { using T = mDoExt_bckAnm; constexpr Part all[] = {
    B(mDoExt_baseAnm, mFrameCtrl, s30), K(Resource, mAnmTransform),
}; }
namespace s32 { using T = mDoExt_btpAnm; constexpr Part all[] = {
    B(mDoExt_baseAnm, mFrameCtrl, s30), K(Resource, mpAnm),
}; }
namespace s33 { using T = mDoExt_btkAnm; constexpr Part all[] = {
    B(mDoExt_baseAnm, mFrameCtrl, s30), K(Resource, mpAnm),
}; }
namespace s34 { using T = mDoExt_brkAnm; constexpr Part all[] = {
    B(mDoExt_baseAnm, mFrameCtrl, s30), K(Resource, mpAnm),
}; }
namespace s35 { using T = mDoExt_bpkAnm; constexpr Part all[] = {
    B(mDoExt_baseAnm, mFrameCtrl, s30), K(Resource, mpAnm),
}; }
namespace s36 { using T = dPaPo_c; constexpr Part all[] = {
    F(field_0x0), F(field_0x8[0]), F(field_0x8[1]), F(mWaterOffset), F(mCenterEffType), F(field_0x36), F(field_0x37),
}; }
namespace s37 { using T = dPaPoT_c; constexpr Part all[] = {
    B(dPaPo_c, field_0x0, s36), F(mLeftEffType), F(mRightEffType), F(field_0x7c), F(field_0x7d),
}; }
namespace s38 { using T = daNpcT_MotionSeqMngr_c; constexpr Part all[] = {
    F(mStepNum), F(mNo), F(mOffset), F(mStepNo), F(mPrevStepNo), F(mInitialMorf), F(mEndSequence),
}; }
namespace s39 { using T = daNpcT_ActorMngr_c; constexpr Part all[] = {
    K(Process, mActorID),
}; }
namespace s40 { using T = daNpcT_JntAnm_c; constexpr Part all[] = {
    S(mActrMngr, s39), S(mPos, s2), S(mAttnPos, s2), S(field_0x24, s2), N(mJntPos[0], 3, s2),
    N(field_0x54[0], 3, s2), N(mMinRad[0], 3, s2), N(mMaxRad[0], 3, s2), N(mRad[0], 3, s2), N(field_0xe4[0], 3, s2),
    S(mEyePos, s2), S(mHeadPos, s2), S(field_0x120, s2), S(mEyeAngle, s4), S(field_0x132, s4), F(mMode),
    F(field_0x13c), F(mBaseTimer), F(mTimer), F(field_0x148), F(field_0x14c), S(field_0x150, s4), F(field_0x156),
    F(mDirectFlag), F(field_0x158),
}; }
namespace s41 { using T = daNpcT_DmgStagger_c; constexpr Part all[] = {
    N(mAngle[0], 2, s4), F(mPower), F(mStagger), F(field_0x16), F(mRebirth),
}; }
namespace s42 { using T = daNpcT_c; constexpr Part all[] = {
    K(Morf, mpMorf[0]), K(Morf, mpMorf[1]), S(mBckAnm, s31), S(mBtpAnm, s32), S(mBtkAnm, s33), S(mBrkAnm, s34),
    S(mBpkAnm, s35), S(mCcStts, s12), S(field_0x9c0, s37), S(field_0xa40, s12), F(mFlowNodeNo),
    F(mExpressionMorfFrame), F(mMorfFrames), F(mCreating), F(mTwilight), S(mFaceMotionSeqMngr, s38),
    S(mMotionSeqMngr, s38), S(mPlayerActorMngr, s39), S(field_0xba0, s39), S(mJntAnm, s40), S(mStagger, s41),
    S(mFootLPos, s2), S(mFootRPos, s2), S(mFootLOffset, s2), S(mFootROffset, s2), S(mOldFootLOffset, s2),
    S(mOldFootROffset, s2), S(field_0xd6c, s2), S(mCurAngle, s4), S(field_0xd7e, s4), S(field_0xd84, s4),
    S(field_0xd8a, s4), K(Process, mItemPartnerId), F(mAnmFlags), K(Process, mMsgId), F(mPolSound), F(mStaffId),
    F(mCutType), F(field_0xdb4), F(mDamageTimerStart), F(mDamageTimer), F(mBtpPauseTimer), F(mEventTimer),
    F(mPlayerAngle), F(mGroundAngle), F(field_0xdcc), F(mFootLPolyAngle), F(field_0xdd0), F(mFootRPolyAngle),
    F(mStartAngle), F(mTargetAngle), F(mStepMode), F(mTurnAmount), F(mTurnCount), F(field_0xde0), F(field_0xde4),
    F(mCylH), F(mWallR), F(mGroundH), F(mAttnFovY), F(field_0xdfc), S(field_0xe00, s2), S(field_0xe0c, s2),
    F(field_0xe18), F(field_0xe1a), F(mEvtId), F(mMorfLoops), F(mBckLoops), F(mMode), F(mReverb), F(mHide),
    F(field_0xe26), F(mFootLOnGround), F(mFootROnGround), F(field_0xe29), F(field_0xe2a), F(mNoDraw), F(field_0xe2c),
    F(field_0xe2d), F(mPreItemNo), F(mEvtNo), F(mSpeakEvent), F(field_0xe33), F(field_0xe34), F(field_0xe35),
    F(field_0xe36), F(field_0xe37), F(field_0xe38),
}; }
namespace s43 { using T = daNpcT_Path_c; constexpr Part all[] = {
    K(Path, mPathInfo), S(mPosition, s2), F(field_0x10), F(field_0x14), F(field_0x18), F(mIdx), F(field_0x1E),
    F(mDirection), F(mIsClosed),
}; }
namespace s44 { using T = daObj_Sekizoa_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(daNpcT_c, mpMorf, s42), K(Morf, mpMcaMorf), S(mCyl, s24), S(mCyl2, s24),
    F(mType), N(mActorMngrs[0], 8, s39), K(Code, mInitFunc), K(Code, mExecuteFunc), S(mPath, s43), S(mCXyzJump, s2),
    F(mLatencyTime), F(mJumpHeight), F(mJumpSpeed), F(mColsetBlend), F(mGoalStatueTurnSpeed), F(mGoalStatueAngle),
    F(mPlayerDirection), F(mReset), F(mSetWolfHowling), F(mJump), F(mTurnPlayer), F(mFadeLightOn), F(field_0x1177),
    F(field_0x1178), F(field_0x1179), F(mReverseStatues), F(field_0x117B), F(field_0x117C),
}; }
namespace s45 { using T = daObj_Sekizoa_c; constexpr Part all[] = {
    K(Hit, mCyl), K(Hit, mCyl2),
}; }
namespace s46 { using T = daBaseNpc_lookat_c; constexpr Part all[] = {
    N(mMaxJntLmt[0], 4, s4), N(mMinJntLmt[0], 4, s4), N(mJntPos[0], 4, s2), N(field_0x64[0], 4, s4),
    N(mRot[0], 4, s4), F(field_0x94),
}; }
namespace s47 { using T = daBaseNpc_c; constexpr Part all[] = {
    F(field_0x744), K(Morf, mpModelMorf), S(mBck, s31), S(mBtp, s32), S(mBtk, s33), F(field_0x838), F(field_0x840),
    F(field_0x842), F(field_0x844), F(field_0x845), F(mFlowID), F(field_0x898), F(mEvtIdx), S(mCcStts, s12),
    F(field_0x918), S(field_0x91a, s4), S(mLookat, s46), S(field_0x9bc, s4), S(field_0x9c2, s4), S(field_0x9c8, s4),
    S(field_0x9ce, s4), F(mGroundY),
}; }
namespace s48 { using T = daBaseNpc_acMngr_c; constexpr Part all[] = {
    K(Process, mActorId),
}; }
namespace s49 { using T = daObj_GrA_c::daObj_GrA_prtclMngr_c; constexpr Part all[] = {
    F(field_0x0), S(field_0x4, s2), S(field_0x10, s4), S(field_0x18, s2), S(field_0x24, s36),
}; }
namespace s50 { using T = dCcD_Sph; constexpr Part all[] = {
    B(cCcD_ObjHitInf, mObjAt, s18), B(dCcD_GObjInf, mGObjAt, s23),
}; }
namespace s51 { using T = daBaseNpc_path_c; constexpr Part all[] = {
    K(Path, mPathInfo), F(field_0x8), F(field_0xa0c), F(mCurvePntNum), F(mIdx), F(mDirection), F(field_0xa13),
    F(field_0xa14), F(field_0xa16), F(field_0xa18), F(field_0xa1c),
}; }
namespace s52 { using T = daObj_GrA_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(daBaseNpc_c, field_0x744, s47), F(field_0xa48), K(Code, field_0xa50),
    F(field_0xa7c), F(mMode), F(field_0xa7f), F(field_0xa80), F(field_0xa88), F(field_0xa8c), F(field_0xa8d),
    F(field_0xa8e), F(field_0xa8f), F(field_0xa90), F(field_0xa92), F(field_0xa94), F(field_0xa98), F(field_0xa9c),
    F(field_0xaa0), F(field_0xaa4), F(field_0xaa8), F(field_0xaac), S(field_0xab0, s48), N(field_0xab8[0], 6, s49),
    N(field_0xce0[0], 2, s50), S(field_0xf50, s24), S(field_0x108c, s2), F(field_0x1098), F(field_0x109c),
    F(field_0x10a0), F(field_0x10a4), F(field_0x10a8), F(field_0x10ac), F(field_0x10ad), F(field_0x10bc),
    F(field_0x10c0), F(field_0x10c4), N(field_0x1424[0], 5, s2), N(field_0x1460[0], 5, s2), F(field_0x149c),
    F(field_0x14b0), N(field_0x14b4[0], 5, s2), F(field_0x14f0), F(field_0x14f4), S(field_0x14f8, s48),
    F(field_0x1500), F(mLookMode), F(field_0x1508), F(field_0x150c), F(field_0x1510), F(field_0x1518),
    F(field_0x151c), F(field_0x1520), F(field_0x1524), S(field_0x1528, s51), F(field_0x1fbc), F(field_0x1fc0),
    F(field_0x1fc4), F(field_0x1fc8), F(field_0x1fcc), F(field_0x1fd0), F(field_0x1fd4), F(field_0x1fd6),
    F(field_0x1fd8), F(field_0x1fdc), F(field_0x1fe0), F(field_0x1fe4), F(field_0x1fe8), F(field_0x1fe9),
    F(field_0x1fec), F(field_0x1ff0), F(field_0x1ff4), F(field_0x1ff8), F(field_0x1ffc), F(field_0x2000),
    F(field_0x2004), F(field_0x2005), F(field_0x2008), F(field_0x200c), F(field_0x2010), F(field_0x2014),
    F(field_0x2018), F(field_0x201c), F(field_0x201d), F(field_0x202c), F(field_0x2030), F(field_0x2031),
    F(field_0x2032), S(mGraPos, s2), F(mGraExtent), F(mGraHeight), F(mGraMode), S(field_0x204c, s48),
    F(mDemoCamMode), F(field_0x2056), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), F(mDemoCamFovy),
    S(field_0x2074, s2), S(field_0x2080, s2), F(field_0x208c), S(field_0x2090, s2), F(field_0x209c), F(field_0x20a0),
}; }
namespace s53 { using T = daObj_GrA_c; constexpr Part all[] = {
    K(Hit, field_0xce0[0]), K(Hit, field_0xce0[1]), K(Hit, field_0xf50),
}; }
namespace s54 { using T = obj_brakeeff_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mEffectType), K(Anm, mpBrk), F(mMiscTimer1), F(mMiscTimer2), F(mMiscTimer3),
    F(mMiscTimers), S(mDCcD_Stts, s12), S(mDCcD_Sph, s50), F(padding_0x704),
}; }
namespace s55 { using T = obj_brakeeff_class; constexpr Part all[] = {
    K(Hit, mDCcD_Sph),
}; }
namespace s56 { using T = obj_fmobj_class; constexpr Part all[] = {
    S(mActor, s7), F(field_0x570), F(field_0x578), F(field_0x57A), F(field_0x57e), F(field_0x582),
}; }
namespace s57 { using T = obj_lbox_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mParam), F(field_0x578), F(field_0x57a), F(field_0x57c), F(field_0x57e),
    F(field_0x584), S(mStts, s12), S(mSph, s50), S(mSph2, s50), F(field_0xa4c), F(field_0xa88), F(field_0xa8c),
}; }
namespace s58 { using T = obj_lbox_class; constexpr Part all[] = {
    K(Hit, mSph), K(Hit, mSph2),
}; }
namespace s59 { using T = obj_web0_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mPrm0), F(mScaleXY), K(Anm, mpBrk), F(field_0x57c), F(field_0x57e),
    F(mReboundTimer), F(field_0x584), F(mHitTimer), F(field_0x58a), S(mStts, s12), S(mSphCc, s50), F(mDeleteTimer),
    F(field_0x739),
}; }
namespace s60 { using T = obj_web0_class; constexpr Part all[] = {
    K(Hit, mSphCc),
}; }
namespace s61 { using T = obj_web1_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mPrm0), F(mScaleX), K(Anm, mpBrk), F(field_0x59c), F(mActionMode),
    F(field_0x5a0), F(field_0x5a2), F(mHitTimer), F(mReboundTimer), F(field_0x5aa), F(mDistToActor), F(field_0x5b0),
    F(mDeleteTimer), F(field_0x5b5), S(mStts, s12), S(mCylCc, s24), F(field_0x76c),
}; }
namespace s62 { using T = obj_web1_class; constexpr Part all[] = {
    K(Hit, mCylCc),
}; }
namespace s63 { using T = obj_cb_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x594), F(field_0x596), F(field_0x598), F(field_0x59c), F(field_0x59e),
    S(field_0x5a0, s4), F(field_0x5a8), F(field_0x7c4), S(mStts, s12), S(mSph, s50), F(field_0x974), F(field_0x978),
}; }
namespace s64 { using T = obj_cb_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s65 { using T = obj_maki_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mBrk), F(field_0x57c), F(field_0x57d), F(field_0x57e), F(field_0x580),
    S(mStts, s12), S(mSph, s50), F(field_0x72c),
}; }
namespace s66 { using T = obj_maki_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s67 { using T = obj_brg_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0xaed0), F(field_0xaed4), F(field_0xaed8), F(field_0xaedc),
    F(field_0xaee0), F(field_0xaee4), F(field_0xaee8), F(field_0xaeec), F(field_0xaef0), F(field_0xaef4),
    S(mEndPos, s2), S(field_0xaf04, s2), S(field_0xaf10, s2), F(field_0xaf1c), F(field_0xaf1e), F(field_0xaf20),
    F(field_0xaf22), F(field_0xaf24), F(field_0xaf26), F(field_0xaf28), F(field_0xAF2A), F(field_0xaf2c),
    F(field_0xaf2e), F(field_0xaf30), N(mCyl[0], 2, s24), S(mCcStts, s12), F(mType), F(field_0xb1e9),
    F(field_0xb1ea), F(field_0xb1eb), F(field_0xb1ec), F(field_0xb1ed), F(field_0xB1EE), F(field_0xb1ef),
    F(field_0xb1f0), F(field_0xb1f1), F(field_0xb1f2), F(field_0xb1f4),
}; }
namespace s68 { using T = br_s; constexpr Part all[] = {
    K(Hit, mCyl[0]), K(Hit, mCyl[1]),
}; }
namespace s69 { using T = obj_brg_class; constexpr Part all[] = {
    N(mBr[0], 24, s68), K(Hit, mCyl[0]), K(Hit, mCyl[1]),
}; }
namespace s70 { using T = obj_gb_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mBtk), K(Anm, mBrk), F(field_0x57c), F(mColorAlpha), F(mSw1), F(mSw2),
    F(mIsFinalBattle), F(field_0x58a), F(field_0x58e), F(mBrkFrame), N(field_0x594[0], 20, s2), F(field_0x684),
}; }
namespace s71 { using T = obj_gm_class; constexpr Part all[] = {
    S(actor, s7), F(mType), F(field_0x571), F(mSwBit), F(field_0x608), F(mAction), F(mActionMode), F(mTimers),
    N(field_0x614[0], 2, s2), F(field_0x62c), F(field_0x630), F(field_0x634), F(field_0x638), F(field_0x63c),
    F(field_0x63e), F(field_0x640), F(field_0x642), F(field_0x644), F(field_0x648), F(field_0x64c),
    N(field_0x654[0], 2, s2), N(field_0x66c[0], 2, s2), N(field_0x684[0], 6, s2), N(field_0x6cc[0], 6, s2),
    S(field_0x714, s2), F(field_0x720), F(field_0x722), F(field_0x724), F(field_0x726), F(field_0x728),
    F(field_0x72c), F(field_0x948), S(mStts, s12), S(mSph, s50), S(mAtInfo, s13), F(field_0xae4), F(field_0xaec),
    F(mIsFirstSpawn),
}; }
namespace s72 { using T = obj_gm_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s73 { using T = yuka_s; constexpr Part all[] = {
    K(Process, field_0x3c),
}; }
namespace s74 { using T = obj_toby_class; constexpr Part all[] = {
    S(mBase, s7), F(field_0x574), F(field_0x575), F(field_0x576), F(field_0x577), F(mSwBit), F(field_0x579),
    F(field_0x57c), F(field_0x580), F(field_0x582), F(field_0x584), F(field_0x586), N(mYukas[0], 200, s73),
    F(mYukaNum), F(field_0x6350), F(field_0x6352), S(field_0x6354, s2), S(field_0x6360, s2), F(field_0x636c),
    F(field_0x6370), F(field_0x6371),
}; }
namespace s75 { using T = obj_tp_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Morf, mMorf), F(field_0x574), K(Anm, mBrk), K(Anm, mBtks[0]), K(Anm, mBtks[1]),
    K(Anm, mBrks[0]), K(Anm, mBrks[1]), F(field_0x594), F(field_0x595), F(field_0x596), F(field_0x597),
    F(field_0x598), K(Process, field_0x59c), K(Process, field_0x5a0), F(field_0x5a4), F(field_0x5a5), F(field_0x5a6),
    F(field_0x5a8), S(field_0x5ac, s2), F(field_0x5b8), F(field_0x5bc), S(field_0x5c0, s2), F(field_0x5cc),
    F(field_0x5d0), F(field_0x5d4[0]), F(field_0x5d4[1]), F(field_0x5d4[2]), S(mStts, s12), S(mCyl, s24),
    F(field_0x780),
}; }
namespace s76 { using T = obj_tp_class; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s77 { using T = daPillar_c::sdata_t; constexpr Part all[] = {
    F(mPower), F(field_0x1), F(mInitAngleX), F(mTime), F(mSpeedY), F(mMaxChangeX), F(mMinChangeX),
}; }
namespace s78 { using T = daPillar_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mColliderStts, s12), S(mCylCollider, s24), F(field_0x728), F(mIsPrmInit),
    F(mRotY), F(field_0x730), F(mIsRollAttack), F(mAction), F(field_0x734), F(mTimer), F(mShake), F(field_0x73c),
    F(field_0x73e), F(mMdlType), F(mShakeMode), S(mShakeData, s77), F(mQuakeTimer),
}; }
namespace s79 { using T = daPillar_c; constexpr Part all[] = {
    K(Hit, mCylCollider),
}; }
namespace s80 { using T = daRotBridge_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mType), F(bitSw), F(mDoMove), F(mIsPlayerRide), F(mIsPlayerInArea),
    S(mRotation, s4), F(mBridgeAngle), S(mBck, s31), F(mBckSpeed),
}; }
namespace s81 { using T = daMagLift_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5ac), F(field_0x5ae), F(field_0x5af), F(mPoint), S(field_0x5b4, s2),
    S(field_0x5c0, s2), F(mMoveSpeed), F(mMode), F(is_switch),
}; }
namespace s82 { using T = daMagLiftRot_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBtk, s33), S(mBrk, s34), F(mType), F(mTimer), F(mMode), F(field_0x5e1),
    F(field_0x5e2), F(field_0x5e4), S(field_0x5e6, s4), S(field_0x5ec, s2), F(field_0x5f8), F(mShakeStrength),
    F(field_0x600), F(mShakeYAmp), F(mShakeDecay), F(mMaxShakeDecay), F(mMinShakeDecay), F(mMoveStrength),
    F(mXMoveAmp), F(mZMoveAmp), F(mMoveDecay), F(mMaxMoveDecay), F(mMinMoveDecay), F(field_0x62c), F(field_0x630),
}; }
namespace s83 { using T = daLv1Cdl00_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(mTorchPos, s2), F(mIsLit), F(mIsSwitch), F(mSwType),
    S(mLightPos, s2), F(mLightType), F(mIntensity), F(mTgHit),
}; }
namespace s84 { using T = daLv1Cdl00_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s85 { using T = daLv1Cdl01_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(mTorchPos, s2), F(mIsLit), F(mTimer),
    S(mLightPos, s2), F(mLightType), F(mIntensity), F(mTgHit),
}; }
namespace s86 { using T = daLv1Cdl01_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s87 { using T = daTvCdlst_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(field_0x6ec, s2), F(field_0x6f8), F(mIsOn),
    F(mIsOff), F(mOnSw), F(mOffSw), F(mDoIgnite), S(field_0x700, s2), F(mLightType), F(field_0x710),
}; }
namespace s88 { using T = daTvCdlst_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s89 { using T = daHsTarget_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mIndex),
}; }
namespace s90 { using T = daHeavySw_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(field_0x5b0), F(field_0x5b4), F(field_0x5b8), F(field_0x5bc),
    F(field_0x5C0), F(field_0x5c4), F(field_0x5c5), F(field_0x5c8), S(field_0x5cc, s4), F(field_0x5d4),
    F(field_0x5d8), F(field_0x5dc), F(field_0x7fc),
}; }
namespace s91 { using T = daGoGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mSw), F(mOpen), F(mLR), F(field_0x5b0), F(field_0x5b4),
}; }
namespace s92 { using T = daTaFence_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), S(mCcStts, s12), N(mCyl[0], 11, s24), F(mFallSpeed), F(field_0x1384),
    F(mCollapseTimer), F(mCounter), S(mShakeYZ, s4), F(mShakeYZ_intensity), F(mShakeYZ_ampZ), F(mShakeYZ_ampY),
    F(mShakeYZ_damp), F(mShakeYZ_maxDamp), F(mShakeYZ_minDamp), S(mShakeXZ, s2), F(mShakeXZ_ampX), F(mShakeXZ_ampZ),
    F(mShakeXZ_intensity), F(mShakeXZ_damp), F(mShakeXZ_maxDamp), F(mShakeXZ_minDamp), F(mShakeTimer),
}; }
namespace s93 { using T = daTaFence_c; constexpr Part all[] = {
    K(Hit, mCyl[0]), K(Hit, mCyl[1]), K(Hit, mCyl[2]), K(Hit, mCyl[3]), K(Hit, mCyl[4]), K(Hit, mCyl[5]),
    K(Hit, mCyl[6]), K(Hit, mCyl[7]), K(Hit, mCyl[8]), K(Hit, mCyl[9]), K(Hit, mCyl[10]),
}; }
namespace s94 { using T = daSaidan_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mIsSwitch), F(mOriginalPosX),
}; }
namespace s95 { using T = daSpinLift_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5ac), F(mMoveHeight), F(mMoveSpeed), F(field_0x5b8), F(mTimer),
    F(field_0x5ba), F(mModelType), F(field_0x5bc),
}; }
namespace s96 { using T = daBmWindow_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), S(field_0x5b0, s12), N(field_0x5ec[0], 7, s24), F(field_0xe90),
    F(field_0xe91), F(field_0xe94), S(field_0xe98, s4), F(field_0xea0), F(field_0xea4), F(field_0xea8),
    F(field_0xeac), F(field_0xeb0), F(field_0xeb4), S(field_0xeb8, s2), F(field_0xec4), F(field_0xec8),
    F(field_0xecc), F(field_0xed0), F(field_0xed4), F(field_0xed8), F(field_0xedc), F(field_0xede),
}; }
namespace s97 { using T = daBmWindow_c; constexpr Part all[] = {
    K(Hit, field_0x5ec[0]), K(Hit, field_0x5ec[1]), K(Hit, field_0x5ec[2]), K(Hit, field_0x5ec[3]),
    K(Hit, field_0x5ec[4]), K(Hit, field_0x5ec[5]), K(Hit, field_0x5ec[6]),
}; }
namespace s98 { using T = daRfHole_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(field_0x5ad), F(field_0x5ae), F(field_0x5af), F(mRoofSoundOn),
}; }
namespace s99 { using T = dCcD_Cps; constexpr Part all[] = {
    B(cCcD_ObjHitInf, mObjAt, s18), B(dCcD_GObjInf, mGObjAt, s23),
}; }
namespace s100 { using T = daWtPillar_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(mVTexScrollAnm, s33), S(mModelRotAnm, s31),
    S(mStts, s12), S(mCapsuleCollider, s99), S(mCylinderCollider, s24), F(pad0), S(field_0xAC8, s2),
    S(mDbgDrawScale, s2), F(mCurrentHeight), F(mAction), F(mWaitFrames), F(mTargetSpeed), F(mSwitchNo), F(mType),
    F(pad2), F(mUpFirstTargetHeight), F(mMaxHeight), F(mTargetHeightStalactiteOffset), F(mRelativeWaterHeight),
    F(mVOscAngleStep), S(mVOscVOffset, s2), F(mVOscAngleQuantum), F(mVOscAmplitude), F(mVOscDampingScale),
    F(mVOscMaxDecay), F(mVOscMinDecay), F(field_0xB44), F(mIsUpOrStatic), F(mIsUpFirst), S(mTopPos, s2),
    F(mStartStalactiteShake), F(mCarryingStalactite),
}; }
namespace s101 { using T = daWtPillar_c; constexpr Part all[] = {
    K(Hit, mCapsuleCollider), K(Hit, mCylinderCollider),
}; }
namespace s102 { using T = daSyRock_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mMode), F(mAutoDropSwNo), S(mStts, s12),
    S(mUnbrokenCollider, s24), F(mWaitFrames), F(mShakeOscAngStep), S(mShakeAngOffset, s4), F(mShakeAmplitude),
    F(mShakeXOscAngQuantum), F(mShakeZOscAngQuantum), F(mShakeDampingScale), F(mShakeMaxDecay), F(mShakeMinDecay),
    S(mUnderwaterOffset, s2), F(mInWaterPrevFrame), F(field_0x779), F(mIsUnbroken),
}; }
namespace s103 { using T = daSyRock_c; constexpr Part all[] = {
    K(Hit, mUnbrokenCollider),
}; }
namespace s104 { using T = daBsGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(field_0x5ad), F(mOpen), F(mSide), F(mTargetDist), F(mOpenDist),
}; }
namespace s105 { using T = daAmiShutter_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mMode), F(mType), F(mSwBit), F(mSwitch), F(mPosZ),
    S(mPos, s2), F(mWaitTime), F(mOpen),
}; }
namespace s106 { using T = daWtGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(field_0x5AD), F(mPrevSwitchState), F(mOpenYOffset), F(mClosedYPos),
    F(mMaxMoveSpeed),
}; }
namespace s107 { using T = daLv2Candle_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(mTorchPos, s2), F(mSw), F(mIsLit), F(mIsSwitch),
    F(mTimer), F(mSwType), F(mModelType), F(mLightAnm), S(mLightPos, s2), F(mLightType), F(mAnmTimer), F(mAnmStage),
    F(mIntensity), F(mTgHit),
}; }
namespace s108 { using T = daLv2Candle_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s109 { using T = daTogeTrap_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), N(mCyls[0], 4, s24), F(mMode), F(field_0xadd), F(mSwBit),
    F(mIsWolfEye), F(mIsPlayerInArea),
}; }
namespace s110 { using T = daTogeTrap_c; constexpr Part all[] = {
    K(Hit, mCyls[0]), K(Hit, mCyls[1]), K(Hit, mCyls[2]), K(Hit, mCyls[3]),
}; }
namespace s111 { using T = daRotTrap_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mSwbit), F(field_0x5ae), F(field_0x5b0), F(field_0x5b2),
    S(mCcStts, s12), N(mCcCyl[0], 14, s24),
}; }
namespace s112 { using T = daRotTrap_c; constexpr Part all[] = {
    K(Hit, mCcCyl[0]), K(Hit, mCcCyl[1]), K(Hit, mCcCyl[2]), K(Hit, mCcCyl[3]), K(Hit, mCcCyl[4]), K(Hit, mCcCyl[5]),
    K(Hit, mCcCyl[6]), K(Hit, mCcCyl[7]), K(Hit, mCcCyl[8]), K(Hit, mCcCyl[9]), K(Hit, mCcCyl[10]),
    K(Hit, mCcCyl[11]), K(Hit, mCcCyl[12]), K(Hit, mCcCyl[13]),
}; }
namespace s113 { using T = daSwShutter_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mModelType), F(mMode), F(field_0x5b0), F(field_0x5B4), S(mShakeRot, s4),
    F(mShakeStrength), F(mShakeAmpZ), F(mShakeAmpY), F(mShakeAtten), F(mMaxAtten), F(mMinAtten), F(mCounter),
    F(field_0x5e4),
}; }
namespace s114 { using T = daIceWall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), N(mCcCyl[0], 2, s24), F(mMode), F(mIsBreaking), F(mHitcount),
    F(mIsBreakSwBit), F(mIsBreakingSwBit), S(mScale, s2),
}; }
namespace s115 { using T = daIceWall_c; constexpr Part all[] = {
    K(Hit, mCcCyl[0]), K(Hit, mCcCyl[1]),
}; }
namespace s116 { using T = daLv5SwIce_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), S(mCcCyl, s24), F(mMode), F(mHitcount), F(mSwBit1),
}; }
namespace s117 { using T = daLv5SwIce_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s118 { using T = daFlorBoad_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), S(mCcCyl, s24), F(mMode), F(field_0x725), F(mSwBit1),
    F(field_0x727),
}; }
namespace s119 { using T = daFlorBoad_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s120 { using T = daTurara_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mMode), F(field_0x5c9), S(mColliderStts, s12),
    S(mCylCollider, s24), F(mWaitTime), F(field_0x748), F(field_0x74c), F(field_0x750), F(field_0x752),
    F(field_0x754), F(field_0x758), F(field_0x75c), F(field_0x760), F(mInWater), F(field_0x984), K(Process, mEmID),
    F(field_0x98c), F(field_0x98d), F(field_0x994),
}; }
namespace s121 { using T = daTurara_c; constexpr Part all[] = {
    K(Hit, mCylCollider),
}; }
namespace s122 { using T = daTwGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBtk, s33), S(mBrk, s34), F(mGateType),
}; }
namespace s123 { using T = daObjKshtr_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBckAnm), F(mAction), F(mDemoMode), F(mType), F(mSwNo), F(field_0x5ec),
    F(mEvId), F(mIsWolf), F(field_0x5f0), F(field_0x5f4), F(field_0x5fc), F(mStaffId), F(field_0x604),
    F(field_0x605), F(mTimer), S(mSePos, s2), K(Process, mKeyHoleId), F(mPhase), F(field_0x619), F(mHomeAngleZ),
    F(mHomeAngleX), F(field_0x61e),
}; }
namespace s124 { using T = daObjStair_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mSoundPos, s2), F(mType), F(mAction), F(mMode), F(mIsSwitch), F(mEventId),
    F(mMoveAccel), F(mMoveStep), F(field_0x64C), S(mModelPos, s2), F(mMoveStartShakeTimer), F(mMoveEndShakeTimer),
    F(mMoveStartShakeAmount), F(field_0x664), F(mMoveMode), F(mResType),
}; }
namespace s125 { using T = daObjSwPr_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), S(mCyl1, s24), S(mCyl2, s24), F(mRotateSpeed),
    F(mRotateInitSpeed), F(field_0x82c), F(mRotateTime), F(mKaitenJntID), F(mSwDelayTimer), F(field_0x834),
    F(mSwOffDelayTimer), F(field_0x838), F(field_0x839), F(field_0x83a), F(field_0x83b), F(mNameArg), F(field_0x83d),
    F(mModelType),
}; }
namespace s126 { using T = daObjSwPr_c; constexpr Part all[] = {
    K(Hit, mCyl1), K(Hit, mCyl2),
}; }
namespace s127 { using T = daObjBmSh_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mEventIdx), F(mEvent), F(mAction), F(mMoveMode), F(mCurrentlyAnySw), F(mHeight),
    F(mShakeIntensity), S(mRotation, s4), F(mTickCounter), F(mHomeX), F(mHomeZ), F(mIsInitialized),
    F(mCurrentlyMySw), S(mSoundPosition, s2),
}; }
namespace s128 { using T = actor_place; constexpr Part all[] = {
    S(pos, s2),
}; }
namespace s129 { using T = SVec; constexpr Part all[] = {
    F(y),
}; }
namespace s130 { using T = csXyz; constexpr Part all[] = {
    B(SVec, y, s129),
}; }
namespace s131 { using T = fopAc_ac_c; constexpr Part all[] = {
    S(current, s128), S(shape_angle, s130),
}; }
namespace s132 { using T = fopEn_enemy_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131),
}; }
namespace s133 { using T = npc_ks_class; constexpr Part all[] = {
    S(actor, s132),
}; }
namespace s134 { using T = npc_ks_class; constexpr Part all[] = {
    K(Hit, cc_cyl),
}; }
namespace s135 { using T = daObjFuta_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mTransM, s2), S(mZXYRotationM, s4), F(mMode), F(field_0x5bf), F(field_0x5c0),
    F(field_0x5c4), F(field_0x5c8), F(mRotationIndex),
}; }
namespace s136 { using T = daObjBoard_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a8[0]), F(field_0x5a8[1]), F(field_0x5a8[2]),
}; }
namespace s137 { using T = daObjMGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mType), F(mKind), S(mGateAngle, s4), F(mGateKeySwingMultiplier),
    F(mGateSwingMultiplier), F(mCounter), F(mGateKeyAngle),
}; }
namespace s138 { using T = daObjIkada_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a0), F(field_0x5a4), F(field_0x5a8), F(field_0x5ac), F(field_0x5ae),
    S(field_0x5bc, s4), F(field_0x5c2), F(field_0x5c4), F(field_0x5c6), S(field_0x5c8, s4), F(field_0x5d0),
    F(field_0x5d4), F(field_0x5d6), S(field_0x5d8, s2), S(mStts, s12),
}; }
namespace s139 { using T = daObjIce_l_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a0), F(field_0x5a4), F(field_0x5A8), F(field_0x5ac), F(field_0x5AE),
    F(field_0x5b0), F(field_0x5b1), S(field_0x5b4, s2), F(field_0x5c0), F(field_0x5C4), S(field_0x5cc, s4),
    F(field_0x5D2), F(field_0x5d4), F(field_0x5d6), S(field_0x5d8, s4), F(field_0x5e0), F(field_0x5e4),
    F(field_0x5e6), S(field_0x5e8, s2), F(field_0x5f4), S(mStts, s12),
}; }
namespace s140 { using T = daObjIce_s_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a0), F(field_0x5a4), F(field_0x5a8), F(field_0x5ac), F(field_0x5b0),
    F(field_0x5b4), S(field_0x5bc, s4), F(field_0x5c2), F(field_0x5c4), F(field_0x5c5), S(field_0x5c8, s2),
    F(field_0x5d4), F(field_0x5d6), F(field_0x5d8), S(field_0x5da, s4), F(field_0x5e0), F(field_0x5e4),
    F(field_0x5e6), F(field_0x5e8), S(field_0x5ec, s2), S(mStts, s12), F(field_0x640),
}; }
namespace s141 { using T = daObjBhbridge_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a0), F(field_0x5a4), F(field_0x5a8), F(field_0x5ac), F(field_0x5b0),
    F(field_0x5b2), S(field_0x5c0, s4), F(field_0x5c6), F(field_0x5c7), F(field_0x5ca), F(field_0x5cc),
    S(field_0x5ce, s4), F(field_0x5d4), F(field_0x5d8), F(field_0x5dc), F(field_0x5de), S(field_0x5e0, s2),
}; }
namespace s142 { using T = daObjKaisou_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x568), F(field_0x569), F(field_0x56a), F(mJoint1ZRot), F(mJoint2ZRot),
    F(mJoint3ZRot), F(field_0x574), F(field_0x576), F(field_0x578), F(field_0x57a), F(field_0x57c), F(field_0x57e),
    F(field_0x580), F(field_0x582), F(mJointYRot), F(mInvulnerabilityTimer), F(field_0x5aa), S(mStts, s12),
    S(mCyl, s24), S(mAtInfo, s13), F(field_0x798),
}; }
namespace s143 { using T = daObjKaisou_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s144 { using T = daObjHHASHI_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Process, field_0x5a0), K(Process, field_0x5a4), F(field_0x5a8), F(field_0x5aa),
    F(field_0x5ac), N(field_0x5b0[0], 50, s2), N(field_0x808[0], 50, s2), N(field_0xa60[0], 50, s2), F(field_0xcb8),
    N(field_0xcbc[0], 50, s4), N(field_0xde8[0], 50, s4), F(field_0xf14), F(field_0xf46), F(field_0xf48),
    S(mStts, s12), S(mCyl, s24), F(field_0x1198), F(field_0x1199),
}; }
namespace s145 { using T = daObjHHASHI_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s146 { using T = daObjBHASHI_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5A0), F(mMode), F(field_0x5a8), F(field_0x11dc), F(field_0x11e0),
    F(mSwbit), F(mDamageTimer), F(field_0x11E6), S(mCcStts, s12), S(mCcCyl, s24), F(field_0x1460),
    F(mIsHahenSimpleEntry),
}; }
namespace s147 { using T = daObjBHASHI_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s148 { using T = daObjOCTHASHI_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), N(field_0x5a0[0], 8, s2), N(field_0x600[0], 8, s2), N(field_0x660[0], 8, s4),
    N(field_0x690[0], 8, s4), F(field_0x6c0), F(field_0x6c8), F(field_0x6c9), F(field_0x6cb), F(field_0x6cc),
    F(field_0x6d0), F(field_0x6d4), F(field_0x6d8), F(field_0x6dc), F(field_0x6de), F(mPieceNum), F(field_0x6e4),
    F(field_0x6e8), F(field_0x77c), F(field_0x7a0), N(field_0x7ac[0], 8, s12), N(mColliders[0], 8, s50),
    S(mCyl, s24), S(field_0x1488, s13), F(field_0x148c),
}; }
namespace s149 { using T = daObjOCTHASHI_c; constexpr Part all[] = {
    K(Hit, mColliders[0]), K(Hit, mColliders[1]), K(Hit, mColliders[2]), K(Hit, mColliders[3]),
    K(Hit, mColliders[4]), K(Hit, mColliders[5]), K(Hit, mColliders[6]), K(Hit, mColliders[7]), K(Hit, mCyl),
}; }
namespace s150 { using T = daObjTHASHI_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(unk5A4), F(unk5A8), S(unk5AC, s2), S(mRot, s4), S(mTrans, s2), F(unk5CC),
    S(unk5D0, s2), N(unk5DC[0], 5, s2), F(unk618), F(unk61C), F(unk620), S(unk624, s2), S(unk630, s4), F(unk636),
    N(mCollectiveTrans[0], 50, s2), N(unk890[0], 50, s2), N(mCollectiveScale[0], 50, s2), F(unkD40), F(unkD44),
    N(mCollectiveRot[0], 50, s4), N(unkE74[0], 50, s4), F(unkFA0), F(unk10A0), F(unk10A4), F(unk10A8), F(unk10CC),
    F(unk10D0), S(unk13C8, s12), S(unk1404, s12), N(unk1440[0], 5, s50), S(unk1A58, s24), S(unk1B94, s13),
    F(unk1BB8),
}; }
namespace s151 { using T = daObjTHASHI_c; constexpr Part all[] = {
    K(Hit, unk1440[0]), K(Hit, unk1440[1]), K(Hit, unk1440[2]), K(Hit, unk1440[3]), K(Hit, unk1440[4]),
    K(Hit, unk1A58),
}; }
namespace s152 { using T = S16Vec; constexpr Part all[] = {
    F(x), F(y), F(z),
}; }
namespace s153 { using T = daObjCRVGATE_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mEventID), F(mFlagGateClosed), F(field_0x5a5), F(field_0x5a6),
    F(mDoorTargetAngle), F(mFlagDemoEventPlay), F(mDestructionCount), F(mKeyParam), F(mEventFlag), F(mFlagDoorStuck),
    F(mStatus), F(mDoorPairLoaded), F(mFlagDoorMove), F(mFovY), F(field_0x5bc), S(mCamEye, s2), S(mCamCenter, s2),
    S(mDoorOpenAngle, s4), S(mPos, s2), S(mPosAccel, s2), S(mPosTmp, s2), S(field_0x604, s4), S(mMoveAngle, s152),
    S(mDoorVib, s152), F(mMinHeight), N(mXyzSph[0], 3, s2), K(Process, mDoorPairProcID), F(mDoorY), F(mDoorAngle),
    F(mDoorSwingTargetAngle), F(mDoorStep), F(field_0x66c), F(field_0x66e), S(mStts, s12), N(mSph[0], 3, s50),
    S(mCyl, s24), S(mAtInfo, s13), F(field_0xde0),
}; }
namespace s154 { using T = daObjCRVGATE_c; constexpr Part all[] = {
    K(Hit, mSph[0]), K(Hit, mSph[1]), K(Hit, mSph[2]), K(Hit, mCyl),
}; }
namespace s155 { using T = daObjCRVFENCE_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Process, field_0x5a0), F(mAction), F(field_0x5a8), F(field_0x5aa),
    S(field_0x5ac, s2), S(field_0x5b8, s2), S(field_0x5c4, s4), F(field_0x5ca), F(field_0x5cc), S(field_0x5d0, s2),
    S(field_0x5dc, s2), S(field_0x5e8, s4), F(field_0x5ee), F(field_0x5f0), F(field_0x5f2), F(field_0x5f4),
    N(field_0x5f8[0], 6, s2), F(field_0x640), F(field_0x644), F(field_0x648), S(mStts, s12), N(mSphs[0], 6, s50),
    F(field_0x1014),
}; }
namespace s156 { using T = daObjCRVFENCE_c; constexpr Part all[] = {
    K(Hit, mSphs[0]), K(Hit, mSphs[1]), K(Hit, mSphs[2]), K(Hit, mSphs[3]), K(Hit, mSphs[4]), K(Hit, mSphs[5]),
}; }
namespace s157 { using T = daObjCRVHAHEN_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), N(mPos[0], 10, s2), N(mVelocity[0], 10, s2), N(mInitialPos[0], 10, s2),
    N(mRotation[0], 10, s4), N(mRotSpeed[0], 10, s4), F(mFlags), F(mGroundHeight), F(mDrawHahen), F(mStatus),
    F(field_0x75b), F(mTimer), F(mEffectState), F(mInitialized), F(mCounter), F(mDrawState),
}; }
namespace s158 { using T = daObjCRVSTEEL_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mAction), F(mMaxHeight), F(mMinHeight), F(field_0x5b4), F(field_0x5b8),
    F(field_0x5bc), S(mStts, s12), F(field_0x820),
}; }
namespace s159 { using T = daObjCRVLH_UP_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x568), K(Process, field_0x5a4), K(Process, field_0x5a8),
    N(field_0x5ac[0], 3, s2), F(field_0x5d0), F(field_0x5d4), F(field_0x5d6), F(field_0x5d8), F(field_0x5da),
    F(field_0x5db), F(field_0x5dc), F(field_0x5e0), S(mStts, s12), S(mCyl, s24), F(field_0x76c),
}; }
namespace s160 { using T = daObjCRVLH_UP_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s161 { using T = daObjCRVLH_DW_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Process, field_0x5a0), K(Process, field_0x5a4), S(field_0x5a8, s2),
    F(field_0x5b4), F(field_0x5b8), F(field_0x5b9), F(field_0x5ba), F(field_0x5bb), F(mParam), F(field_0x5bd),
    S(mStts, s12), S(mCyl, s24), F(field_0x748),
}; }
namespace s162 { using T = daObjCRVLH_DW_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s163 { using T = daObjRIVERROCK_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mAction), F(mBreakSubAction), F(field_0x5a8), F(field_0x5a9), F(field_0x5aa),
    F(field_0x5ac), F(field_0x5b0), F(field_0x5b2), F(field_0x5b4), F(field_0x5b6), F(field_0x5b8), F(field_0x5ba),
    S(field_0x5c4, s2), S(field_0x5d0, s2), S(field_0x5dc, s2), S(field_0x5e8, s4), F(field_0x5ee), F(field_0x610),
    S(mStts, s12), S(mCyl, s24),
}; }
namespace s164 { using T = daObjRIVERROCK_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s165 { using T = daObjDust_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mRideOscillationSpeed), F(mRideIntensity), F(mRideBounce),
    F(mRideAngleAmplitude), F(field_0x5ae), S(field_0x5bc, s4), F(field_0x5c2), F(mRideOscillationPhaseX),
    F(mRideOscillationPhaseZ), S(mRideAngle, s4), F(mOffsetY), S(field_0x5d4, s2), F(field_0x5e0), F(mYmbFlag),
    S(mStts, s12), F(field_0x624), F(mRideOnFlag),
}; }
namespace s166 { using T = daObjIta_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a0), F(field_0x5a4), F(field_0x5a8), F(field_0x5ac), F(field_0x5b0),
    F(field_0x5b2), S(field_0x5c0, s4), F(field_0x5c6), F(field_0x5c8), F(field_0x5ca), F(field_0x5cc),
    S(field_0x5ce, s4), F(field_0x5d4), S(field_0x5d8, s2), F(field_0x5e4), F(field_0x5e5), F(field_0x5e6),
    S(mStts, s12), F(field_0x6c0),
}; }
namespace s167 { using T = daObjWindow_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBckAnm), F(mType), S(mStts, s12), S(mCyl, s24),
}; }
namespace s168 { using T = daObjWindow_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s169 { using T = daObjMBox_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), F(field_0x804),
}; }
namespace s170 { using T = daObjMBox_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s171 { using T = daObjBBox_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24),
}; }
namespace s172 { using T = daObjBBox_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s173 { using T = ms_chain_s; constexpr Part all[] = {
    F(field_0x8c), F(field_0x90), F(field_0x92), S(mPos, s2),
}; }
namespace s174 { using T = obj_msima_class; constexpr Part all[] = {
    S(mActor, s7), F(field_0x570), K(Anm, mpBrk), K(Anm, mpBtk), F(mFloatingOscillator), F(mAction), F(field_0x584),
    F(field_0x586), F(field_0x58c), F(field_0x590), F(field_0x594), F(field_0x596), F(field_0x598), F(field_0x59a),
    F(field_0x59c), F(field_0x5a0), F(field_0x5a4), F(field_0x5a8), F(field_0x5ac), F(field_0x5ae),
    S(field_0x5b0, s2), K(Process, field_0x5bc), F(field_0x5c4), F(field_0x5C6), N(mChains[0], 4, s173),
}; }
namespace s175 { using T = obj_myogan_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBtk), K(Anm, mpBrk), F(field_0x57c), F(mAction), F(field_0x580),
    F(field_0x582), F(field_0x586), F(mInitialized),
}; }
namespace s176 { using T = daB_ZANTS_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), K(Process, mPlayerID), K(Process, mBossID),
    F(mSinkTimers), F(mSinkPlayer), F(mSinkZant), F(mHeight), S(mRotation, s4),
}; }
namespace s177 { using T = daObjCBlk_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(stts, s12), S(cyl, s24), N(cyls[0], 4, s24), F(field_0xc1c), F(field_0xc1d),
    F(field_0xc1e), F(field_0xc1f), F(power), N(field_0xc24[0], 7, s2), F(field_0xc78), K(Path, roomPath), F(swNo),
    F(arg0), F(field_0xca2), F(field_0xca3), F(walkTimer), F(field_0xca6),
}; }
namespace s178 { using T = daObjCBlk_c; constexpr Part all[] = {
    K(Hit, cyl), K(Hit, cyls[0]), K(Hit, cyls[1]), K(Hit, cyls[2]), K(Hit, cyls[3]),
}; }
namespace s179 { using T = daObjCwall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(mSph, s50), N(mCyls[0], 4, s24), S(mCyl2, s24),
    F(field_0xe90), F(field_0xe91), F(field_0xe92), F(field_0xe93), N(field_0xe94[0], 7, s2), F(field_0xee8),
    F(field_0xf04), F(field_0xf0b), F(field_0xf0c), F(field_0xf0d), F(field_0xf0e), F(field_0xf0f), F(field_0xf10),
    F(mType), F(field_0xf12), F(field_0xf14), F(field_0xf16), F(field_0xf18), F(field_0xf1a), F(field_0xf1c),
    S(field_0xf20, s2), S(field_0xf2c, s2), S(field_0xf38, s2), S(field_0xf44, s2), F(field_0xf50), F(field_0xf54),
    F(field_0xf58), F(field_0xf59),
}; }
namespace s180 { using T = daObjCwall_c; constexpr Part all[] = {
    K(Hit, mCyl), K(Hit, mSph), K(Hit, mCyls[0]), K(Hit, mCyls[1]), K(Hit, mCyls[2]), K(Hit, mCyls[3]),
    K(Hit, mCyl2),
}; }
namespace s181 { using T = daObjKGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(field_0x5b8, s12), N(field_0x5f4[0], 4, s24), F(field_0xae8[0]),
    F(field_0xae8[1]), F(field_0xae8[2]), F(field_0xb18[0]), F(field_0xb18[1]), F(field_0xb18[2]), F(field_0xB48),
    F(mGateRAngle), F(mGateLAngle), F(field_0xB7C), F(field_0xb94), F(field_0xb98), F(mCounter), F(mGateLMove),
    F(mGateRMove), F(mAction), F(mMapToolID), F(mEventID), F(mStaffID), F(mTimer), F(mCreatedSmokeEff),
    F(field_0xbae), F(field_0xbb0), F(field_0xbb2), F(field_0xbb4), S(field_0xbb8, s2), S(field_0xbc4, s2),
    F(field_0xbd0), F(field_0xBD2), S(mEffPos, s2), S(mKeyRot, s4), F(field_0xbe8), F(mNameArg), F(field_0xbed),
    F(field_0xBEE), S(field_0xbf0, s2), S(field_0xbfc, s2),
}; }
namespace s182 { using T = daObjKGate_c; constexpr Part all[] = {
    K(Hit, field_0x5f4[0]), K(Hit, field_0x5f4[1]), K(Hit, field_0x5f4[2]), K(Hit, field_0x5f4[3]),
}; }
namespace s183 { using T = daObjRgate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStatus, s12), N(mCyls[0], 4, s24), F(field_0xae4[0]), F(field_0xae4[1]),
    F(field_0xae4[2]), F(field_0xb14[0]), F(field_0xb14[1]), F(field_0xb14[2]), F(field_0xB44), F(mGateRAngle),
    F(mGateLAngle), F(field_0xB78), F(field_0xb90), F(field_0xb94), F(mCounter), F(mGateLMove), F(mGateRMove),
    F(mAction), F(mMapToolID), F(mEventID), F(mStaffID), F(mTimer), F(mCreatedSmokeEff), F(field_0xbaa),
    F(field_0xbac), F(field_0xbae), F(field_0xbb0), S(field_0xbb4, s2), S(field_0xbc0, s2), F(field_0xbcc),
    S(mEffPos, s2), S(mKeyRot, s4), F(field_0xbe4), S(field_0xbe8, s2), S(field_0xbf4, s2), F(field_0xc00[0]),
    F(field_0xc00[1]), F(field_0xc00[2]), F(field_0xc30[0]), F(field_0xc30[1]), F(field_0xc30[2]),
}; }
namespace s184 { using T = daObjRgate_c; constexpr Part all[] = {
    K(Hit, mCyls[0]), K(Hit, mCyls[1]), K(Hit, mCyls[2]), K(Hit, mCyls[3]),
}; }
namespace s185 { using T = daObjBm_c::Bgc_c; constexpr Part all[] = {
    F(field_0x0), F(field_0x5c), F(field_0x60), N(field_0x64[0], 23, s2), F(field_0x178), F(field_0x17c), F(mState),
}; }
namespace s186 { using T = daObjBm_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mSerchBrk), K(Anm, mBeamosBck), K(Anm, mBeamBtk), K(Anm, mBeamEffBtk),
    K(Anm, mBeamEffBck), K(Anm, mBmfOffBck), S(mStts, s12), S(mSph, s50), S(mCps, s99), N(mCyl[0], 4, s24),
    F(mJoints), F(field_0xf96), F(field_0xf98), F(mBigGearRotX), F(mBigGearRotXTarget), F(mSmallGear0RotX),
    F(mSmallGear0RotXTarget), F(mSmallGear1RotX), F(mSmallGear1RotXTarget), F(mSmallGear2RotX),
    F(mSmallGear2RotXTarget), F(field_0xfaa), F(field_0xfac), F(mGearRotationSpd), F(mGearRotSpdTarget),
    F(field_0xfb2), S(field_0xfb8, s2), S(field_0xfc4, s4), S(field_0xfcc, s2), S(field_0xfd8, s2), F(mActionIdx),
    F(field_0xfe5), F(mSearchAttackTimer), F(mFindPlayerFlag), F(field_0xfe8), F(field_0xfe9), F(mActionMode),
    F(mActionTypeIdx), F(field_0xfec), F(field_0xfed), F(field_0xff0), F(field_0xff4), F(mEffFuncIdx), F(mShowFlag),
    F(field_0x1000), F(mPlayerDist), F(mAfterSwitchActivateNoSearchTimer), F(field_0x100a), F(field_0x100c),
    F(mCreateFirstFlag), F(field_0x1038), F(field_0x1039), S(mSparkSePos, s2), S(mBeamSoundPos, s2),
    S(mBurnSoundPos, s2), S(mBeamScale, s2), F(mModeProcIdx), F(field_0x10b0), F(field_0x10b4), F(field_0x10b8),
    F(field_0x10bc), F(mPPLabel), F(mMomentCnt), F(field_0x10cc), F(field_0x10ce), F(field_0x10d0), F(field_0x10d2),
    S(mBgc, s185),
}; }
namespace s187 { using T = daObjBm_c; constexpr Part all[] = {
    K(Hit, mSph), K(Hit, mCps), K(Hit, mCyl[0]), K(Hit, mCyl[1]), K(Hit, mCyl[2]), K(Hit, mCyl[3]),
}; }
namespace s188 { using T = daObjRBridge_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), N(mCcCps[0], 2, s99), S(mCcSph, s50), S(mCcSph2, s50),
    F(field_0xAEC), F(mType), F(mRopeSegmentNum), F(mMode), F(mFallTimer), F(field_0xaf4), F(mHideRope),
    F(field_0xaf8), F(field_0xb08), S(mStopPos, s2), F(field_0xb18), F(field_0xb1a),
}; }
namespace s189 { using T = daObjRBridge_c; constexpr Part all[] = {
    K(Hit, mCcCps[0]), K(Hit, mCcCps[1]), K(Hit, mCcSph), K(Hit, mCcSph2),
}; }
namespace s190 { using T = daObjWCover_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5AC), F(field_0x5b0),
}; }
namespace s191 { using T = daGraveStone_c::daObj_GrvStn_prtclMngr_c; constexpr Part all[] = {
    S(mPos, s2), S(mAngle, s4), S(scale, s2), S(field_0x24, s36),
}; }
namespace s192 { using T = daGraveStone_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mColStatus, s12), S(mColCyl, s24), N(mPrtclMngr[0], 4, s191), F(mTimer),
}; }
namespace s193 { using T = daGraveStone_c; constexpr Part all[] = {
    K(Hit, mColCyl),
}; }
namespace s194 { using T = daObjZraRock_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBrkAnm, s34), F(mDemoStart),
}; }
namespace s195 { using T = daObjGraRock_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBtp, s32), S(mStts, s12), S(mCyl, s24), F(field_0x9b0), F(field_0x9b2),
    F(field_0x9b4), F(field_0x9b6), F(field_0x9b8), F(field_0x9ba), F(field_0x9bc), F(field_0x9bd), F(field_0x9be),
    F(field_0x9c8),
}; }
namespace s196 { using T = daObjGraRock_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s197 { using T = daObjGrzRock_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x800), F(mSmashFlag),
}; }
namespace s198 { using T = daObjL6Bm_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(field_0x5e8, s99), S(field_0x748, s50), K(Anm, mpBtkAnm),
    K(Anm, mpBtkAnm2), K(Anm, mBeamBck), F(field_0x890), F(field_0x891), F(field_0x892), S(field_0x894, s2),
    F(field_0x8a0), F(field_0x8b2), F(field_0x8b4), F(field_0x90c), F(mAction), F(field_0x911), F(field_0x914),
}; }
namespace s199 { using T = daObjL6Bm_c; constexpr Part all[] = {
    K(Hit, field_0x5e8), K(Hit, field_0x748),
}; }
namespace s200 { using T = daObjLv6Bm_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBrkAnm), K(Anm, mpBckAnm), K(Anm, mpBtkAnm), K(Anm, mpBtkAnm2),
    K(Anm, mpBckAnm2), S(mStts, s12), S(field_0x600, s50), S(field_0x738, s99), S(field_0x87c, s24), F(mJoints),
    F(field_0x9c2), F(field_0x9c4), F(field_0x9c6), F(field_0x9c8), F(field_0x9ca), F(field_0x9cc), F(field_0x9ce),
    F(field_0x9d0), F(field_0x9d2), F(field_0x9d4), F(field_0x9d6), F(field_0x9d8), F(field_0x9da), F(field_0x9dc),
    F(field_0x9de), S(field_0x9e4, s2), S(field_0x9f0, s4), S(field_0x9f8, s2), F(field_0xa04), F(field_0xa0c),
    F(field_0xa10), F(field_0xa11), F(field_0xa12), F(field_0xa13), F(field_0xa14), F(field_0xa15), F(mMode),
    F(field_0xa17), F(field_0xa18), F(field_0xa19), F(field_0xa1a), F(field_0xa1b), F(field_0xa1c), F(field_0xa20),
    F(field_0xa28), F(field_0xa2c), F(field_0xa30), F(field_0xa32), F(field_0xa34), F(field_0xa36), F(field_0xa37),
    S(field_0xa58, s2), S(field_0xa64, s2), S(field_0xa70, s2),
}; }
namespace s201 { using T = daObjLv6Bm_c; constexpr Part all[] = {
    K(Hit, field_0x600), K(Hit, field_0x738), K(Hit, field_0x87c),
}; }
namespace s202 { using T = daBarDesk_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), S(mColStatus, s12), S(mColCyl, s24), F(field_0x728),
}; }
namespace s203 { using T = daBarDesk_c; constexpr Part all[] = {
    K(Hit, mColCyl),
}; }
namespace s204 { using T = daObjDigSnow_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), F(mMode), F(mAction), F(mGroundHeight),
}; }
namespace s205 { using T = daObjDigSnow_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s206 { using T = daObjYtaihou_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(mStts, s12), S(mCyl, s24), K(Process, mIronBallId),
    F(mStartBomb), F(field_0x772), F(field_0x774), F(field_0x775), F(mAddAngle), F(mOldAddAngle),
}; }
namespace s207 { using T = daObjYtaihou_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s208 { using T = daTogeRoll_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mPathID), F(field_0x5ad), F(field_0x5ae), S(field_0x5b0, s2), S(field_0x5bc, s2),
    S(field_0x5c8, s2), F(field_0x5d4), F(mMode), F(field_0x5d9), F(field_0x5da), F(field_0x5db), F(field_0x5dc),
    S(field_0x5e0, s2), S(field_0x5ec, s2), F(field_0x5f8), S(mStts, s12), N(mSph[0], 8, s50), S(mCps, s99),
    F(field_0x1158),
}; }
namespace s209 { using T = daTogeRoll_c; constexpr Part all[] = {
    K(Hit, mSph[0]), K(Hit, mSph[1]), K(Hit, mSph[2]), K(Hit, mSph[3]), K(Hit, mSph[4]), K(Hit, mSph[5]),
    K(Hit, mSph[6]), K(Hit, mSph[7]), K(Hit, mCps),
}; }
namespace s210 { using T = daLv6TogeTrap_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mPathNo), F(mRotateDirection), F(field_0x5ae), S(field_0x5b0, s2),
    S(field_0x5bc, s2), S(field_0x5c8, s2), F(mMoveSpeed), F(mMode), F(field_0x5d9), F(mType), F(field_0x5db),
    F(mIsPathClosed), F(field_0x5f9), F(mRadius), F(field_0x600), F(field_0x604), F(field_0x608), F(field_0x609),
    F(field_0x60a), F(field_0x60b), F(mModelType), F(field_0x610), S(mCcStts, s12), S(mCcSph, s50), S(mCcCyl, s24),
    S(field_0x8c4, s2), F(field_0x8d0),
}; }
namespace s211 { using T = daLv6TogeTrap_c; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mCcCyl),
}; }
namespace s212 { using T = daTenbin_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(field_0x5B2), F(field_0x5B4), F(field_0x5B6), F(field_0x5B8),
    F(field_0x5BC), F(field_0x5C0), F(mUnkFallAmt1), F(mUnkFallAmt2), F(mWaitTime), F(field_0x5D0),
    S(field_0x5D4, s4), F(mShakeStrength), F(mXAmplitude), F(mZAmplitude), F(mShakeDamping), F(mXZMaximumChange),
    F(mXZMinimumChange), S(field_0x5F4, s2), F(field_0x600), F(mYAmplitude), F(mMovementStrength),
    F(mRotationDamping), F(mYMaximumChange), F(mYMinimumChange), F(field_0x618), F(field_0x620[0]),
    F(field_0x620[1]), F(field_0x620[2]), K(Process, field_0x650),
}; }
namespace s213 { using T = daLv6SwGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), N(mCcDCyls[0], 12, s24), F(mMode), F(mUnderlyingSwitchState),
    F(mUnderylingSwitch), F(mIsSwitch), F(mMovementAmount),
}; }
namespace s214 { using T = daLv6SwGate_c; constexpr Part all[] = {
    K(Hit, mCcDCyls[0]), K(Hit, mCcDCyls[1]), K(Hit, mCcDCyls[2]), K(Hit, mCcDCyls[3]), K(Hit, mCcDCyls[4]),
    K(Hit, mCcDCyls[5]), K(Hit, mCcDCyls[6]), K(Hit, mCcDCyls[7]), K(Hit, mCcDCyls[8]), K(Hit, mCcDCyls[9]),
    K(Hit, mCcDCyls[10]), K(Hit, mCcDCyls[11]),
}; }
namespace s215 { using T = daLv6Lblock_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mSwState), F(mSwbit), F(mIsSwitch), F(mMaxHeight), F(mBaseHeight),
}; }
namespace s216 { using T = daLv6ChangeGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mMode), S(mCcStts, s12), N(mCcCyls[0], 12, s24),
    F(mSwState), F(mSwbit), F(mIsSwitch), F(mTimer), F(mMoveTransX),
}; }
namespace s217 { using T = daLv6ChangeGate_c; constexpr Part all[] = {
    K(Hit, mCcCyls[0]), K(Hit, mCcCyls[1]), K(Hit, mCcCyls[2]), K(Hit, mCcCyls[3]), K(Hit, mCcCyls[4]),
    K(Hit, mCcCyls[5]), K(Hit, mCcCyls[6]), K(Hit, mCcCyls[7]), K(Hit, mCcCyls[8]), K(Hit, mCcCyls[9]),
    K(Hit, mCcCyls[10]), K(Hit, mCcCyls[11]),
}; }
namespace s218 { using T = daLv6FurikoTrap_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mAngleIncrement), F(mAngle), F(mTimer), S(mCcStts, s12),
    N(mCcSph1[0], 13, s50), N(mCcSph2[0], 6, s50),
}; }
namespace s219 { using T = daLv6FurikoTrap_c; constexpr Part all[] = {
    K(Hit, mCcSph1[0]), K(Hit, mCcSph1[1]), K(Hit, mCcSph1[2]), K(Hit, mCcSph1[3]), K(Hit, mCcSph1[4]),
    K(Hit, mCcSph1[5]), K(Hit, mCcSph1[6]), K(Hit, mCcSph1[7]), K(Hit, mCcSph1[8]), K(Hit, mCcSph1[9]),
    K(Hit, mCcSph1[10]), K(Hit, mCcSph1[11]), K(Hit, mCcSph1[12]), K(Hit, mCcSph2[0]), K(Hit, mCcSph2[1]),
    K(Hit, mCcSph2[2]), K(Hit, mCcSph2[3]), K(Hit, mCcSph2[4]), K(Hit, mCcSph2[5]),
}; }
namespace s220 { using T = daLv6SzGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(field_0x5b0, s34), S(field_0x5c8, s33), F(mMode), F(field_0x5e1), F(field_0x5e2),
    F(field_0x5e3), F(field_0x5e4),
}; }
namespace s221 { using T = daLv4EdShutter_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mMode), F(mWaitTimer), F(mOpenSw), F(mCloseSw),
    F(mStatus), F(field_0x5cb), F(mZenmetuSw), F(mMovePos), F(field_0x5D4), F(mMoveSpeed),
}; }
namespace s222 { using T = daLv4Gate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mGateOpened), F(mInitMove), F(mMoveType), F(mMoveTarget),
    F(mMoveValue),
}; }
namespace s223 { using T = daLv4PoGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mSw), F(mInitMove), F(mMoveTarget), F(mMoveValue), F(mCloseWaitTime),
}; }
namespace s224 { using T = daSldWall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mSwbit), F(mIsSwitch), F(field_0x5b0),
}; }
namespace s225 { using T = daLv4HsTarget_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7),
}; }
namespace s226 { using T = daPropY_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mSwbit), F(mIsSwitch), F(mType), F(mTurnType), F(mTurnVec),
    F(field_0x5b2), F(field_0x5b4), F(field_0x5b6), F(mTimer), F(field_0x5bc), F(field_0x5c0), F(field_0x5c4),
}; }
namespace s227 { using T = daLv7BsGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(field_0x5ad), F(mType), F(mIsSwitch), F(mLR), F(field_0x5b4),
    F(field_0x5b8),
}; }
namespace s228 { using T = daOptiLift_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBtk, s33), F(mSwBit), F(field_0x5C5), F(mPathID), F(mPathDirection),
    F(mCurrentPoint), S(mTargetPos, s2), S(mPrevTargetPos, s2), F(mMoveSpeed), F(mMode), F(mIsSwitch),
    F(mStopDisappearTimer), F(mPlayerRide), F(mPrevPlayerRide), F(field_0x5ED), F(mLightSet), F(mNoRideOffSwTimer),
    F(field_0x616),
}; }
namespace s229 { using T = daKekaiTrap_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mIsSwitch), F(mSwbit), F(mType), F(mMode), F(mTimer),
}; }
namespace s230 { using T = daL8Lift_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBtk, s33), F(field_0x5c4), F(field_0x5c5), F(mPathID), F(mPathDirection),
    F(mCurrentPoint), F(field_0x5ca), F(field_0x5cb), S(mTargetPos, s2), S(mPrevTargetPos, s2), F(mMoveSpeed),
    F(mMode), F(mSwbit), F(mIsSwitch), F(field_0x5eb), F(field_0x804), F(field_0x805), F(field_0x806),
    F(field_0x807), F(field_0x808), F(mStopDisappearTimer), F(mPlayerRide), F(mPrevPlayerRide), F(mNoRideOffSwTimer),
    F(mLightSet), F(field_0x80e), F(field_0x80f),
}; }
namespace s231 { using T = daUdFloor_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(field_0x5b0), F(field_0x5b4), F(field_0x5b8), F(mTimer),
    F(field_0x5ba), F(mModelType), F(mIsSwitch), F(mColorR), F(mColorG), F(mColorB), F(field_0x5c0), F(field_0x5c4),
    F(field_0x5c5),
}; }
namespace s232 { using T = daLv9SwShutter_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mSwbit), F(mIsSwitch), F(field_0x5b0),
}; }
namespace s233 { using T = daPoCandle_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(mFirePos, s2), F(field_0x5d0), F(mOnPlight),
    F(mFireFlag), F(mSwWaitTimer), F(mSwbit), F(mIDNum), F(mMode), F(mIsSwitch), S(mLightPos, s2), F(mLightType),
    F(mPlightRefDist),
}; }
namespace s234 { using T = daObjL4DigSand_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), S(mCcCyl, s24), F(mGroundY), F(mMode), F(field_0x941), F(mTimer),
}; }
namespace s235 { using T = daObjL4DigSand_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s236 { using T = daObjFallObj_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5d8), F(mTimer), F(mFallTime), F(field_0x5dc), F(field_0x5de),
    F(field_0x5e0), F(field_0x5e4), F(field_0x5e5), K(Process, mChildId), F(mAction), F(mVibrationOn),
}; }
namespace s237 { using T = DALKMIST_INFLUENCE; constexpr Part all[] = {
    S(mPos, s2), F(field_0xc), F(mIndex),
}; }
namespace s238 { using T = daObjSwLight_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(mStts, s12), S(mAtSph, s50), N(mTgSph[0], 2, s50),
    S(mCyl, s24), F(field_0xadc), F(field_0xae0), F(field_0xae1), F(field_0xae2), F(field_0xae3), F(field_0xae4),
    F(field_0xae6), F(field_0xae7), F(field_0xae8), F(field_0xaea), S(mInfluence, s237), F(field_0xb20),
    F(field_0xb22), F(field_0xb24),
}; }
namespace s239 { using T = daObjSwLight_c; constexpr Part all[] = {
    K(Hit, mAtSph), K(Hit, mTgSph[0]), K(Hit, mTgSph[1]), K(Hit, mCyl),
}; }
namespace s240 { using T = daObjAvalanche_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mBckAnm), F(field_0x5e4), F(mAction), F(mMapToolId), F(mTimer), F(mStaffId),
    F(mEventIdx),
}; }
namespace s241 { using T = daObjMirrorScrew_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Code, mpActionFunc), F(mAction), F(mSpinCount), F(field_0x5d0),
}; }
namespace s242 { using T = daObjMirrorSand_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBck),
}; }
namespace s243 { using T = daObjMirrorTable_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpTableUpBckAnm), K(Anm, mpMSquareBckAnm), K(Anm, mpStairBrkAnm),
    K(Anm, mpMSquareBrkAnm), K(Anm, mpLightBtkAnm), F(field_0x874), F(field_0x875),
}; }
namespace s244 { using T = dScissorBegin_packet_c; constexpr Part all[] = {
    N(mQuad[0], 4, s2),
}; }
namespace s245 { using T = daObjMirrorChain_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBckAnm), K(Anm, mpBrkAnm), K(Anm, mpPortalBrkAnm), S(mScissorBegin, s244),
}; }
namespace s246 { using T = daObjMirror6Pole_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBck), K(Code, mAction), F(mMode),
}; }
namespace s247 { using T = daObjLv7Brg_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), N(mCcCyl[0], 2, s24), F(field_0xa78), F(mType), F(mMode),
    F(mKind), F(mInitParams), F(field_0xa80), F(field_0xa82), K(Anm, mpBck[0]), K(Anm, mpBck[1]), F(field_0xa94),
    F(field_0xa95), F(field_0xa96), S(field_0xa98, s2),
}; }
namespace s248 { using T = daObjLv7Brg_c; constexpr Part all[] = {
    K(Hit, mCcCyl[0]), K(Hit, mCcCyl[1]),
}; }
namespace s249 { using T = daZrTurara_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStatus, s12), S(mCcCyl, s24), F(mMode), F(mSw2), F(mDrawRock), F(mBreakTimer),
    F(mScaleF), F(mDebrisCount),
}; }
namespace s250 { using T = daZrTurara_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s251 { using T = daTkraDai_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(field_0x5b1), F(field_0x5d0), S(field_0x5d4, s4), F(field_0x5da),
    F(field_0x5dc), F(field_0x5e0), F(field_0x5e4), F(field_0x5e8), F(field_0x5ec), F(field_0x5f0), F(field_0x5f4),
    F(field_0x5f8), F(field_0x5fc), F(field_0x600), F(field_0x604), F(field_0x608), F(field_0x60c), F(field_0x610),
    F(field_0x614), F(field_0x618), F(field_0x619), F(field_0x61a), S(field_0x61c, s2), F(field_0x62c[0]),
    F(field_0x62c[1]), F(field_0x62c[2]),
}; }
namespace s252 { using T = daObjTable_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mEventID),
}; }
namespace s253 { using T = daObjGake_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mEventBit1), F(mEventBit2), F(mHide),
}; }
namespace s254 { using T = daCstaF_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Morf, mp_modelMorf), K(Resource, m_coverBtk), K(Resource, m_coverBrk),
    S(m_btk, s33), S(m_brk, s34), S(m_cc_stts, s12), S(m_cc_cyl, s24), S(m_poly_eff, s36), F(m_reverb), F(m_type),
    F(m_action), F(m_swbit), F(m_isStartBrkBtkInit), F(m_isPlayerRide), F(m_mapToolID), F(m_isStop),
    F(m_coverVanishFlg), F(m_eventId), F(unk_0xb14), F(m_lastGroundH), S(m_playerPos, s2), S(m_ballPos, s2),
}; }
namespace s255 { using T = daCstaF_c; constexpr Part all[] = {
    K(Hit, m_cc_cyl),
}; }
namespace s256 { using T = daObjLv4Wall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(field_0x7d4, s12), S(field_0x810, s24), F(mHeight),
    F(mRotCounter), F(mMoveCounter), F(mMode),
}; }
namespace s257 { using T = daObjLv4Wall_c; constexpr Part all[] = {
    K(Hit, field_0x810),
}; }
namespace s258 { using T = daObjLv4Sand_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), K(Anm, mpBtk), F(mHeight), F(mMode),
}; }
namespace s259 { using T = daObjPDoor_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mDoorDirection), F(mMode), F(field_0x5b0), F(field_0x5b4), F(field_0x5b5),
    F(field_0x5b6), F(field_0x5b8), F(field_0x5ba), F(field_0x5bc), F(mPushPullLabel),
}; }
namespace s260 { using T = daObjGWall2_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBtkAnm), F(mMatIdx), S(mSePos, s2),
}; }
namespace s261 { using T = daObjLv4Brg_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(field_0x5bc), F(field_0x5c0), F(mMode),
    S(field_0x5c4, s2),
}; }
namespace s262 { using T = daObjLv4Floor_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMoveYPos), F(mAction),
}; }
namespace s263 { using T = daObjSwHang_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(mCcStts, s12), S(mCcSph, s50), F(mType), F(mMode),
    F(field_0x738[0]), F(field_0x738[1]), F(field_0x738[2]), F(mTotteJointNo), F(mHangLength), S(mHangPos, s2),
    F(mHangPlayer), F(field_0x77d), F(field_0x77e), F(mFlags), F(field_0x784), F(field_0x788), F(field_0x78c),
}; }
namespace s264 { using T = daObjSwHang_c; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s265 { using T = daObjRotStair_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mBtks[0]), K(Anm, mBtks[1]), F(mWaterModelOn), K(Process, field_0x5c4),
    F(field_0x5c8), F(mSwNo), F(mInit), F(mMode), F(mAdditionalRotY), F(mAngleStep), F(mStepTarget), F(mTargetAngle),
    F(mIsSw), F(field_0x5da), F(field_0x5dc), F(mEventId), F(mMapToolId), F(mAction), F(field_0x5e2), F(field_0x5e3),
}; }
namespace s266 { using T = daObjMarm_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), S(unused_0x87C, s12), S(unused_0x8B8, s24),
    F(mRotOffsetSwing), F(unused_0x9F8), F(mBPartsXRot), F(mCPartsYRot), F(mDPartsXRot), F(mEPartsXRot),
    F(mLiftTotal), F(mIsYRotForward), F(mYRotDirection), F(mRotationAngle), F(mLiftRotation), F(mRotationTotal),
    F(mMode), F(mMoveType), F(unused_0xA16), F(mStopTimer), K(Process, mID), F(mPhaseIndex), F(mPlayerRide),
    F(field_0xA28), F(field_0xA29), F(mRotOffsetForce), F(mYRotOffset), F(mFPartsZRot), F(unused_0xA34),
    F(mZRotOffset), F(mZRotForce), F(mZRotSwing), S(mSeMarmPos, s1), S(mSeMarmLiftPos, s1), S(mSeMarmSwingPos, s1),
}; }
namespace s267 { using T = daObjMarm_c; constexpr Part all[] = {
    K(Hit, unused_0x8B8),
}; }
namespace s268 { using T = daObjKWheel00_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mTransformMtx[0]), F(mTransformMtx[1]),
    F(mTransformMtx[2]), F(mZAngularVelocity), F(m_type), S(mStts, s12),
    N(mLargeGearTeethSphereColliders[0], 4, s50), F(mPrevQuadrantalZAngle),
}; }
namespace s269 { using T = daObjKWheel00_c; constexpr Part all[] = {
    K(Hit, mLargeGearTeethSphereColliders[0]), K(Hit, mLargeGearTeethSphereColliders[1]),
    K(Hit, mLargeGearTeethSphereColliders[2]), K(Hit, mLargeGearTeethSphereColliders[3]),
}; }
namespace s270 { using T = daObjKWheel01_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mTransformMtx[0]), F(mTransformMtx[1]),
    F(mTransformMtx[2]), F(mYAngularVelocity), K(Process, m_klift_pid), F(mKLiftBaseMatrices[0][0]),
    F(mKLiftBaseMatrices[0][1]), F(mKLiftBaseMatrices[0][2]), F(mKLiftBaseMatrices[1][0]),
    F(mKLiftBaseMatrices[1][1]), F(mKLiftBaseMatrices[1][2]), F(mKLiftBaseMatrices[2][0]),
    F(mKLiftBaseMatrices[2][1]), F(mKLiftBaseMatrices[2][2]), F(mKLiftBaseMatrices[3][0]),
    F(mKLiftBaseMatrices[3][1]), F(mKLiftBaseMatrices[3][2]), F(mCreatedKLifts),
}; }
namespace s271 { using T = daObjYchndlr_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a8[0]), F(field_0x5a8[1]), F(field_0x5a8[2]), F(field_0x5d8[0]),
    F(field_0x5d8[1]), F(field_0x5d8[2]), F(mShaftRotZ), F(field_0x61e), F(field_0x620), S(mCcStts, s12),
    N(mShaftCcCyl[0], 4, s24), S(mCcCyl, s24), F(field_0xc8c), F(field_0xc90), S(mChandelierCenter, s2),
}; }
namespace s272 { using T = daObjYchndlr_c; constexpr Part all[] = {
    K(Hit, mShaftCcCyl[0]), K(Hit, mShaftCcCyl[1]), K(Hit, mShaftCcCyl[2]), K(Hit, mShaftCcCyl[3]), K(Hit, mCcCyl),
}; }
namespace s273 { using T = daObjPRElvtr_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x60c),
}; }
namespace s274 { using T = daObjYIblltray_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mInBallPos, s2), S(mBackPos, s2), F(field_0x5c0[0]), F(field_0x5c0[1]),
    F(field_0x5c0[2]), F(mTrayMtx[0]), F(mTrayMtx[1]), F(mTrayMtx[2]), F(mRotAmount), S(mBasePos, s2),
    K(Process, mBallID), K(Process, mTrayID), F(field_0x63c), F(mMode), N(mCcCyl[0], 3, s24), S(mCcStts, s12),
    S(mBck, s31), F(mHandleMtx[0]), F(mHandleMtx[1]), F(mHandleMtx[2]), F(mIsHang), S(mHandlePos, s2),
}; }
namespace s275 { using T = daObjYIblltray_c; constexpr Part all[] = {
    K(Hit, mCcCyl[0]), K(Hit, mCcCyl[1]), K(Hit, mCcCyl[2]),
}; }
namespace s276 { using T = daObjLv6EGate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a8[0]), F(field_0x5a8[1]), F(field_0x5a8[2]), F(field_0x5d8[0]),
    F(field_0x5d8[1]), F(field_0x5d8[2]), S(mCcStts, s12), N(mAtCyl[0], 8, s24), F(mElecOff), F(field_0x1025),
}; }
namespace s277 { using T = daObjLv6EGate_c; constexpr Part all[] = {
    K(Hit, mAtCyl[0]), K(Hit, mAtCyl[1]), K(Hit, mAtCyl[2]), K(Hit, mAtCyl[3]), K(Hit, mAtCyl[4]), K(Hit, mAtCyl[5]),
    K(Hit, mAtCyl[6]), K(Hit, mAtCyl[7]),
}; }
namespace s278 { using T = daObjPDtile_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5d8[0]), F(field_0x5d8[1]), F(field_0x5d8[2]), F(mType), F(field_0x610),
    F(field_0x614), F(field_0x618), F(field_0x61c), S(field_0x620, s2), F(field_0x62c), F(field_0x630),
    S(mStts, s12), S(mCyl, s24), F(field_0x7ac), F(field_0x7b0), F(field_0x7b2), F(field_0x7b4), F(field_0x7b5),
    F(field_0x7b8), F(mDzbId), F(mBmdId), F(field_0x7cc), F(field_0x7d0), F(field_0x7d4), F(field_0x7d8),
}; }
namespace s279 { using T = daObjPDtile_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s280 { using T = daObjPDwall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a8[0]), F(field_0x5a8[1]), F(field_0x5a8[2]), F(field_0x600[0][0]),
    F(field_0x600[0][1]), F(field_0x600[0][2]), F(field_0x600[1][0]), F(field_0x600[1][1]), F(field_0x600[1][2]),
    F(field_0x600[2][0]), F(field_0x600[2][1]), F(field_0x600[2][2]), F(field_0x600[3][0]), F(field_0x600[3][1]),
    F(field_0x600[3][2]), F(field_0x600[4][0]), F(field_0x600[4][1]), F(field_0x600[4][2]), F(field_0x600[5][0]),
    F(field_0x600[5][1]), F(field_0x600[5][2]), F(field_0x600[6][0]), F(field_0x600[6][1]), F(field_0x600[6][2]),
    F(field_0x600[7][0]), F(field_0x600[7][1]), F(field_0x600[7][2]), F(field_0x600[8][0]), F(field_0x600[8][1]),
    F(field_0x600[8][2]), F(field_0x600[9][0]), F(field_0x600[9][1]), F(field_0x600[9][2]), F(field_0x7e0),
    F(field_0x808), F(field_0x830), F(field_0xa10), F(field_0xa14),
}; }
namespace s281 { using T = daObjLv4PRwall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mModelMtx[0]), F(mModelMtx[1]), F(mModelMtx[2]), F(field_0x60c), F(field_0x60e),
    F(field_0x610), F(mType), F(field_0x618), F(field_0x619), F(field_0x61c), F(field_0x620), F(field_0x624),
    F(field_0x628), F(field_0x629),
}; }
namespace s282 { using T = daObjKLift00_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mCullMtx[0]), F(mCullMtx[1]), F(mCullMtx[2]), F(mNumChains), F(mNumChainModels),
    S(mStts, s12), N(mChainSphereColliders[0], 8, s50), S(mCylinderCollider, s24), F(mStopSwingingFrames),
}; }
namespace s283 { using T = daObjKLift00_c; constexpr Part all[] = {
    K(Hit, mChainSphereColliders[0]), K(Hit, mChainSphereColliders[1]), K(Hit, mChainSphereColliders[2]),
    K(Hit, mChainSphereColliders[3]), K(Hit, mChainSphereColliders[4]), K(Hit, mChainSphereColliders[5]),
    K(Hit, mChainSphereColliders[6]), K(Hit, mChainSphereColliders[7]), K(Hit, mCylinderCollider),
}; }
namespace s284 { using T = fopEn_enemy_c; constexpr Part all[] = {
    S(mDownPos, s2), S(mHeadLockPos, s2), F(field_0x58c), F(mThrowMode), F(mFlags),
}; }
namespace s285 { using T = b_oh_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Anm, mpBtk), K(Anm, mpBrk),
    F(field_0x5c8), F(field_0x5cc), F(mAction), F(mActionPhase), F(field_0x5D2), F(mAngleToPlayer), F(mDistToPlayer),
    F(field_0x5E8), F(mTimers), F(field_0x5f4), F(field_0x5f6), F(field_0x5f8), F(field_0x5fa), F(field_0x5fc),
    F(field_0x600), F(field_0x604), F(field_0x608), F(field_0x60c), F(field_0x610), F(field_0x614),
    F(mTentacleLength), N(field_0x61c[0], 30, s4), N(field_0x6d0[0], 30, s4), N(field_0x784[0], 30, s4),
    N(field_0x838[0], 30, s4), F(field_0x8ec), F(field_0x964), F(field_0x9dc), F(field_0xa54),
    N(field_0xa58[0], 31, s2), N(field_0xbcc[0], 31, s4), F(field_0xC86), F(field_0xc88), F(field_0xc8c),
    F(field_0xc90), F(field_0xc94), F(field_0xc96), F(field_0xc98), F(field_0xC9A), F(field_0xc9c), F(field_0xca0),
    F(field_0xca2), F(field_0xca4), F(field_0xCA6), F(field_0xca8), F(field_0xcac), S(mCcStts, s12), S(mAtInfo, s13),
    F(field_0x1F58), S(field_0x1f68, s2), S(field_0x1f74, s4), F(field_0x1f7c), F(field_0x1F84), F(field_0x1f86),
}; }
namespace s286 { using T = b_oh_class; constexpr Part all[] = {
    K(Hit, mColliders[0]), K(Hit, mColliders[1]), K(Hit, mColliders[2]), K(Hit, mColliders[3]),
    K(Hit, mColliders[4]), K(Hit, mColliders[5]), K(Hit, mColliders[6]), K(Hit, mColliders[7]),
    K(Hit, mColliders[8]), K(Hit, mColliders[9]), K(Hit, mColliders[10]), K(Hit, mColliders[11]),
    K(Hit, mColliders[12]), K(Hit, mColliders[13]), K(Hit, mColliders[14]),
}; }
namespace s287 { using T = daObjLv4Chan_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a8[0]), F(field_0x5a8[1]), F(field_0x5a8[2]), F(field_0x5d8[0]),
    F(field_0x5d8[1]), F(field_0x5d8[2]), F(mChainLengths), F(mMdlLengths), S(mStts, s12), N(mSphs1[0], 8, s50),
    N(mSphs2[0], 8, s50), N(mSphs3[0], 8, s50), S(field_0x23bc, s2), S(field_0x23c8, s2), F(field_0x23d4),
    F(field_0x2418), F(field_0x241c), F(field_0x2420), F(field_0x247c), F(mAddChain0), F(field_0x2484),
    F(field_0x2488), F(field_0x2489), F(field_0x248a), F(field_0x248b), F(field_0x248c), F(field_0x248d),
    F(field_0x2490), F(field_0x2494), F(field_0x2498), F(field_0x2499), F(field_0x249c), F(field_0x24a0),
}; }
namespace s288 { using T = daObjLv4Chan_c; constexpr Part all[] = {
    K(Hit, mSphs1[0]), K(Hit, mSphs1[1]), K(Hit, mSphs1[2]), K(Hit, mSphs1[3]), K(Hit, mSphs1[4]), K(Hit, mSphs1[5]),
    K(Hit, mSphs1[6]), K(Hit, mSphs1[7]), K(Hit, mSphs2[0]), K(Hit, mSphs2[1]), K(Hit, mSphs2[2]), K(Hit, mSphs2[3]),
    K(Hit, mSphs2[4]), K(Hit, mSphs2[5]), K(Hit, mSphs2[6]), K(Hit, mSphs2[7]), K(Hit, mSphs3[0]), K(Hit, mSphs3[1]),
    K(Hit, mSphs3[2]), K(Hit, mSphs3[3]), K(Hit, mSphs3[4]), K(Hit, mSphs3[5]), K(Hit, mSphs3[6]), K(Hit, mSphs3[7]),
}; }
namespace s289 { using T = daObjLv3saka_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7),
}; }
namespace s290 { using T = daLv3Water_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(mBtk1, s33), S(mBtk2, s33), F(mMode), F(mType),
    F(mWaterLv), F(mCurrentWaterLvFrame), F(mWaterLvFrame), F(mSwInitialState), F(mSwCurrentState),
    F(mLvControlWaitFrames), F(mSwStatePostEvent),
}; }
namespace s291 { using T = daLv3Water2_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(mRefractionAnm, s33), F(mMode), F(mResIdx),
    F(mWaterLv), F(mCurrentWaterLvFrame), F(mWaterLvFrame), F(mEvActivatorSwState), F(mEastSwInitialState),
    F(mWestSwInitialState), F(mEastSwCurrentState), F(mWestSwCurrentState), F(mLvControlWaitFrames), F(mBaseYPos),
}; }
namespace s292 { using T = obj_lv3WaterB_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBWaterBtk), F(mAction), F(field_0x586), F(field_0x588), F(mpBWaterMtx[0]),
    F(mpBWaterMtx[1]), F(mpBWaterMtx[2]), F(field_0x5C0), F(mpOctHibiMtx[0]), F(mpOctHibiMtx[1]), F(mpOctHibiMtx[2]),
}; }
namespace s293 { using T = daObjHBombkoya_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), F(mTimer), F(mActive), S(mStts, s12), S(mCyl, s24),
}; }
namespace s294 { using T = daObjHBombkoya_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s295 { using T = daObjSZbridge_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5d8[0]), F(field_0x5d8[1]), F(field_0x5d8[2]), F(mWaterY), F(mGroundY),
    F(field_0x614), F(field_0x620),
}; }
namespace s296 { using T = daObjWarpKBrg_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBridgeBtk), K(Anm, mpBridgeBck), K(Anm, mpPortalBtk), K(Anm, mpPortalBrk),
    F(field_0x5c8), F(mTimer), F(mAction), F(mPrmInit), F(mMsgID), F(mEventId), F(mStaffId), F(mEventType),
    F(field_0x5d9), S(mMidnaWaitPos, s2), S(mObjPos, s2), F(field_0x680), F(mEffJointNo), F(field_0x69a),
    F(field_0x69b),
}; }
namespace s297 { using T = daObjWarpOBrg_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBck), K(Anm, mpBtk), S(field_0x614, s2), S(mMidnaWaitPos, s2),
    F(mTalkRange), F(mStaffId), F(mEventId), F(mMsgID), F(mPrmInit), F(field_0x639), F(field_0x63a), F(mAction),
    F(mTimer),
}; }
namespace s298 { using T = daObjBurnBox_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), F(field_0x724), F(field_0x728), F(field_0x72a),
    F(field_0x72b),
}; }
namespace s299 { using T = daObjBurnBox_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s300 { using T = daObjKJgjs_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x60c),
}; }
namespace s301 { using T = obj_ihasi_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBtkAnm), F(field_0x57c), F(mFlag1), F(field_0x580), F(mArr), F(mFlag2),
    F(field_0x5c0),
}; }
namespace s302 { using T = daObjIceBlk_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), S(mCcCyl, s24), F(mPPLabel), F(mCounter), F(mAction), F(mMode),
    F(mMoveDir), F(mState), F(mGroundY), S(mWallPrePos, s2), K(Path, mpPath), F(mSwbit), F(mMaxSwNum),
    S(mWalkInitPos, s2), F(mWalkType), F(mIsPlayerRide), F(mHitCounter),
}; }
namespace s303 { using T = daObjIceBlk_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s304 { using T = daObjVolcBall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), S(mCcStts, s12), F(mIsBigVolc), F(mMode),
    F(mNormalBallCreateTimer), F(field_0x603), F(mTime), F(mSearchBallCreateTimer), F(field_0x28ec[0]),
    F(field_0x28ec[1]), F(field_0x28ec[2]), F(field_0x291c), K(Process, mBigVolcActorID), F(field_0x2924),
    F(field_0x2925), F(field_0x2926),
}; }
namespace s305 { using T = daObjVolcBall_c::vball_s; constexpr Part all[] = {
    K(Hit, mSphCc),
}; }
namespace s306 { using T = daObjVolcBall_c; constexpr Part all[] = {
    N(mBall[0], 9, s305),
}; }
namespace s307 { using T = daObjVolcBom_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mBtk1), K(Anm, mBrk1), K(Anm, mBck1), K(Anm, mBtk2), K(Anm, mBrk2),
    F(mSmokeTimer), F(field_0x5c9), F(mAction), F(field_0x5cb), S(mStts, s12), S(mCyl, s24), F(mDemoTimer),
    F(mWaitAppearState), F(field_0x95e), F(field_0x95f), F(field_0x960), F(mMode), F(misAppearing), F(mIsMsgIDInit),
    F(mMsgID), S(mLightPosWorld, s2), F(field_0x978), F(mBaseScale), S(mWarpSEPos, s2), S(mWaitSEPos, s2),
    S(mMidnaWaitPos, s2), F(mEventId), F(mStaffId), F(mEffectJntNo), F(field_0xa1a), F(mNaviTimer),
}; }
namespace s308 { using T = daObjVolcBom_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s309 { using T = daObjVGnd_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBtk), K(Anm, mpBrk),
}; }
namespace s310 { using T = dCcD_Tri; constexpr Part all[] = {
    B(cCcD_ObjHitInf, mObjAt, s18), B(dCcD_GObjInf, mGObjAt, s23),
}; }
namespace s311 { using T = daObjKKanban_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mTri, s310), F(mJointIdx), F(mRotX), F(mRotZ), F(field_0x74a),
    F(field_0x74c), F(field_0x750),
}; }
namespace s312 { using T = daObjKKanban_c; constexpr Part all[] = {
    K(Hit, mTri),
}; }
namespace s313 { using T = daE_PH_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mStopTimer), F(field_0x5ae), F(mCAction),
    F(mCamAction), F(field_0x5b2), F(field_0x5b4), F(field_0x5b8), S(mCamEye, s2), S(mCamEyeTarget, s2),
    S(mCamCenter, s2), S(mCamCenterTarget, s2), F(mTimers), F(mCamFovY), F(field_0x610), F(field_0x612),
    F(field_0x614), F(field_0x616), F(field_0x618), F(field_0x61a), F(field_0x61c), F(field_0x61e), F(field_0x620),
    F(mAnmSpeed), F(mAnmID), F(mCurrentPntNo), F(field_0x630), F(mTargetSpeedY), F(mTargetSpeedF), F(field_0x63c),
    F(field_0x640), K(Path, mpPath), S(mCurrentPntPos, s2), S(field_0x654, s2), F(mAction), F(mPathNo),
    F(field_0x662), F(mMoveSpeed), F(mStopTimePrm), F(mHeadRotX), F(mHeadRotY), K(Morf, mpMorf), S(mCcStts, s12),
    S(mCcSph, s50), S(mAtInfo, s13),
}; }
namespace s314 { using T = daE_PH_c; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s315 { using T = daNpcF_c; constexpr Part all[] = {
    S(mCurAngle, s130),
}; }
namespace s316 { using T = daNpc_zrA_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s317 { using T = daNpc_zrA_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s318 { using T = daObjChandelier_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(field_0x5a8, s2), F(field_0x5e4), F(field_0x5ec), F(field_0x5f0), F(field_0x5f4),
    F(field_0x5f8), F(field_0x5fc), F(mTimer), F(field_0x604), F(field_0x606), F(field_0x608), F(mMode),
    F(field_0x60a), F(field_0x60b),
}; }
namespace s319 { using T = daObjStopper2_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mOffsetY), F(mStaffId), F(mEventIdx), F(field_0x584), F(mTool), F(mAction),
    F(mTimer), F(field_0x588),
}; }
namespace s320 { using T = fopEn_enemy_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mDownPos, s2), S(mHeadLockPos, s2), F(field_0x58c), F(mThrowMode), F(mFlags),
}; }
namespace s321 { using T = himo_s; constexpr Part all[] = {
    N(node[0], 16, s2),
}; }
namespace s322 { using T = e_wb_class; constexpr Part all[] = {
    S(enemy, s320), F(ride_mode), F(arg0), F(arg1), F(field_0x5be), F(no_draw), F(field_0x5c0), S(eye, s2),
    S(field_0x5d0, s2), F(target_ya), F(field_0x5de), K(Morf, anm_p), F(anm_spd), F(anmID), K(Process, field_0x688),
    F(path_set), F(counter), F(action), F(old_action), F(timer), F(wait_timer), F(field_0x6a2), S(rotation, s4),
    S(rotation_spd, s4), F(damage_timer), F(field_0x6bc), F(pursuit_flg), F(status_flag), F(field_0x6c0), F(x_check),
    F(path_ten), F(dir), F(range), F(turn_step), F(field_0x6d4), F(field_0x6d6), F(field_0x6d8), F(field_0x6da),
    F(field_0x6dc), S(field_0x6de, s4), F(field_0x6e4), F(field_0x6e5), N(field_0x6ec[0], 29, s4), F(body_angle),
    F(start_timer), F(leader), F(lap_num), F(path_adjust_count), F(dodge_angle), F(kiba), F(field_0x7a4),
    F(field_0x7a6), F(field_0x7a7), F(pass), S(Stts, s12), N(cc_sph[0], 7, s50), S(at_sph, s50), S(at_info, s13),
    F(field_0x13e4), F(field_0x1408), F(field_0x1410), F(field_0x1414), F(field_0x141c), F(movement_type),
    F(collision_flg), F(landing_flag), F(gake_flg), F(demo_stop), F(dash_timer), K(Process, rd_id),
    N(rein_hand_pos[0], 2, s2), N(himo[0], 2, s321), F(anm_time), F(field_0x1688), F(field_0x168a), F(rein_spd),
    F(acceleration), F(field_0x1694), F(demo_mode), F(demo_timer), S(demo_cam_eye, s2), S(demo_cam_eye_mae, s2),
    S(demo_cam_ctr, s2), S(demo_cam_ctr_mae, s2), S(demo_cam_target, s2), S(demo_cam_way, s2),
    S(demo_cam_eye_spd, s2), S(demo_cam_way_spd, s2), F(demo_cam_ya), F(demo_cam_eye_z), F(demo_cam_eye_x),
    F(demo_cam_morf), F(demo_cam_zoom), F(field_0x1718), F(field_0x171c), F(field_0x1720), F(field_0x1721),
    F(saku_burn), F(field_0x1723), F(field_0x17c8), F(field_0x17e0), F(field_0x17e1), F(wait_roll_angle),
    F(field_0x17e4), F(ride_speed_max), F(demo_cam_sync_ticks),
}; }
namespace s323 { using T = e_wb_class; constexpr Part all[] = {
    K(Hit, cc_sph[0]), K(Hit, cc_sph[1]), K(Hit, cc_sph[2]), K(Hit, cc_sph[3]), K(Hit, cc_sph[4]), K(Hit, cc_sph[5]),
    K(Hit, cc_sph[6]), K(Hit, at_sph),
}; }
namespace s324 { using T = ito_s; constexpr Part all[] = {
    F(field_0x1c[0]), F(field_0x1c[1]), F(field_0x1c[2]), F(field_0x1c[3]), F(field_0x1c[4]), F(field_0x1c[5]),
    N(field_0x1fc[0], 6, s2), F(field_0x244), F(field_0x250), F(field_0x254), F(field_0x258),
}; }
namespace s325 { using T = obj_ito_class; constexpr Part all[] = {
    S(actor, s7), F(field_0x570), F(field_0x571), F(field_0x60c), F(field_0x60e), F(field_0x610), F(field_0x612),
    S(field_0x618, s2), S(field_0x624, s2), F(field_0x630), F(field_0x634), F(field_0x638), F(field_0x639),
    F(field_0x63a), S(mStts, s12), N(field_0x678[0], 8, s50), F(field_0x1038), S(field_0x103c, s324),
    S(field_0x1298, s324), S(field_0x14f8, s2), F(field_0x1504), F(field_0x1508), F(field_0x1509), F(field_0x150a),
    F(field_0x150b),
}; }
namespace s326 { using T = obj_ito_class; constexpr Part all[] = {
    K(Hit, field_0x678[0]), K(Hit, field_0x678[1]), K(Hit, field_0x678[2]), K(Hit, field_0x678[3]),
    K(Hit, field_0x678[4]), K(Hit, field_0x678[5]), K(Hit, field_0x678[6]), K(Hit, field_0x678[7]),
}; }
namespace s327 { using T = obj_sc_s; constexpr Part all[] = {
    F(field_0x0), F(field_0x1), S(field_0x4, s2), S(field_0x10, s2), S(field_0x1c, s2), S(field_0x28, s4),
    F(field_0x2e), F(field_0x30), F(field_0x34), F(field_0x35), F(field_0x36), K(Process, field_0x38),
    K(Process, field_0x3c), K(Morf, mpModelMorf),
}; }
namespace s328 { using T = obj_sw_class; constexpr Part all[] = {
    S(actor, s7), F(field_0x570), F(field_0x571), F(field_0x572), F(field_0x574), F(field_0x576), F(field_0x578),
    F(field_0x57a), F(field_0x580), F(field_0x582), F(field_0x584), F(field_0x588), F(field_0x58c), F(field_0x590),
    F(field_0x594), F(field_0x596), S(field_0x598, s2), F(field_0x5a4), N(field_0x5a8[0], 8, s327), F(mDemoMode),
    F(field_0x8ce), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), S(field_0x8e8, s2), F(mDemoCamFovy), F(field_0x8f8),
    F(field_0x8fc), F(field_0x900), N(field_0x904[0], 2, s2), F(field_0x91c), F(field_0xc14), F(field_0xd10),
    F(field_0xd8c),
}; }
namespace s329 { using T = ob_part_s; constexpr Part all[] = {
    K(Morf, mpMorf), K(Morf, mpFinMorf), K(Morf, mpFinUnkMorf), K(Morf, mpFinBMorf), K(Morf, mpFinCMorf),
}; }
namespace s330 { using T = b_ob_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpCoreMorf), F(mHideCore),
    F(mBossLightScale), N(mBodyParts[0], 20, s329), F(field_0x2320), K(Anm, mpSuiBtk), K(Anm, mpSuiBrk),
    F(mSuiBrkFrame), F(mAnmID), F(mCoreAnm), F(mCoreAnmMode), F(field_0x4740), F(field_0x4744), F(mCoreBattleMode),
    F(mFishBattleMode), F(mAttnOffTimer), F(field_0x4750), F(mAction), F(mMode), F(field_0x4756),
    S(mTargetMovePos, s2), S(mMoveAngle, s4), F(field_0x476a), F(mYAngleToPlayer), F(mXAngleToPlayer),
    F(mDistToPlayer), F(field_0x4774), F(mTimers), F(mHitIFrameTimer), F(field_0x4786), F(mCoreHandNo),
    F(field_0x478c), F(field_0x4790), F(field_0x4794), F(field_0x4798), F(field_0x479c), F(field_0x47a0),
    F(field_0x47a4), F(field_0x47aa), F(field_0x47ac), F(field_0x47ae), F(field_0x47b0), F(field_0x47b4),
    F(mHangTimer), F(field_0x47ba), F(field_0x47bc), F(field_0x47c0), F(field_0x47c4), F(mDemoMovePosIdx),
    S(mCoreCcStts, s12), S(mCcSph, s50), S(mCoreSph, s50), S(mAtInfo, s13), F(field_0x4a9c), S(mBodyCcStts, s12),
    S(mBodySph, s50), S(mFishHeadSph, s50), K(Process, mTentacleActorIDs), N(field_0x5be4[0], 13, s2),
    F(mDemoAction), F(mDemoActionTimer), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), S(mDemoCamEyeTarget, s2),
    S(mDemoCamCenterTarget, s2), F(field_0x5cb4), F(field_0x5cb8), F(field_0x5cbc), F(field_0x5cc0), F(field_0x5cc4),
    F(field_0x5cc8), F(mDemoCamFovy), F(field_0x5cd0), F(field_0x5cd4), F(field_0x5cd8), F(field_0x5cdc),
    F(field_0x5ce0), F(field_0x5ce4), F(field_0x5ce8), S(field_0x5cec, s2), F(field_0x5cf8), F(field_0x5cfc),
    F(field_0x5d00), F(field_0x5d04), F(field_0x5d08), F(mBlureRate), F(mBlureRateTarget), F(field_0x5d0e),
    F(field_0x5d10), F(mHangHitCount), F(mHangFinishCount), F(field_0x5d13), F(field_0x5d14), F(field_0x5d18),
    F(field_0x5d19), F(mZoneSwTimer), F(field_0x5dd8), F(mColsetBlend),
}; }
namespace s331 { using T = ob_part_s; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s332 { using T = b_ob_class; constexpr Part all[] = {
    N(mBodyParts[0], 20, s331), K(Hit, mCcSph), K(Hit, mCoreSph), K(Hit, mBodySph), K(Hit, mFishHeadSph),
}; }
namespace s333 { using T = e_yc_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mParam), K(Morf, mpMorf), F(mAnm),
    F(mFlyAnmMode), F(mCounter), F(mAction), F(mMode), S(mTargetPos, s2), F(mAngleToPlayer), F(mDistToPlayer),
    F(mAngleSpeedRatio), F(mAngleXSpeedRatio), F(mMaxAngleSpeed), F(field_0x694), F(field_0x698), F(field_0x69c),
    F(field_0x6a0), F(mTimer), F(mCcDisableTimer), K(Process, mRiderID), F(field_0x6b0), F(field_0x6b1),
    F(mNoDrawFlag), F(mWolfBiteDamageCount), S(mCcStts, s12), S(mCcSph, s50), S(mAtSph, s50), S(mAtInfo, s13),
}; }
namespace s334 { using T = e_yc_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mAtSph),
}; }
namespace s335 { using T = daB_DS_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Morf, mpSwordMorf),
    K(Morf, mpZantMorf), K(Anm, mpSwordBrkAnm), K(Anm, mpOpPatternBrkAnm), K(Anm, mpOpPatternBtkAnm),
    K(Anm, mpPatternBrkAnm), K(Anm, mpPatternBtkAnm), F(mAction), F(mMode), F(mHitLocation), F(mAnmID),
    F(mBirthTrapTimerF), F(mPedestalFallTimer), F(mSandFallTimer), F(mSwordTimer), F(mHintTimer1), F(mHintTimer2),
    F(field_0x6a8), S(mZantScale, s2), S(mSwordScale, s2), S(mSoundPos, s2), S(field_0x6d0, s2), S(mZantEyePos, s2),
    S(mSwordPos, s2), S(field_0x6f4, s2), S(mMouthPos, s2), S(mBulletPos, s2), S(field_0x718, s2),
    S(field_0x724, s2), S(mSandPos, s2), S(mBackbonePos, s2), S(mZantPos, s2), S(mHeadPos, s2),
    N(mHandPos[0], 2, s2), N(mFingerPos[0], 2, s2), S(field_0x790, s2), S(field_0x79c, s2), S(mHeadAngle, s4),
    S(field_0x7ae, s4), F(field_0x7b4), S(field_0x7ba, s4), S(field_0x7c0, s4), F(field_0x7c6), F(field_0x7ca),
    F(mBh2AttackAngleF), F(field_0x7ce), F(field_0x7d0), F(field_0x7d2), F(mBreathTimerBase), F(mBulletRadius),
    F(mBackboneCrackAlpha), F(mEyeColorAlpha), F(mCrackAlpha), F(mBulletDistance), F(mChkHigh), F(field_0x7f8),
    F(mColBlend), F(mGroundUpY), F(field_0x804), F(field_0x808), F(field_0x80c), F(mWallR), F(mBrokenBone),
    F(mTimerCount), F(mModeTimer), F(mHitTimer), F(field_0x824), F(mP2FallTimer), F(field_0x82c),
    F(mBreathTimeCount), F(mOutTimer), F(mSmokeCount), F(field_0x83c), F(field_0x840), F(field_0x844),
    F(mAttackingHand), F(field_0x84d), F(mDamageTimer), F(mBackboneLevel), F(mDead), F(mIsDemo), F(mBossPhase),
    F(mIsOpeningDemo), F(mIsAppear), F(mIsAppearG), F(arg0), F(bitSw), F(bitSw2), F(bitSw3), F(mCreateFireBreath),
    F(mNoDrawSword), F(mDrawZant), F(mDrawZantSword), F(field_0x85e), F(mPlayPatternAnm), F(mTrapCreate),
    F(field_0x861), F(field_0x862), F(mMsgIdx), F(mMsgPcID), S(mCcStts, s12), S(mWeakSph, s50),
    N(mHeadSph[0], 5, s50), S(mBreathAtSph, s50), S(mBackboneCyl, s24), S(mHandAtLCyl, s24), S(mHandAtRCyl, s24),
    S(mAtInfo, s13), S(mCameraEye, s2), S(mCameraCenter, s2), F(mCameraFovy), F(field_0x2d30),
    K(Process, mStaltroopID), K(Process, mTrapID), K(Process, mStaltroop2ID), F(field_0x2df8), F(field_0x2ec9),
}; }
namespace s336 { using T = daB_DS_c; constexpr Part all[] = {
    K(Hit, mWeakSph), K(Hit, mHeadSph[0]), K(Hit, mHeadSph[1]), K(Hit, mHeadSph[2]), K(Hit, mHeadSph[3]),
    K(Hit, mHeadSph[4]), K(Hit, mBreathAtSph), K(Hit, mEtcSph[0]), K(Hit, mEtcSph[1]), K(Hit, mEtcSph[2]),
    K(Hit, mEtcSph[3]), K(Hit, mEtcSph[4]), K(Hit, mEtcSph[5]), K(Hit, mEtcSph[6]), K(Hit, mEtcSph[7]),
    K(Hit, mEtcSph[8]), K(Hit, mEtcSph[9]), K(Hit, mEtcSph[10]), K(Hit, mEtcSph[11]), K(Hit, mEtcSph[12]),
    K(Hit, mEtcSph[13]), K(Hit, mEtcSph[14]), K(Hit, mEtcSph[15]), K(Hit, mEtcSph[16]), K(Hit, mEtcSph[17]),
    K(Hit, mBackboneCyl), K(Hit, mHandAtLCyl), K(Hit, mHandAtRCyl),
}; }
namespace s337 { using T = daB_DR_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), K(Anm, mpCoreBrk),
    F(mActionMode), F(mMoveMode), F(mAnm), F(field_0x714), F(field_0x718), F(mTargetHeight), F(field_0x724),
    F(field_0x728), F(field_0x72c), F(field_0x730), F(field_0x734), F(field_0x738), F(field_0x73c), F(field_0x740),
    F(field_0x744), F(field_0x748), F(field_0x74c), F(field_0x74e), F(field_0x750), F(field_0x752), F(field_0x754),
    F(field_0x756), S(mHeadAngle, s4), S(field_0x760, s2), S(mBoot_c_trance, s2), S(field_0x778, s2),
    S(field_0x784, s2), S(field_0x790, s2), S(mGlider_WindPos, s2), S(field_0x7a8, s2), S(field_0x7b4, s2),
    F(mTimer), F(field_0x7d0), F(field_0x7d1), F(mBreakPartsNo), F(field_0x7d3), F(field_0x7d4), F(field_0x7d5),
    F(field_0x7d6), F(field_0x7d7), F(field_0x7d8), F(mTarget), F(field_0x7da), F(field_0x7db), F(field_0x7dc),
    F(field_0x7e0), F(mCount), F(field_0x7e8), F(field_0x7e9), F(arg0), F(mPartNo), F(bitSw), F(bitSw2), F(bitSw3),
    S(mColliderStts, s12), S(mWeekCc, s24), N(mFootAtCc[0], 2, s50), S(field_0xdf0, s50), S(mBreathAtCc, s50),
    S(mWindAtCc, s50), S(mWindAtCc2, s50), S(mWindAtCc3, s50), S(mTailCc, s50), S(mPillarCc, s24),
    N(mDownSphCc[0], 9, s50), N(mDownCc[0], 5, s24), F(field_0x27A0), F(field_0x27AC), F(field_0x27be),
    F(field_0x27bf), S(mDemoCamEye, s2), S(mDemoCamCenter, s2),
}; }
namespace s338 { using T = daB_DR_c; constexpr Part all[] = {
    K(Hit, mWeekCc), K(Hit, mFootAtCc[0]), K(Hit, mFootAtCc[1]), K(Hit, field_0xdf0), K(Hit, mBreathAtCc),
    K(Hit, mWindAtCc), K(Hit, mWindAtCc2), K(Hit, mWindAtCc3), K(Hit, mTailCc), K(Hit, mPillarCc),
    K(Hit, mDownSphCc[0]), K(Hit, mDownSphCc[1]), K(Hit, mDownSphCc[2]), K(Hit, mDownSphCc[3]),
    K(Hit, mDownSphCc[4]), K(Hit, mDownSphCc[5]), K(Hit, mDownSphCc[6]), K(Hit, mDownSphCc[7]),
    K(Hit, mDownSphCc[8]), K(Hit, mDownCc[0]), K(Hit, mDownCc[1]), K(Hit, mDownCc[2]), K(Hit, mDownCc[3]),
    K(Hit, mDownCc[4]),
}; }
namespace s339 { using T = daB_ZANTZ_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Anm, mpBrk), F(field_0x660),
    F(field_0x664), F(field_0x668), F(mMouthMode), F(mAppearMode), F(field_0x66e), F(field_0x66f), F(field_0x670),
    F(mSearchContinue), S(mCcStts, s12), N(field_0x6e4[0], 3, s50), N(mSnortColliders[0], 2, s24),
}; }
namespace s340 { using T = daB_ZANTZ_c; constexpr Part all[] = {
    K(Hit, field_0x6e4[0]), K(Hit, field_0x6e4[1]), K(Hit, field_0x6e4[2]), K(Hit, mSnortColliders[0]),
    K(Hit, mSnortColliders[1]),
}; }
namespace s341 { using T = daB_ZANT_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), K(Anm, mpMahojinEndBrk),
    K(Anm, mpMahojinBtk), K(Anm, mpMahojinStartBtk), K(Anm, mpMahojinBrk2), K(Anm, mpMahojinStartBtk2),
    S(field_0x5dc, s2), F(mMahojinAnmMode), F(mMahojin2AnmMode), F(mMahojin2Size), F(field_0x694),
    S(mFlyWarpPos, s2), S(field_0x6ac, s2), F(field_0x6b8), F(field_0x6ba), F(field_0x6bc), F(mModelScaleXZ),
    F(mModelScaleY), F(mKankyoBlend), F(field_0x6cc), F(mSwordSize), F(mAction), F(mLastAction), F(mMode),
    F(field_0x6e4), F(mModeTimer), F(field_0x6ec), F(field_0x6f0), F(field_0x6f4), F(field_0x6f8), F(mSwbit),
    F(mFightPhase), F(field_0x6fc), F(field_0x6fd), F(mFlyWarpPosID), F(field_0x6ff), F(field_0x700), F(field_0x701),
    F(field_0x702), F(field_0x703), F(field_0x704), F(field_0x705), F(field_0x706), F(field_0x707), F(field_0x708),
    F(field_0x709), F(field_0x70a), F(field_0x70b), F(field_0x70c), F(field_0x70d), F(field_0x70e), F(field_0x70f),
    F(mDrawSwords), F(field_0x711), F(field_0x712), F(field_0x713), F(field_0x714), F(field_0x715), F(field_0x716),
    F(field_0x717), F(field_0x718), F(mTakenBigDmg), F(mFightCycle), F(field_0x71b), F(field_0x71c), F(field_0x71d),
    F(mNeckRotZ), F(mNeckRotX), F(mBackboneRotZ), F(field_0x724), F(mCorrectMobileNo), K(Process, mMobileIDs),
    K(Process, mPillarIDs), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), F(mDemoCamBank), F(field_0x77c), F(mMsgNo),
    K(Process, mMsgID), S(field_0x9a4, s12), N(mBodySphCc[0], 2, s50), S(mAtInfo, s13), S(field_0xc74, s12),
    N(mFootCc[0], 11, s50), N(mFoot2Cc[0], 11, s50), N(mCameraCc[0], 11, s50), S(mRollCc, s24),
    N(mSwordCc[0], 2, s50), F(field_0x3898),
}; }
namespace s342 { using T = daB_ZANT_c; constexpr Part all[] = {
    K(Hit, mBodySphCc[0]), K(Hit, mBodySphCc[1]), K(Hit, mFootCc[0]), K(Hit, mFootCc[1]), K(Hit, mFootCc[2]),
    K(Hit, mFootCc[3]), K(Hit, mFootCc[4]), K(Hit, mFootCc[5]), K(Hit, mFootCc[6]), K(Hit, mFootCc[7]),
    K(Hit, mFootCc[8]), K(Hit, mFootCc[9]), K(Hit, mFootCc[10]), K(Hit, mFoot2Cc[0]), K(Hit, mFoot2Cc[1]),
    K(Hit, mFoot2Cc[2]), K(Hit, mFoot2Cc[3]), K(Hit, mFoot2Cc[4]), K(Hit, mFoot2Cc[5]), K(Hit, mFoot2Cc[6]),
    K(Hit, mFoot2Cc[7]), K(Hit, mFoot2Cc[8]), K(Hit, mFoot2Cc[9]), K(Hit, mFoot2Cc[10]), K(Hit, mCameraCc[0]),
    K(Hit, mCameraCc[1]), K(Hit, mCameraCc[2]), K(Hit, mCameraCc[3]), K(Hit, mCameraCc[4]), K(Hit, mCameraCc[5]),
    K(Hit, mCameraCc[6]), K(Hit, mCameraCc[7]), K(Hit, mCameraCc[8]), K(Hit, mCameraCc[9]), K(Hit, mCameraCc[10]),
    K(Hit, mRollCc), K(Hit, mSwordCc[0]), K(Hit, mSwordCc[1]),
}; }
namespace s343 { using T = daB_ZANTM_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5ac[0]), F(field_0x5ac[1]),
    F(field_0x5ac[2]), S(field_0x5dc, s2), F(field_0x5e8), F(mAliveTimer), F(mPrm), F(mMode), S(mCcStts, s12),
    S(field_0x848, s50), S(mTgCollider, s50), S(mAtCollider, s99),
}; }
namespace s344 { using T = daB_ZANTM_c; constexpr Part all[] = {
    K(Hit, field_0x848), K(Hit, mTgCollider), K(Hit, mAtCollider),
}; }
namespace s345 { using T = daTboxBase_c; constexpr Part all[] = {
    S(mStts, s12), S(mCyl, s24),
}; }
namespace s346 { using T = daTbox2_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(daTboxBase_c, mStts, s345), F(mReturnRupee), K(Anm, mpBck), S(mCcStts2, s12),
    S(mCcCyl2, s24), F(mModelType), F(mAction), F(mMode), F(mNoDraw), F(field_0xAC0), F(mStaffIdx), F(mParamsInit),
    F(mOriginalItemNo),
}; }
namespace s347 { using T = daTboxBase_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s348 { using T = daTbox2_c; constexpr Part all[] = {
    B(daTboxBase_c, mCyl, s347), K(Hit, mCcCyl2),
}; }
namespace s349 { using T = daNPC_TK_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131),
}; }
namespace s350 { using T = daNPC_TK_c; constexpr Part all[] = {
    K(Hit, mSphere),
}; }
namespace s351 { using T = dInsect_c; constexpr Part all[] = {
    F(field_0x56c), F(mDraw), F(field_0x578), F(field_0x57c), F(m_itemNo), F(mSex), F(m_saveBitNo), F(field_0x584),
    F(field_0x585), F(field_0x586), F(m_itemId), F(m_mode),
}; }
namespace s352 { using T = npc_worm_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), F(field_0x598), F(field_0x5a4), F(field_0x5a6),
    F(field_0x5a8), F(field_0x5aa), F(field_0x5ac), F(field_0x5ae), F(field_0x5b0), F(field_0x5b4), F(field_0x5c6),
    F(field_0x5c8), F(field_0x5ca), F(field_0x5cc), F(field_0x5d0), F(field_0x5d4), S(field_0x5d8, s2),
    F(field_0x5e4), F(field_0x5e6), F(field_0x5e8),
}; }
namespace s353 { using T = daPPolamp_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBck, s31), F(field_0x598), F(field_0x59c), F(field_0x59e), F(mSwingTimer),
    F(field_0x5a4), F(field_0x5a8),
}; }
namespace s354 { using T = daBkyRock_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mVibrationTimer), F(mMode), F(field_0x579), F(field_0x57a), S(mStts, s12),
    N(mCyls[0], 2, s24),
}; }
namespace s355 { using T = daBkyRock_c; constexpr Part all[] = {
    K(Hit, mCyls[0]), K(Hit, mCyls[1]),
}; }
namespace s356 { using T = daCow_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mFlags), K(Morf, mpMorf), K(Anm, mpBtp), S(mCcStts, s12), N(mSph[0], 3, s50),
    K(Path, mPath), F(mPointIndex), S(mJointPos, s2), S(mTarget, s2), S(mGroundTransform, s4), S(mSavedAngle, s4),
    S(mJoint1Offset, s4), S(mJoint8Offset, s4), F(mGroundHeight), K(Code, mProcess), F(mTimer6), F(mIdleTimer),
    F(mMode), F(mRunType), F(mPrm0), F(mExecute), F(mAction), F(mJointIndex), F(mIsCrazy), F(mCounter1), F(mISpeed),
    F(mBoostSpeed), F(mBoostAngle), F(mTargetAngle), F(mTurningSpeed), F(mThrowIntensity), F(mAttentionDistance),
    F(mSpeed), F(mInvulnerabilityTimer), F(mDealDamageTimer), F(mWaitTimer), F(mTakenDamageCounter), F(mTimer1),
    F(mForgetCowPTimer), F(mTimer10), F(mAnimationInterval), F(mOutOfGate), F(mWillGetAngry), F(mCrazy),
    F(mReadyToDash), F(mRunDuration), F(mIntersectedPlanes), F(mRunTimer), F(mNoNearCheckTimer), F(mCowIn),
    F(mDrawOff), F(_unused), F(mNadeNade), F(mEnterTimerDone), F(mDoConnectAnim), F(mRedTev), F(mTargetRedTev),
    F(mChangeRedTev), F(mShouldSetEffect), F(mSmokeKey2),
}; }
namespace s357 { using T = daCow_c; constexpr Part all[] = {
    K(Hit, mSph[0]), K(Hit, mSph[1]), K(Hit, mSph[2]),
}; }
namespace s358 { using T = daPeru_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(daNpcT_c, mpMorf, s42), N(mActors[0], 3, s39), F(field_0xe58),
    K(Code, mActionFunc), F(field_0xe68), F(field_0xe6a), F(field_0xe6c), F(field_0xe6e), F(field_0xe70),
    F(field_0xe7c), F(field_0xe80), N(mCyls[0], 2, s24), S(mPath, s43), F(mType), F(field_0x1129),
}; }
namespace s359 { using T = daPeru_c; constexpr Part all[] = {
    K(Hit, mCyls[0]), K(Hit, mCyls[1]),
}; }
namespace s360 { using T = ni_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5b4), F(mType), F(field_0x5b6),
    S(field_0x5c0, s2), S(mDemoInitPos, s2), F(field_0x5d8), F(mMoveAngle), F(mDistToPlayer), F(mAngleToPlayer),
    K(Morf, mpMorf), K(Anm, mpBtk), F(mColor), F(mAnmID), F(mCounter), F(mAction), F(mMode), F(field_0x5fe),
    F(mTimers), F(field_0x60c), F(field_0x60e), F(field_0x610), F(field_0x614), F(field_0x616), F(field_0x618),
    F(field_0x61a), F(field_0x61c), F(field_0x61e), F(field_0x620), F(field_0x622), F(field_0x624), F(field_0x626),
    F(field_0x628), F(field_0x62a), K(Process, mTargetActorID), F(field_0x848), S(mCcStts, s12), S(mCcSph, s50),
    S(mAtInfo, s13), F(field_0x9e4), F(field_0x9e6), F(field_0x9e8), F(field_0x9ec), F(field_0x9ee), F(mSplGroundH),
    F(mBoomerangMoveMaxStep), F(field_0xa00), F(field_0xa04), F(field_0xa06), F(field_0xA1C), F(field_0xa48),
    F(field_0xa50), F(field_0xa52), F(mFlowNo), F(mPadMainStickX), F(mPadMainStickY), F(mPadSubStickX),
    F(mPadSubStickY), F(mPadAnalogL), F(mPadHoldL), F(field_0xabc), F(mPlayAnmSpeed), F(mPlayCamMode),
    F(mPlayCamModeTimer), S(field_0xac8, s2), S(field_0xad4, s2), F(field_0xAE0), F(field_0xaec), F(field_0xaf0),
    F(field_0xaf4), F(field_0xaf8), F(field_0xafc), F(field_0xb00), F(field_0xb04), F(field_0xb08),
}; }
namespace s361 { using T = ni_class; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s362 { using T = npc_tkj2_class; constexpr Part all[] = {
    S(actor, s132),
}; }
namespace s363 { using T = npc_tkj2_class; constexpr Part all[] = {
    K(Hit, field_0x88c),
}; }
namespace s364 { using T = sq_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mParam0), F(mParam1), F(mParam2), F(mParam3),
    F(field_0x5b8), F(field_0x5b9), F(field_0x5ba), S(field_0x5c4, s2), F(mTargetAngleY), F(mPlayerDist),
    F(field_0x5d8), F(field_0x5e4), F(field_0x5e5), K(Morf, mpMorf), K(Anm, mpBtkAnm), F(mBtkFrame), F(mCounter),
    F(mAction), F(mMode), F(mTimer), F(mMessageTimer), F(mRunCheckTimer), F(field_0x60c), F(field_0x610),
    S(field_0x612, s4), S(field_0x618, s4), F(mMessageState), F(mIsTalking), F(mFlowID), S(mCcStts, s12),
    S(mCcSph, s50), S(mAtSph, s50), S(mAtInfo, s13),
}; }
namespace s365 { using T = sq_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mAtSph),
}; }
namespace s366 { using T = npc_sq_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mParam0), F(mParam1), F(field_0x5b6),
    F(mFlowID), S(field_0x608, s2), F(field_0x614), F(mPlayerDist), K(Morf, mpMorf), K(Anm, mpBtkAnm), F(mBtkFrame),
    F(mCounter), F(mAction), F(mMode), F(mTimer), F(field_0x638), S(mCcStts, s12), S(mCcSph, s50), S(mAtInfo, s13),
    F(mDemoMode), F(mDemoTimer), S(mCameraEye, s2), S(mCameraCenter, s2), S(mCameraTargetEye, s2),
    S(mCameraTargetCenter, s2), S(mCameraEyeDist, s2), S(mCameraCenterDist, s2), F(mCameraFovY), F(mCameraSpeed),
}; }
namespace s367 { using T = npc_sq_class; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s368 { using T = do_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mParam0), F(mParam1), F(mParam2),
    S(mTargetPos, s2), F(field_0x5c4), F(mDistFromPlayer), F(mTargetAngleY), K(Morf, mpMorf), K(Anm, mpBtk),
    K(Anm, mpBtp), F(mBtkFrame), F(mBtpFrame), F(mBtpTimer), F(mBtpReset), F(mAnmID), F(mAnmSpeed),
    F(mTargetAnmSpeed), F(mCounter), F(mAction), F(field_0x5f4), F(mMode), F(mTimer), F(mCcDisableTimer),
    F(mSwimEffectTimer), F(field_0x608), F(field_0x60c), S(mHeadAngle, s4), F(mHeadTilt), F(field_0x616),
    S(mLookPos, s2), F(mLookTimer), S(mHeadBob, s4), S(mHeadBobTarget, s4), F(mHeadBobTimer), F(mShakeSpeed),
    F(mShakeTargetSpeed), F(mASwimTimer), S(mTailAngle, s4), F(mTailWag), F(mTailWagTarget), F(mTailPhaseY),
    F(mTailPhaseX), F(mRandomAngleY), F(mRandomTargetAngleY), F(field_0x658), F(mWaterY), F(mHangAngleY),
    S(mHangPos, s2), F(mHangSpeed), S(mScale, s2), K(Process, mItemActorID), K(Process, mFoodActorID),
    F(mFoodInMouth), F(mNoDraw), S(field_0x68c, s2), S(field_0x698, s2), F(field_0x6a4), F(mRunningSoundTimer),
    F(field_0x6b0), F(field_0x6b4), F(mItemControlTimer), S(mStts, s12), S(mCcSph, s50), S(field_0xa48, s50),
    S(field_0xb80, s2), S(field_0xb8c, s2), S(field_0xb98, s2), S(field_0xba4, s2), S(field_0xbb0, s2),
    S(field_0xbbc, s2), F(field_0xb4c), F(field_0xbd0), F(mFoodEndTimer), F(mMessageState), F(mIsTalking),
    F(mFlowID), F(field_0xc58), F(field_0xc80), S(field_0xc84, s2), S(field_0xc90, s2), S(field_0xc9c, s2),
    S(field_0xca8, s2), S(field_0xcb4, s2),
}; }
namespace s369 { using T = do_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, field_0xa48),
}; }
namespace s370 { using T = npc_ne_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mBehavior), F(mTexture), F(mSize),
    F(mIsGengle), F(mPathIndex), F(field_0x5b9), K(Path, mpPath), F(mPathPointNo), F(mPathDir), S(mTargetPos, s2),
    F(mTargetAngleY), F(mAngleYStep), F(mDistToTarget), F(mAngleToPlayer), F(mDistScale), K(Morf, mpMorf),
    K(Anm, mpBtkAnm), K(Anm, mpBtpAnm), F(mBtkFrame), F(mBtpFrame), F(mBtpReset), K(Morf, mpDishMorf),
    S(mDishPos, s2), F(mBtpTimer), F(mAnmID), F(field_0x634), F(mAnmSpeed), F(field_0x63c), F(mCounter), F(mAction),
    F(field_0x644), F(mMode), F(mTimers), F(mCcDisableTimer), F(mSplashTimer), F(field_0x65c), F(field_0x660),
    F(mHeadAngleZ), F(mHeadAngleY), F(mHeadAngleX), F(mLookMode), S(mLookTarget, s2), F(mLookNoMoveTimer),
    F(mLookDownTimer), F(mLookUpTimer), F(mHeadTargetAngleY), F(mHeadTargetAngleZ), F(mNeckAngleY),
    F(mTailSwayAngle), F(mTailAngle), F(mTailTargetAngle), F(mTailSway), F(mTailSwayTarget), F(mBackboneAngleY),
    F(mBackboneTargetAngleY), F(field_0x698), F(mHeadBobAngleY), F(mHeadBobAngleX), F(field_0x69e),
    F(mHeadBobTargetAngleY), F(mHeadBobTargetAngleX), F(mHeadBobTimer), F(field_0x6a6), F(field_0x6b8), F(mWaterY),
    F(field_0x6c0), F(field_0x6d4), S(mBaseScale, s2), S(mClimbPos, s2), F(mCarryTimer), F(field_0x6f1),
    F(mSearchBall), F(mHomePathIdx), F(mNoFollow), F(mWantsFish), F(mGroundY), S(mStts, s12), S(mCcSph, s50),
    S(mAtSph, s50), F(mAtEnable), F(field_0xbcd), F(field_0xbf4), F(field_0xbf8), F(mMessageState), F(mIsTalking),
    F(mFlowID), F(mDemoMode), F(mDemoCounter), F(mDemoTimer), S(mCameraEye1, s2), S(mCameraCenter1, s2),
    F(field_0xc7c), F(mCameraFovY), F(field_0xc8c), S(mDemoFishPos, s2), S(mCameraEye2, s2), S(mCameraCenter2, s2),
    F(field_0xcb4), F(field_0xcb6), F(field_0xcb8), K(Process, mFishID), F(field_0xcc0),
}; }
namespace s371 { using T = npc_ne_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mAtSph),
}; }
namespace s372 { using T = npc_tr_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x568), F(field_0x5b4), F(field_0x5bc), F(field_0x5be), F(field_0x5c0),
    S(field_0x5c4, s2), F(field_0x5d0), F(field_0x5d8), F(field_0x5dc), F(field_0x5e4), F(field_0x5e8),
    F(field_0x5ec), F(field_0x5ee), F(field_0x5f0), F(field_0x5f2), F(field_0x5f8), F(field_0x5fc), F(field_0x600),
}; }
namespace s373 { using T = obj_food_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mType), F(mParam1), F(mParam2), F(mCounter), F(mBounces), F(mTimer),
    S(mRotSpeed, s4), F(mGroundAngleX), F(mGroundAngleZ), F(mOldSpeedY), S(mCcStts, s12), S(mCcSph, s50),
    S(mAtSph, s50),
}; }
namespace s374 { using T = obj_food_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mAtSph),
}; }
namespace s375 { using T = sq_cp_s; constexpr Part all[] = {
    N(field_0x0[0], 4, s2),
}; }
namespace s376 { using T = obj_ki_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mBmdIdx), F(mScaleXZ), F(mScaleY), K(Morf, mpMorf), F(mCounter), F(field_0x57a),
    F(field_0x57c), F(mTimers), N(field_0x58c[0], 3, s4), F(field_0x59e), N(field_0x5a4[0], 3, s375), F(field_0x634),
}; }
namespace s377 { using T = obj_kita_class; constexpr Part all[] = {
    S(mActor, s7), F(field_0x570), F(field_0x572), F(field_0x574), F(field_0x576), F(field_0x578), F(mNumKitas),
    F(field_0x580), F(field_0x584), F(field_0x586), F(field_0x588), F(field_0x58a), F(field_0x58c), F(field_0x58e),
    F(field_0x590),
}; }
namespace s378 { using T = obj_lp_class; constexpr Part all[] = {
    S(mActor, s7), F(field_0x570), F(field_0x571), F(field_0x572), F(field_0x573), F(field_0x574), F(field_0x576),
    F(field_0xad98), S(field_0xad9c, s2), F(field_0xada8), F(field_0xadac), F(field_0xadb0), F(field_0xadb1),
    F(field_0xadb2), F(field_0xadb3), F(field_0xadb4), F(field_0xadb5),
}; }
namespace s379 { using T = obj_tatigi_class; constexpr Part all[] = {
    S(mBase, s7), F(field_0x570), F(field_0x571), F(field_0x572), F(field_0x574), F(field_0x576), F(field_0x578),
    F(mTgNum), S(mStts, s12), F(field_0x1bbc), F(mModelLoaded),
}; }
namespace s380 { using T = tg_ss; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s381 { using T = obj_tatigi_class; constexpr Part all[] = {
    N(mTgs[0], 16, s380),
}; }
namespace s382 { using T = obj_rock_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mPatchRockNum), F(mRockSpacing), F(field_0x572), F(mPatchInitialized),
    F(mRockNum), S(mStts, s12), F(field_0x1bb8), F(mInitialized),
}; }
namespace s383 { using T = rock_ss; constexpr Part all[] = {
    K(Hit, mCollider),
}; }
namespace s384 { using T = obj_rock_class; constexpr Part all[] = {
    N(mRocks[0], 16, s383),
}; }
namespace s385 { using T = obj_wflag_class; constexpr Part all[] = {
    S(actor, s7), K(Morf, anm_p), K(Anm, kolin_btk), K(Anm, kolin_btp), F(unk_0x82c), F(field_0x82e), F(timers),
    F(unk_timer), F(counter), F(field_0x838),
}; }
namespace s386 { using T = obj_kage_class; constexpr Part all[] = {
    S(actor, s7), F(field_0x574), F(field_0x598), F(timers), F(field_0x59e), F(counter), F(field_0x5a4),
    F(field_0x5a8), K(Process, inko_child_id), F(field_0x5b0),
}; }
namespace s387 { using T = daObj_Kanban2_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(field_0x5dc, s2), S(field_0x5e8, s4), S(field_0x5ee, s4), S(field_0x5f4, s4),
    F(field_0x5fc), F(field_0x600), F(field_0x604), F(field_0x608), F(field_0x60a), F(mAction), F(mPrevAction),
    F(mMode), F(mPartFlags), F(field_0x620), F(field_0x624), F(field_0x626), F(field_0x627),
    F(mInvulnerabilityTimer), F(field_0x629), F(field_0x62a), F(field_0x62b), F(field_0x62c), F(field_0x62d),
    F(field_0x62e), S(mCcStts, s12), S(mCcSph, s50), S(mAtInfo, s13), F(field_0x9e4), F(field_0x9fe), F(mFlowID),
}; }
namespace s388 { using T = daObj_Kanban2_c; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s389 { using T = daObj_Suisya_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7),
}; }
namespace s390 { using T = daObj_Oiltubo_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBtk, s33), S(mCcStts, s12), S(mCcAtCyl, s24), S(mCcCoCyl, s24),
    K(Code, mProcess), F(mGroundHeight), F(mMode),
}; }
namespace s391 { using T = daObj_Oiltubo_c; constexpr Part all[] = {
    K(Hit, mCcAtCyl), K(Hit, mCcCoCyl),
}; }
namespace s392 { using T = daObj_Roten_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mBossLightRefDist), F(mWithinTime),
}; }
namespace s393 { using T = daObj_SSBase_c; constexpr Part all[] = {
    F(field_0x570), F(mFlowNodeNum), F(mValueNum),
}; }
namespace s394 { using T = daObj_SSItem_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(daObj_SSBase_c, field_0x570, s393), S(mStts, s12), S(mAtCyl, s24),
    S(mTgCyl, s24), S(field_0xA8C, s2), K(Code, mProcessFunc), S(field_0xAF0, s2), F(field_0xAFC), F(field_0xB00),
    K(Process, field_0xB04), F(padding), F(mEventType), F(field_0xB0E),
}; }
namespace s395 { using T = daObj_SSItem_c; constexpr Part all[] = {
    K(Hit, mAtCyl), K(Hit, mTgCyl),
}; }
namespace s396 { using T = obj_usaku_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x570), F(field_0x578),
}; }
namespace s397 { using T = daObj_Bed_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mGroundH), F(mType),
}; }
namespace s398 { using T = daObj_Nougu_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), N(mCcSph[0], 5, s50), F(mGroundH), F(mType),
}; }
namespace s399 { using T = daObj_Nougu_c; constexpr Part all[] = {
    K(Hit, mCcSph[0]), K(Hit, mCcSph[1]), K(Hit, mCcSph[2]), K(Hit, mCcSph[3]), K(Hit, mCcSph[4]),
}; }
namespace s400 { using T = daObj_Stick_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mSph, s50), F(mGroundHeight), F(mType),
}; }
namespace s401 { using T = daObj_Stick_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s402 { using T = daObj_Mie_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), F(mType), S(field_0x9d4, s2), S(field_0x9e0, s2),
    S(field_0x9ec, s4), F(field_0x9f4), F(field_0x9f8), F(field_0x9fc), F(field_0xa00), F(field_0xa04),
    F(field_0xa08), F(field_0xa0c), F(field_0xa10), F(field_0xa12), F(field_0xa14), F(field_0xa16), F(field_0xa18),
    F(field_0xa1c), F(field_0xa34), F(field_0xa40), F(field_0xa41), F(field_0xa42), F(field_0xa43), F(field_0xa44),
    F(field_0xa45), F(field_0xa46), F(field_0xa47), F(field_0xa48),
}; }
namespace s403 { using T = daObj_Mie_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s404 { using T = daObj_Sekizo_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5b0), F(field_0x5b1), F(field_0x5b2),
}; }
namespace s405 { using T = daObj_SMTile_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBrk, s34), N(field_0x590[0], 21, s2), N(field_0x68c[0], 21, s2),
    N(field_0x788[0], 42, s2), F(field_0x9d4), F(field_0xa28), F(field_0xa7c), F(mType), F(field_0xb29),
    F(field_0xb2a), F(field_0xb2b),
}; }
namespace s406 { using T = npc_du_class; constexpr Part all[] = {
    S(actor, s132),
}; }
namespace s407 { using T = npc_du_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s408 { using T = FlagJoint_c; constexpr Part all[] = {
    S(mJoint1, s4), S(mJoint2, s4), S(mJoint3, s4), F(mRv),
}; }
namespace s409 { using T = daObjFlag_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), N(mFlagJoints[0], 4, s408), S(mPos, s2), F(field_0x5dc), F(field_0x5e0),
    F(field_0x5e2), F(field_0x5e4), F(field_0x5e6), F(field_0x5e8), F(field_0x568),
}; }
namespace s410 { using T = FlagCloth_c; constexpr Part all[] = {
    S(mStts, s12), S(mSph, s50), F(field_0x52c), N(mPositions[0], 21, s2), F(field_0x63c), N(mNormals[0], 21, s2),
    F(field_0x73c), N(mNormalBacks[0], 21, s2), N(mVecs[0], 21, s2), F(mModelMtx[0]), F(mModelMtx[1]),
    F(mModelMtx[2]), F(mSpringRate), F(mWindRate), F(mDecayRate), F(mGravity), F(mTornado),
}; }
namespace s411 { using T = daObjFlag2_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), F(field_0x6f4), S(mFlagCloth, s410), F(field_0x1084),
    S(mFlagPosition, s2), F(mFlagValid), F(mFlagName),
}; }
namespace s412 { using T = FlagCloth_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s413 { using T = daObjFlag2_c; constexpr Part all[] = {
    K(Hit, mCyl), S(mFlagCloth, s412),
}; }
namespace s414 { using T = FlagCloth2_c; constexpr Part all[] = {
    S(mStts, s12), S(mSph, s50), F(field_0x52c), N(mPositions[0], 36, s2), F(field_0x6f0), N(mNormals[0], 36, s2),
    F(field_0x8b0), N(mNormalBacks[0], 36, s2), F(field_0xa70), F(mTexCoord[0]), F(mTexCoord[1]), F(mTexCoord[2]),
    F(mTexCoord[3]), F(mTexCoord[4]), F(mTexCoord[5]), F(mTexCoord[6]), F(mTexCoord[7]), F(mTexCoord[8]),
    F(mTexCoord[9]), F(mTexCoord[10]), F(mTexCoord[11]), F(mTexCoord[12]), F(mTexCoord[13]), F(mTexCoord[14]),
    F(mTexCoord[15]), F(mTexCoord[16]), F(mTexCoord[17]), F(mTexCoord[18]), F(mTexCoord[19]), F(mTexCoord[20]),
    F(mTexCoord[21]), F(mTexCoord[22]), F(mTexCoord[23]), F(mTexCoord[24]), F(mTexCoord[25]), F(mTexCoord[26]),
    F(mTexCoord[27]), F(mTexCoord[28]), F(mTexCoord[29]), F(mTexCoord[30]), F(mTexCoord[31]), F(mTexCoord[32]),
    F(mTexCoord[33]), F(mTexCoord[34]), F(mTexCoord[35]), N(mVecs[0], 36, s2), F(mModelMtx[0]), F(mModelMtx[1]),
    F(mModelMtx[2]), F(mSpringRate), F(mWindRate), F(mDecayRate), F(mGravity), F(mTornado),
}; }
namespace s415 { using T = daObjFlag3_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x57c), S(mFlagCloth, s414), F(field_0x1318), S(field_0x1320, s2),
    F(mFlagValid), F(mFlagName),
}; }
namespace s416 { using T = FlagCloth2_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s417 { using T = daObjFlag3_c; constexpr Part all[] = {
    S(mFlagCloth, s416),
}; }
namespace s418 { using T = daObjGOMIKABE_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mSwBit), F(mAction), F(field_0x5a2), S(mBaseScale, s2),
    N(mBreakPositions[0], 4, s2), N(mBreakOldPositions[0], 4, s2), N(mBreakAngles[0], 4, s4),
    N(field_0x628[0], 4, s2), N(mBreakSpeeds[0], 4, s2), N(mBreakRotationSpeeds[0], 4, s4), N(field_0x6a0[0], 4, s2),
    F(field_0x6d0), F(mStreamScales), F(field_0x6e4), S(mStts, s12), N(mSphs[0], 3, s50), F(field_0x139c),
}; }
namespace s419 { using T = daObjGOMIKABE_c; constexpr Part all[] = {
    K(Hit, mSphs[0]), K(Hit, mSphs[1]), K(Hit, mSphs[2]),
}; }
namespace s420 { using T = daPy_boomerangMove_c; constexpr Part all[] = {
    F(field_0x0), F(field_0x2), F(m_offsetY), F(m_offsetXZ),
}; }
namespace s421 { using T = daObjKABUTO_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), S(mCcStts, s12), S(mCcSph, s50),
    S(mBoomerangMove, s420), F(mAction), F(mMode), F(mTimers), F(mTargetSpeedXZ), F(mTargetSpeedY), F(mTargetAngleY),
    F(field_0x722), S(mWallAngle, s4), F(field_0x730), F(mDownAngleY), F(field_0x734), F(field_0x735), F(mLocation),
    F(mBoomerangHit), F(mScreenZ), F(mBufferZ), F(field_0x788), K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), F(field_0x794),
    F(field_0xa00), K(Morf, mpMorf),
}; }
namespace s422 { using T = daObjKABUTO_c; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s423 { using T = daObjCHO_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), S(mCcStts, s12), S(mCcSph, s50),
    S(mBoomerangMove, s420), F(mGroundPos), F(mAction), F(mMode), F(mTimers), F(mTargetSpeedXZ), F(mTargetSpeedY),
    F(mTargetAngleY), F(mScreenZ), F(mBufferZ), F(field_0x9a0), F(field_0x9ac), F(mPlaySpeed), S(mTargetPos, s2),
    K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), F(mLocation), F(mBoomerangHit), F(field_0xa5c), K(Morf, mpMorf),
}; }
namespace s424 { using T = daObjCHO_c; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s425 { using T = daObjKUW_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), S(mStts, s12), S(mSph, s50),
    S(mBoomerangMove, s420), F(field_0x97c), F(mAction), F(mSubAction), F(mTimers), F(mSpeedFTarget),
    F(mSpeedYTarget), F(mAngleTarget), F(field_0x992), S(field_0x99a, s4), F(field_0x9a0), F(field_0x9a2),
    F(field_0x9a4), K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), F(field_0x9b8), F(field_0x9bc), F(field_0x9c0),
    F(field_0x9c1), F(field_0x9c2), F(field_0xa54), K(Morf, mpMorf),
}; }
namespace s426 { using T = daObjKUW_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s427 { using T = daObjNAN_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), K(Morf, mMorf), K(Anm, mBrk), K(Anm, mBtk),
    S(mStts, s12), S(mSph, s50), S(mBoomerangMove, s420), F(field_0x7b4), K(Code, mAction), K(Code, mPrevAction),
    F(field_0x7d0), S(field_0x7d4, s4), S(field_0x7da, s4), F(field_0x7e0), F(field_0x7e2), F(field_0x7e4),
    F(field_0x7e8), F(field_0x7e6), F(field_0x7f8), F(field_0x7fa), F(field_0x7fb), F(field_0x7fc), F(field_0x7fd),
}; }
namespace s428 { using T = daObjNAN_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s429 { using T = daObjDAN_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), S(mCcStts, s12), S(mCcSph, s50),
    S(mBoomerangMove, s420), F(mGroundH), F(mAction), F(mMode), F(mTimer), F(mTargetSpeed), F(field_0x774),
    F(mTargetAngleY), F(field_0x77a), F(field_0x78a), F(field_0x78c), K(Anm, mpBrkAnm), K(Anm, mpBtkAnm),
    F(mScreenZ), F(mBufferZ), F(field_0x7a0), F(mLocation), F(mBoomerangHit), F(mBounceCount), F(field_0x840),
    K(Morf, mpMorf),
}; }
namespace s430 { using T = daObjDAN_c; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s431 { using T = daObjKAM_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), S(mStts, s12), S(mSphere, s50),
    S(mBoomerangMove, s420), F(field_0x97c), F(field_0x980), F(field_0x981), F(field_0x982), F(field_0x988),
    F(field_0x98c), F(field_0x990), F(field_0x992), S(field_0x99a, s4), F(field_0x9a0), F(mNormalYaw),
    F(field_0x9a4), F(field_0x9a8), F(field_0x9ac), K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), F(field_0x9b8),
    F(field_0x9bc), F(field_0x9c0), F(field_0x9c1), F(field_0x9c2), F(field_0xa44), K(Morf, mpMorfSO),
    F(field_0xa64),
}; }
namespace s432 { using T = daObjKAM_c; constexpr Part all[] = {
    K(Hit, mSphere),
}; }
namespace s433 { using T = daObjTEN_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), F(field_0x5e4), F(mAction), F(field_0x5e9),
    F(field_0x5ea), F(field_0x5f0), F(field_0x5f4), F(field_0x5f8), F(field_0x5fa), S(field_0x602, s4),
    F(field_0x608), F(field_0x60a), F(field_0x60c), F(field_0x60d), K(Anm, mBrk), K(Anm, mBtk), F(field_0x618),
    F(field_0x61c), F(field_0x624), S(mStts, s12), S(mSph, s50), S(mBoomerang, s420), F(field_0x7a8), F(field_0xa54),
    K(Morf, mMorf), F(field_0xa64),
}; }
namespace s434 { using T = daObjTEN_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s435 { using T = daObjARI_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), F(field_0x5e4), F(mAction), F(mMode), F(mTimer),
    F(field_0x5ec), F(field_0x5f0), F(mTargetAngleY), F(field_0x5f6), F(field_0x5fc), S(mWallAlignAngle, s4),
    S(mWallAngle, s4), F(field_0x60a), F(mLegAngleY), F(mDownAngleY), F(field_0x610), S(mTargetPos, s2),
    K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), F(mScreenZ), F(mBufferZ), F(mSex), F(mLocation), S(mCcStts, s12),
    S(mCcSph, s50), S(mBoomerangMove, s420), F(mBoomerangHit), K(Morf, mpMorf),
}; }
namespace s436 { using T = daObjARI_c; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s437 { using T = daObjKAG_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), K(Morf, mpModelMorf), K(Anm, mpBrkAnm),
    K(Anm, mpBtkAnm), S(mStts, s12), S(mSph, s50), S(mBoomerangMove, s420), S(field_0x808, s2), S(field_0x814, s4),
    F(field_0x81c), F(field_0x820), K(Code, mAction), K(Code, mPrevAction), F(field_0x83c), F(field_0x840),
    F(field_0x844), F(field_0x848), F(field_0x84c), F(field_0x84e), F(field_0x850), F(field_0x852), F(field_0x854),
    F(field_0x856), F(field_0x858), F(field_0x85a), F(field_0x85b), F(field_0x85c), F(field_0x85d), F(field_0x85e),
    F(field_0x85f),
}; }
namespace s438 { using T = daObjKAG_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s439 { using T = daObjBATTA_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), K(Morf, mpMorf), K(Anm, mBrk), K(Anm, mBtk),
    S(mStts, s12), S(mSph, s50), S(mBoomerangMove, s420), K(Code, mActionFunc), K(Code, mPrevActionFunc),
    F(field_0x9e8), F(field_0x9ec), F(mActionTimer), F(field_0x9f0), F(field_0x9f1), F(field_0x9f2), F(mSex),
}; }
namespace s440 { using T = daObjBATTA_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s441 { using T = daObjTOMBO_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), S(mStts, s12), S(mSph, s50),
    S(mBoomerangMove, s420), F(mIsHitByBoomerang), F(mAction), F(field_0x712), F(field_0x714), F(field_0x71c),
    F(field_0x720), F(field_0x724), F(field_0x726), S(field_0x73c, s2), K(Anm, mBrk), K(Anm, mBtk), F(field_0x750),
    F(field_0x754), F(field_0x75c), K(Morf, mpMorf),
}; }
namespace s442 { using T = daObjTOMBO_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s443 { using T = daObjKAT_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dInsect_c, field_0x56c, s351), F(field_0x7bc), F(field_0x7c0), F(field_0x7c1),
    S(field_0x7c2, s4), S(field_0x7c8, s2), F(field_0x7d4), F(field_0x7d8), F(field_0x7dc), F(field_0x7e0),
    F(field_0x7e2), F(field_0x7e8), S(field_0x7ea, s4), F(field_0x7f0), F(field_0x7f2), F(field_0x7f4),
    F(field_0x7f6), K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), F(field_0x800), F(field_0x804), F(field_0x808),
    F(field_0x80c), S(mStts, s12), S(mSph, s50), S(mBoomerangMove, s420), F(field_0x990), K(Morf, mpMorfSO),
    F(field_0xa70),
}; }
namespace s444 { using T = daObjKAT_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s445 { using T = daObjH_Saku_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a0), F(field_0x5a1), S(field_0x5a4, s2), S(field_0x5b0, s2),
    S(field_0x5bc, s4), F(field_0x5c4), F(field_0x5c8), S(field_0x5ca, s4), S(field_0x5d0, s4), S(field_0x5d6, s4),
    F(field_0x5dc), F(field_0x5dd), F(field_0x5de), S(field_0x5e0, s2), S(mStts, s12),
}; }
namespace s446 { using T = daObjYobikusa_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), S(mStts, s12), S(mCcCyl, s24), F(mGroundH), F(mJointScale),
    F(mNewLeafAmplitude), F(mPickLeafAmplitude), N(mLeafAngles[0], 3, s4), F(field_0x764), F(field_0x766),
    F(mNewLeafTick), F(mPickLeafTick), F(mPlayerDeltaAngle),
}; }
namespace s447 { using T = daObjYobikusa_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s448 { using T = daObjKazeNeko_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(field_0x72c, s2), F(field_0x738), F(field_0x73c),
    F(field_0x740), F(field_0x744), F(field_0x748), F(field_0x74a), F(field_0x74c), F(field_0x74e), F(field_0x750),
    F(field_0x752), F(field_0x753),
}; }
namespace s449 { using T = daObjKazeNeko_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s450 { using T = daObjKznkarm_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Code, mAction), F(mMode), F(field_0x7a8), F(field_0x7aa), F(field_0x7ac),
    F(field_0x7ae), F(field_0x7af), F(field_0x7b0), F(field_0x7b1),
}; }
namespace s451 { using T = daObjNameplate_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcDStts, s12), S(mCcDSph, s50), F(field_0x718), F(field_0x71C), F(field_0x720),
    F(field_0x722), F(field_0x724), F(field_0x726), F(mShowMessage), F(mMessageFlowId), F(field_0x778),
    F(field_0x77A), F(field_0x77C), F(field_0x77E),
}; }
namespace s452 { using T = daObjNameplate_c; constexpr Part all[] = {
    K(Hit, mCcDSph),
}; }
namespace s453 { using T = ClothJoint_c; constexpr Part all[] = {
    S(field_0x0, s2), S(field_0xc, s2), S(field_0x18, s2), S(field_0x24, s2), S(field_0x30, s4), F(field_0x36),
    F(field_0x37),
}; }
namespace s454 { using T = daObjOnCloth_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mBtkAnm), N(mClothJoints[0], 3, s453), F(field_0x650), F(field_0x658),
    F(field_0x688), F(field_0x68c),
}; }
namespace s455 { using T = daObjLndRope_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), N(mSphs[0], 13, s50), N(mPositions1[0], 13, s2),
    N(mPositions2[0], 13, s2), K(Process, mProcIds), S(mPos, s2), F(mScale), F(mSegmentLength), F(mFlag),
}; }
namespace s456 { using T = daObjLndRope_c; constexpr Part all[] = {
    K(Hit, mSphs[0]), K(Hit, mSphs[1]), K(Hit, mSphs[2]), K(Hit, mSphs[3]), K(Hit, mSphs[4]), K(Hit, mSphs[5]),
    K(Hit, mSphs[6]), K(Hit, mSphs[7]), K(Hit, mSphs[8]), K(Hit, mSphs[9]), K(Hit, mSphs[10]), K(Hit, mSphs[11]),
    K(Hit, mSphs[12]),
}; }
namespace s457 { using T = daObjItaRope_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(field_0x620, s2), F(field_0x62c), F(field_0x630), F(field_0x634),
    F(field_0x635), F(field_0x636),
}; }
namespace s458 { using T = daObjSakuita_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(field_0x71c, s2), S(field_0x728, s2),
    S(field_0x734, s2), F(field_0x740), S(field_0x744, s4), F(field_0x74a), F(field_0x74c),
}; }
namespace s459 { using T = daObjSakuita_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s460 { using T = LaundJoint_c; constexpr Part all[] = {
    S(mPos1, s2), S(mPos2, s2), S(mPos3, s2), S(mPos4, s2), S(mAngle, s4),
}; }
namespace s461 { using T = daObjLdy_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBtkAnm), S(mStts, s12), S(mCyl, s24), N(mJoints[0], 3, s460),
}; }
namespace s462 { using T = daObjLdy_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s463 { using T = daObjFchain_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x584), F(field_0x586), F(field_0x588), N(field_0x58c[0], 22, s2),
    N(field_0x694[0], 22, s2), N(field_0x79c[0], 22, s2), N(field_0x8a4[0], 22, s4),
}; }
namespace s464 { using T = daObjWchain_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mTopPos, s2), N(mChainPos[0], 16, s2), N(mChainSpeed[0], 16, s2),
    N(mChainAngle[0], 16, s4), F(mRide), F(mNowSwitch), F(mEnd), F(mRidePrev), F(mSw), F(mRepeatable), F(mReset),
    F(mDown), F(mHandleRotation), F(field_0x77e), F(mChainRotation), F(mPullLength), F(mInitOutLength),
    F(field_0x7a8), F(mRealRoofY), S(mRoofPos, s2),
}; }
namespace s465 { using T = daObjFPillar_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x570), S(mStts, s12), S(mCps, s99), F(field_0x90c), S(mCylScale, s2),
    S(field_0x948, s1), F(mAction), F(mActionTimer),
}; }
namespace s466 { using T = daObjFPillar_c; constexpr Part all[] = {
    K(Hit, mCps),
}; }
namespace s467 { using T = daObjFPillar2_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mBck), K(Anm, mBtk), S(mStts, s12), S(mCps, s99), S(field_0x944, s2),
    S(field_0x950, s2), F(mActionTimer), F(field_0x97a), F(field_0x97c), F(mInitAngles), F(mAction),
    F(mPipeFireRate), F(mPipeFireDirectionalSpeed), F(mPipeFireScale), F(mPipeFireLifeTime), S(mYoganScale, s2),
    S(mSoundPos, s2), F(mSoundDir), F(mFirePipeTimer),
}; }
namespace s468 { using T = daObjFPillar2_c; constexpr Part all[] = {
    K(Hit, mCps),
}; }
namespace s469 { using T = daObjIBone_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(mCyl2, s24), F(field_0x828),
}; }
namespace s470 { using T = daObjIBone_c; constexpr Part all[] = {
    K(Hit, mCyl), K(Hit, mCyl2),
}; }
namespace s471 { using T = daObjStopper_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x5a0), S(field_0x7c4, s12), S(field_0x800, s24), F(mAction),
    F(field_0x93d), F(field_0x93e), F(mEventIDs), F(mMapToolIDs), F(field_0x94d), F(field_0x94e), F(field_0x94f),
    F(field_0x950), F(field_0x954), F(field_0x956), F(field_0x958), F(field_0x95c), F(field_0x95d), F(field_0x95e),
    F(field_0x95f), F(field_0x960), F(field_0x962), F(field_0x964), F(field_0x968), F(field_0x96c), F(field_0x970),
    F(field_0x974), F(field_0x978), F(field_0x97c), F(field_0x97e), F(field_0x980), F(field_0x982), F(field_0x9e8),
    F(field_0x9ea), F(field_0x9ec), F(field_0x9ee), S(field_0x9f0, s4), F(field_0x9f6), F(field_0x9f8),
    F(field_0x9fa), F(field_0x9fc),
}; }
namespace s472 { using T = daObjStopper_c; constexpr Part all[] = {
    K(Hit, field_0x800),
}; }
namespace s473 { using T = daObjMHole_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBrkAnm), K(Anm, mpBtk1Anm), K(Anm, mpBtk2Anm), S(mStts, s12),
    S(mCps, s99), F(mIsOn), F(field_0x701), F(mKind),
}; }
namespace s474 { using T = daObjMHole_c; constexpr Part all[] = {
    K(Hit, mCps),
}; }
namespace s475 { using T = daObjWPndlm_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mSph, s50), N(field_0x6e8[0], 2, s50), F(field_0x958),
    F(field_0x95a), F(field_0x95c),
}; }
namespace s476 { using T = daObjWPndlm_c; constexpr Part all[] = {
    K(Hit, mSph), K(Hit, field_0x6e8[0]), K(Hit, field_0x6e8[1]),
}; }
namespace s477 { using T = daWdStick_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(misCarrying), S(field_0x57c, s2), F(field_0x588), S(field_0x594, s2),
    S(mStts, s12), S(mSph1, s50), S(mSph2, s50), S(field_0xa64, s2), S(field_0xa70, s2), S(field_0xa7c, s2),
    S(field_0xa88, s2), S(field_0xa94, s2), S(field_0xaa0, s2), F(field_0xaac), F(field_0xaad), F(field_0xaae),
    F(field_0xab0), S(field_0xab4, s2), S(field_0xac0, s2), S(field_0xacc, s2), S(field_0xad8, s2), F(field_0xaf4),
}; }
namespace s478 { using T = daWdStick_c; constexpr Part all[] = {
    K(Hit, mSph1), K(Hit, mSph2),
}; }
namespace s479 { using T = daStairBlock_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), N(mBckAnm[0], 10, s31), F(mHit), S(mStts, s12), N(mSpheres[0], 10, s50),
}; }
namespace s480 { using T = daStairBlock_c; constexpr Part all[] = {
    K(Hit, mSpheres[0]), K(Hit, mSpheres[1]), K(Hit, mSpheres[2]), K(Hit, mSpheres[3]), K(Hit, mSpheres[4]),
    K(Hit, mSpheres[5]), K(Hit, mSpheres[6]), K(Hit, mSpheres[7]), K(Hit, mSpheres[8]), K(Hit, mSpheres[9]),
}; }
namespace s481 { using T = daFireWood_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x568), S(mCcStts, s12), S(mCcCyl, s24), S(mFlamePos, s2), F(mIsSwitch),
    F(mIsLit), F(mFlameType), S(mLightPos, s2), F(mSwWaitTime),
}; }
namespace s482 { using T = daFireWood_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s483 { using T = daGpTaru_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mMode), F(mIsPrevCarry), S(field_0x57c, s2), S(field_0x588, s2),
    S(field_0x594, s2), F(mIsPrevInWater), S(mCcStts, s12), S(mCcCyl, s24), F(mExploTimer), F(field_0x938),
    S(field_0x93c, s4), F(field_0x944), F(mExplosionRange), F(field_0x954), F(field_0x955), F(mExploWindStrength),
    F(field_0x9a8),
}; }
namespace s484 { using T = daGpTaru_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s485 { using T = daKiPot_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x568), F(mMode), F(field_0x575), F(field_0x576),
}; }
namespace s486 { using T = daObjSwChain_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mSph1, s50), S(mSph2, s50), F(mHookshotLength), F(field_0xa5e),
    F(field_0xa60), F(field_0xa61), F(mCarry), F(mChainID), F(mOutNum), F(mChainNum), F(mHookShotLength),
    F(field_0xa67), F(field_0xa68), F(field_0xa69), F(field_0xa6a), F(field_0xa6b), F(field_0xa6c), F(field_0xa6d),
    F(field_0xa6e), F(field_0xa70), S(field_0xa78, s2), F(field_0xa84), F(pow), F(field_0xa94), F(mRatio),
    F(field_0xa9c), F(field_0xa9d), F(field_0xa9e),
}; }
namespace s487 { using T = daObjSwChain_c; constexpr Part all[] = {
    K(Hit, mSph1), K(Hit, mSph2),
}; }
namespace s488 { using T = daObjSMark_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), F(cullMtx[0]), F(cullMtx[1]), F(cullMtx[2]),
}; }
namespace s489 { using T = daLv3Candle_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mType), S(mStts, s12), S(mSph, s50), S(mTorchPos, s2), F(field_0x6f8),
    S(mLightPos, s2), F(mIsLit), F(mIntensity), F(mTgHit),
}; }
namespace s490 { using T = daLv3Candle_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s491 { using T = daItemBase_c; constexpr Part all[] = {
    K(Anm, mpBtkAnm), K(Anm, mpBpkAnm), K(Anm, mpBrkAnm), K(Anm, mpBckAnm), K(Anm, mpBtpAnm), S(mCcStts, s12),
    S(mCcCyl, s24), F(mItemBitNo), F(m_timer), F(m_get_timer), F(m_itemNo), F(field_0x92b), F(mDisplayItemNo),
}; }
namespace s492 { using T = daObjZCloth_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(daItemBase_c, mpBtkAnm, s491),
}; }
namespace s493 { using T = daItemBase_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s494 { using T = daObjZCloth_c; constexpr Part all[] = {
    B(daItemBase_c, mCcCyl, s493),
}; }
namespace s495 { using T = daSwLBall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Process, mProcIds), F(mRunTimer), F(mAction), F(field_0x572),
    F(mIsActorCarrying), F(mIsPulled),
}; }
namespace s496 { using T = daSwBall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Process, mBallIDs), F(mTimer), F(mAction), F(mMode), F(mIsBallCarry),
    F(field_0x593), K(Process, field_0x59c),
}; }
namespace s497 { using T = daObjLv4Gear_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mTarget), F(mSpeed), F(mRotation), K(Process, mSwActorID), F(mCount), F(mType),
}; }
namespace s498 { using T = daObjWStatue_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(daItemBase_c, mpBtkAnm, s491), K(Process, mItemId), F(field_0x930), F(mStaffIdx),
    F(mStatus), F(mShouldBoundSEPlay), F(field_0x93a), F(mRespawnTimer), S(field_0x93c, s2), F(mEventIdx),
    F(mBoundSETimer),
}; }
namespace s499 { using T = daObjWStatue_c; constexpr Part all[] = {
    B(daItemBase_c, mCcCyl, s493),
}; }
namespace s500 { using T = daObjFan_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(field_0x5b0, s12), N(field_0x5ec[0], 4, s50), F(field_0xacc), F(field_0xace),
    F(field_0xad0), F(field_0xad4), S(field_0xad8, s2),
}; }
namespace s501 { using T = daObjFan_c; constexpr Part all[] = {
    K(Hit, field_0x5ec[0]), K(Hit, field_0x5ec[1]), K(Hit, field_0x5ec[2]), K(Hit, field_0x5ec[3]),
}; }
namespace s502 { using T = daObjIceLeaf_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), K(Anm, mpBck), F(mMode), F(mAction), F(mEvId),
    F(field_0x92b), F(mEventID), F(mRide), F(mDeleteActor), F(mBreakEffect), S(mFallSEPos, s2),
    S(mFallStartSEPos, s2),
}; }
namespace s503 { using T = daObjIceLeaf_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s504 { using T = daZrTuraRc_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStatus, s12), S(mCcSph, s50), F(mMode), F(field_0x6e9), F(mScaleF),
}; }
namespace s505 { using T = daZrTuraRc_c; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s506 { using T = daWindStone_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x58c[0]), F(field_0x58c[1]), F(field_0x58c[2]), F(field_0x5bc),
    F(field_0x5c4),
}; }
namespace s507 { using T = daSmWStone_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mGroundH), F(mMode), F(mDelete),
}; }
namespace s508 { using T = daSCannonCrs_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mPortalWaitPos, s2), S(mBck, s31), S(mBtk, s33), F(mTalkRangeSqDist),
    F(mStaffId), F(mWarpQuakeTimer), F(mVoiceTimer), F(mEffectJointNo), F(mCenterJointNo), F(mEvtIdx), F(mMode),
    F(field_0x64F), F(field_0x651), F(field_0x652),
}; }
namespace s509 { using T = daBubbPilar_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), F(field_0x728), F(mMode), F(mSw), F(mArg0), F(mIsSw),
    F(mModelMode), F(field_0x72e),
}; }
namespace s510 { using T = daBubbPilar_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s511 { using T = daPoTbox_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBck, s31), S(mBtk, s33), S(mBrk, s34), F(mMode), F(field_0x605), F(mStat),
    F(mIsSwitch),
}; }
namespace s512 { using T = daObjTMoon_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x574), F(field_0x576),
}; }
namespace s513 { using T = daObjGWall_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBtkAnm), F(mEventBit1), F(mEventBit2), F(mMatIdx),
}; }
namespace s514 { using T = daObjProp_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mArg),
}; }
namespace s515 { using T = daCstatue_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Morf, mpMorf), S(mAnim1, s33), S(mAnim2, s34), S(mStts, s12), S(mCyl1, s24),
    S(mPaPo, s36), F(mReverb), F(mType), F(mParam0), F(mCurrentAnim), F(mMoveMode), F(mWarpMode), F(mParam1),
    F(mDemoMode), F(mParam2), F(mBossAtGndHit), F(unused), F(mDemoTimer), F(mTimer1), F(mStateFlg0), S(mSomePos, s2),
    F(mControlDistanceOffset), F(mTargetFrame), S(mLinkPos, s2), S(mWarpTarget, s2), S(mBallPos, s2),
}; }
namespace s516 { using T = daCstatue_c; constexpr Part all[] = {
    K(Hit, mCyl1),
}; }
namespace s517 { using T = daObjSwBallA_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), K(Anm, field_0x588), K(Process, field_0x58c),
    F(field_0x5ac), F(field_0x5ad), F(field_0x5ae), F(field_0x5af), F(field_0x5b7), F(field_0x5c0), F(field_0x5c4),
    F(field_0x5c5), F(field_0x5c6), F(field_0x5c8),
}; }
namespace s518 { using T = daObjSwBallB_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(dEvLib_callback_c, _C, s9), K(Anm, field_0x588), K(Process, field_0x58c),
    F(field_0x594), F(field_0x595), F(field_0x596), F(field_0x597), F(field_0x599), K(Process, field_0x59c),
    F(field_0x5a0), F(field_0x5a1), F(field_0x5a2), F(field_0x5a4), F(field_0x5a6), K(Process, field_0x5a8),
    F(field_0x5ac), F(field_0x5ad),
}; }
namespace s519 { using T = daObjSnowSoup_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mFirewoodPos, s2), S(mBubblePos, s2), F(mState),
}; }
namespace s520 { using T = daObjNagaisu_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12),
}; }
namespace s521 { using T = daObjIsuChild_c; constexpr Part all[] = {
    K(Hit, mCcCyl[0]), K(Hit, mCcCyl[1]),
}; }
namespace s522 { using T = daObjNagaisu_c; constexpr Part all[] = {
    N(mChild[0], 60, s521),
}; }
namespace s523 { using T = daObjRCircle_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mBrk, s34), S(mBtk, s33), F(mSwitch),
}; }
namespace s524 { using T = daObjHFtr_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), N(mCyls[0], 2, s24),
}; }
namespace s525 { using T = daObjHFtr_c; constexpr Part all[] = {
    K(Hit, mCyls[0]), K(Hit, mCyls[1]),
}; }
namespace s526 { using T = daObjHBarrel_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24),
}; }
namespace s527 { using T = daObjHBarrel_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s528 { using T = daObjCrystal_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mJointID),
}; }
namespace s529 { using T = daObjSwBallC_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, field_0x574), F(field_0x578), F(field_0x57c), F(field_0x57e),
    F(field_0x57f), F(field_0x580), F(field_0x581), F(field_0x582), F(field_0x583), F(field_0x584), F(field_0x585),
    F(field_0x586), F(field_0x587), F(field_0x588),
}; }
namespace s530 { using T = daObjHata_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), N(jnt_angle[0], 3, s4), F(field_0x58c), F(field_0x598), F(field_0x5a4),
    F(field_0x5b0), F(field_0x5bc), F(field_0x5bf),
}; }
namespace s531 { using T = daObjToaruMaki_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7),
}; }
namespace s532 { using T = e_ai_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5b8), F(field_0x5b9), F(field_0x5ba),
    S(unk_0x5bc, s2), K(Anm, m_brk), F(field_0x5cc), K(Morf, m_modelMorf), F(field_0x678), F(field_0x67c), F(m_anm),
    F(field_0x688), F(m_lifetime), F(m_action), F(m_mode), F(field_0x692), F(field_0x694), F(field_0x696),
    F(m_swbit), S(unk_0x69c, s2), F(field_0x6a8), F(m_angleToPlayer), F(m_playerDist), F(m_timers),
    F(m_invulnerabilityTimer), F(field_0x6ba), F(field_0x6bc), F(field_0x6c0), F(field_0x6C4), S(m_ccAtStts, s12),
    S(m_ccShieldStts, s12), S(m_ccAtSph, s50), S(m_ccShieldSph, s50), S(m_ccCyl, s24), S(m_atInfo, s13),
    F(field_0xd28), F(m_hitCount), F(field_0xd34), F(field_0xd38), F(field_0xD3C),
}; }
namespace s533 { using T = e_ai_class; constexpr Part all[] = {
    K(Hit, m_ccAtSph), K(Hit, m_ccShieldSph), K(Hit, m_ccCyl),
}; }
namespace s534 { using T = e_gs_class; constexpr Part all[] = {
    S(enemy, s320), F(mode), F(arg0), F(arg1), F(field_0x5B8), K(Morf, model_morf), F(anm), F(opacity), F(lifetime),
    F(action), F(player_dist), F(angle_to_player), F(timers), F(field_0x692), S(atInfo, s13),
}; }
namespace s535 { using T = e_gob_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), F(mAnm), F(mCounter),
    F(mAction), F(mMode), S(field_0x65c, s2), F(field_0x668), F(mPlayerAngleDist), F(mPlayerDist), F(field_0x670),
    F(mTimers), F(mDamageInvulnerabilityTimer), F(field_0x680), F(field_0x684), F(field_0x688), F(field_0x68C),
    S(field_0x690, s2), F(field_0x69c), F(field_0x6a0), F(field_0x6a2), F(mBodyRotZ), F(mBodyRotY), F(field_0x6a8),
    F(field_0x6aa), F(field_0x6ab), F(field_0x6ac), F(mHeadRotY), F(mHeadRotZ), F(field_0x6b2), F(field_0x6b4),
    F(field_0x6b6), S(field_0x6b8, s2), F(field_0x6c4), F(field_0x6c6), F(field_0x6ce), F(field_0x6d6),
    F(field_0x6d8), F(field_0x6d9), F(field_0x6da), S(field_0x6dc, s2), S(field_0x6e8, s2), S(field_0x6f4, s4),
    S(mCcStts, s12), S(mAtSph, s50), S(field_0xa88, s50), S(mCcSph, s50), S(mAtInfo, s13), F(field_0xd1c),
    F(field_0xd1d), F(field_0xd1e), F(field_0xd1f), F(field_0xd20), F(mPlayerCutLRC), S(field_0xd24, s2),
    F(mDemoCamMode), F(mDemoCamTimer), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), S(mDemoCamEyeTarget, s2),
    S(mDemoCamCenterTarget, s2), S(mDemoCamEyeSpd, s2), S(mDemoCamCenterSpd, s2), F(mDemoCamFovy), F(field_0xd88),
    F(field_0xd8c), F(field_0xd90),
}; }
namespace s536 { using T = e_gob_class; constexpr Part all[] = {
    K(Hit, mAtSph), K(Hit, field_0xa88), K(Hit, mCcSph),
}; }
namespace s537 { using T = e_dd_class; constexpr Part all[] = {
    S(actor, s320), F(field_0x5b4), F(field_0x5b5), F(field_0x5b6), K(Path, mpPath), F(field_0x5bc), F(field_0x5bd),
    K(Morf, mpModelMorf), K(Anm, mpBrkAnms[0]), K(Anm, mpBrkAnms[1]), K(Anm, mpBrkAnms[2]), K(Anm, mpBrkAnms[3]),
    K(Anm, mpBrkAnms[4]), F(field_0x67c), F(field_0x680), F(mAnm), F(field_0x688), F(mAction), F(field_0x68c),
    S(field_0x690, s2), F(field_0x69c), F(field_0x69e), F(field_0x6a0), F(field_0x6a4), F(field_0x6a8),
    F(field_0x6aa), F(field_0x6b2), F(field_0x6b8), F(field_0x6ba), F(field_0x6bc), F(field_0x6be), F(field_0x6c0),
    F(field_0x6c4), F(field_0x6c8), F(field_0x6d0), F(field_0x6d1), F(field_0x6d2), F(field_0x6d3), F(field_0x6d4),
    S(field_0x6d6, s4), S(field_0x6dc, s2), S(mStts, s12), S(mFireSph, s50), N(field_0xa74[0], 3, s50),
    S(mAtInfo, s13), S(field_0xe40, s2), S(field_0xe4c, s2), F(field_0xe58), F(field_0xe59), F(field_0xe5a),
    F(field_0xe5b), F(field_0xe5c), F(field_0xe64), F(field_0xe84), F(field_0xe90),
}; }
namespace s538 { using T = e_dd_class; constexpr Part all[] = {
    K(Hit, mFireSph), K(Hit, field_0xa74[0]), K(Hit, field_0xa74[1]), K(Hit, field_0xa74[2]),
}; }
namespace s539 { using T = e_dn_class; constexpr Part all[] = {
    S(actor, s320), F(mode), F(arg0), F(arg1), F(arg2), F(arg3), S(field_0x5bc, s2), S(field_0x5c8, s2),
    F(cur_angle_y_target), F(field_0x5d6), F(field_0x5d8), K(Morf, anm_p), F(anm_no), F(field_0x694),
    S(skull_trans, s2), S(field_0x6a4, s2), F(skull_y_rot), F(skull_x_rot), F(death_flag), F(color),
    F(frame_counter), F(action), F(pl_dir), F(search_angle_y), F(search_angle_x), F(pl_range), F(timer),
    F(invulnerability_timer), F(unk_timer_1), F(unk_timer_2), F(tail_at_sph_flag), F(at_chk_flag),
    F(at_sph_center_flag), F(guard_flag), F(field_0x6f2), F(field_0x6f3), F(field_0x6f4), F(field_0x6f6),
    F(field_0x6f8), F(field_0x6fa), F(field_0x6fc), F(field_0x6fe), F(field_0x700), F(field_0x701), F(field_0x704),
    F(field_0x708), F(field_0x70c), F(field_0x70e), F(field_0x710), S(field_0x711, s2), F(cur_pos_y_offset),
    S(field_0x724, s4), S(field_0x72a, s4), S(field_0x730, s4), F(unk_timer_3), F(left_right_flag), S(find_pos, s2),
    F(learn), F(field_0x748), F(field_0x74c), F(field_0x750), F(field_0x754), F(field_0x758), F(field_0x75c),
    F(field_0x760), N(field_0x762[0], 11, s4), N(field_0x7a4[0], 11, s4), F(field_0x7e8), F(field_0x7ec),
    F(jnt_waist_z_rot), F(jnt_arml1_z_rot_offset), F(jnt_arml2_z_rot_offset), F(jnt_armr1_z_rot_offset),
    F(jnt_armr2_z_rot_offset), F(jnt_legl1_y_rot), F(field_0x7fc), F(field_0x802), F(death_jnt_rot),
    F(death_jnt_rot_counter), N(field_0x80e[0], 4, s4), F(jnt_tail_y_rot_offset), F(unk_timer_4), F(angle_y_offset),
    F(unk_counter_1), F(snap_angle_y_flag), S(field_0x830, s4), S(field_0x836, s4), F(field_0x83c), F(unk_timer_5),
    F(unk_counter_2), F(field_0xa5c), S(stts, s12), N(cc_sph[0], 3, s50), S(at_sph, s50), S(tate_sph, s50),
    S(at_info, s13), F(status), F(unk_timer_6), F(field_0x10e0), F(set_smoke_flag), F(field_0x10f0), F(field_0x1100),
}; }
namespace s540 { using T = e_dn_class; constexpr Part all[] = {
    K(Hit, cc_sph[0]), K(Hit, cc_sph[1]), K(Hit, cc_sph[2]), K(Hit, at_sph), K(Hit, tate_sph),
}; }
namespace s541 { using T = e_s1_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mRoofSpawn), F(mPrm1), F(mGroupID), F(mSwBit),
    F(mEntryNo), K(Path, mpPath), F(mCurrentPathPointNo), F(mPathDirection), S(mPathTargetPos, s2), F(mTargetAngle),
    K(Morf, mpMorf), F(mAnm), F(field_0x5DC), F(mCounter), F(mAction), F(mMode), F(mTimers),
    F(mHitInvincibilityTimer), F(field_0x6aa), F(field_0x6ac), F(field_0x6b0), F(field_0x6b2), F(field_0x6B4),
    F(field_0x6b6), F(mIsSlowAttack), F(field_0x6b9), F(field_0x6ba), F(field_0x6bb), S(mCcStts, s12),
    N(mCcSph[0], 3, s50), S(mCcAtSph, s50), S(mAtInfo, s13), F(mDemoMode), F(mDemoTimer), S(mDemoCamEye, s2),
    S(mDemoCamCenter, s2), F(field_0x3054), F(field_0x3058), F(mDemoCamBank), F(field_0x3060), F(mSearchRange),
    F(field_0x3068), F(field_0x306c), F(field_0x306D),
}; }
namespace s542 { using T = e_s1_class; constexpr Part all[] = {
    K(Hit, mCcSph[0]), K(Hit, mCcSph[1]), K(Hit, mCcSph[2]), K(Hit, mCcAtSph),
}; }
namespace s543 { using T = e_mf_class; constexpr Part all[] = {
    S(actor, s320), F(field_0x5b4), F(field_0x5b6), F(field_0x5b7), F(field_0x5b8), F(field_0x5b9),
    S(field_0x5bc, s2), S(field_0x5c8, s2), F(field_0x5d4), F(field_0x5d6), F(field_0x5d8), K(Morf, mpModelMorf),
    F(mAnmID), F(field_0x690), F(field_0x6a4), F(field_0x6a8), F(field_0x6ac), F(mAction), F(mPlayerDistance),
    F(mYAngleToPlayer), F(mXAngleToPlayer), F(field_0x6b8), F(field_0x6c0), F(field_0x6c8), F(field_0x6ca),
    F(field_0x6cc), F(field_0x6ce), F(field_0x6cf), F(field_0x6d0), F(field_0x6d1), F(field_0x6d2), F(field_0x6d3),
    F(field_0x6d4), F(field_0x6d5), F(field_0x6d6), F(field_0x6d8), F(field_0x6da), F(field_0x6dc), F(field_0x6de),
    F(field_0x6e0), F(field_0x6e1), F(field_0x6e4), F(field_0x6e8), F(field_0x6ec), F(field_0x6ee), F(field_0x6f0),
    F(field_0x6f1), F(field_0x700), S(field_0x704, s4), S(field_0x70a, s4), S(field_0x710, s4), F(field_0x716),
    F(field_0x717), S(field_0x718, s2), F(field_0x724), F(field_0x728), F(field_0x72c), F(field_0x730),
    F(field_0x734), F(field_0x738), F(field_0x73c), F(field_0x740), N(field_0x742[0], 11, s4),
    N(field_0x784[0], 11, s4), F(field_0x7c8), F(field_0x7cc), F(field_0x7d0), F(field_0x7d2), F(field_0x7d4),
    F(field_0x7d6), F(field_0x7d8), F(field_0x7da), F(field_0x7dc), F(field_0x7e2), F(field_0x7ea), F(field_0x7ec),
    N(field_0x7ee[0], 4, s4), F(field_0x806), F(field_0x808), F(field_0x80a), F(field_0x80c), F(field_0x80e),
    F(field_0x810), F(field_0x812), F(field_0x814), S(field_0x816, s4), F(field_0x81c), F(field_0x820),
    F(field_0x822), F(field_0xa3c), S(mStts, s12), N(field_0xa7c[0], 3, s50), S(field_0xe24, s50),
    S(field_0xf5c, s50), S(mAtInfo, s13), F(field_0x10b8), F(field_0x10b9), F(field_0x10ba), F(field_0x10bb),
    F(field_0x10c0), F(field_0x10c4), F(field_0x10d0), F(field_0x10d8),
}; }
namespace s544 { using T = e_mf_class; constexpr Part all[] = {
    K(Hit, field_0xa7c[0]), K(Hit, field_0xa7c[1]), K(Hit, field_0xa7c[2]), K(Hit, field_0xe24), K(Hit, field_0xf5c),
}; }
namespace s545 { using T = e_sg_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mArg0), F(mTimers), F(mInvincibilityTimer),
    F(mInitTimer), F(mRandomSeed), F(mAction), F(mMode), F(mIdleMoveBound), F(mSearchBound), S(mTargetPos, s2),
    F(field_0x684), F(mPlayerAngle), F(mPlayerDist), F(mTargetDist), F(mTargetSpeed), F(mStepSpeed), F(mSwimAngle),
    F(mSwimAngleSpeed), F(mJoints), F(mJointYRot), F(mJointSpeed), F(mJointAngle), F(field_0x6b4), F(mGroundY),
    F(mKamuSpeed), F(mRotation), F(mRotationTarget), F(mStickIdx), F(mKamuTimer), F(field_0x6C6),
    K(Process, mTargetActorID), S(mStts, s12), S(mSph, s50), S(mAtInfo, s13), F(mAttackCollistion),
    F(mCollisionResponse), F(mInactive), F(mWaterSplash), F(field_0xaa8),
}; }
namespace s546 { using T = e_sg_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s547 { using T = e_bs_class; constexpr Part all[] = {
    S(enemy, s320), F(mode), F(prm0), F(prm1), F(field_0x5B8), F(field_0x5c8), K(Morf, modelMorf), F(anm),
    K(Morf, weponModelMorf), F(counter), F(action), F(player_dist), F(angleY_to_player), F(angleX_to_player),
    F(pl_recognize_dist), F(appear_range), F(field_0x690), F(timers), F(invulnerabilityTimer), F(is_wep_attack),
    F(field_0x6a7), F(field_0x6a8), F(field_0x6aa), F(head_rot_y), F(field_0x6ae), F(head_rot_z), F(field_0x6b2),
    F(field_0x6b4), F(field_0x6b8), F(field_0x6bc), F(field_0x6BE), S(field_0x6c8, s2), F(field_0x6D4),
    S(ccStts, s12), N(ccSph[0], 2, s50), S(atSph, s50), S(atInfo, s13),
}; }
namespace s548 { using T = e_bs_class; constexpr Part all[] = {
    K(Hit, ccSph[0]), K(Hit, ccSph[1]), K(Hit, atSph),
}; }
namespace s549 { using T = e_sf_class; constexpr Part all[] = {
    S(actor, s320), F(mActionPhase), F(mWaitType), F(arg1), F(mType), F(arg3), F(mSwBit), F(field_0x5c0),
    S(field_5c4, s2), F(mAngleYOffset), K(Morf, mpModelMorf), F(mAnm), F(mFrameCounter), F(mAction),
    F(mPlayerDistanceXZ), F(mPlayerAngleY), F(mPlayerAngleX), F(mRecognizeDist), F(mTimers),
    F(mInvulnerabilityTimer), F(mColor), F(field_0x6a8), F(mHitCheckFlag), F(field_0x6aa), F(field_0x6ab),
    F(mCoSetBitFlag), F(field_0x6ad), F(field_0x6ae), F(mHeadAngleY), F(mHeadAngleX), F(mTargetHeadAngleX),
    F(mHeadAngleZ), F(mHeadBobAngleY), F(mTargetHeadBobAngleY), F(field_0x6bc), F(field_0x6c0), F(field_0x6c4),
    F(mHitDirectionY), F(field_0x6ca), S(field_0x6d4, s2), F(field_0x6e0), S(field_0x6e4, s4), S(field_0x6ea, s4),
    S(field_0x6f0, s4), F(field_0x6f6), S(field_0x6f8, s2), F(field_0x704), S(field_0x708, s4), S(field_0x70e, s4),
    F(field_0x714), F(mUnkTimer1), F(mUnkTimer2), S(mStts, s12), N(mCcSphs[0], 3, s50), S(mAtSph, s50),
    S(mTateSph, s50), S(mAtInfo, s13), F(mIsFirstSpawn), F(field_0xfad), F(field_0xfb8), F(field_0xfc4),
    F(field_0xfcc), F(mDemoMode), F(field_0xfda), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), F(mDemoCamFovy),
    F(field_0xff8), F(field_0xffc),
}; }
namespace s550 { using T = e_sf_class; constexpr Part all[] = {
    K(Hit, mCcSphs[0]), K(Hit, mCcSphs[1]), K(Hit, mCcSphs[2]), K(Hit, mAtSph), K(Hit, mTateSph),
}; }
namespace s551 { using T = e_sh_class; constexpr Part all[] = {
    S(enemy, s320), F(field_0x5b4), K(Morf, mAnm_p), F(mCurAnm), F(field_0x66c), F(field_0x670), F(field_0x674),
    F(field_0x676), F(field_0x678), S(field_0x67c, s2), F(field_0x688), F(field_0x68a), F(field_0x68c),
    F(field_0x690), F(field_0x694), F(field_0x698), F(field_0x6a0), F(field_0x6a4), F(field_0x6a8), F(field_0x6aa),
    F(field_0x6ac), F(field_0x6ae), F(field_0x6b0), F(field_0x6b2), F(field_0x6b4), F(field_0x6b8), F(field_0x6bc),
    F(field_0x6c0), S(mStts, s12), N(mSphArr[0], 2, s50), S(mSph2, s50), S(mAtInfo, s13), F(field_0xce8),
    F(field_0xce9), F(field_0xcea), F(field_0xceb), F(field_0xcec), F(field_0xcfc), F(mInitState),
}; }
namespace s552 { using T = e_sh_class; constexpr Part all[] = {
    K(Hit, mSphArr[0]), K(Hit, mSphArr[1]), K(Hit, mSph2),
}; }
namespace s553 { using T = daE_DF_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mAction), F(mEatObjType), F(mEatStep),
    S(mChaseAngle, s4), F(mCarryType), F(mMoguCount), F(mTimer), F(mAnim), F(mTargetAngle), F(mInvincibilityTimer),
    K(Morf, mpMorfSO), F(field_0x5d4), S(mStts, s12), S(mCyl, s24), S(mAtInfo, s13), F(mArg0), S(mCenterPos, s2),
    S(mEyePos, s2), F(mFovY),
}; }
namespace s554 { using T = daE_DF_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s555 { using T = daE_GM_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), S(mStts, s12), S(mSph, s50), S(mAtInfo, s13),
    K(Morf, mpModelMorf), S(field_0xa10, s2), S(field_0xa1c, s4), K(Code, mAction), K(Code, mOldAction), F(mMode),
    F(field_0xa40), F(field_0xa44), F(mColor), F(field_0xa4c), F(field_0xa50), F(field_0xa54), F(field_0xa5c),
    F(field_0xa5e), F(field_0xa60), F(field_0xa62), F(field_0xa64), F(field_0xa66), F(field_0xa68), F(field_0xa69),
    F(field_0xa6a), F(field_0xa6b), F(field_0xa6c), F(field_0xa6d), F(field_0xa6e), F(mType), F(mSwBit),
    F(field_0xa71), F(field_0xa72), F(mRandIndex), F(field_0xa74), F(field_0xa75), F(field_0xa76), F(field_0xa77),
}; }
namespace s556 { using T = daE_GM_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s557 { using T = daE_MD_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mAction), F(mType), F(mInvulnerabilityTimer),
    F(mAnm), F(field_0x5bc), F(field_0x5C0), F(field_0x5c8), F(field_0x5ca), F(field_0x5cc), F(field_0x5ce),
    F(mSwbit), F(mBreakTimer), F(mHalfBreakMode), F(mCanCreateBu), K(Morf, mpModelMorf), K(Morf, mpYariModelMorf),
    S(mCcStts, s12), S(mCyl, s24), S(mAtInfo, s13), F(field_0xa4c),
}; }
namespace s558 { using T = daE_MD_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s559 { using T = daE_SM_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), F(mSwBit), F(mSwBit2),
    F(field_0x682), F(field_0x683), F(field_0x684), F(field_0x685), F(mAnm), F(field_0x68c), F(field_0x690),
    F(field_0x694), F(field_0x698), F(field_0x69c), F(field_0x6a0), F(field_0x6ac), F(field_0x6ad), F(mCoreAction),
    F(field_0x6b2), F(field_0x6b4), F(field_0x6b6), F(field_0x6b8), F(field_0x6bc), F(field_0x6be), F(field_0x6c0),
    F(field_0x6ca), F(field_0x6d4), F(field_0x6d6), F(field_0x6d8), F(field_0x6dc), F(field_0x6e0), F(field_0x6e4),
    F(field_0x6e8), F(field_0x6ec), F(field_0x6f0), F(field_0x6f4), F(field_0x6f8), F(field_0x6f9),
    K(Process, mArrowProcIDs), F(field_0x790), N(field_0x808[0], 30, s4), N(field_0x8bc[0], 30, s4), F(field_0x970),
    F(field_0x974), F(field_0x978), F(field_0x97c), F(field_0x980), F(field_0x984), F(mAction), F(mMode),
    F(field_0x98c), S(field_0x990, s2), S(field_0x99c, s2), F(field_0x9a8), F(field_0x9ac), S(field_0x9b0, s4),
    S(field_0x9b8, s2), F(field_0x9c4), S(field_0x9c8, s2), S(mDemoCamCenter, s2), S(field_0x9e0, s2),
    S(mDemoCamEye, s2), S(field_0x9f8, s2), F(mFovy), F(field_0xa08), F(mCDemoMode), F(mDemoMode), F(field_0xa0e),
    F(field_0xa10), S(field_0xe50, s12), S(field_0xe8c, s12), S(mCoCore, s50), S(mCoSm, s50), S(mAtInfo, s13),
    F(field_0x115c),
}; }
namespace s560 { using T = daE_SM_c; constexpr Part all[] = {
    K(Hit, mCoCore), K(Hit, mCoSm),
}; }
namespace s561 { using T = e_sm2_class; constexpr Part all[] = {
    S(enemy, s320), F(field_0x5b4), F(field_0x5b5), F(field_0x5b6), F(type), F(field_0x5b8), K(Morf, modelMorf),
    K(Anm, pbtk), K(Morf, pieceModelMorf), F(isPiece), F(counter), F(action), F(mode), F(timers),
    F(invulernabilityTimer), F(combine_off_timer), F(angle_to_pl), F(dist_to_pl), S(field_0x698, s2),
    F(mCurrentAngleYTarget), F(mCurrentAngleYTargetStep), F(field_0x6a8), F(field_0x6a9), F(field_0x6aa),
    F(field_0x6ac), F(field_0x6b0), F(color_R), F(color_G), F(color_B), F(color_alpha), F(field_0x6c8),
    F(field_0x6e8), N(field_0x708[0], 8, s2), N(field_0x768[0], 8, s4), N(jnt_pos[0], 8, s2),
    N(field_0x7f8[0], 8, s4), F(field_0x828), F(field_0x82c), F(field_0x830), F(size), F(field_0x838), F(sizetype),
    F(is_roof), F(field_0x83e), F(field_0x83f), S(field_0x840, s2), S(field_0x84c, s4), S(ccStts, s12),
    N(ccSph[0], 4, s50), F(field_0xf88), S(atInfo, s13), K(Process, combine_actor_pid), F(field_0xfd4),
    F(field_0xfdc),
}; }
namespace s562 { using T = e_sm2_class; constexpr Part all[] = {
    K(Hit, ccSph[0]), K(Hit, ccSph[1]), K(Hit, ccSph[2]), K(Hit, ccSph[3]),
}; }
namespace s563 { using T = st_foot; constexpr Part all[] = {
    F(field_0x0), F(mAngles), S(mPos, s2),
}; }
namespace s564 { using T = e_st_class; constexpr Part all[] = {
    S(actor, s320), F(arg0), F(arg1), F(arg2), F(arg3), F(mSwBit), S(field_0x5bc, s2), F(mAngleFromPlayer),
    K(Morf, mpModelMorf), F(mAnm), F(mFrameCounter), F(mAction), F(mActionPhase), F(mTimers),
    F(mInvulnerabilityTimer), F(mDefTimer), S(mBgPos, s2), S(field_0x69c, s4), F(field_0x6a2), F(field_0x6a4),
    S(field_0x6a6, s4), F(field_0x6ac), F(field_0x6ae), S(field_0x6b0, s2), S(field_0x6bc, s2), S(field_0x6c8, s2),
    S(field_0x6d4, s2), N(field_0x6e0[0], 3, s2), S(field_0x704, s2), S(field_0x710, s2), F(field_0x71c),
    F(field_0x720), F(field_0x724), S(field_0x744, s2), S(field_0x750, s2), F(field_0x75c), F(field_0x760),
    F(field_0x764), F(field_0x784), F(field_0x788), F(field_0x78c), F(field_0x7d4), F(field_0x7d8), F(mHorizHitDir),
    F(field_0x7dd), F(mHitDirectionY), F(field_0x7e0), F(mDeathFlag), F(mColor), F(field_0x7ec), F(field_0x7f0),
    F(field_0x7f2), F(field_0x7f4), F(mPlayerDistance), F(field_0x7fc), F(mGroundCross), S(mStts, s12),
    F(field_0xa58), S(mSph, s50), F(field_0xb94), S(mAtSph, s50), S(mAtInfo, s13), F(field_0xcf4), S(mDefSph, s50),
    S(mLineCyl, s24), F(field_0xf70), F(field_0xf80), F(mParameters), F(field_0xf85), S(field_0xf88, s2),
    N(mStFeet[0], 8, s563), F(field_0x1054), F(mIsFirstSpawn),
}; }
namespace s565 { using T = e_st_class; constexpr Part all[] = {
    K(Hit, mSph), K(Hit, mAtSph), K(Hit, mDefSph), K(Hit, mLineCyl),
}; }
namespace s566 { using T = e_st_line_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5d0), F(field_0x5D2),
    N(field_0x8dc[0], 50, s2), F(field_0xB34), F(field_0xcc4), F(field_0xCC5), F(field_0xcc6), F(field_0xCC7),
    F(field_0xcf4),
}; }
namespace s567 { using T = daE_SB_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5ac), F(field_0x5b0), F(field_0x5b4),
    F(field_0x5b8), K(Process, field_0x5bc), F(field_0x5c0), K(Process, field_0x5c4), F(field_0x5c8), F(field_0x5d0),
    F(field_0x5d2), F(field_0x5d4), S(field_0x5d8, s4), S(field_0x5de, s4), F(field_0x5e4), F(field_0x5e6),
    F(field_0x5e8), F(field_0x5f0), S(field_0x5f4, s2), F(field_0x600), F(field_0x602), F(field_0x603),
    F(field_0x604), F(field_0x608), F(field_0x60c), F(field_0x610), F(field_0x612), S(field_0x614, s4),
    F(field_0x61a), K(Morf, mpMorf), S(mStts, s12), S(mSph, s50), S(mCyl, s24), S(mAtInfo, s13), F(field_0xbbc),
}; }
namespace s568 { using T = daE_SB_c; constexpr Part all[] = {
    K(Hit, mSph), K(Hit, mCyl),
}; }
namespace s569 { using T = e_th_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mMode), F(field_0x5b6), F(field_0x5b7),
    F(field_0x5b8), F(field_0x5b9), F(field_0x5BA), K(Morf, mpModelMorf), F(mAnm), F(field_0x5D4), F(mSpinAnmSpeed),
    F(field_0x5dc), F(mCounter), F(mAction), F(field_0x688), F(field_0x68a), F(mPlayerDist), F(mPlayerAngleY),
    F(field_0x692), F(mTimers), F(field_0x6a4), F(field_0x6a6), S(mHandL_Pos1, s2), S(mHandL_Pos2, s2),
    S(mHandR_Pos1, s2), S(mHandR_Pos2, s2), F(field_0x6D8), F(field_0x6e4), F(mHeadRotY), F(mHeadRotZ),
    F(field_0x6ea), F(field_0x6EB), K(Process, mBallID), S(mCcStts, s12), N(mCcSph[0], 3, s50), S(mAtInfo, s13),
    S(mHeadPos, s2), S(mTailPos, s2), F(mDemoCamMode), F(mDemoCamTimer), S(mDemoCamEye, s2), S(mDemoCamCenter, s2),
    S(mDemoCamEyeTarget, s2), S(mDemoCamCenterTarget, s2), S(mDemoCamEyeSpd, s2), S(mDemoCamCenterSpd, s2),
    F(field_0xd78), F(field_0xD7C), F(mDemoCamFovy), F(field_0xD84), F(field_0xd88), F(field_0xD8C), F(mNoDraw),
    F(mDoEndColorEff), F(mEndBodyColor), F(field_0xd98), F(field_0x122C),
}; }
namespace s570 { using T = e_th_class; constexpr Part all[] = {
    K(Hit, mCcSph[0]), K(Hit, mCcSph[1]), K(Hit, mCcSph[2]),
}; }
namespace s571 { using T = e_cr_class; constexpr Part all[] = {
    S(enemy, s320), F(field_0x5b4), F(field_0x5b5), K(Morf, modelMorf), F(anm), F(lifetime), F(action), F(mode),
    F(field_0x66A), F(angle_target), F(field_0x67A), F(angle_to_pl), F(dist_to_pl), F(timers),
    F(invulnerabilityTimer), F(field_0x68e), F(field_0x690), F(field_0x692), F(head_rot), F(head_rot_target),
    S(ccStts, s12), S(ccSph, s50), S(atInfo, s13), F(field_0xa4c), F(field_0xA50),
}; }
namespace s572 { using T = e_cr_class; constexpr Part all[] = {
    K(Hit, ccSph),
}; }
namespace s573 { using T = e_cr_egg_class; constexpr Part all[] = {
    S(enemy, s320), F(field_0x5b4), F(field_0x5b5), F(lifetime), F(action), F(mode), F(timers), F(field_0x656),
    F(field_0x658), S(ccStts, s12), S(ccSph, s50), S(atInfo, s13),
}; }
namespace s574 { using T = e_cr_egg_class; constexpr Part all[] = {
    K(Hit, ccSph),
}; }
namespace s575 { using T = e_db_class; constexpr Part all[] = {
    S(enemy, s320), F(arg0), F(arg1), F(arg2), F(arg3), K(Morf, modelMorf), F(anm), F(counter), F(action), F(mode),
    F(pl_search_range), S(field_0x674, s2), F(field_0x680), F(field_0x682), F(angle_to_player), F(dist_to_player),
    F(field_0x68c), F(size), F(timers), F(invulnerabilityTimer), N(field_0x69c[0], 12, s2),
    N(field_0x72c[0], 12, s4), F(field_0x7a4), F(thorn_size), F(field_0x840), F(field_0x844), F(field_0x848),
    F(field_0x84c), F(field_0x84e), F(field_0x850), F(field_0x851), F(field_0x852), F(field_0x854), F(field_0x858),
    F(field_0x85c), F(field_0x85e), F(field_0x860), F(field_0x864), S(ccStts, s12), S(ccSph, s50), S(atSph, s50),
    F(field_0xb14), F(field_0xb15), N(kukiSph[0], 4, s50), S(atInfo, s13), K(Process, leaf_actor_id),
    F(field_0x1238), F(field_0x1239), F(field_0x1254), F(field_0x125c), F(field_0x1260),
}; }
namespace s576 { using T = e_db_class; constexpr Part all[] = {
    K(Hit, ccSph), K(Hit, atSph), K(Hit, kukiSph[0]), K(Hit, kukiSph[1]), K(Hit, kukiSph[2]), K(Hit, kukiSph[3]),
}; }
namespace s577 { using T = e_ga_class; constexpr Part all[] = {
    S(actor, s7), F(prm0), F(prm1), F(prm2), F(ga_num), F(initialized),
}; }
namespace s578 { using T = e_gb_class; constexpr Part all[] = {
    S(actor, s320), F(arg0), F(arg1), F(arg2), F(arg3), K(Morf, anmP), K(Morf, flowerAnmP), K(Anm, brkAnmP),
    F(field_0x668), F(field_0x670), S(keyPos, s2), F(field_0x680), F(keyYRot), F(keyXRot), F(headAnmNo),
    F(bodyAnmNo), F(field_0x690), F(frameCounter), F(headAction), F(mode), F(flowerAction), F(flowerMode),
    F(field_0x6a2), S(currentPosTarget, s2), F(field_0x6b4), F(angleYTarget), F(angleXTarget), F(distToPlayer),
    F(currentPosTargetStep), F(timer), F(invulnerabilityTimer), F(flowerInvulnerabilityTimer), S(field_0x6d4, s2),
    F(field_0x6e0), N(field_0x6e4[0], 18, s2), N(field_0x7bc[0], 18, s4), F(field_0x870), F(stemModelSize),
    F(field_0x900), F(field_0x924), F(field_0x928), F(field_0x92c), F(field_0x932), F(field_0x935), F(field_0x938),
    F(stemModelIdx), F(field_0x93c), F(field_0x940), F(field_0x944), F(field_0x948), F(field_0x94a), F(field_0x94c),
    F(yRot), F(xRot), F(field_0x954), F(keyStatus), F(field_0x956), F(field_0x964), F(status), S(field_0x96a, s4),
    S(stts, s12), S(headSph, s50), S(bodyCyl, s24), F(atSetBitFlag), S(atInfo, s13), F(field_0xe60),
    K(Process, field_0xe78), F(demoMode), F(demoCounter), S(demoCamEye, s2), S(demoCamCenter, s2),
    S(demoCamEyeTarget, s2), S(demoCamCenterTarget, s2), S(demoCamEyeTargetDist, s2), S(demoCamCenterTargetDist, s2),
    F(field_0xedc), F(demoCamStepScale), F(demoCamFovy), F(field_0xeec),
}; }
namespace s579 { using T = e_gb_class; constexpr Part all[] = {
    K(Hit, headSph), K(Hit, bodyCyl),
}; }
namespace s580 { using T = e_hb_class; constexpr Part all[] = {
    S(enemy, s320), F(arg0), F(arg3), F(arg1), F(arg2), K(Morf, modelMorf), F(anm), F(counter), F(action), F(mode),
    F(pl_search_range), S(field_0x674, s2), F(field_0x680), F(field_0x682), F(angle_to_player), F(dist_to_player),
    F(field_0x68c), F(field_0x690), F(size), F(timers), F(invulnerabilityTimer), N(field_0x6a0[0], 12, s2),
    N(field_0x730[0], 12, s4), F(field_0x7A4), F(thorn_size), F(field_0x844), F(field_0x848), F(field_0x84c),
    F(field_0x850), F(field_0x851), F(field_0x852), F(field_0x854), F(field_0x858), S(ccStts, s12), S(ccSph, s50),
    S(atSph, s50), F(field_0xb0c), F(field_0xb0d), N(kukiSph[0], 4, s50), S(atInfo, s13), K(Process, leaf_actor_id),
    F(field_0x1230), F(field_0x1231), F(field_0x124c), F(field_0x1250),
}; }
namespace s581 { using T = e_hb_class; constexpr Part all[] = {
    K(Hit, ccSph), K(Hit, atSph), K(Hit, kukiSph[0]), K(Hit, kukiSph[1]), K(Hit, kukiSph[2]), K(Hit, kukiSph[3]),
}; }
namespace s582 { using T = e_hzelda_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mPrm0), S(mTargetMovePos, s2),
    S(field_0x5c4, s2), F(field_0x5d0), K(Morf, mpModelMorf), F(field_0x67C), F(mAnm), F(field_0x68c),
    F(mSwordColorIntensity), F(mCounter), F(mAction), F(mMode), F(mMoveStep), F(mDistToPlayer), F(mAngleToPlayer),
    F(mTimers), F(field_0x6b4), F(field_0x6B6), F(field_0x6b8), F(field_0x6b9), F(field_0x6ba), F(mIsLookatPlayer),
    F(mHeadRotX), F(mHeadRotZ), F(mArmRRotY), F(field_0x6c4), F(mArmLRotY), F(field_0x6cc), F(mBodyRotY),
    F(mBodyRotZ), F(mDodgeMove), F(field_0x6dc), F(field_0x6DE), F(field_0x6e4), F(field_0x6e8), S(mOldBallPos, s2),
    S(mBallPos, s2), S(mBallMove, s2), F(mBallMoveStep), F(field_0x718), F(mDrawTriangleAt), F(mTriangleRotY),
    F(mTriangleAnmFrame), F(mTriangleSize), S(mTrianglePos, s2), K(Anm, mpTriangleAtBrk), K(Anm, mpTriangleAtBtk),
    F(field_0x73C), S(field_0x958, s12), N(mSphCc[0], 3, s50), S(field_0xd3c, s12), S(mSphAt, s50), S(mAtInfo, s13),
    S(mBallTgSph, s50), S(mBallSphAt, s50), S(mTriAtSph, s50), S(field_0x127c, s12), S(mPlAtSph, s50),
    F(mMissedBallCount), F(mBottleSwingAtTimer), F(mSwordAtTimer), F(mNoBallCount), F(mMsgSetTimer), F(mDemoMode),
    F(mDemoTimer), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), F(mDemoCamFovy),
}; }
namespace s583 { using T = e_hzelda_class; constexpr Part all[] = {
    K(Hit, mSphCc[0]), K(Hit, mSphCc[1]), K(Hit, mSphCc[2]), K(Hit, mSphAt), K(Hit, mBallTgSph), K(Hit, mBallSphAt),
    K(Hit, mTriAtSph), K(Hit, mPlAtSph),
}; }
namespace s584 { using T = e_yd_class; constexpr Part all[] = {
    S(actor, s320), F(field_0x5b4), F(field_0x5b5), F(field_0x5b6), F(field_0x5b7), K(Morf, mpMorf), K(Anm, mBrkAnm),
    F(field_0x664), F(field_0x66c), F(field_0x66e), F(field_0x670), F(field_0x674), S(field_0x678, s2),
    F(field_0x684), F(field_0x686), F(mAngleToPlayer), F(mHomeDistFromPlayer), F(field_0x690), F(field_0x694),
    F(field_0x698), F(field_0x69c), N(mJointPositions[0], 12, s2), N(mJointRotations[0], 12, s4), F(field_0x7a8),
    F(field_0x7dc), F(field_0x808), F(field_0x848), F(field_0x84c), F(field_0x850), F(field_0x854), F(mLeafRoomNo),
    F(field_0x856), F(field_0x858), F(field_0x85c), S(mStts, s12), S(field_0x8a0, s50), S(field_0x9d8, s50),
    F(field_0xb10), F(field_0xb11), N(field_0xb14[0], 4, s50), S(field_0xff4, s13), K(Process, mLeafId),
    F(field_0x1234), F(field_0x1235), F(field_0x1250), F(field_0x1254), F(field_0x1268),
}; }
namespace s585 { using T = e_yd_class; constexpr Part all[] = {
    K(Hit, field_0x8a0), K(Hit, field_0x9d8), K(Hit, field_0xb14[0]), K(Hit, field_0xb14[1]), K(Hit, field_0xb14[2]),
    K(Hit, field_0xb14[3]),
}; }
namespace s586 { using T = e_yh_class; constexpr Part all[] = {
    S(enemy, s320), F(field_0x5b4), F(field_0x5b5), F(field_0x5b6), F(field_0x5b7), K(Morf, mpMorf), K(Anm, mBrk),
    F(field_0x664), F(field_0x66c), F(field_0x66e), F(field_0x670), F(field_0x674), S(field_0x678, s2),
    F(field_0x684), F(field_0x686), F(field_0x688), F(field_0x68c), F(field_0x690), F(field_0x694), F(field_0x698),
    F(field_0x69e), N(field_0x6a0[0], 12, s2), N(field_0x730[0], 12, s4), F(field_0x7a8), F(field_0x7d8),
    F(field_0x844), F(field_0x848), F(field_0x84c), F(field_0x850), F(field_0x852), F(field_0x854), F(field_0x855),
    F(field_0x858), F(field_0x85c), F(field_0x860), F(field_0x862), F(field_0x864), F(field_0x868), S(mStts, s12),
    S(mCcSph, s50), S(mAtSph, s50), F(field_0xb18), F(field_0xb19), N(mKukiSphs[0], 4, s50), S(mAtInfo, s13),
    K(Process, mChildID), F(field_0x123c), F(field_0x123d), F(field_0x1258), F(field_0x1260), F(field_0x1264),
}; }
namespace s587 { using T = e_yh_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mAtSph), K(Hit, mKukiSphs[0]), K(Hit, mKukiSphs[1]), K(Hit, mKukiSphs[2]),
    K(Hit, mKukiSphs[3]),
}; }
namespace s588 { using T = daE_HM_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5ac), F(field_0x5ad), F(field_0x5ae),
    F(field_0x5af), F(field_0x5b0), F(field_0x5b4), F(field_0x5b8), K(Process, field_0x5bc), F(field_0x5c0),
    F(field_0x5c2), K(Process, field_0x5c4), F(field_0x5c8), S(field_0x5cc, s4), F(field_0x5d2), F(field_0x5d4),
    F(field_0x5d6), F(field_0x5d8), F(field_0x5da), S(field_0x5dc, s2), S(field_0x5e8, s2), F(field_0x5f4),
    F(field_0x5f8), F(field_0x5fc), F(field_0x600), F(field_0x604), F(field_0x608), F(field_0x60c), F(field_0x60d),
    K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), K(Morf, mAnm_p), F(field_0x61c), F(field_0x620), S(mStts, s12), S(mSph, s50),
    S(mAtInfo, s13), F(field_0xa84),
}; }
namespace s589 { using T = daE_HM_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s590 { using T = e_tk_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mArg0), F(mArg1), F(mArg2), F(mParamPathIdx),
    F(mPathLoaded), K(Path, mpPath), F(mPathID), F(mPathDirection), K(Morf, mpMorf), F(mAnim), F(mAnimSpeed),
    F(mLifetime), F(mAction), F(mMode), S(mPos, s2), F(mSomeAngle), F(field_0x68a), F(mPlayerAngleY),
    F(mPlayerDistanceLimit), F(field_0x694), F(mActionTimer), F(mExecuteState), F(mInvincibilityTimer),
    F(mAttentionOFF), F(mTKBallSpawned), F(field_0x6a8), K(Process, mBallID), S(mStts, s12), S(mSph, s50),
    S(mAtInfo, s13),
}; }
namespace s591 { using T = e_tk_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s592 { using T = e_tk2_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mArg0), F(mArg1), F(mArg2), F(mArg3),
    K(Morf, mpMorf), F(mAnim), F(mAnimSpeed), F(mLifetime), F(mAction), F(mMode), S(mPos, s2), F(mSomeAngle),
    F(field18_0x67e), F(mPlayerAngleY), F(mPlayerDistanceLimit), F(field24_0x688), F(mActionTimer),
    F(mInvincibilityTimer), F(mAttentionOFF), F(mTKBallSpawned), K(Process, mBallID), S(mStts, s12), S(mSph, s50),
    S(mAtInfo, s13),
}; }
namespace s593 { using T = e_tk2_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s594 { using T = e_tk_ball_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mType), F(mArg1), F(mLifetime), F(mAction),
    F(mMode), F(mActionTimer), F(mInvincibilityTimer), S(mInitalPosition, s2), F(mInitalDistance), F(mArcHeight),
    S(mStts, s12), S(mAtSph, s50), S(mTgSph, s50), S(mPreviousPosition, s2), F(mSuspended),
}; }
namespace s595 { using T = e_tk_ball_class; constexpr Part all[] = {
    K(Hit, mAtSph), K(Hit, mTgSph),
}; }
namespace s596 { using T = e_rb_class; constexpr Part all[] = {
    S(enemy, s320), S(ccStts, s12), S(ccSph, s50), S(atInfo, s13), K(Morf, modelMorf), S(field_0xa10, s2),
    F(distToPlayer), F(height), F(field_0xa24), F(field_0xa28), F(field_0xa2c), F(field_0xa30), F(anm), F(timers),
    F(counter), F(action), F(mode), F(field_0xA46), F(angleToPlayer), F(invincibilityTimer), F(field_0xa4c),
    F(field_0xa4e), F(field_0xa50), F(rot_y), F(rot_x), F(rot_step), F(death_rot_y), F(field_0xa60), F(field_0xa64),
    F(field_0xa65), F(isChild), F(childNum), F(appearRange), F(field_0xa69), F(swbit),
}; }
namespace s597 { using T = e_rb_class; constexpr Part all[] = {
    K(Hit, ccSph),
}; }
namespace s598 { using T = e_rd_class; constexpr Part all[] = {
    S(enemy, s320), F(mode), F(arg0), F(arg1), F(arg2), F(field_0x5b9), F(scene_no), F(field_0x5bb), F(weapon_type),
    F(armament_flag), S(find_pos, s2), F(target_ya), K(Morf, anm_p), F(anm), F(field_0x680), K(Morf, bow_anm),
    K(Morf, horn_anm), F(horn_mode), S(horn_pos, s2), S(horn_spd, s2), S(horn_rot, s4), F(run_flag), F(field_0x6c3),
    F(field_0x6cc), F(field_0x6d0), F(part_break), N(part_pos[0], 14, s2), N(part_spd[0], 14, s2),
    N(part_angle[0], 14, s4), F(field_0x968), F(field_0x96c), F(counter), F(action), F(old_action), F(dis),
    F(angleY), F(attack_range), F(waterY), K(Process, boar_id), F(timer), F(damage_timer), F(field_0x99a),
    F(yagura_timer), F(attack_timer), F(field_0x9a0), F(look_timer), F(arrow_draw), F(arrow_flag), F(field_0x9a4),
    F(field_0x9a5), F(bow_shake_timer), F(field_0x9a8), F(field_0x9aa), F(field_0x9ab), F(field_0x9ac),
    F(field_0x9ad), S(center_body, s2), F(ride_mode), F(field_0x9bd), F(boar_stand), F(field_0x9bf), F(mount_jump_y),
    F(mount_jump_speed), F(aim_type), F(field_0x9c9), F(aim_angle_y), F(aim_angle_x), F(head_angle_y), F(head_shake),
    S(eye, s2), S(field_0x9e0, s2), F(jump_z), F(field_0x9f0), F(field_0x9f4), F(field_0x9f6), F(damage_flag),
    S(field_0x9fc, s2), F(field_0xa08), S(jump_angle, s4), S(field_0xa12, s4), S(field_0xa18, s4), F(jump_timer),
    F(field_0xa1f), F(field_0xa20), F(field_0xa24), F(field_0xa28), F(field_0xa2c), F(field_0xa30),
    N(field_0xa32[0], 11, s4), N(field_0xa74[0], 11, s4), F(field_0xab8), F(field_0xabc), F(field_0xac4),
    F(field_0xac6), F(field_0xac8), F(field_0xaca), F(field_0xacc), F(field_0xad2), F(field_0xada), F(field_0xadc),
    S(field_0xade, s4), S(field_0xae4, s4), F(field_0xaec), F(field_0xaf0), F(field_0xaf2), F(field_0xaf4),
    F(field_0xaf8), F(field_0xafa), F(field_0xafb), K(Path, ppd), F(jyunkai_no), F(dir), S(Stts, s12),
    N(cc_sph[0], 3, s50), S(at_sph, s50), S(at_info, s13), F(field_0x125d), F(field_0x1264), S(fire_pos, s2),
    S(fire_eff, s2), F(field_0x1294), F(one_hit_kill), F(field_0x1296), F(field_0x1297), F(field_0x1298),
    F(field_0x1299), F(actor_set), F(field_0x129b), F(horn_timer), F(sw), F(demo_mode), F(demo_timer),
    S(demo_cam_eye, s2), S(demo_cam_ctr, s2), S(demo_cam_way, s2), S(demo_cam_target, s2), S(demo_cam_eye_spd, s2),
    S(demo_cam_way_spd, s2), S(field_0x12f0, s2), F(field_0x12fc), F(demo_cam_eye_z), F(blurRate), F(demo_cam_zoom),
    F(demo_cam_morf), F(field_0x1310),
}; }
namespace s599 { using T = e_rd_class; constexpr Part all[] = {
    K(Hit, cc_sph[0]), K(Hit, cc_sph[1]), K(Hit, cc_sph[2]), K(Hit, at_sph),
}; }
namespace s600 { using T = e_rdb_class; constexpr Part all[] = {
    S(enemy, s320), F(mMode), F(field_0x5b6), F(field_0x5b7), K(Morf, mpModelMorf), F(field_0x5cc), F(mAnm),
    F(field_0x67c), F(mAction), F(field_0x680), F(field_0x681), S(field_0x684, s2), S(field_0x690, s2),
    S(field_0x69c, s4), F(field_0x6a2), F(field_0x6a4), F(field_0x6a6), F(field_0x6a8), F(field_0x6aa),
    F(mDistToPlayer), F(mAngleToPlayer), F(field_0x6b2), F(field_0x6b8), F(field_0x6c0), F(field_0x6c2),
    F(field_0x6c4), F(field_0x6c5), F(field_0x6c6), F(field_0x6c7), F(field_0x6c8), F(field_0x6c9), F(field_0x6ca),
    F(field_0x6cc), F(field_0x6ce), F(field_0x6d0), F(field_0x6d2), F(field_0x6d4), F(field_0x6d8), F(field_0x6d9),
    F(mBlend), F(field_0x6e0), F(field_0x6e4), F(field_0x6e8), F(field_0x6ea), F(field_0x6ec), S(mStts, s12),
    N(field_0x944[0], 3, s50), S(field_0xcec, s24), S(mStts2, s12), S(field_0xe64, s50), S(mAtInfo, s13),
    S(field_0xfc0, s2), F(field_0xfcc), F(field_0xfcd), F(field_0xfce), F(field_0xfcf), F(field_0xfd8),
    F(field_0xfe4), F(field_0xfe5), F(field_0xfe6), F(field_0xfe7), F(mDemoMode), F(field_0x10aa),
    S(mDemoCamEye, s2), S(mDemoCamCenter, s2), S(field_0x10c4, s2), S(field_0x10d0, s2), S(field_0x10dc, s2),
    S(field_0x10e8, s2), F(mDemoCamFovy), F(field_0x10f8), F(field_0x10fc), F(field_0x1104), F(field_0x1105),
}; }
namespace s601 { using T = e_rdb_class; constexpr Part all[] = {
    K(Hit, field_0x944[0]), K(Hit, field_0x944[1]), K(Hit, field_0x944[2]), K(Hit, field_0xcec), K(Hit, field_0xe64),
}; }
namespace s602 { using T = e_rdy_class; constexpr Part all[] = {
    S(actor, s320), F(mMode), F(field_0x5b6), F(field_0x5b7), F(field_0x5b8), F(mSwBit), F(mWeaponType),
    F(field_0x5bb), S(field_0x5bc, s2), F(mTargetAngleY), K(Morf, mpMorf), F(mAnm), F(field_0x67c),
    K(Morf, mpBowMorf), F(mIsHoldingGrass), F(mEyeScale), F(mTargetEyeScale), F(mIsDying), F(mDyingTevColor),
    F(mCounter), F(mAction), F(mPrevAction), F(mPlayerDist), F(mPlayerAngle), F(mPlayerCheckDist), F(mWaterHeight),
    K(Process, mKargarokID), F(mTimer), F(mIFrameTimer), F(field_0xa6a), F(field_0xa6c), F(field_0xa6e),
    F(field_0xa70), F(field_0xa71), F(mHasArrow), F(mArrowFired), F(field_0xa74), F(mBowRotationTimer),
    F(mBowRotation), F(field_0xa7a), F(field_0xa7b), F(field_0xa7c), F(mCollisionEnabled), F(mFadeTimer),
    S(mKargarokPos, s2), F(mRideState), F(field_0xa8d), F(field_0xa8e), F(field_0xa8f), F(mJumpHeight),
    F(mJumpSpeed), F(field_0xa98), F(field_0xa9a), F(field_0xa9c), F(field_0xa9e), F(field_0xaa0),
    S(mArrowTarget, s2), S(field_0xab0, s2), F(field_0xabc), F(mKnockback), F(mHitDirection), F(field_0xac6),
    F(field_0xac8), S(field_0xacc, s2), F(field_0xad8), S(field_0xadc, s4), S(field_0xae2, s4), S(field_0xae8, s4),
    F(field_0xaee), F(mIsUpsideDown), F(field_0xaf0), F(field_0xaf4), F(field_0xaf8), F(field_0xafc), F(field_0xb00),
    N(field_0xb02[0], 11, s4), N(field_0xb44[0], 11, s4), F(field_0xb88), F(field_0xb8c), F(field_0xba2),
    F(field_0xbaa), F(field_0xbac), S(field_0xbae, s4), S(field_0xbb4, s4), F(field_0xbbc), F(field_0xbc0),
    F(field_0xbc2), F(field_0xbc8), F(field_0xbca), F(mKargarokDeleteTimer), K(Path, mpPath), F(mPathIndex),
    F(mPathDirection), S(mCcStts, s12), N(mCcSph[0], 3, s50), S(mAtSph, s50), S(mAtInfo, s13), F(mGroundHit),
    F(mSmokeKey2), S(field_0x134c, s2), S(field_0x1358, s2), F(mInWater), F(field_0x1365), F(field_0x1366),
    F(mDrawEyeModel), F(field_0x1368), F(field_0x1369), F(field_0x136a), F(mSwBit2), F(mDemoMode), F(mDemoTimer),
    F(mCamBankPhase), S(mCamEye, s2), S(mCamCenter, s2), S(mCamEyeTarget, s2), S(mCamCenterTarget, s2),
    S(mCamEyeSpeed, s2), S(mCamCenterSpeed, s2), F(mCamDist), F(field_0x13c4), F(mCamFovy), F(mCamBank),
    F(mCamSpeed), F(field_0x13d4), F(field_0x13d6),
}; }
namespace s603 { using T = e_rdy_class; constexpr Part all[] = {
    K(Hit, mCcSph[0]), K(Hit, mCcSph[1]), K(Hit, mCcSph[2]), K(Hit, mAtSph),
}; }
namespace s604 { using T = chain_s; constexpr Part all[] = {
    N(pos[0], 26, s2),
}; }
namespace s605 { using T = e_fm_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(arg0), F(arg1), F(arg3), F(field_0x5B7),
    F(field_0x5c4), F(mAngleToPlayer), F(field_0x5c8), F(mKankyoBlend), K(Morf, mpFmModelMorf), K(Anm, mpFmBtk[0]),
    K(Anm, mpFmBtk[1]), K(Anm, mpFmBtk[2]), K(Anm, mpFmBtk[3]), K(Anm, mpFmBtk[4]), K(Anm, mpFmBtk[5]),
    K(Anm, mpFmBtk[6]), K(Anm, mpFmBtk[7]), K(Anm, mpFmBtk[8]), K(Anm, mpFmBrk[0]), K(Anm, mpFmBrk[1]),
    K(Anm, mpFmBrk[2]), K(Anm, mpFmBrk[3]), K(Anm, mpFmBrk[4]), K(Anm, mpFmBrk[5]), K(Anm, mpFmBrk[6]),
    K(Anm, mpFmBrk[7]), K(Anm, mpFmBrk[8]), F(mPlayTexAnmNo), F(mAnm), F(mDrawDemoModel), K(Morf, mpDemoFmModelMorf),
    F(field_0x62C), K(Anm, mpDemoFmBrk), F(mDemoModelSize), F(mDemoModelSizeStep), K(Anm, mpCoreBtk),
    K(Anm, mpCoreBrk), F(mCoreBrkFrame), F(field_0x770), F(mDoCreateBa), F(field_0x773), F(mChainColorR),
    F(field_0x778), K(Morf, mpAttackEfModelMorf[0]), K(Morf, mpAttackEfModelMorf[1]), K(Anm, mpAttackEfBtk[0]),
    K(Anm, mpAttackEfBtk[1]), K(Anm, mpAttackEfBrk), F(field_0x790), F(field_0x792), F(field_0x794), F(field_0x798),
    F(field_0x79c), F(mCounter), F(mAction), F(mMode), F(mTimers), F(mDamageInvulnerabilityTimer), F(field_0x7b6),
    F(field_0x7b8), F(field_0x7BC), F(field_0x7c0), F(mBodyRotX), F(mHeadRotZ), N(mFootPos[0], 2, s2),
    F(field_0x7e0), N(field_0x7e4[0], 2, s2), F(field_0x7fc), F(field_0x800), F(mDownCnt), F(field_0x804),
    F(field_0x806), F(field_0x808), F(field_0x809), S(field_0xa24, s12), S(field_0xa60, s12), N(mCcSph[0], 8, s50),
    S(mAtSph, s50), S(mCoreSph, s50), S(mEffAtSph, s50), S(mAtInfo, s13), F(field_0x1828), F(field_0x1829),
    F(field_0x182a), F(field_0x182b), F(field_0x182c), F(mHideCore), F(field_0x1830), F(field_0x1834),
    F(field_0x18c0), N(field_0x18d0[0], 8, s2), F(field_0x1930), N(mFEffAtSph[0], 8, s50), F(field_0x2398),
    F(field_0x2399), N(mChain[2], 2, s604), F(field_0x1ab0c), N(mChainAtSph[0], 4, s50), F(field_0x1aff0),
    F(mDemoCamMode), F(mDemoCamTimer), F(field_0x1aff6), S(mDemoCamEye, s2), S(mDemoCamCenter, s2),
    S(mDemoCamEyeTarget, s2), S(mDemoCamCenterTarget, s2), S(mDemoCamEyeSpd, s2), S(mDemoCamCenterSpd, s2),
    S(field_0x1b040, s2), F(mDemoCamFovy), F(field_0x1b050), F(field_0x1b054), F(field_0x1B058), F(field_0x1b05c),
    F(field_0x1B060), F(field_0x1b064), F(field_0x1b068), F(field_0x1b06c), F(field_0x1b070), F(field_0x1b074),
    F(field_0x1b078), F(field_0x1b07c), F(field_0x1b080),
}; }
namespace s606 { using T = e_fm_class; constexpr Part all[] = {
    K(Hit, mCcSph[0]), K(Hit, mCcSph[1]), K(Hit, mCcSph[2]), K(Hit, mCcSph[3]), K(Hit, mCcSph[4]), K(Hit, mCcSph[5]),
    K(Hit, mCcSph[6]), K(Hit, mCcSph[7]), K(Hit, mAtSph), K(Hit, mCoreSph), K(Hit, mEffAtSph), K(Hit, mFEffAtSph[0]),
    K(Hit, mFEffAtSph[1]), K(Hit, mFEffAtSph[2]), K(Hit, mFEffAtSph[3]), K(Hit, mFEffAtSph[4]),
    K(Hit, mFEffAtSph[5]), K(Hit, mFEffAtSph[6]), K(Hit, mFEffAtSph[7]), K(Hit, mChainAtSph[0]),
    K(Hit, mChainAtSph[1]), K(Hit, mChainAtSph[2]), K(Hit, mChainAtSph[3]),
}; }
namespace s607 { using T = e_fs_class; constexpr Part all[] = {
    S(mEnemy, s320), F(field_0x5b4), F(field_0x5b5), F(field_0x5b6), F(field_0x5b7), S(mPlayerPos, s2),
    F(mTargetAngleY), F(mPlayerAngleY), F(mPlayerDistXZ), F(field_0x5cc), K(Morf, mpMorf), F(mAnm), F(mFrameCounter),
    F(mAction), F(mMode), F(mTimer), F(mIFrameTimer), F(field_0x692), S(mCcStts, s12), S(mCcCyl, s24),
    S(mAtSph, s50), S(mAtInfo, s13), F(mSmokeKey2),
}; }
namespace s608 { using T = e_fs_class; constexpr Part all[] = {
    K(Hit, mCcCyl), K(Hit, mAtSph),
}; }
namespace s609 { using T = daE_PM_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Process, mPuppetID), F(field_0x5bc),
    F(mDoorAction), K(Path, mpPath), S(mPoint, s1), F(mPathIndex), F(mPointIndex), F(mBossHealth), F(field_0x5fc),
    F(mPuppetNum), F(mTargetAngleY), F(mHeadAngleX), F(mHeadAngleZ), F(mTargetHeadAngleX), F(mTargetSpeed),
    F(mAction), F(mMode), F(mDemoMode), F(field_0x613), F(mPuppetDelete), F(mIFrameTimer), F(field_0x618),
    F(mAppear), F(mStage), F(mSwBit), F(mAnm), F(mTimer), F(mEyeAnmTimer), F(mEyeAnmFrame), S(mCamCenter, s2),
    S(mCamEye, s2), S(mCamCenterTarget, s2), S(mCamEyeTarget, s2), S(mCamCenterTarget2, s2), S(mCamEyeTarget2, s2),
    F(mCamFovY), F(mSecondEncounter), S(mOldLampPosition, s2), S(mLampPosition, s2), S(mLampAngle, s4),
    F(field_0x6fa), F(field_0x6fc), F(mBossLightOn), F(field_0x6ff), K(Anm, mpEyeAnm), K(Morf, mpMorf),
    K(Morf, mpTrumpetMorf), K(Morf, mpGlowEffectMorf), S(mCcStts, s12), S(mCcCyl, s24), S(mAtInfo, s13),
}; }
namespace s610 { using T = daE_PM_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s611 { using T = e_po_class; constexpr Part all[] = {
    S(enemy, s320), F(mType), K(Process, field_0x5B8), F(mArg0), F(BitSW), F(BitSW2), F(BitSW3), F(field_0x5C0),
    F(field_0x5C1), F(field_0x5C2), K(Morf, mpMorf), K(Morf, mpMorf3), F(mAnmID), K(Morf, mpMorf2), F(field_0x5F4),
    F(field_0x740), F(mActionID), F(field_0x744), F(field_0x748), F(field_0x74A), F(field_0x754), F(field_0x756),
    F(field_0x757), F(field_0x758), F(field_0x759), F(field_0x75A), F(field_0x75B), K(Process, field_0x75C),
    F(field_0x760), F(field_0x762), S(field_0x764, s4), F(field_0x76C), S(field_0x770, s2), S(field_0x77C, s2),
    S(field_0x788, s2), S(field_0x794, s2), S(field_0x7A0, s2), S(field_0x7AC, s2), S(field_0x7B8, s2),
    F(field_0x7C4), F(field_0x7C8), F(field_0x7D0), F(field_0x7D4), F(field_0x7D8), F(field_0x7DC), F(field_0x7DD),
    F(field_0x7DE), F(field_0x7E0), F(field_0x7E2), F(field_0x7E4), N(field_0x7E6[0], 4, s4), F(field_0x7FE),
    F(field_0x800), F(field_0x804), F(field_0x808), F(field_0x80C), F(field_0x810), F(field_0x812),
    S(field_0x814, s2), S(field_0x820, s2), S(field_0x82C, s2), S(field_0x838, s2), S(field_0x844, s2),
    F(field_0xA68), S(mColliderStts, s12), S(mCyl, s24), S(mSph, s50), S(mSph2, s50), S(mAtInfo, s13),
    F(field_0xECC), F(field_0xECD),
}; }
namespace s612 { using T = e_po_class; constexpr Part all[] = {
    K(Hit, mCyl), K(Hit, mSph), K(Hit, mSph2),
}; }
namespace s613 { using T = e_mb_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mMode), F(field_0x5b6), S(field_0x5b8, s2),
    F(field_0x5C4), K(Morf, mpModelMorf), F(mAnm), K(Anm, mpBtp), F(field_0x5d4), F(mBtpFrame), S(field_0x5dc, s2),
    F(field_0x68c), K(Morf, mpBombModelMorf), K(Morf, mpBombModel2Morf), F(mCounter), F(mAction), F(mTimers),
    F(field_0x6a2), S(field_0x6a4, s2), F(field_0x6b0), F(field_0x6f0), S(mColliderStts, s12), S(mCcSph, s50),
    S(mAtInfo, s13), F(field_0x88C), F(field_0x8c8),
}; }
namespace s614 { using T = e_mb_class; constexpr Part all[] = {
    K(Hit, mCcSph),
}; }
namespace s615 { using T = e_mk_class; constexpr Part all[] = {
    S(actor, s320), F(mode), F(arg0), S(posTarget, s2), F(field_0x5c4), K(Morf, anmP), F(anmNo), K(Anm, btpP),
    F(field_0x5d4), F(btpFrame), K(Morf, crownAnmP), F(unkFlag1), S(crownPos, s2), S(unkRotation, s4),
    S(field_0x5f6, s4), F(field_0x5fc), F(field_0x600), F(field_0x604), F(crownStatus), F(boomerangStatus),
    F(btpFrameFlag), F(field_0x6b4), F(action), F(distToPl), F(angleToPl), F(unkFlag2), S(prevPos, s2),
    S(prevPosTarget, s2), F(PosYTransOffset), S(posTargetStep, s2), F(unkFlag3), F(unkCounter1), F(timer),
    F(invulnerabilityTimer), F(tubaTimer), F(unkFlag4), K(Process, boomerangId), K(Process, dbId1),
    K(Process, dbId2), F(unkFlag5), F(unkCounter2), F(unkTimer1), F(setSmokeFlag), F(unkCounter3),
    F(firstHasiraFlag), F(demoHasiraFlag), S(atInfo, s13), S(stts, s12), S(sph, s50), S(tgSph, s50), F(field_0xc0c),
    F(field_0xc14), F(demoMode), F(demoSubMode), F(demoCamCounter), S(camEye, s2), S(camCenter, s2),
    S(camEyeTarget, s2), S(camCenterTarget, s2), S(distToCamEyeTarget, s2), S(distToCamCenterTarget, s2),
    F(demoCamFovy), F(camStepScale1), F(camStepScale2), F(field_0xc8c), F(field_0xc90), F(field_0xc94),
    F(field_0xc98), F(field_0xc9c), F(prevPlShapeAngle), F(field_0xcf0),
}; }
namespace s616 { using T = e_mk_class; constexpr Part all[] = {
    K(Hit, sph), K(Hit, tgSph),
}; }
namespace s617 { using T = e_mm_class; constexpr Part all[] = {
    S(enemy, s320), F(field_0x5b4), F(field_0x5b5), F(bitSw), K(Morf, modelMorf), F(anm), K(Process, armorChildId),
    F(lifetime), F(action), F(mode), F(field_0x672), S(field_0x674, s2), F(field_0x680), F(target_ya),
    F(field_0x68E), F(angle_to_pl), F(dist_to_pl), F(field_0x698), F(timers), F(field_0x6a4), F(field_0x6a8),
    F(field_0x6ac), S(ccStts, s12), S(ccSph, s50), S(ccWindSph, s50), S(atInfo, s13), F(field_0xb98), F(field_0xb99),
    S(field_0xbc4, s2), S(field_0xbd0, s2), S(field_0xbdc, s2), S(field_0xbe8, s2), S(field_0xbf4, s2),
    F(field_0xc00), F(field_0xc01), F(field_0xc08), F(field_0xC0C),
}; }
namespace s618 { using T = e_mm_class; constexpr Part all[] = {
    K(Hit, ccSph), K(Hit, ccWindSph),
}; }
namespace s619 { using T = daE_FZ_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), S(mUserWork, s2), S(field_0x670, s2),
    N(field_0x67c[0], 4, s2), N(field_0x6ac[0], 4, s2), S(field_0x6dc, s2), S(field_0x6e8, s2), F(mActionMode),
    F(mActionPhase), F(field_0x6fc), F(mRadiusBase), F(field_0x704), F(mAngleFromPlayer), F(mLastWallHitAngle),
    F(field_0x710), F(field_0x711), F(field_0x712), F(field_0x713), F(field_0x714), F(field_0x715), F(field_0x716),
    F(field_0x717), F(field_0x728), S(mStts, s12), S(mTgCoSph, s50), S(mAtSph, s50), S(mAtInfo, s13), F(field_0xc14),
    F(field_0xc15), F(field_0xc16), F(field_0xc17), F(field_0xc18), F(field_0xc19), F(field_0xc1a), F(field_0xc1b),
    F(field_0xc1c), F(field_0xc1d), F(field_0xc1e), F(field_0xc1f), F(field_0xc20), F(field_0xc21), F(field_0xc22),
    F(field_0xc23),
}; }
namespace s620 { using T = daE_FZ_c; constexpr Part all[] = {
    K(Hit, mTgCoSph), K(Hit, mAtSph),
}; }
namespace s621 { using T = daE_ZS_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), F(field_0x65c), F(mAction),
    F(mMode), F(mResIndex), F(field_0x670), F(field_0x671), F(field_0x672), F(field_0x673), S(mStts, s12),
    S(mCyl, s24), F(field_0xa08), F(field_0xa10), F(field_0xa22), F(field_0xa23), F(field_0xa28), F(field_0xa29),
}; }
namespace s622 { using T = daE_ZS_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s623 { using T = daE_KK_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorfSO), K(Morf, mpWeaponMorfSO),
    F(mActionMode), F(mMoveMode), F(mTimer), F(field_0x672), F(field_0x674), F(mDistance), F(mDamageTimer),
    F(field_0x679), F(field_0x67a), F(field_0x67b), F(field_0x67c), F(field_0x67d), F(field_0x67e),
    S(field_0x680, s2), S(field_0x68c, s2), S(field_0x698, s2), S(field_0x6a4, s2), N(field_0x6b0[0], 3, s2),
    N(field_0x6d4[0], 3, s2), N(field_0x6f8[0], 6, s2), S(field_0x740, s2), S(field_0x74c, s2), F(field_0x758),
    F(mMovingRange), F(field_0x760), F(field_0x764), F(field_0x768), F(field_0x76c), S(mStts, s12), S(mCyl, s24),
    S(mSph, s50), S(mAtInfo, s13), N(mSpheres[0], 6, s50), F(field_0x13ad),
}; }
namespace s624 { using T = daE_KK_c; constexpr Part all[] = {
    K(Hit, mCyl), K(Hit, mSph), K(Hit, mSpheres[0]), K(Hit, mSpheres[1]), K(Hit, mSpheres[2]), K(Hit, mSpheres[3]),
    K(Hit, mSpheres[4]), K(Hit, mSpheres[5]),
}; }
namespace s625 { using T = daE_HP_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorfSO), K(Morf, mpMorf), F(mAction),
    F(movemode), F(field_0x71c), F(field_0x71d), F(field_0x71e), F(field_0x71f), S(field_0x720, s2),
    S(field_0x72c, s2), S(field_0x738, s2), S(field_0x744, s2), S(field_0x750, s2), S(field_0x75c, s2),
    F(field_0x768), S(field_0x76c, s4), S(field_0x772, s4), F(field_0x778), F(arg0), F(bitSw), F(field_0x77c),
    F(field_0x780), K(Process, field_0x784), F(field_0x788), F(field_0x789), F(field_0x78a), F(field_0x78b),
    F(mNight), F(field_0x78d), F(field_0x790), F(field_0x794), F(field_0x798), F(mDisHani), F(field_0x7a0),
    F(field_0x7a4), F(field_0x7a8), F(field_0x7aa), S(mStts, s12), S(mCyl1, s24), S(mCyl2, s24), S(mSph, s50),
    S(mAtInfo, s13), S(field_0xde0, s2), F(field_0xdec), F(field_0xdf9), F(mItemCheckHandled),
}; }
namespace s626 { using T = daE_HP_c; constexpr Part all[] = {
    K(Hit, mCyl1), K(Hit, mCyl2), K(Hit, mSph),
}; }
namespace s627 { using T = daE_ZH_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), K(Anm, mpBtkAnm),
    S(field_0x668, s2), F(field_0x674), S(field_0x680, s2), S(field_0x68c, s2), S(mRetrunStartLine, s2),
    S(mRetrunEndLine, s2), S(mBallHosei, s2), S(field_0x6bc, s2), N(field_0x6c8[0], 3, s2), F(field_0x6ec),
    N(field_0x6f8[0], 8, s2), F(field_0x758), F(field_0x760), F(field_0x764), F(pmRoofPos), F(field_0x774),
    F(field_0x778), F(field_0x77c), F(mActionMode), F(mMoveMode), F(field_0x78c), F(mAnm), F(field_0x794),
    F(field_0x7a0), F(field_0x7a4), F(field_0x7a8), F(bitSw), F(bitSwEnd), F(arg0), F(field_0x7ac), F(field_0x7ad),
    F(field_0x7ae), F(field_0x7af), F(mRollAngle), F(field_0x7b2), S(mStts, s12), S(field_0xa08, s50),
    S(field_0xb40, s24), S(field_0xc7c, s24), S(mAtInfo, s13), S(mDemoCamEye, s2), S(mDemoCamCenter, s2),
    F(field_0xe04),
}; }
namespace s628 { using T = daE_ZH_c; constexpr Part all[] = {
    K(Hit, field_0xa08), K(Hit, field_0xb40), K(Hit, field_0xc7c),
}; }
namespace s629 { using T = daE_ZM_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), F(mAction), F(mMode),
    F(field_0x664), F(mAnm), N(field_0x66c[0], 10, s2), F(field_0x6e4), F(field_0x6e5), F(field_0x6e6),
    S(field_0x6f4, s2), S(field_0x700, s4), F(mColor), F(field_0x714), F(field_0x718), F(field_0x71c),
    F(field_0x720), F(field_0x722), F(field_0x723), F(field_0x724), F(mTimer), F(arg0), F(arg1), F(arg2), F(bitSw),
    F(bitSw2), F(field_0x72b), F(field_0x72c), F(field_0x72d), S(mStts, s12), S(mCyl, s24), S(mSph, s50),
    S(mAtInfo, s13), F(field_0xc28), F(field_0xc29),
}; }
namespace s630 { using T = daE_ZM_c; constexpr Part all[] = {
    K(Hit, mCyl), K(Hit, mSph),
}; }
namespace s631 { using T = daE_PZ_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), K(Morf, mpBallModelMorf),
    K(Anm, mpPortalBtk), K(Anm, mpPortalBrk[0]), K(Anm, mpPortalBrk[1]), K(Anm, mpBallBrk), K(Anm, mpPzBtk),
    K(Anm, mpPzBrk), F(field_0x5d8), F(mActionMode), F(mMoveMode), F(mAnm), N(mPointPos[0], 10, s2),
    N(field_0x708[0], 10, s2), F(field_0x780), F(mPointNum), F(mCurrentPoint), F(field_0x78c), S(field_0x790, s2),
    S(mPzScale, s2), S(field_0x7a8, s2), F(field_0x7B4), F(field_0x7bc), F(field_0x7c0), F(field_0x7c4),
    F(field_0x7c8), F(field_0x7cc), F(field_0x7d0), F(field_0x7d1), F(field_0x7d2), F(field_0x7d3), F(arg0), F(arg1),
    F(bitSw), F(field_0x7d7), F(field_0x7d8), K(Process, field_0x7dc), F(field_0x840), F(field_0x841),
    F(field_0x842), F(field_0x843), F(field_0x844), F(mBombArrowHit), F(field_0x846), F(field_0x847), F(field_0x848),
    F(field_0x84c), F(field_0xA7C), S(mDemoCameraEye, s2), S(mDemoCameraCenter, s2), S(mColliderStts, s12),
    S(mCylCollider, s24), S(mWarpCylCollider, s24), S(mBulletAtCollider, s50), S(mAtInfo, s13), F(field_0xee5),
}; }
namespace s632 { using T = daE_PZ_c; constexpr Part all[] = {
    K(Hit, mCylCollider), K(Hit, mWarpCylCollider), K(Hit, mBulletAtCollider),
}; }
namespace s633 { using T = daE_FB_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Anm, mpBrkAnm),
    F(mActionMode), F(mMoveMode), F(field_0x670), S(mUnusedVec, s2), F(field_0x680), F(mModelSize), F(field_0x68c),
    F(field_0x68e), F(field_0x68f), F(field_0x690), F(swBit0), F(swBit1), F(mRotation), F(field_0x696),
    F(mHeadAngle), K(Process, field_0x69c), F(mType), S(mStts, s12), S(mSphere, s50), S(mSphere2, s50),
    S(mAtSph, s50), S(mAtInfo, s13), F(field_0xce5),
}; }
namespace s634 { using T = daE_FB_c; constexpr Part all[] = {
    K(Hit, mSphere), K(Hit, mSphere2), K(Hit, mAtSph),
}; }
namespace s635 { using T = daE_FK_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5AC), F(mUpDownMode), F(field_0x5B2),
    F(mCcTimer), F(field_0x5BA), F(mAnm), F(mTimers), F(mMaxSpeed), F(field_0x5d0), F(field_0x5d2), F(mHNeckRot),
    F(field_0x5D6), F(mKNeckRot), F(field_0x5dc), F(field_0x5E0), F(mSize), F(field_0x5e8), F(field_0x5EC),
    F(mAlpha), F(field_0x608), F(field_0x60c), F(field_0x610), F(mAction), F(mMode), N(mCcBodySph[0], 2, s50),
    N(mCcSwordSph[0], 3, s50), K(Morf, mpModelMorf), F(field_0xC48), S(mCcStts, s12), S(mAtInfo, s13),
}; }
namespace s636 { using T = daE_FK_c; constexpr Part all[] = {
    K(Hit, mCcBodySph[0]), K(Hit, mCcBodySph[1]), K(Hit, mCcSwordSph[0]), K(Hit, mCcSwordSph[1]),
    K(Hit, mCcSwordSph[2]),
}; }
namespace s637 { using T = e_ms_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mMode), F(field_0x5b6), F(field_0x5b7),
    F(field_0x5b8), S(field_0x5bc, s2), F(field_0x5c8), K(Morf, mpModelMorf), F(mNextSound), F(mLifetime),
    F(mAction), F(mPlayerDistance), F(mPlayerAngleY), F(mActionTimer), F(mCooldown1), F(field_0x690), F(field_0x694),
    F(mInWater), S(mDStts, s12), S(mSph1, s50), S(mSph2, s50), S(mAtInfo, s13), F(field_0xb84), F(field_0xb85),
    F(field_0xba0), F(field_0xba5), F(field_0xba6), F(mCooldown2), F(field_0xba8), F(field_0xba9),
    K(Process, mSkullID),
}; }
namespace s638 { using T = e_ms_class; constexpr Part all[] = {
    K(Hit, mSph1), K(Hit, mSph2),
}; }
namespace s639 { using T = nest_hahen_s; constexpr Part all[] = {
    S(mPos, s2), S(mLastPos, s2), S(mSpeed, s2), S(mScale, s2), F(mAngleZ), F(mAngleY), F(unused_0x38),
    F(mGroundAngleX), F(mGroundAngleZ), F(unused_0x3e), F(mCounter), F(unused_0x46), F(mMaxRotationZ),
    F(mGroundHitStage), F(mActive), F(mTimer),
}; }
namespace s640 { using T = e_nest_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mParamType), F(mParam1), F(mParamScale), F(mBrokenSwitch), F(unused_0x574),
    F(mFrame), F(mAction), F(mMode), F(mTimers), F(mHitTimer), F(mKnockDown), F(mCarryOffset), F(mDropOffset),
    F(mWaterHeight), F(mCarryAngle), F(mCarryAngleSpeed), F(unused_0x59c), S(mCenterPos, s2), F(mIframes),
    S(mCcStts, s12), S(mCcSph, s50), S(mCcCyl, s24), S(mAtInfo, s13), F(mHawkHit), K(Process, mHitActorID), F(mBob),
    S(mRotation, s4), F(mSpin), F(mWobble), F(mSmokeKey2), F(unused_0xad4), F(mBreakStage), N(mDebris[0], 5, s639),
    F(mDemoStage), F(mDemoTimer), S(mDemoCameraEye, s2), S(mDemoCameraCenter, s2), F(mDemoCameraFovY),
}; }
namespace s641 { using T = e_nest_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mCcCyl),
}; }
namespace s642 { using T = e_nz_class; constexpr Part all[] = {
    S(enemy, s320), F(mSubAction), F(field_0x5b6), F(field_0x5b7), F(field_0x5b8), S(field_0x5bc, s2),
    S(field_0x5c8, s2), F(field_0x5d4), F(field_0x5d8), F(field_0x5dc), K(Morf, mpMorf), F(field_0x5e4),
    F(mMaterialAlpha), F(field_0x698), F(mAction), F(mPlayerDistance), F(mPlayerAngleY), F(field_0x6a2),
    F(field_0x6aa), F(field_0x6ac), F(field_0x8c8), S(mStts, s12), S(mSph, s50), S(mAtInfo, s13), F(field_0xa78),
    F(field_0xa7c), F(field_0xa80),
}; }
namespace s643 { using T = e_nz_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s644 { using T = e_ba_class; constexpr Part all[] = {
    S(mEnemy, s320), F(mHomeType), F(mDistanceParam), F(mType), F(mPathIndex), F(field_0x5bc), F(mPathPoint),
    F(mPathStep), K(Path, mpPath), K(Morf, mpMorf), F(mAnm), F(mCounter), F(mAction), F(mMode), S(mTargetPos, s2),
    F(mPlayerAngleY), F(mPlayerDistanceXZ), F(mFightFlyDistance), F(mSpeedRatio), F(mBaseAngleSpeed),
    F(mKnockbackSpeed), F(mKnockbackAngle), S(mChanceAngle, s4), F(mIsDying), F(mTimer), F(mIFrames),
    S(field_0x6b0, s2), S(mWindOffset, s2), F(mWindSpinSpeed), S(mStts, s12), S(mSph, s50), S(mAtInfo, s13),
    F(mSmokeKey2), F(field_0xa94),
}; }
namespace s645 { using T = e_ba_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s646 { using T = e_bu_class; constexpr Part all[] = {
    S(enemy, s320), F(prm0), F(prm1), F(type), F(pathNo), F(field_0x5b8), F(now_path_pntNo), F(path_step),
    K(Path, ppd), K(Morf, modelMorf), F(anm), F(anm_frame), F(lifetime), F(action), F(mode), S(move_pos, s2),
    F(angle_to_player), F(dist_to_player), F(pl_search_range), F(field_0x690), F(field_0x694), F(hit_speed),
    F(hit_rot), S(field_0x69e, s4), F(is_dead), F(field_0x6a8), F(timers), F(invulnerabilityTimer), F(head_rot_y),
    F(field_0x6b8), F(head_rot_x), F(field_0x6bc), F(jaw_rot), S(field_0x6c0, s2), S(ccStts, s12), S(ccSph, s50),
    S(atInfo, s13), F(field_0xa80), F(field_0xA94),
}; }
namespace s647 { using T = e_bu_class; constexpr Part all[] = {
    K(Hit, ccSph),
}; }
namespace s648 { using T = bug_s; constexpr Part all[] = {
    K(Process, field_0x8),
}; }
namespace s649 { using T = e_bug_class; constexpr Part all[] = {
    S(actor, s7), F(field_0x570), F(bitSw), F(field_0x578), F(field_0x57c), F(field_0x580), F(field_0x582),
    N(Bug_s[0], 256, s648), F(bug_num), F(field_0x7dac), F(field_0x7dad),
}; }
namespace s650 { using T = e_bee_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mParam0), F(mParam1), F(mParam2), F(mCounter), F(unused_0x596), F(mTimers),
    F(mCcSetTimer), F(mHomeTimer), F(mNumBees), F(unused_0x22a4), S(mCcStts, s12), S(mCcCyl, s24), S(mCcSph, s50),
    F(mBoomerangAngle), F(mResLoaded),
}; }
namespace s651 { using T = e_bee_class; constexpr Part all[] = {
    K(Hit, mCcCyl), K(Hit, mCcSph),
}; }
namespace s652 { using T = e_is_class; constexpr Part all[] = {
    S(enemy, s320), F(field_0x5b4), F(swbit), F(swbit2), F(swbit3), K(Process, field_0x5c4), K(Morf, model_morf),
    F(anm), F(field_0x674), F(poweron_color_strength_target), F(poweron_color_strength),
    F(core_color_strength_target), F(core_color_strength), F(field_0x688), F(lifetime), F(action), F(mode),
    F(field_0x696), F(angle_to_player), F(player_distance), F(field_0x6ac), F(timers),
    F(body_hit_invulnerability_timer), F(core_hit_invulnerability_timer), F(field_0x6bc), F(field_0x6bd), F(swbit4),
    S(ccStts, s12), S(at_sph, s50), S(core_sph, s50), S(cc_cyl, s24), S(atInfo, s13), F(field_0xce8), F(field_0xCE9),
}; }
namespace s653 { using T = e_is_class; constexpr Part all[] = {
    K(Hit, at_sph), K(Hit, core_sph), K(Hit, cc_cyl),
}; }
namespace s654 { using T = e_kg_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5b4), F(field_0x5b5), K(Morf, mpMorf),
    K(Anm, mpBtp), F(field_0x664), F(mResIndex), F(field_0x66c), F(field_0x66e), F(field_0x670), F(field_0x674),
    F(mAction), F(field_0x678), F(field_0x67a), F(field_0x688), F(field_0x68a), F(mPlayerAngle), F(mPlayerDist),
    F(field_0x694), F(field_0x69c), F(field_0x69e), S(mStts, s12), S(mSph, s50), S(mAtInfo, s13), F(field_0xa54),
    F(mSmokeKey2), F(field_0xa64), F(field_0xa70),
}; }
namespace s655 { using T = e_kg_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s656 { using T = e_kr_class; constexpr Part all[] = {
    S(enemy, s320), K(Morf, mpMorf), F(field_0x5b8), F(field_0x664), F(field_0x665), F(field_0x666), F(field_0x667),
    F(mCurAction), F(field_0x66a), F(field_0x66b), K(Process, mBombId), F(field_0x670), F(field_0x672),
    F(field_0x674), S(field_0x678, s2), F(field_0x684), F(field_0x688), F(field_0x68c), F(field_0x690),
    F(field_0x694), F(field_0x698), F(field_0x69c), F(field_0x6a8), F(field_0x6aa), F(field_0x6ac), F(field_0x6b4),
    F(field_0x6b8), F(field_0x6bc), F(field_0x6be), F(field_0x6c0), F(field_0x6c2), F(field_0x6c4), F(field_0x6c8),
    F(field_0x6ca), F(field_0x6cc), F(field_0x6d0), F(field_0x6d4), F(field_0x6d6), F(field_0x6d8), F(field_0x6da),
    F(field_0x6de), F(field_0x6e0), F(field_0x6e1), F(field_0x6e2), F(field_0x6e3), K(Path, field_0x6e4),
    F(field_0x6e8), S(field_0x6ea, s4), S(field_0x6f0, s4), F(field_0x6f6), S(field_0x6f8, s2), F(field_0x91c),
    F(field_0x920), S(mStts, s12), S(mSphere1, s50), S(mSphere2, s50), S(mSphere3, s50), S(mSphere4, s50),
    S(mAtInfo, s13), N(field_0xe64[0], 2, s2), F(field_0xe7c), F(field_0xe7e), F(field_0xe80), F(field_0xe82),
    F(field_0xe84), F(field_0xe8c), F(field_0xe8e), F(field_0xea4), F(field_0xea8), F(field_0xeac), F(field_0xeae),
    F(field_0xeb0), F(field_0xeb2), F(field_0xeb4), F(field_0xeb6), F(field_0xeb8), F(field_0xebc), F(field_0xebe),
    F(field_0xec0), F(field_0xed8), F(field_0xedc), F(field_0xef8), F(field_0xefc), F(field_0xf00), F(field_0xf04),
}; }
namespace s657 { using T = e_kr_class; constexpr Part all[] = {
    K(Hit, mSphere1), K(Hit, mSphere2), K(Hit, mSphere3), K(Hit, mSphere4),
}; }
namespace s658 { using T = daE_SW_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), S(field_0x65c, s2),
    S(field_0x668, s2), S(field_0x674, s2), F(mMoveMode), F(mActionMode), F(field_0x684), K(Process, field_0x688),
    F(field_0x68c), F(field_0x690), F(field_0x694), F(field_0x695), F(field_0x696), F(field_0x697), F(field_0x698),
    F(field_0x69c), F(field_0x69e), F(field_0x6a0), F(field_0x6a2), F(field_0x6a4), S(field_0x6a8, s2),
    F(field_0x6b4), F(field_0x6b8), F(field_0x6bc), F(field_0x6be), F(field_0x6c8), F(field_0x6cc), F(field_0x6d0),
    F(field_0x6d4), F(field_0x6d8), F(field_0x6dc), F(field_0x6e4), F(field_0x6e5), F(field_0x6e6), F(field_0x6e7),
    F(field_0x6e8), F(field_0x6e9), F(field_0x6ea), F(field_0x6ec), F(field_0x6ee), F(field_0x6f0), F(field_0x6f2),
    F(field_0x6f4), F(field_0x6f6), S(mStts, s12), S(field_0x98c, s50), S(mAtInfo, s13), F(field_0xaf8),
    F(field_0xaf9), K(Code, field_0xafc), K(Code, field_0xb0c), F(field_0xb14),
}; }
namespace s659 { using T = daE_SW_c; constexpr Part all[] = {
    K(Hit, field_0x98c),
}; }
namespace s660 { using T = daE_GE_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorfSO), S(mStts, s12),
    S(mSphere, s50), S(mSphere2, s50), S(mAtInfo, s13), F(mSmokeKey2), S(field_0xb4c, s2), F(field_0xb58),
    F(field_0xb5c), F(field_0xb60), F(field_0xb64), F(field_0xb68), F(field_0xB6C), F(mActionMode),
    F(mPrevActionMode), F(mMode), F(mSubMode), F(mBackAnimeTimer), F(mHitDirectionY), F(field_0xb8a), F(field_0xb8c),
    F(field_0xb8e), F(mDamageCooldownTimer), F(mSurpriseTime), F(mAnmChangeTimer), F(mCircleFlyScale), F(mMoveType),
    F(mGroupNo), F(mSwitch), F(field_0xb9d), F(field_0xb9e),
}; }
namespace s661 { using T = daE_GE_c; constexpr Part all[] = {
    K(Hit, mSphere), K(Hit, mSphere2),
}; }
namespace s662 { using T = daE_YM_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Anm, mpBrk),
    S(field_0x668, s4), F(field_0x66E), S(mPrevPos, s2), S(field_0x67c, s2), F(field_0x688), F(field_0x68c),
    F(mAction), F(mLastAction), F(mMode), F(mType), F(field_0x6a1), F(mSwitchBit), F(field_0x6a3), F(mIsHide),
    F(field_0x6a5), F(field_0x6a6), F(field_0x6a7), F(field_0x6a8), F(field_0x6a9), F(mFriendFlag), F(field_0x6AB),
    K(Path, mpPath), K(Path, field_0x6b0), F(mCurrentPntNo), F(field_0x6B5), S(mTagPos, s2), F(mTagNo),
    F(field_0x6c9), F(mFlyType), F(field_0x6cb), F(field_0x6cc), F(field_0x6cd), F(field_0x6ce), F(field_0x6cf),
    F(field_0x6d4), F(mDistToPlayer), F(field_0x6dc), F(field_0x6e0), F(field_0x6e4), F(field_0x6e6), F(field_0x6e8),
    F(mAngleToPlayer), F(field_0x6ec), F(field_0x6f0), F(field_0x6f2), F(field_0x6f4), F(field_0x6f6),
    F(field_0x6f8), F(field_0x6fa), F(field_0x6fc), F(field_0x6fe), F(field_0x700), F(field_0x702), F(field_0x704),
    F(field_0x708), F(field_0x70a), F(field_0x70c), F(field_0x70e), F(field_0x710), F(field_0x712), F(field_0x714),
    F(field_0x718), F(field_0x71c), F(field_0x71d), F(field_0x71E), S(mStts, s12), S(mSphCc, s50), S(mAtInfo, s13),
    F(field_0xad4), F(field_0xaf4),
}; }
namespace s663 { using T = daE_YM_c; constexpr Part all[] = {
    K(Hit, mSphCc),
}; }
namespace s664 { using T = daE_YMB_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), K(Anm, mpBrkAnm),
    F(field_0x668), F(field_0x680), F(field_0x698), S(field_0x69c, s2), S(field_0x6a8, s2), F(mAction), F(mMode),
    F(mSwitchBit), F(field_0x6c1), F(field_0x6c4), F(field_0x6c8), F(field_0x6cc), F(field_0x6d0), F(field_0x6d4),
    F(field_0x6d8), F(field_0x6dc), F(field_0x6e0), F(field_0x6e4), F(field_0x6e6), F(field_0x6e8), F(field_0x6ea),
    F(field_0x6ec), F(field_0x6f0), F(field_0x6f4), F(field_0x6f8), F(field_0x6fc), F(field_0x700), F(field_0x704),
    F(field_0x708), F(field_0x70c), F(field_0x710), F(field_0x711), F(field_0x712), F(field_0x713), F(field_0x714),
    F(field_0x715), F(field_0x716), F(field_0x717), F(field_0x718), F(field_0x719), F(field_0x71f), F(field_0x720),
    F(field_0x721), F(field_0x722), F(field_0x723), F(field_0x724), F(field_0x725), S(mDemoCamEye, s2),
    S(mDemoCamCenter, s2), S(field_0x740, s2), S(field_0x74c, s2), F(mDemoCamFovy), F(field_0x75c), F(field_0x760),
    F(field_0x762), F(field_0x764), F(field_0x765), F(field_0x768[0]), F(field_0x768[1]), F(field_0x768[2]),
    S(mStts, s12), N(field_0x82c[0], 2, s50), S(field_0xa9c, s50), N(field_0xbd4[0], 6, s50), S(field_0x1324, s50),
    S(mAtInfo, s13), F(field_0x149c), F(field_0x1520),
}; }
namespace s665 { using T = daE_YMB_c; constexpr Part all[] = {
    K(Hit, field_0x82c[0]), K(Hit, field_0x82c[1]), K(Hit, field_0xa9c), K(Hit, field_0xbd4[0]),
    K(Hit, field_0xbd4[1]), K(Hit, field_0xbd4[2]), K(Hit, field_0xbd4[3]), K(Hit, field_0xbd4[4]),
    K(Hit, field_0xbd4[5]), K(Hit, field_0x1324),
}; }
namespace s666 { using T = e_yk_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mBehaviorMode), F(mPlayerTriggerBase),
    F(field_0x5b6), F(mPathIdx), F(mPathActive), F(mPathPntIdx), F(mPathDirection), K(Path, mpPath),
    K(Morf, mpMorfSO), F(mResIdx), F(mFrameCounter), F(mAction), F(mActionPhase), S(mPathPntPos, s2),
    F(mAngleFromPlayer), F(mDistanceXZFromPlayer), F(mPlayerTrigger), F(mMoveInterpolation), F(mTurnSpeed),
    F(mKnockbackSpeed), F(mKnockbackAngle), S(mStunRotation, s4), F(mDeathFlag), F(mActionTimers),
    F(mInvulnerabilityTimer), F(field_0x6ac), S(mBoomrangPosOffset, s2), F(mBoomrangXRotOffset),
    S(mCollisionStatus, s12), S(mCollisionSphere, s50), S(mAtColliderInfo, s13), F(mSmokeEffectParams),
    F(mIsFirstSpawn),
}; }
namespace s667 { using T = e_yk_class; constexpr Part all[] = {
    K(Hit, mCollisionSphere),
}; }
namespace s668 { using T = e_yr_class; constexpr Part all[] = {
    S(mEnemy, s320), K(Morf, mpMorfSO), F(field_0x5b8), F(field_0x664), F(field_0x665), F(field_0x666),
    F(field_0x667), F(field_0x668), F(field_0x669), F(field_0x66a), F(field_0x66b), F(field_0x66c),
    K(Process, field_0x674), F(field_0x678), F(field_0x67c), F(field_0x67d), F(field_0x67e), S(field_0x680, s2),
    F(field_0x68c), F(field_0x690), F(field_0x694), F(field_0x698), F(field_0x69c), F(field_0x6a0), F(field_0x6a4),
    F(field_0x6b0), F(field_0x6b2), F(field_0x6b4), F(field_0x6b8), F(field_0x6bc), F(field_0x6c0), F(field_0x6c4),
    F(field_0x6c6), F(mYawToPlayer), F(mPitchToPlayer), F(mPlayerLatDist), F(field_0x6d0), F(field_0x6d2),
    F(field_0x6d4), F(field_0x6d8), F(field_0x6dc), F(field_0x6de), F(field_0x6e0), F(field_0x6e2), F(field_0x6e9),
    F(field_0x6ea), F(field_0x6eb), K(Path, ppd), F(field_0x6f0), S(field_0x6f2, s4), S(field_0x6f8, s4),
    S(field_0x700, s2), F(field_0x924), F(field_0x928), S(mStts, s12), S(mSph1, s50), S(mSph2, s50), S(mSph3, s50),
    S(mSph4, s50), S(mAtInfo, s13), N(field_0xe6c[0], 2, s2), F(field_0xe84), F(field_0xe86), F(field_0xe88),
    F(field_0xe8a), F(field_0xe8c), F(field_0xe94), F(field_0xe96), F(field_0xea8), F(field_0xeaa), F(field_0xeac),
    F(field_0xeb0), F(field_0xeb4), F(field_0xeb6), F(field_0xeb8), F(field_0xeba), F(field_0xebc), F(field_0xebe),
    F(field_0xec0), F(field_0xec4), F(field_0xec6), F(field_0xec8), F(field_0xec9), F(field_0xf10), F(field_0xf1c),
}; }
namespace s669 { using T = e_yr_class; constexpr Part all[] = {
    K(Hit, mSph1), K(Hit, mSph2), K(Hit, mSph3), K(Hit, mSph4),
}; }
namespace s670 { using T = e_yg_class; constexpr Part all[] = {
    S(actor, s320), F(mActionMode), F(arg0), F(arg1), F(mSwBit), S(field_0x5bc, s2), F(mCurrentAngleYTarget),
    K(Morf, mpMorf), F(mAnm), F(mFrameCounter), F(mAction), F(mPlayerDist), F(mPlayerAngleY), F(mTimers),
    F(mInvulnerabilityTimer), F(mGroundCross), F(mCurrentPosYOffset), F(mWaterFlag), S(mStts, s12), S(mSph1, s50),
    S(mSph2, s50), S(mAtInfo, s13), F(mUnkFlag1), F(field_0xba0), F(mDispFlag), F(mUnkFlag2), F(mSplashTimer),
    F(mDeathFlag), F(mDistance), K(Process, mSkullActorID), F(mIsFirstSpawn),
}; }
namespace s671 { using T = e_yg_class; constexpr Part all[] = {
    K(Hit, mSph1), K(Hit, mSph2),
}; }
namespace s672 { using T = daE_HZ_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorfSO), S(field_0x678, s2),
    S(mSmokeEffectPosition, s2), S(mBackbone1YZRot, s4), S(mBackbone2YZRot, s4), S(mBackbone3YZRot, s4),
    F(mPlayerDist), F(field_0x6a8), F(mGroundCross), F(mPlayerAngleY), F(field_0x6b2), F(field_0x6b4),
    F(field_0x6b6), F(field_0x6B8), F(mAction), F(mPrevAction), F(mMode), F(field_0x6cc), F(mDamageDeathTimer),
    F(mWaitTimer), F(mPiyoriTimer), F(mAttackStartTimer), F(mRetentionBeforeStretchTimer), F(mAttackCooldownTimer),
    F(mCameraOffTimer), F(mCameraOnTimer), F(field_0x6e4), F(mSetModelAnmMtx), F(field_0x6E6), F(field_0x6e8),
    F(field_0x6e9), F(field_0x6ea), F(mParam), F(field_0x6EC), F(mReadyNewAction), F(mColor), F(mReadyChangeColor),
    F(field_0xA80), S(mStts, s12), N(mSpheres[0], 4, s50), S(mAtInfo, s13), F(mSmokeKey2),
}; }
namespace s673 { using T = daE_HZ_c; constexpr Part all[] = {
    K(Hit, mSpheres[0]), K(Hit, mSpheres[1]), K(Hit, mSpheres[2]), K(Hit, mSpheres[3]),
}; }
namespace s674 { using T = daE_WS_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mAnm_p), S(mHomePos, s2),
    S(mTargetWallAngle, s4), S(mWallAngle, s4), F(mDownColor), F(mBodyScale), F(mAction), F(mMode), F(mTargetAngle),
    F(mStepAngle), F(mWaitTimer), F(mInvulnerabilityTimer), F(mIsReturnHome), F(arg0), F(bitSw), S(mCcStts, s12),
    S(mCcSph, s50), S(mCcBokkuriSph, s50), S(mAtInfo, s13),
}; }
namespace s675 { using T = daE_WS_c; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mCcBokkuriSph),
}; }
namespace s676 { using T = daE_OC_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), S(mWatchPos, s2),
    S(field_0x688, s4), F(mMoveRange), F(mPlayerRange), F(mWaterLvl), F(field_0x69c), F(field_0x6a0), F(mActionMode),
    F(mOldActionMode), F(mOcState), F(field_0x6b4), F(field_0x6bc), F(field_0x6be), F(field_0x6c0), F(field_0x6c2),
    F(field_0x6c4), F(field_0x6c6), F(field_0x6c8), F(field_0x6ca), F(field_0x6cc), F(field_0x6ce), F(field_0x6d0),
    F(field_0x6d2), F(mPrevShapeAngle), F(field_0x6d6), F(field_0x6d8), F(field_0x6da), F(field_0x6dc),
    F(field_0x6dd), F(field_0x6de), F(field_0x6df), F(mDefeatedSwitch), F(field_0x6e1), F(field_0x6e2),
    F(field_0x6e3), F(field_0x6e4), F(field_0x6e8), F(mIsHomeWait), F(mBattleOn), F(mHide), S(mPlayerPos, s2),
    S(field_0x6f8, s2), F(field_0x704), S(mStts, s12), N(mSphs_cc[0], 2, s50), N(mSphs_at[0], 2, s50),
    S(mAtInfo, s13), F(field_0xe64), F(field_0xe84),
}; }
namespace s677 { using T = daE_OC_c; constexpr Part all[] = {
    K(Hit, mSphs_cc[0]), K(Hit, mSphs_cc[1]), K(Hit, mSphs_at[0]), K(Hit, mSphs_at[1]),
}; }
namespace s678 { using T = daE_OT_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Anm, mpEggAnm),
    S(mEggPos, s2), F(mAction), F(mMode), F(mScale), F(mAnmSpeed), F(mWaterSurface), F(mChildNo), F(mTargetAngleY),
    F(mDemoMode), F(mHatched), F(mTimer1), F(mTimer2), S(mCcStts, s12), S(mCcSph, s50), S(mAtSph, s50),
    S(mAtInfo, s13),
}; }
namespace s679 { using T = daE_OT_c; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mAtSph),
}; }
namespace s680 { using T = daE_DT_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Process, mDemoID),
    S(mTargetPos, s2), S(mCamCenter, s2), S(mCamEye, s2), S(mChestPos, s2), S(mChestSpeed, s2), S(mChestAngle, s4),
    N(mSpitAngle[0], 3, s4), F(field_0x6dc), F(field_0x6de), F(mCamFovy), F(field_0x6e4), F(field_0x6e8), F(mScale),
    F(mSpitScale), F(mSpitScaleX), F(mSpitOffset), F(field_0x704), F(mAction), F(mMode), F(field_0x714),
    F(mSpitFade), F(mWaterSurface), F(field_0x72c), F(field_0x730), F(field_0x734), F(field_0x736), F(mTargetAngleY),
    F(field_0x73a), F(mCamBank), F(field_0x73e), F(field_0x740), F(field_0x742), F(field_0x744), F(field_0x748),
    F(field_0x74c), F(field_0x74e), F(field_0x750), F(field_0x752), F(field_0x754), F(mTimer), F(mWalkTimer),
    F(mDamageTimer), F(mDemoTimer), F(mSpitTimer), F(mBodyDamageTimer), F(mLegLDamageTimer), F(mLegRDamageTimer),
    F(mQuakeTimer), F(mEyePosMode), F(mLinkPressed), F(mDemoMode), F(mHitCounter), F(field_0x774), F(field_0x775),
    F(mFlyingAttack), F(mFlyingAttackLand), F(mChestMode), F(mDead), F(mSwBit), F(mBlurRate), F(mBlurMode),
    F(field_0x781), F(mDemoJump), F(field_0x783), S(mCcStts, s12), N(mBodyCcSph[0], 2, s50), N(mLegCcSph[0], 2, s50),
    N(mTongueCcSph[0], 2, s50), S(mAtInfo, s13), F(field_0x1168),
}; }
namespace s681 { using T = daE_DT_c; constexpr Part all[] = {
    K(Hit, mBodyCcSph[0]), K(Hit, mBodyCcSph[1]), K(Hit, mLegCcSph[0]), K(Hit, mLegCcSph[1]),
    K(Hit, mTongueCcSph[0]), K(Hit, mTongueCcSph[1]),
}; }
namespace s682 { using T = daE_BG_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorfSO), K(Anm, mpBrkAnm),
    S(field_0x660, s2), K(Process, mBgId), F(mActionMode), F(mMoveMode), F(field_0x67c), F(field_0x684),
    F(field_0x688), F(field_0x68c), F(field_0x68d), F(field_0x68e), F(field_0x68f), F(field_0x690), F(field_0x694),
    F(field_0x698), F(field_0x69a), F(field_0x69c), F(field_0x69e), F(field_0x6a0), F(field_0x6a2), F(field_0x6a4),
    F(field_0x6aa), F(field_0x6ac), F(field_0x6ae), F(field_0x6af), F(field_0x6b0), F(mIsBomb), F(field_0x6b2),
    S(mStts, s12), S(mSphere, s50), S(mAtSphere, s50), S(mAtInfo, s13),
}; }
namespace s683 { using T = daE_BG_c; constexpr Part all[] = {
    K(Hit, mSphere), K(Hit, mAtSphere),
}; }
namespace s684 { using T = daE_OctBg_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, field_0x5b4), K(Anm, field_0x5b8),
    S(field_0x660, s2), S(field_0x884, s12), S(field_0x8c0, s50), S(field_0x9f8, s50), S(field_0xb30, s13),
    F(field_0xb54), K(Code, field_0xb58), K(Code, field_0xb64), F(field_0xb70), F(field_0xb74), F(field_0xb75),
    F(field_0xb76), F(field_0xb77), F(field_0xb7c), F(field_0xb7e), F(field_0xb80), F(field_0xb82), F(field_0xb84),
    F(field_0xb8c), F(field_0xb8e), F(field_0xb90), F(field_0xb94), F(field_0xb96), F(field_0xbac), F(field_0xbad),
    F(field_0xbae), F(field_0xbaf), F(field_0xbb0), F(field_0xbb2), F(field_0xbb3),
}; }
namespace s685 { using T = daE_OctBg_c; constexpr Part all[] = {
    K(Hit, field_0x8c0), K(Hit, field_0x9f8),
}; }
namespace s686 { using T = daL7lowDr_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Morf, mpModelMorf), S(field_0x618, s2), K(Code, mAction), K(Code, field_0x630),
    F(field_0x63c), F(field_0x640),
}; }
namespace s687 { using T = daL7ODR_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Morf, mpModelMorf), S(field_0x830, s2), S(mDemoCamEye, s2),
    S(mDemoCamCenter, s2), F(field_0x854), K(Code, mAction), K(Code, mPrevAction), K(Code, mDrAction),
    K(Code, mPrevDrAction), F(field_0x888), F(field_0x88c), F(field_0x890), F(field_0x898), F(field_0x89c),
    F(field_0x8a0), F(field_0x8a4), F(field_0x8A8), F(field_0x8b4), F(field_0x8b5), F(field_0x8b6), F(field_0x8b7),
}; }
namespace s688 { using T = daE_TT_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorfSO), F(mAction), F(mMode),
    F(field_0x6C4), F(mDeathColor), F(mTransOffsetVelocity), F(mTransOffset), F(field_0x6d4), F(mFootJoints),
    F(field_0x6e0), F(mDamageCooldownTimer), F(mGenericTimer), F(mAttackTimer), F(field_0x6f0), F(mPlayerCutTimer),
    F(mPlayerCutType), F(mTektiteType), F(field_0x6f7), F(mPlayerOnHorse), F(mSwitchFlag), F(mTektiteOnWater),
    F(field_0x6fb), S(mStts, s12), S(mSphere, s50), S(mAtInfo, s13), F(field_0xAC4),
}; }
namespace s689 { using T = daE_TT_c; constexpr Part all[] = {
    K(Hit, mSphere),
}; }
namespace s690 { using T = daE_DK_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorfSO), K(Morf, mpCoreMorfSO),
    K(Anm, mpBrkAnm[0]), K(Anm, mpBrkAnm[1]), K(Anm, mpBtkAnm[0]), K(Anm, mpBtkAnm[1]), S(field_0x670, s2),
    F(mActionMode), F(mMoveMode), F(field_0x68c), F(field_0x68e), F(field_0x690), F(field_0x691), F(field_0x692),
    F(field_0x694), F(field_0x698), K(Process, field_0x69c), F(field_0x6a0), F(field_0x6a1), F(field_0x6a2),
    F(field_0x6a3), F(field_0x6a4), F(field_0x6a8), F(field_0x6ac), F(field_0x6b0), F(field_0x6b4), F(field_0x6b8),
    S(mStts, s12), S(mSphere, s50), S(mAtSphere, s50), S(mCoreSphere, s50), S(mAtInfo, s13),
}; }
namespace s691 { using T = daE_DK_c; constexpr Part all[] = {
    K(Hit, mSphere), K(Hit, mAtSphere), K(Hit, mCoreSphere),
}; }
namespace s692 { using T = daE_VA_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Morf, mpEndEfMorf),
    N(field_0x660[0], 40, s4), N(field_0x750[0], 40, s4), N(field_0x840[0], 40, s4), F(mCardFlags),
    N(field_0xe44[0], 100, s4), F(mRopeCutStatus), F(mDrawRopes), F(field_0x1101), F(field_0x1104), F(field_0x112c),
    N(field_0x1140[0], 10, s2), F(field_0x11b8), N(mMagicPos[0], 2, s2), N(mMagicOldPos[0], 2, s2),
    N(mMagicSpeed[0], 2, s2), F(field_0x1228), S(field_0x122c, s2), S(field_0x1238, s4), F(field_0x123e),
    F(field_0x1240), K(Anm, mpWeaponBrk), K(Anm, mpEndEfBrk), S(field_0x12f8, s2), S(field_0x1304, s4),
    F(field_0x130A), F(field_0x130c), F(field_0x130e), F(field_0x1310), F(mKankyoColBlend), F(field_0x1318),
    F(mAction), F(mMode), F(field_0x1324), F(field_0x1328), F(field_0x1330), F(field_0x1332), F(field_0x1334),
    F(field_0x1336), F(mAttackSphIFrameTimer), F(mNeckSphIFrameTimer), F(mBodyCylIFrameTimer), F(mOffTgTimer),
    F(mDemoModeTimer), F(mDownTimer), F(field_0x1348), F(mFadeAwayTimer), F(field_0x1350), F(field_0x1354),
    F(field_0x1358), F(field_0x135c), F(field_0x1360), F(field_0x1364), F(field_0x1368), F(field_0x136C),
    F(mAlphaType), F(mKankyoColType), F(mGlowLightA), F(mFootSmokeAlpha), F(mEyeAlpha), F(field_0x137b),
    F(mGlowLightR), F(mGlowLightG), F(mGlowLightB), F(mGlowBody), F(field_0x1380), F(field_0x1381), F(field_0x1382),
    F(field_0x1383), F(field_0x1384), F(field_0x1385), F(field_0x1386), F(mRopesEnabled), F(field_0x1388),
    F(mWeponEfMode), F(mPlayEndEf), F(field_0x138b), F(mSwNo), F(field_0x138d), F(field_0x138e), F(field_0x138f),
    F(field_0x1390), F(field_0x1391), F(field_0x1392), F(field_0x1393), F(field_0x1394), F(field_0x1396),
    F(field_0x1398), S(field_0x13b8, s2), S(field_0x13c4, s2), N(field_0x13d0[0], 5, s2), N(field_0x140c[0], 5, s2),
    N(field_0x1448[0], 5, s4), N(field_0x1466[0], 5, s4), F(field_0x1484), F(field_0x1485), F(field_0x1486),
    S(mDemoCamCenter, s2), S(mDemoCamEye, s2), F(mDemoCamBank), F(field_0x14a4), F(field_0x14a8), F(field_0x14ac),
    F(field_0x14b0), F(field_0x14B4), S(mBodyCcStts, s12), S(field_0x1b3c, s12), S(mNeckSph, s50),
    N(mBodyCyls[0], 3, s24), N(mAttackSphs[0], 4, s50), N(mMagicSphs[0], 2, s50), S(mAtInfo, s13),
}; }
namespace s693 { using T = daE_VA_c; constexpr Part all[] = {
    K(Hit, mNeckSph), K(Hit, mBodyCyls[0]), K(Hit, mBodyCyls[1]), K(Hit, mBodyCyls[2]), K(Hit, mAttackSphs[0]),
    K(Hit, mAttackSphs[1]), K(Hit, mAttackSphs[2]), K(Hit, mAttackSphs[3]), K(Hit, mLineSphs[0]),
    K(Hit, mLineSphs[1]), K(Hit, mLineSphs[2]), K(Hit, mLineSphs[3]), K(Hit, mLineSphs[4]), K(Hit, mLineSphs[5]),
    K(Hit, mLineSphs[6]), K(Hit, mLineSphs[7]), K(Hit, mLineSphs[8]), K(Hit, mLineSphs[9]), K(Hit, mLineSphs[10]),
    K(Hit, mLineSphs[11]), K(Hit, mLineSphs[12]), K(Hit, mLineSphs[13]), K(Hit, mLineSphs[14]),
    K(Hit, mLineSphs[15]), K(Hit, mLineSphs[16]), K(Hit, mLineSphs[17]), K(Hit, mLineSphs[18]),
    K(Hit, mLineSphs[19]), K(Hit, mLineSphs[20]), K(Hit, mLineSphs[21]), K(Hit, mLineSphs[22]),
    K(Hit, mLineSphs[23]), K(Hit, mLineSphs[24]), K(Hit, mLineSphs[25]), K(Hit, mLineSphs[26]),
    K(Hit, mLineSphs[27]), K(Hit, mLineSphs[28]), K(Hit, mLineSphs[29]), K(Hit, mLineSphs[30]),
    K(Hit, mLineSphs[31]), K(Hit, mLineSphs[32]), K(Hit, mLineSphs[33]), K(Hit, mLineSphs[34]),
    K(Hit, mLineSphs[35]), K(Hit, mLineSphs[36]), K(Hit, mLineSphs[37]), K(Hit, mLineSphs[38]),
    K(Hit, mLineSphs[39]), K(Hit, mLineSphs[40]), K(Hit, mLineSphs[41]), K(Hit, mLineSphs[42]),
    K(Hit, mLineSphs[43]), K(Hit, mLineSphs[44]), K(Hit, mLineSphs[45]), K(Hit, mLineSphs[46]),
    K(Hit, mLineSphs[47]), K(Hit, mLineSphs[48]), K(Hit, mLineSphs[49]), K(Hit, mLineSphs[50]),
    K(Hit, mLineSphs[51]), K(Hit, mLineSphs[52]), K(Hit, mLineSphs[53]), K(Hit, mLineSphs[54]),
    K(Hit, mLineSphs[55]), K(Hit, mLineSphs[56]), K(Hit, mLineSphs[57]), K(Hit, mLineSphs[58]),
    K(Hit, mLineSphs[59]), K(Hit, mLineSphs[60]), K(Hit, mLineSphs[61]), K(Hit, mLineSphs[62]),
    K(Hit, mLineSphs[63]), K(Hit, mLineSphs[64]), K(Hit, mLineSphs[65]), K(Hit, mLineSphs[66]),
    K(Hit, mLineSphs[67]), K(Hit, mLineSphs[68]), K(Hit, mLineSphs[69]), K(Hit, mLineSphs[70]),
    K(Hit, mLineSphs[71]), K(Hit, mLineSphs[72]), K(Hit, mLineSphs[73]), K(Hit, mLineSphs[74]),
    K(Hit, mLineSphs[75]), K(Hit, mLineSphs[76]), K(Hit, mLineSphs[77]), K(Hit, mLineSphs[78]),
    K(Hit, mLineSphs[79]), K(Hit, mLineSphs[80]), K(Hit, mLineSphs[81]), K(Hit, mLineSphs[82]),
    K(Hit, mLineSphs[83]), K(Hit, mLineSphs[84]), K(Hit, mLineSphs[85]), K(Hit, mLineSphs[86]),
    K(Hit, mLineSphs[87]), K(Hit, mLineSphs[88]), K(Hit, mLineSphs[89]), K(Hit, mLineSphs[90]),
    K(Hit, mLineSphs[91]), K(Hit, mLineSphs[92]), K(Hit, mLineSphs[93]), K(Hit, mLineSphs[94]),
    K(Hit, mLineSphs[95]), K(Hit, mLineSphs[96]), K(Hit, mLineSphs[97]), K(Hit, mLineSphs[98]),
    K(Hit, mLineSphs[99]), K(Hit, mLineSphs[100]), K(Hit, mLineSphs[101]), K(Hit, mLineSphs[102]),
    K(Hit, mLineSphs[103]), K(Hit, mLineSphs[104]), K(Hit, mLineSphs[105]), K(Hit, mLineSphs[106]),
    K(Hit, mLineSphs[107]), K(Hit, mLineSphs[108]), K(Hit, mLineSphs[109]), K(Hit, mLineSphs[110]),
    K(Hit, mLineSphs[111]), K(Hit, mLineSphs[112]), K(Hit, mLineSphs[113]), K(Hit, mLineSphs[114]),
    K(Hit, mLineSphs[115]), K(Hit, mLineSphs[116]), K(Hit, mLineSphs[117]), K(Hit, mLineSphs[118]),
    K(Hit, mLineSphs[119]), K(Hit, mLineSphs[120]), K(Hit, mLineSphs[121]), K(Hit, mLineSphs[122]),
    K(Hit, mLineSphs[123]), K(Hit, mLineSphs[124]), K(Hit, mLineSphs[125]), K(Hit, mLineSphs[126]),
    K(Hit, mLineSphs[127]), K(Hit, mLineSphs[128]), K(Hit, mLineSphs[129]), K(Hit, mLineSphs[130]),
    K(Hit, mLineSphs[131]), K(Hit, mLineSphs[132]), K(Hit, mLineSphs[133]), K(Hit, mLineSphs[134]),
    K(Hit, mLineSphs[135]), K(Hit, mLineSphs[136]), K(Hit, mLineSphs[137]), K(Hit, mLineSphs[138]),
    K(Hit, mLineSphs[139]), K(Hit, mLineSphs[140]), K(Hit, mLineSphs[141]), K(Hit, mLineSphs[142]),
    K(Hit, mLineSphs[143]), K(Hit, mLineSphs[144]), K(Hit, mLineSphs[145]), K(Hit, mLineSphs[146]),
    K(Hit, mLineSphs[147]), K(Hit, mLineSphs[148]), K(Hit, mLineSphs[149]), K(Hit, mLineSphs[150]),
    K(Hit, mLineSphs[151]), K(Hit, mLineSphs[152]), K(Hit, mLineSphs[153]), K(Hit, mLineSphs[154]),
    K(Hit, mLineSphs[155]), K(Hit, mLineSphs[156]), K(Hit, mLineSphs[157]), K(Hit, mLineSphs[158]),
    K(Hit, mLineSphs[159]), K(Hit, mLineSphs[160]), K(Hit, mLineSphs[161]), K(Hit, mLineSphs[162]),
    K(Hit, mLineSphs[163]), K(Hit, mLineSphs[164]), K(Hit, mLineSphs[165]), K(Hit, mLineSphs[166]),
    K(Hit, mLineSphs[167]), K(Hit, mLineSphs[168]), K(Hit, mLineSphs[169]), K(Hit, mLineSphs[170]),
    K(Hit, mLineSphs[171]), K(Hit, mLineSphs[172]), K(Hit, mLineSphs[173]), K(Hit, mLineSphs[174]),
    K(Hit, mLineSphs[175]), K(Hit, mLineSphs[176]), K(Hit, mLineSphs[177]), K(Hit, mLineSphs[178]),
    K(Hit, mLineSphs[179]), K(Hit, mLineSphs[180]), K(Hit, mLineSphs[181]), K(Hit, mLineSphs[182]),
    K(Hit, mLineSphs[183]), K(Hit, mLineSphs[184]), K(Hit, mLineSphs[185]), K(Hit, mLineSphs[186]),
    K(Hit, mLineSphs[187]), K(Hit, mLineSphs[188]), K(Hit, mLineSphs[189]), K(Hit, mMagicSphs[0]),
    K(Hit, mMagicSphs[1]),
}; }
namespace s694 { using T = daE_WW_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), S(field_0x65c, s2),
    S(field_0x668, s2), S(field_0x674, s4), F(field_0x67a), F(field_0x67c), F(field_0x67e), K(Process, mChildID),
    F(field_0x6a8), F(field_0x6ac), F(mDistCheckModifier), F(field_0x6b4), F(field_0x6b5), F(field_0x6b6),
    F(field_0x6b7), F(mAction), F(mActionMode), F(field_0x6c0), F(field_0x6c4), F(field_0x6c8), F(field_0x6cc),
    F(field_0x6ce), K(Process, field_0x6d4), F(field_0x6fc), F(field_0x724), F(field_0x728), F(field_0x72c),
    F(field_0x730), F(field_0x734), F(field_0x738), F(field_0x73c), F(field_0x740), F(field_0x744), F(field_0x74c),
    F(field_0x750), F(field_0x756), F(field_0x757), F(field_0x758), F(field_0x759), F(field_0x75a), F(field_0x75b),
    F(field_0x75c), F(field_0x75d), S(mCcStts, s12), N(mSph1[0], 2, s50), N(mSph2[0], 2, s50), S(mAtInfo, s13),
    F(field_0xeb8), F(field_0xec4),
}; }
namespace s695 { using T = daE_WW_c; constexpr Part all[] = {
    K(Hit, mSph1[0]), K(Hit, mSph1[1]), K(Hit, mSph2[0]), K(Hit, mSph2[1]),
}; }
namespace s696 { using T = daE_GI_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf), F(mBodyDamageColor),
    F(mWallCheckRadius), F(field_0x668), F(field_0x66c), F(mActionMode), F(mMoveMode), F(field_0x67C),
    F(field_0x67e), F(mInvulnerabilityTimer), F(field_0x684), K(Process, field_0x688), F(mPlayerStunTimer),
    F(mCryTimer), F(mContinuousHitTimer), F(field_0x698), F(mIsBattleOn), F(mIsCreateAwake), F(mDamageDirection),
    F(mIsAttackStart), F(mSwbit), F(mSwbit2), F(field_0x69f), F(field_0x6a0), F(field_0x6a2), F(mWolfBiteCount),
    F(mIsOnHeadLock), F(mPrevStickAngle), F(mPushButtonCount), S(mCcStts, s12), N(mCcSph[0], 2, s50),
    N(mAtSph[0], 4, s50), S(mAtInfo, s13),
}; }
namespace s697 { using T = daE_GI_c; constexpr Part all[] = {
    K(Hit, mCcSph[0]), K(Hit, mCcSph[1]), K(Hit, mAtSph[0]), K(Hit, mAtSph[1]), K(Hit, mAtSph[2]), K(Hit, mAtSph[3]),
}; }
namespace s698 { using T = b_bh_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mID), F(field_0x5b5), F(field_0x5b6),
    F(field_0x5b7), K(Morf, mpModelMorf), F(mAnm), F(field_0x664), F(field_0x668), F(mAction), F(mMode),
    F(field_0x66E), S(field_0x674, s2), F(field_0x680), F(field_0x684), F(field_0x686), F(field_0x688),
    F(field_0x68c), F(field_0x690), F(mTimers), F(field_0x69e), F(field_0x6a0), S(mBasePos, s2), S(field_0x6b0, s2),
    N(field_0x6bc[0], 18, s2), N(field_0x794[0], 18, s4), F(field_0x844), F(field_0x88c), F(field_0x8D0),
    F(field_0x8d4), F(field_0x8f6), F(field_0x8f8), F(field_0x8fc), F(field_0x900), F(field_0x906), F(field_0x909),
    F(field_0x90c), F(field_0x910), F(field_0x914), F(field_0x918), F(field_0x960), F(field_0x9A4),
    N(field_0x9a8[0], 18, s4), F(field_0xA14), F(field_0xa20), F(field_0xa24), F(field_0xa25), S(field_0xa26, s4),
    F(mAnmSeTimer), F(mAnmSe), S(mColliderStts, s12), S(mCcSph, s50), S(mTgSph, s50), F(field_0xce0),
    S(mAtInfo, s13), F(field_0xf20), F(field_0xf21), F(field_0xf22), F(field_0xF28),
}; }
namespace s699 { using T = b_bh_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mTgSph),
}; }
namespace s700 { using T = b_bq_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Anm, mpDeadBrk),
    K(Anm, mpTodomeBtk), F(mPlayTodomeBtk), F(field_0x5c8), S(field_0x5cc, s2), F(field_0x5d8), F(field_0x5dc),
    F(mAnmID), F(field_0x6c8), F(mAction), F(mMode), F(mAngleToPlayer), F(mDistToPlayer), F(mTimers), F(field_0x6de),
    K(Process, mTentacleIDs), K(Process, mMonkeyBombID), F(field_0x6ec), F(mColpatType), F(mColpatBlend),
    F(mHeadRot), F(field_0x6f6), F(mDisableDraw), F(field_0x6f9), F(field_0x6fa), F(field_0x6fb), F(field_0x6fc),
    F(field_0x6fd), F(field_0x6fe), S(mCcStts, s12), S(mCcSph, s50), S(mCcCoStts, s12), S(mCcCoreSph, s50),
    S(mCcCoreCoSph, s50), N(mCcMizuSph[0], 4, s50), S(mCcBodyCoSph, s50), S(field_0x1138, s2), S(field_0x1144, s2),
    F(mDamageBackCount), F(field_0x1151), S(mAtInfo, s13), F(field_0x1178), F(field_0x117C), F(field_0x11d8),
    F(field_0x11DC), F(field_0x11fc), F(field_0x1218), F(field_0x1224), F(mDemoMode), F(mDemoModeTimer),
    F(field_0x123c), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), S(mDemoCamEyeTarget, s2), S(field_0x1264, s2),
    S(mDemoCamCenterTarget, s2), S(field_0x127c, s2), S(field_0x1288, s2), F(field_0x1294), F(field_0x1298),
    F(field_0x129c), F(field_0x12a0), F(mDemoCamFovy), F(field_0x12a8), F(mBlureRate), F(mBlureRateTarget),
    S(mMizuAtStartPos, s2), S(field_0x12bc, s2), N(field_0x12c8[0], 16, s2), F(field_0x1388), F(field_0x138c),
    F(field_0x138e), F(field_0x1390), F(field_0x1392), F(field_0x1393), F(field_0x1394), F(mSetBossExplode),
    F(field_0x1396), F(mSetDeadColor), F(mDeadColor),
}; }
namespace s701 { using T = b_bq_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mCcCoreSph), K(Hit, mCcCoreCoSph), K(Hit, mCcMizuSph[0]), K(Hit, mCcMizuSph[1]),
    K(Hit, mCcMizuSph[2]), K(Hit, mCcMizuSph[3]), K(Hit, mCcBodyCoSph),
}; }
namespace s702 { using T = b_gm_foot; constexpr Part all[] = {
    F(field_0x0), F(field_0x4), F(field_0x8), F(field_0xa), F(field_0xc), S(field_0x10, s2), S(field_0x1c, s2),
}; }
namespace s703 { using T = b_gm_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5B4), F(field_0x5b6),
    S(mTargetMovePos, s2), F(mAngleToPlayer), F(mPlayerDistance), F(unk_0x5cc), F(field_0x5ce), F(field_0x5D0),
    F(field_0x5d4), F(field_0x5d8), K(Morf, mpModelMorf), F(mAnmID), K(Anm, mpZoomBtk), F(mZoomBtkFrame),
    F(mIsDisappear), K(Morf, mpBeamModelMorf), K(Anm, mpBeamBtk), F(field_0x6c0), F(field_0x6c4), F(field_0x6c8),
    S(field_0x6cc, s2), S(field_0x6d8, s2), F(field_0x6f4), F(field_0x6f5), K(Anm, mpSpotLightBtk),
    F(mSpotLightSize), F(mCounter), F(mAction), F(mMode), F(mTimers), F(mInvincibilityTimer), F(field_0x72C),
    S(field_0x730, s2), S(field_0x73c, s2), S(mCcStts, s12), S(mCoreSph, s50), N(mBodySph[0], 2, s50),
    N(mHandSph[0], 2, s50), N(mFootSph[0], 8, s50), S(mBeamSph, s50), F(field_0x1aac), S(mAtInfo, s13), F(mHitCount),
    F(field_0x1ad5), F(field_0x1ad6), F(field_0x1ad8), F(field_0x1ada), F(field_0x1adc), F(field_0x1ade),
    F(field_0x1ae0), F(mBodyColorIntensity), N(mFoot[0], 10, s702), F(field_0x1C78), F(field_0x1c88), F(mDemoMode),
    F(mDemoModeTimer), S(mDemoCamEye, s2), S(mDemoCamCenter, s2), S(mDemoCamEyeTarget, s2),
    S(mDemoCamCenterTarget, s2), S(mDemoCamEyeSpeed, s2), S(mDemoCamCenterSpeed, s2), F(mDemoCamFovy),
    F(field_0x1cdc), F(field_0x1ce0), F(field_0x1ce4), F(field_0x1ce6), F(field_0x1ce8), S(field_0x1cec, s2),
    F(field_0x1cf8), F(field_0x1cf9), F(field_0x1cfa), F(field_0x1cfc), F(mKankyoBlend), F(mDemoCamSyncTicks),
}; }
namespace s704 { using T = b_gm_class; constexpr Part all[] = {
    K(Hit, mCoreSph), K(Hit, mBodySph[0]), K(Hit, mBodySph[1]), K(Hit, mHandSph[0]), K(Hit, mHandSph[1]),
    K(Hit, mFootSph[0]), K(Hit, mFootSph[1]), K(Hit, mFootSph[2]), K(Hit, mFootSph[3]), K(Hit, mFootSph[4]),
    K(Hit, mFootSph[5]), K(Hit, mFootSph[6]), K(Hit, mFootSph[7]), K(Hit, mBeamSph),
}; }
namespace s705 { using T = g_himo_s; constexpr Part all[] = {
    N(field_0x0[0], 16, s2),
}; }
namespace s706 { using T = b_gnd_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(mMoveMode), F(field_0x5be), S(field_0x5c0, s2),
    F(field_0x5cc), K(Morf, mpModelMorf), K(Morf, mpHorseMorf), K(Morf, mpZeldaModel), K(Anm, mpGndCoreBrk),
    K(Anm, mpGndEyeBtk[0]), K(Anm, mpGndEyeBtk[1]), K(Anm, mpGndEyeBtk[2]), K(Anm, mpGndEyeBtk[3]),
    K(Anm, mpGndEyeBtk[4]), K(Anm, mpGndEyeBtk[5]), F(field_0x740), K(Anm, mpGndEyeBtp), F(mGndEyeBtkNo),
    K(Anm, mpZeldaBtp), K(Anm, mpZeldaBtk), F(mDrawZelda), F(mAnmID), F(mHorseAnmID), F(mPlaySpeed), F(field_0x764),
    F(field_0x770), F(mHideSheath), F(field_0x772), F(mCounter), F(mActionMode), F(field_0xb00), F(field_0xB02),
    F(mSwordBlurAlpha), F(mSwordBlurType), F(field_0xc28), F(field_0xC34), F(mPlayerDistXZ), F(mPlayerAngleY),
    F(field_0xc44), F(mDamageInvulnerabilityTimer), F(field_0xc5a), F(mHorseLegRot), F(field_0xc60), F(field_0xc64),
    F(field_0xc68), F(field_0xc6a), F(field_0xc6c), F(field_0xc70), F(field_0xc72), F(field_0xc74), F(mGakeChkType),
    F(field_0xc77), F(field_0xc78), F(field_0xc79), F(field_0xc7a), F(field_0xc7b), F(field_0xc7c), F(field_0xc7d),
    S(field_0xc80, s2), F(mGndBodyRotX), F(mGndHeadRotZ), F(field_0xc90), F(field_0xc92), F(field_0xeac),
    F(field_0xeb0), S(field_0xeb4, s2), S(field_0xec0, s4), S(mHorseCcStts, s12), N(mHorseBodySph[0], 2, s50),
    N(mHorseFootSph[0], 4, s50), S(mGndCcStts, s12), N(mGndSph[0], 3, s50), S(mAtSph, s50), S(mDefSph, s50),
    S(mCoCyl, s24), S(mAtInfo, s13), F(field_0x1e08), F(field_0x1e09), F(field_0x1e0a), F(field_0x1e0c),
    F(field_0x1e0e), F(field_0x1e0f), F(field_0x1e10), S(field_0x1e14, s2), S(field_0x1e20, s2), F(field_0x1e4c),
    S(field_0x1e50, s4), F(field_0x1e56), N(mLightBallPos[0], 5, s2), N(field_0x1e98[0], 5, s2),
    N(field_0x1ed4[0], 5, s2), K(Process, mMantChildID), S(field_0x1fb8, s2), F(mDrawHorse), F(field_0x1fc8),
    F(mGndArmRRotX), F(mGndShoulderLRotY), F(field_0x1fd0), F(field_0x1fd4), F(field_0x1fd6),
    N(field_0x1fd8[0], 2, s2), N(field_0x1ff0[0], 2, s705), F(field_0x25cc), F(field_0x25d0), F(field_0x25d4),
    F(field_0x25d8), F(field_0x25e0), F(field_0x2698), F(field_0x2699), S(field_0x269c, s2),
    N(field_0x26a8[0], 2, s2), F(mGndLegRotX), F(field_0x26c2), F(mDemoCamMode), F(mDemoCamTimer),
    S(mDemoCamEye, s2), S(mDemoCamCenter, s2), S(mDemoCamEyeTarget, s2), S(mDemoCamCenterTarget, s2),
    S(mDemoCamEyeSpd, s2), S(mDemoCamCenterSpd, s2), S(field_0x2710, s2), F(field_0x271c), S(field_0x2720, s2),
    F(field_0x272c), F(mTubazeriPushValue), F(mTubazeriPushAmount), F(mNoDrawTimer), F(field_0x2739),
    F(mKankyoBlend), F(field_0x2740), F(mDemoCamSyncTicks),
}; }
namespace s707 { using T = b_gnd_class; constexpr Part all[] = {
    K(Hit, mHorseBodySph[0]), K(Hit, mHorseBodySph[1]), K(Hit, mHorseFootSph[0]), K(Hit, mHorseFootSph[1]),
    K(Hit, mHorseFootSph[2]), K(Hit, mHorseFootSph[3]), K(Hit, mGndSph[0]), K(Hit, mGndSph[1]), K(Hit, mGndSph[2]),
    K(Hit, mAtSph), K(Hit, mDefSph), K(Hit, mCoCyl),
}; }
namespace s708 { using T = b_go_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), F(mAnmID), F(unk_0x660),
    F(field_0x661), F(unk_0x668), F(mActionID), F(mMode), F(field_0x66e), F(mAngleToPlayer), F(mDistToPlayer),
    F(field_0x684), F(mTimers), F(unk_0x690), F(field_0x692), S(mStts, s12), S(field_0x8e8, s50),
    S(field_0xa20, s50), S(field_0xb58, s24), S(mAtInfo, s13), K(Process, mGoronChildIDs), F(field_0xd34),
}; }
namespace s709 { using T = b_go_class; constexpr Part all[] = {
    K(Hit, field_0x8e8), K(Hit, field_0xa20), K(Hit, field_0xb58),
}; }
namespace s710 { using T = b_oh2_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), K(Anm, mpBtk), K(Anm, mpBrk),
    F(field_0x5c8), F(field_0x5cc), F(field_0x5ce), F(field_0x5d0), F(field_0x5d2), F(field_0x5da), F(field_0x5dc),
    F(field_0x5e0), F(field_0x5e4), F(field_0x5e8), N(field_0x660[0], 31, s2), N(field_0x7d4[0], 31, s4),
    F(field_0x88e), F(field_0x93c),
}; }
namespace s711 { using T = daB_YO_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Anm, mpBtkAnm), K(Anm, mpYetaBtkAnm),
    K(Anm, mpYetaBtpAnm), K(Anm, mpYetaBrkAnm), K(Anm, mpYetaWhiteBrkAnm), K(Morf, mpYetaMorf),
    K(Morf, mpYetaRevertedMorf), K(Process, mIcicleID), K(Process, mYstoneID), N(unk_6D8[0], 5, s2), F(mHensinScale),
    S(mCamEye, s2), S(mCamCenter, s2), F(mCamFovY), F(mCamEyeRange), F(mCamEyeSpeed), F(mCamCenterSpeed),
    F(mCamEyeAngle), F(mScale), F(unk_D88), F(mPlayerAngle), S(mOldPlayerPos, s2), S(mYstonePos, s2),
    S(mIceCenterPos, s2), F(unk_F40), F(mIceRange), F(mIceCenterSpeed), F(mFreezardRadius), F(unk_F58), F(mIceAngle),
    F(mIceAngleSpeed), F(mYstoneScale), F(field_0xf64), F(field_0xf68), F(field_0xf6a), F(mIceStatus), F(mIceBreak),
    F(mAction), F(mMode), F(unk_F7C), F(field_0xf80), F(mAngleSpeed), F(mWallAngle), F(mIFrameTimer),
    F(mIFrameIronTimer), F(mActionTimer), F(mActionTimer2), F(mDamageTimer), F(mFreezardTimer), F(mQuakeTimer),
    F(mAttentionTimer), F(mCamLockOnTimer), F(mModelNo), F(mSwNo), F(mSwNo2), F(mLastPhaseDamage), F(field_0xfac),
    F(mFreezardAttack), F(field_0xfae), F(mFreeMoveMode), F(field_0xfb0), F(field_0xfb1), F(field_0xfb2),
    F(field_0xfb3), F(field_0xfb4), F(field_0xfb5), F(mFreezardNo), F(mRoomType), F(mRoomAlpha), F(mColorMode),
    F(mColBlend), F(mBlureRate), F(field_0xfcc), F(field_0xfcd), F(mIsInactive), F(mIsInactive2), F(mReverted),
    F(field_0xfd1), F(mIsEnemyDemoEnd), K(Process, mWarpHoleID), F(mMsgIdx), F(mMsgPcID), S(mCcStts, s12),
    S(mCcIronStts, s12), S(mAtCyl, s24), N(mTgSph[0], 3, s50), N(mTgIronSph[0], 3, s50), S(mAtInfo, s13),
    F(unk_1B5C), F(unk_1B78),
}; }
namespace s712 { using T = daB_YO_c; constexpr Part all[] = {
    K(Hit, mAtCyl), K(Hit, mTgSph[0]), K(Hit, mTgSph[1]), K(Hit, mTgSph[2]), K(Hit, mTgIronSph[0]),
    K(Hit, mTgIronSph[1]), K(Hit, mTgIronSph[2]),
}; }
namespace s713 { using T = daB_YOI_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), S(mFallTarget, s2), S(mWobbleAngle, s4),
    F(mScaleF), F(mYoseSpeed), F(mCcOffset), F(mIcicleNo), F(mSubNumber), F(mAction), F(mMode), F(mTargetAngleX),
    F(mAngleSpeedY), F(mIFrameTimer), F(mTimer1), F(mTimer2), F(mInitAction), F(field_0x6ad), F(mDeleteTimer),
    S(mpCrackPos, s2), F(mCrackAlpha), F(mpCrackAngleY), S(mCcStts, s12), S(mCcCyl0, s24), S(mCcCyl1, s24),
    S(mCcCyl2, s24), S(mAtInfo, s13),
}; }
namespace s714 { using T = daB_YOI_c; constexpr Part all[] = {
    K(Hit, mCcCyl0), K(Hit, mCcCyl1), K(Hit, mCcCyl2),
}; }
namespace s715 { using T = daB_TN_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpModelMorf1), K(Morf, mpModelMorf2),
    K(Anm, mpBrkAnms[0]), K(Anm, mpBrkAnms[1]), K(Anm, mpBrkAnms[2]), K(Anm, mpBrkAnms[3]), K(Anm, mpBrkAnms[4]),
    K(Anm, mpBrkAnms[5]), K(Anm, mpBrkAnms[6]), K(Anm, mpBrkAnms[7]), K(Anm, mpBrkAnms[8]), K(Anm, mpBrkAnms[9]),
    K(Anm, mpBrkAnms[10]), K(Anm, mpBrkAnms[11]), K(Anm, mpBrkAnms[12]), K(Anm, mpBrkAnms[13]),
    K(Anm, mpBrkAnms[14]), K(Anm, mpBrkAnms[15]), K(Anm, mpBrkAnm), F(mActionMode1), F(mActionMode2), F(field_0x6fc),
    F(field_0x700), S(mCamEye, s2), S(mCamCenter, s2), F(mCamFovY), F(field_0x720), F(field_0x724),
    F(mMaterialColor), F(mNewTRMtx[0]), F(mNewTRMtx[1]), F(mNewTRMtx[2]), N(mPositions[0], 16, s2),
    N(mPositionsCopy[0], 16, s2), N(field_0x8dc[0], 16, s2), N(field_0x99c[0], 16, s4), F(mStates), F(field_0xa1c),
    F(field_0xa3c), F(field_0xa5c), F(mTimer9), F(field_0xa64), F(field_0xa66), F(mInvincibilityTimer), F(mTimer1),
    F(mTimer3), F(mTimer6), F(mNextBreakPart), F(mTimer4), F(mTimer5), F(mTimer7), F(mVibrationTimer), F(mWalkDir),
    F(mUpdateModelTimer), F(field_0xa91), F(mNextActionMode2), F(mUpdateNeckAngle), F(mUpdateWaistAngle),
    F(mNeckAngle), F(mWaistAngle), F(field_0xa9a), F(mActionMode2Copy), F(field_0xa9c), F(field_0xa9d),
    F(mDisappear), F(mCutFlag), F(mSphCSmallFlag), F(mChkCoHitOK), F(field_0xaa2), F(mBrkAnmFrame), F(mSwitchNo),
    F(mType), F(mType2), F(mTimer10), F(field_0xaa8), F(mTimer12), F(mTimer13), F(mCutJumpStatus), F(mInactive),
    F(mStayNo2Flag), F(mBlendStatus), F(mBlend), S(mStts1, s12), S(mStts2, s12), N(mSphA[0], 3, s50),
    N(mSphB[0], 3, s50), S(mSphC, s50), N(mSwordSphs[0], 4, s50), S(mCps, s99), S(mSphD, s50), S(mCpsPos, s2),
    S(mAtInfo, s13), N(mSttsArr[0], 16, s12),
}; }
namespace s716 { using T = daB_TN_c; constexpr Part all[] = {
    K(Hit, mSphA[0]), K(Hit, mSphA[1]), K(Hit, mSphA[2]), K(Hit, mSphB[0]), K(Hit, mSphB[1]), K(Hit, mSphB[2]),
    K(Hit, mSphC), K(Hit, mSwordSphs[0]), K(Hit, mSwordSphs[1]), K(Hit, mSwordSphs[2]), K(Hit, mSwordSphs[3]),
    K(Hit, mCps), K(Hit, mSphD), K(Hit, mSphArr[0]), K(Hit, mSphArr[1]), K(Hit, mSphArr[2]), K(Hit, mSphArr[3]),
    K(Hit, mSphArr[4]), K(Hit, mSphArr[5]), K(Hit, mSphArr[6]), K(Hit, mSphArr[7]), K(Hit, mSphArr[8]),
    K(Hit, mSphArr[9]), K(Hit, mSphArr[10]), K(Hit, mSphArr[11]), K(Hit, mSphArr[12]), K(Hit, mSphArr[13]),
    K(Hit, mSphArr[14]), K(Hit, mSphArr[15]),
}; }
namespace s717 { using T = daB_GG_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5ac), F(field_0x5b0), F(field_0x5b1),
    F(field_0x5b2), F(mInOutPosIdx), F(field_0x5b6), F(field_0x5b7), F(field_0x5B8), F(field_0x5ba), F(field_0x5bc),
    F(field_0x5c0), F(field_0x5c4), F(mAction), F(mSubAction), F(mMode), F(mPrevAction), F(mPrevSubAction),
    F(mPrevMode), F(mCamMode), F(field_0x5cc), F(field_0x5ce), F(field_0x5cf), F(field_0x5d0), F(mAnm), F(mTimers),
    F(field_0x5e0), S(field_0x5e4, s2), F(field_0x5f0), S(mCamCenter, s2), S(mCamEye, s2), S(field_0x60c, s2),
    S(field_0x618, s2), S(mCamCenterTarget, s2), S(mCamEyeTarget, s2), F(mCamFovy), F(mModelPlaySpeed),
    F(field_0x644), F(field_0x648), F(field_0x64c), F(field_0x650), F(field_0x654), F(field_0x658), F(field_0x65a),
    S(field_0x65c, s2), F(field_0x668), F(field_0x66c), F(field_0x66d), S(mSwordPos, s2), S(mSwordRot, s4),
    S(field_0x684, s2), F(mType), S(mHeadPos, s2), S(mHeadRot, s4), S(field_0x6a8, s2), S(field_0x6b4, s4),
    F(field_0x6ba), F(field_0x6bc), F(field_0x6be), F(field_0x6C0), F(field_0x6c4), F(field_0x6C6), S(mArmL1Rot, s4),
    S(mArmL2Rot, s4), F(field_0x6d4), F(field_0x6d6), S(mCcCyl, s24), N(mCcSph[0], 3, s50), S(mCcHookCyl, s24),
    S(mCcShieldSph, s50), K(Morf, mpModelMorf), S(mCcStts, s12), S(mAtInfo, s13),
}; }
namespace s718 { using T = daB_GG_c; constexpr Part all[] = {
    K(Hit, mCcCyl), K(Hit, mCcSph[0]), K(Hit, mCcSph[1]), K(Hit, mCcSph[2]), K(Hit, mCcHookCyl),
    K(Hit, mCcShieldSph),
}; }
namespace s719 { using T = daB_DRE_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5AC), F(mAnm), F(mDrMode),
    F(field_0x5b5), F(field_0x5b6), F(mAction), F(mCameraMode), F(field_0x5b9), F(field_0x5BA), S(mCamCenter, s2),
    S(mCamCenterTarget, s2), S(mCamEye, s2), S(mCamEyeTarget, s2), F(mBlurRate), F(field_0x5fc), F(mCamFovy),
    K(Anm, mpCoreBrk), F(field_0x608), F(field_0x60C), F(mTargetSpeedF), F(mTargetSpeedY), F(field_0x618),
    F(mTimers), F(mHideModel), F(mHideParts), F(field_0x638), K(Morf, mpModelMorf), S(mAtInfo, s13), F(field_0x92c),
}; }
namespace s720 { using T = daB_MGN_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMgnModelMorf), K(Anm, mpMgnCoreBrk),
    K(Anm, mpMgnBtk), F(mJewelColorStrength), F(mJewelColorMode), N(mBloodEffPos[0], 20, s2),
    N(field_0x710[0], 20, s2), N(mBloodEffSize[0], 20, s2), F(field_0x8f0), F(field_0x940), F(mBloodEffMode),
    S(field_0xa84, s2), F(field_0xa90), F(field_0xa92), F(mDamageInvulnerabilityTimer), F(field_0xa9c),
    F(field_0xaa0), F(mBloodEffTimer), F(field_0xaa8), F(field_0xaac), S(mNextGdgatePos, s2), S(mDemoCamEye, s2),
    S(mDemoCamCenter, s2), F(mDemoCamFovy), F(mDemoCamEyeStep), F(field_0xadc), F(field_0xae0), F(field_0xae2),
    F(field_0xae4), F(field_0xae8), F(field_0xaec), F(mBlurRate), F(mKankyoBlend), F(mKankyoColMode), F(mActionMode),
    F(mMoveMode), F(mSwBit), F(mLeftRightFlag), F(field_0xafd), F(field_0xafe), F(field_0xaff), F(field_0xb00),
    F(mDownFlag), F(mGdgateNum), F(field_0xb03), F(field_0xb04), F(mAppearFlag), F(field_0xb06), F(field_0xb07),
    F(field_0xb08), F(mHeadLightEffFlag), F(mHeadHitEffTimer), F(field_0xb0b), F(field_0xb0c), F(mGdgateStatusIdx),
    F(field_0xb14), F(field_0xb16), F(field_0xb18), S(mCcStts, s12), F(mTgType), S(mAtSph, s50),
    N(field_0x20f4[0], 2, s50), N(field_0x2364[0], 2, s50), S(mAtInfo, s13), F(field_0x2608),
    K(Morf, mpGdgateModelMorf[0]), K(Morf, mpGdgateModelMorf[1]), K(Morf, mpGdgateModelMorf[2]),
    K(Morf, mpGdgateModelMorf[3]), K(Anm, mpGdgateStartBrk[0]), K(Anm, mpGdgateStartBrk[1]),
    K(Anm, mpGdgateStartBrk[2]), K(Anm, mpGdgateStartBrk[3]), K(Anm, mpGdgateAppearBrk[0]),
    K(Anm, mpGdgateAppearBrk[1]), K(Anm, mpGdgateAppearBrk[2]), K(Anm, mpGdgateAppearBrk[3]), K(Anm, mpGdgateBtk[0]),
    K(Anm, mpGdgateBtk[1]), K(Anm, mpGdgateBtk[2]), K(Anm, mpGdgateBtk[3]), N(mGdgatePos[0], 4, s2), F(field_0x2694),
    F(field_0x26b4), F(mGdgateStatus), F(mGdgateType), F(mGdgateAngle),
}; }
namespace s721 { using T = daB_MGN_c; constexpr Part all[] = {
    K(Hit, mBodyCcSph[0]), K(Hit, mBodyCcSph[1]), K(Hit, mBodyCcSph[2]), K(Hit, mBodyCcSph[3]),
    K(Hit, mBodyCcSph[4]), K(Hit, mBodyCcSph[5]), K(Hit, mBodyCcSph[6]), K(Hit, mBodyCcSph[7]),
    K(Hit, mBodyCcSph[8]), K(Hit, mBodyCcSph[9]), K(Hit, mBodyCcSph[10]), K(Hit, mBodyCcSph[11]),
    K(Hit, mBodyCcSph[12]), K(Hit, mBodyCcSph[13]), K(Hit, mBodyCcSph[14]), K(Hit, mAtSph), K(Hit, field_0x20f4[0]),
    K(Hit, field_0x20f4[1]), K(Hit, field_0x2364[0]), K(Hit, field_0x2364[1]),
}; }
namespace s722 { using T = e_warpappear_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(arg0), K(Anm, btk), K(Anm, anm_p[0]), K(Anm, anm_p[1]), F(field_0x584),
    F(field_0x588), F(counter), F(action), F(field_0x598), F(timer), F(demo_mode), F(demo_timer), S(field_0x5a4, s2),
    S(field_0x5b0, s2), S(field_0x5bc, s2), S(field_0x5c8, s2), F(field_0x5d4), F(field_0x5d8), F(field_0x5dc),
    F(field_0x5e0), F(field_0x5e4), F(field_0x5e8), F(field_0x5ec), F(field_0x5f0), F(field_0x5f4), F(field_0x5f8),
    F(field_0x5fc), F(target_info_count),
}; }
namespace s723 { using T = obj_rw_class; constexpr Part all[] = {
    S(enemy, s320), F(field_0x660), F(action), F(mode), F(field_0x666), F(invulnerability_timer), F(field_0x66c),
    F(field_0x670), F(field_0x672), F(field_0x674), S(ccStts, s12), N(ccSph[0], 2, s50), N(ccCyl[0], 4, s24),
    S(atInfo, s13), F(field_0xe38),
}; }
namespace s724 { using T = obj_rw_class; constexpr Part all[] = {
    K(Hit, ccSph[0]), K(Hit, ccSph[1]), K(Hit, ccCyl[0]), K(Hit, ccCyl[1]), K(Hit, ccCyl[2]), K(Hit, ccCyl[3]),
}; }
namespace s725 { using T = daHoZelda_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131),
}; }
namespace s726 { using T = dComIfG_resLoader_c; constexpr Part all[] = {
    F(mLoadIndex),
}; }
namespace s727 { using T = daDsh_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mResLoader, s726), F(mTiltTime), F(mSw), F(mType),
}; }
namespace s728 { using T = daNpcT_c; constexpr Part all[] = {
    S(mCurAngle, s130),
}; }
namespace s729 { using T = daNpc_Gnd_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s730 { using T = daNpc_Gnd_c; constexpr Part all[] = {
    K(Hit, mCyl1),
}; }
namespace s731 { using T = daNpc_grA_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s732 { using T = daNpc_grA_c; constexpr Part all[] = {
    K(Hit, field_0xC98),
}; }
namespace s733 { using T = daNpc_grC_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s734 { using T = daNpc_grC_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s735 { using T = daNpc_Grd_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s736 { using T = daNpc_Grd_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s737 { using T = daNpc_grM_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s738 { using T = daNpc_grM_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s739 { using T = daNpc_grMC_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s740 { using T = daNpc_grMC_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s741 { using T = daNpc_grO_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s742 { using T = daNpc_grO_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s743 { using T = daNpc_grR_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s744 { using T = daNpc_grR_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s745 { using T = daNpc_grS_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s746 { using T = daNpc_grS_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s747 { using T = daNpc_Grz_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s748 { using T = daNpc_Grz_c; constexpr Part all[] = {
    K(Hit, mCyl1), K(Hit, mCyl2), K(Hit, mSphs[0]), K(Hit, mSphs[1]), K(Hit, mSphs[2]), K(Hit, mSphs[3]),
}; }
namespace s749 { using T = daNpc_yamiD_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s750 { using T = daNpc_yamiD_c; constexpr Part all[] = {
    K(Hit, field_0xe44),
}; }
namespace s751 { using T = daNpc_yamiT_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s752 { using T = daNpc_yamiT_c; constexpr Part all[] = {
    K(Hit, field_0xe44),
}; }
namespace s753 { using T = daNpc_yamiS_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s754 { using T = daNpc_yamiS_c; constexpr Part all[] = {
    K(Hit, field_0xe44),
}; }
namespace s755 { using T = daNpcBlueNS_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s756 { using T = daNpcBlueNS_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s757 { using T = daNpc_Kakashi_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s758 { using T = daNpc_Kakashi_c; constexpr Part all[] = {
    K(Hit, mCcCyl), K(Hit, mCcSph[0]), K(Hit, mCcSph[1]), K(Hit, mCcSph[2]),
}; }
namespace s759 { using T = daNpc_Aru_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s760 { using T = daNpc_Aru_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s761 { using T = daNpc_Bans_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s762 { using T = daNpc_Bans_c; constexpr Part all[] = {
    K(Hit, mCyl1), K(Hit, mCyl2),
}; }
namespace s763 { using T = daNpc_Besu_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s764 { using T = daNpc_Besu_c; constexpr Part all[] = {
    K(Hit, mCyl1), K(Hit, mCyl2),
}; }
namespace s765 { using T = daNpc_Bou_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s766 { using T = daNpc_Bou_c; constexpr Part all[] = {
    K(Hit, mCyl1),
}; }
namespace s767 { using T = daNpcBouS_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s768 { using T = daNpcBouS_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s769 { using T = daNpc_clerkA_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s770 { using T = daNpc_clerkA_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s771 { using T = daNpc_clerkB_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s772 { using T = daNpc_clerkB_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s773 { using T = daNpcClerkT_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s774 { using T = daNpcClerkT_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s775 { using T = daNpc_Doc_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s776 { using T = daNpc_Doc_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s777 { using T = daNpc_GWolf_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s778 { using T = daNpc_GWolf_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s779 { using T = daNpc_Len_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s780 { using T = daNpc_Len_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s781 { using T = daNpc_Lud_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s782 { using T = daNpc_Lud_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s783 { using T = daNpc_Fairy_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s784 { using T = daNpc_Fairy_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s785 { using T = daNpc_Hanjo_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s786 { using T = daNpc_HanjoStone_c; constexpr Part all[] = {
    K(Hit, mSphere),
}; }
namespace s787 { using T = daNpc_Hanjo_c; constexpr Part all[] = {
    K(Hit, mCyl1), K(Hit, mCyl2), N(mStones[0], 4, s786),
}; }
namespace s788 { using T = daNpc_Hoz_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s789 { using T = daNpc_Hoz_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s790 { using T = daNpc_Jagar_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s791 { using T = daNpc_Jagar_c; constexpr Part all[] = {
    K(Hit, mCyl1),
}; }
namespace s792 { using T = daNpc_Kkri_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s793 { using T = daNpc_Kkri_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s794 { using T = daNpc_Knj_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s795 { using T = daNpc_Kolin_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s796 { using T = daNpc_Kolin_c; constexpr Part all[] = {
    K(Hit, field_0xe48),
}; }
namespace s797 { using T = daNpc_Kolinb_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s798 { using T = daNpc_Kolinb_c; constexpr Part all[] = {
    K(Hit, field_0xe44),
}; }
namespace s799 { using T = daNpc_Kyury_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s800 { using T = daNpc_Kyury_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s801 { using T = daNpc_Maro_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s802 { using T = daNpc_Maro_c; constexpr Part all[] = {
    K(Hit, mCyl1),
}; }
namespace s803 { using T = daNpc_midP_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s804 { using T = daNpc_midP_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s805 { using T = daNpc_Moi_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s806 { using T = daNpc_Moi_c; constexpr Part all[] = {
    K(Hit, mCyl[0]), K(Hit, mCyl[1]), K(Hit, mCyl[2]), K(Hit, mCyl[3]), K(Hit, mCyl2), K(Hit, mSph),
}; }
namespace s807 { using T = daNpc_Saru_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s808 { using T = daNpc_Saru_c; constexpr Part all[] = {
    K(Hit, field_0xe4c),
}; }
namespace s809 { using T = daNpc_seiB_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s810 { using T = daNpc_seiC_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s811 { using T = daNpc_seiD_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s812 { using T = daNpc_Seira_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s813 { using T = daNpc_Seira_c; constexpr Part all[] = {
    K(Hit, mCyl1),
}; }
namespace s814 { using T = daNpc_Seira2_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s815 { using T = daNpc_Seira2_c; constexpr Part all[] = {
    K(Hit, mCyl1),
}; }
namespace s816 { using T = daNpc_Sha_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s817 { using T = daNpc_Sha_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s818 { using T = daNpc_shopMaro_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s819 { using T = daNpc_solA_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s820 { using T = daNpc_solA_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s821 { using T = daNpc_Taro_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s822 { using T = daNpc_Taro_c; constexpr Part all[] = {
    K(Hit, mCyl1), K(Hit, mCyl2),
}; }
namespace s823 { using T = daNpc_Pachi_Besu_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s824 { using T = daNpc_Pachi_Besu_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s825 { using T = daNpc_Pachi_Taro_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s826 { using T = daNpc_Pachi_Taro_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s827 { using T = daNpc_Pachi_Maro_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s828 { using T = daNpc_Pachi_Maro_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s829 { using T = daNpcThe_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s830 { using T = daNpcThe_c; constexpr Part all[] = {
    K(Hit, mColCyl),
}; }
namespace s831 { using T = daNpcTkj_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s832 { using T = daNpcTkj_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s833 { using T = daNpcTks_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s834 { using T = daNpcTksTsubo_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s835 { using T = daNpcTks_c; constexpr Part all[] = {
    S(mTksTsubo, s834), K(Hit, mCyl),
}; }
namespace s836 { using T = daNpcTkc_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s837 { using T = daNpcTkc_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s838 { using T = daObjTks_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s839 { using T = daObjTks_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s840 { using T = daNpc_Toby_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s841 { using T = daNpc_Toby_c; constexpr Part all[] = {
    K(Hit, mCyl1),
}; }
namespace s842 { using T = daNpc_Uri_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s843 { using T = daNpc_Uri_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s844 { using T = daNpc_Yelia_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s845 { using T = daNpc_Yelia_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s846 { using T = daNpc_ykM_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s847 { using T = daNpc_ykM_c; constexpr Part all[] = {
    K(Hit, field_0xe58), K(Hit, field_0xf94[0]), K(Hit, field_0xf94[1]), K(Hit, field_0xf94[2]),
    K(Hit, field_0xf94[3]),
}; }
namespace s848 { using T = daNpc_ykW_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s849 { using T = daNpc_ykW_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s850 { using T = daNpc_zanB_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s851 { using T = daNpc_zanB_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s852 { using T = daNpc_Zant_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s853 { using T = daNpc_Zant_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s854 { using T = daNpc_Zelda_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s855 { using T = daNpc_Zelda_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s856 { using T = daNpc_ZelR_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s857 { using T = daNpc_ZelR_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s858 { using T = daNpc_ZelRo_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s859 { using T = daNpc_ZelRo_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s860 { using T = daZraFreeze_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(mTwilight), F(field_0x5b0), F(field_0x5b1), F(field_0x5b2), S(mMin, s2),
    S(mMax, s2), F(mEventId), F(mMapToolId), F(field_0x5cf), F(field_0x5dc), F(field_0x5de),
}; }
namespace s861 { using T = daNpc_zrC_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s862 { using T = daNpc_zrC_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s863 { using T = daNpc_zrZ_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s864 { using T = daNpc_zrZ_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s865 { using T = daNpcCdn3_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131),
}; }
namespace s866 { using T = daNpcCd2_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s867 { using T = daNpcCdn3_c; constexpr Part all[] = {
    B(daNpcCd2_c, mCyl, s866),
}; }
namespace s868 { using T = daNpcChat_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s869 { using T = daNpcChat_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s870 { using T = daNpc_SoldierA_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s871 { using T = daNpc_SoldierA_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s872 { using T = daNpc_SoldierB_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s873 { using T = daNpc_SoldierB_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s874 { using T = daNpc_Post_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s875 { using T = daNpc_Post_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s876 { using T = daNpc_Pouya_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcT_c, mCurAngle, s728),
}; }
namespace s877 { using T = daNpc_Pouya_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s878 { using T = daNpcFgd_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131),
}; }
namespace s879 { using T = daNpcFgd_c; constexpr Part all[] = {
    B(daNpcCd2_c, mCyl, s866),
}; }
namespace s880 { using T = daNpcGuard_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131),
}; }
namespace s881 { using T = daNpcGuard_c; constexpr Part all[] = {
    B(daNpcCd2_c, mCyl, s866), K(Hit, mSpheres[0]), K(Hit, mSpheres[1]),
}; }
namespace s882 { using T = daNpcAsh_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s883 { using T = daNpcAsh_c; constexpr Part all[] = {
    K(Hit, mCcCyl[0]), K(Hit, mCcCyl[1]),
}; }
namespace s884 { using T = daNpcAshB_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s885 { using T = daNpcAshB_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s886 { using T = daNpcShad_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s887 { using T = daNpcShad_c; constexpr Part all[] = {
    K(Hit, field_0xcb0),
}; }
namespace s888 { using T = daNpcRafrel_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s889 { using T = daNpcRafrel_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s890 { using T = daNpcMoiR_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s891 { using T = daNpcMoiR_c; constexpr Part all[] = {
    K(Hit, field_0xca0),
}; }
namespace s892 { using T = daNpcImpal_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s893 { using T = daNpcImpal_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s894 { using T = daNpcShoe_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s895 { using T = daNpcShoe_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s896 { using T = daNpcDoorBoy_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s897 { using T = daNpcDoorBoy_c; constexpr Part all[] = {
    K(Hit, field_0xc98),
}; }
namespace s898 { using T = daNpcPray_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s899 { using T = daNpcPray_c; constexpr Part all[] = {
    K(Hit, mCcCyl),
}; }
namespace s900 { using T = daNpcKasiHana_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s901 { using T = daNpcKasiHana_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s902 { using T = daNpcKasiKyu_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s903 { using T = daNpcKasiKyu_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s904 { using T = daNpcKasiMich_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s905 { using T = daNpcKasiMich_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s906 { using T = daNpcDrSol_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s907 { using T = daNpcDrSol_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s908 { using T = daNpcChin_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s909 { using T = daNpcChin_c; constexpr Part all[] = {
    K(Hit, mObjInf),
}; }
namespace s910 { using T = daNpcIns_c; constexpr Part all[] = {
    B(fopAc_ac_c, current, s131), B(daNpcF_c, mCurAngle, s315),
}; }
namespace s911 { using T = daNpcIns_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s912 { using T = daYkgr_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), F(field_0x568), F(field_0x570[0]), F(field_0x570[1]), F(field_0x570[2]),
    K(Process, field_0x5a0), F(field_0x5a4), F(field_0x5a8),
}; }
namespace s913 { using T = daObjCrope_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mCcStts, s12), S(mCollider, s50), F(field_0x6e4[0]), F(field_0x6e4[1]),
    F(field_0x6e4[2]), F(field_0x714), F(mOutFlg), F(mCoCancelTimer), F(mFrontJoint), F(mBackJoint), F(field_0x720),
    F(field_0x724), S(mRopeVec, s2), S(mPlayerNearPos, s2),
}; }
namespace s914 { using T = daObjCrope_c; constexpr Part all[] = {
    K(Hit, mCollider),
}; }
namespace s915 { using T = daObjBombf_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Process, field_0x574), F(field_0x578), F(field_0x57c), F(field_0x580),
    F(field_0x582), F(field_0x584),
}; }
namespace s916 { using T = daBkLeaf_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBckAnm), K(Process, field_0x578), F(field_0x57C), F(field_0x57D),
    F(field_0x57E),
}; }
namespace s917 { using T = fr_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5b4), S(field_0x5b8, s2),
    K(Morf, mMorf), K(Anm, mBtkAnm), F(field_0x5cc), F(field_0x5cd), F(field_0x5ce), F(field_0x5cf), F(field_0x5d0),
    F(field_0x5d2), F(field_0x5d4), F(field_0x5d6), F(field_0x5d8), F(field_0x5dc), F(field_0x5e4), F(field_0x5e6),
    F(field_0x5e8), F(field_0x5ec), F(field_0x5ed), F(field_0x5f0), F(field_0x5f4), K(Process, field_0x5f8),
    F(field_0x5fc), F(field_0x5fe), F(field_0x600), S(mStts, s12), S(mSph, s50), F(field_0x990), F(field_0x991),
    F(field_0x992), F(field_0x994), F(field_0x9e4), F(field_0x9e5),
}; }
namespace s918 { using T = fr_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s919 { using T = th_chain_s; constexpr Part all[] = {
    N(m_pos[0], 50, s2), N(field_0x320[0], 50, s2), N(m_rot[0], 50, s4), F(field_0x6a4),
}; }
namespace s920 { using T = th_chain_2s; constexpr Part all[] = {
    N(m_pos[0], 20, s2), N(field_0x140[0], 20, s2), N(field_0x230[0], 20, s2), N(m_rot[0], 20, s4), F(field_0x398),
}; }
namespace s921 { using T = e_th_ball_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), F(field_0x5B4), F(mCounter), F(mAction),
    F(mMode), F(mTimers), F(field_0x658), S(field_0x65c, s919), F(field_0xdc8), F(field_0xdcc), F(field_0xdd0),
    F(field_0xdd4), S(field_0xdd8, s2), F(field_0xde4), F(field_0xde8), S(field_0xdec, s920), F(field_0x11d4),
    S(field_0x11d8, s920), F(field_0x15c0), F(field_0x15c4), F(field_0x15c6), S(mCcStts, s12), S(mCcSph, s50),
    S(mAtSph, s50), F(field_0x1a8c), F(mDemoMode), F(mPlayerGet),
}; }
namespace s922 { using T = e_th_ball_class; constexpr Part all[] = {
    K(Hit, mCcSph), K(Hit, mAtSph),
}; }
namespace s923 { using T = e_mk_bo_class; constexpr Part all[] = {
    S(enemy, s320), F(counter), F(action), F(mode), S(field_0x5e0, s2), F(field_0x5ec), F(field_0x5ee),
    F(field_0x5f0), F(timers), F(field_0x5f8), F(field_0x5fa), F(field_0x5fc), F(field_0x600), F(field_0x602),
    S(ccStts, s12), S(ccAtSph, s50), F(field_0x994), F(field_0x998), F(field_0x9b4), F(field_0x9b5),
    K(Morf, efModelMorf), K(Anm, pbtk),
}; }
namespace s924 { using T = e_mk_bo_class; constexpr Part all[] = {
    K(Hit, ccAtSph),
}; }
namespace s925 { using T = e_mm_mt_class; constexpr Part all[] = {
    S(enemy, s320), F(parameters), F(field_0x65A), F(m_lifetime), F(m_action), F(m_mode), F(field_0x66A),
    F(field_0x672), F(field_0x673), S(field_0x674, s2), F(field_0x680), F(m_timer), F(m_invulnerabilityTimer),
    F(field_0x68A), S(m_rotation, s4), F(m_carryAngleSpeed), F(m_carryAngle), F(field_0x696), F(field_0x698),
    F(field_0x69C), F(field_0x6A0), F(field_0x6A2), F(m_spin), F(field_0x6A6), F(field_0x6A8), S(m_stts, s12),
    S(m_sphere, s50), S(m_sph, s50), S(m_atInfo, s13), F(field_0xB94),
}; }
namespace s926 { using T = e_mm_mt_class; constexpr Part all[] = {
    K(Hit, m_sphere), K(Hit, m_sph),
}; }
namespace s927 { using T = obj_kbox_class; constexpr Part all[] = {
    S(mActor, s7), F(field_0x570), F(field_0x578), F(field_0x57a), F(field_0x57c), F(field_0x57e), F(field_0x588),
    F(field_0x58c), F(field_0x590), F(field_0x594), F(field_0x598), F(field_0x59c), F(field_0x5a0), F(field_0x5a4),
    F(field_0x5a8), F(field_0x5ac), F(field_0x5b0), F(field_0x5b2), S(field_0x5b4, s2), S(mStts, s12), S(mSph, s50),
    S(mAtInfo, s13), F(field_0x970), F(field_0x9a8), F(field_0x9e4),
}; }
namespace s928 { using T = obj_kbox_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s929 { using T = obj_fw_class; constexpr Part all[] = {
    S(actor, s7), F(field_0x570), F(field_0x578), F(field_0x57a), F(field_0x57c), F(field_0x57e), F(field_0x584),
    F(field_0x588), F(field_0x58c), F(field_0x590), F(field_0x592), F(field_0x594), F(field_0x598), F(field_0x59c),
    F(field_0x5a0), F(field_0x5a2), F(field_0x5a4), S(field_0x5a8, s2), F(field_0x5b4), F(field_0x60c),
    F(field_0x620), F(field_0x624),
}; }
namespace s930 { using T = b_gos_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(fopEn_enemy_c, mDownPos, s284), K(Morf, mpMorf), F(mAnmID), F(mJointIndex),
    F(field_0x664), F(field_0x66c), F(mAction), F(mMode), F(field_0x672), F(mWalkDirection), F(mAngleToPlayer),
    F(mDistToPlayer), F(field_0x688), F(mTimers), F(field_0x694), F(field_0x698), F(field_0x69c), F(mAngleOffset),
    S(mCcStts, s12), S(field_0x8f8, s50), S(field_0xa30, s50), S(mCyl, s24), S(mAtInfo, s13), F(field_0xcc8),
}; }
namespace s931 { using T = b_gos_class; constexpr Part all[] = {
    K(Hit, field_0x8f8), K(Hit, field_0xa30), K(Hit, mCyl),
}; }
namespace s932 { using T = obj_ystone_class; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Anm, mpBrkAnm), K(Anm, mpBtkAnm), K(Morf, mpMorf), F(mScaleF), F(field_0x584),
    F(field_0x588), F(mMirrorMode), F(mTimer), F(field_0x598), F(mLevel), F(field_0x59a), F(field_0x59b),
    F(field_0x59c),
}; }
namespace s933 { using T = daObj_Pleaf_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mSph, s50), F(mGroundDist), F(mType),
}; }
namespace s934 { using T = daObj_Pleaf_c; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s935 { using T = daObj_KBacket_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), F(field_0x9d0), S(field_0x9d4, s2),
    S(field_0x9e0, s2), S(field_0x9ec, s4), F(field_0x9f4), F(field_0x9f8), F(field_0x9fc), F(field_0xa00),
    F(field_0xa04), F(field_0xa08), F(field_0xa0c), F(field_0xa10), F(field_0xa14), F(field_0xa16), F(field_0xa18),
    F(field_0xa1a), F(field_0xa1c), F(field_0xa1e), F(field_0xa38), F(field_0xa44), F(field_0xa45), F(field_0xa46),
    F(field_0xa47), F(field_0xa48), F(field_0xa49), F(field_0xa4a), F(field_0xa4b), F(field_0xa4c),
}; }
namespace s936 { using T = daObj_KBacket_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s937 { using T = daObj_YBag_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(field_0x9c4, s2), S(field_0x9d0, s2),
    S(field_0x9dc, s4), F(field_0x9e4), F(field_0x9e8), F(field_0x9ec), F(field_0x9f0), F(field_0x9f4),
    F(field_0x9f8), F(field_0x9fc), F(field_0xa00), F(field_0xa02), F(field_0xa04), F(field_0xa06), F(field_0xa08),
    F(mType), F(field_0xa31), F(field_0xa32), F(field_0xa33), F(field_0xa34),
}; }
namespace s938 { using T = daObj_YBag_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s939 { using T = daObj_Pumpkin_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl0, s24), S(mCyl1, s24), S(mBoomerangMove, s420),
    F(mPumpkinScale), F(mType), S(field_0xB20, s2), S(field_0xB2C, s2), S(field_0xB38, s4), K(Process, mItemProcId),
    F(field_0xB44), F(field_0xB48), F(field_0xB4C), F(field_0xB50), F(field_0xB54), F(field_0xB58), F(field_0xB5C),
    F(field_0xB60), F(mWaterY), F(field_0xB68), F(field_0xB6C), F(field_0xB70), F(field_0xB74), F(field_0xB78),
    F(field_0xB7A), F(field_0xB7C), F(field_0xB7E), F(field_0xB80), F(field_0xB82), F(field_0xB9C), F(field_0xBA8),
    F(field_0xBA9), F(field_0xBAA), F(field_0xBAB), F(field_0xBAC), F(field_0xBAD), F(field_0xBAE), F(field_0xBAF),
    F(field_0xBB0), F(field_0xBB1), F(field_0xBB2), F(field_0xbb3), F(field_0xbb4),
}; }
namespace s940 { using T = daObj_Pumpkin_c; constexpr Part all[] = {
    K(Hit, mCyl0), K(Hit, mCyl1),
}; }
namespace s941 { using T = daObj_AutoMata_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), K(Morf, mpMorf), S(mBtk, s33), S(mStts, s12), S(mCyl, s24), S(mSph, s50),
    F(mGroundH), F(mAnmPlaySpeed), F(field_0xb30), F(mCoNone),
}; }
namespace s942 { using T = daObj_AutoMata_c; constexpr Part all[] = {
    K(Hit, mCyl), K(Hit, mSph),
}; }
namespace s943 { using T = daObj_Gadget_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), F(field_0x9d0), S(field_0x9d4, s2),
    S(field_0x9e0, s2), S(field_0x9ec, s4), F(field_0x9f4), F(field_0x9f8), F(field_0x9fc), F(field_0xa00),
    F(field_0xa04), F(field_0xa08), F(field_0xa0c), F(field_0xa10), F(field_0xa12), F(field_0xa14), F(field_0xa16),
    F(field_0xa18), F(field_0xa1a), F(field_0xa34), F(field_0xa40), F(field_0xa41), F(field_0xa42), F(field_0xa43),
    F(mHide), F(field_0xa45), F(field_0xa46), F(field_0xa47),
}; }
namespace s944 { using T = daObj_Gadget_c; constexpr Part all[] = {
    K(Hit, mCyl),
}; }
namespace s945 { using T = daObj_Kago_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), N(field_0x808[0], 2, s24), F(field_0xb0c), F(mType),
    S(field_0xb14, s2), S(field_0xb20, s2), S(field_0xb2c, s4), F(field_0xb32), F(field_0xb44), F(field_0xb48),
    F(field_0xb4c), F(field_0xb50), F(mGroundH), F(mWaterY), F(field_0xb5c), F(field_0xb64), F(field_0xb68),
    F(field_0xb6c), F(field_0xb6e), F(field_0xb70), F(field_0xb72), F(field_0xb74), F(field_0xb76), F(field_0xb90),
    F(field_0xb9c), F(field_0xb9d), F(field_0xb9e), F(field_0xb9f), F(field_0xba0), F(field_0xba1), F(field_0xba2),
    F(field_0xba3),
}; }
namespace s946 { using T = daObj_Kago_c; constexpr Part all[] = {
    K(Hit, field_0x808[0]), K(Hit, field_0x808[1]),
}; }
namespace s947 { using T = Quaternion; constexpr Part all[] = {
    F(x), F(y), F(z), F(w),
}; }
namespace s948 { using T = daObjCarry_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStts, s12), S(mCyl, s24), S(mLightAtSph, s50), S(mAtCps, s99), S(mTgCyl, s24),
    F(field_0xCBC), F(field_0xcec), F(mType), F(mMode), F(field_0xcf2), F(field_0xcf3), S(mRotAxis, s2),
    F(mRotation), F(field_0xD02), F(field_0xd04), S(field_0xd08, s2), F(field_0xd14), F(mInitParams), F(mItemNo),
    F(field_0xd18), F(field_0xD1A), S(field_0xd1c, s2), S(mBoomerangMove, s420), F(field_0xD34),
    S(field_0xd3c, s947), S(field_0xd4c, s947), F(field_0xd5c), F(field_0xd60), F(field_0xd64), F(field_0xd66),
    F(field_0xd68), F(field_0xd6a), F(field_0xd6c), F(field_0xd70), F(field_0xd74), F(field_0xd75), F(field_0xd76),
    F(field_0xd77), F(field_0xD78), F(field_0xd79), F(field_0xd7a), F(field_0xd7b), S(field_0xd7c, s4),
    F(field_0xD82), F(field_0xd84), F(field_0xda8), F(field_0xda9), F(field_0xdaa), F(field_0xdab), F(field_0xdac),
    F(field_0xdad), F(field_0xdae), F(field_0xdaf), F(field_0xdb0), F(field_0xdb1), F(mOnMoveBG), F(field_0xdb3),
    F(field_0xdb4), F(mCanCrashRoll), F(mDeleteTimer), F(mDraw), F(mCtrl), F(field_0xdb9), F(mReset),
    F(mCarryHookOK), F(mRecover), F(field_0xDBD), F(field_0xdc4), F(field_0xdc8), F(field_0xdcc), F(field_0xDD8),
    F(field_0xddc), F(field_0xde0), F(field_0xde4), F(field_0xde8), F(field_0xdea), F(mCannon), S(field_0xdec, s2),
    S(mDalkmistInf, s237), F(field_0xe0c), F(field_0xe0d), F(field_0xE0E), F(field_0xe20), F(field_0xe24),
    F(field_0xe25), F(field_0xe26), F(field_0xe27),
}; }
namespace s949 { using T = daObjCarry_c; constexpr Part all[] = {
    K(Hit, mCyl), K(Hit, mLightAtSph), K(Hit, mAtCps), K(Hit, mTgCyl),
}; }
namespace s950 { using T = daObjStone_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), S(mStatus, s12), S(mCollider, s50), S(mShapeAngle, s4), F(mStoneType),
    F(field_0x0907), F(field_0x0908), F(mMode), S(field_0x0910, s2), F(field_0x091c), F(field_0x091E),
    S(field_0x0920, s947), S(field_0x0930, s947), F(mInitialOffsetY), F(mLastPosY), F(mLastSpeedY), F(field_0x094c),
    F(field_0x094d), F(mIsInWater), F(field_0x094f), F(field_0x0950), F(field_0x0951), F(field_0x0958),
}; }
namespace s951 { using T = daObjStone_c; constexpr Part all[] = {
    K(Hit, mCollider),
}; }
namespace s952 { using T = obj_hb_class; constexpr Part all[] = {
    S(actor, s320), F(arg0), F(field_0x650), F(mAction), F(mMode), S(field_0x658, s2), F(field_0x664), F(mTimers),
    F(mInvulnerabilityTimer), S(field_0x676, s4), F(field_0x67c), F(field_0x67e), F(mGroundCross),
    F(mShapeAngleXOffset), F(field_0x688), F(field_0x68c), F(field_0x68e), F(field_0x690), F(field_0x694),
    F(field_0x698), K(Process, field_0x69c), F(mCurrentPosStep), F(field_0x6a4), K(Process, mChildActorID),
    F(mChildPlaySpeed), F(field_0x6b0), F(field_0x6b1), F(field_0x6b4), S(mStts, s12), S(mSph, s50), S(mAtInfo, s13),
    F(field_0xa6c), F(field_0xa84),
}; }
namespace s953 { using T = obj_hb_class; constexpr Part all[] = {
    K(Hit, mSph),
}; }
namespace s954 { using T = e_bi_class; constexpr Part all[] = {
    S(actor, s320), F(arg0), F(arg1), F(arg2), F(field_0x5b7), K(Morf, anm_p), F(disap_time), F(anm_no), F(counter),
    F(action), F(mode), F(field_0x672), F(target), F(field_0x682), F(target_angle), F(dis), F(timer), F(damage_time),
    F(ignition_time), F(field_0x696), F(field_0x698), F(field_0x69a), F(field_0x6a2), F(field_0x6a4), F(field_0x6a6),
    F(field_0x6a8), F(water_offset), F(leaf_id), S(Stts, s12), S(cc_cyl, s24), S(at_sph, s50), S(at_info, s13),
    F(field_0x988), K(Process, child_no), K(Process, fw_id), F(field_0xbac), F(ride_time), S(field_0xbb0, s2),
    F(field_0xbbc), F(field_0xbec),
}; }
namespace s955 { using T = e_bi_class; constexpr Part all[] = {
    K(Hit, cc_cyl), K(Hit, at_sph),
}; }
namespace s956 { using T = daItem_c; constexpr Part all[] = {
    B(fopAc_ac_c, carryType, s7), B(daItemBase_c, mpBtkAnm, s491), F(field_0x92c), F(field_0x92e), S(mItemScale, s2),
    F(mSwitchNo), F(field_0x940), F(mWaitTimer), F(mDisappearTimer), F(mSimpleExistTimer), F(mFlag), F(mMode),
    F(mStatus), F(field_0x94b), K(Process, m_item_id), S(field_0x950, s2), F(mSwOnWaitTimer), F(field_0x95d),
    F(mBoomWindTgTimer), F(field_0x95f), S(mBoomerangMove, s420), S(mLastPos, s2), S(mSparklePos, s2),
    F(field_0x9bc), F(field_0x9c0), F(field_0x9c1), F(mOriginalItemNo), F(mItemOverridden),
}; }
namespace s957 { using T = daItem_c; constexpr Part all[] = {
    B(daItemBase_c, mCcCyl, s493),
}; }

constexpr ActorFields kActors[] = {
    ACTOR(fpcNm_Obj_Swpush5_e, Thing, daObjSw5_c, s8, none, 187),
    ACTOR(fpcNm_Obj_Lv6ElevtA_e, Thing, daObjLv6ElevtA_c, s10, none, 169),
    ACTOR(fpcNm_OBJ_SO_e, Thing, obj_so_class, s25, s26, 2421),
    ACTOR(fpcNm_Obj_SwTurn_e, Thing, daObjSwTurn_c, s27, none, 201),
    ACTOR(fpcNm_Obj_Lv6SwTurn_e, Thing, daObjLv6SwTurn_c, s28, none, 188),
    ACTOR(fpcNm_OBJ_SEKIZOA_e, Thing, daObj_Sekizoa_c, s44, s45, 1396),
    ACTOR(fpcNm_OBJ_GRA_e, Thing, daObj_GrA_c, s52, s53, 1677),
    ACTOR(fpcNm_OBJ_BEF_e, Thing, obj_brakeeff_class, s54, s55, 246),
    ACTOR(fpcNm_OBJ_FMOBJ_e, Thing, obj_fmobj_class, s56, none, 175),
    ACTOR(fpcNm_OBJ_LBOX_e, Thing, obj_lbox_class, s57, s58, 276),
    ACTOR(fpcNm_OBJ_WEB0_e, Thing, obj_web0_class, s59, s60, 255),
    ACTOR(fpcNm_OBJ_WEB1_e, Thing, obj_web1_class, s61, s62, 270),
    ACTOR(fpcNm_OBJ_CB_e, Thing, obj_cb_class, s63, s64, 242),
    ACTOR(fpcNm_OBJ_MAKI_e, Thing, obj_maki_class, s65, s66, 240),
    ACTOR(fpcNm_OBJ_BRG_e, Thing, obj_brg_class, s67, s69, 368),
    ACTOR(fpcNm_OBJ_GB_e, Thing, obj_gb_class, s70, none, 464),
    ACTOR(fpcNm_OBJ_GM_e, Thing, obj_gm_class, s71, s72, 525),
    ACTOR(fpcNm_OBJ_TOBY_e, Thing, obj_toby_class, s74, none, 1818),
    ACTOR(fpcNm_OBJ_TP_e, Thing, obj_tp_class, s75, s76, 466),
    ACTOR(fpcNm_Obj_Pillar_e, Thing, daPillar_c, s78, s79, 251),
    ACTOR(fpcNm_Obj_RotBridge_e, Thing, daRotBridge_c, s80, none, 194),
    ACTOR(fpcNm_Obj_MagLift_e, Thing, daMagLift_c, s81, none, 194),
    ACTOR(fpcNm_Obj_MagLiftRot_e, Thing, daMagLiftRot_c, s82, none, 285),
    ACTOR(fpcNm_Obj_Lv1Cdl00_e, Thing, daLv1Cdl00_c, s83, s84, 244),
    ACTOR(fpcNm_Obj_Lv1Cdl01_e, Thing, daLv1Cdl01_c, s85, s86, 243),
    ACTOR(fpcNm_Obj_TvCdlst_e, Thing, daTvCdlst_c, s87, s88, 246),
    ACTOR(fpcNm_Obj_HsTarget_e, Thing, daHsTarget_c, s89, none, 159),
    ACTOR(fpcNm_Obj_HeavySw_e, Thing, daHeavySw_c, s90, none, 201),
    ACTOR(fpcNm_Obj_GoGate_e, Thing, daGoGate_c, s91, none, 170),
    ACTOR(fpcNm_Obj_TaFence_e, Thing, daTaFence_c, s92, s93, 700),
    ACTOR(fpcNm_Obj_Saidan_e, Thing, daSaidan_c, s94, none, 164),
    ACTOR(fpcNm_Obj_SpinLift_e, Thing, daSpinLift_c, s95, none, 172),
    ACTOR(fpcNm_Obj_BmWindow_e, Thing, daBmWindow_c, s96, s97, 533),
    ACTOR(fpcNm_Obj_RfHole_e, Thing, daRfHole_c, s98, none, 163),
    ACTOR(fpcNm_Obj_WaterPillar_e, Thing, daWtPillar_c, s100, s101, 454),
    ACTOR(fpcNm_Obj_SyRock_e, Thing, daSyRock_c, s102, s103, 265),
    ACTOR(fpcNm_Obj_BsGate_e, Thing, daBsGate_c, s104, none, 170),
    ACTOR(fpcNm_Obj_AmiShutter_e, Thing, daAmiShutter_c, s105, none, 182),
    ACTOR(fpcNm_Obj_WtGate_e, Thing, daWtGate_c, s106, none, 173),
    ACTOR(fpcNm_Obj_Lv2Candle_e, Thing, daLv2Candle_c, s107, s108, 250),
    ACTOR(fpcNm_Obj_TogeTrap_e, Thing, daTogeTrap_c, s109, s110, 342),
    ACTOR(fpcNm_Obj_RotTrap_e, Thing, daRotTrap_c, s111, s112, 751),
    ACTOR(fpcNm_Obj_SwallShutter_e, Thing, daSwShutter_c, s113, none, 206),
    ACTOR(fpcNm_Obj_IceWall_e, Thing, daIceWall_c, s114, s115, 269),
    ACTOR(fpcNm_Obj_Lv5SwIce_e, Thing, daLv5SwIce_c, s116, s117, 214),
    ACTOR(fpcNm_Obj_Lv5FBoard_e, Thing, daFlorBoad_c, s118, s119, 227),
    ACTOR(fpcNm_Obj_Turara_e, Thing, daTurara_c, s120, s121, 261),
    ACTOR(fpcNm_Obj_TwGate_e, Thing, daTwGate_c, s122, none, 199),
    ACTOR(fpcNm_Obj_Kshutter_e, Thing, daObjKshtr_c, s123, none, 235),
    ACTOR(fpcNm_Obj_MvStair_e, Thing, daObjStair_c, s124, none, 214),
    ACTOR(fpcNm_Obj_Swpropeller_e, Thing, daObjSwPr_c, s125, s126, 275),
    ACTOR(fpcNm_Obj_BoomShutter_e, Thing, daObjBmSh_c, s127, none, 200),
    ACTOR(fpcNm_NPC_KS_e, Person, npc_ks_class, s133, s134, 14),
    ACTOR(fpcNm_Obj_Hfuta_e, Thing, daObjFuta_c, s135, none, 189),
    ACTOR(fpcNm_Obj_Cboard_e, Thing, daObjBoard_c, s136, none, 206),
    ACTOR(fpcNm_Obj_MGate_e, Thing, daObjMGate_c, s137, none, 180),
    ACTOR(fpcNm_Obj_Ikada_e, Thing, daObjIkada_c, s138, none, 235),
    ACTOR(fpcNm_Obj_Ice_l_e, Thing, daObjIce_l_c, s139, none, 251),
    ACTOR(fpcNm_Obj_Ice_s_e, Thing, daObjIce_s_c, s140, none, 252),
    ACTOR(fpcNm_Obj_Bhbridge_e, Thing, daObjBhbridge_c, s141, none, 230),
    ACTOR(fpcNm_Obj_Kaisou_e, Thing, daObjKaisou_c, s142, s143, 272),
    ACTOR(fpcNm_Obj_HHASHI_e, Thing, daObjHHASHI_c, s144, s145, 2696),
    ACTOR(fpcNm_Obj_BHASHI_e, Thing, daObjBHASHI_c, s146, s147, 238),
    ACTOR(fpcNm_OCTHASHI_e, Thing, daObjOCTHASHI_c, s148, s149, 982),
    ACTOR(fpcNm_Obj_THASHI_e, Thing, daObjTHASHI_c, s150, s151, 3281),
    ACTOR(fpcNm_Obj_CRVGATE_e, Thing, daObjCRVGATE_c, s153, s154, 529),
    ACTOR(fpcNm_Obj_CRVFENCE_e, Thing, daObjCRVFENCE_c, s155, s156, 640),
    ACTOR(fpcNm_Obj_CRVHAHEN_e, Thing, daObjCRVHAHEN_c, s157, none, 666),
    ACTOR(fpcNm_Obj_CRVSTEEL_e, Thing, daObjCRVSTEEL_c, s158, none, 232),
    ACTOR(fpcNm_Obj_CRVLH_UP_e, Thing, daObjCRVLH_UP_c, s159, s160, 291),
    ACTOR(fpcNm_Obj_CRVLH_DW_e, Thing, daObjCRVLH_DW_c, s161, s162, 258),
    ACTOR(fpcNm_Obj_RIVERROCK_e, Thing, daObjRIVERROCK_c, s163, s164, 294),
    ACTOR(fpcNm_Obj_DUST_e, Thing, daObjDust_c, s165, none, 239),
    ACTOR(fpcNm_Obj_ITA_e, Thing, daObjIta_c, s166, none, 243),
    ACTOR(fpcNm_Obj_Window_e, Thing, daObjWindow_c, s167, s168, 232),
    ACTOR(fpcNm_Obj_MetalBox_e, Thing, daObjMBox_c, s169, s170, 219),
    ACTOR(fpcNm_Obj_BBox_e, Thing, daObjBBox_c, s171, s172, 211),
    ACTOR(fpcNm_OBJ_MSIMA_e, Thing, obj_msima_class, s174, none, 355),
    ACTOR(fpcNm_OBJ_MYOGAN_e, Thing, obj_myogan_class, s175, none, 215),
    ACTOR(fpcNm_B_ZANTS_e, Thing, daB_ZANTS_c, s176, none, 228),
    ACTOR(fpcNm_Obj_ChainBlock_e, Thing, daObjCBlk_c, s177, s178, 515),
    ACTOR(fpcNm_Obj_ChainWall_e, Thing, daObjCwall_c, s179, s180, 656),
    ACTOR(fpcNm_Obj_KkrGate_e, Thing, daObjKGate_c, s181, s182, 620),
    ACTOR(fpcNm_Obj_RiderGate_e, Thing, daObjRgate_c, s183, s184, 710),
    ACTOR(fpcNm_Obj_Bemos_e, Thing, daObjBm_c, s186, s187, 1127),
    ACTOR(fpcNm_Obj_RopeBridge_e, Thing, daObjRBridge_c, s188, s189, 366),
    ACTOR(fpcNm_Obj_WellCover_e, Thing, daObjWCover_c, s190, none, 163),
    ACTOR(fpcNm_Obj_GraveStone_e, Thing, daGraveStone_c, s192, s193, 525),
    ACTOR(fpcNm_Obj_ZraRock_e, Thing, daObjZraRock_c, s194, none, 179),
    ACTOR(fpcNm_Obj_GraRock_e, Thing, daObjGraRock_c, s195, s196, 248),
    ACTOR(fpcNm_Obj_GrzRock_e, Thing, daObjGrzRock_c, s197, none, 160),
    ACTOR(fpcNm_Obj_Lv6bemos_e, Thing, daObjL6Bm_c, s198, s199, 360),
    ACTOR(fpcNm_Obj_Lv6bemos2_e, Thing, daObjLv6Bm_c, s200, s201, 544),
    ACTOR(fpcNm_Obj_BarDesk_e, Thing, daBarDesk_c, s202, s203, 220),
    ACTOR(fpcNm_Obj_DigSnow_e, Thing, daObjDigSnow_c, s204, s205, 217),
    ACTOR(fpcNm_Obj_Ytaihou_e, Thing, daObjYtaihou_c, s206, s207, 229),
    ACTOR(fpcNm_Obj_Lv6TogeRoll_e, Thing, daTogeRoll_c, s208, s209, 617),
    ACTOR(fpcNm_Obj_Lv6TogeTrap_e, Thing, daLv6TogeTrap_c, s210, s211, 334),
    ACTOR(fpcNm_Obj_Lv6Tenbin_e, Thing, daTenbin_c, s212, none, 311),
    ACTOR(fpcNm_Obj_Lv6SwGate_e, Thing, daLv6SwGate_c, s213, s214, 670),
    ACTOR(fpcNm_Obj_Lv6Lblock_e, Thing, daLv6Lblock_c, s215, none, 170),
    ACTOR(fpcNm_Obj_Lv6ChgGate_e, Thing, daLv6ChangeGate_c, s216, s217, 673),
    ACTOR(fpcNm_Obj_Lv6FuriTrap_e, Thing, daLv6FurikoTrap_c, s218, s219, 955),
    ACTOR(fpcNm_Obj_Lv6SzGate_e, Thing, daLv6SzGate_c, s220, none, 206),
    ACTOR(fpcNm_Obj_Lv4EdShutter_e, Thing, daLv4EdShutter_c, s221, none, 180),
    ACTOR(fpcNm_Obj_Lv4Gate_e, Thing, daLv4Gate_c, s222, none, 170),
    ACTOR(fpcNm_Obj_Lv4PoGate_e, Thing, daLv4PoGate_c, s223, none, 170),
    ACTOR(fpcNm_Obj_Lv4SlideWall_e, Thing, daSldWall_c, s224, none, 165),
    ACTOR(fpcNm_Obj_Lv4HsTarget_e, Thing, daLv4HsTarget_c, s225, none, 158),
    ACTOR(fpcNm_Obj_Lv7PropY_e, Thing, daPropY_c, s226, none, 182),
    ACTOR(fpcNm_Obj_Lv7BsGate_e, Thing, daLv7BsGate_c, s227, none, 171),
    ACTOR(fpcNm_Obj_Lv8OptiLift_e, Thing, daOptiLift_c, s228, none, 229),
    ACTOR(fpcNm_Obj_Lv8KekkaiTrap_e, Thing, daKekaiTrap_c, s229, none, 163),
    ACTOR(fpcNm_Obj_Lv8Lift_e, Thing, daL8Lift_c, s230, none, 230),
    ACTOR(fpcNm_Obj_Lv8UdFloor_e, Thing, daUdFloor_c, s231, none, 181),
    ACTOR(fpcNm_Obj_Lv9SwShutter_e, Thing, daLv9SwShutter_c, s232, none, 165),
    ACTOR(fpcNm_Obj_poCandle_e, Thing, daPoCandle_c, s233, none, 197),
    ACTOR(fpcNm_Obj_Lv4DigSand_e, Thing, daObjL4DigSand_c, s234, s235, 218),
    ACTOR(fpcNm_Obj_FallObj_e, Thing, daObjFallObj_c, s236, none, 182),
    ACTOR(fpcNm_Obj_SwLight_e, Thing, daObjSwLight_c, s238, s239, 374),
    ACTOR(fpcNm_Obj_Avalanche_e, Thing, daObjAvalanche_c, s240, none, 191),
    ACTOR(fpcNm_Obj_MirrorScrew_e, Thing, daObjMirrorScrew_c, s241, none, 178),
    ACTOR(fpcNm_Obj_MirrorSand_e, Thing, daObjMirrorSand_c, s242, none, 178),
    ACTOR(fpcNm_Obj_MirrorTable_e, Thing, daObjMirrorTable_c, s243, none, 260),
    ACTOR(fpcNm_Obj_MirrorChain_e, Thing, daObjMirrorChain_c, s245, none, 266),
    ACTOR(fpcNm_Obj_Mirror6Pole_e, Thing, daObjMirror6Pole_c, s246, none, 186),
    ACTOR(fpcNm_Obj_Lv7Bridge_e, Thing, daObjLv7Brg_c, s247, s248, 319),
    ACTOR(fpcNm_Obj_zrTurara_e, Thing, daZrTurara_c, s249, s250, 220),
    ACTOR(fpcNm_Obj_TakaraDai_e, Thing, daTkraDai_c, s251, none, 326),
    ACTOR(fpcNm_Obj_Table_e, Thing, daObjTable_c, s252, none, 160),
    ACTOR(fpcNm_Obj_Gake_e, Thing, daObjGake_c, s253, none, 163),
    ACTOR(fpcNm_CSTAF_e, Thing, daCstaF_c, s254, s255, 386),
    ACTOR(fpcNm_Obj_Lv4RailWall_e, Thing, daObjLv4Wall_c, s256, s257, 224),
    ACTOR(fpcNm_Obj_Lv4Sand_e, Thing, daObjLv4Sand_c, s258, none, 185),
    ACTOR(fpcNm_Obj_PushDoor_e, Off, daObjPDoor_c, s259, none, 178),
    ACTOR(fpcNm_Obj_GanonWall2_e, Thing, daObjGWall2_c, s260, none, 192),
    ACTOR(fpcNm_Obj_Lv4Bridge_e, Thing, daObjLv4Brg_c, s261, none, 178),
    ACTOR(fpcNm_Obj_Lv4Floor_e, Thing, daObjLv4Floor_c, s262, none, 163),
    ACTOR(fpcNm_Obj_SwHang_e, Thing, daObjSwHang_c, s263, s264, 298),
    ACTOR(fpcNm_Obj_RotStair_e, Thing, daObjRotStair_c, s265, none, 235),
    ACTOR(fpcNm_Obj_MagneArm_e, Thing, daObjMarm_c, s266, s267, 353),
    ACTOR(fpcNm_Obj_KWheel00_e, Thing, daObjKWheel00_c, s268, s269, 394),
    ACTOR(fpcNm_Obj_KWheel01_e, Thing, daObjKWheel01_c, s270, none, 435),
    ACTOR(fpcNm_Obj_Ychndlr_e, Thing, daObjYchndlr_c, s271, s272, 493),
    ACTOR(fpcNm_Obj_PRElvtr_e, Thing, daObjPRElvtr_c, s273, none, 162),
    ACTOR(fpcNm_Obj_YIblltray_e, Thing, daObjYIblltray_c, s274, s275, 532),
    ACTOR(fpcNm_Obj_Lv6EGate_e, Thing, daObjLv6EGate_c, s276, s277, 596),
    ACTOR(fpcNm_Obj_PDtile_e, Thing, daObjPDtile_c, s278, s279, 328),
    ACTOR(fpcNm_Obj_PDwall_e, Thing, daObjPDwall_c, s280, none, 781),
    ACTOR(fpcNm_Obj_Lv4PRwall_e, Thing, daObjLv4PRwall_c, s281, none, 232),
    ACTOR(fpcNm_Obj_KLift00_e, Thing, daObjKLift00_c, s282, s283, 599),
    ACTOR(fpcNm_B_OH_e, Boss, b_oh_class, s285, s286, 2102),
    ACTOR(fpcNm_Obj_Lv4Chan_e, Thing, daObjLv4Chan_c, s287, s288, 1350),
    ACTOR(fpcNm_Obj_Lv3R10Saka_e, Thing, daObjLv3saka_c, s289, none, 158),
    ACTOR(fpcNm_Obj_Lv3Water_e, Thing, daLv3Water_c, s290, none, 212),
    ACTOR(fpcNm_Obj_Lv3Water2_e, Thing, daLv3Water2_c, s291, none, 198),
    ACTOR(fpcNm_OBJ_LV3WATERB_e, Thing, obj_lv3WaterB_class, s292, none, 286),
    ACTOR(fpcNm_Obj_HBombkoya_e, Thing, daObjHBombkoya_c, s293, s294, 218),
    ACTOR(fpcNm_Obj_SZbridge_e, Thing, daObjSZbridge_c, s295, none, 219),
    ACTOR(fpcNm_Obj_KakarikoBrg_e, Thing, daObjWarpKBrg_c, s296, none, 290),
    ACTOR(fpcNm_Obj_OrdinBrg_e, Thing, daObjWarpOBrg_c, s297, none, 239),
    ACTOR(fpcNm_Obj_BurnBox_e, Thing, daObjBurnBox_c, s298, s299, 219),
    ACTOR(fpcNm_Obj_KJgjs_e, Thing, daObjKJgjs_c, s300, none, 162),
    ACTOR(fpcNm_OBJ_IHASI_e, Thing, obj_ihasi_class, s301, none, 193),
    ACTOR(fpcNm_Obj_IceBlock_e, Thing, daObjIceBlk_c, s302, s303, 266),
    ACTOR(fpcNm_Obj_VolcanicBall_e, Thing, daObjVolcBall_c, s304, s306, 247),
    ACTOR(fpcNm_Obj_VolcanicBomb_e, Thing, daObjVolcBom_c, s307, s308, 391),
    ACTOR(fpcNm_Obj_VolcGnd_e, Thing, daObjVGnd_c, s309, none, 198),
    ACTOR(fpcNm_Obj_KKanban_e, Thing, daObjKKanban_c, s311, s312, 227),
    ACTOR(fpcNm_E_PH_e, Enemy, daE_PH_c, s313, s314, 454),
    ACTOR(fpcNm_NPC_ZRA_e, Person, daNpc_zrA_c, s316, s317, 16),
    ACTOR(fpcNm_Obj_Chandelier_e, Thing, daObjChandelier_c, s318, none, 206),
    ACTOR(fpcNm_Obj_Stopper2_e, Thing, daObjStopper2_c, s319, none, 179),
    ACTOR(fpcNm_E_WB_e, Enemy, e_wb_class, s322, s323, 1692),
    ACTOR(fpcNm_OBJ_ITO_e, Thing, obj_ito_class, s325, s326, 1719),
    ACTOR(fpcNm_OBJ_SW_e, Thing, obj_sw_class, s328, none, 1482),
    ACTOR(fpcNm_B_OB_e, Boss, b_ob_class, s330, s332, 4609),
    ACTOR(fpcNm_E_YC_e, Enemy, e_yc_class, s333, s334, 416),
    ACTOR(fpcNm_B_DS_e, Boss, daB_DS_c, s335, s336, 1713),
    ACTOR(fpcNm_B_DR_e, Boss, daB_DR_c, s337, s338, 1516),
    ACTOR(fpcNm_B_ZANTZ_e, Boss, daB_ZANTZ_c, s339, s340, 477),
    ACTOR(fpcNm_B_ZANT_e, Boss, daB_ZANT_c, s341, s342, 2236),
    ACTOR(fpcNm_B_ZANTM_e, Boss, daB_ZANTM_c, s343, s344, 391),
    ACTOR(fpcNm_TBOX2_e, Thing, daTbox2_c, s346, s348, 299),
    ACTOR(fpcNm_NPC_TK_e, Person, daNPC_TK_c, s349, s350, 14),
    ACTOR(fpcNm_NPC_WORM_e, Thing, npc_worm_class, s352, none, 256),
    ACTOR(fpcNm_PPolamp_e, Thing, daPPolamp_c, s353, none, 194),
    ACTOR(fpcNm_BkyRock_e, Thing, daBkyRock_c, s354, s355, 259),
    ACTOR(fpcNm_COW_e, Thing, daCow_c, s356, s357, 507),
    ACTOR(fpcNm_PERU_e, Thing, daPeru_c, s358, s359, 1297),
    ACTOR(fpcNm_NI_e, Thing, ni_class, s360, s361, 565),
    ACTOR(fpcNm_NPC_TKJ2_e, Person, npc_tkj2_class, s362, s363, 14),
    ACTOR(fpcNm_SQ_e, Thing, sq_class, s364, s365, 451),
    ACTOR(fpcNm_NPC_SQ_e, Thing, npc_sq_class, s366, s367, 443),
    ACTOR(fpcNm_DO_e, Thing, do_class, s368, s369, 783),
    ACTOR(fpcNm_NPC_NE_e, Thing, npc_ne_class, s370, s371, 811),
    ACTOR(fpcNm_NPC_TR_e, Enemy, npc_tr_class, s372, none, 294),
    ACTOR(fpcNm_OBJ_FOOD_e, Thing, obj_food_class, s373, s374, 281),
    ACTOR(fpcNm_OBJ_KI_e, Thing, obj_ki_class, s376, none, 389),
    ACTOR(fpcNm_OBJ_KITA_e, Thing, obj_kita_class, s377, none, 190),
    ACTOR(fpcNm_OBJ_LP_e, Thing, obj_lp_class, s378, none, 202),
    ACTOR(fpcNm_OBJ_TATIGI_e, Thing, obj_tatigi_class, s379, s381, 187),
    ACTOR(fpcNm_OBJ_ROCK_e, Thing, obj_rock_class, s382, s384, 181),
    ACTOR(fpcNm_OBJ_WFLAG_e, Thing, obj_wflag_class, s385, none, 249),
    ACTOR(fpcNm_OBJ_KAGE_e, Thing, obj_kage_class, s386, none, 189),
    ACTOR(fpcNm_OBJ_KANBAN2_e, Thing, daObj_Kanban2_c, s387, s388, 315),
    ACTOR(fpcNm_OBJ_SUISYA_e, Thing, daObj_Suisya_c, s389, none, 158),
    ACTOR(fpcNm_OBJ_OILTUBO_e, Thing, daObj_Oiltubo_c, s390, s391, 282),
    ACTOR(fpcNm_OBJ_ROTEN_e, Thing, daObj_Roten_c, s392, none, 163),
    ACTOR(fpcNm_OBJ_SSITEM_e, Thing, daObj_SSItem_c, s394, s395, 309),
    ACTOR(fpcNm_OBJ_USAKU_e, Thing, obj_usaku_class, s396, none, 167),
    ACTOR(fpcNm_OBJ_BED_e, Thing, daObj_Bed_c, s397, none, 163),
    ACTOR(fpcNm_OBJ_NOUGU_e, Thing, daObj_Nougu_c, s398, s399, 380),
    ACTOR(fpcNm_OBJ_STICK_e, Thing, daObj_Stick_c, s400, s401, 216),
    ACTOR(fpcNm_OBJ_MIE_e, Thing, daObj_Mie_c, s402, s403, 300),
    ACTOR(fpcNm_OBJ_SEKIZO_e, Thing, daObj_Sekizo_c, s404, none, 161),
    ACTOR(fpcNm_OBJ_SMTILE_e, Thing, daObj_SMTile_c, s405, none, 1362),
    ACTOR(fpcNm_NPC_DU_e, Person, npc_du_class, s406, s407, 14),
    ACTOR(fpcNm_Obj_Flag_e, Thing, daObjFlag_c, s409, none, 266),
    ACTOR(fpcNm_Obj_Flag2_e, Thing, daObjFlag2_c, s411, s413, 1437),
    ACTOR(fpcNm_Obj_Flag3_e, Thing, daObjFlag3_c, s415, s417, 2407),
    ACTOR(fpcNm_Obj_GOMIKABE_e, Thing, daObjGOMIKABE_c, s418, s419, 656),
    ACTOR(fpcNm_Obj_Kabuto_e, Thing, daObjKABUTO_c, s421, s422, 384),
    ACTOR(fpcNm_Obj_Cho_e, Thing, daObjCHO_c, s423, s424, 389),
    ACTOR(fpcNm_Obj_Kuw_e, Thing, daObjKUW_c, s425, s426, 383),
    ACTOR(fpcNm_Obj_Nan_e, Thing, daObjNAN_c, s427, s428, 380),
    ACTOR(fpcNm_Obj_Dan_e, Thing, daObjDAN_c, s429, s430, 390),
    ACTOR(fpcNm_Obj_Kam_e, Thing, daObjKAM_c, s431, s432, 390),
    ACTOR(fpcNm_Obj_Ten_e, Thing, daObjTEN_c, s433, s434, 381),
    ACTOR(fpcNm_Obj_Ari_e, Thing, daObjARI_c, s435, s436, 394),
    ACTOR(fpcNm_Obj_Kag_e, Thing, daObjKAG_c, s437, s438, 394),
    ACTOR(fpcNm_Obj_Batta_e, Thing, daObjBATTA_c, s439, s440, 344),
    ACTOR(fpcNm_Obj_Tombo_e, Thing, daObjTOMBO_c, s441, s442, 386),
    ACTOR(fpcNm_Obj_Kat_e, Thing, daObjKAT_c, s443, s444, 396),
    ACTOR(fpcNm_Obj_H_Saku_e, Thing, daObjH_Saku_c, s445, none, 241),
    ACTOR(fpcNm_Obj_Yobikusa_e, Thing, daObjYobikusa_c, s446, s447, 259),
    ACTOR(fpcNm_Obj_KazeNeko_e, Thing, daObjKazeNeko_c, s448, s449, 251),
    ACTOR(fpcNm_Obj_KznkArm_e, Thing, daObjKznkarm_c, s450, none, 178),
    ACTOR(fpcNm_Obj_NamePlate_e, Thing, daObjNameplate_c, s451, s452, 239),
    ACTOR(fpcNm_Obj_OnCloth_e, Thing, daObjOnCloth_c, s454, none, 466),
    ACTOR(fpcNm_Obj_LndRope_e, Thing, daObjLndRope_c, s455, s456, 1140),
    ACTOR(fpcNm_Obj_ItaRope_e, Thing, daObjItaRope_c, s457, none, 193),
    ACTOR(fpcNm_Obj_Sakuita_e, Thing, daObjSakuita_c, s458, s459, 260),
    ACTOR(fpcNm_Obj_Laundry_e, Thing, daObjLdy_c, s461, s462, 393),
    ACTOR(fpcNm_Obj_Fchain_e, Thing, daObjFchain_c, s463, none, 1088),
    ACTOR(fpcNm_Obj_Wchain_e, Thing, daObjWchain_c, s464, none, 722),
    ACTOR(fpcNm_Obj_FirePillar_e, Thing, daObjFPillar_c, s465, s466, 290),
    ACTOR(fpcNm_Obj_FirePillar2_e, Thing, daObjFPillar2_c, s467, s468, 325),
    ACTOR(fpcNm_Obj_InoBone_e, Thing, daObjIBone_c, s469, s470, 253),
    ACTOR(fpcNm_Obj_Stopper_e, Thing, daObjStopper_c, s471, s472, 312),
    ACTOR(fpcNm_Obj_MHole_e, Thing, daObjMHole_c, s473, s474, 274),
    ACTOR(fpcNm_Obj_WoodPendulum_e, Thing, daObjWPndlm_c, s475, s476, 299),
    ACTOR(fpcNm_Obj_WdStick_e, Thing, daWdStick_c, s477, s478, 417),
    ACTOR(fpcNm_Obj_StairBlock_e, Thing, daStairBlock_c, s479, s480, 790),
    ACTOR(fpcNm_Obj_FireWood_e, Thing, daFireWood_c, s481, s482, 251),
    ACTOR(fpcNm_Obj_GpTaru_e, Thing, daGpTaru_c, s483, s484, 276),
    ACTOR(fpcNm_Obj_KiPot_e, Thing, daKiPot_c, s485, none, 174),
    ACTOR(fpcNm_Obj_SwChain_e, Thing, daObjSwChain_c, s486, s487, 313),
    ACTOR(fpcNm_Obj_StoneMark_e, Thing, daObjSMark_c, s488, none, 218),
    ACTOR(fpcNm_Obj_Lv3Candle_e, Thing, daLv3Candle_c, s489, s490, 246),
    ACTOR(fpcNm_Obj_ZoraCloth_e, Thing, daObjZCloth_c, s492, s494, 324),
    ACTOR(fpcNm_SwLBall_e, Thing, daSwLBall_c, s495, none, 181),
    ACTOR(fpcNm_SwBall_e, Thing, daSwBall_c, s496, none, 249),
    ACTOR(fpcNm_Obj_Lv4Gear_e, Thing, daObjLv4Gear_c, s497, none, 175),
    ACTOR(fpcNm_Obj_WoodStatue_e, Thing, daObjWStatue_c, s498, s499, 360),
    ACTOR(fpcNm_Obj_Fan_e, Thing, daObjFan_c, s500, s501, 355),
    ACTOR(fpcNm_Obj_IceLeaf_e, Thing, daObjIceLeaf_c, s502, s503, 264),
    ACTOR(fpcNm_Obj_zrTuraraRc_e, Thing, daZrTuraRc_c, s504, s505, 235),
    ACTOR(fpcNm_Obj_WindStone_e, Thing, daWindStone_c, s506, none, 211),
    ACTOR(fpcNm_Obj_SmWStone_e, Thing, daSmWStone_c, s507, none, 164),
    ACTOR(fpcNm_Obj_SCannonCrs_e, Thing, daSCannonCrs_c, s508, none, 237),
    ACTOR(fpcNm_Obj_awaPlar_e, Thing, daBubbPilar_c, s509, s510, 219),
    ACTOR(fpcNm_Obj_poTbox_e, Thing, daPoTbox_c, s511, none, 222),
    ACTOR(fpcNm_Obj_TMoon_e, Thing, daObjTMoon_c, s512, none, 162),
    ACTOR(fpcNm_Obj_GanonWall_e, Thing, daObjGWall_c, s513, none, 184),
    ACTOR(fpcNm_Obj_Prop_e, Thing, daObjProp_c, s514, none, 159),
    ACTOR(fpcNm_CSTATUE_e, Thing, daCstatue_c, s515, s516, 411),
    ACTOR(fpcNm_Obj_SwBallA_e, Thing, daObjSwBallA_c, s517, none, 273),
    ACTOR(fpcNm_Obj_SwBallB_e, Thing, daObjSwBallB_c, s518, none, 229),
    ACTOR(fpcNm_Obj_SnowSoup_e, Thing, daObjSnowSoup_c, s519, none, 183),
    ACTOR(fpcNm_Obj_Nagaisu_e, Thing, daObjNagaisu_c, s520, s522, 170),
    ACTOR(fpcNm_Obj_RCircle_e, Thing, daObjRCircle_c, s523, none, 199),
    ACTOR(fpcNm_Obj_HFtr_e, Thing, daObjHFtr_c, s524, s525, 252),
    ACTOR(fpcNm_Obj_HBarrel_e, Thing, daObjHBarrel_c, s526, s527, 211),
    ACTOR(fpcNm_Obj_Crystal_e, Thing, daObjCrystal_c, s528, none, 160),
    ACTOR(fpcNm_Obj_SwBallC_e, Thing, daObjSwBallC_c, s529, none, 198),
    ACTOR(fpcNm_Obj_Hata_e, Thing, daObjHata_c, s530, none, 230),
    ACTOR(fpcNm_Obj_ToaruMaki_e, Thing, daObjToaruMaki_c, s531, none, 158),
    ACTOR(fpcNm_E_AI_e, Enemy, e_ai_class, s532, s533, 506),
    ACTOR(fpcNm_E_GS_e, Enemy, e_gs_class, s534, none, 289),
    ACTOR(fpcNm_E_GOB_e, Enemy, e_gob_class, s535, s536, 649),
    ACTOR(fpcNm_E_DD_e, Enemy, e_dd_class, s537, s538, 672),
    ACTOR(fpcNm_E_DN_e, Enemy, e_dn_class, s539, s540, 921),
    ACTOR(fpcNm_E_S1_e, Enemy, e_s1_class, s541, s542, 555),
    ACTOR(fpcNm_E_MF_e, Enemy, e_mf_class, s543, s544, 899),
    ACTOR(fpcNm_E_SG_e, Enemy, e_sg_class, s545, s546, 374),
    ACTOR(fpcNm_E_BS_e, Enemy, e_bs_class, s547, s548, 519),
    ACTOR(fpcNm_E_SF_e, Enemy, e_sf_class, s549, s550, 697),
    ACTOR(fpcNm_E_SH_e, Enemy, e_sh_class, s551, s552, 480),
    ACTOR(fpcNm_E_DF_e, Thing, daE_DF_c, s553, s554, 351),
    ACTOR(fpcNm_E_GM_e, Enemy, daE_GM_c, s555, s556, 376),
    ACTOR(fpcNm_E_MD_e, Thing, daE_MD_c, s557, s558, 377),
    ACTOR(fpcNm_E_SM_e, Enemy, daE_SM_c, s559, s560, 1362),
    ACTOR(fpcNm_E_SM2_e, Enemy, e_sm2_class, s561, s562, 969),
    ACTOR(fpcNm_E_ST_e, Enemy, e_st_class, s564, s565, 981),
    ACTOR(fpcNm_E_ST_LINE_e, Enemy, e_st_line_class, s566, none, 1218),
    ACTOR(fpcNm_E_SB_e, Enemy, daE_SB_c, s567, s568, 439),
    ACTOR(fpcNm_E_TH_e, Enemy, e_th_class, s569, s570, 668),
    ACTOR(fpcNm_E_CR_e, Enemy, e_cr_class, s571, s572, 365),
    ACTOR(fpcNm_E_CR_EGG_e, Enemy, e_cr_egg_class, s573, s574, 276),
    ACTOR(fpcNm_E_DB_e, Enemy, e_db_class, s575, s576, 936),
    ACTOR(fpcNm_E_GA_e, Thing, e_ga_class, s577, none, 166),
    ACTOR(fpcNm_E_GB_e, Enemy, e_gb_class, s578, s579, 1187),
    ACTOR(fpcNm_E_HB_e, Enemy, e_hb_class, s580, s581, 936),
    ACTOR(fpcNm_E_HZELDA_e, Enemy, e_hzelda_class, s582, s583, 876),
    ACTOR(fpcNm_E_YD_e, Enemy, e_yd_class, s584, s585, 957),
    ACTOR(fpcNm_E_YH_e, Enemy, e_yh_class, s586, s587, 955),
    ACTOR(fpcNm_E_HM_e, Enemy, daE_HM_c, s588, s589, 443),
    ACTOR(fpcNm_E_TK_e, Enemy, e_tk_class, s590, s591, 367),
    ACTOR(fpcNm_E_TK2_e, Enemy, e_tk2_class, s592, s593, 356),
    ACTOR(fpcNm_E_TK_BALL_e, Thing, e_tk_ball_class, s594, s595, 327),
    ACTOR(fpcNm_E_RB_e, Enemy, e_rb_class, s596, s597, 379),
    ACTOR(fpcNm_E_RD_e, Enemy, e_rd_class, s598, s599, 1545),
    ACTOR(fpcNm_E_RDB_e, Boss, e_rdb_class, s600, s601, 738),
    ACTOR(fpcNm_E_RDY_e, Enemy, e_rdy_class, s602, s603, 1031),
    ACTOR(fpcNm_E_FM_e, Enemy, e_fm_class, s605, s606, 2964),
    ACTOR(fpcNm_E_FS_e, Enemy, e_fs_class, s607, s608, 388),
    ACTOR(fpcNm_E_PM_e, Enemy, daE_PM_c, s609, s610, 628),
    ACTOR(fpcNm_E_PO_e, Enemy, e_po_class, s611, s612, 784),
    ACTOR(fpcNm_E_MB_e, Enemy, e_mb_class, s613, s614, 518),
    ACTOR(fpcNm_E_MK_e, Enemy, e_mk_class, s615, s616, 682),
    ACTOR(fpcNm_E_MM_e, Enemy, e_mm_class, s617, s618, 495),
    ACTOR(fpcNm_E_FZ_e, Enemy, daE_FZ_c, s619, s620, 493),
    ACTOR(fpcNm_E_ZS_e, Enemy, daE_ZS_c, s621, s622, 343),
    ACTOR(fpcNm_E_KK_e, Enemy, daE_KK_c, s623, s624, 914),
    ACTOR(fpcNm_E_HP_e, Enemy, daE_HP_c, s625, s626, 590),
    ACTOR(fpcNm_E_ZH_e, Thing, daE_ZH_c, s627, s628, 749),
    ACTOR(fpcNm_E_ZM_e, Enemy, daE_ZM_c, s629, s630, 563),
    ACTOR(fpcNm_E_PZ_e, Enemy, daE_PZ_c, s631, s632, 1186),
    ACTOR(fpcNm_E_FB_e, Enemy, daE_FB_c, s633, s634, 451),
    ACTOR(fpcNm_E_FK_e, Enemy, daE_FK_c, s635, s636, 567),
    ACTOR(fpcNm_E_MS_e, Enemy, e_ms_class, s637, s638, 426),
    ACTOR(fpcNm_E_NEST_e, Thing, e_nest_class, s640, s641, 798),
    ACTOR(fpcNm_E_NZ_e, Enemy, e_nz_class, s642, s643, 375),
    ACTOR(fpcNm_E_BA_e, Enemy, e_ba_class, s644, s645, 410),
    ACTOR(fpcNm_E_BU_e, Enemy, e_bu_class, s646, s647, 414),
    ACTOR(fpcNm_E_BUG_e, Thing, e_bug_class, s649, none, 2233),
    ACTOR(fpcNm_E_BEE_e, Thing, e_bee_class, s650, s651, 322),
    ACTOR(fpcNm_E_IS_e, Enemy, e_is_class, s652, s653, 484),
    ACTOR(fpcNm_E_KG_e, Enemy, e_kg_class, s654, s655, 393),
    ACTOR(fpcNm_E_KR_e, Enemy, e_kr_class, s656, s657, 715),
    ACTOR(fpcNm_E_SW_e, Enemy, daE_SW_c, s658, s659, 451),
    ACTOR(fpcNm_E_GE_e, Enemy, daE_GE_c, s660, s661, 418),
    ACTOR(fpcNm_E_YM_e, Enemy, daE_YM_c, s662, s663, 491),
    ACTOR(fpcNm_E_YMB_e, Enemy, daE_YMB_c, s664, s665, 1038),
    ACTOR(fpcNm_E_YK_e, Enemy, e_yk_class, s666, s667, 399),
    ACTOR(fpcNm_E_YR_e, Enemy, e_yr_class, s668, s669, 727),
    ACTOR(fpcNm_E_YG_e, Enemy, e_yg_class, s670, s671, 413),
    ACTOR(fpcNm_E_HZ_e, Enemy, daE_HZ_c, s672, s673, 537),
    ACTOR(fpcNm_E_WS_e, Enemy, daE_WS_c, s674, s675, 385),
    ACTOR(fpcNm_E_OC_e, Enemy, daE_OC_c, s676, s677, 552),
    ACTOR(fpcNm_E_OT_e, Enemy, daE_OT_c, s678, s679, 397),
    ACTOR(fpcNm_E_DT_e, Enemy, daE_DT_c, s680, s681, 754),
    ACTOR(fpcNm_E_BG_e, Enemy, daE_BG_c, s682, s683, 439),
    ACTOR(fpcNm_E_OctBg_e, Enemy, daE_OctBg_c, s684, s685, 423),
    ACTOR(fpcNm_L7lowDr_e, Enemy, daL7lowDr_c, s686, none, 220),
    ACTOR(fpcNm_L7ODR_e, Off, daL7ODR_c, s687, none, 294),
    ACTOR(fpcNm_E_TT_e, Enemy, daE_TT_c, s688, s689, 359),
    ACTOR(fpcNm_E_DK_e, Enemy, daE_DK_c, s690, s691, 558),
    ACTOR(fpcNm_E_VT_e, Enemy, daE_VA_c, s692, s693, 2942),
    ACTOR(fpcNm_E_WW_e, Enemy, daE_WW_c, s694, s695, 758),
    ACTOR(fpcNm_E_GI_e, Enemy, daE_GI_c, s696, s697, 572),
    ACTOR(fpcNm_B_BH_e, Boss, b_bh_class, s698, s699, 1184),
    ACTOR(fpcNm_B_BQ_e, Boss, b_bq_class, s700, s701, 1159),
    ACTOR(fpcNm_B_GM_e, Boss, b_gm_class, s703, s704, 1599),
    ACTOR(fpcNm_B_GND_e, Boss, b_gnd_class, s706, s707, 2202),
    ACTOR(fpcNm_B_GO_e, Boss, b_go_class, s708, s709, 681),
    ACTOR(fpcNm_B_OH2_e, Boss, b_oh2_class, s710, none, 991),
    ACTOR(fpcNm_B_YO_e, Boss, daB_YO_c, s711, s712, 1490),
    ACTOR(fpcNm_B_YOI_e, Boss, daB_YOI_c, s713, s714, 421),
    ACTOR(fpcNm_B_TN_e, Boss, daB_TN_c, s715, s716, 2330),
    ACTOR(fpcNm_B_GG_e, Boss, daB_GG_c, s717, s718, 780),
    ACTOR(fpcNm_B_DRE_e, Boss, daB_DRE_c, s719, none, 384),
    ACTOR(fpcNm_B_MGN_e, Boss, daB_MGN_c, s720, s721, 2092),
    ACTOR(fpcNm_E_WAP_e, Thing, e_warpappear_class, s722, none, 337),
    ACTOR(fpcNm_OBJ_RW_e, Enemy, obj_rw_class, s723, s724, 486),
    ACTOR(fpcNm_HOZELDA_e, Person, daHoZelda_c, s725, none, 14),
    ACTOR(fpcNm_DSHUTTER_e, Thing, daDsh_c, s727, none, 163),
    ACTOR(fpcNm_NPC_GND_e, Person, daNpc_Gnd_c, s729, s730, 16),
    ACTOR(fpcNm_NPC_GRA_e, Person, daNpc_grA_c, s731, s732, 16),
    ACTOR(fpcNm_NPC_GRC_e, Person, daNpc_grC_c, s733, s734, 16),
    ACTOR(fpcNm_NPC_GRD_e, Person, daNpc_Grd_c, s735, s736, 16),
    ACTOR(fpcNm_NPC_GRM_e, Person, daNpc_grM_c, s737, s738, 16),
    ACTOR(fpcNm_NPC_GRMC_e, Person, daNpc_grMC_c, s739, s740, 16),
    ACTOR(fpcNm_NPC_GRO_e, Person, daNpc_grO_c, s741, s742, 16),
    ACTOR(fpcNm_NPC_GRR_e, Person, daNpc_grR_c, s743, s744, 16),
    ACTOR(fpcNm_NPC_GRS_e, Person, daNpc_grS_c, s745, s746, 16),
    ACTOR(fpcNm_NPC_GRZ_e, Person, daNpc_Grz_c, s747, s748, 16),
    ACTOR(fpcNm_NPC_YAMID_e, Person, daNpc_yamiD_c, s749, s750, 16),
    ACTOR(fpcNm_NPC_YAMIT_e, Person, daNpc_yamiT_c, s751, s752, 16),
    ACTOR(fpcNm_NPC_YAMIS_e, Person, daNpc_yamiS_c, s753, s754, 16),
    ACTOR(fpcNm_NPC_BLUENS_e, Person, daNpcBlueNS_c, s755, s756, 16),
    ACTOR(fpcNm_NPC_KAKASHI_e, Person, daNpc_Kakashi_c, s757, s758, 16),
    ACTOR(fpcNm_NPC_ARU_e, Person, daNpc_Aru_c, s759, s760, 16),
    ACTOR(fpcNm_NPC_BANS_e, Person, daNpc_Bans_c, s761, s762, 16),
    ACTOR(fpcNm_NPC_BESU_e, Person, daNpc_Besu_c, s763, s764, 16),
    ACTOR(fpcNm_NPC_BOU_e, Person, daNpc_Bou_c, s765, s766, 16),
    ACTOR(fpcNm_NPC_BOU_S_e, Person, daNpcBouS_c, s767, s768, 16),
    ACTOR(fpcNm_NPC_CLERKA_e, Person, daNpc_clerkA_c, s769, s770, 16),
    ACTOR(fpcNm_NPC_CLERKB_e, Person, daNpc_clerkB_c, s771, s772, 16),
    ACTOR(fpcNm_NPC_CLERKT_e, Person, daNpcClerkT_c, s773, s774, 16),
    ACTOR(fpcNm_NPC_DOC_e, Person, daNpc_Doc_c, s775, s776, 16),
    ACTOR(fpcNm_NPC_GWOLF_e, Person, daNpc_GWolf_c, s777, s778, 16),
    ACTOR(fpcNm_NPC_LEN_e, Person, daNpc_Len_c, s779, s780, 16),
    ACTOR(fpcNm_NPC_LUD_e, Person, daNpc_Lud_c, s781, s782, 16),
    ACTOR(fpcNm_NPC_FAIRY_e, Person, daNpc_Fairy_c, s783, s784, 16),
    ACTOR(fpcNm_NPC_HANJO_e, Person, daNpc_Hanjo_c, s785, s787, 16),
    ACTOR(fpcNm_NPC_HOZ_e, Person, daNpc_Hoz_c, s788, s789, 16),
    ACTOR(fpcNm_NPC_JAGAR_e, Person, daNpc_Jagar_c, s790, s791, 16),
    ACTOR(fpcNm_NPC_KKRI_e, Person, daNpc_Kkri_c, s792, s793, 16),
    ACTOR(fpcNm_NPC_KNJ_e, Person, daNpc_Knj_c, s794, none, 16),
    ACTOR(fpcNm_NPC_KOLIN_e, Person, daNpc_Kolin_c, s795, s796, 16),
    ACTOR(fpcNm_NPC_KOLINB_e, Person, daNpc_Kolinb_c, s797, s798, 16),
    ACTOR(fpcNm_NPC_KYURY_e, Person, daNpc_Kyury_c, s799, s800, 16),
    ACTOR(fpcNm_NPC_MARO_e, Person, daNpc_Maro_c, s801, s802, 16),
    ACTOR(fpcNm_NPC_MIDP_e, Person, daNpc_midP_c, s803, s804, 16),
    ACTOR(fpcNm_NPC_MOI_e, Person, daNpc_Moi_c, s805, s806, 16),
    ACTOR(fpcNm_NPC_SARU_e, Person, daNpc_Saru_c, s807, s808, 16),
    ACTOR(fpcNm_NPC_SEIB_e, Person, daNpc_seiB_c, s809, none, 16),
    ACTOR(fpcNm_NPC_SEIC_e, Person, daNpc_seiC_c, s810, none, 16),
    ACTOR(fpcNm_NPC_SEID_e, Person, daNpc_seiD_c, s811, none, 16),
    ACTOR(fpcNm_NPC_SEIRA_e, Person, daNpc_Seira_c, s812, s813, 16),
    ACTOR(fpcNm_NPC_SERA2_e, Person, daNpc_Seira2_c, s814, s815, 16),
    ACTOR(fpcNm_NPC_SHAMAN_e, Person, daNpc_Sha_c, s816, s817, 16),
    ACTOR(fpcNm_NPC_SMARO_e, Person, daNpc_shopMaro_c, s818, none, 16),
    ACTOR(fpcNm_NPC_SOLA_e, Person, daNpc_solA_c, s819, s820, 16),
    ACTOR(fpcNm_NPC_TARO_e, Person, daNpc_Taro_c, s821, s822, 16),
    ACTOR(fpcNm_NPC_PACHI_BESU_e, Person, daNpc_Pachi_Besu_c, s823, s824, 16),
    ACTOR(fpcNm_NPC_PACHI_TARO_e, Person, daNpc_Pachi_Taro_c, s825, s826, 16),
    ACTOR(fpcNm_NPC_PACHI_MARO_e, Person, daNpc_Pachi_Maro_c, s827, s828, 16),
    ACTOR(fpcNm_NPC_THE_e, Person, daNpcThe_c, s829, s830, 16),
    ACTOR(fpcNm_NPC_TKJ_e, Person, daNpcTkj_c, s831, s832, 16),
    ACTOR(fpcNm_NPC_TKS_e, Person, daNpcTks_c, s833, s835, 16),
    ACTOR(fpcNm_NPC_TKC_e, Person, daNpcTkc_c, s836, s837, 16),
    ACTOR(fpcNm_OBJ_TKS_e, Person, daObjTks_c, s838, s839, 16),
    ACTOR(fpcNm_NPC_TOBY_e, Person, daNpc_Toby_c, s840, s841, 16),
    ACTOR(fpcNm_NPC_URI_e, Person, daNpc_Uri_c, s842, s843, 16),
    ACTOR(fpcNm_NPC_YELIA_e, Person, daNpc_Yelia_c, s844, s845, 16),
    ACTOR(fpcNm_NPC_YKM_e, Person, daNpc_ykM_c, s846, s847, 16),
    ACTOR(fpcNm_NPC_YKW_e, Person, daNpc_ykW_c, s848, s849, 16),
    ACTOR(fpcNm_NPC_ZANB_e, Person, daNpc_zanB_c, s850, s851, 16),
    ACTOR(fpcNm_NPC_ZANT_e, Person, daNpc_Zant_c, s852, s853, 16),
    ACTOR(fpcNm_NPC_ZELDA_e, Person, daNpc_Zelda_c, s854, s855, 16),
    ACTOR(fpcNm_NPC_ZELR_e, Person, daNpc_ZelR_c, s856, s857, 16),
    ACTOR(fpcNm_NPC_ZELRO_e, Person, daNpc_ZelRo_c, s858, s859, 16),
    ACTOR(fpcNm_OBJ_ZRAFREEZE_e, Thing, daZraFreeze_c, s860, none, 197),
    ACTOR(fpcNm_NPC_ZRC_e, Person, daNpc_zrC_c, s861, s862, 16),
    ACTOR(fpcNm_NPC_ZRZ_e, Person, daNpc_zrZ_c, s863, s864, 16),
    ACTOR(fpcNm_NPC_CD3_e, Person, daNpcCdn3_c, s865, s867, 14),
    ACTOR(fpcNm_NPC_CHAT_e, Person, daNpcChat_c, s868, s869, 16),
    ACTOR(fpcNm_NPC_SOLDIERa_e, Person, daNpc_SoldierA_c, s870, s871, 16),
    ACTOR(fpcNm_NPC_SOLDIERb_e, Person, daNpc_SoldierB_c, s872, s873, 16),
    ACTOR(fpcNm_NPC_POST_e, Person, daNpc_Post_c, s874, s875, 16),
    ACTOR(fpcNm_NPC_POUYA_e, Person, daNpc_Pouya_c, s876, s877, 16),
    ACTOR(fpcNm_NPC_FGUARD_e, Person, daNpcFgd_c, s878, s879, 14),
    ACTOR(fpcNm_NPC_GUARD_e, Person, daNpcGuard_c, s880, s881, 14),
    ACTOR(fpcNm_NPC_ASH_e, Person, daNpcAsh_c, s882, s883, 16),
    ACTOR(fpcNm_NPC_ASHB_e, Person, daNpcAshB_c, s884, s885, 16),
    ACTOR(fpcNm_NPC_SHAD_e, Person, daNpcShad_c, s886, s887, 16),
    ACTOR(fpcNm_NPC_RAFREL_e, Person, daNpcRafrel_c, s888, s889, 16),
    ACTOR(fpcNm_NPC_MOIR_e, Person, daNpcMoiR_c, s890, s891, 16),
    ACTOR(fpcNm_NPC_IMPAL_e, Person, daNpcImpal_c, s892, s893, 16),
    ACTOR(fpcNm_NPC_SHOE_e, Person, daNpcShoe_c, s894, s895, 16),
    ACTOR(fpcNm_NPC_DOORBOY_e, Person, daNpcDoorBoy_c, s896, s897, 16),
    ACTOR(fpcNm_NPC_PRAYER_e, Person, daNpcPray_c, s898, s899, 16),
    ACTOR(fpcNm_NPC_KASIHANA_e, Person, daNpcKasiHana_c, s900, s901, 16),
    ACTOR(fpcNm_NPC_KASIKYU_e, Person, daNpcKasiKyu_c, s902, s903, 16),
    ACTOR(fpcNm_NPC_KASIMICH_e, Person, daNpcKasiMich_c, s904, s905, 16),
    ACTOR(fpcNm_NPC_DRSOL_e, Person, daNpcDrSol_c, s906, s907, 16),
    ACTOR(fpcNm_NPC_CHIN_e, Person, daNpcChin_c, s908, s909, 16),
    ACTOR(fpcNm_NPC_INS_e, Person, daNpcIns_c, s910, s911, 16),
    ACTOR(fpcNm_Ykgr_e, Thing, daYkgr_c, s912, none, 230),
    ACTOR(fpcNm_Obj_Crope_e, Thing, daObjCrope_c, s913, s914, 302),
    ACTOR(fpcNm_Obj_Bombf_e, Thing, daObjBombf_c, s915, none, 178),
    ACTOR(fpcNm_Obj_BkLeaf_e, Thing, daBkLeaf_c, s916, none, 190),
    ACTOR(fpcNm_FR_e, Thing, fr_class, s917, s918, 378),
    ACTOR(fpcNm_E_TH_BALL_e, Enemy, e_th_ball_class, s921, s922, 3886),
    ACTOR(fpcNm_E_MK_BO_e, Enemy, e_mk_bo_class, s923, s924, 343),
    ACTOR(fpcNm_E_MM_MT_e, Thing, e_mm_mt_class, s925, s926, 391),
    ACTOR(fpcNm_OBJ_KBOX_e, Thing, obj_kbox_class, s927, s928, 311),
    ACTOR(fpcNm_OBJ_FW_e, Thing, obj_fw_class, s929, none, 240),
    ACTOR(fpcNm_B_GOS_e, Boss, b_gos_class, s930, s931, 441),
    ACTOR(fpcNm_OBJ_YSTONE_e, Thing, obj_ystone_class, s932, none, 260),
    ACTOR(fpcNm_OBJ_PLEAF_e, Thing, daObj_Pleaf_c, s933, s934, 216),
    ACTOR(fpcNm_OBJ_KBACKET_e, Thing, daObj_KBacket_c, s935, s936, 306),
    ACTOR(fpcNm_OBJ_YBAG_e, Thing, daObj_YBag_c, s937, s938, 284),
    ACTOR(fpcNm_OBJ_PUMPKIN_e, Thing, daObj_Pumpkin_c, s939, s940, 391),
    ACTOR(fpcNm_OBJ_AUTOMATA_e, Thing, daObj_AutoMata_c, s941, s942, 318),
    ACTOR(fpcNm_OBJ_GADGET_e, Thing, daObj_Gadget_c, s943, s944, 298),
    ACTOR(fpcNm_OBJ_KAGO_e, Thing, daObj_Kago_c, s945, s946, 369),
    ACTOR(fpcNm_Obj_Carry_e, Thing, daObjCarry_c, s948, s949, 636),
    ACTOR(fpcNm_Obj_Stone_e, Thing, daObjStone_c, s950, s951, 294),
    ACTOR(fpcNm_OBJ_HB_e, Thing, obj_hb_class, s952, s953, 373),
    ACTOR(fpcNm_E_BI_e, Enemy, e_bi_class, s954, s955, 469),
    ACTOR(fpcNm_NPC_DF_e, Person, npc_df_class, none, none, 0),
    ACTOR(fpcNm_ITEM_e, Off, daItem_c, s956, s957, 423),
};

}  // namespace

std::span<const ActorFields> actor_fields() { return kActors; }

}  // namespace dusklight_online::sync
