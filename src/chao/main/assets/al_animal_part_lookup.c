#include <samt/core.h>
#include <samt/ninja/njchunk.h>

extern NJS_CNK_OBJECT al_medal_ame_root;
extern NJS_CNK_OBJECT al_medal_aqu_root;
extern NJS_CNK_OBJECT al_medal_dia_root;
extern NJS_CNK_OBJECT al_medal_eme_root;
extern NJS_CNK_OBJECT al_medal_gar_root;
extern NJS_CNK_OBJECT al_medal_ony_root;
extern NJS_CNK_OBJECT al_medal_peral_root;
extern NJS_CNK_OBJECT al_medal_per_root;
extern NJS_CNK_OBJECT al_medal_rub_root;
extern NJS_CNK_OBJECT al_medal_sap_root;
extern NJS_CNK_OBJECT al_medal_top_root;
extern NJS_CNK_OBJECT al_medal_hero_root;
extern NJS_CNK_OBJECT al_medal_dark_root;
extern NJS_CNK_OBJECT al_medal_gold_root;
extern NJS_CNK_OBJECT al_medal_silver_root;
extern NJS_CNK_OBJECT al_medal_id17_root;
extern NJS_CNK_OBJECT al_medal_id22_root;
extern NJS_CNK_OBJECT al_medal_id20_root;
extern NJS_CNK_OBJECT al_medal_id21_root;
extern NJS_CNK_OBJECT al_medal_id19_root;
extern NJS_CNK_OBJECT al_medal_id18_root;
extern NJS_CNK_OBJECT al_medal_id25_root;
extern NJS_CNK_OBJECT al_medal_id26_root;
extern NJS_CNK_OBJECT al_medal_id24_root;
extern NJS_CNK_OBJECT al_medal_id23_root;

/* MedalNum indexes this catalog from the Chao renderer. */
NJS_CNK_OBJECT *al_medal_objects[32] = {
#include "assets/ChaoMain/al_medal_objects.inc"
    al_medal_objects_fields_0(&al_medal_aqu_root, &al_medal_top_root, &al_medal_per_root, &al_medal_gar_root, &al_medal_ony_root, &al_medal_dia_root, &al_medal_silver_root, &al_medal_gold_root, &al_medal_hero_root, &al_medal_dark_root, &al_medal_peral_root, &al_medal_ame_root, &al_medal_eme_root, &al_medal_rub_root, &al_medal_sap_root, &al_medal_id17_root, &al_medal_id18_root, &al_medal_id19_root, &al_medal_id20_root, &al_medal_id21_root, &al_medal_id22_root, &al_medal_id23_root, &al_medal_id24_root, &al_medal_id25_root, &al_medal_id26_root),
};

extern NJS_CNK_OBJECT al_adult_ara_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_ara_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_ara_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_ara_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_ara_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_ara_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_chit_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_chit_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_chit_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_chit_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_chit_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_chit_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_chit_tail_root[2];
extern NJS_CNK_OBJECT al_adult_dra_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_dra_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_dra_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_dra_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_dra_left_horn_root[2];
extern NJS_CNK_OBJECT al_adult_dra_right_horn_root[2];
extern NJS_CNK_OBJECT al_adult_dra_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_dra_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_dra_tail_root[2];
extern NJS_CNK_OBJECT al_adult_dra_left_wing_root[2];
extern NJS_CNK_OBJECT al_adult_dra_right_wing_root[2];
extern NJS_CNK_OBJECT al_adult_goma_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_goma_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_goma_tail_root[2];
extern NJS_CNK_OBJECT al_adult_gori_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_gori_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_gori_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_gori_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_gori_forehead_root[2];
extern NJS_CNK_OBJECT al_adult_gori_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_gori_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_ino_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_ino_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_ino_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_ino_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_ino_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_ino_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_ino_tail_root[2];
extern NJS_CNK_OBJECT al_adult_ino_tongue_root[2];
extern NJS_CNK_OBJECT al_adult_kon_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_kon_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_kon_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_kon_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_kon_tail_root[2];
extern NJS_CNK_OBJECT al_adult_kon_left_wing_root[2];
extern NJS_CNK_OBJECT al_adult_kon_right_wing_root[2];
extern NJS_CNK_OBJECT al_adult_kuja_forehead_root[2];
extern NJS_CNK_OBJECT al_adult_kuja_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_kuja_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_kuja_tail_root[2];
extern NJS_CNK_OBJECT al_adult_kuja_left_wing_root[2];
extern NJS_CNK_OBJECT al_adult_kuja_right_wing_root[2];
extern NJS_CNK_OBJECT al_adult_kuma_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_kuma_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_kuma_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_kuma_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_kuma_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_kuma_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_oum_forehead_root[2];
extern NJS_CNK_OBJECT al_adult_oum_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_oum_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_oum_tail_root[2];
extern NJS_CNK_OBJECT al_adult_oum_left_wing_root[2];
extern NJS_CNK_OBJECT al_adult_oum_right_wing_root[2];
extern NJS_CNK_OBJECT al_adult_pen_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_pen_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_pen_forehead_root[2];
extern NJS_CNK_OBJECT al_adult_pen_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_pen_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_phen_forehead_root[2];
extern NJS_CNK_OBJECT al_adult_phen_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_phen_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_phen_tail_root[2];
extern NJS_CNK_OBJECT al_adult_phen_left_wing_root[2];
extern NJS_CNK_OBJECT al_adult_phen_right_wing_root[2];
extern NJS_CNK_OBJECT al_adult_rako_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_rako_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_rako_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_rako_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_rako_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_rako_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_rako_tail_root[2];
extern NJS_CNK_OBJECT al_adult_rako_tongue_root[2];
extern NJS_CNK_OBJECT al_adult_shep_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_shep_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_shep_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_shep_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_shep_left_horn_root[2];
extern NJS_CNK_OBJECT al_adult_shep_right_horn_root[2];
extern NJS_CNK_OBJECT al_adult_shep_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_shep_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_shep_tail_root[2];
extern NJS_CNK_OBJECT al_adult_ska_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_ska_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_ska_forehead_root[2];
extern NJS_CNK_OBJECT al_adult_ska_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_ska_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_ska_tail_root[2];
extern NJS_CNK_OBJECT al_adult_tora_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_tora_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_tora_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_tora_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_tora_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_tora_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_tora_tail_root[2];
extern NJS_CNK_OBJECT al_adult_uni_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_uni_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_uni_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_uni_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_uni_forehead_root[2];
extern NJS_CNK_OBJECT al_adult_uni_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_uni_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_uni_tail_root[2];
extern NJS_CNK_OBJECT al_adult_usa_left_arm_root[2];
extern NJS_CNK_OBJECT al_adult_usa_right_arm_root[2];
extern NJS_CNK_OBJECT al_adult_usa_left_ear_root[2];
extern NJS_CNK_OBJECT al_adult_usa_right_ear_root[2];
extern NJS_CNK_OBJECT al_adult_usa_left_leg_root[2];
extern NJS_CNK_OBJECT al_adult_usa_right_leg_root[2];
extern NJS_CNK_OBJECT al_adult_usa_tail_root[2];
extern NJS_CNK_OBJECT al_child_ara_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_ara_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_ara_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_ara_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_ara_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_ara_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_chit_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_chit_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_chit_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_chit_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_chit_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_chit_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_chit_tail_root[2];
extern NJS_CNK_OBJECT al_child_dra_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_dra_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_dra_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_dra_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_dra_left_horn_root[2];
extern NJS_CNK_OBJECT al_child_dra_right_horn_root[2];
extern NJS_CNK_OBJECT al_child_dra_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_dra_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_dra_tail_root[2];
extern NJS_CNK_OBJECT al_child_dra_left_wing_root[2];
extern NJS_CNK_OBJECT al_child_dra_right_wing_root[2];
extern NJS_CNK_OBJECT al_child_goma_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_goma_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_goma_tail_root[2];
extern NJS_CNK_OBJECT al_child_gori_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_gori_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_gori_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_gori_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_gori_forehead_root[2];
extern NJS_CNK_OBJECT al_child_gori_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_gori_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_ino_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_ino_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_ino_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_ino_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_ino_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_ino_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_ino_tail_root[2];
extern NJS_CNK_OBJECT al_child_ino_tongue_root[2];
extern NJS_CNK_OBJECT al_child_kon_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_kon_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_kon_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_kon_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_kon_tail_root[2];
extern NJS_CNK_OBJECT al_child_kon_left_wing_root[2];
extern NJS_CNK_OBJECT al_child_kon_right_wing_root[2];
extern NJS_CNK_OBJECT al_child_kuja_forehead_root[2];
extern NJS_CNK_OBJECT al_child_kuja_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_kuja_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_kuja_tail_root[2];
extern NJS_CNK_OBJECT al_child_kuja_left_wing_root[2];
extern NJS_CNK_OBJECT al_child_kuja_right_wing_root[2];
extern NJS_CNK_OBJECT al_child_kuma_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_kuma_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_kuma_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_kuma_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_kuma_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_kuma_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_oum_forehead_root[2];
extern NJS_CNK_OBJECT al_child_oum_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_oum_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_oum_tail_root[2];
extern NJS_CNK_OBJECT al_child_oum_left_wing_root[2];
extern NJS_CNK_OBJECT al_child_oum_right_wing_root[2];
extern NJS_CNK_OBJECT al_child_pen_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_pen_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_pen_forehead_root[2];
extern NJS_CNK_OBJECT al_child_pen_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_pen_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_phen_forehead_root[2];
extern NJS_CNK_OBJECT al_child_phen_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_phen_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_phen_tail_root[2];
extern NJS_CNK_OBJECT al_child_phen_left_wing_root[2];
extern NJS_CNK_OBJECT al_child_phen_right_wing_root[2];
extern NJS_CNK_OBJECT al_child_rako_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_rako_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_rako_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_rako_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_rako_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_rako_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_rako_tail_root[2];
extern NJS_CNK_OBJECT al_child_shep_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_shep_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_shep_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_shep_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_shep_left_horn_root[2];
extern NJS_CNK_OBJECT al_child_shep_right_horn_root[2];
extern NJS_CNK_OBJECT al_child_shep_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_shep_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_shep_tail_root[2];
extern NJS_CNK_OBJECT al_child_ska_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_ska_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_ska_forehead_root[2];
extern NJS_CNK_OBJECT al_child_ska_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_ska_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_ska_tail_root[2];
extern NJS_CNK_OBJECT al_child_tora_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_tora_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_tora_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_tora_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_tora_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_tora_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_tora_tail_root[2];
extern NJS_CNK_OBJECT al_child_uni_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_uni_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_uni_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_uni_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_uni_forehead_root[2];
extern NJS_CNK_OBJECT al_child_uni_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_uni_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_uni_tail_root[2];
extern NJS_CNK_OBJECT al_child_usa_left_arm_root[2];
extern NJS_CNK_OBJECT al_child_usa_right_arm_root[2];
extern NJS_CNK_OBJECT al_child_usa_left_ear_root[2];
extern NJS_CNK_OBJECT al_child_usa_right_ear_root[2];
extern NJS_CNK_OBJECT al_child_usa_left_leg_root[2];
extern NJS_CNK_OBJECT al_child_usa_right_leg_root[2];
extern NJS_CNK_OBJECT al_child_usa_tail_root[2];

NJS_CNK_OBJECT *al_adult_ara_parts[13] = {
#include "assets/ChaoMain/al_adult_ara_parts.inc"
    al_adult_ara_parts_fields_0(&al_adult_ara_left_arm_root[0], &al_adult_ara_right_arm_root[0], &al_adult_ara_left_ear_root[0], &al_adult_ara_right_ear_root[0], &al_adult_ara_left_leg_root[0], &al_adult_ara_right_leg_root[0]),
};
NJS_CNK_OBJECT *al_adult_chit_parts[13] = {
#include "assets/ChaoMain/al_adult_chit_parts.inc"
    al_adult_chit_parts_fields_0(&al_adult_chit_left_arm_root[0], &al_adult_chit_right_arm_root[0], &al_adult_chit_left_ear_root[0], &al_adult_chit_right_ear_root[0], &al_adult_chit_left_leg_root[0], &al_adult_chit_right_leg_root[0], &al_adult_chit_tail_root[0]),
};
NJS_CNK_OBJECT *al_adult_dra_parts[13] = {
#include "assets/ChaoMain/al_adult_dra_parts.inc"
    al_adult_dra_parts_fields_0(&al_adult_dra_left_arm_root[0], &al_adult_dra_right_arm_root[0], &al_adult_dra_left_ear_root[0], &al_adult_dra_right_ear_root[0], &al_adult_dra_left_horn_root[0], &al_adult_dra_right_horn_root[0], &al_adult_dra_left_leg_root[0], &al_adult_dra_right_leg_root[0], &al_adult_dra_tail_root[0], &al_adult_dra_left_wing_root[0], &al_adult_dra_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_adult_goma_parts[13] = {
#include "assets/ChaoMain/al_adult_goma_parts.inc"
    al_adult_goma_parts_fields_0(&al_adult_goma_left_arm_root[0], &al_adult_goma_right_arm_root[0], &al_adult_goma_tail_root[0]),
};
NJS_CNK_OBJECT *al_adult_gori_parts[13] = {
#include "assets/ChaoMain/al_adult_gori_parts.inc"
    al_adult_gori_parts_fields_0(&al_adult_gori_left_arm_root[0], &al_adult_gori_right_arm_root[0], &al_adult_gori_left_ear_root[0], &al_adult_gori_right_ear_root[0], &al_adult_gori_forehead_root[0], &al_adult_gori_left_leg_root[0], &al_adult_gori_right_leg_root[0]),
};
NJS_CNK_OBJECT *al_adult_ino_parts[13] = {
#include "assets/ChaoMain/al_adult_ino_parts.inc"
    al_adult_ino_parts_fields_0(&al_adult_ino_left_arm_root[0], &al_adult_ino_right_arm_root[0], &al_adult_ino_left_ear_root[0], &al_adult_ino_right_ear_root[0], &al_adult_ino_left_leg_root[0], &al_adult_ino_right_leg_root[0], &al_adult_ino_tail_root[0], &al_adult_ino_tongue_root[0]),
};
NJS_CNK_OBJECT *al_adult_kon_parts[13] = {
#include "assets/ChaoMain/al_adult_kon_parts.inc"
    al_adult_kon_parts_fields_0(&al_adult_kon_left_ear_root[0], &al_adult_kon_right_ear_root[0], &al_adult_kon_left_leg_root[0], &al_adult_kon_right_leg_root[0], &al_adult_kon_tail_root[0], &al_adult_kon_left_wing_root[0], &al_adult_kon_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_adult_kuja_parts[13] = {
#include "assets/ChaoMain/al_adult_kuja_parts.inc"
    al_adult_kuja_parts_fields_0(&al_adult_kuja_forehead_root[0], &al_adult_kuja_left_leg_root[0], &al_adult_kuja_right_leg_root[0], &al_adult_kuja_tail_root[0], &al_adult_kuja_left_wing_root[0], &al_adult_kuja_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_adult_kuma_parts[13] = {
#include "assets/ChaoMain/al_adult_kuma_parts.inc"
    al_adult_kuma_parts_fields_0(&al_adult_kuma_left_arm_root[0], &al_adult_kuma_right_arm_root[0], &al_adult_kuma_left_ear_root[0], &al_adult_kuma_right_ear_root[0], &al_adult_kuma_left_leg_root[0], &al_adult_kuma_right_leg_root[0]),
};
NJS_CNK_OBJECT *al_adult_oum_parts[13] = {
#include "assets/ChaoMain/al_adult_oum_parts.inc"
    al_adult_oum_parts_fields_0(&al_adult_oum_forehead_root[0], &al_adult_oum_left_leg_root[0], &al_adult_oum_right_leg_root[0], &al_adult_oum_tail_root[0], &al_adult_oum_left_wing_root[0], &al_adult_oum_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_adult_pen_parts[13] = {
#include "assets/ChaoMain/al_adult_pen_parts.inc"
    al_adult_pen_parts_fields_0(&al_adult_pen_left_arm_root[0], &al_adult_pen_right_arm_root[0], &al_adult_pen_forehead_root[0], &al_adult_pen_left_leg_root[0], &al_adult_pen_right_leg_root[0]),
};
NJS_CNK_OBJECT *al_adult_phen_parts[13] = {
#include "assets/ChaoMain/al_adult_phen_parts.inc"
    al_adult_phen_parts_fields_0(&al_adult_phen_forehead_root[0], &al_adult_phen_left_leg_root[0], &al_adult_phen_right_leg_root[0], &al_adult_phen_tail_root[0], &al_adult_phen_left_wing_root[0], &al_adult_phen_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_adult_rako_parts[13] = {
#include "assets/ChaoMain/al_adult_rako_parts.inc"
    al_adult_rako_parts_fields_0(&al_adult_rako_left_arm_root[0], &al_adult_rako_right_arm_root[0], &al_adult_rako_left_ear_root[0], &al_adult_rako_right_ear_root[0], &al_adult_rako_left_leg_root[0], &al_adult_rako_right_leg_root[0], &al_adult_rako_tail_root[0], &al_adult_rako_tongue_root[0]),
};
NJS_CNK_OBJECT *al_adult_shep_parts[13] = {
#include "assets/ChaoMain/al_adult_shep_parts.inc"
    al_adult_shep_parts_fields_0(&al_adult_shep_left_arm_root[0], &al_adult_shep_right_arm_root[0], &al_adult_shep_left_ear_root[0], &al_adult_shep_right_ear_root[0], &al_adult_shep_left_horn_root[0], &al_adult_shep_right_horn_root[0], &al_adult_shep_left_leg_root[0], &al_adult_shep_right_leg_root[0], &al_adult_shep_tail_root[0]),
};
NJS_CNK_OBJECT *al_adult_ska_parts[13] = {
#include "assets/ChaoMain/al_adult_ska_parts.inc"
    al_adult_ska_parts_fields_0(&al_adult_ska_left_arm_root[0], &al_adult_ska_right_arm_root[0], &al_adult_ska_forehead_root[0], &al_adult_ska_left_leg_root[0], &al_adult_ska_right_leg_root[0], &al_adult_ska_tail_root[0]),
};
NJS_CNK_OBJECT *al_adult_tora_parts[13] = {
#include "assets/ChaoMain/al_adult_tora_parts.inc"
    al_adult_tora_parts_fields_0(&al_adult_tora_left_arm_root[0], &al_adult_tora_right_arm_root[0], &al_adult_tora_left_ear_root[0], &al_adult_tora_right_ear_root[0], &al_adult_tora_left_leg_root[0], &al_adult_tora_right_leg_root[0], &al_adult_tora_tail_root[0]),
};
NJS_CNK_OBJECT *al_adult_uni_parts[13] = {
#include "assets/ChaoMain/al_adult_uni_parts.inc"
    al_adult_uni_parts_fields_0(&al_adult_uni_left_arm_root[0], &al_adult_uni_right_arm_root[0], &al_adult_uni_left_ear_root[0], &al_adult_uni_right_ear_root[0], &al_adult_uni_forehead_root[0], &al_adult_uni_left_leg_root[0], &al_adult_uni_right_leg_root[0], &al_adult_uni_tail_root[0]),
};
NJS_CNK_OBJECT *al_adult_usa_parts[13] = {
#include "assets/ChaoMain/al_adult_usa_parts.inc"
    al_adult_usa_parts_fields_0(&al_adult_usa_left_arm_root[0], &al_adult_usa_right_arm_root[0], &al_adult_usa_left_ear_root[0], &al_adult_usa_right_ear_root[0], &al_adult_usa_left_leg_root[0], &al_adult_usa_right_leg_root[0], &al_adult_usa_tail_root[0]),
};
NJS_CNK_OBJECT *al_child_ara_parts[13] = {
#include "assets/ChaoMain/al_child_ara_parts.inc"
    al_child_ara_parts_fields_0(&al_child_ara_left_arm_root[0], &al_child_ara_right_arm_root[0], &al_child_ara_left_ear_root[0], &al_child_ara_right_ear_root[0], &al_child_ara_left_leg_root[0], &al_child_ara_right_leg_root[0]),
};
NJS_CNK_OBJECT *al_child_chit_parts[13] = {
#include "assets/ChaoMain/al_child_chit_parts.inc"
    al_child_chit_parts_fields_0(&al_child_chit_left_arm_root[0], &al_child_chit_right_arm_root[0], &al_child_chit_left_ear_root[0], &al_child_chit_right_ear_root[0], &al_child_chit_left_leg_root[0], &al_child_chit_right_leg_root[0], &al_child_chit_tail_root[0]),
};
NJS_CNK_OBJECT *al_child_dra_parts[13] = {
#include "assets/ChaoMain/al_child_dra_parts.inc"
    al_child_dra_parts_fields_0(&al_child_dra_left_arm_root[0], &al_child_dra_right_arm_root[0], &al_child_dra_left_ear_root[0], &al_child_dra_right_ear_root[0], &al_child_dra_left_horn_root[0], &al_child_dra_right_horn_root[0], &al_child_dra_left_leg_root[0], &al_child_dra_right_leg_root[0], &al_child_dra_tail_root[0], &al_child_dra_left_wing_root[0], &al_child_dra_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_child_goma_parts[13] = {
#include "assets/ChaoMain/al_child_goma_parts.inc"
    al_child_goma_parts_fields_0(&al_child_goma_left_arm_root[0], &al_child_goma_right_arm_root[0], &al_child_goma_tail_root[0]),
};
NJS_CNK_OBJECT *al_child_gori_parts[13] = {
#include "assets/ChaoMain/al_child_gori_parts.inc"
    al_child_gori_parts_fields_0(&al_child_gori_left_arm_root[0], &al_child_gori_right_arm_root[0], &al_child_gori_left_ear_root[0], &al_child_gori_right_ear_root[0], &al_child_gori_forehead_root[0], &al_child_gori_left_leg_root[0], &al_child_gori_right_leg_root[0]),
};
NJS_CNK_OBJECT *al_child_ino_parts[13] = {
#include "assets/ChaoMain/al_child_ino_parts.inc"
    al_child_ino_parts_fields_0(&al_child_ino_left_arm_root[0], &al_child_ino_right_arm_root[0], &al_child_ino_left_ear_root[0], &al_child_ino_right_ear_root[0], &al_child_ino_left_leg_root[0], &al_child_ino_right_leg_root[0], &al_child_ino_tail_root[0], &al_child_ino_tongue_root[0]),
};
NJS_CNK_OBJECT *al_child_kon_parts[13] = {
#include "assets/ChaoMain/al_child_kon_parts.inc"
    al_child_kon_parts_fields_0(&al_child_kon_left_ear_root[0], &al_child_kon_right_ear_root[0], &al_child_kon_left_leg_root[0], &al_child_kon_right_leg_root[0], &al_child_kon_tail_root[0], &al_child_kon_left_wing_root[0], &al_child_kon_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_child_kuja_parts[13] = {
#include "assets/ChaoMain/al_child_kuja_parts.inc"
    al_child_kuja_parts_fields_0(&al_child_kuja_forehead_root[0], &al_child_kuja_left_leg_root[0], &al_child_kuja_right_leg_root[0], &al_child_kuja_tail_root[0], &al_child_kuja_left_wing_root[0], &al_child_kuja_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_child_kuma_parts[13] = {
#include "assets/ChaoMain/al_child_kuma_parts.inc"
    al_child_kuma_parts_fields_0(&al_child_kuma_left_arm_root[0], &al_child_kuma_right_arm_root[0], &al_child_kuma_left_ear_root[0], &al_child_kuma_right_ear_root[0], &al_child_kuma_left_leg_root[0], &al_child_kuma_right_leg_root[0]),
};
NJS_CNK_OBJECT *al_child_oum_parts[13] = {
#include "assets/ChaoMain/al_child_oum_parts.inc"
    al_child_oum_parts_fields_0(&al_child_oum_forehead_root[0], &al_child_oum_left_leg_root[0], &al_child_oum_right_leg_root[0], &al_child_oum_tail_root[0], &al_child_oum_left_wing_root[0], &al_child_oum_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_child_pen_parts[13] = {
#include "assets/ChaoMain/al_child_pen_parts.inc"
    al_child_pen_parts_fields_0(&al_child_pen_left_arm_root[0], &al_child_pen_right_arm_root[0], &al_child_pen_forehead_root[0], &al_child_pen_left_leg_root[0], &al_child_pen_right_leg_root[0]),
};
NJS_CNK_OBJECT *al_child_phen_parts[13] = {
#include "assets/ChaoMain/al_child_phen_parts.inc"
    al_child_phen_parts_fields_0(&al_child_phen_forehead_root[0], &al_child_phen_left_leg_root[0], &al_child_phen_right_leg_root[0], &al_child_phen_tail_root[0], &al_child_phen_left_wing_root[0], &al_child_phen_right_wing_root[0]),
};
NJS_CNK_OBJECT *al_child_rako_parts[13] = {
#include "assets/ChaoMain/al_child_rako_parts.inc"
    al_child_rako_parts_fields_0(&al_child_rako_left_arm_root[0], &al_child_rako_right_arm_root[0], &al_child_rako_left_ear_root[0], &al_child_rako_right_ear_root[0], &al_child_rako_left_leg_root[0], &al_child_rako_right_leg_root[0], &al_child_rako_tail_root[0]),
};
NJS_CNK_OBJECT *al_child_shep_parts[13] = {
#include "assets/ChaoMain/al_child_shep_parts.inc"
    al_child_shep_parts_fields_0(&al_child_shep_left_arm_root[0], &al_child_shep_right_arm_root[0], &al_child_shep_left_ear_root[0], &al_child_shep_right_ear_root[0], &al_child_shep_left_horn_root[0], &al_child_shep_right_horn_root[0], &al_child_shep_left_leg_root[0], &al_child_shep_right_leg_root[0], &al_child_shep_tail_root[0]),
};
NJS_CNK_OBJECT *al_child_ska_parts[13] = {
#include "assets/ChaoMain/al_child_ska_parts.inc"
    al_child_ska_parts_fields_0(&al_child_ska_left_arm_root[0], &al_child_ska_right_arm_root[0], &al_child_ska_forehead_root[0], &al_child_ska_left_leg_root[0], &al_child_ska_right_leg_root[0], &al_child_ska_tail_root[0]),
};
NJS_CNK_OBJECT *al_child_tora_parts[13] = {
#include "assets/ChaoMain/al_child_tora_parts.inc"
    al_child_tora_parts_fields_0(&al_child_tora_left_arm_root[0], &al_child_tora_right_arm_root[0], &al_child_tora_left_ear_root[0], &al_child_tora_right_ear_root[0], &al_child_tora_left_leg_root[0], &al_child_tora_right_leg_root[0], &al_child_tora_tail_root[0]),
};
NJS_CNK_OBJECT *al_child_uni_parts[13] = {
#include "assets/ChaoMain/al_child_uni_parts.inc"
    al_child_uni_parts_fields_0(&al_child_uni_left_arm_root[0], &al_child_uni_right_arm_root[0], &al_child_uni_left_ear_root[0], &al_child_uni_right_ear_root[0], &al_child_uni_forehead_root[0], &al_child_uni_left_leg_root[0], &al_child_uni_right_leg_root[0], &al_child_uni_tail_root[0]),
};
NJS_CNK_OBJECT *al_child_usa_parts[13] = {
#include "assets/ChaoMain/al_child_usa_parts.inc"
    al_child_usa_parts_fields_0(&al_child_usa_left_arm_root[0], &al_child_usa_right_arm_root[0], &al_child_usa_left_ear_root[0], &al_child_usa_right_ear_root[0], &al_child_usa_left_leg_root[0], &al_child_usa_right_leg_root[0], &al_child_usa_tail_root[0]),
};
NJS_CNK_OBJECT *alEmptyMinimalPartModels[13] = {
    NULL, NULL, NULL, NULL, NULL, NULL,
    NULL, NULL, NULL, NULL, NULL, NULL,
    NULL
};
NJS_CNK_OBJECT **alMinimalPartModelsByAnimal[21] = {
    al_adult_pen_parts, al_adult_goma_parts, al_adult_rako_parts, al_adult_usa_parts, al_adult_chit_parts, al_adult_ino_parts,
    al_adult_kuma_parts, al_adult_tora_parts, al_adult_gori_parts, al_adult_kuja_parts, al_adult_oum_parts, al_adult_kon_parts,
    al_adult_ska_parts, al_adult_shep_parts, al_adult_ara_parts, alEmptyMinimalPartModels, alEmptyMinimalPartModels, alEmptyMinimalPartModels,
    al_adult_dra_parts, al_adult_uni_parts, al_adult_phen_parts
};

NJS_CNK_OBJECT **alMinimalTypeTwoPartModelsByAnimal[21] = {
    al_child_pen_parts, al_child_goma_parts, al_child_rako_parts, al_child_usa_parts, al_child_chit_parts, al_child_ino_parts,
    al_child_kuma_parts, al_child_tora_parts, al_child_gori_parts, al_child_kuja_parts, al_child_oum_parts, al_child_kon_parts,
    al_child_ska_parts, al_child_shep_parts, al_child_ara_parts, alEmptyMinimalPartModels, alEmptyMinimalPartModels, alEmptyMinimalPartModels,
    al_child_dra_parts, al_child_uni_parts, al_child_phen_parts
};
