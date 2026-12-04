#include <MAIN/chunk_texture_animation.h>
#include "assets/stg48D/kumi_variant_texture_models.inc"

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





extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char hidden_base_2p_assets_enemy_01_name[9];
extern char hidden_base_2p_ground_enemy_models_gun_logo001_texture_name[12];
extern char hidden_base_2p_ground_enemy_models_gun_num01_texture_name[10];
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg48D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A hidden_base_2p_kumi_variant_texture_models_angle_keys[3] = {
ASSET_hidden_base_2p_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F hidden_base_2p_kumi_variant_texture_models_vector_keys_01[3] = {
ASSET_hidden_base_2p_kumi_variant_texture_models_vector_keys_01
};

NJS_MDATA2 hidden_base_2p_kumi_variant_texture_models_01_motion_tracks[7] = {
#include "assets/stg48D/hidden_base_2p_kumi_variant_texture_models_01_motion_tracks.inc"
    { hidden_base_2p_kumi_variant_texture_models_01_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_01_motion_tracks_fields_1(NULL, hidden_base_2p_kumi_variant_texture_models_angle_keys) },
    { hidden_base_2p_kumi_variant_texture_models_01_motion_tracks_fields_2(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_01_motion_tracks_fields_3(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_01_motion_tracks_fields_4(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_01_motion_tracks_fields_5(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_01_motion_tracks_fields_6(hidden_base_2p_kumi_variant_texture_models_vector_keys_01, NULL) },
};

NJS_MOTION hidden_base_2p_kumi_variant_texture_models_motion_01 = {
#include "assets/stg48D/hidden_base_2p_kumi_variant_texture_models_motion_01.inc"
    hidden_base_2p_kumi_variant_texture_models_motion_01_fields_0(hidden_base_2p_kumi_variant_texture_models_01_motion_tracks)
};

NJS_MKEY_F hidden_base_2p_kumi_variant_texture_models_vector_keys_02[5] = {
ASSET_hidden_base_2p_kumi_variant_texture_models_vector_keys_02
};

NJS_MKEY_F hidden_base_2p_kumi_variant_texture_models_vector_keys_03[5] = {
ASSET_hidden_base_2p_kumi_variant_texture_models_vector_keys_03
};

NJS_MDATA2 hidden_base_2p_kumi_variant_texture_models_02_motion_tracks[7] = {
#include "assets/stg48D/hidden_base_2p_kumi_variant_texture_models_02_motion_tracks.inc"
    { hidden_base_2p_kumi_variant_texture_models_02_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_02_motion_tracks_fields_1(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_02_motion_tracks_fields_2(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_02_motion_tracks_fields_3(NULL, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_02_motion_tracks_fields_4(hidden_base_2p_kumi_variant_texture_models_vector_keys_02, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_02_motion_tracks_fields_5(hidden_base_2p_kumi_variant_texture_models_vector_keys_03, NULL) },
    { hidden_base_2p_kumi_variant_texture_models_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION hidden_base_2p_kumi_variant_texture_models_motion_02 = {
#include "assets/stg48D/hidden_base_2p_kumi_variant_texture_models_motion_02.inc"
    hidden_base_2p_kumi_variant_texture_models_motion_02_fields_0(hidden_base_2p_kumi_variant_texture_models_02_motion_tracks)
};

NJS_TEXNAME hidden_base_2p_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg48D/hidden_base_2p_kumi_variant_texture_models_texture_names.inc"
    { hidden_base_2p_kumi_variant_texture_models_texture_names_fields_0(hidden_base_2p_assets_enemy_01_name) },
    { hidden_base_2p_kumi_variant_texture_models_texture_names_fields_1(hidden_base_2p_ground_enemy_models_gun01_texture_name) },
    { hidden_base_2p_kumi_variant_texture_models_texture_names_fields_2(hidden_base_2p_ground_enemy_models_gun_logo001_texture_name) },
    { hidden_base_2p_kumi_variant_texture_models_texture_names_fields_3(hidden_base_2p_ground_enemy_models_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg48D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(hidden_base_2p_kumi_variant_texture_models_texture_names)
};

#include "assets/stg48D/kumi_variant_texture_models_motion_channels.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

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
#include "samt/core.h"
#include "OBJECT/enemy_motion_entry_gc.h"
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

extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern char hidden_base_2p_assets_enemy_01_name[9];
extern NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_01_model;
extern NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_02_model;
extern NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_03_model;
extern NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_04_model;
extern NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_05_model;
extern NJS_MOTION hidden_base_2p_ground_enemy_models_motion;
extern NJS_MOTION hidden_base_2p_kumi_variant_texture_models_motion_01;
extern NJS_MOTION hidden_base_2p_kumi_variant_texture_models_motion_02;

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg48D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A hidden_base_2p_object_meshes_angle_keys[3] = {
ASSET_hidden_base_2p_object_meshes_angle_keys
};

NJS_MKEY_F hidden_base_2p_object_meshes_vector_keys_01[3] = {
ASSET_hidden_base_2p_object_meshes_vector_keys_01
};

NJS_MDATA2 hidden_base_2p_object_meshes_01_motion_tracks[7] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_01_motion_tracks.inc"
    { hidden_base_2p_object_meshes_01_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_2p_object_meshes_01_motion_tracks_fields_1(NULL, NULL) },
    { hidden_base_2p_object_meshes_01_motion_tracks_fields_2(NULL, NULL) },
    { hidden_base_2p_object_meshes_01_motion_tracks_fields_3(NULL, hidden_base_2p_object_meshes_angle_keys) },
    { hidden_base_2p_object_meshes_01_motion_tracks_fields_4(NULL, NULL) },
    { hidden_base_2p_object_meshes_01_motion_tracks_fields_5(NULL, NULL) },
    { hidden_base_2p_object_meshes_01_motion_tracks_fields_6(hidden_base_2p_object_meshes_vector_keys_01, NULL) },
};

NJS_MOTION hidden_base_2p_object_meshes_motion_01 = {
#include "assets/stg48D/hidden_base_2p_object_meshes_motion_01.inc"
    hidden_base_2p_object_meshes_motion_01_fields_0(hidden_base_2p_object_meshes_01_motion_tracks)
};

char hidden_base_2p_object_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_01[2] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_01.inc"
    { hidden_base_2p_object_meshes_texture_names_01_fields_0(hidden_base_2p_assets_enemy_01_name) },
    { hidden_base_2p_object_meshes_texture_names_01_fields_1(hidden_base_2p_object_meshes_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg48D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(hidden_base_2p_object_meshes_texture_names_01)
};

Sint16 hidden_base_2p_object_meshes_model_polygons[168] = {
ASSET_hidden_base_2p_object_meshes_model_polygons
};

CnkNormalStream17 hidden_base_2p_object_meshes_01_vertices = {
ASSET_hidden_base_2p_object_meshes_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_object_meshes_model = {
#include "assets/stg48D/hidden_base_2p_object_meshes_model.inc"
    hidden_base_2p_object_meshes_model_fields_0((Sint32*)&hidden_base_2p_object_meshes_01_vertices, hidden_base_2p_object_meshes_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_object_meshes_object = {
#include "assets/stg48D/hidden_base_2p_object_meshes_object.inc"
    hidden_base_2p_object_meshes_object_fields_0(&hidden_base_2p_object_meshes_model, NULL, NULL)
};

Sint16 hidden_base_2p_object_meshes_polygons[650] = {
ASSET_hidden_base_2p_object_meshes_polygons
};

CnkNormalStream83 hidden_base_2p_object_meshes_02_vertices = {
ASSET_hidden_base_2p_object_meshes_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_object_meshes_model_01 = {
#include "assets/stg48D/hidden_base_2p_object_meshes_model_01.inc"
    hidden_base_2p_object_meshes_model_01_fields_0((Sint32*)&hidden_base_2p_object_meshes_02_vertices, hidden_base_2p_object_meshes_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg48D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&hidden_base_2p_object_meshes_model_01, &hidden_base_2p_object_meshes_object, NULL)
};

NJS_MKEY_F hidden_base_2p_object_meshes_vector_keys_02[3] = {
ASSET_hidden_base_2p_object_meshes_vector_keys_02
};

NJS_MDATA2 hidden_base_2p_object_meshes_02_motion_tracks[2] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_02_motion_tracks.inc"
    { hidden_base_2p_object_meshes_02_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_2p_object_meshes_02_motion_tracks_fields_1(hidden_base_2p_object_meshes_vector_keys_02, NULL) },
};

NJS_MOTION hidden_base_2p_object_meshes_motion_02 = {
#include "assets/stg48D/hidden_base_2p_object_meshes_motion_02.inc"
    hidden_base_2p_object_meshes_motion_02_fields_0(hidden_base_2p_object_meshes_02_motion_tracks)
};

char hidden_base_2p_object_meshes_pika01_name[7] __attribute__((aligned(4))) = "pika01";

char hidden_base_2p_object_meshes_pika02_name[7] __attribute__((aligned(4))) = "pika02";

char hidden_base_2p_object_meshes_pika03_name[7] __attribute__((aligned(4))) = "pika03";

char hidden_base_2p_object_meshes_pika04_name[7] __attribute__((aligned(4))) = "pika04";

char hidden_base_2p_object_meshes_pika05_name[7] __attribute__((aligned(4))) = "pika05";

char hidden_base_2p_object_meshes_pika06_name[7] __attribute__((aligned(4))) = "pika06";

char hidden_base_2p_object_meshes_pika07_name[7] __attribute__((aligned(4))) = "pika07";

char hidden_base_2p_object_meshes_pika08_name[7] __attribute__((aligned(4))) = "pika08";

char hidden_base_2p_object_meshes_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_02[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_02.inc"
    { hidden_base_2p_object_meshes_texture_names_02_fields_0(hidden_base_2p_object_meshes_pika01_name) },
};

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_03[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_03.inc"
    { hidden_base_2p_object_meshes_texture_names_03_fields_0(hidden_base_2p_object_meshes_pika02_name) },
};

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_04[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_04.inc"
    { hidden_base_2p_object_meshes_texture_names_04_fields_0(hidden_base_2p_object_meshes_pika03_name) },
};

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_05[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_05.inc"
    { hidden_base_2p_object_meshes_texture_names_05_fields_0(hidden_base_2p_object_meshes_pika04_name) },
};

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_06[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_06.inc"
    { hidden_base_2p_object_meshes_texture_names_06_fields_0(hidden_base_2p_object_meshes_pika05_name) },
};

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_07[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_07.inc"
    { hidden_base_2p_object_meshes_texture_names_07_fields_0(hidden_base_2p_object_meshes_pika06_name) },
};

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_08[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_08.inc"
    { hidden_base_2p_object_meshes_texture_names_08_fields_0(hidden_base_2p_object_meshes_pika07_name) },
};

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_09[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_09.inc"
    { hidden_base_2p_object_meshes_texture_names_09_fields_0(hidden_base_2p_object_meshes_pika08_name) },
};

NJS_TEXNAME hidden_base_2p_object_meshes_texture_names_10[1] = {
#include "assets/stg48D/hidden_base_2p_object_meshes_texture_names_10.inc"
    { hidden_base_2p_object_meshes_texture_names_10_fields_0(hidden_base_2p_object_meshes_pika09_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg48D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(hidden_base_2p_object_meshes_texture_names_02)
};

Sint16 hidden_base_2p_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_48_data_1549DC
};

CnkNormalVertexList66 hidden_base_2p_object_meshes_cnk_normal_vertex_list66 = {
ASSET_hidden_base_2p_object_meshes_cnk_normal_vertex_list66
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg48D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&hidden_base_2p_object_meshes_cnk_normal_vertex_list66, hidden_base_2p_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg48D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

UvStripProgram14 hidden_base_2p_object_meshes_uv_strip_program14 = {
ASSET_hidden_base_2p_object_meshes_uv_strip_program14
};

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
#include "assets/stg48D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&hidden_base_2p_object_meshes_uv_strip_program14.stripnum, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg48D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&hidden_base_2p_ground_enemy_models_05_model, &hidden_base_2p_ground_enemy_models_02_model, &hidden_base_2p_ground_enemy_models_03_model, &hidden_base_2p_ground_enemy_models_01_model, &hidden_base_2p_ground_enemy_models_04_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg48D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg48D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg48D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&hidden_base_2p_object_meshes_model, &hidden_base_2p_object_meshes_model_01),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg48D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(hidden_base_2p_object_meshes_texture_names_02) },
    { kumi_enemy_texture_list_05_fields_1(hidden_base_2p_object_meshes_texture_names_03) },
    { kumi_enemy_texture_list_05_fields_2(hidden_base_2p_object_meshes_texture_names_04) },
    { kumi_enemy_texture_list_05_fields_3(hidden_base_2p_object_meshes_texture_names_05) },
    { kumi_enemy_texture_list_05_fields_4(hidden_base_2p_object_meshes_texture_names_06) },
    { kumi_enemy_texture_list_05_fields_5(hidden_base_2p_object_meshes_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_6(hidden_base_2p_object_meshes_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_7(hidden_base_2p_object_meshes_texture_names_09) },
    { kumi_enemy_texture_list_05_fields_8(hidden_base_2p_object_meshes_texture_names_10) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg48D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&hidden_base_2p_ground_enemy_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&hidden_base_2p_object_meshes_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_2(&hidden_base_2p_kumi_variant_texture_models_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&hidden_base_2p_kumi_variant_texture_models_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&hidden_base_2p_object_meshes_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_5(&hidden_base_2p_object_meshes_motion_02) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";

char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";

char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";

char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";

char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
