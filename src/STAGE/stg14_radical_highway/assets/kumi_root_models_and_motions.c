#include "assets/stg14D/f003_root_motion_and_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;
extern char gunEnemyBodyTextureName[9];
extern char basic_test_gun01_label_2[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg14D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_ninja_meshes_chunk_objects_6, NULL)
};

NJS_MKEY_A radical_highway_f003_root_motion_and_textures_motion_1_node_1_rotation_keys[3] = {
ASSET_radical_highway_f003_root_motion_and_textures_motion_1_node_1_rotation_keys
};

NJS_MKEY_F radical_highway_f003_root_motion_and_textures_motion_1_node_6_position_keys[3] = {
ASSET_radical_highway_f003_root_motion_and_textures_motion_1_node_6_position_keys
};

NJS_MDATA2 radical_highway_f003_root_motion_and_textures_motion_1_tracks[7] = {
#include "assets/stg14D/radical/highway_f003_root_motion_and_textures_motion_1_tracks.inc"
    highway_f003_root_motion_and_textures_motion_1_tracks_fields_0(radical_highway_f003_root_motion_and_textures_motion_1_node_1_rotation_keys, radical_highway_f003_root_motion_and_textures_motion_1_node_6_position_keys),
};

NJS_MOTION radical_highway_f003_root_motion_and_textures_motion_1 = {
#include "assets/stg14D/radical_highway_f003_root_motion_and_textures_motion_1.inc"
    radical_highway_f003_root_motion_and_textures_motion_1_fields_0(radical_highway_f003_root_motion_and_textures_motion_1_tracks)
};

NJS_MKEY_F radical_highway_f003_root_motion_and_textures_motion_2_node_4_position_keys[5] = {
ASSET_radical_highway_f003_root_motion_and_textures_motion_2_node_4_position_keys
};

NJS_MKEY_F radical_highway_f003_root_motion_and_textures_motion_2_node_5_position_keys[5] = {
ASSET_radical_highway_f003_root_motion_and_textures_motion_2_node_5_position_keys
};

NJS_MDATA2 radical_highway_f003_root_motion_and_textures_motion_2_tracks[7] = {
#include "assets/stg14D/radical/highway_f003_root_motion_and_textures_motion_2_tracks.inc"
    highway_f003_root_motion_and_textures_motion_2_tracks_fields_0(radical_highway_f003_root_motion_and_textures_motion_2_node_4_position_keys, radical_highway_f003_root_motion_and_textures_motion_2_node_5_position_keys),
};

NJS_MOTION radical_highway_f003_root_motion_and_textures_motion_2 = {
#include "assets/stg14D/radical_highway_f003_root_motion_and_textures_motion_2.inc"
    radical_highway_f003_root_motion_and_textures_motion_2_fields_0(radical_highway_f003_root_motion_and_textures_motion_2_tracks)
};

NJS_TEXNAME radical_highway_f003_root_motion_and_textures_texture_names[4] = {
#include "assets/stg14D/radical_highway_f003_root_motion_and_textures_texture_names.inc"
    { radical_highway_f003_root_motion_and_textures_texture_names_fields_0(gunEnemyBodyTextureName) },
    { radical_highway_f003_root_motion_and_textures_texture_names_fields_1(basic_test_gun01_label_2) },
    { radical_highway_f003_root_motion_and_textures_texture_names_fields_2(gunEnemyLogoTextureName) },
    { radical_highway_f003_root_motion_and_textures_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg14D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(radical_highway_f003_root_motion_and_textures_texture_names)
};

#include "assets/stg14D/vertex_models.inc"

#include "samt/ninja/gjmodel.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42,1020);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9,228);
extern Sint16 radical_highway_vertex_models_chunk_object_1_model_polygon_list[365];
extern CnkNormalStream42 radical_highway_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_1;
extern Sint16 radical_highway_vertex_models_chunk_object_2_model_polygon_list[401];
extern CnkNormalStream37 radical_highway_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_2;
extern NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_3;
extern Sint16 radical_highway_vertex_models_chunk_object_4_model_polygon_list[93];
extern CnkNormalStream9 radical_highway_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_4_model;
extern NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_4;
extern Sint16 radical_highway_vertex_models_chunk_object_5_model_polygon_list[275];
extern CnkNormalStream24 radical_highway_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_5_model;
extern NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_5;
extern Sint16 radical_highway_vertex_models_chunk_object_6_model_polygon_list[597];
extern CnkNormalStream56 radical_highway_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_6_model;
extern NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_6;

Sint16 radical_highway_vertex_models_chunk_object_1_model_polygon_list[365] = {
ASSET_radical_highway_vertex_models_chunk_object_1_model_polygon_list
};

CnkNormalStream42 radical_highway_vertex_models_vertex_list_1 = {
ASSET_radical_highway_vertex_models_vertex_list_1
};

NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_1_model = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_1_model.inc"
    radical_highway_vertex_models_chunk_object_1_model_fields_0((Sint32*)&radical_highway_vertex_models_vertex_list_1, radical_highway_vertex_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_1 = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_1.inc"
    radical_highway_vertex_models_chunk_object_1_fields_0(&radical_highway_vertex_models_chunk_object_1_model, NULL, NULL)
};

Sint16 radical_highway_vertex_models_chunk_object_2_model_polygon_list[401] = {
ASSET_radical_highway_vertex_models_chunk_object_2_model_polygon_list
};

CnkNormalStream37 radical_highway_vertex_models_vertex_list_2 = {
ASSET_radical_highway_vertex_models_vertex_list_2
};

NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_2_model = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_2_model.inc"
    radical_highway_vertex_models_chunk_object_2_model_fields_0((Sint32*)&radical_highway_vertex_models_vertex_list_2, radical_highway_vertex_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_2 = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_2.inc"
    radical_highway_vertex_models_chunk_object_2_fields_0(&radical_highway_vertex_models_chunk_object_2_model, NULL, &radical_highway_vertex_models_chunk_object_1)
};

NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_3 = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_3.inc"
    radical_highway_vertex_models_chunk_object_3_fields_0(NULL, NULL, &radical_highway_vertex_models_chunk_object_2)
};

Sint16 radical_highway_vertex_models_chunk_object_4_model_polygon_list[93] = {
ASSET_radical_highway_vertex_models_chunk_object_4_model_polygon_list
};

CnkNormalStream9 radical_highway_vertex_models_vertex_list_3 = {
ASSET_radical_highway_vertex_models_vertex_list_3
};

NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_4_model = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_4_model.inc"
    radical_highway_vertex_models_chunk_object_4_model_fields_0((Sint32*)&radical_highway_vertex_models_vertex_list_3, radical_highway_vertex_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_4 = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_4.inc"
    radical_highway_vertex_models_chunk_object_4_fields_0(&radical_highway_vertex_models_chunk_object_4_model, NULL, &radical_highway_vertex_models_chunk_object_3)
};

Sint16 radical_highway_vertex_models_chunk_object_5_model_polygon_list[275] = {
ASSET_radical_highway_vertex_models_chunk_object_5_model_polygon_list
};

CnkNormalStream24 radical_highway_vertex_models_vertex_list_4 = {
ASSET_radical_highway_vertex_models_vertex_list_4
};

NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_5_model = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_5_model.inc"
    radical_highway_vertex_models_chunk_object_5_model_fields_0((Sint32*)&radical_highway_vertex_models_vertex_list_4, radical_highway_vertex_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_5 = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_5.inc"
    radical_highway_vertex_models_chunk_object_5_fields_0(&radical_highway_vertex_models_chunk_object_5_model, NULL, &radical_highway_vertex_models_chunk_object_4)
};

Sint16 radical_highway_vertex_models_chunk_object_6_model_polygon_list[597] = {
ASSET_radical_highway_vertex_models_chunk_object_6_model_polygon_list
};

CnkNormalStream56 radical_highway_vertex_models_vertex_list_5 = {
ASSET_radical_highway_vertex_models_vertex_list_5
};

NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_6_model = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_6_model.inc"
    radical_highway_vertex_models_chunk_object_6_model_fields_0((Sint32*)&radical_highway_vertex_models_vertex_list_5, radical_highway_vertex_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_vertex_models_chunk_object_6 = {
#include "assets/stg14D/radical_highway_vertex_models_chunk_object_6.inc"
    radical_highway_vertex_models_chunk_object_6_fields_0(&radical_highway_vertex_models_chunk_object_6_model, NULL, &radical_highway_vertex_models_chunk_object_5)
};

extern char gunEnemyBodyTextureName[];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg14D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &radical_highway_vertex_models_chunk_object_6, NULL)
};

NJS_MKEY_A radical_highway_vertex_models_motion_node_3_rotation_keys[3] = {
ASSET_radical_highway_vertex_models_motion_node_3_rotation_keys
};

NJS_MKEY_F radical_highway_vertex_models_motion_node_6_position_keys[3] = {
ASSET_radical_highway_vertex_models_motion_node_6_position_keys
};

NJS_MDATA2 radical_highway_vertex_models_motion_tracks[7] = {
#include "assets/stg14D/radical_highway_vertex_models_motion_tracks.inc"
    { radical_highway_vertex_models_motion_tracks_fields_0(NULL, NULL) },
    { radical_highway_vertex_models_motion_tracks_fields_1(NULL, NULL) },
    { radical_highway_vertex_models_motion_tracks_fields_2(NULL, NULL) },
    { radical_highway_vertex_models_motion_tracks_fields_3(NULL, radical_highway_vertex_models_motion_node_3_rotation_keys) },
    { radical_highway_vertex_models_motion_tracks_fields_4(NULL, NULL) },
    { radical_highway_vertex_models_motion_tracks_fields_5(NULL, NULL) },
    { radical_highway_vertex_models_motion_tracks_fields_6(radical_highway_vertex_models_motion_node_6_position_keys, NULL) },
};

NJS_MOTION radical_highway_vertex_models_motion = {
#include "assets/stg14D/radical_highway_vertex_models_motion.inc"
    radical_highway_vertex_models_motion_fields_0(radical_highway_vertex_models_motion_tracks)
};

char radical_highway_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME radical_highway_vertex_models_texture_names[2] = {
#include "assets/stg14D/radical_highway_vertex_models_texture_names.inc"
    { radical_highway_vertex_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { radical_highway_vertex_models_texture_names_fields_1(radical_highway_sikake_01_128_label_7) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg14D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(radical_highway_vertex_models_texture_names)
};

#include "assets/stg14D/f003_chunk_models.inc"




typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;

size_assert(CnkNormalStream17, 420);
size_assert(CnkNormalStream83, 2004);

Sint16 radical_highway_chunk_models_chunk_object_model_polygon_list[167] = {
ASSET_radical_highway_chunk_models_chunk_object_model_polygon_list
};

CnkNormalStream17 radical_highway_chunk_models_vertex_list_1 = {
ASSET_radical_highway_chunk_models_vertex_list_1
};

NJS_CNK_MODEL radical_highway_chunk_models_chunk_object_model = {
#include "assets/stg14D/radical_highway_f003_chunk_models_chunk_object_model.inc"
    radical_highway_f003_chunk_models_chunk_object_model_fields_0((Sint32*)&radical_highway_chunk_models_vertex_list_1, radical_highway_chunk_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_chunk_models_chunk_object = {
#include "assets/stg14D/radical_highway_f003_chunk_models_chunk_object.inc"
    radical_highway_f003_chunk_models_chunk_object_fields_0(&radical_highway_chunk_models_chunk_object_model, NULL, NULL)
};

Sint16 radical_highway_chunk_models_chunk_model_2_polygon_list[649] = {
ASSET_radical_highway_chunk_models_chunk_model_2_polygon_list
};

CnkNormalStream83 radical_highway_chunk_models_vertex_list_2 = {
ASSET_radical_highway_chunk_models_vertex_list_2
};

NJS_CNK_MODEL radical_highway_chunk_models_chunk_model_2 = {
#include "assets/stg14D/radical_highway_f003_chunk_models_chunk_model_2.inc"
    radical_highway_f003_chunk_models_chunk_model_2_fields_0((Sint32*)&radical_highway_chunk_models_vertex_list_2, radical_highway_chunk_models_chunk_model_2_polygon_list)
};


NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg14D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&radical_highway_chunk_models_chunk_model_2, &radical_highway_chunk_models_chunk_object, NULL)
};

NJS_MKEY_F radical_highway_chunk_models_motion_node_1_position_keys[3] = {
ASSET_radical_highway_chunk_models_motion_node_1_position_keys
};

NJS_MDATA2 radical_highway_chunk_models_motion_tracks[2] = {
#include "assets/stg14D/radical_highway_f003_chunk_models_motion_tracks.inc"
    { radical_highway_f003_chunk_models_motion_tracks_fields_0(NULL, NULL) },
    { radical_highway_f003_chunk_models_motion_tracks_fields_1(radical_highway_chunk_models_motion_node_1_position_keys, NULL) },
};

NJS_MOTION radical_highway_chunk_models_motion = {
#include "assets/stg14D/radical_highway_f003_chunk_models_motion.inc"
    radical_highway_f003_chunk_models_motion_fields_0(radical_highway_chunk_models_motion_tracks)
};

#include "samt/core.h"

char radical_highway_pika01_label[7] __attribute__((aligned(4))) = "pika01";
char radical_highway_pika02_label[7] __attribute__((aligned(4))) = "pika02";
char radical_highway_pika03_label[7] __attribute__((aligned(4))) = "pika03";
char radical_highway_pika04_label[7] __attribute__((aligned(4))) = "pika04";
char radical_highway_pika05_label[7] __attribute__((aligned(4))) = "pika05";
char radical_highway_pika06_label[7] __attribute__((aligned(4))) = "pika06";
char radical_highway_pika07_label[7] __attribute__((aligned(4))) = "pika07";
char radical_highway_pika08_label[7] __attribute__((aligned(4))) = "pika08";
char radical_highway_pika09_label[7] __attribute__((aligned(4))) = "pika09";
