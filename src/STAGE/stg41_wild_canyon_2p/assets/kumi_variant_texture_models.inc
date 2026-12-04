#include <OBJECT/kumi_chunk_streams.h>

#include <MAIN/chunk_texture_animation.h>
#include "assets/stg41D/kumi_variant_texture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char gunEnemyBodyTextureName[9];
extern char wild_canyon_2p_kumi_texture_names_gun01_name[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg41D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A wild_canyon_2p_kumi_variant_texture_models_angle_keys[3] = {
ASSET_wild_canyon_2p_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F wild_canyon_2p_kumi_variant_texture_models_vector_keys_01[3] = {
ASSET_wild_canyon_2p_kumi_variant_texture_models_vector_keys_01
};

NJS_MDATA2 wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks[7] = {
#include "assets/stg41D/wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks.inc"
    { wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks_fields_0(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks_fields_1(NULL, wild_canyon_2p_kumi_variant_texture_models_angle_keys) },
    { wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks_fields_2(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks_fields_3(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks_fields_4(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks_fields_5(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks_fields_6(wild_canyon_2p_kumi_variant_texture_models_vector_keys_01, NULL) },
};

NJS_MOTION wild_canyon_2p_kumi_variant_texture_models_motion_01 = {
#include "assets/stg41D/wild_canyon_2p_kumi_variant_texture_models_motion_01.inc"
    wild_canyon_2p_kumi_variant_texture_models_motion_01_fields_0(wild_canyon_2p_kumi_variant_texture_models_01_motion_tracks)
};

NJS_MKEY_F wild_canyon_2p_kumi_variant_texture_models_vector_keys_02[5] = {
ASSET_wild_canyon_2p_kumi_variant_texture_models_vector_keys_02
};

NJS_MKEY_F wild_canyon_2p_kumi_variant_texture_models_vector_keys_03[5] = {
ASSET_wild_canyon_2p_kumi_variant_texture_models_vector_keys_03
};

NJS_MDATA2 wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks[7] = {
#include "assets/stg41D/wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks.inc"
    { wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks_fields_0(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks_fields_1(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks_fields_2(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks_fields_3(NULL, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks_fields_4(wild_canyon_2p_kumi_variant_texture_models_vector_keys_02, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks_fields_5(wild_canyon_2p_kumi_variant_texture_models_vector_keys_03, NULL) },
    { wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION wild_canyon_2p_kumi_variant_texture_models_motion_02 = {
#include "assets/stg41D/wild_canyon_2p_kumi_variant_texture_models_motion_02.inc"
    wild_canyon_2p_kumi_variant_texture_models_motion_02_fields_0(wild_canyon_2p_kumi_variant_texture_models_02_motion_tracks)
};

NJS_TEXNAME wild_canyon_2p_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg41D/wild_canyon_2p_kumi_variant_texture_models_texture_names.inc"
    { wild_canyon_2p_kumi_variant_texture_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { wild_canyon_2p_kumi_variant_texture_models_texture_names_fields_1(wild_canyon_2p_kumi_texture_names_gun01_name) },
    { wild_canyon_2p_kumi_variant_texture_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { wild_canyon_2p_kumi_variant_texture_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg41D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(wild_canyon_2p_kumi_variant_texture_models_texture_names)
};

#include "assets/stg41D/kumi_variant_texture_models_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);
extern Sint16 KumiEnemyObject03Child6PolygonList[365];
extern CnkNormalStream42 KumiEnemyObject03Child6VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child6ChunkObject;
extern Sint16 KumiEnemyObject03Child5PolygonList[401];
extern CnkNormalStream37 KumiEnemyObject03Child5VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child5ChunkObject;
extern NJS_CNK_OBJECT KumiEnemyObject03Child4ChunkObject;
extern Sint16 KumiEnemyObject03Child3PolygonList[93];
extern CnkNormalStream9 KumiEnemyObject03Child3VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child3ChunkObject;
extern Sint16 KumiEnemyObject03Child2PolygonList[275];
extern CnkNormalStream24 KumiEnemyObject03Child2VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child2ChunkObject;
extern Sint16 KumiEnemyObject03Child1PolygonList[597];
extern CnkNormalStream56 KumiEnemyObject03Child1VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;

Sint16 KumiEnemyObject03Child6PolygonList[365] = {
ASSET_shared_object_meshes_polygon_list_copy_1
};

CnkNormalStream42 KumiEnemyObject03Child6VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_1
};

NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel = {
#include "assets/stg41D/shared_object_meshes_chunk_models_copy_1.inc"
    shared_object_meshes_chunk_models_copy_1_fields_0((Sint32*)&KumiEnemyObject03Child6VertexCommands, KumiEnemyObject03Child6PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child6ChunkObject = {
#include "assets/stg41D/shared_object_meshes_chunk_objects_copy_1.inc"
    shared_object_meshes_chunk_objects_copy_1_fields_0(&KumiEnemyObject03Child6ChunkModel, NULL, NULL)
};

Sint16 KumiEnemyObject03Child5PolygonList[401] = {
ASSET_shared_object_meshes_polygon_list_copy_2
};

CnkNormalStream37 KumiEnemyObject03Child5VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_2
};

NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel = {
#include "assets/stg41D/shared_object_meshes_chunk_models_copy_2.inc"
    shared_object_meshes_chunk_models_copy_2_fields_0((Sint32*)&KumiEnemyObject03Child5VertexCommands, KumiEnemyObject03Child5PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child5ChunkObject = {
#include "assets/stg41D/shared_object_meshes_chunk_objects_copy_2.inc"
    shared_object_meshes_chunk_objects_copy_2_fields_0(&KumiEnemyObject03Child5ChunkModel, NULL, &KumiEnemyObject03Child6ChunkObject)
};

NJS_CNK_OBJECT KumiEnemyObject03Child4ChunkObject = {
#include "assets/stg41D/shared_object_meshes_chunk_objects_copy_3.inc"
    shared_object_meshes_chunk_objects_copy_3_fields_0(NULL, NULL, &KumiEnemyObject03Child5ChunkObject)
};

Sint16 KumiEnemyObject03Child3PolygonList[93] = {
ASSET_shared_object_meshes_polygon_list_copy_3
};

CnkNormalStream9 KumiEnemyObject03Child3VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_3
};

NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel = {
#include "assets/stg41D/shared_object_meshes_chunk_models_copy_3.inc"
    shared_object_meshes_chunk_models_copy_3_fields_0((Sint32*)&KumiEnemyObject03Child3VertexCommands, KumiEnemyObject03Child3PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child3ChunkObject = {
#include "assets/stg41D/shared_object_meshes_chunk_objects_copy_4.inc"
    shared_object_meshes_chunk_objects_copy_4_fields_0(&KumiEnemyObject03Child3ChunkModel, NULL, &KumiEnemyObject03Child4ChunkObject)
};

Sint16 KumiEnemyObject03Child2PolygonList[275] = {
ASSET_shared_object_meshes_polygon_list_copy_4
};

CnkNormalStream24 KumiEnemyObject03Child2VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_4
};

NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel = {
#include "assets/stg41D/shared_object_meshes_chunk_models_copy_4.inc"
    shared_object_meshes_chunk_models_copy_4_fields_0((Sint32*)&KumiEnemyObject03Child2VertexCommands, KumiEnemyObject03Child2PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child2ChunkObject = {
#include "assets/stg41D/shared_object_meshes_chunk_objects_copy_5.inc"
    shared_object_meshes_chunk_objects_copy_5_fields_0(&KumiEnemyObject03Child2ChunkModel, NULL, &KumiEnemyObject03Child3ChunkObject)
};

Sint16 KumiEnemyObject03Child1PolygonList[597] = {
ASSET_shared_object_meshes_polygon_list_copy_5
};

CnkNormalStream56 KumiEnemyObject03Child1VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_5
};

NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel = {
#include "assets/stg41D/shared_object_meshes_chunk_models_copy_5.inc"
    shared_object_meshes_chunk_models_copy_5_fields_0((Sint32*)&KumiEnemyObject03Child1VertexCommands, KumiEnemyObject03Child1PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject = {
#include "assets/stg41D/shared_object_meshes_chunk_objects_copy_6.inc"
    shared_object_meshes_chunk_objects_copy_6_fields_0(&KumiEnemyObject03Child1ChunkModel, NULL, &KumiEnemyObject03Child2ChunkObject)
};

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
extern NJS_MOTION wild_canyon_2p_kumi_variant_texture_models_motion_01;
extern NJS_MOTION wild_canyon_2p_kumi_variant_texture_models_motion_02;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern char gunEnemyBodyTextureName[9];
extern char white_jungle_gun_logo001_texture_name[12];
extern char white_jungle_gun_num01_texture_name[10];
extern NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_1;
extern Sint16 kumi_enemy_signed_halfword_02[];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_2;
extern Sint16 kumi_enemy_signed_halfword_03[];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_3;
extern Sint16 kumi_enemy_halfword_values_01[];
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_4;
extern Sint16 kumi_enemy_halfword_values_02[];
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
extern NJS_MKEY_A wild_canyon_2p_object_meshes_angle_keys[3];
extern NJS_MKEY_F wild_canyon_2p_object_meshes_vector_keys_01[3];
extern NJS_MDATA2 wild_canyon_2p_object_meshes_01_motion_tracks[7];
extern NJS_MOTION wild_canyon_2p_object_meshes_motion_01;
extern char wild_canyon_2p_object_meshes_sikake_01_128_name[14];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_01[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern Sint16 wild_canyon_2p_object_meshes_model_polygons[168];
extern CnkNormalStream17 wild_canyon_2p_object_meshes_01_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_object_meshes_model;
extern NJS_CNK_OBJECT wild_canyon_2p_object_meshes_object;
extern Sint16 wild_canyon_2p_object_meshes_polygons[650];
extern CnkNormalStream83 wild_canyon_2p_object_meshes_02_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_object_meshes_model_01;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_04;
extern NJS_MKEY_F wild_canyon_2p_object_meshes_vector_keys_02[3];
extern NJS_MDATA2 wild_canyon_2p_object_meshes_02_motion_tracks[2];
extern NJS_MOTION wild_canyon_2p_object_meshes_motion_02;
extern char wild_canyon_2p_object_meshes_pika01_name[7];
extern char wild_canyon_2p_object_meshes_pika02_name[7];
extern char wild_canyon_2p_object_meshes_pika03_name[7];
extern char wild_canyon_2p_object_meshes_pika04_name[7];
extern char wild_canyon_2p_object_meshes_pika05_name[7];
extern char wild_canyon_2p_object_meshes_pika06_name[7];
extern char wild_canyon_2p_object_meshes_pika07_name[7];
extern char wild_canyon_2p_object_meshes_pika08_name[7];
extern char wild_canyon_2p_object_meshes_pika09_name[7];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_02[1];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_03[1];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_04[1];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_05[1];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_06[1];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_07[1];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_08[1];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_09[1];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_10[1];
extern Sint16 wild_canyon_2p_kumi_enemy_chunk_model_polygon_commands[];
extern CnkNormalVertexList66 wild_canyon_2p_object_meshes_cnk_normal_vertex_list66;
extern NJS_CNK_MODEL kumi_enemy_chunk_model;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_05;

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg41D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A wild_canyon_2p_object_meshes_angle_keys[3] = {
ASSET_wild_canyon_2p_object_meshes_angle_keys
};

NJS_MKEY_F wild_canyon_2p_object_meshes_vector_keys_01[3] = {
ASSET_wild_canyon_2p_object_meshes_vector_keys_01
};

NJS_MDATA2 wild_canyon_2p_object_meshes_01_motion_tracks[7] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_01_motion_tracks.inc"
    { wild_canyon_2p_object_meshes_01_motion_tracks_fields_0(NULL, NULL) },
    { wild_canyon_2p_object_meshes_01_motion_tracks_fields_1(NULL, NULL) },
    { wild_canyon_2p_object_meshes_01_motion_tracks_fields_2(NULL, NULL) },
    { wild_canyon_2p_object_meshes_01_motion_tracks_fields_3(NULL, wild_canyon_2p_object_meshes_angle_keys) },
    { wild_canyon_2p_object_meshes_01_motion_tracks_fields_4(NULL, NULL) },
    { wild_canyon_2p_object_meshes_01_motion_tracks_fields_5(NULL, NULL) },
    { wild_canyon_2p_object_meshes_01_motion_tracks_fields_6(wild_canyon_2p_object_meshes_vector_keys_01, NULL) },
};

NJS_MOTION wild_canyon_2p_object_meshes_motion_01 = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_motion_01.inc"
    wild_canyon_2p_object_meshes_motion_01_fields_0(wild_canyon_2p_object_meshes_01_motion_tracks)
};

char wild_canyon_2p_object_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_01[2] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_01.inc"
    { wild_canyon_2p_object_meshes_texture_names_01_fields_0(gunEnemyBodyTextureName) },
    { wild_canyon_2p_object_meshes_texture_names_01_fields_1(wild_canyon_2p_object_meshes_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg41D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(wild_canyon_2p_object_meshes_texture_names_01)
};

Sint16 wild_canyon_2p_object_meshes_model_polygons[168] = {
ASSET_wild_canyon_2p_object_meshes_model_polygons
};

CnkNormalStream17 wild_canyon_2p_object_meshes_01_vertices = {
ASSET_wild_canyon_2p_object_meshes_01_vertices
};

NJS_CNK_MODEL wild_canyon_2p_object_meshes_model = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_model.inc"
    wild_canyon_2p_object_meshes_model_fields_0((Sint32*)&wild_canyon_2p_object_meshes_01_vertices, wild_canyon_2p_object_meshes_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_2p_object_meshes_object = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_object.inc"
    wild_canyon_2p_object_meshes_object_fields_0(&wild_canyon_2p_object_meshes_model, NULL, NULL)
};

Sint16 wild_canyon_2p_object_meshes_polygons[650] = {
ASSET_wild_canyon_2p_object_meshes_polygons
};

CnkNormalStream83 wild_canyon_2p_object_meshes_02_vertices = {
ASSET_wild_canyon_2p_object_meshes_02_vertices
};

NJS_CNK_MODEL wild_canyon_2p_object_meshes_model_01 = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_model_01.inc"
    wild_canyon_2p_object_meshes_model_01_fields_0((Sint32*)&wild_canyon_2p_object_meshes_02_vertices, wild_canyon_2p_object_meshes_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg41D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&wild_canyon_2p_object_meshes_model_01, &wild_canyon_2p_object_meshes_object, NULL)
};

NJS_MKEY_F wild_canyon_2p_object_meshes_vector_keys_02[3] = {
ASSET_wild_canyon_2p_object_meshes_vector_keys_02
};

NJS_MDATA2 wild_canyon_2p_object_meshes_02_motion_tracks[2] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_02_motion_tracks.inc"
    { wild_canyon_2p_object_meshes_02_motion_tracks_fields_0(NULL, NULL) },
    { wild_canyon_2p_object_meshes_02_motion_tracks_fields_1(wild_canyon_2p_object_meshes_vector_keys_02, NULL) },
};

NJS_MOTION wild_canyon_2p_object_meshes_motion_02 = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_motion_02.inc"
    wild_canyon_2p_object_meshes_motion_02_fields_0(wild_canyon_2p_object_meshes_02_motion_tracks)
};

char wild_canyon_2p_object_meshes_pika01_name[7] __attribute__((aligned(4))) = "pika01";

char wild_canyon_2p_object_meshes_pika02_name[7] __attribute__((aligned(4))) = "pika02";

char wild_canyon_2p_object_meshes_pika03_name[7] __attribute__((aligned(4))) = "pika03";

char wild_canyon_2p_object_meshes_pika04_name[7] __attribute__((aligned(4))) = "pika04";

char wild_canyon_2p_object_meshes_pika05_name[7] __attribute__((aligned(4))) = "pika05";

char wild_canyon_2p_object_meshes_pika06_name[7] __attribute__((aligned(4))) = "pika06";

char wild_canyon_2p_object_meshes_pika07_name[7] __attribute__((aligned(4))) = "pika07";

char wild_canyon_2p_object_meshes_pika08_name[7] __attribute__((aligned(4))) = "pika08";

char wild_canyon_2p_object_meshes_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_02[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_02.inc"
    { wild_canyon_2p_object_meshes_texture_names_02_fields_0(wild_canyon_2p_object_meshes_pika01_name) },
};

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_03[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_03.inc"
    { wild_canyon_2p_object_meshes_texture_names_03_fields_0(wild_canyon_2p_object_meshes_pika02_name) },
};

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_04[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_04.inc"
    { wild_canyon_2p_object_meshes_texture_names_04_fields_0(wild_canyon_2p_object_meshes_pika03_name) },
};

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_05[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_05.inc"
    { wild_canyon_2p_object_meshes_texture_names_05_fields_0(wild_canyon_2p_object_meshes_pika04_name) },
};

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_06[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_06.inc"
    { wild_canyon_2p_object_meshes_texture_names_06_fields_0(wild_canyon_2p_object_meshes_pika05_name) },
};

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_07[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_07.inc"
    { wild_canyon_2p_object_meshes_texture_names_07_fields_0(wild_canyon_2p_object_meshes_pika06_name) },
};

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_08[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_08.inc"
    { wild_canyon_2p_object_meshes_texture_names_08_fields_0(wild_canyon_2p_object_meshes_pika07_name) },
};

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_09[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_09.inc"
    { wild_canyon_2p_object_meshes_texture_names_09_fields_0(wild_canyon_2p_object_meshes_pika08_name) },
};

NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_10[1] = {
#include "assets/stg41D/wild_canyon_2p_object_meshes_texture_names_10.inc"
    { wild_canyon_2p_object_meshes_texture_names_10_fields_0(wild_canyon_2p_object_meshes_pika09_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg41D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(wild_canyon_2p_object_meshes_texture_names_02)
};

Sint16 wild_canyon_2p_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_41_data_BC474
};

CnkNormalVertexList66 wild_canyon_2p_object_meshes_cnk_normal_vertex_list66 = {
ASSET_wild_canyon_2p_object_meshes_cnk_normal_vertex_list66
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg41D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&wild_canyon_2p_object_meshes_cnk_normal_vertex_list66, wild_canyon_2p_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg41D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

UvStripProgram14 wild_canyon_2p_object_meshes_uv_strip_program14 = {
ASSET_wild_canyon_2p_object_meshes_uv_strip_program14
};

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
#include "assets/stg41D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&wild_canyon_2p_object_meshes_uv_strip_program14.stripnum, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg41D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg41D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg41D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg41D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&wild_canyon_2p_object_meshes_model, &wild_canyon_2p_object_meshes_model_01),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg41D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(wild_canyon_2p_object_meshes_texture_names_02) },
    { kumi_enemy_texture_list_05_fields_1(wild_canyon_2p_object_meshes_texture_names_03) },
    { kumi_enemy_texture_list_05_fields_2(wild_canyon_2p_object_meshes_texture_names_04) },
    { kumi_enemy_texture_list_05_fields_3(wild_canyon_2p_object_meshes_texture_names_05) },
    { kumi_enemy_texture_list_05_fields_4(wild_canyon_2p_object_meshes_texture_names_06) },
    { kumi_enemy_texture_list_05_fields_5(wild_canyon_2p_object_meshes_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_6(wild_canyon_2p_object_meshes_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_7(wild_canyon_2p_object_meshes_texture_names_09) },
    { kumi_enemy_texture_list_05_fields_8(wild_canyon_2p_object_meshes_texture_names_10) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg41D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&wild_canyon_2p_object_meshes_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_2(&wild_canyon_2p_kumi_variant_texture_models_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&wild_canyon_2p_kumi_variant_texture_models_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&wild_canyon_2p_object_meshes_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_5(&wild_canyon_2p_object_meshes_motion_02) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";

char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";

char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";

char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";

char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
