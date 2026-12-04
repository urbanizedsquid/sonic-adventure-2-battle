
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

extern char white_jungle_enemy_01_texture_name[9];
extern char white_jungle_gun_logo001_texture_name[12];
extern char white_jungle_gun_num01_texture_name[10];
extern NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3];

char white_jungle_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char white_jungle_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char white_jungle_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3] = {
#include "assets/stg04D/shared_kumi_model_resources_texture_names_copy_1.inc"
    { shared_kumi_model_resources_texture_names_copy_1_fields_0(white_jungle_enemy_01_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_1_fields_1(white_jungle_gun_logo001_texture_name) },
    { shared_kumi_model_resources_texture_names_copy_1_fields_2(white_jungle_gun_num01_texture_name) },
};
