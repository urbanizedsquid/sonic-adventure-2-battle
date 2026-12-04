#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char gunEnemyBodyTextureName[];
extern char gunEnemyLogoTextureName[];
extern char gunEnemyNumberTextureName[];

char wild_canyon_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";
NJS_TEXNAME wild_canyon_kumi_base_texture_bindings_texture_names[4] = {
#include "assets/stg16D/wild_canyon_kumi_base_texture_bindings_texture_names.inc"
    { wild_canyon_kumi_base_texture_bindings_texture_names_fields_0(gunEnemyBodyTextureName) },
    { wild_canyon_kumi_base_texture_bindings_texture_names_fields_1(wild_canyon_gun01_label_1) },
    { wild_canyon_kumi_base_texture_bindings_texture_names_fields_2(gunEnemyLogoTextureName) },
    { wild_canyon_kumi_base_texture_bindings_texture_names_fields_3(gunEnemyNumberTextureName) },
};
NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg16D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(wild_canyon_kumi_base_texture_bindings_texture_names)
};

#include "assets/stg16D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/kumi_chunk_streams.h"
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
size_assert(CnkNormalStream42,1020);
size_assert(CnkNormalStream49,1188);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);
size_assert(CnkNormalStream9,228);
extern Sint16 wild_canyon_object_meshes_chunk_object_1_model_polygon_list[365];
extern CnkNormalStream42 wild_canyon_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_1;
extern Sint16 wild_canyon_object_meshes_chunk_object_2_model_polygon_list[457];
extern CnkNormalStream51 wild_canyon_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_2;
extern Sint16 wild_canyon_object_meshes_chunk_object_3_model_polygon_list[217];
extern CnkNormalStream25 wild_canyon_object_meshes_vertex_list_3;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_3;
extern Sint16 wild_canyon_object_meshes_chunk_object_4_model_polygon_list[275];
extern CnkNormalStream24 wild_canyon_object_meshes_vertex_list_4;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_4;
extern Sint16 wild_canyon_object_meshes_chunk_object_5_model_polygon_list[535];
extern CnkNormalStream49 wild_canyon_object_meshes_vertex_list_5;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_5;
extern Sint16 wild_canyon_object_meshes_chunk_object_6_model_polygon_list[93];
extern CnkNormalStream9 wild_canyon_object_meshes_vertex_list_6;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_6;

Sint16 wild_canyon_object_meshes_chunk_object_1_model_polygon_list[365] = {
ASSET_wild_canyon_object_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream42 wild_canyon_object_meshes_vertex_list_1 = {
ASSET_wild_canyon_object_meshes_vertex_list_1
};

NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_1_model = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_1_model.inc"
    wild_canyon_object_meshes_chunk_object_1_model_fields_0((Sint32*)&wild_canyon_object_meshes_vertex_list_1, wild_canyon_object_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_1 = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_1.inc"
    wild_canyon_object_meshes_chunk_object_1_fields_0(&wild_canyon_object_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 wild_canyon_object_meshes_chunk_object_2_model_polygon_list[457] = {
ASSET_wild_canyon_object_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream51 wild_canyon_object_meshes_vertex_list_2 = {
ASSET_wild_canyon_object_meshes_vertex_list_2
};

NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_2_model = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_2_model.inc"
    wild_canyon_object_meshes_chunk_object_2_model_fields_0((Sint32*)&wild_canyon_object_meshes_vertex_list_2, wild_canyon_object_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_2 = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_2.inc"
    wild_canyon_object_meshes_chunk_object_2_fields_0(&wild_canyon_object_meshes_chunk_object_2_model, NULL, &wild_canyon_object_meshes_chunk_object_1)
};

Sint16 wild_canyon_object_meshes_chunk_object_3_model_polygon_list[217] = {
ASSET_wild_canyon_object_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream25 wild_canyon_object_meshes_vertex_list_3 = {
ASSET_wild_canyon_object_meshes_vertex_list_3
};

NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_3_model = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_3_model.inc"
    wild_canyon_object_meshes_chunk_object_3_model_fields_0((Sint32*)&wild_canyon_object_meshes_vertex_list_3, wild_canyon_object_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_3 = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_3.inc"
    wild_canyon_object_meshes_chunk_object_3_fields_0(&wild_canyon_object_meshes_chunk_object_3_model, NULL, &wild_canyon_object_meshes_chunk_object_2)
};

Sint16 wild_canyon_object_meshes_chunk_object_4_model_polygon_list[275] = {
ASSET_wild_canyon_object_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream24 wild_canyon_object_meshes_vertex_list_4 = {
ASSET_wild_canyon_object_meshes_vertex_list_4
};

NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_4_model = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_4_model.inc"
    wild_canyon_object_meshes_chunk_object_4_model_fields_0((Sint32*)&wild_canyon_object_meshes_vertex_list_4, wild_canyon_object_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_4 = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_4.inc"
    wild_canyon_object_meshes_chunk_object_4_fields_0(&wild_canyon_object_meshes_chunk_object_4_model, NULL, &wild_canyon_object_meshes_chunk_object_3)
};

Sint16 wild_canyon_object_meshes_chunk_object_5_model_polygon_list[535] = {
ASSET_wild_canyon_object_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream49 wild_canyon_object_meshes_vertex_list_5 = {
ASSET_wild_canyon_object_meshes_vertex_list_5
};

NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_5_model = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_5_model.inc"
    wild_canyon_object_meshes_chunk_object_5_model_fields_0((Sint32*)&wild_canyon_object_meshes_vertex_list_5, wild_canyon_object_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_5 = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_5.inc"
    wild_canyon_object_meshes_chunk_object_5_fields_0(&wild_canyon_object_meshes_chunk_object_5_model, NULL, &wild_canyon_object_meshes_chunk_object_4)
};

Sint16 wild_canyon_object_meshes_chunk_object_6_model_polygon_list[93] = {
ASSET_wild_canyon_object_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream9 wild_canyon_object_meshes_vertex_list_6 = {
ASSET_wild_canyon_object_meshes_vertex_list_6
};

NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_6_model = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_6_model.inc"
    wild_canyon_object_meshes_chunk_object_6_model_fields_0((Sint32*)&wild_canyon_object_meshes_vertex_list_6, wild_canyon_object_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_6 = {
#include "assets/stg16D/wild_canyon_object_meshes_chunk_object_6.inc"
    wild_canyon_object_meshes_chunk_object_6_fields_0(&wild_canyon_object_meshes_chunk_object_6_model, NULL, &wild_canyon_object_meshes_chunk_object_5)
};

#undef CNK_COLOR32

#include "assets/stg16D/kumi_variant_model_da.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT wild_canyon_object_meshes_chunk_object_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg16D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &wild_canyon_object_meshes_chunk_object_6, NULL)
};

NJS_MKEY_A wild_canyon_kumi_variant_model_data_motion_1_node_1_rotation_keys[3] = {
ASSET_wild_canyon_kumi_variant_model_data_motion_1_node_1_rotation_keys
};

NJS_MKEY_F wild_canyon_kumi_variant_model_data_motion_1_node_6_position_keys[3] = {
ASSET_wild_canyon_kumi_variant_model_data_motion_1_node_6_position_keys
};

NJS_MDATA2 wild_canyon_kumi_variant_model_data_motion_1_tracks[7] = {
#include "assets/stg16D/wild_canyon_kumi_variant_model_data_motion_1_tracks.inc"
    { wild_canyon_kumi_variant_model_data_motion_1_tracks_fields_0(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_1_tracks_fields_1(NULL, wild_canyon_kumi_variant_model_data_motion_1_node_1_rotation_keys) },
    { wild_canyon_kumi_variant_model_data_motion_1_tracks_fields_2(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_1_tracks_fields_3(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_1_tracks_fields_4(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_1_tracks_fields_5(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_1_tracks_fields_6(wild_canyon_kumi_variant_model_data_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION wild_canyon_kumi_variant_model_data_motion_1 = {
#include "assets/stg16D/wild_canyon_kumi_variant_model_data_motion_1.inc"
    wild_canyon_kumi_variant_model_data_motion_1_fields_0(wild_canyon_kumi_variant_model_data_motion_1_tracks)
};

NJS_MKEY_F wild_canyon_kumi_variant_model_data_motion_2_node_4_position_keys[5] = {
ASSET_wild_canyon_kumi_variant_model_data_motion_2_node_4_position_keys
};

NJS_MKEY_F wild_canyon_kumi_variant_model_data_motion_2_node_5_position_keys[5] = {
ASSET_wild_canyon_kumi_variant_model_data_motion_2_node_5_position_keys
};

NJS_MDATA2 wild_canyon_kumi_variant_model_data_motion_2_tracks[7] = {
#include "assets/stg16D/wild_canyon_kumi_variant_model_data_motion_2_tracks.inc"
    { wild_canyon_kumi_variant_model_data_motion_2_tracks_fields_0(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_2_tracks_fields_1(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_2_tracks_fields_2(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_2_tracks_fields_3(NULL, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_2_tracks_fields_4(wild_canyon_kumi_variant_model_data_motion_2_node_4_position_keys, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_2_tracks_fields_5(wild_canyon_kumi_variant_model_data_motion_2_node_5_position_keys, NULL) },
    { wild_canyon_kumi_variant_model_data_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION wild_canyon_kumi_variant_model_data_motion_2 = {
#include "assets/stg16D/wild_canyon_kumi_variant_model_data_motion_2.inc"
    wild_canyon_kumi_variant_model_data_motion_2_fields_0(wild_canyon_kumi_variant_model_data_motion_2_tracks)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char gunEnemyBodyTextureName[];
extern char gunEnemyLogoTextureName[];
extern char gunEnemyNumberTextureName[];
extern char wild_canyon_gun01_label_1[6];

NJS_TEXNAME wild_canyon_kumi_variant_texture_bindings_texture_names[4] = {
#include "assets/stg16D/wild_canyon_kumi_variant_texture_bindings_texture_names.inc"
    { wild_canyon_kumi_variant_texture_bindings_texture_names_fields_0(gunEnemyBodyTextureName) },
    { wild_canyon_kumi_variant_texture_bindings_texture_names_fields_1(wild_canyon_gun01_label_1) },
    { wild_canyon_kumi_variant_texture_bindings_texture_names_fields_2(gunEnemyLogoTextureName) },
    { wild_canyon_kumi_variant_texture_bindings_texture_names_fields_3(gunEnemyNumberTextureName) },
};
NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg16D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(wild_canyon_kumi_variant_texture_bindings_texture_names)
};

#include "assets/stg16D/chunk_vertex_models.inc"

#include "src/STAGE/shared/assets/terrain/geometry/chunk_vertex_models.inc"

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg16D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &shared_chunk_vertex_models_chunk_objects_6, NULL)
};

NJS_MKEY_A wild_canyon_chunk_vertex_models_motion_node_3_rotation_keys[3] = {
ASSET_wild_canyon_chunk_vertex_models_motion_node_3_rotation_keys
};

NJS_MKEY_F wild_canyon_chunk_vertex_models_motion_node_6_position_keys[3] = {
ASSET_wild_canyon_chunk_vertex_models_motion_node_6_position_keys
};

NJS_MDATA2 wild_canyon_chunk_vertex_models_motion_tracks[7] = {
#include "assets/stg16D/wild_canyon_chunk_vertex_models_motion_tracks.inc"
    { wild_canyon_chunk_vertex_models_motion_tracks_fields_0(NULL, NULL) },
    { wild_canyon_chunk_vertex_models_motion_tracks_fields_1(NULL, NULL) },
    { wild_canyon_chunk_vertex_models_motion_tracks_fields_2(NULL, NULL) },
    { wild_canyon_chunk_vertex_models_motion_tracks_fields_3(NULL, wild_canyon_chunk_vertex_models_motion_node_3_rotation_keys) },
    { wild_canyon_chunk_vertex_models_motion_tracks_fields_4(NULL, NULL) },
    { wild_canyon_chunk_vertex_models_motion_tracks_fields_5(NULL, NULL) },
    { wild_canyon_chunk_vertex_models_motion_tracks_fields_6(wild_canyon_chunk_vertex_models_motion_node_6_position_keys, NULL) },
};

NJS_MOTION wild_canyon_chunk_vertex_models_motion = {
#include "assets/stg16D/wild_canyon_chunk_vertex_models_motion.inc"
    wild_canyon_chunk_vertex_models_motion_fields_0(wild_canyon_chunk_vertex_models_motion_tracks)
};

char wild_canyon_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

extern char gunEnemyBodyTextureName[9];

NJS_TEXNAME wild_canyon_chunk_vertex_models_texture_names[2] = {
#include "assets/stg16D/wild_canyon_chunk_vertex_models_texture_names.inc"
    { wild_canyon_chunk_vertex_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { wild_canyon_chunk_vertex_models_texture_names_fields_1(wild_canyon_sikake_01_128_label_6) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg16D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(wild_canyon_chunk_vertex_models_texture_names)
};
