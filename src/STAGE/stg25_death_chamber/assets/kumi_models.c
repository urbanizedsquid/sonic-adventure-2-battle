#include "assets/stg25D/f003_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

size_assert(CnkNormalStream42, 0x3FC);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalStream16, 0x18C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalStream24, 0x24C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;

size_assert(CnkNormalStream49, 0x4A4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;

size_assert(CnkNormalStream9, 0xE4);

char gunEnemyBodyTextureName[9] __attribute__((aligned(4))) = "enemy_01";
char gunEnemyLogoTextureName[12] __attribute__((aligned(4))) = "gun_logo001";
char gunEnemyNumberTextureName[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME radical_highway_kumi_enemy_guard_effect_texture_names[3] = {
#include "assets/stg25D/shared_family_f003_models_texture_names_copy.inc"
    { shared_family_f003_models_texture_names_copy_fields_0(gunEnemyBodyTextureName) },
    { shared_family_f003_models_texture_names_copy_fields_1(gunEnemyLogoTextureName) },
    { shared_family_f003_models_texture_names_copy_fields_2(gunEnemyNumberTextureName) },
};

extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 KumiEnemyChild5VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild5ChunkObject;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 KumiEnemyChild4VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild4ChunkObject;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 KumiEnemyChild3VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild3ChunkObject;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 KumiEnemyChild2VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild2ChunkObject;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 KumiEnemyChild1VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild1ChunkObject;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A highway_radical_highway_kumi_models_motion_keys[3];
extern NJS_MKEY_F highway_radical_highway_kumi_models_motion_keys_2[3];
extern NJS_MDATA2 highway_radical_highway_kumi_models_motion_tracks[6];
extern NJS_MOTION kumiEnemyVariantMotion;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg25D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(radical_highway_kumi_enemy_guard_effect_texture_names)
};

Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 KumiEnemyChild5VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_1
};

NJS_CNK_MODEL KumiEnemyChild5ChunkModel = {
#include "assets/stg25D/shared_family_f003_models_chunk_models_copy_1.inc"
    shared_family_f003_models_chunk_models_copy_1_fields_0((Sint32*)&KumiEnemyChild5VertexCommands, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT KumiEnemyChild5ChunkObject = {
#include "assets/stg25D/shared_family_f003_models_chunk_objects_copy_1.inc"
    shared_family_f003_models_chunk_objects_copy_1_fields_0(&KumiEnemyChild5ChunkModel, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 KumiEnemyChild4VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_2
};

NJS_CNK_MODEL KumiEnemyChild4ChunkModel = {
#include "assets/stg25D/shared_family_f003_models_chunk_models_copy_2.inc"
    shared_family_f003_models_chunk_models_copy_2_fields_0((Sint32*)&KumiEnemyChild4VertexCommands, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT KumiEnemyChild4ChunkObject = {
#include "assets/stg25D/shared/family_f003_models_chunk_objects_copy_2.inc"
    family_f003_models_chunk_objects_copy_2_fields_0(&KumiEnemyChild4ChunkModel, &KumiEnemyChild5ChunkObject)
};

Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 KumiEnemyChild3VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_3
};

NJS_CNK_MODEL KumiEnemyChild3ChunkModel = {
#include "assets/stg25D/shared_family_f003_models_chunk_models_copy_3.inc"
    shared_family_f003_models_chunk_models_copy_3_fields_0((Sint32*)&KumiEnemyChild3VertexCommands, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT KumiEnemyChild3ChunkObject = {
#include "assets/stg25D/shared/family_f003_models_chunk_objects_copy_3.inc"
    family_f003_models_chunk_objects_copy_3_fields_0(&KumiEnemyChild3ChunkModel, &KumiEnemyChild4ChunkObject)
};

Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 KumiEnemyChild2VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_4
};

NJS_CNK_MODEL KumiEnemyChild2ChunkModel = {
#include "assets/stg25D/shared_family_f003_models_chunk_models_copy_4.inc"
    shared_family_f003_models_chunk_models_copy_4_fields_0((Sint32*)&KumiEnemyChild2VertexCommands, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT KumiEnemyChild2ChunkObject = {
#include "assets/stg25D/shared/family_f003_models_chunk_objects_copy_4.inc"
    family_f003_models_chunk_objects_copy_4_fields_0(&KumiEnemyChild2ChunkModel, &KumiEnemyChild3ChunkObject)
};

Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 KumiEnemyChild1VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_5
};

NJS_CNK_MODEL KumiEnemyChild1ChunkModel = {
#include "assets/stg25D/shared_family_f003_models_chunk_models_copy_5.inc"
    shared_family_f003_models_chunk_models_copy_5_fields_0((Sint32*)&KumiEnemyChild1VertexCommands, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT KumiEnemyChild1ChunkObject = {
#include "assets/stg25D/shared/family_f003_models_chunk_objects_copy_5.inc"
    family_f003_models_chunk_objects_copy_5_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild2ChunkObject)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg25D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &KumiEnemyChild1ChunkObject, NULL)
};

NJS_MKEY_A highway_radical_highway_kumi_models_motion_keys[3] = {
ASSET_lbl_14_data_1128D4
};

NJS_MKEY_F highway_radical_highway_kumi_models_motion_keys_2[3] = {
ASSET_lbl_14_data_112904
};

/* mdata2. */
NJS_MDATA2 highway_radical_highway_kumi_models_motion_tracks[6] = {
#include "assets/stg25D/shared_family_f003_models_motion_tracks_copy.inc"
    { shared_family_f003_models_motion_tracks_copy_fields_0(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_1(NULL, highway_radical_highway_kumi_models_motion_keys) },
    { shared_family_f003_models_motion_tracks_copy_fields_2(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_3(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_4(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_5(highway_radical_highway_kumi_models_motion_keys_2, NULL) },
};

NJS_MOTION kumiEnemyVariantMotion = {
#include "assets/stg25D/shared_family_f003_models_motions_copy.inc"
    shared_family_f003_models_motions_copy_fields_0(highway_radical_highway_kumi_models_motion_tracks)
};

char death_chamber_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME death_chamber_kumi_enemy_01_texture_names[4] = {
#include "assets/stg25D/death_chamber_family_f003_models_texture_names.inc"
    { death_chamber_family_f003_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { death_chamber_family_f003_models_texture_names_fields_1(death_chamber_gun01_label_1) },
    { death_chamber_family_f003_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { death_chamber_family_f003_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};
NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg25D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(death_chamber_kumi_enemy_01_texture_names)
};

#include "assets/stg25D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
extern Sint16 death_chamber_ninja_meshes_chunk_object_1_model_polygon_list[365];
extern CnkNormalStream42 death_chamber_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_1;
extern Sint16 death_chamber_ninja_meshes_chunk_object_2_model_polygon_list[457];
extern CnkNormalStream51 death_chamber_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_2;
extern Sint16 death_chamber_ninja_meshes_chunk_object_3_model_polygon_list[217];
extern CnkNormalStream25 death_chamber_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_3;
extern Sint16 death_chamber_ninja_meshes_chunk_object_4_model_polygon_list[275];
extern CnkNormalStream24 death_chamber_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_4;
extern Sint16 death_chamber_ninja_meshes_chunk_object_5_model_polygon_list[535];
extern CnkNormalStream49 death_chamber_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_5;
extern Sint16 death_chamber_ninja_meshes_chunk_object_6_model_polygon_list[93];
extern CnkNormalStream9 death_chamber_ninja_meshes_vertex_list_6;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_6;

Sint16 death_chamber_ninja_meshes_chunk_object_1_model_polygon_list[365] = {
ASSET_death_chamber_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream42 death_chamber_ninja_meshes_vertex_list_1 = {
ASSET_death_chamber_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_1_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_1_model.inc"
    death_chamber_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_1, death_chamber_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_1 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_1.inc"
    death_chamber_ninja_meshes_chunk_object_1_fields_0(&death_chamber_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 death_chamber_ninja_meshes_chunk_object_2_model_polygon_list[457] = {
ASSET_death_chamber_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream51 death_chamber_ninja_meshes_vertex_list_2 = {
ASSET_death_chamber_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_2_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_2_model.inc"
    death_chamber_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_2, death_chamber_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_2 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_2.inc"
    death_chamber_ninja_meshes_chunk_object_2_fields_0(&death_chamber_ninja_meshes_chunk_object_2_model, NULL, &death_chamber_ninja_meshes_chunk_object_1)
};

Sint16 death_chamber_ninja_meshes_chunk_object_3_model_polygon_list[217] = {
ASSET_death_chamber_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream25 death_chamber_ninja_meshes_vertex_list_3 = {
ASSET_death_chamber_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_3_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_3_model.inc"
    death_chamber_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_3, death_chamber_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_3 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_3.inc"
    death_chamber_ninja_meshes_chunk_object_3_fields_0(&death_chamber_ninja_meshes_chunk_object_3_model, NULL, &death_chamber_ninja_meshes_chunk_object_2)
};

Sint16 death_chamber_ninja_meshes_chunk_object_4_model_polygon_list[275] = {
ASSET_death_chamber_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream24 death_chamber_ninja_meshes_vertex_list_4 = {
ASSET_death_chamber_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_4_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_4_model.inc"
    death_chamber_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_4, death_chamber_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_4 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_4.inc"
    death_chamber_ninja_meshes_chunk_object_4_fields_0(&death_chamber_ninja_meshes_chunk_object_4_model, NULL, &death_chamber_ninja_meshes_chunk_object_3)
};

Sint16 death_chamber_ninja_meshes_chunk_object_5_model_polygon_list[535] = {
ASSET_death_chamber_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream49 death_chamber_ninja_meshes_vertex_list_5 = {
ASSET_death_chamber_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_5_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_5_model.inc"
    death_chamber_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_5, death_chamber_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_5 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_5.inc"
    death_chamber_ninja_meshes_chunk_object_5_fields_0(&death_chamber_ninja_meshes_chunk_object_5_model, NULL, &death_chamber_ninja_meshes_chunk_object_4)
};

Sint16 death_chamber_ninja_meshes_chunk_object_6_model_polygon_list[93] = {
ASSET_death_chamber_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream9 death_chamber_ninja_meshes_vertex_list_6 = {
ASSET_death_chamber_ninja_meshes_vertex_list_6
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_6_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_6_model.inc"
    death_chamber_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_6, death_chamber_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_6 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_6.inc"
    death_chamber_ninja_meshes_chunk_object_6_fields_0(&death_chamber_ninja_meshes_chunk_object_6_model, NULL, &death_chamber_ninja_meshes_chunk_object_5)
};

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
size_assert(CnkNormalStream42,1020);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);
size_assert(CnkNormalStream9,228);
extern Sint16 death_chamber_ninja_meshes_chunk_object_7_model_polygon_list[365];
extern CnkNormalStream42 death_chamber_ninja_meshes_vertex_list_7;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_7;
extern Sint16 death_chamber_ninja_meshes_chunk_object_8_model_polygon_list[401];
extern CnkNormalStream37 death_chamber_ninja_meshes_vertex_list_8;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_8;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_9;
extern Sint16 death_chamber_ninja_meshes_chunk_object_10_model_polygon_list[93];
extern CnkNormalStream9 death_chamber_ninja_meshes_vertex_list_9;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_10_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_10;
extern Sint16 death_chamber_ninja_meshes_chunk_object_11_model_polygon_list[275];
extern CnkNormalStream24 death_chamber_ninja_meshes_vertex_list_10;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_11_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_11;
extern Sint16 death_chamber_ninja_meshes_chunk_object_12_model_polygon_list[597];
extern CnkNormalStream56 death_chamber_ninja_meshes_vertex_list_11;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_12_model;
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_12;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83, 2004);

extern char gunEnemyBodyTextureName[9];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];
extern char death_chamber_gun01_label_1[6];
extern NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg25D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &death_chamber_ninja_meshes_chunk_object_6, NULL)
};

NJS_MKEY_A death_chamber_ninja_meshes_motion_1_node_1_rotation_keys[3] = {
ASSET_death_chamber_ninja_meshes_motion_1_node_1_rotation_keys
};

NJS_MKEY_F death_chamber_ninja_meshes_motion_1_node_6_position_keys[3] = {
ASSET_death_chamber_ninja_meshes_motion_1_node_6_position_keys
};

NJS_MDATA2 death_chamber_ninja_meshes_motion_1_tracks[7] = {
#include "assets/stg25D/death_chamber_ninja_meshes_motion_1_tracks.inc"
    { death_chamber_ninja_meshes_motion_1_tracks_fields_0(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_1_tracks_fields_1(NULL, death_chamber_ninja_meshes_motion_1_node_1_rotation_keys) },
    { death_chamber_ninja_meshes_motion_1_tracks_fields_2(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_1_tracks_fields_3(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_1_tracks_fields_4(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_1_tracks_fields_5(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_1_tracks_fields_6(death_chamber_ninja_meshes_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION death_chamber_ninja_meshes_motion_1 = {
#include "assets/stg25D/death_chamber_ninja_meshes_motion_1.inc"
    death_chamber_ninja_meshes_motion_1_fields_0(death_chamber_ninja_meshes_motion_1_tracks)
};

NJS_MKEY_F death_chamber_ninja_meshes_motion_2_node_4_position_keys[5] = {
ASSET_death_chamber_ninja_meshes_motion_2_node_4_position_keys
};

NJS_MKEY_F death_chamber_ninja_meshes_motion_2_node_5_position_keys[5] = {
ASSET_death_chamber_ninja_meshes_motion_2_node_5_position_keys
};

NJS_MDATA2 death_chamber_ninja_meshes_motion_2_tracks[7] = {
#include "assets/stg25D/death_chamber_ninja_meshes_motion_2_tracks.inc"
    { death_chamber_ninja_meshes_motion_2_tracks_fields_0(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_2_tracks_fields_1(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_2_tracks_fields_2(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_2_tracks_fields_3(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_2_tracks_fields_4(death_chamber_ninja_meshes_motion_2_node_4_position_keys, NULL) },
    { death_chamber_ninja_meshes_motion_2_tracks_fields_5(death_chamber_ninja_meshes_motion_2_node_5_position_keys, NULL) },
    { death_chamber_ninja_meshes_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION death_chamber_ninja_meshes_motion_2 = {
#include "assets/stg25D/death_chamber_ninja_meshes_motion_2.inc"
    death_chamber_ninja_meshes_motion_2_fields_0(death_chamber_ninja_meshes_motion_2_tracks)
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_1[4] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_1.inc"
    { death_chamber_ninja_meshes_texture_names_1_fields_0(gunEnemyBodyTextureName) },
    { death_chamber_ninja_meshes_texture_names_1_fields_1(death_chamber_gun01_label_1) },
    { death_chamber_ninja_meshes_texture_names_1_fields_2(gunEnemyLogoTextureName) },
    { death_chamber_ninja_meshes_texture_names_1_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg25D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(death_chamber_ninja_meshes_texture_names_1)
};

Sint16 death_chamber_ninja_meshes_chunk_object_7_model_polygon_list[365] = {
ASSET_death_chamber_ninja_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream42 death_chamber_ninja_meshes_vertex_list_7 = {
ASSET_death_chamber_ninja_meshes_vertex_list_7
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_7_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_7_model.inc"
    death_chamber_ninja_meshes_chunk_object_7_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_7, death_chamber_ninja_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_7 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_7.inc"
    death_chamber_ninja_meshes_chunk_object_7_fields_0(&death_chamber_ninja_meshes_chunk_object_7_model, NULL, NULL)
};

Sint16 death_chamber_ninja_meshes_chunk_object_8_model_polygon_list[401] = {
ASSET_death_chamber_ninja_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream37 death_chamber_ninja_meshes_vertex_list_8 = {
ASSET_death_chamber_ninja_meshes_vertex_list_8
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_8_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_8_model.inc"
    death_chamber_ninja_meshes_chunk_object_8_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_8, death_chamber_ninja_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_8 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_8.inc"
    death_chamber_ninja_meshes_chunk_object_8_fields_0(&death_chamber_ninja_meshes_chunk_object_8_model, NULL, &death_chamber_ninja_meshes_chunk_object_7)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_9 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_9.inc"
    death_chamber_ninja_meshes_chunk_object_9_fields_0(NULL, NULL, &death_chamber_ninja_meshes_chunk_object_8)
};

Sint16 death_chamber_ninja_meshes_chunk_object_10_model_polygon_list[93] = {
ASSET_death_chamber_ninja_meshes_chunk_object_10_model_polygon_list
};

CnkNormalStream9 death_chamber_ninja_meshes_vertex_list_9 = {
ASSET_death_chamber_ninja_meshes_vertex_list_9
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_10_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_10_model.inc"
    death_chamber_ninja_meshes_chunk_object_10_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_9, death_chamber_ninja_meshes_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_10 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_10.inc"
    death_chamber_ninja_meshes_chunk_object_10_fields_0(&death_chamber_ninja_meshes_chunk_object_10_model, NULL, &death_chamber_ninja_meshes_chunk_object_9)
};

Sint16 death_chamber_ninja_meshes_chunk_object_11_model_polygon_list[275] = {
ASSET_death_chamber_ninja_meshes_chunk_object_11_model_polygon_list
};

CnkNormalStream24 death_chamber_ninja_meshes_vertex_list_10 = {
ASSET_death_chamber_ninja_meshes_vertex_list_10
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_11_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_11_model.inc"
    death_chamber_ninja_meshes_chunk_object_11_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_10, death_chamber_ninja_meshes_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_11 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_11.inc"
    death_chamber_ninja_meshes_chunk_object_11_fields_0(&death_chamber_ninja_meshes_chunk_object_11_model, NULL, &death_chamber_ninja_meshes_chunk_object_10)
};

Sint16 death_chamber_ninja_meshes_chunk_object_12_model_polygon_list[597] = {
ASSET_death_chamber_ninja_meshes_chunk_object_12_model_polygon_list
};

CnkNormalStream56 death_chamber_ninja_meshes_vertex_list_11 = {
ASSET_death_chamber_ninja_meshes_vertex_list_11
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_12_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_12_model.inc"
    death_chamber_ninja_meshes_chunk_object_12_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_11, death_chamber_ninja_meshes_chunk_object_12_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_12 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_12.inc"
    death_chamber_ninja_meshes_chunk_object_12_fields_0(&death_chamber_ninja_meshes_chunk_object_12_model, NULL, &death_chamber_ninja_meshes_chunk_object_11)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg25D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &death_chamber_ninja_meshes_chunk_object_12, NULL)
};

NJS_MKEY_A death_chamber_ninja_meshes_motion_3_node_3_rotation_keys[3] = {
ASSET_death_chamber_ninja_meshes_motion_3_node_3_rotation_keys
};

NJS_MKEY_F death_chamber_ninja_meshes_motion_3_node_6_position_keys[3] = {
ASSET_death_chamber_ninja_meshes_motion_3_node_6_position_keys
};

NJS_MDATA2 death_chamber_ninja_meshes_motion_3_tracks[7] = {
#include "assets/stg25D/death_chamber_ninja_meshes_motion_3_tracks.inc"
    { death_chamber_ninja_meshes_motion_3_tracks_fields_0(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_3_tracks_fields_1(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_3_tracks_fields_2(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_3_tracks_fields_3(NULL, death_chamber_ninja_meshes_motion_3_node_3_rotation_keys) },
    { death_chamber_ninja_meshes_motion_3_tracks_fields_4(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_3_tracks_fields_5(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_3_tracks_fields_6(death_chamber_ninja_meshes_motion_3_node_6_position_keys, NULL) },
};

NJS_MOTION death_chamber_ninja_meshes_motion_3 = {
#include "assets/stg25D/death_chamber_ninja_meshes_motion_3.inc"
    death_chamber_ninja_meshes_motion_3_fields_0(death_chamber_ninja_meshes_motion_3_tracks)
};

char death_chamber_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_2[2] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_2.inc"
    { death_chamber_ninja_meshes_texture_names_2_fields_0(gunEnemyBodyTextureName) },
    { death_chamber_ninja_meshes_texture_names_2_fields_1(death_chamber_sikake_01_128_label_5) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg25D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(death_chamber_ninja_meshes_texture_names_2)
};

Sint16 death_chamber_ninja_meshes_chunk_object_13_model_polygon_list[168] = {
ASSET_death_chamber_ninja_meshes_chunk_object_13_model_polygon_list
};

CnkNormalStream17 death_chamber_ninja_meshes_vertex_list_12 = {
ASSET_death_chamber_ninja_meshes_vertex_list_12
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_13_model = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_13_model.inc"
    death_chamber_ninja_meshes_chunk_object_13_model_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_12, death_chamber_ninja_meshes_chunk_object_13_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_ninja_meshes_chunk_object_13 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_object_13.inc"
    death_chamber_ninja_meshes_chunk_object_13_fields_0(&death_chamber_ninja_meshes_chunk_object_13_model, NULL, NULL)
};

Sint16 death_chamber_ninja_meshes_chunk_model_13_polygon_list[650] = {
ASSET_death_chamber_ninja_meshes_chunk_model_13_polygon_list
};

CnkNormalStream83 death_chamber_ninja_meshes_vertex_list_13 = {
ASSET_death_chamber_ninja_meshes_vertex_list_13
};

NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_model_13 = {
#include "assets/stg25D/death_chamber_ninja_meshes_chunk_model_13.inc"
    death_chamber_ninja_meshes_chunk_model_13_fields_0((Sint32*)&death_chamber_ninja_meshes_vertex_list_13, death_chamber_ninja_meshes_chunk_model_13_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg25D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&death_chamber_ninja_meshes_chunk_model_13, &death_chamber_ninja_meshes_chunk_object_13, NULL)
};

NJS_MKEY_F death_chamber_ninja_meshes_motion_4_node_1_position_keys[3] = {
ASSET_death_chamber_ninja_meshes_motion_4_node_1_position_keys
};

NJS_MDATA2 death_chamber_ninja_meshes_motion_4_tracks[2] = {
#include "assets/stg25D/death_chamber_ninja_meshes_motion_4_tracks.inc"
    { death_chamber_ninja_meshes_motion_4_tracks_fields_0(NULL, NULL) },
    { death_chamber_ninja_meshes_motion_4_tracks_fields_1(death_chamber_ninja_meshes_motion_4_node_1_position_keys, NULL) },
};

NJS_MOTION death_chamber_ninja_meshes_motion_4 = {
#include "assets/stg25D/death_chamber_ninja_meshes_motion_4.inc"
    death_chamber_ninja_meshes_motion_4_fields_0(death_chamber_ninja_meshes_motion_4_tracks)
};

char death_chamber_pika01_label[7] __attribute__((aligned(4))) = "pika01";

char death_chamber_pika02_label[7] __attribute__((aligned(4))) = "pika02";

char death_chamber_pika03_label[7] __attribute__((aligned(4))) = "pika03";

char death_chamber_pika04_label[7] __attribute__((aligned(4))) = "pika04";

char death_chamber_pika05_label[7] __attribute__((aligned(4))) = "pika05";

char death_chamber_pika06_label[7] __attribute__((aligned(4))) = "pika06";

char death_chamber_pika07_label[7] __attribute__((aligned(4))) = "pika07";

char death_chamber_pika08_label[7] __attribute__((aligned(4))) = "pika08";

char death_chamber_pika09_label[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_3[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_3.inc"
    { death_chamber_ninja_meshes_texture_names_3_fields_0(death_chamber_pika01_label) },
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_4[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_4.inc"
    { death_chamber_ninja_meshes_texture_names_4_fields_0(death_chamber_pika02_label) },
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_5[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_5.inc"
    { death_chamber_ninja_meshes_texture_names_5_fields_0(death_chamber_pika03_label) },
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_6[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_6.inc"
    { death_chamber_ninja_meshes_texture_names_6_fields_0(death_chamber_pika04_label) },
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_7[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_7.inc"
    { death_chamber_ninja_meshes_texture_names_7_fields_0(death_chamber_pika05_label) },
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_8[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_8.inc"
    { death_chamber_ninja_meshes_texture_names_8_fields_0(death_chamber_pika06_label) },
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_9[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_9.inc"
    { death_chamber_ninja_meshes_texture_names_9_fields_0(death_chamber_pika07_label) },
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_10[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_10.inc"
    { death_chamber_ninja_meshes_texture_names_10_fields_0(death_chamber_pika08_label) },
};

NJS_TEXNAME death_chamber_ninja_meshes_texture_names_11[1] = {
#include "assets/stg25D/death_chamber_ninja_meshes_texture_names_11.inc"
    { death_chamber_ninja_meshes_texture_names_11_fields_0(death_chamber_pika09_label) },
};

/* F003 effect texture, model, collision and motion records. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_8_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_10_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_11_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_7_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_12_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_object_13_model;
extern NJS_CNK_MODEL death_chamber_ninja_meshes_chunk_model_13;
extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION death_chamber_ninja_meshes_motion_3;
extern NJS_MOTION death_chamber_ninja_meshes_motion_1;
extern NJS_MOTION death_chamber_ninja_meshes_motion_2;
extern NJS_MOTION death_chamber_ninja_meshes_motion_4;

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg25D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(death_chamber_ninja_meshes_texture_names_3)
};

Sint16 death_chamber_ninja_meshes_signed_halfwords_1[498] = {
ASSET_death_chamber_ninja_meshes_signed_halfwords_1
};

CnkNormalStream66 death_chamber_ninja_meshes_vertex_list_14 = {
ASSET_death_chamber_ninja_meshes_vertex_list_14
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg25D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&death_chamber_ninja_meshes_vertex_list_14, death_chamber_ninja_meshes_signed_halfwords_1)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg25D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 death_chamber_ninja_meshes_signed_halfwords_2[342] = {
ASSET_death_chamber_ninja_meshes_signed_halfwords_2
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg25D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, death_chamber_ninja_meshes_signed_halfwords_2, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg25D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg25D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&death_chamber_ninja_meshes_chunk_object_2_model, &death_chamber_ninja_meshes_chunk_object_3_model, &death_chamber_ninja_meshes_chunk_object_4_model, &death_chamber_ninja_meshes_chunk_object_1_model, &death_chamber_ninja_meshes_chunk_object_5_model, &death_chamber_ninja_meshes_chunk_object_6_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg25D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&death_chamber_ninja_meshes_chunk_object_8_model, &death_chamber_ninja_meshes_chunk_object_10_model, &death_chamber_ninja_meshes_chunk_object_11_model, &death_chamber_ninja_meshes_chunk_object_7_model, &death_chamber_ninja_meshes_chunk_object_12_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg25D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&death_chamber_ninja_meshes_chunk_object_13_model, &death_chamber_ninja_meshes_chunk_model_13),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg25D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(death_chamber_ninja_meshes_texture_names_3) },
    { kumi_enemy_texture_list_05_fields_1(death_chamber_ninja_meshes_texture_names_4) },
    { kumi_enemy_texture_list_05_fields_2(death_chamber_ninja_meshes_texture_names_5) },
    { kumi_enemy_texture_list_05_fields_3(death_chamber_ninja_meshes_texture_names_6) },
    { kumi_enemy_texture_list_05_fields_4(death_chamber_ninja_meshes_texture_names_7) },
    { kumi_enemy_texture_list_05_fields_5(death_chamber_ninja_meshes_texture_names_8) },
    { kumi_enemy_texture_list_05_fields_6(death_chamber_ninja_meshes_texture_names_9) },
    { kumi_enemy_texture_list_05_fields_7(death_chamber_ninja_meshes_texture_names_10) },
    { kumi_enemy_texture_list_05_fields_8(death_chamber_ninja_meshes_texture_names_11) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg25D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&death_chamber_ninja_meshes_motion_3) },
    { kumi_enemy_resource_descriptor_02_fields_2(&death_chamber_ninja_meshes_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&death_chamber_ninja_meshes_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&death_chamber_ninja_meshes_motion_4) },
    { kumi_enemy_resource_descriptor_02_fields_5(&death_chamber_ninja_meshes_motion_4) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
