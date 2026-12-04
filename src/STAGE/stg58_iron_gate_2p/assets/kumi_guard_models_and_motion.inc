#include "src/OBJECT/shared/assets/enemy/kumi/kumi_guard_models_and_motion.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char iron_gate_2p_f003_models_enemy_01_name[9];
extern char iron_gate_2p_f003_models_gun_logo001_name[12];
extern char iron_gate_2p_f003_models_gun_num01_name[10];

char iron_gate_2p_f003_turret_texture_list_gun01_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME iron_gate_2p_f003_turret_texture_list_texture_names[4] = {
#include "assets/stg58D/iron_gate_2p_f003_turret_texture_list_texture_names.inc"
    { iron_gate_2p_f003_turret_texture_list_texture_names_fields_0(iron_gate_2p_f003_models_enemy_01_name) },
    { iron_gate_2p_f003_turret_texture_list_texture_names_fields_1(iron_gate_2p_f003_turret_texture_list_gun01_name) },
    { iron_gate_2p_f003_turret_texture_list_texture_names_fields_2(iron_gate_2p_f003_models_gun_logo001_name) },
    { iron_gate_2p_f003_turret_texture_list_texture_names_fields_3(iron_gate_2p_f003_models_gun_num01_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg58D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(iron_gate_2p_f003_turret_texture_list_texture_names)
};
