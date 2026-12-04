
#include "assets/stg36D/enemy_bomb_models.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
extern char cannons_core_tails_enemy_bomb_models_enemy2_name[7];
extern char cannons_core_tails_enemy_bomb_models_enemy3_name[7];
extern char cannons_core_tails_enemy_bomb_models_weapon03_name[9];
extern NJS_TEXNAME cannons_core_tails_enemy_bomb_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 cannons_core_tails_enemy_bomb_chunk_model_01_polygon_commands[282];
extern CnkNormalStream34 cannons_core_tails_enemy_bomb_models_vertex_commands_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 cannons_core_tails_enemy_bomb_chunk_model_02_polygon_commands[166];
extern CnkNormalStream20 cannons_core_tails_enemy_bomb_models_vertex_commands_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 cannons_core_tails_enemy_bomb_chunk_model_03_polygon_commands[166];
extern CnkNormalStream20 cannons_core_tails_enemy_bomb_models_vertex_commands_03;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;


char cannons_core_tails_enemy_bomb_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char cannons_core_tails_enemy_bomb_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char cannons_core_tails_enemy_bomb_models_weapon03_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME cannons_core_tails_enemy_bomb_models_texture_names[3] = {
#include "assets/stg36D/cannons_core_tails_enemy_bomb_models_texture_names.inc"
    { cannons_core_tails_enemy_bomb_models_texture_names_fields_0(cannons_core_tails_enemy_bomb_models_enemy2_name) },
    { cannons_core_tails_enemy_bomb_models_texture_names_fields_1(cannons_core_tails_enemy_bomb_models_enemy3_name) },
    { cannons_core_tails_enemy_bomb_models_texture_names_fields_2(cannons_core_tails_enemy_bomb_models_weapon03_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg36D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(cannons_core_tails_enemy_bomb_models_texture_names)
};

Sint16 cannons_core_tails_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_36_data_BBA88
};

CnkNormalStream34 cannons_core_tails_enemy_bomb_models_vertex_commands_01 = {
ASSET_cannons_core_tails_enemy_bomb_models_vertex_commands_01
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg36D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&cannons_core_tails_enemy_bomb_models_vertex_commands_01, cannons_core_tails_enemy_bomb_chunk_model_01_polygon_commands)
};

Sint16 cannons_core_tails_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_36_data_BC010
};

CnkNormalStream20 cannons_core_tails_enemy_bomb_models_vertex_commands_02 = {
ASSET_cannons_core_tails_enemy_bomb_models_vertex_commands_02
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg36D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&cannons_core_tails_enemy_bomb_models_vertex_commands_02, cannons_core_tails_enemy_bomb_chunk_model_02_polygon_commands)
};

Sint16 cannons_core_tails_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_36_data_BC360
};

CnkNormalStream20 cannons_core_tails_enemy_bomb_models_vertex_commands_03 = {
ASSET_cannons_core_tails_enemy_bomb_models_vertex_commands_03
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg36D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&cannons_core_tails_enemy_bomb_models_vertex_commands_03, cannons_core_tails_enemy_bomb_chunk_model_03_polygon_commands)
};


#include "assets/stg38D/attachment_flight_and_uv_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[18];
    } strip;
} AttachmentUvProgram;
size_assert(AttachmentUvProgram, 80);

AttachmentUvProgram stg36_attachment_flight_and_uv_assets_resource_storage = {
ASSET_shared_attachment_flight_and_uv_assets_attachment_uv_program_records
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg38D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&stg36_attachment_flight_and_uv_assets_resource_storage, NULL, NULL, NULL)
};

size_assert(CCL_INFO, 48);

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
char cannons_core_tails_attachment_projectile_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";
