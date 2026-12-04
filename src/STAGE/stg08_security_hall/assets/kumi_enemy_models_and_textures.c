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





extern char gunEnemyBodyTextureName[];
extern char gunEnemyLogoTextureName[];
extern char gunEnemyNumberTextureName[];

char security_hall_gun01_label_4[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME security_hall_f003_texture_names[4] = {
#include "assets/stg08D/security_hall_f003_texture_names.inc"
    { security_hall_f003_texture_names_fields_0(gunEnemyBodyTextureName) },
    { security_hall_f003_texture_names_fields_1(security_hall_gun01_label_4) },
    { security_hall_f003_texture_names_fields_2(gunEnemyLogoTextureName) },
    { security_hall_f003_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg08D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(security_hall_f003_texture_names)
};

#include "assets/stg13D/chunk_models.inc"

#include <OBJECT/kumi_chunk_streams.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);

extern Sint16 shared_chunk_models_polygon_list_1[365];
extern CnkNormalStream42 shared_chunk_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_1;
extern Sint16 shared_chunk_models_polygon_list_2[457];
extern CnkNormalStream51 shared_chunk_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_2;
extern Sint16 shared_chunk_models_polygon_list_3[217];
extern CnkNormalStream25 shared_chunk_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_3;
extern Sint16 shared_chunk_models_polygon_list_4[275];
extern CnkNormalStream24 shared_chunk_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_4;
extern Sint16 shared_chunk_models_polygon_list_5[535];
extern CnkNormalStream49 shared_chunk_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_5;
extern Sint16 shared_chunk_models_polygon_list_6[93];
extern CnkNormalStream9 shared_chunk_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;

Sint16 shared_chunk_models_polygon_list_1[365] = {
ASSET_shared_chunk_models_polygon_list_1
};

CnkNormalStream42 shared_chunk_models_vertex_commands_1 = {
ASSET_shared_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_1 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_1.inc"
    shared_chunk_models_chunk_models_1_fields_0((Sint32*)&shared_chunk_models_vertex_commands_1, shared_chunk_models_polygon_list_1)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_1 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_1.inc"
    shared_chunk_models_chunk_objects_1_fields_0(&shared_chunk_models_chunk_models_1, NULL, NULL)
};

Sint16 shared_chunk_models_polygon_list_2[457] = {
ASSET_shared_chunk_models_polygon_list_2
};

CnkNormalStream51 shared_chunk_models_vertex_commands_2 = {
ASSET_shared_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_2 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_2.inc"
    shared_chunk_models_chunk_models_2_fields_0((Sint32*)&shared_chunk_models_vertex_commands_2, shared_chunk_models_polygon_list_2)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_2 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_2.inc"
    shared_chunk_models_chunk_objects_2_fields_0(&shared_chunk_models_chunk_models_2, NULL, &shared_chunk_models_chunk_objects_1)
};

Sint16 shared_chunk_models_polygon_list_3[217] = {
ASSET_shared_chunk_models_polygon_list_3
};

CnkNormalStream25 shared_chunk_models_vertex_commands_3 = {
ASSET_shared_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_3 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_3.inc"
    shared_chunk_models_chunk_models_3_fields_0((Sint32*)&shared_chunk_models_vertex_commands_3, shared_chunk_models_polygon_list_3)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_3 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_3.inc"
    shared_chunk_models_chunk_objects_3_fields_0(&shared_chunk_models_chunk_models_3, NULL, &shared_chunk_models_chunk_objects_2)
};

Sint16 shared_chunk_models_polygon_list_4[275] = {
ASSET_shared_chunk_models_polygon_list_4
};

CnkNormalStream24 shared_chunk_models_vertex_commands_4 = {
ASSET_shared_chunk_models_vertex_commands_4
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_4 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_4.inc"
    shared_chunk_models_chunk_models_4_fields_0((Sint32*)&shared_chunk_models_vertex_commands_4, shared_chunk_models_polygon_list_4)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_4 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_4.inc"
    shared_chunk_models_chunk_objects_4_fields_0(&shared_chunk_models_chunk_models_4, NULL, &shared_chunk_models_chunk_objects_3)
};

Sint16 shared_chunk_models_polygon_list_5[535] = {
ASSET_shared_chunk_models_polygon_list_5
};

CnkNormalStream49 shared_chunk_models_vertex_commands_5 = {
ASSET_shared_chunk_models_vertex_commands_5
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_5 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_5.inc"
    shared_chunk_models_chunk_models_5_fields_0((Sint32*)&shared_chunk_models_vertex_commands_5, shared_chunk_models_polygon_list_5)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_5 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_5.inc"
    shared_chunk_models_chunk_objects_5_fields_0(&shared_chunk_models_chunk_models_5, NULL, &shared_chunk_models_chunk_objects_4)
};

Sint16 shared_chunk_models_polygon_list_6[93] = {
ASSET_shared_chunk_models_polygon_list_6
};

CnkNormalStream9 shared_chunk_models_vertex_commands_6 = {
ASSET_shared_chunk_models_vertex_commands_6
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_6 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_6.inc"
    shared_chunk_models_chunk_models_6_fields_0((Sint32*)&shared_chunk_models_vertex_commands_6, shared_chunk_models_polygon_list_6)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_6.inc"
    shared_chunk_models_chunk_objects_6_fields_0(&shared_chunk_models_chunk_models_6, NULL, &shared_chunk_models_chunk_objects_5)
};

#include "assets/stg08D/kumi_variant_texture.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char gunEnemyBodyTextureName[9];
extern char security_hall_gun01_label_4[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg08D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A security_hall_kumi_variant_texture_models_motion_1_node_1_rotation_keys[3] = {
ASSET_security_hall_kumi_variant_texture_models_motion_1_node_1_rotation_keys
};

NJS_MKEY_F security_hall_kumi_variant_texture_models_motion_1_node_6_position_keys[3] = {
ASSET_security_hall_kumi_variant_texture_models_motion_1_node_6_position_keys
};

NJS_MDATA2 security_hall_kumi_variant_texture_models_motion_1_tracks[7] = {
#include "assets/stg08D/security_hall_kumi_variant_texture_models_motion_1_tracks.inc"
    { security_hall_kumi_variant_texture_models_motion_1_tracks_fields_0(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_1_tracks_fields_1(NULL, security_hall_kumi_variant_texture_models_motion_1_node_1_rotation_keys) },
    { security_hall_kumi_variant_texture_models_motion_1_tracks_fields_2(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_1_tracks_fields_3(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_1_tracks_fields_4(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_1_tracks_fields_5(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_1_tracks_fields_6(security_hall_kumi_variant_texture_models_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION security_hall_kumi_variant_texture_models_motion_1 = {
#include "assets/stg08D/security_hall_kumi_variant_texture_models_motion_1.inc"
    security_hall_kumi_variant_texture_models_motion_1_fields_0(security_hall_kumi_variant_texture_models_motion_1_tracks)
};

NJS_MKEY_F security_hall_kumi_variant_texture_models_motion_2_node_4_position_keys[5] = {
ASSET_security_hall_kumi_variant_texture_models_motion_2_node_4_position_keys
};

NJS_MKEY_F security_hall_kumi_variant_texture_models_motion_2_node_5_position_keys[5] = {
ASSET_security_hall_kumi_variant_texture_models_motion_2_node_5_position_keys
};

NJS_MDATA2 security_hall_kumi_variant_texture_models_motion_2_tracks[7] = {
#include "assets/stg08D/security_hall_kumi_variant_texture_models_motion_2_tracks.inc"
    { security_hall_kumi_variant_texture_models_motion_2_tracks_fields_0(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_2_tracks_fields_1(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_2_tracks_fields_2(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_2_tracks_fields_3(NULL, NULL) },
    { security_hall_kumi_variant_texture_models_motion_2_tracks_fields_4(security_hall_kumi_variant_texture_models_motion_2_node_4_position_keys, NULL) },
    { security_hall_kumi_variant_texture_models_motion_2_tracks_fields_5(security_hall_kumi_variant_texture_models_motion_2_node_5_position_keys, NULL) },
    { security_hall_kumi_variant_texture_models_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION security_hall_kumi_variant_texture_models_motion_2 = {
#include "assets/stg08D/security_hall_kumi_variant_texture_models_motion_2.inc"
    security_hall_kumi_variant_texture_models_motion_2_fields_0(security_hall_kumi_variant_texture_models_motion_2_tracks)
};

NJS_TEXNAME security_hall_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg08D/security_hall_kumi_variant_texture_models_texture_names.inc"
    { security_hall_kumi_variant_texture_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { security_hall_kumi_variant_texture_models_texture_names_fields_1(security_hall_gun01_label_4) },
    { security_hall_kumi_variant_texture_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { security_hall_kumi_variant_texture_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg08D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(security_hall_kumi_variant_texture_models_texture_names)
};

#include "assets/stg08D/object_meshes.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

#include "samt/core.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"



#define CNK_MATERIAL(kind, source, destination, words) (Sint16)((kind)|(source)|(destination)), (Sint16)(words)

#define CNK_DIFFUSE(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))

#define CNK_AMBIENT(noop,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((noop)<<8)|(r))

#define CNK_SPECULAR(exponent,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((exponent)<<8)|(r))

#define CNK_TEXTURE(state,filter,sample,id) (Sint16)(NJD_CT_TID|(state)), (Sint16)((filter)|(sample)|(id))

#define CNK_STRIPS(kind,state,words,count) (Sint16)((kind)|(state)), (Sint16)(words), (Sint16)(count)

#define CNK_STRIP_LENGTH(count,negative) (Sint16)((negative)?-(count):(count))

#define CNK_INDEX_UV(index,u,v) (Sint16)(index), (Sint16)(u), (Sint16)(v)

#define CNK_RETAINED_ALIGN16 (Sint16)0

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

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalVertexList66;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[17];
} UVStrip17;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[30];
} UVStrip30;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} UvStripProgram14;

extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern Sint16 KumiEnemyObject03Child6PolygonList[365];
extern NJS_CNK_OBJECT KumiEnemyObject03Child6ChunkObject;
extern Sint16 KumiEnemyObject03Child5PolygonList[401];
extern NJS_CNK_OBJECT KumiEnemyObject03Child5ChunkObject;
extern NJS_CNK_OBJECT KumiEnemyObject03Child4ChunkObject;
extern Sint16 KumiEnemyObject03Child3PolygonList[93];
extern NJS_CNK_OBJECT KumiEnemyObject03Child3ChunkObject;
extern Sint16 KumiEnemyObject03Child2PolygonList[275];
extern NJS_CNK_OBJECT KumiEnemyObject03Child2ChunkObject;
extern Sint16 KumiEnemyObject03Child1PolygonList[597];
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_MOTION security_hall_kumi_variant_texture_models_motion_1;
extern NJS_MOTION security_hall_kumi_variant_texture_models_motion_2;
extern char gunEnemyBodyTextureName[9];
extern char white_jungle_gun_logo001_texture_name[12];
extern char white_jungle_gun_num01_texture_name[10];
extern NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[366];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_1;
extern Sint16 kumi_enemy_signed_halfword_02[172];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_2;
extern Sint16 kumi_enemy_signed_halfword_03[276];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_3;
extern Sint16 kumi_enemy_halfword_values_01[536];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_4;
extern Sint16 kumi_enemy_halfword_values_02[94];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_5;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A white_jungle_enemy_motion_models_motion_1_node_1_rotation_keys[3];
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_1_node_5_position_keys[3];
extern NJS_MDATA2 white_jungle_enemy_motion_models_motion_1_tracks[6];
extern char white_jungle_gun01_label_2[6];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_1[4];
extern NJS_TEXLIST kumi_enemy_texture_list_01;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_6_model_polygon_list[366];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_6;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_7_model_polygon_list[458];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_7;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_8_model_polygon_list[218];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_8;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_9_model_polygon_list[276];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_9;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_10_model_polygon_list[536];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_10;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_11_model_polygon_list[94];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_11;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_MKEY_A white_jungle_enemy_motion_models_motion_2_node_1_rotation_keys[3];
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_2_node_6_position_keys[3];
extern NJS_MDATA2 white_jungle_enemy_motion_models_motion_2_tracks[7];
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_3_node_4_position_keys[5];
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_3_node_5_position_keys[5];
extern NJS_MDATA2 white_jungle_enemy_motion_models_motion_3_tracks[7];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_2[4];
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_12_model_polygon_list[366];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_12;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_13_model_polygon_list[402];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_13;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_14;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_15_model_polygon_list[94];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_15;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_16_model_polygon_list[276];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_16;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_17_model_polygon_list[598];
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A security_hall_object_meshes_motion_1_node_3_rotation_keys[3];
extern NJS_MKEY_F security_hall_object_meshes_motion_1_node_6_position_keys[3];
extern NJS_MDATA2 security_hall_object_meshes_motion_1_tracks[7];
extern NJS_MOTION security_hall_object_meshes_motion_1;
extern char security_hall_sikake_01_128_label_7[14];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_1[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern Sint16 security_hall_object_meshes_chunk_object_model_polygon_list[168];
extern CnkNormalStream17 security_hall_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL security_hall_object_meshes_chunk_object_model;
extern NJS_CNK_OBJECT security_hall_object_meshes_chunk_object;
extern Sint16 security_hall_object_meshes_chunk_model_2_polygon_list[650];
extern CnkNormalStream83 security_hall_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL security_hall_object_meshes_chunk_model_2;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_04;
extern NJS_MKEY_F security_hall_object_meshes_motion_2_node_1_position_keys[3];
extern NJS_MDATA2 security_hall_object_meshes_motion_2_tracks[2];
extern NJS_MOTION security_hall_object_meshes_motion_2;
extern char security_hall_pika01_label[7];
extern char security_hall_pika02_label[7];
extern char security_hall_pika03_label[7];
extern char security_hall_pika04_label[7];
extern char security_hall_pika05_label[7];
extern char security_hall_pika06_label[7];
extern char security_hall_pika07_label[7];
extern char security_hall_pika08_label[7];
extern char security_hall_pika09_label[7];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_2[1];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_3[1];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_4[1];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_5[1];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_6[1];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_7[1];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_8[1];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_9[1];
extern NJS_TEXNAME security_hall_object_meshes_texture_names_10[1];
extern Sint16 security_hall_object_meshes_signed_halfwords[];
extern CnkNormalVertexList66 security_hall_object_meshes_cnk_normal_vertex_list66_records;
extern NJS_CNK_MODEL kumi_enemy_chunk_model;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_05;

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg08D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A security_hall_object_meshes_motion_1_node_3_rotation_keys[3] = {
ASSET_security_hall_object_meshes_motion_1_node_3_rotation_keys
};

NJS_MKEY_F security_hall_object_meshes_motion_1_node_6_position_keys[3] = {
ASSET_security_hall_object_meshes_motion_1_node_6_position_keys
};

NJS_MDATA2 security_hall_object_meshes_motion_1_tracks[7] = {
#include "assets/stg08D/security_hall_object_meshes_motion_1_tracks.inc"
    { security_hall_object_meshes_motion_1_tracks_fields_0(NULL, NULL) },
    { security_hall_object_meshes_motion_1_tracks_fields_1(NULL, NULL) },
    { security_hall_object_meshes_motion_1_tracks_fields_2(NULL, NULL) },
    { security_hall_object_meshes_motion_1_tracks_fields_3(NULL, security_hall_object_meshes_motion_1_node_3_rotation_keys) },
    { security_hall_object_meshes_motion_1_tracks_fields_4(NULL, NULL) },
    { security_hall_object_meshes_motion_1_tracks_fields_5(NULL, NULL) },
    { security_hall_object_meshes_motion_1_tracks_fields_6(security_hall_object_meshes_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION security_hall_object_meshes_motion_1 = {
#include "assets/stg08D/security_hall_object_meshes_motion_1.inc"
    security_hall_object_meshes_motion_1_fields_0(security_hall_object_meshes_motion_1_tracks)
};

char security_hall_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME security_hall_object_meshes_texture_names_1[2] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_1.inc"
    { security_hall_object_meshes_texture_names_1_fields_0(gunEnemyBodyTextureName) },
    { security_hall_object_meshes_texture_names_1_fields_1(security_hall_sikake_01_128_label_7) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg08D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(security_hall_object_meshes_texture_names_1)
};

Sint16 security_hall_object_meshes_chunk_object_model_polygon_list[168] = {
ASSET_security_hall_object_meshes_chunk_object_model_polygon_list
};

CnkNormalStream17 security_hall_object_meshes_vertex_list_1 = {
ASSET_security_hall_object_meshes_vertex_list_1
};

NJS_CNK_MODEL security_hall_object_meshes_chunk_object_model = {
#include "assets/stg08D/security_hall_object_meshes_chunk_object_model.inc"
    security_hall_object_meshes_chunk_object_model_fields_0((Sint32*)&security_hall_object_meshes_vertex_list_1, security_hall_object_meshes_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_object_meshes_chunk_object = {
#include "assets/stg08D/security_hall_object_meshes_chunk_object.inc"
    security_hall_object_meshes_chunk_object_fields_0(&security_hall_object_meshes_chunk_object_model, NULL, NULL)
};

Sint16 security_hall_object_meshes_chunk_model_2_polygon_list[650] = {
ASSET_security_hall_object_meshes_chunk_model_2_polygon_list
};

CnkNormalStream83 security_hall_object_meshes_vertex_list_2 = {
ASSET_security_hall_object_meshes_vertex_list_2
};

NJS_CNK_MODEL security_hall_object_meshes_chunk_model_2 = {
#include "assets/stg08D/security_hall_object_meshes_chunk_model_2.inc"
    security_hall_object_meshes_chunk_model_2_fields_0((Sint32*)&security_hall_object_meshes_vertex_list_2, security_hall_object_meshes_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg08D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&security_hall_object_meshes_chunk_model_2, &security_hall_object_meshes_chunk_object, NULL)
};

NJS_MKEY_F security_hall_object_meshes_motion_2_node_1_position_keys[3] = {
ASSET_security_hall_object_meshes_motion_2_node_1_position_keys
};

NJS_MDATA2 security_hall_object_meshes_motion_2_tracks[2] = {
#include "assets/stg08D/security_hall_object_meshes_motion_2_tracks.inc"
    { security_hall_object_meshes_motion_2_tracks_fields_0(NULL, NULL) },
    { security_hall_object_meshes_motion_2_tracks_fields_1(security_hall_object_meshes_motion_2_node_1_position_keys, NULL) },
};

NJS_MOTION security_hall_object_meshes_motion_2 = {
#include "assets/stg08D/security_hall_object_meshes_motion_2.inc"
    security_hall_object_meshes_motion_2_fields_0(security_hall_object_meshes_motion_2_tracks)
};

char security_hall_pika01_label[7] __attribute__((aligned(4))) = "pika01";

char security_hall_pika02_label[7] __attribute__((aligned(4))) = "pika02";

char security_hall_pika03_label[7] __attribute__((aligned(4))) = "pika03";

char security_hall_pika04_label[7] __attribute__((aligned(4))) = "pika04";

char security_hall_pika05_label[7] __attribute__((aligned(4))) = "pika05";

char security_hall_pika06_label[7] __attribute__((aligned(4))) = "pika06";

char security_hall_pika07_label[7] __attribute__((aligned(4))) = "pika07";

char security_hall_pika08_label[7] __attribute__((aligned(4))) = "pika08";

char security_hall_pika09_label[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME security_hall_object_meshes_texture_names_2[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_2.inc"
    { security_hall_object_meshes_texture_names_2_fields_0(security_hall_pika01_label) },
};

NJS_TEXNAME security_hall_object_meshes_texture_names_3[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_3.inc"
    { security_hall_object_meshes_texture_names_3_fields_0(security_hall_pika02_label) },
};

NJS_TEXNAME security_hall_object_meshes_texture_names_4[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_4.inc"
    { security_hall_object_meshes_texture_names_4_fields_0(security_hall_pika03_label) },
};

NJS_TEXNAME security_hall_object_meshes_texture_names_5[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_5.inc"
    { security_hall_object_meshes_texture_names_5_fields_0(security_hall_pika04_label) },
};

NJS_TEXNAME security_hall_object_meshes_texture_names_6[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_6.inc"
    { security_hall_object_meshes_texture_names_6_fields_0(security_hall_pika05_label) },
};

NJS_TEXNAME security_hall_object_meshes_texture_names_7[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_7.inc"
    { security_hall_object_meshes_texture_names_7_fields_0(security_hall_pika06_label) },
};

NJS_TEXNAME security_hall_object_meshes_texture_names_8[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_8.inc"
    { security_hall_object_meshes_texture_names_8_fields_0(security_hall_pika07_label) },
};

NJS_TEXNAME security_hall_object_meshes_texture_names_9[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_9.inc"
    { security_hall_object_meshes_texture_names_9_fields_0(security_hall_pika08_label) },
};

NJS_TEXNAME security_hall_object_meshes_texture_names_10[1] = {
#include "assets/stg08D/security_hall_object_meshes_texture_names_10.inc"
    { security_hall_object_meshes_texture_names_10_fields_0(security_hall_pika09_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg08D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(security_hall_object_meshes_texture_names_2)
};

Sint16 security_hall_object_meshes_signed_halfwords[498] = {
ASSET_security_hall_object_meshes_signed_halfwords
};

CnkNormalVertexList66 security_hall_object_meshes_cnk_normal_vertex_list66_records = {
ASSET_security_hall_object_meshes_cnk_normal_vertex_list66_records
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg08D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&security_hall_object_meshes_cnk_normal_vertex_list66_records, security_hall_object_meshes_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg08D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

UvStripProgram14 security_hall_object_meshes_uv_strip_program14_records = {
ASSET_security_hall_object_meshes_uv_strip_program14_records
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg08D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, &security_hall_object_meshes_uv_strip_program14_records.stripnum, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg08D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg08D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg08D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg08D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&security_hall_object_meshes_chunk_object_model, &security_hall_object_meshes_chunk_model_2),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg08D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(security_hall_object_meshes_texture_names_2) },
    { kumi_enemy_texture_list_05_fields_1(security_hall_object_meshes_texture_names_3) },
    { kumi_enemy_texture_list_05_fields_2(security_hall_object_meshes_texture_names_4) },
    { kumi_enemy_texture_list_05_fields_3(security_hall_object_meshes_texture_names_5) },
    { kumi_enemy_texture_list_05_fields_4(security_hall_object_meshes_texture_names_6) },
    { kumi_enemy_texture_list_05_fields_5(security_hall_object_meshes_texture_names_7) },
    { kumi_enemy_texture_list_05_fields_6(security_hall_object_meshes_texture_names_8) },
    { kumi_enemy_texture_list_05_fields_7(security_hall_object_meshes_texture_names_9) },
    { kumi_enemy_texture_list_05_fields_8(security_hall_object_meshes_texture_names_10) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg08D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&security_hall_object_meshes_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_2(&security_hall_kumi_variant_texture_models_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&security_hall_kumi_variant_texture_models_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&security_hall_object_meshes_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_5(&security_hall_object_meshes_motion_2) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";

char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";

char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";

char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";

char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
