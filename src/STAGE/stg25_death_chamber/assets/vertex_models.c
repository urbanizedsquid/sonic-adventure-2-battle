#include "assets/stg25D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28,684);
extern Sint16 death_chamber_vertex_models_chunk_object_1_model_polygon_list[165];
extern CnkNormalStream24 death_chamber_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_1;
extern Sint16 death_chamber_vertex_models_chunk_object_2_model_polygon_list[173];
extern CnkNormalStream22 death_chamber_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_2;
extern Sint16 death_chamber_vertex_models_chunk_object_3_model_polygon_list[223];
extern CnkNormalStream24 death_chamber_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_3_model;
extern NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_3;
extern Sint16 death_chamber_vertex_models_chunk_object_4_model_polygon_list[203];
extern CnkNormalStream22 death_chamber_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_4_model;
extern NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_4;
extern Sint16 death_chamber_vertex_models_chunk_object_5_model_polygon_list[131];
extern CnkNormalStream16 death_chamber_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_5_model;
extern NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_5;
extern Sint16 death_chamber_vertex_models_signed_halfwords[183];
extern CnkNormalStream28 death_chamber_vertex_models_vertex_list_6;

extern char death_chamber_gun_num03_label[10];
extern char death_chamber_enemy_01_label[9];

char death_chamber_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";

char death_chamber_gun_logo001_label[12] __attribute__((aligned(4))) = "gun_logo001";

char death_chamber_enemy2_label_2[7] __attribute__((aligned(4))) = "enemy2";

char death_chamber_enemy3_label[7] __attribute__((aligned(4))) = "enemy3";

char death_chamber_enemy4_label[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME death_chamber_vertex_models_texture_names[7] = {
#include "assets/stg25D/death_chamber_vertex_models_texture_names.inc"
    { death_chamber_vertex_models_texture_names_fields_0(death_chamber_gun_num03_label) },
    { death_chamber_vertex_models_texture_names_fields_1(death_chamber_enemy_01_label) },
    { death_chamber_vertex_models_texture_names_fields_2(death_chamber_gun01_label_2) },
    { death_chamber_vertex_models_texture_names_fields_3(death_chamber_gun_logo001_label) },
    { death_chamber_vertex_models_texture_names_fields_4(death_chamber_enemy2_label_2) },
    { death_chamber_vertex_models_texture_names_fields_5(death_chamber_enemy3_label) },
    { death_chamber_vertex_models_texture_names_fields_6(death_chamber_enemy4_label) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg25D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(death_chamber_vertex_models_texture_names)
};

Sint16 death_chamber_vertex_models_chunk_object_1_model_polygon_list[165] = {
ASSET_death_chamber_vertex_models_chunk_object_1_model_polygon_list
};

CnkNormalStream24 death_chamber_vertex_models_vertex_list_1 = {
ASSET_death_chamber_vertex_models_vertex_list_1
};

NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_1_model = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_1_model.inc"
    death_chamber_vertex_models_chunk_object_1_model_fields_0((Sint32*)&death_chamber_vertex_models_vertex_list_1, death_chamber_vertex_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_1 = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_1.inc"
    death_chamber_vertex_models_chunk_object_1_fields_0(&death_chamber_vertex_models_chunk_object_1_model, NULL, NULL)
};

Sint16 death_chamber_vertex_models_chunk_object_2_model_polygon_list[173] = {
ASSET_death_chamber_vertex_models_chunk_object_2_model_polygon_list
};

CnkNormalStream22 death_chamber_vertex_models_vertex_list_2 = {
ASSET_death_chamber_vertex_models_vertex_list_2
};

NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_2_model = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_2_model.inc"
    death_chamber_vertex_models_chunk_object_2_model_fields_0((Sint32*)&death_chamber_vertex_models_vertex_list_2, death_chamber_vertex_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_2 = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_2.inc"
    death_chamber_vertex_models_chunk_object_2_fields_0(&death_chamber_vertex_models_chunk_object_2_model, &death_chamber_vertex_models_chunk_object_1, NULL)
};

Sint16 death_chamber_vertex_models_chunk_object_3_model_polygon_list[223] = {
ASSET_death_chamber_vertex_models_chunk_object_3_model_polygon_list
};

CnkNormalStream24 death_chamber_vertex_models_vertex_list_3 = {
ASSET_death_chamber_vertex_models_vertex_list_3
};

NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_3_model = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_3_model.inc"
    death_chamber_vertex_models_chunk_object_3_model_fields_0((Sint32*)&death_chamber_vertex_models_vertex_list_3, death_chamber_vertex_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_3 = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_3.inc"
    death_chamber_vertex_models_chunk_object_3_fields_0(&death_chamber_vertex_models_chunk_object_3_model, NULL, &death_chamber_vertex_models_chunk_object_2)
};

Sint16 death_chamber_vertex_models_chunk_object_4_model_polygon_list[203] = {
ASSET_death_chamber_vertex_models_chunk_object_4_model_polygon_list
};

CnkNormalStream22 death_chamber_vertex_models_vertex_list_4 = {
ASSET_death_chamber_vertex_models_vertex_list_4
};

NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_4_model = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_4_model.inc"
    death_chamber_vertex_models_chunk_object_4_model_fields_0((Sint32*)&death_chamber_vertex_models_vertex_list_4, death_chamber_vertex_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_4 = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_4.inc"
    death_chamber_vertex_models_chunk_object_4_fields_0(&death_chamber_vertex_models_chunk_object_4_model, NULL, NULL)
};

Sint16 death_chamber_vertex_models_chunk_object_5_model_polygon_list[131] = {
ASSET_death_chamber_vertex_models_chunk_object_5_model_polygon_list
};

CnkNormalStream16 death_chamber_vertex_models_vertex_list_5 = {
ASSET_death_chamber_vertex_models_vertex_list_5
};

NJS_CNK_MODEL death_chamber_vertex_models_chunk_object_5_model = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_5_model.inc"
    death_chamber_vertex_models_chunk_object_5_model_fields_0((Sint32*)&death_chamber_vertex_models_vertex_list_5, death_chamber_vertex_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_vertex_models_chunk_object_5 = {
#include "assets/stg25D/death_chamber_vertex_models_chunk_object_5.inc"
    death_chamber_vertex_models_chunk_object_5_fields_0(&death_chamber_vertex_models_chunk_object_5_model, &death_chamber_vertex_models_chunk_object_4, &death_chamber_vertex_models_chunk_object_3)
};

Sint16 death_chamber_vertex_models_signed_halfwords[183] = {
ASSET_death_chamber_vertex_models_signed_halfwords
};

CnkNormalStream28 death_chamber_vertex_models_vertex_list_6 = {
ASSET_death_chamber_vertex_models_vertex_list_6
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg25D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&death_chamber_vertex_models_vertex_list_6, death_chamber_vertex_models_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg25D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &death_chamber_vertex_models_chunk_object_5, NULL)
};

NJS_MKEY_F death_chamber_vertex_models_motion_node_1_position_keys[2] = {
ASSET_death_chamber_vertex_models_motion_node_1_position_keys
};

NJS_MKEY_F death_chamber_vertex_models_motion_node_3_position_keys[2] = {
ASSET_death_chamber_vertex_models_motion_node_3_position_keys
};

NJS_MKEY_F death_chamber_vertex_models_motion_node_4_position_keys[2] = {
ASSET_death_chamber_vertex_models_motion_node_4_position_keys
};

NJS_MDATA2 death_chamber_vertex_models_motion_tracks[6] = {
#include "assets/stg25D/death_chamber_vertex_models_motion_tracks.inc"
    { death_chamber_vertex_models_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_vertex_models_motion_tracks_fields_1(death_chamber_vertex_models_motion_node_1_position_keys, NULL) },
    { death_chamber_vertex_models_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_vertex_models_motion_tracks_fields_3(death_chamber_vertex_models_motion_node_3_position_keys, NULL) },
    { death_chamber_vertex_models_motion_tracks_fields_4(death_chamber_vertex_models_motion_node_4_position_keys, NULL) },
    { death_chamber_vertex_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION death_chamber_vertex_models_motion = {
#include "assets/stg25D/death_chamber_vertex_models_motion.inc"
    death_chamber_vertex_models_motion_fields_0(death_chamber_vertex_models_motion_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} GroundEnemyUVStrip12;
size_assert(GroundEnemyUVStrip12, 52);

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} GroundEnemyUVStrip7;
size_assert(GroundEnemyUVStrip7, 32);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    GroundEnemyUVStrip12 firstStrip;
    GroundEnemyUVStrip7 secondStrip;
    GroundEnemyUVStrip7 thirdStrip;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);



GroundEnemyUVProgram death_chamber_vertex_models_ground_enemy_uvprogram_records = {
ASSET_death_chamber_vertex_models_ground_enemy_uvprogram_records
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg25D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&death_chamber_vertex_models_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};
