#include <MAIN/chunk_texture_animation.h>

#include "assets/stg24D/kumi_ground_variant_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char eternal_engine_enemy_01_label_2[9];
extern char eternal_engine_gun01_label[6];
extern char eternal_engine_gun_logo001_label_3[12];
extern char eternal_engine_gun_num01_label_2[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg24D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A eternal_engine_kumi_ground_variant_models_motion_1_node_1_rotation_keys[3] = {
ASSET_eternal_engine_kumi_ground_variant_models_motion_1_node_1_rotation_keys
};

NJS_MKEY_F eternal_engine_kumi_ground_variant_models_motion_1_node_6_position_keys[3] = {
ASSET_eternal_engine_kumi_ground_variant_models_motion_1_node_6_position_keys
};

NJS_MDATA2 eternal_engine_kumi_ground_variant_models_motion_1_tracks[7] = {
#include "assets/stg24D/eternal_engine_kumi_ground_variant_models_motion_1_tracks.inc"
    { eternal_engine_kumi_ground_variant_models_motion_1_tracks_fields_0(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_1_tracks_fields_1(NULL, eternal_engine_kumi_ground_variant_models_motion_1_node_1_rotation_keys) },
    { eternal_engine_kumi_ground_variant_models_motion_1_tracks_fields_2(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_1_tracks_fields_3(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_1_tracks_fields_4(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_1_tracks_fields_5(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_1_tracks_fields_6(eternal_engine_kumi_ground_variant_models_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION eternal_engine_kumi_ground_variant_models_motion_1 = {
#include "assets/stg24D/eternal_engine_kumi_ground_variant_models_motion_1.inc"
    eternal_engine_kumi_ground_variant_models_motion_1_fields_0(eternal_engine_kumi_ground_variant_models_motion_1_tracks)
};

NJS_MKEY_F eternal_engine_kumi_ground_variant_models_motion_2_node_4_position_keys[5] = {
ASSET_eternal_engine_kumi_ground_variant_models_motion_2_node_4_position_keys
};

NJS_MKEY_F eternal_engine_kumi_ground_variant_models_motion_2_node_5_position_keys[5] = {
ASSET_eternal_engine_kumi_ground_variant_models_motion_2_node_5_position_keys
};

NJS_MDATA2 eternal_engine_kumi_ground_variant_models_motion_2_tracks[7] = {
#include "assets/stg24D/eternal_engine_kumi_ground_variant_models_motion_2_tracks.inc"
    { eternal_engine_kumi_ground_variant_models_motion_2_tracks_fields_0(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_2_tracks_fields_1(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_2_tracks_fields_2(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_2_tracks_fields_3(NULL, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_2_tracks_fields_4(eternal_engine_kumi_ground_variant_models_motion_2_node_4_position_keys, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_2_tracks_fields_5(eternal_engine_kumi_ground_variant_models_motion_2_node_5_position_keys, NULL) },
    { eternal_engine_kumi_ground_variant_models_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION eternal_engine_kumi_ground_variant_models_motion_2 = {
#include "assets/stg24D/eternal_engine_kumi_ground_variant_models_motion_2.inc"
    eternal_engine_kumi_ground_variant_models_motion_2_fields_0(eternal_engine_kumi_ground_variant_models_motion_2_tracks)
};

NJS_TEXNAME eternal_engine_kumi_ground_variant_models_texture_names[4] = {
#include "assets/stg24D/eternal_engine_kumi_ground_variant_models_texture_names.inc"
    { eternal_engine_kumi_ground_variant_models_texture_names_fields_0(eternal_engine_enemy_01_label_2) },
    { eternal_engine_kumi_ground_variant_models_texture_names_fields_1(eternal_engine_gun01_label) },
    { eternal_engine_kumi_ground_variant_models_texture_names_fields_2(eternal_engine_gun_logo001_label_3) },
    { eternal_engine_kumi_ground_variant_models_texture_names_fields_3(eternal_engine_gun_num01_label_2) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg24D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(eternal_engine_kumi_ground_variant_models_texture_names)
};

#include "assets/stg24D/kumi_ground_variant_models_motion_channels.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

#include "sa2b_types.h"
#include <stddef.h>
#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"


extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern NJS_CNK_OBJECT mad_space_kumi_second_variant_controls_object;
extern NJS_MKEY_A eternal_engine_object_meshes_motion_node_3_rotation_keys[3];
extern NJS_MKEY_F eternal_engine_object_meshes_motion_node_6_position_keys[3];
extern NJS_MDATA2 eternal_engine_object_meshes_motion_tracks[7];
extern char eternal_engine_enemy_01_label_2[];
extern char eternal_engine_sikake_01_128_label_12[];
extern NJS_TEXNAME eternal_engine_object_meshes_texture_names[2];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg24D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(0, &KumiEnemyObject03Child1ChunkObject, 0)
};

NJS_MKEY_A eternal_engine_object_meshes_motion_node_3_rotation_keys[3] = {
ASSET_eternal_engine_object_meshes_motion_node_3_rotation_keys
};

NJS_MKEY_F eternal_engine_object_meshes_motion_node_6_position_keys[3] = {
ASSET_eternal_engine_object_meshes_motion_node_6_position_keys
};

NJS_MDATA2 eternal_engine_object_meshes_motion_tracks[7] = {
#include "assets/stg24D/eternal_engine_object_meshes_motion_tracks.inc"
    { eternal_engine_object_meshes_motion_tracks_fields_0(0, 0) },
    { eternal_engine_object_meshes_motion_tracks_fields_1(0, 0) },
    { eternal_engine_object_meshes_motion_tracks_fields_2(0, 0) },
    { eternal_engine_object_meshes_motion_tracks_fields_3(0, eternal_engine_object_meshes_motion_node_3_rotation_keys) },
    { eternal_engine_object_meshes_motion_tracks_fields_4(0, 0) },
    { eternal_engine_object_meshes_motion_tracks_fields_5(0, 0) },
    { eternal_engine_object_meshes_motion_tracks_fields_6(eternal_engine_object_meshes_motion_node_6_position_keys, 0) },
};

NJS_MOTION eternal_engine_object_meshes_motion = {
#include "assets/stg24D/eternal_engine_object_meshes_motion.inc"
    eternal_engine_object_meshes_motion_fields_0(eternal_engine_object_meshes_motion_tracks)
};

char eternal_engine_sikake_01_128_label_12[] = {
ASSET_eternal_engine_sikake_01_128_label_12
};

NJS_TEXNAME eternal_engine_object_meshes_texture_names[2] = {
#include "assets/stg24D/eternal_engine_object_meshes_texture_names.inc"
    { eternal_engine_object_meshes_texture_names_fields_0(eternal_engine_enemy_01_label_2) },
    { eternal_engine_object_meshes_texture_names_fields_1(eternal_engine_sikake_01_128_label_12) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg24D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(eternal_engine_object_meshes_texture_names)
};

#include "assets/stg24D/ninja_meshes.inc"

#include "src/STAGE/shared/assets/scene/models/ninja_meshes.inc"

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
extern NJS_MOTION eternal_engine_object_meshes_motion;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_7;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_7;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_8;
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
extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_1_model;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_2_model;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_3_model;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_4_model;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_5_model;
extern NJS_MOTION eternal_engine_kumi_motion_and_texture_models_motion;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_MOTION eternal_engine_kumi_ground_variant_models_motion_1;
extern NJS_MOTION eternal_engine_kumi_ground_variant_models_motion_2;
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
extern NJS_MKEY_F wild_canyon_2p_object_meshes_vector_keys_01[3];
extern NJS_MDATA2 wild_canyon_2p_object_meshes_01_motion_tracks[7];
extern char wild_canyon_2p_object_meshes_sikake_01_128_name[14];
extern NJS_TEXNAME wild_canyon_2p_object_meshes_texture_names_01[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern Sint16 wild_canyon_2p_object_meshes_model_polygons[168];
extern Sint16 wild_canyon_2p_object_meshes_polygons[650];
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_04;
extern NJS_MKEY_F eternal_engine_ninja_meshes_motion_node_1_position_keys[3];
extern NJS_MDATA2 eternal_engine_ninja_meshes_motion_tracks[2];
extern NJS_MOTION eternal_engine_ninja_meshes_motion;
extern char TextureNamePika01[7];
extern char TextureNamePika02[7];
extern char TextureNamePika03[7];
extern char TextureNamePika04[7];
extern char TextureNamePika05[7];
extern char TextureNamePika06[7];
extern char TextureNamePika07[7];
extern char TextureNamePika08[7];
extern char TextureNamePika09[7];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_1[1];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_2[1];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_3[1];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_4[1];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_5[1];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_6[1];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_7[1];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_8[1];
extern NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_9[1];
extern Sint16 eternal_engine_ninja_meshes_signed_halfwords[];
extern CnkNormalVertexList66 eternal_engine_ninja_meshes_cnk_normal_vertex_list66_records;
extern NJS_CNK_MODEL kumi_enemy_chunk_model;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_05;

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg24D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_8, &shared_ninja_meshes_chunk_objects_7, NULL)
};

NJS_MKEY_F eternal_engine_ninja_meshes_motion_node_1_position_keys[3] = {
ASSET_eternal_engine_ninja_meshes_motion_node_1_position_keys
};

NJS_MDATA2 eternal_engine_ninja_meshes_motion_tracks[2] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_motion_tracks.inc"
    { eternal_engine_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { eternal_engine_ninja_meshes_motion_tracks_fields_1(eternal_engine_ninja_meshes_motion_node_1_position_keys, NULL) },
};

NJS_MOTION eternal_engine_ninja_meshes_motion = {
#include "assets/stg24D/eternal_engine_ninja_meshes_motion.inc"
    eternal_engine_ninja_meshes_motion_fields_0(eternal_engine_ninja_meshes_motion_tracks)
};

char TextureNamePika01[7] __attribute__((aligned(4))) = "pika01";

char TextureNamePika02[7] __attribute__((aligned(4))) = "pika02";

char TextureNamePika03[7] __attribute__((aligned(4))) = "pika03";

char TextureNamePika04[7] __attribute__((aligned(4))) = "pika04";

char TextureNamePika05[7] __attribute__((aligned(4))) = "pika05";

char TextureNamePika06[7] __attribute__((aligned(4))) = "pika06";

char TextureNamePika07[7] __attribute__((aligned(4))) = "pika07";

char TextureNamePika08[7] __attribute__((aligned(4))) = "pika08";

char TextureNamePika09[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_1[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_1.inc"
    { eternal_engine_ninja_meshes_texture_names_1_fields_0(TextureNamePika01) },
};

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_2[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_2.inc"
    { eternal_engine_ninja_meshes_texture_names_2_fields_0(TextureNamePika02) },
};

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_3[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_3.inc"
    { eternal_engine_ninja_meshes_texture_names_3_fields_0(TextureNamePika03) },
};

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_4[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_4.inc"
    { eternal_engine_ninja_meshes_texture_names_4_fields_0(TextureNamePika04) },
};

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_5[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_5.inc"
    { eternal_engine_ninja_meshes_texture_names_5_fields_0(TextureNamePika05) },
};

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_6[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_6.inc"
    { eternal_engine_ninja_meshes_texture_names_6_fields_0(TextureNamePika06) },
};

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_7[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_7.inc"
    { eternal_engine_ninja_meshes_texture_names_7_fields_0(TextureNamePika07) },
};

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_8[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_8.inc"
    { eternal_engine_ninja_meshes_texture_names_8_fields_0(TextureNamePika08) },
};

NJS_TEXNAME eternal_engine_ninja_meshes_texture_names_9[1] = {
#include "assets/stg24D/eternal_engine_ninja_meshes_texture_names_9.inc"
    { eternal_engine_ninja_meshes_texture_names_9_fields_0(TextureNamePika09) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg24D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(eternal_engine_ninja_meshes_texture_names_1)
};

Sint16 eternal_engine_ninja_meshes_signed_halfwords[498] = {
ASSET_eternal_engine_ninja_meshes_signed_halfwords
};

CnkNormalVertexList66 eternal_engine_ninja_meshes_cnk_normal_vertex_list66_records = {
ASSET_eternal_engine_ninja_meshes_cnk_normal_vertex_list66_records
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg24D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&eternal_engine_ninja_meshes_cnk_normal_vertex_list66_records, eternal_engine_ninja_meshes_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg24D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

UvStripProgram14 eternal_engine_ninja_meshes_uv_strip_program14_records = {
ASSET_eternal_engine_ninja_meshes_uv_strip_program14_records
};

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
#include "assets/stg24D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&eternal_engine_ninja_meshes_uv_strip_program14_records.stripnum, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg24D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&eternal_engine_kumi_motion_and_texture_models_chunk_object_5_model, &eternal_engine_kumi_motion_and_texture_models_chunk_object_2_model, &eternal_engine_kumi_motion_and_texture_models_chunk_object_3_model, &eternal_engine_kumi_motion_and_texture_models_chunk_object_1_model, &eternal_engine_kumi_motion_and_texture_models_chunk_object_4_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg24D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg24D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg24D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_7, &shared_ninja_meshes_chunk_models_8),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg24D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(eternal_engine_ninja_meshes_texture_names_1) },
    { kumi_enemy_texture_list_05_fields_1(eternal_engine_ninja_meshes_texture_names_2) },
    { kumi_enemy_texture_list_05_fields_2(eternal_engine_ninja_meshes_texture_names_3) },
    { kumi_enemy_texture_list_05_fields_3(eternal_engine_ninja_meshes_texture_names_4) },
    { kumi_enemy_texture_list_05_fields_4(eternal_engine_ninja_meshes_texture_names_5) },
    { kumi_enemy_texture_list_05_fields_5(eternal_engine_ninja_meshes_texture_names_6) },
    { kumi_enemy_texture_list_05_fields_6(eternal_engine_ninja_meshes_texture_names_7) },
    { kumi_enemy_texture_list_05_fields_7(eternal_engine_ninja_meshes_texture_names_8) },
    { kumi_enemy_texture_list_05_fields_8(eternal_engine_ninja_meshes_texture_names_9) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg24D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&eternal_engine_kumi_motion_and_texture_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&eternal_engine_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&eternal_engine_kumi_ground_variant_models_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&eternal_engine_kumi_ground_variant_models_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&eternal_engine_ninja_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&eternal_engine_ninja_meshes_motion) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";

char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";

char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";

char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";

char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
