#include "assets/stg28D/enemy_bomb_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
extern char pyramid_cave_enemy2_label[7];
extern char pyramid_cave_enemy3_label[7];
extern char pyramid_cave_weapon03_label[9];
extern NJS_TEXNAME pyramid_cave_enemy_bomb_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 pyramid_cave_enemy_bomb_models_signed_halfwords_1[282];
extern CnkNormalStream34 pyramid_cave_enemy_bomb_models_vertex_commands_1;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 pyramid_cave_enemy_bomb_models_signed_halfwords_2[166];
extern CnkNormalStream20 pyramid_cave_enemy_bomb_models_vertex_commands_2;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 pyramid_cave_enemy_bomb_models_signed_halfwords_3[166];
extern CnkNormalStream20 pyramid_cave_enemy_bomb_models_vertex_commands_3;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

char pyramid_cave_enemy3_label[7] __attribute__((aligned(4))) = "enemy3";

char pyramid_cave_weapon03_label[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME pyramid_cave_enemy_bomb_models_texture_names[3] = {
#include "assets/stg28D/pyramid_cave_enemy_bomb_models_texture_names.inc"
    { pyramid_cave_enemy_bomb_models_texture_names_fields_0(pyramid_cave_enemy2_label) },
    { pyramid_cave_enemy_bomb_models_texture_names_fields_1(pyramid_cave_enemy3_label) },
    { pyramid_cave_enemy_bomb_models_texture_names_fields_2(pyramid_cave_weapon03_label) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg28D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(pyramid_cave_enemy_bomb_models_texture_names)
};

Sint16 pyramid_cave_enemy_bomb_models_signed_halfwords_1[282] = {
ASSET_pyramid_cave_enemy_bomb_models_signed_halfwords_1
};

CnkNormalStream34 pyramid_cave_enemy_bomb_models_vertex_commands_1 = {
ASSET_pyramid_cave_enemy_bomb_models_vertex_commands_1
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg28D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&pyramid_cave_enemy_bomb_models_vertex_commands_1, pyramid_cave_enemy_bomb_models_signed_halfwords_1)
};

Sint16 pyramid_cave_enemy_bomb_models_signed_halfwords_2[166] = {
ASSET_pyramid_cave_enemy_bomb_models_signed_halfwords_2
};

CnkNormalStream20 pyramid_cave_enemy_bomb_models_vertex_commands_2 = {
ASSET_pyramid_cave_enemy_bomb_models_vertex_commands_2
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg28D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&pyramid_cave_enemy_bomb_models_vertex_commands_2, pyramid_cave_enemy_bomb_models_signed_halfwords_2)
};

Sint16 pyramid_cave_enemy_bomb_models_signed_halfwords_3[166] = {
ASSET_pyramid_cave_enemy_bomb_models_signed_halfwords_3
};

CnkNormalStream20 pyramid_cave_enemy_bomb_models_vertex_commands_3 = {
ASSET_pyramid_cave_enemy_bomb_models_vertex_commands_3
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg28D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&pyramid_cave_enemy_bomb_models_vertex_commands_3, pyramid_cave_enemy_bomb_models_signed_halfwords_3)
};

#include "assets/stg28D/enemy_bomb_models_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"



typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[18];
    } strip;
} AttachmentUvProgram;



AttachmentUvProgram pyramid_cave_attachment_flight_and_projectile_resources_uv_program = {
ASSET_pyramid_cave_attachment_flight_and_projectile_resources_uv_program
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg28D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&pyramid_cave_attachment_flight_and_projectile_resources_uv_program, NULL, NULL, NULL)
};

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
ASSET_enemy_bomb_collision_shapes_01
};

CCL_INFO enemy_bomb_collision_shapes_02[3] = {
ASSET_enemy_bomb_collision_shapes_02
};

CCL_INFO enemy_bomb_collision_shapes_03[4] = {
ASSET_enemy_bomb_collision_shapes_03
};

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";

char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";

char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char pyramid_cave_jet1_label[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME pyramid_cave_attachment_flight_and_projectile_resources_texture_list_names[1] = {
    { pyramid_cave_jet1_label, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST pyramid_cave_attachment_flight_and_projectile_resources_texture_list = { pyramid_cave_attachment_flight_and_projectile_resources_texture_list_names, 1 };

char pyramid_cave_man_tex_texture_name_1[7] __attribute__((aligned(4))) = "ManTex";
