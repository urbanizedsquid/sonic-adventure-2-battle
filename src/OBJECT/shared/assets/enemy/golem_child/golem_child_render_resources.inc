#include "assets/boss_last1D/stage_signed_halfwords.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#ifndef SA2B_STAGE_ASSET_TYPES_H
#include "OBJECT/chunk_geometry.h"
#endif

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
extern char boss_last1_enemy6_name[7];
extern char boss_last1_enemy7_name[7];
extern char boss_last1_enemy2_name[7];
extern char boss_last1_enemy_01_name[9];
extern char boss_last1_gun_logo001_name[12];
extern char boss_last1_gun_num05_name[10];
extern NJS_TEXNAME boss_last1_scene_texture_names[6];
extern NJS_TEXLIST golem_child_texture_list;
extern Sint16 boss_last1_scene_short_values_05[128];
extern CnkNormalStream14 boss_last1_scene_vertices_05_02;
extern NJS_CNK_MODEL golem_child_chunk_model;

char boss_last1_enemy6_name[7] __attribute__((aligned(4))) = "enemy6";

char boss_last1_enemy7_name[7] __attribute__((aligned(4))) = "enemy7";

char boss_last1_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char boss_last1_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char boss_last1_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char boss_last1_gun_num05_name[10] __attribute__((aligned(4))) = "gun_num05";

NJS_TEXNAME boss_last1_scene_texture_names[6] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names.inc"
    { boss_last1_scene_texture_names_fields_0(boss_last1_enemy6_name) },
    { boss_last1_scene_texture_names_fields_1(boss_last1_enemy7_name) },
    { boss_last1_scene_texture_names_fields_2(boss_last1_enemy2_name) },
    { boss_last1_scene_texture_names_fields_3(boss_last1_enemy_01_name) },
    { boss_last1_scene_texture_names_fields_4(boss_last1_gun_logo001_name) },
    { boss_last1_scene_texture_names_fields_5(boss_last1_gun_num05_name) },
};

NJS_TEXLIST golem_child_texture_list = {
#include "assets/boss_last1D/golem_child_texture_list.inc"
    golem_child_texture_list_fields_0(boss_last1_scene_texture_names)
};

Sint16 boss_last1_scene_short_values_05[128] = {
ASSET_boss_last1_scene_short_values_05
};

CnkNormalStream14 boss_last1_scene_vertices_05_02 = {
ASSET_boss_last1_scene_vertices_05_02
};

NJS_CNK_MODEL golem_child_chunk_model = {
#include "assets/boss_last1D/golem_child_chunk_model.inc"
    golem_child_chunk_model_fields_0((Sint32*)&boss_last1_scene_vertices_05_02, boss_last1_scene_short_values_05)
};
