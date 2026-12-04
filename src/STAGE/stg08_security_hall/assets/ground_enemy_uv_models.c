
#include "assets/stg55D/ground_enemy_uv_model.inc"
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_signed_short_values.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"

/* Ground Enemy models and their Chunk UV animation. */

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    GroundEnemyUVStrip12 firstStrip;
    GroundEnemyUVStrip7 secondStrip;
    GroundEnemyUVStrip7 thirdStrip;
} GroundEnemyUVProgram;

size_assert(GroundEnemyUVProgram, 120);
size_assert(UVCHANGEINFO, 36);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;

size_assert(CnkNormalStream36, 876);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalStream16, 396);


GroundEnemyUVProgram security_hall_ground_enemy_uv_models_ground_enemy_uvprogram_records = {
ASSET_lbl_55_data_84430
};

UVCHANGEINFO textured_ground_enemy_bytes_02 = {
#include "assets/stg08D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (Sint16 *)&security_hall_ground_enemy_uv_models_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

Sint16 security_hall_ground_enemy_uv_models_chunk_object_1_model_polygon_list[178] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_01_model_polygon_commands
};

extern CnkNormalStream24 security_hall_ground_enemy_uv_models_vertex_list_1;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_1_model;
extern NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_1;
extern Sint16 security_hall_ground_enemy_uv_models_chunk_object_2_model_polygon_list[154];
extern CnkNormalStream24 security_hall_ground_enemy_uv_models_vertex_list_2;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_2_model;
extern NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_2;
extern Sint16 security_hall_ground_enemy_uv_models_chunk_object_3_model_polygon_list[314];
extern CnkNormalStream36 security_hall_ground_enemy_uv_models_vertex_list_3;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_3_model;
extern NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_3;
extern Sint16 security_hall_ground_enemy_uv_models_chunk_object_4_model_polygon_list[138];
extern CnkNormalStream16 security_hall_ground_enemy_uv_models_vertex_list_4;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_4_model;
extern NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_4;
extern Sint16 security_hall_ground_enemy_uv_models_chunk_object_5_model_polygon_list[132];
extern CnkNormalStream16 security_hall_ground_enemy_uv_models_vertex_list_5;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_5_model;
extern NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_5;

CnkNormalStream24 security_hall_ground_enemy_uv_models_vertex_list_1 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_01
};

NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_1_model = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_1_model.inc"
    security_hall_ground_enemy_uv_models_chunk_object_1_model_fields_0((Sint32*)&security_hall_ground_enemy_uv_models_vertex_list_1, security_hall_ground_enemy_uv_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_1 = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_1.inc"
    security_hall_ground_enemy_uv_models_chunk_object_1_fields_0(&security_hall_ground_enemy_uv_models_chunk_object_1_model, NULL, NULL)
};

Sint16 security_hall_ground_enemy_uv_models_chunk_object_2_model_polygon_list[154] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_02_model_polygon_commands
};

CnkNormalStream24 security_hall_ground_enemy_uv_models_vertex_list_2 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_02
};

NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_2_model = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_2_model.inc"
    security_hall_ground_enemy_uv_models_chunk_object_2_model_fields_0((Sint32*)&security_hall_ground_enemy_uv_models_vertex_list_2, security_hall_ground_enemy_uv_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_2 = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_2.inc"
    security_hall_ground_enemy_uv_models_chunk_object_2_fields_0(&security_hall_ground_enemy_uv_models_chunk_object_2_model, NULL, NULL)
};

Sint16 security_hall_ground_enemy_uv_models_chunk_object_3_model_polygon_list[314] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_03_model_polygon_commands
};

CnkNormalStream36 security_hall_ground_enemy_uv_models_vertex_list_3 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_03
};

NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_3_model = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_3_model.inc"
    security_hall_ground_enemy_uv_models_chunk_object_3_model_fields_0((Sint32*)&security_hall_ground_enemy_uv_models_vertex_list_3, security_hall_ground_enemy_uv_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_3 = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_3.inc"
    security_hall_ground_enemy_uv_models_chunk_object_3_fields_0(&security_hall_ground_enemy_uv_models_chunk_object_3_model, &security_hall_ground_enemy_uv_models_chunk_object_2, &security_hall_ground_enemy_uv_models_chunk_object_1)
};

Sint16 security_hall_ground_enemy_uv_models_chunk_object_4_model_polygon_list[138] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_04_model_polygon_commands
};

CnkNormalStream16 security_hall_ground_enemy_uv_models_vertex_list_4 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_04
};

NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_4_model = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_4_model.inc"
    security_hall_ground_enemy_uv_models_chunk_object_4_model_fields_0((Sint32*)&security_hall_ground_enemy_uv_models_vertex_list_4, security_hall_ground_enemy_uv_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_4 = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_4.inc"
    security_hall_ground_enemy_uv_models_chunk_object_4_fields_0(&security_hall_ground_enemy_uv_models_chunk_object_4_model, NULL, NULL)
};

Sint16 security_hall_ground_enemy_uv_models_chunk_object_5_model_polygon_list[132] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_05_model_polygon_commands
};

CnkNormalStream16 security_hall_ground_enemy_uv_models_vertex_list_5 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_05
};

NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_5_model = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_5_model.inc"
    security_hall_ground_enemy_uv_models_chunk_object_5_model_fields_0((Sint32*)&security_hall_ground_enemy_uv_models_vertex_list_5, security_hall_ground_enemy_uv_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_5 = {
#include "assets/stg08D/security_hall_ground_enemy_uv_models_chunk_object_5.inc"
    security_hall_ground_enemy_uv_models_chunk_object_5_fields_0(&security_hall_ground_enemy_uv_models_chunk_object_5_model, &security_hall_ground_enemy_uv_models_chunk_object_4, &security_hall_ground_enemy_uv_models_chunk_object_3)
};
