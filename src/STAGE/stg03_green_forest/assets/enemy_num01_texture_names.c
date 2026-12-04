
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

extern char green_forest_enemy_01_label_2[9];
extern char green_forest_gun_logo001_label_2[12];
extern char green_forest_gun_num01_label_2[10];
extern NJS_TEXNAME green_forest_enemy_num01_texture_names[3];

char green_forest_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";

char green_forest_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";

char green_forest_gun_num01_label_2[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME green_forest_enemy_num01_texture_names[3] = {
#include "assets/stg03D/green_forest_enemy_num01_texture_names.inc"
    { green_forest_enemy_num01_texture_names_fields_0(green_forest_enemy_01_label_2) },
    { green_forest_enemy_num01_texture_names_fields_1(green_forest_gun_logo001_label_2) },
    { green_forest_enemy_num01_texture_names_fields_2(green_forest_gun_num01_label_2) },
};

#include "src/STAGE/shared/assets/enemy/kumi/kumi_linked_models.inc"

char green_forest_gun01_label_2[6] __attribute__((aligned(8))) = "gun01";
