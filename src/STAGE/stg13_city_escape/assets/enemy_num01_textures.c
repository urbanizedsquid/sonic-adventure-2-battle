
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char shared_enemy_num01_textures_enemy_01_texture_name[9];
extern char shared_enemy_num01_textures_gun_logo001_texture_name[12];
extern char shared_enemy_num01_textures_gun_num01_texture_name[10];
extern NJS_TEXNAME shared_enemy_num01_textures_texture_names[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;

char shared_enemy_num01_textures_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char shared_enemy_num01_textures_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char shared_enemy_num01_textures_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME shared_enemy_num01_textures_texture_names[3] = {
#include "assets/stg13D/shared_enemy_num01_textures_texture_names.inc"
    { shared_enemy_num01_textures_texture_names_fields_0(shared_enemy_num01_textures_enemy_01_texture_name) },
    { shared_enemy_num01_textures_texture_names_fields_1(shared_enemy_num01_textures_gun_logo001_texture_name) },
    { shared_enemy_num01_textures_texture_names_fields_2(shared_enemy_num01_textures_gun_num01_texture_name) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg13D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(shared_enemy_num01_textures_texture_names)
};
