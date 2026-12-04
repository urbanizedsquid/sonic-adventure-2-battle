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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char meteor_herd_guard_effect_textures_enemy_01_texture_name[9];
extern char meteor_herd_guard_effect_textures_gun_logo001_texture_name[12];

char meteor_herd_guard_effect_textures_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char meteor_herd_guard_effect_textures_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char meteor_herd_guard_effect_textures_enemy_01_texture_name[9];
extern char meteor_herd_guard_effect_textures_gun_logo001_texture_name[12];

char meteor_herd_guard_effect_textures_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME MeteorHerdGuardEffectTexturesTextureNames[3] = {
#include "assets/stg32D/MeteorHerdGuardEffectTexturesTextureNames.inc"
    { MeteorHerdGuardEffectTexturesTextureNames_fields_0(meteor_herd_guard_effect_textures_enemy_01_texture_name) },
    { MeteorHerdGuardEffectTexturesTextureNames_fields_1(meteor_herd_guard_effect_textures_gun_logo001_texture_name) },
    { MeteorHerdGuardEffectTexturesTextureNames_fields_2(meteor_herd_guard_effect_textures_gun_num01_texture_name) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg32D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(MeteorHerdGuardEffectTexturesTextureNames)
};

#include "assets/stg32D/path_bomber_models_d9.inc"

#include "OBJECT/chunk_geometry.h"

#include "STAGE/stg32_meteor_herd/path_bomber_geometry.h"
size_assert(PathBomberVertexStream, 1020);

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

PathBomberVertexStream meteor_herd_path_bomber_models_d9898_model_vertex_commands = {
ASSET_lbl_32_data_D9B74
};

NJS_CNK_MODEL meteor_herd_path_bomber_linked_models_01_sibling_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_d9898_model.inc"
    meteor_herd_path_bomber_models_d9898_model_fields_0((Sint32*)&meteor_herd_path_bomber_models_d9898_model_vertex_commands, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT meteor_herd_path_bomber_linked_models_01_sibling_chunk_object = {
#include "assets/stg32D/meteor_herd_path_bomber_models_d9898_object.inc"
    meteor_herd_path_bomber_models_d9898_object_fields_0(&meteor_herd_path_bomber_linked_models_01_sibling_model, NULL, NULL)
};

#include "assets/stg32D/path_bomber_linked_mo.inc"

#include "OBJECT/chunk_geometry.h"

#include "OBJECT/chunk_normal_stream16.h"
size_assert(CnkNormalStream16, 396);

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

extern NJS_CNK_OBJECT meteor_herd_path_bomber_linked_models_01_sibling_chunk_object;

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 meteor_herd_path_bomber_linked_models_vertices_01 = {
ASSET_meteor_herd_path_bomber_linked_models_vertices_01
};

NJS_CNK_MODEL meteor_herd_path_bomber_linked_models_01_model = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_models_01_model.inc"
    meteor_herd_path_bomber_linked_models_01_model_fields_0((Sint32*)&meteor_herd_path_bomber_linked_models_vertices_01, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT meteor_herd_path_bomber_linked_models_object_01 = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_models_object_01.inc"
    meteor_herd_path_bomber_linked_models_object_01_fields_0(&meteor_herd_path_bomber_linked_models_01_model, NULL, &meteor_herd_path_bomber_linked_models_01_sibling_chunk_object)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 meteor_herd_path_bomber_linked_models_vertices_02 = {
ASSET_meteor_herd_path_bomber_linked_models_vertices_02
};

NJS_CNK_MODEL meteor_herd_path_bomber_linked_models_02_model = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_models_02_model.inc"
    meteor_herd_path_bomber_linked_models_02_model_fields_0((Sint32*)&meteor_herd_path_bomber_linked_models_vertices_02, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT meteor_herd_path_bomber_linked_models_object_02 = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_models_object_02.inc"
    meteor_herd_path_bomber_linked_models_object_02_fields_0(&meteor_herd_path_bomber_linked_models_02_model, NULL, &meteor_herd_path_bomber_linked_models_object_01)
};

#include "assets/stg32D/path_bomber_models_da.inc"

#include "OBJECT/chunk_geometry.h"

extern NJS_CNK_OBJECT meteor_herd_path_bomber_linked_models_object_02;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 meteor_herd_path_bomber_models_vertices_01 = {
ASSET_meteor_herd_path_bomber_models_vertices_01
};

NJS_CNK_MODEL meteor_herd_path_bomber_models_01_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_da7b8_01_model.inc"
    meteor_herd_path_bomber_models_da7b8_01_model_fields_0((Sint32*)&meteor_herd_path_bomber_models_vertices_01, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT meteor_herd_path_bomber_models_object_01 = {
#include "assets/stg32D/meteor_herd_path_bomber_models_da7b8_object_01.inc"
    meteor_herd_path_bomber_models_da7b8_object_01_fields_0(&meteor_herd_path_bomber_models_01_model, NULL, &meteor_herd_path_bomber_linked_models_object_02)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 meteor_herd_path_bomber_models_vertices_02 = {
ASSET_meteor_herd_path_bomber_models_da7b8_vertices_02
};

NJS_CNK_MODEL meteor_herd_path_bomber_models_02_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_da7b8_02_model.inc"
    meteor_herd_path_bomber_models_da7b8_02_model_fields_0((Sint32*)&meteor_herd_path_bomber_models_vertices_02, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT meteor_herd_path_bomber_models_object_02 = {
#include "assets/stg32D/meteor_herd_path_bomber_models_da7b8_object_02.inc"
    meteor_herd_path_bomber_models_da7b8_object_02_fields_0(&meteor_herd_path_bomber_models_02_model, NULL, &meteor_herd_path_bomber_models_object_01)
};

#include "samt/ninja/njmotion.h"

extern char meteor_herd_guard_effect_textures_enemy_01_texture_name[];
extern char meteor_herd_guard_effect_textures_gun_logo001_texture_name[];
extern char meteor_herd_guard_effect_textures_gun_num01_texture_name[];

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg32D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(0, &meteor_herd_path_bomber_models_object_02, 0)
};

NJS_MKEY_A meteor_herd_path_bomber_models_angle_keys[3] = {
ASSET_meteor_herd_path_bomber_models_angle_keys
};

NJS_MKEY_F meteor_herd_path_bomber_models_vector_keys[3] = {
ASSET_meteor_herd_path_bomber_models_vector_keys
};

NJS_MDATA2 meteor_herd_path_bomber_models_motion_tracks[6] = {
#include "assets/stg32D/meteor_herd_path_bomber_models_da7b8_motion_tracks.inc"
    { meteor_herd_path_bomber_models_da7b8_motion_tracks_fields_0(0, 0) },
    { meteor_herd_path_bomber_models_da7b8_motion_tracks_fields_1(0, meteor_herd_path_bomber_models_angle_keys) },
    { meteor_herd_path_bomber_models_da7b8_motion_tracks_fields_2(0, 0) },
    { meteor_herd_path_bomber_models_da7b8_motion_tracks_fields_3(0, 0) },
    { meteor_herd_path_bomber_models_da7b8_motion_tracks_fields_4(0, 0) },
    { meteor_herd_path_bomber_models_da7b8_motion_tracks_fields_5(meteor_herd_path_bomber_models_vector_keys, 0) },
};
NJS_MOTION meteor_herd_path_bomber_models_motion = {
#include "assets/stg32D/meteor_herd_path_bomber_models_da7b8_motion.inc"
    meteor_herd_path_bomber_models_da7b8_motion_fields_0(meteor_herd_path_bomber_models_motion_tracks)
};
char meteor_herd_path_bomber_models_gun01_texture_name[6] = {
ASSET_meteor_herd_path_bomber_models_gun01_texture_name
};

NJS_TEXNAME meteor_herd_path_bomber_models_texture_names[4] = {
#include "assets/stg32D/meteor_herd_path_bomber_models_da7b8_texture_names.inc"
    { meteor_herd_path_bomber_models_da7b8_texture_names_fields_0(meteor_herd_guard_effect_textures_enemy_01_texture_name) },
    { meteor_herd_path_bomber_models_da7b8_texture_names_fields_1(meteor_herd_path_bomber_models_gun01_texture_name) },
    { meteor_herd_path_bomber_models_da7b8_texture_names_fields_2(meteor_herd_guard_effect_textures_gun_logo001_texture_name) },
    { meteor_herd_path_bomber_models_da7b8_texture_names_fields_3(meteor_herd_guard_effect_textures_gun_num01_texture_name) },
};
NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg32D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(meteor_herd_path_bomber_models_texture_names)
};

#include "src/OBJECT/shared/assets/terrain/geometry/path_bomber_vertex_stream_and_mesh.inc"

#include "assets/stg32D/path_bomber_keyframes_polygon_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model_polygon_stream[458];

/* Original stg32D .data0xDBB38: polygons */
Sint16 meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model_polygon_stream[458] = {
ASSET_path_bomber_keyframes_polygon_streams
};

extern NJS_CNK_OBJECT shared_path_bomber_models_chunk_objects;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

CnkNormalStream51 meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model_vertex_stream = {
ASSET_path_bomber_keyframes_polygon_streams_vertex_stream
};

NJS_CNK_MODEL meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model = {
#include "assets/stg32D/meteor_herd_data_semantic_remaining_000dbb38_000dbecc_model.inc"
    meteor_herd_data_semantic_remaining_000dbb38_000dbecc_model_fields_0((Sint32*)&meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model_vertex_stream, meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model_polygon_stream)
};

NJS_CNK_OBJECT meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling = {
#include "assets/stg32D/meteor/herd_data_semantic_remaining_000dbb38_000dbecc_object.inc"
    herd_data_semantic_remaining_000dbb38_000dbecc_object_fields_0(&meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model, &shared_path_bomber_models_chunk_objects)
};

#include "assets/stg32D/path_bomber_keyframes_part_02.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model_polygon_stream[218];

/* Original stg32D .data0xDC3F0: polygons */
Sint16 meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model_polygon_stream[218] = {
ASSET_path_bomber_keyframes_part_02_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25, 612);

extern NJS_CNK_OBJECT meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling;

CnkNormalStream25 meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model_vertex_stream = {
ASSET_path_bomber_keyframes_part_02_vertex_stream
};

NJS_CNK_MODEL meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model = {
#include "assets/stg32D/meteor_herd_data_semantic_remaining_000dc3f0_000dc5a4_model.inc"
    meteor_herd_data_semantic_remaining_000dc3f0_000dc5a4_model_fields_0((Sint32*)&meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model_vertex_stream, meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model_polygon_stream)
};

NJS_CNK_OBJECT meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object = {
#include "assets/stg32D/meteor/herd_data_semantic_remaining_000dc3f0_000dc5a4_object.inc"
    herd_data_semantic_remaining_000dc3f0_000dc5a4_object_fields_0(&meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model, &meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling)
};

#include "assets/stg32D/meteor_herd_kumi_link.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 meteor_herd_kumi_linked_model_bank_polygons_01[276];

/* Original stg32D .data0xDC858: polygons */
Sint16 meteor_herd_kumi_linked_model_bank_polygons_01[276] = {
ASSET_meteor_herd_kumi_linked_model_bank_polygons_01
};

#include "assets/stg32D/kumi_linked_model_ban.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 meteor_herd_kumi_linked_model_bank_polygons_01[276];
extern NJS_CNK_OBJECT meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object;

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

size_assert(CnkNormalStream49, 1188);

CnkNormalStream24 meteor_herd_kumi_linked_model_bank_vertices_01 = {
ASSET_meteor_herd_kumi_linked_model_bank_vertices_01
};

NJS_CNK_MODEL meteor_herd_kumi_linked_model_bank_01_model = {
#include "assets/stg32D/meteor_herd_kumi_linked_model_bank_01_model.inc"
    meteor_herd_kumi_linked_model_bank_01_model_fields_0((Sint32*)&meteor_herd_kumi_linked_model_bank_vertices_01, meteor_herd_kumi_linked_model_bank_polygons_01)
};

NJS_CNK_OBJECT meteor_herd_kumi_linked_model_bank_object_01 = {
#include "assets/stg32D/meteor_herd_kumi_linked_model_bank_object_01.inc"
    meteor_herd_kumi_linked_model_bank_object_01_fields_0(&meteor_herd_kumi_linked_model_bank_01_model, NULL, &meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object)
};

Sint16 meteor_herd_kumi_linked_model_bank_polygons_02[536] = {
ASSET_meteor_herd_kumi_linked_model_bank_polygons_02
};

CnkNormalStream49 meteor_herd_kumi_linked_model_bank_vertices_02 = {
ASSET_meteor_herd_kumi_linked_model_bank_vertices_02
};

NJS_CNK_MODEL meteor_herd_kumi_linked_model_bank_02_model = {
#include "assets/stg32D/meteor_herd_kumi_linked_model_bank_02_model.inc"
    meteor_herd_kumi_linked_model_bank_02_model_fields_0((Sint32*)&meteor_herd_kumi_linked_model_bank_vertices_02, meteor_herd_kumi_linked_model_bank_polygons_02)
};

NJS_CNK_OBJECT meteor_herd_kumi_linked_model_bank_object_02 = {
#include "assets/stg32D/meteor_herd_kumi_linked_model_bank_object_02.inc"
    meteor_herd_kumi_linked_model_bank_object_02_fields_0(&meteor_herd_kumi_linked_model_bank_02_model, NULL, &meteor_herd_kumi_linked_model_bank_object_01)
};

#include "OBJECT/chunk_geometry.h"
#include "assets/stg32D/path_bomber_keyframes_vertex_streams.inc"

#include "src/STAGE/shared/assets/ggs0131_linked_model_polygons.inc"

size_assert(CnkNormalStream9, 228);

extern NJS_CNK_OBJECT meteor_herd_kumi_linked_model_bank_object_02;

CnkNormalStream9 meteor_herd_kumi_enemy_chunk_object_02_child_object_model_vertex_stream = {
ASSET_path_bomber_keyframes_vertex_streams
};

NJS_CNK_MODEL meteor_herd_kumi_enemy_chunk_object_02_child_object_model = {
#include "assets/stg32D/meteor_herd_data_semantic_remaining_000dd640_000dd6fc_model.inc"
    meteor_herd_data_semantic_remaining_000dd640_000dd6fc_model_fields_0((Sint32*)&meteor_herd_kumi_enemy_chunk_object_02_child_object_model_vertex_stream, meteor_herd_kumi_enemy_chunk_object_02_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT meteor_herd_kumi_enemy_chunk_object_02_child_object = {
#include "assets/stg32D/meteor/herd_data_semantic_remaining_000dd640_000dd6fc_object.inc"
    herd_data_semantic_remaining_000dd640_000dd6fc_object_fields_0(&meteor_herd_kumi_enemy_chunk_object_02_child_object_model, &meteor_herd_kumi_linked_model_bank_object_02)
};

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_OBJECT meteor_herd_kumi_enemy_chunk_object_02_child_object;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg32D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(0, &meteor_herd_kumi_enemy_chunk_object_02_child_object, 0)
};

#include "assets/stg32D/path_bomber_keyframes.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

NJS_MKEY_A meteor_herd_path_bomber_keyframes_angle_keys[3] = {
ASSET_meteor_herd_path_bomber_keyframes_angle_keys
};

NJS_MKEY_F meteor_herd_path_bomber_keyframes_vector_keys[3] = {
ASSET_meteor_herd_path_bomber_keyframes_vector_keys
};

#include "assets/stg32D/path_bomber_motion_an.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_MKEY_A meteor_herd_path_bomber_keyframes_angle_keys[3];
extern NJS_MKEY_F meteor_herd_path_bomber_keyframes_vector_keys[3];
extern char meteor_herd_guard_effect_textures_enemy_01_texture_name[9];
extern char meteor_herd_path_bomber_models_gun01_texture_name[6];
extern char meteor_herd_guard_effect_textures_gun_logo001_texture_name[12];
extern char meteor_herd_guard_effect_textures_gun_num01_texture_name[10];

NJS_MDATA2 meteor_herd_path_bomber_motion_01_motion_tracks[7] = {
#include "assets/stg32D/meteor_herd_path_bomber_motion_01_motion_tracks.inc"
    { meteor_herd_path_bomber_motion_01_motion_tracks_fields_0(NULL, NULL) },
    { meteor_herd_path_bomber_motion_01_motion_tracks_fields_1(NULL, meteor_herd_path_bomber_keyframes_angle_keys) },
    { meteor_herd_path_bomber_motion_01_motion_tracks_fields_2(NULL, NULL) },
    { meteor_herd_path_bomber_motion_01_motion_tracks_fields_3(NULL, NULL) },
    { meteor_herd_path_bomber_motion_01_motion_tracks_fields_4(NULL, NULL) },
    { meteor_herd_path_bomber_motion_01_motion_tracks_fields_5(NULL, NULL) },
    { meteor_herd_path_bomber_motion_01_motion_tracks_fields_6(meteor_herd_path_bomber_keyframes_vector_keys, NULL) },
};

NJS_MOTION meteor_herd_path_bomber_motion_motion_01 = {
#include "assets/stg32D/meteor_herd_path_bomber_motion_motion_01.inc"
    meteor_herd_path_bomber_motion_motion_01_fields_0(meteor_herd_path_bomber_motion_01_motion_tracks)
};

NJS_MKEY_F meteor_herd_path_bomber_motion_vector_keys_01[5] = {
ASSET_meteor_herd_path_bomber_motion_vector_keys_01
};

NJS_MKEY_F meteor_herd_path_bomber_motion_vector_keys_02[5] = {
ASSET_meteor_herd_path_bomber_motion_vector_keys_02
};

NJS_MDATA2 meteor_herd_path_bomber_motion_02_motion_tracks[7] = {
#include "assets/stg32D/meteor_herd_path_bomber_motion_02_motion_tracks.inc"
    { meteor_herd_path_bomber_motion_02_motion_tracks_fields_0(NULL, NULL) },
    { meteor_herd_path_bomber_motion_02_motion_tracks_fields_1(NULL, NULL) },
    { meteor_herd_path_bomber_motion_02_motion_tracks_fields_2(NULL, NULL) },
    { meteor_herd_path_bomber_motion_02_motion_tracks_fields_3(NULL, NULL) },
    { meteor_herd_path_bomber_motion_02_motion_tracks_fields_4(meteor_herd_path_bomber_motion_vector_keys_01, NULL) },
    { meteor_herd_path_bomber_motion_02_motion_tracks_fields_5(meteor_herd_path_bomber_motion_vector_keys_02, NULL) },
    { meteor_herd_path_bomber_motion_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION meteor_herd_path_bomber_motion_motion_02 = {
#include "assets/stg32D/meteor_herd_path_bomber_motion_motion_02.inc"
    meteor_herd_path_bomber_motion_motion_02_fields_0(meteor_herd_path_bomber_motion_02_motion_tracks)
};

NJS_TEXNAME meteor_herd_path_bomber_motion_texture_names[4] = {
#include "assets/stg32D/meteor_herd_path_bomber_motion_texture_names.inc"
    { meteor_herd_path_bomber_motion_texture_names_fields_0(meteor_herd_guard_effect_textures_enemy_01_texture_name) },
    { meteor_herd_path_bomber_motion_texture_names_fields_1(meteor_herd_path_bomber_models_gun01_texture_name) },
    { meteor_herd_path_bomber_motion_texture_names_fields_2(meteor_herd_guard_effect_textures_gun_logo001_texture_name) },
    { meteor_herd_path_bomber_motion_texture_names_fields_3(meteor_herd_guard_effect_textures_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg32D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(meteor_herd_path_bomber_motion_texture_names)
};

#include "assets/stg32D/path_bomber_mesh_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

Sint16 meteor_herd_path_bomber_models_dda98_model_polygon_commands[366] = {
ASSET_meteor_herd_path_bomber_models_polygons
};

CnkNormalStream42 meteor_herd_path_bomber_models_dda98_model_vertex_commands = {
ASSET_meteor_herd_path_bomber_models_vertices
};

NJS_CNK_MODEL meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_sibling_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_dda98_model.inc"
    meteor_herd_path_bomber_models_dda98_model_fields_0((Sint32*)&meteor_herd_path_bomber_models_dda98_model_vertex_commands, meteor_herd_path_bomber_models_dda98_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_sibling = {
#include "assets/stg32D/meteor_herd_path_bomber_models_dda98_object.inc"
    meteor_herd_path_bomber_models_dda98_object_fields_0(&meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_sibling_model, NULL, NULL)
};

#include "assets/stg32D/path_bomber_keyframes_part_03.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 meteor_herd_path_bomber_sibling_link_sibling_chunk_object_model_polygon_stream[402];

/* Original stg32D .data0xDE1C0: polygons */
Sint16 meteor_herd_path_bomber_sibling_link_sibling_chunk_object_model_polygon_stream[402] = {
ASSET_path_bomber_keyframes_part_03_polygon_stream
};

extern NJS_CNK_OBJECT meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_sibling;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37, 900);

CnkNormalStream37 meteor_herd_path_bomber_sibling_link_sibling_chunk_object_model_vertex_stream = {
ASSET_path_bomber_keyframes_part_03_vertex_stream
};

NJS_CNK_MODEL meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_model = {
#include "assets/stg32D/meteor_herd_data_semantic_remaining_000de1c0_000de4e4_model.inc"
    meteor_herd_data_semantic_remaining_000de1c0_000de4e4_model_fields_0((Sint32*)&meteor_herd_path_bomber_sibling_link_sibling_chunk_object_model_vertex_stream, meteor_herd_path_bomber_sibling_link_sibling_chunk_object_model_polygon_stream)
};

NJS_CNK_OBJECT shared_path_bomber_sibling_link_sibling_chunk_object = {
#include "assets/stg32D/meteor/herd_data_semantic_remaining_000de1c0_000de4e4_object.inc"
    herd_data_semantic_remaining_000de1c0_000de4e4_object_fields_0(&meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_model, &meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_sibling)
};

#include "src/OBJECT/shared/assets/enemy/path/path_bomber_sibling_link.inc"

#include "assets/stg32D/path_bomber_collision.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream9, 228);

extern NJS_CNK_OBJECT shared_path_bomber_sibling_link_chunk_objects;

Sint16 meteor_herd_path_bomber_collision_model_polygons[93] = {
ASSET_meteor_herd_path_bomber_collision_model_polygons
};

CnkNormalStream9 meteor_herd_path_bomber_collision_model_vertices = {
ASSET_meteor_herd_path_bomber_collision_model_vertices
};

NJS_CNK_MODEL meteor_herd_path_bomber_collision_model_model = {
#include "assets/stg32D/meteor_herd_path_bomber_collision_model_model.inc"
    meteor_herd_path_bomber_collision_model_model_fields_0((Sint32*)&meteor_herd_path_bomber_collision_model_vertices, meteor_herd_path_bomber_collision_model_polygons)
};

NJS_CNK_OBJECT meteor_herd_path_bomber_collision_model_object = {
#include "assets/stg32D/meteor_herd_path_bomber_collision_model_object.inc"
    meteor_herd_path_bomber_collision_model_object_fields_0(&meteor_herd_path_bomber_collision_model_model, NULL, &shared_path_bomber_sibling_link_chunk_objects)
};

#include "assets/stg32D/meteor_herd_path_bomb.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 meteor_herd_path_bomber_models_ded08_model_polygon_commands[276];

/* Original stg32D .data0xDEAE0: polygons */
Sint16 meteor_herd_path_bomber_models_ded08_model_polygon_commands[276] = {
ASSET_lbl_32_data_DEAE0
};

#include "assets/stg32D/path_bomber_mesh_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 meteor_herd_path_bomber_models_ded08_model_polygon_commands[276];
extern NJS_CNK_OBJECT meteor_herd_path_bomber_collision_model_object;

size_assert(CnkNormalStream24, 588);

CnkNormalStream24 meteor_herd_path_bomber_models_ded08_model_vertex_commands = {
ASSET_meteor_herd_path_bomber_models_vertices_02
};

NJS_CNK_MODEL meteor_herd_path_bomber_linked_part_sibling_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_ded08_model.inc"
    meteor_herd_path_bomber_models_ded08_model_fields_0((Sint32*)&meteor_herd_path_bomber_models_ded08_model_vertex_commands, meteor_herd_path_bomber_models_ded08_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_path_bomber_linked_part_sibling_chunk_object = {
#include "assets/stg32D/meteor_herd_path_bomber_models_ded08_object.inc"
    meteor_herd_path_bomber_models_ded08_object_fields_0(&meteor_herd_path_bomber_linked_part_sibling_model, NULL, &meteor_herd_path_bomber_collision_model_object)
};

Sint16 meteor_herd_path_bomber_linked_part_polygons[598] = {
ASSET_meteor_herd_path_bomber_linked_part_polygons
};

#include "assets/stg32D/path_bomber_linked_pa.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 meteor_herd_path_bomber_linked_part_polygons[];
extern NJS_CNK_OBJECT meteor_herd_path_bomber_linked_part_sibling_chunk_object;

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalVertexList56;
size_assert(CnkNormalVertexList56, 1356);

CnkNormalVertexList56 meteor_herd_path_bomber_linked_part_vertices = {
ASSET_meteor_herd_path_bomber_linked_part_vertices
};

NJS_CNK_MODEL meteor_herd_path_bomber_linked_part_model = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_part_model.inc"
    meteor_herd_path_bomber_linked_part_model_fields_0((Sint32*)&meteor_herd_path_bomber_linked_part_vertices, meteor_herd_path_bomber_linked_part_polygons)
};

NJS_CNK_OBJECT meteor_herd_path_bomber_linked_part_object = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_part_object.inc"
    meteor_herd_path_bomber_linked_part_object_fields_0(&meteor_herd_path_bomber_linked_part_model, 0, &meteor_herd_path_bomber_linked_part_sibling_chunk_object)
};

#include "samt/ninja/njmotion.h"

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg32D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(0, &meteor_herd_path_bomber_linked_part_object, 0)
};

NJS_MKEY_A meteor_herd_path_bomber_linked_part_angle_keys[3] = {
ASSET_meteor_herd_path_bomber_linked_part_angle_keys
};

NJS_MKEY_F meteor_herd_path_bomber_linked_part_vector_keys[3] = {
ASSET_meteor_herd_path_bomber_linked_part_vector_keys
};

NJS_MDATA2 meteor_herd_path_bomber_linked_part_motion_tracks[7] = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_part_motion_tracks.inc"
    { meteor_herd_path_bomber_linked_part_motion_tracks_fields_0(NULL, NULL) },
    { meteor_herd_path_bomber_linked_part_motion_tracks_fields_1(NULL, NULL) },
    { meteor_herd_path_bomber_linked_part_motion_tracks_fields_2(NULL, NULL) },
    { meteor_herd_path_bomber_linked_part_motion_tracks_fields_3(NULL, meteor_herd_path_bomber_linked_part_angle_keys) },
    { meteor_herd_path_bomber_linked_part_motion_tracks_fields_4(NULL, NULL) },
    { meteor_herd_path_bomber_linked_part_motion_tracks_fields_5(NULL, NULL) },
    { meteor_herd_path_bomber_linked_part_motion_tracks_fields_6(meteor_herd_path_bomber_linked_part_vector_keys, NULL) },
};

NJS_MOTION meteor_herd_path_bomber_linked_part_motion = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_part_motion.inc"
    meteor_herd_path_bomber_linked_part_motion_fields_0(meteor_herd_path_bomber_linked_part_motion_tracks)
};

char meteor_herd_path_bomber_linked_part_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

extern char meteor_herd_guard_effect_textures_enemy_01_texture_name[9];

NJS_TEXNAME meteor_herd_path_bomber_linked_part_texture_names[2] = {
#include "assets/stg32D/meteor_herd_path_bomber_linked_part_texture_names.inc"
    { meteor_herd_path_bomber_linked_part_texture_names_fields_0(meteor_herd_guard_effect_textures_enemy_01_texture_name) },
    { meteor_herd_path_bomber_linked_part_texture_names_fields_1(meteor_herd_path_bomber_linked_part_sikake_01_128_texture_name) },
};
NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg32D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(meteor_herd_path_bomber_linked_part_texture_names)
};

#include "assets/stg32D/path_bomber_polygon.inc"

#include "OBJECT/chunk_geometry.h"

Sint16 meteor_herd_path_bomber_models_dfc80_model_polygon_commands[168] = {
ASSET_lbl_32_data_DFB30
};

#include "assets/stg32D/path_bomber_secondary_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 meteor_herd_path_bomber_models_dfc80_model_polygon_commands[168];

#include "OBJECT/chunk_normal_stream17.h"
size_assert(CnkNormalStream17, 420);

CnkNormalStream17 meteor_herd_path_bomber_models_dfc80_model_vertex_commands = {
ASSET_meteor_herd_path_bomber_models_vertices_03
};

NJS_CNK_MODEL meteor_herd_kumi_enemy_04_child_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_dfc80_model.inc"
    meteor_herd_path_bomber_models_dfc80_model_fields_0((Sint32*)&meteor_herd_path_bomber_models_dfc80_model_vertex_commands, meteor_herd_path_bomber_models_dfc80_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_04_child_chunk_object = {
#include "assets/stg32D/meteor_herd_path_bomber_models_dfc80_object.inc"
    meteor_herd_path_bomber_models_dfc80_object_fields_0(&meteor_herd_kumi_enemy_04_child_model, NULL, NULL)
};

Sint16 meteor_herd_path_bomber_body_model_polygons[650] = {
ASSET_meteor_herd_path_bomber_body_model_polygons
};

#include "assets/stg32D/path_bomber_body_mode.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 meteor_herd_path_bomber_body_model_polygons[];
extern NJS_CNK_OBJECT kumi_enemy_04_child_chunk_object;

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalVertexList83;
size_assert(CnkNormalVertexList83, 2004);

CnkNormalVertexList83 meteor_herd_path_bomber_body_model_vertices = {
ASSET_meteor_herd_path_bomber_body_model_vertices
};

NJS_CNK_MODEL meteor_herd_path_bomber_body_model_model = {
#include "assets/stg32D/meteor_herd_path_bomber_body_model_model.inc"
    meteor_herd_path_bomber_body_model_model_fields_0((Sint32*)&meteor_herd_path_bomber_body_model_vertices, meteor_herd_path_bomber_body_model_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg32D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&meteor_herd_path_bomber_body_model_model, &kumi_enemy_04_child_chunk_object, 0)
};

#include "samt/ninja/njmotion.h"

NJS_MKEY_F meteor_herd_path_bomber_body_model_vector_keys[3] = {
ASSET_meteor_herd_path_bomber_body_model_vector_keys
};

NJS_MDATA2 meteor_herd_path_bomber_body_model_motion_tracks[2] = {
#include "assets/stg32D/meteor_herd_path_bomber_body_model_motion_tracks.inc"
    { meteor_herd_path_bomber_body_model_motion_tracks_fields_0(0, 0) },
    { meteor_herd_path_bomber_body_model_motion_tracks_fields_1(meteor_herd_path_bomber_body_model_vector_keys, 0) },
};
NJS_MOTION meteor_herd_path_bomber_body_model_motion = {
#include "assets/stg32D/meteor_herd_path_bomber_body_model_motion.inc"
    meteor_herd_path_bomber_body_model_motion_fields_0(meteor_herd_path_bomber_body_model_motion_tracks)
};

#include <samt/core.h>

char meteor_herd_path_bomber_textures_and_polygon_pika01_texture_name[] ATTRIBUTE_ALIGN(4) = "pika01";
char meteor_herd_path_bomber_textures_and_polygon_pika02_texture_name[] ATTRIBUTE_ALIGN(4) = "pika02";
char meteor_herd_path_bomber_textures_and_polygon_pika03_texture_name[] ATTRIBUTE_ALIGN(4) = "pika03";
char meteor_herd_path_bomber_textures_and_polygon_pika04_texture_name[] ATTRIBUTE_ALIGN(4) = "pika04";
char meteor_herd_path_bomber_textures_and_polygon_pika05_texture_name[] ATTRIBUTE_ALIGN(4) = "pika05";
char meteor_herd_path_bomber_textures_and_polygon_pika06_texture_name[] ATTRIBUTE_ALIGN(4) = "pika06";
char meteor_herd_path_bomber_textures_and_polygon_pika07_texture_name[] ATTRIBUTE_ALIGN(4) = "pika07";
char meteor_herd_path_bomber_textures_and_polygon_pika08_texture_name[] ATTRIBUTE_ALIGN(4) = "pika08";
char meteor_herd_path_bomber_textures_and_polygon_pika09_texture_name[] ATTRIBUTE_ALIGN(4) = "pika09";
