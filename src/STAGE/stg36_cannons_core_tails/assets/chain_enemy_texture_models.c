#define meteor_herd_chain_enemy_texture_bank_enemy5_texture_name cannons_core_tails_chain_enemy_texture_models_enemy5_texture_name
#define meteor_herd_chain_enemy_texture_bank_chaos_texture_name cannons_core_tails_chain_enemy_texture_models_chaos_texture_name
#define meteor_herd_chain_enemy_texture_bank_chaoseye_texture_name cannons_core_tails_chain_enemy_texture_models_chaoseye_texture_name
#define meteor_herd_chain_enemy_texture_bank_p_shadow_texture_name cannons_core_tails_chain_enemy_texture_models_p_shadow_texture_name
#define meteor_herd_chain_enemy_texture_bank_wwa_001_texture_name cannons_core_tails_chain_enemy_texture_models_wwa_001_texture_name
#define meteor_herd_chain_enemy_texture_bank_wwa_003_texture_name cannons_core_tails_chain_enemy_texture_models_wwa_003_texture_name
#define meteor_herd_chain_enemy_texture_bank_wwa_005_texture_name cannons_core_tails_chain_enemy_texture_models_wwa_005_texture_name
#define meteor_herd_chain_enemy_texture_bank_wwa_007_texture_name cannons_core_tails_chain_enemy_texture_models_wwa_007_texture_name
#define meteor_herd_chain_enemy_texture_bank_wwa_009_texture_name cannons_core_tails_chain_enemy_texture_models_wwa_009_texture_name
#define meteor_herd_chain_enemy_texture_bank_wwa_011_texture_name cannons_core_tails_chain_enemy_texture_models_wwa_011_texture_name
#define meteor_herd_chain_enemy_texture_bank_wwa_013_texture_name cannons_core_tails_chain_enemy_texture_models_wwa_013_texture_name

#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_texture_strings.inc"

#undef meteor_herd_chain_enemy_texture_bank_enemy5_texture_name
#undef meteor_herd_chain_enemy_texture_bank_chaos_texture_name
#undef meteor_herd_chain_enemy_texture_bank_chaoseye_texture_name
#undef meteor_herd_chain_enemy_texture_bank_p_shadow_texture_name
#undef meteor_herd_chain_enemy_texture_bank_wwa_001_texture_name
#undef meteor_herd_chain_enemy_texture_bank_wwa_003_texture_name
#undef meteor_herd_chain_enemy_texture_bank_wwa_005_texture_name
#undef meteor_herd_chain_enemy_texture_bank_wwa_007_texture_name
#undef meteor_herd_chain_enemy_texture_bank_wwa_009_texture_name
#undef meteor_herd_chain_enemy_texture_bank_wwa_011_texture_name
#undef meteor_herd_chain_enemy_texture_bank_wwa_013_texture_name

#include "assets/stg36D/chain_enemy_texture_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream43 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
size_assert(CnkNormalStream43, 1044);

extern char cannons_core_tails_chain_enemy_texture_models_enemy5_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_chaos_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_chaoseye_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_p_shadow_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_wwa_001_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_wwa_003_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_wwa_005_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_wwa_007_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_wwa_009_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_wwa_011_texture_name[];
extern char cannons_core_tails_chain_enemy_texture_models_wwa_013_texture_name[];

NJS_TEXNAME cannons_core_tails_chain_enemy_texture_models_texture_names[11] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_texture_models_texture_names.inc"
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_0(cannons_core_tails_chain_enemy_texture_models_enemy5_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_1(cannons_core_tails_chain_enemy_texture_models_chaos_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_2(cannons_core_tails_chain_enemy_texture_models_chaoseye_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_3(cannons_core_tails_chain_enemy_texture_models_p_shadow_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_4(cannons_core_tails_chain_enemy_texture_models_wwa_001_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_5(cannons_core_tails_chain_enemy_texture_models_wwa_003_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_6(cannons_core_tails_chain_enemy_texture_models_wwa_005_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_7(cannons_core_tails_chain_enemy_texture_models_wwa_007_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_8(cannons_core_tails_chain_enemy_texture_models_wwa_009_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_9(cannons_core_tails_chain_enemy_texture_models_wwa_011_texture_name) },
    { cannons_core_tails_chain_enemy_texture_models_texture_names_fields_10(cannons_core_tails_chain_enemy_texture_models_wwa_013_texture_name) },
};

NJS_TEXLIST chain_enemy_texture_list_02 = {
#include "assets/stg36D/chain_enemy_texture_list_02.inc"
    chain_enemy_texture_list_02_fields_0(cannons_core_tails_chain_enemy_texture_models_texture_names)
};

Sint16 cannons_core_tails_chain_enemy_texture_models_model_polygon_commands[440] = {
ASSET_cannons_core_tails_chain_enemy_texture_models_model_polygon_commands
};

CnkNormalStream43 cannons_core_tails_chain_enemy_texture_models_vertex_commands = {
ASSET_cannons_core_tails_chain_enemy_texture_models_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_texture_models_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_texture_models_model.inc"
    cannons_core_tails_chain_enemy_texture_models_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_texture_models_vertex_commands, cannons_core_tails_chain_enemy_texture_models_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_texture_models_object = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_texture_models_object.inc"
    cannons_core_tails_chain_enemy_texture_models_object_fields_0(&cannons_core_tails_chain_enemy_texture_models_model, 0, 0)
};

#include "assets/stg36D/chain_enemy_texture_models_signed_halfwords.inc"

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
extern Sint16 cannons_core_tails_chain_enemy_weighted_mesh_polygons_01[496];

/* Original stg36D .data0xC27C0: polygons */
Sint16 cannons_core_tails_chain_enemy_weighted_mesh_polygons_01[496] = {
ASSET_chain_enemy_texture_models_signed_halfwords
};

#define meteor_herd_chain_enemy_weighted_mesh_vertices_01 cannons_core_tails_chain_enemy_weighted_mesh_vertices_01
#define meteor_herd_chain_enemy_weighted_mesh_model_01 cannons_core_tails_chain_enemy_weighted_mesh_model_01
#define chain_enemy_chunk_object_01 chain_enemy_chunk_object_18
#define meteor_herd_chain_enemy_weighted_mesh_polygons_02 cannons_core_tails_chain_enemy_weighted_mesh_polygons_02
#define meteor_herd_chain_enemy_weighted_mesh_vertices_02 cannons_core_tails_chain_enemy_weighted_mesh_vertices_02
#define meteor_herd_chain_enemy_weighted_mesh_model cannons_core_tails_chain_enemy_weighted_mesh_model
#define meteor_herd_chain_enemy_weighted_mesh_object cannons_core_tails_chain_enemy_weighted_mesh_object
#define meteor_herd_chain_enemy_weighted_mesh_polygons_03 cannons_core_tails_chain_enemy_weighted_mesh_polygons_03
#define meteor_herd_chain_enemy_weighted_mesh_vertices_03 cannons_core_tails_chain_enemy_weighted_mesh_vertices_03
#define meteor_herd_chain_enemy_chunk_object_02_child_7_model cannons_core_tails_chain_enemy_chunk_object_19_child_7_model
#define meteor_herd_chain_enemy_weighted_mesh_polygons_01 cannons_core_tails_chain_enemy_weighted_mesh_polygons_01
#define meteor_herd_chain_enemy_texture_bank_object cannons_core_tails_chain_enemy_texture_models_object
#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_weighted_mesh.inc"

#include "assets/stg36D/chain_enemy_texture_models_angle_tracks.inc"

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
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_36_data_C3B30;
typedef char Check_lbl_36_data_C3B30[(sizeof(Stream_lbl_36_data_C3B30)==804)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[20];
    Uint32 end;
} Stream_lbl_36_data_C3EA4;
typedef char Check_lbl_36_data_C3EA4[(sizeof(Stream_lbl_36_data_C3EA4)==1028)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[20];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_36_data_C42F8;
typedef char Check_lbl_36_data_C42F8[(sizeof(Stream_lbl_36_data_C42F8)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_36_data_C4714;
typedef char Check_lbl_36_data_C4714[(sizeof(Stream_lbl_36_data_C4714)==500)?1:-1];
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_weighted_mesh_object;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_7_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_7;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_6;
extern Stream_lbl_36_data_C3B30 cannons_core_tails_chain_enemy_chunk_object_19_child_5_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_5_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_5;
extern Stream_lbl_36_data_C3EA4 cannons_core_tails_chain_enemy_chunk_object_19_child_4_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_4_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_4;
extern Stream_lbl_36_data_C42F8 cannons_core_tails_chain_enemy_chunk_object_19_child_3_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_3_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_3;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_2;
extern Stream_lbl_36_data_C4714 cannons_core_tails_chain_enemy_chunk_object_19_child_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child;
extern Sint16 chain_enemy_signed_halfword_10[426];
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_01[12];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_02[12];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_03[12];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_04[12];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_05[12];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_06[12];
extern NJS_MDATA3 cannons_core_tails_chain_enemy_motion_motion_tracks[11];
extern NJS_MOTION cannons_core_tails_chain_enemy_motion;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_9;
extern Sint16 cannons_core_tails_chain_enemy_chunk_object_20_child_8_model_polygon_stream[2];

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_7 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_object_01.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_object_01_fields_0(&cannons_core_tails_chain_enemy_chunk_object_19_child_7_model, &cannons_core_tails_chain_enemy_weighted_mesh_object)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_6 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_object_02.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_object_02_fields_0(&cannons_core_tails_chain_enemy_chunk_object_19_child_7)
};

Stream_lbl_36_data_C3B30 cannons_core_tails_chain_enemy_chunk_object_19_child_5_model_vertex_stream = {
ASSET_chain_enemy_texture_models_angle_tracks_vertex_stream
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_5_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_03_model.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_03_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_19_child_5_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_5 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_object_03.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_object_03_fields_0(&cannons_core_tails_chain_enemy_chunk_object_19_child_5_model, &cannons_core_tails_chain_enemy_chunk_object_19_child_6)
};

Stream_lbl_36_data_C3EA4 cannons_core_tails_chain_enemy_chunk_object_19_child_4_model_vertex_stream = {
ASSET_chain_enemy_texture_models_angle_tracks_vertex_stream_02
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_4_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_04_model.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_04_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_19_child_4_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_4 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_object_04.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_object_04_fields_0(&cannons_core_tails_chain_enemy_chunk_object_19_child_4_model, &cannons_core_tails_chain_enemy_chunk_object_19_child_5)
};

Stream_lbl_36_data_C42F8 cannons_core_tails_chain_enemy_chunk_object_19_child_3_model_vertex_stream = {
ASSET_chain_enemy_texture_models_angle_tracks_vertex_stream_03
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_3_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_05_model.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_05_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_19_child_3_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_3 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_object_05.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_object_05_fields_0(&cannons_core_tails_chain_enemy_chunk_object_19_child_3_model, &cannons_core_tails_chain_enemy_chunk_object_19_child_4)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child_2 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_object_06.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_object_06_fields_0(&cannons_core_tails_chain_enemy_chunk_object_19_child_3)
};

Stream_lbl_36_data_C4714 cannons_core_tails_chain_enemy_chunk_object_19_child_model_vertex_stream = {
ASSET_chain_enemy_texture_models_angle_tracks_vertex_stream_04
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_child_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_07_model.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_07_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_19_child_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_19_child = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_object_07.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_object_07_fields_0(&cannons_core_tails_chain_enemy_chunk_object_19_child_model, &cannons_core_tails_chain_enemy_chunk_object_19_child_2)
};

Sint16 chain_enemy_signed_halfword_10[426] = {
ASSET_chain_enemy_signed_halfword_10
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_19_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c3ac0_000c52cc_model_05.inc"
    tails_data_semantic_remaining_000c3ac0_000c52cc_model_05_fields_0(chain_enemy_signed_halfword_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_19 = {
#include "assets/stg36D/chain_enemy_chunk_object_19.inc"
    chain_enemy_chunk_object_19_fields_0(&cannons_core_tails_chain_enemy_chunk_object_19_model, &cannons_core_tails_chain_enemy_chunk_object_19_child, NULL)
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_01[12] = {
ASSET_chain_enemy_texture_models_angle_tracks_02
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_02[12] = {
ASSET_chain_enemy_texture_models_angle_tracks_03
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_03[12] = {
ASSET_chain_enemy_texture_models_angle_tracks_04
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_04[12] = {
ASSET_chain_enemy_texture_models_angle_tracks_05
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_05[12] = {
ASSET_chain_enemy_texture_models_angle_tracks_06
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_angle_keys_06[12] = {
ASSET_chain_enemy_texture_models_angle_tracks_07
};

NJS_MDATA3 cannons_core_tails_chain_enemy_motion_motion_tracks[11] = {
#include "assets/stg36D/cannons_core_tails/cannons_core_tails_chain_enemy_secondary_motion_tracks.inc"
    cannons_core_tails_chain_enemy_secondary_motion_tracks_fields_0(cannons_core_tails_chain_enemy_motion_angle_keys_01, cannons_core_tails_chain_enemy_motion_angle_keys_02, cannons_core_tails_chain_enemy_motion_angle_keys_03, cannons_core_tails_chain_enemy_motion_angle_keys_04, cannons_core_tails_chain_enemy_motion_angle_keys_05, cannons_core_tails_chain_enemy_motion_angle_keys_06),
};

NJS_MOTION cannons_core_tails_chain_enemy_motion = {
#include "assets/stg36D/cannons/core_tails_data_semantic_remaining_000c3ac0_000c52cc_motion.inc"
    core_tails_data_semantic_remaining_000c3ac0_000c52cc_motion_fields_0(cannons_core_tails_chain_enemy_motion_motion_tracks)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_9 = {
ASSET_chain_enemy_texture_models_angle_tracks
};

Sint16 cannons_core_tails_chain_enemy_chunk_object_20_child_8_model_polygon_stream[2] = {
ASSET_chain_enemy_texture_models_angle_tracks_polygon_stream
};

typedef struct CnkMixedNormalWeightedStream8x12 {
    Uint32 normalHeader;
    Uint16 normalCount;
    Uint16 firstNormal;
    CnkNormalVertex normalVertices[8];
    Uint32 weightedHeader;
    Uint16 weightedCount;
    Uint16 firstWeighted;
    CnkWeightedVertex weightedVertices[12];
    Uint32 end;
} CnkMixedNormalWeightedStream8x12;
typedef char CheckMixedNormalWeightedStream8x12[(sizeof(CnkMixedNormalWeightedStream8x12) == 548) ? 1 : -1];

CnkMixedNormalWeightedStream8x12 cannons_core_tails_chain_enemy_chunk_object_20_child_8_model_vertex_stream = {
ASSET_chain_enemy_texture_models_angle_tracks_vertex_stream_05
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_8_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_01_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_01_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_chunk_object_20_child_8_model_vertex_stream, cannons_core_tails_chain_enemy_chunk_object_20_child_8_model_polygon_stream)
};

#include "assets/stg36D/chain_enemy_texture_models_vertex_streams.inc"

#include "sa2b_types.h"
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
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_36_data_C5540;
typedef char Check_lbl_36_data_C5540[(sizeof(Stream_lbl_36_data_C5540)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_36_data_C5844;
typedef char Check_lbl_36_data_C5844[(sizeof(Stream_lbl_36_data_C5844)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_36_data_C5AA0;
typedef char Check_lbl_36_data_C5AA0[(sizeof(Stream_lbl_36_data_C5AA0)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_36_data_C5CFC;
typedef char Check_lbl_36_data_C5CFC[(sizeof(Stream_lbl_36_data_C5CFC)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_36_data_C5F58;
typedef char Check_lbl_36_data_C5F58[(sizeof(Stream_lbl_36_data_C5F58)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_36_data_C610C;
typedef char Check_lbl_36_data_C610C[(sizeof(Stream_lbl_36_data_C610C)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[9];
    Uint32 end;
} Stream_lbl_36_data_C64F0;
typedef char Check_lbl_36_data_C64F0[(sizeof(Stream_lbl_36_data_C64F0)==1000)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[7];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_36_data_C6998;
typedef char Check_lbl_36_data_C6998[(sizeof(Stream_lbl_36_data_C6998)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_36_data_C6BF4;
typedef char Check_lbl_36_data_C6BF4[(sizeof(Stream_lbl_36_data_C6BF4)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_36_data_C6EF8;
typedef char Check_lbl_36_data_C6EF8[(sizeof(Stream_lbl_36_data_C6EF8)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_36_data_C7154;
typedef char Check_lbl_36_data_C7154[(sizeof(Stream_lbl_36_data_C7154)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_36_data_C73B0;
typedef char Check_lbl_36_data_C73B0[(sizeof(Stream_lbl_36_data_C73B0)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_36_data_C760C;
typedef char Check_lbl_36_data_C760C[(sizeof(Stream_lbl_36_data_C760C)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_36_data_C77C0;
typedef char Check_lbl_36_data_C77C0[(sizeof(Stream_lbl_36_data_C77C0)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[13];
    Uint32 end;
} Stream_lbl_36_data_C7BA4;
typedef char Check_lbl_36_data_C7BA4[(sizeof(Stream_lbl_36_data_C7BA4)==1112)?1:-1];
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_9;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_8_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_8;
extern Stream_lbl_36_data_C5540 cannons_core_tails_chain_enemy_chunk_object_20_child_7_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_7_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_7;
extern Stream_lbl_36_data_C5844 cannons_core_tails_chain_enemy_chunk_object_20_child_6_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_6_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_6;
extern Stream_lbl_36_data_C5AA0 cannons_core_tails_chain_enemy_chunk_object_20_child_5_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_5_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_5;
extern Stream_lbl_36_data_C5CFC cannons_core_tails_chain_enemy_chunk_object_20_child_4_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_4_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_4;
extern Stream_lbl_36_data_C5F58 cannons_core_tails_chain_enemy_chunk_object_20_child_3_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_3_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_3;
extern Stream_lbl_36_data_C610C cannons_core_tails_chain_enemy_chunk_object_20_child_2_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_2_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_2;
extern Stream_lbl_36_data_C64F0 cannons_core_tails_chain_enemy_chunk_object_20_child_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_9;
extern Stream_lbl_36_data_C6998 cannons_core_tails_chain_enemy_chunk_object_21_child_8_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_8_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_8;
extern Stream_lbl_36_data_C6BF4 cannons_core_tails_chain_enemy_chunk_object_21_child_7_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_7_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_7;
extern Stream_lbl_36_data_C6EF8 cannons_core_tails_chain_enemy_chunk_object_21_child_6_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_6_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_6;
extern Stream_lbl_36_data_C7154 cannons_core_tails_chain_enemy_chunk_object_21_child_5_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_5_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_5;
extern Stream_lbl_36_data_C73B0 cannons_core_tails_chain_enemy_chunk_object_21_child_4_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_4_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_4;
extern Stream_lbl_36_data_C760C cannons_core_tails_chain_enemy_chunk_object_21_child_3_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_3_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_3;
extern Stream_lbl_36_data_C77C0 cannons_core_tails_chain_enemy_chunk_object_21_child_2_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_2_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_2;
extern Stream_lbl_36_data_C7BA4 cannons_core_tails_chain_enemy_chunk_object_21_child_model_vertex_stream;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern Sint16 cannons_core_tails_chain_enemy_chunk_object_22_child_object_model_polygon_stream[440];

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_8 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_01.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_01_fields_0(&cannons_core_tails_chain_enemy_chunk_object_20_child_8_model, &cannons_core_tails_chain_enemy_chunk_object_20_child_9)
};

Stream_lbl_36_data_C5540 cannons_core_tails_chain_enemy_chunk_object_20_child_7_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_02
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_7_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_02_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_02_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_20_child_7_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_7 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_02.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_02_fields_0(&cannons_core_tails_chain_enemy_chunk_object_20_child_7_model, &cannons_core_tails_chain_enemy_chunk_object_20_child_8)
};

Stream_lbl_36_data_C5844 cannons_core_tails_chain_enemy_chunk_object_20_child_6_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_03
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_6_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_03_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_03_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_20_child_6_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_6 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_03.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_03_fields_0(&cannons_core_tails_chain_enemy_chunk_object_20_child_6_model, &cannons_core_tails_chain_enemy_chunk_object_20_child_7)
};

Stream_lbl_36_data_C5AA0 cannons_core_tails_chain_enemy_chunk_object_20_child_5_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_04
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_5_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_04_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_04_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_20_child_5_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_5 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_04.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_04_fields_0(&cannons_core_tails_chain_enemy_chunk_object_20_child_5_model, &cannons_core_tails_chain_enemy_chunk_object_20_child_6)
};

Stream_lbl_36_data_C5CFC cannons_core_tails_chain_enemy_chunk_object_20_child_4_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_05
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_4_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_05_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_05_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_20_child_4_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_4 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_05.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_05_fields_0(&cannons_core_tails_chain_enemy_chunk_object_20_child_4_model, &cannons_core_tails_chain_enemy_chunk_object_20_child_5)
};

Stream_lbl_36_data_C5F58 cannons_core_tails_chain_enemy_chunk_object_20_child_3_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_06
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_3_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_06_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_06_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_20_child_3_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_3 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_06.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_06_fields_0(&cannons_core_tails_chain_enemy_chunk_object_20_child_3_model, &cannons_core_tails_chain_enemy_chunk_object_20_child_4)
};

Stream_lbl_36_data_C610C cannons_core_tails_chain_enemy_chunk_object_20_child_2_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_07
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_2_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_07_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_07_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_20_child_2_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child_2 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_07.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_07_fields_0(&cannons_core_tails_chain_enemy_chunk_object_20_child_2_model, &cannons_core_tails_chain_enemy_chunk_object_20_child_3)
};

Stream_lbl_36_data_C64F0 cannons_core_tails_chain_enemy_chunk_object_20_child_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_08
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_20_child_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_08_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_08_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_20_child_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_20_child = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_08.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_08_fields_0(&cannons_core_tails_chain_enemy_chunk_object_20_child_model, &cannons_core_tails_chain_enemy_chunk_object_20_child_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_20 = {
#include "assets/stg36D/chain_enemy_chunk_object_20.inc"
    chain_enemy_chunk_object_20_fields_0(NULL, &cannons_core_tails_chain_enemy_chunk_object_20_child, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_9 = {
ASSET_chain_enemy_texture_models_vertex_streams
};

Stream_lbl_36_data_C6998 cannons_core_tails_chain_enemy_chunk_object_21_child_8_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_09
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_8_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_10_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_10_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_21_child_8_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_8 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_10.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_10_fields_0(&cannons_core_tails_chain_enemy_chunk_object_21_child_8_model, &cannons_core_tails_chain_enemy_chunk_object_21_child_9)
};

Stream_lbl_36_data_C6BF4 cannons_core_tails_chain_enemy_chunk_object_21_child_7_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_10
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_7_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_11_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_11_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_21_child_7_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_7 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_11.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_11_fields_0(&cannons_core_tails_chain_enemy_chunk_object_21_child_7_model, &cannons_core_tails_chain_enemy_chunk_object_21_child_8)
};

Stream_lbl_36_data_C6EF8 cannons_core_tails_chain_enemy_chunk_object_21_child_6_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_11
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_6_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_12_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_12_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_21_child_6_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_6 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_12.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_12_fields_0(&cannons_core_tails_chain_enemy_chunk_object_21_child_6_model, &cannons_core_tails_chain_enemy_chunk_object_21_child_7)
};

Stream_lbl_36_data_C7154 cannons_core_tails_chain_enemy_chunk_object_21_child_5_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_12
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_5_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_13_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_13_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_21_child_5_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_5 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_13.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_13_fields_0(&cannons_core_tails_chain_enemy_chunk_object_21_child_5_model, &cannons_core_tails_chain_enemy_chunk_object_21_child_6)
};

Stream_lbl_36_data_C73B0 cannons_core_tails_chain_enemy_chunk_object_21_child_4_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_13
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_4_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_14_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_14_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_21_child_4_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_4 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_14.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_14_fields_0(&cannons_core_tails_chain_enemy_chunk_object_21_child_4_model, &cannons_core_tails_chain_enemy_chunk_object_21_child_5)
};

Stream_lbl_36_data_C760C cannons_core_tails_chain_enemy_chunk_object_21_child_3_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_14
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_3_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_15_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_15_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_21_child_3_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_3 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_15.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_15_fields_0(&cannons_core_tails_chain_enemy_chunk_object_21_child_3_model, &cannons_core_tails_chain_enemy_chunk_object_21_child_4)
};

Stream_lbl_36_data_C77C0 cannons_core_tails_chain_enemy_chunk_object_21_child_2_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_15
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_2_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_16_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_16_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_21_child_2_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child_2 = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_16.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_16_fields_0(&cannons_core_tails_chain_enemy_chunk_object_21_child_2_model, &cannons_core_tails_chain_enemy_chunk_object_21_child_3)
};

Stream_lbl_36_data_C7BA4 cannons_core_tails_chain_enemy_chunk_object_21_child_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_16
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_21_child_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_17_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_17_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_object_21_child_model_vertex_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_21_child = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_17.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_17_fields_0(&cannons_core_tails_chain_enemy_chunk_object_21_child_model, &cannons_core_tails_chain_enemy_chunk_object_21_child_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_21 = {
#include "assets/stg36D/chain_enemy_chunk_object_21.inc"
    chain_enemy_chunk_object_21_fields_0(NULL, &cannons_core_tails_chain_enemy_chunk_object_21_child, &chain_enemy_chunk_object_20)
};

Sint16 cannons_core_tails_chain_enemy_chunk_object_22_child_object_model_polygon_stream[440] = {
ASSET_chain_enemy_texture_models_vertex_streams_polygon_stream
};

size_assert(CnkNormalStream43, 1044);

CnkNormalStream43 cannons_core_tails_chain_enemy_chunk_object_22_child_object_model_vertex_stream = {
ASSET_chain_enemy_texture_models_vertex_streams_17
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_object_22_child_object_model = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_18_model.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_18_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_chunk_object_22_child_object_model_vertex_stream, cannons_core_tails_chain_enemy_chunk_object_22_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_22_child_object = {
#include "assets/stg36D/cannons_core/tails_data_semantic_remaining_000c5508_000c83f4_object_18.inc"
    tails_data_semantic_remaining_000c5508_000c83f4_object_18_fields_0(&cannons_core_tails_chain_enemy_chunk_object_22_child_object_model)
};

#include "assets/stg36D/chain_enemy_attachmen.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream55 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
size_assert(CnkNormalStream55, 1332);

extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_object_22_child_object;

Sint16 cannons_core_tails_chain_enemy_attachment_mesh_model_polygon_commands[494] = {
ASSET_cannons_core_tails_chain_enemy_attachment_mesh_model_polygon_commands
};

CnkNormalStream55 cannons_core_tails_chain_enemy_attachment_mesh_vertex_commands = {
ASSET_cannons_core_tails_chain_enemy_attachment_mesh_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_attachment_mesh_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_attachment_mesh_model.inc"
    cannons_core_tails_chain_enemy_attachment_mesh_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_attachment_mesh_vertex_commands, cannons_core_tails_chain_enemy_attachment_mesh_model_polygon_commands)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_22 = {
#include "assets/stg36D/chain_enemy_chunk_object_22.inc"
    chain_enemy_chunk_object_22_fields_0(&cannons_core_tails_chain_enemy_attachment_mesh_model, &cannons_core_tails_chain_enemy_chunk_object_22_child_object, 0)
};

#include "assets/stg36D/chain_enemy_texture_models_polygon_streams.inc"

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
extern Sint16 cannons_core_tails_chain_enemy_chunk_models_01_model_polygons[308];

/* Original stg36D .data0xC91B8: polygons */
Sint16 cannons_core_tails_chain_enemy_chunk_models_01_model_polygons[308] = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_01_model_polygons
};

#include "assets/stg36D/chain_enemy_chunk_mod.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct CnkNormalStream36 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36, 876);

typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

extern Sint16 cannons_core_tails_chain_enemy_chunk_models_01_model_polygons[];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;

CnkNormalStream36 cannons_core_tails_chain_enemy_chunk_models_vertex_commands_01 = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_vertex_commands_01
};
NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_models_01_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_01_model.inc"
    cannons_core_tails_chain_enemy_chunk_models_01_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_models_vertex_commands_01, cannons_core_tails_chain_enemy_chunk_models_01_model_polygons)
};
NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_object_01.inc"
    cannons_core_tails_chain_enemy_chunk_models_object_01_fields_0(&cannons_core_tails_chain_enemy_chunk_models_01_model, &chain_enemy_chunk_object_22)
};

Sint16 cannons_core_tails_chain_enemy_chunk_models_02_model_polygon_commands[114] = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_02_model_polygon_commands
};
CnkNormalStream11 cannons_core_tails_chain_enemy_chunk_models_vertex_commands_02 = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_vertex_commands_02
};
NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_models_02_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_02_model.inc"
    cannons_core_tails_chain_enemy_chunk_models_02_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_models_vertex_commands_02, cannons_core_tails_chain_enemy_chunk_models_02_model_polygon_commands)
};
NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_object_02.inc"
    cannons_core_tails_chain_enemy_chunk_models_object_02_fields_0(&cannons_core_tails_chain_enemy_chunk_models_02_model, &cannons_core_tails_chain_enemy_chunk_models_object_01)
};
NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_object_03.inc"
    cannons_core_tails_chain_enemy_chunk_models_object_03_fields_0(&cannons_core_tails_chain_enemy_chunk_models_object_02)
};

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;

struct ChainEnemyMesh4FlaggedNormalVertices25 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[1];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[24];
    } block_1;
    Uint32 end;
} cannons_core_tails_chain_enemy_chunk_models_04_model_vertices = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_04_model_vertices
};
size_assert(struct ChainEnemyMesh4FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_models_04_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_04_model.inc"
    cannons_core_tails_chain_enemy_chunk_models_04_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_models_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_object_04.inc"
    cannons_core_tails_chain_enemy_chunk_models_object_04_fields_0(&cannons_core_tails_chain_enemy_chunk_models_04_model, &cannons_core_tails_chain_enemy_chunk_models_object_03, NULL)
};

struct ChainEnemyMesh5FlaggedNormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[24];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cannons_core_tails_chain_enemy_chunk_models_05_model_vertices = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_05_model_vertices
};
size_assert(struct ChainEnemyMesh5FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_models_05_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_05_model.inc"
    cannons_core_tails_chain_enemy_chunk_models_05_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_models_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_object_05.inc"
    cannons_core_tails_chain_enemy_chunk_models_object_05_fields_0(&cannons_core_tails_chain_enemy_chunk_models_05_model, &cannons_core_tails_chain_enemy_chunk_models_object_04, NULL)
};

struct ChainEnemyMesh6FlaggedNormalVertices31 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[21];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[10];
    } block_1;
    Uint32 end;
} cannons_core_tails_chain_enemy_chunk_models_06_model_vertices = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_06_model_vertices
};
size_assert(struct ChainEnemyMesh6FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_models_06_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_06_model.inc"
    cannons_core_tails_chain_enemy_chunk_models_06_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_models_06_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_models_object_06 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_object_06.inc"
    cannons_core_tails_chain_enemy_chunk_models_object_06_fields_0(&cannons_core_tails_chain_enemy_chunk_models_06_model, &cannons_core_tails_chain_enemy_chunk_models_object_05, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_models_object_07 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_object_07.inc"
    cannons_core_tails_chain_enemy_chunk_models_object_07_fields_0(NULL, &cannons_core_tails_chain_enemy_chunk_models_object_06, &chain_enemy_chunk_object_21)
};

struct ChainEnemyMesh8MixedNormalVertices16 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[10];
    } block_1;
    Uint32 end;
} cannons_core_tails_chain_enemy_chunk_models_08_model_vertices = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_08_model_vertices
};
size_assert(struct ChainEnemyMesh8MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_models_08_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_08_model.inc"
    cannons_core_tails_chain_enemy_chunk_models_08_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_models_08_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_chunk_models_object_08 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_object_08.inc"
    cannons_core_tails_chain_enemy_chunk_models_object_08_fields_0(&cannons_core_tails_chain_enemy_chunk_models_08_model, &cannons_core_tails_chain_enemy_chunk_models_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_11[1657] = {
ASSET_chain_enemy_signed_halfword_11
};

struct ChainEnemyMeshMesh7FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} cannons_core_tails_chain_enemy_chunk_models_model_07_vertices = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_model_07_vertices
};
size_assert(struct ChainEnemyMeshMesh7FlaggedNormalVertices12, 0x15C);

NJS_CNK_MODEL cannons_core_tails_chain_enemy_chunk_models_model_07 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_model_07.inc"
    cannons_core_tails_chain_enemy_chunk_models_model_07_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_chunk_models_model_07_vertices, chain_enemy_signed_halfword_11)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_23 = {
#include "assets/stg36D/chain_enemy_chunk_object_23.inc"
    chain_enemy_chunk_object_23_fields_0(&cannons_core_tails_chain_enemy_chunk_models_model_07, &cannons_core_tails_chain_enemy_chunk_models_object_08, NULL)
};

NJS_MKEY_A cannons_core_tails_chain_enemy_chunk_models_angle_keys_01[4] = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_angle_keys_01
};

NJS_MKEY_A cannons_core_tails_chain_enemy_chunk_models_angle_keys_02[4] = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_angle_keys_02
};

NJS_MKEY_A cannons_core_tails_chain_enemy_chunk_models_angle_keys_03[4] = {
ASSET_cannons_core_tails_chain_enemy_chunk_models_angle_keys_03
};

NJS_MDATA2 cannons_core_tails_chain_enemy_chunk_models_motion_tracks[31] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_motion_tracks.inc"
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_8(NULL, cannons_core_tails_chain_enemy_chunk_models_angle_keys_01) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_9(NULL, cannons_core_tails_chain_enemy_chunk_models_angle_keys_02) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_10(NULL, cannons_core_tails_chain_enemy_chunk_models_angle_keys_03) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_13(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_14(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_17(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_18(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_19(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_23(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_24(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_27(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_28(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_29(NULL, NULL) },
    { cannons_core_tails_chain_enemy_chunk_models_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION cannons_core_tails_chain_enemy_chunk_models_motion = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_chunk_models_motion.inc"
    cannons_core_tails_chain_enemy_chunk_models_motion_fields_0(cannons_core_tails_chain_enemy_chunk_models_motion_tracks)
};

#include "assets/stg36D/chain_enemy_motion_mo.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_models_angle_keys_01[4] = {
ASSET_cannons_core_tails_chain_enemy_motion_models_angle_keys_01
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_models_angle_keys_02[5] = {
ASSET_cannons_core_tails_chain_enemy_motion_models_angle_keys_02
};

NJS_MDATA2 cannons_core_tails_chain_enemy_motion_models_01_motion_tracks[31] = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_motion_models_01_motion_tracks.inc"
    core_tails_chain_enemy_motion_models_01_motion_tracks_fields_0(cannons_core_tails_chain_enemy_motion_models_angle_keys_01, cannons_core_tails_chain_enemy_motion_models_angle_keys_02),
};

NJS_MOTION cannons_core_tails_chain_enemy_motion_models_motion_01 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_motion_models_motion_01.inc"
    cannons_core_tails_chain_enemy_motion_models_motion_01_fields_0(cannons_core_tails_chain_enemy_motion_models_01_motion_tracks)
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_models_angle_keys_03[11] = {
ASSET_cannons_core_tails_chain_enemy_motion_models_angle_keys_03
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_models_angle_keys_04[11] = {
ASSET_cannons_core_tails_chain_enemy_motion_models_angle_keys_04
};

NJS_MKEY_A cannons_core_tails_chain_enemy_motion_models_angle_keys_05[11] = {
ASSET_cannons_core_tails_chain_enemy_motion_models_angle_keys_05
};

NJS_MDATA2 cannons_core_tails_chain_enemy_motion_models_02_motion_tracks[31] = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_motion_models_02_motion_tracks.inc"
    core_tails_chain_enemy_motion_models_02_motion_tracks_fields_0(cannons_core_tails_chain_enemy_motion_models_angle_keys_03, cannons_core_tails_chain_enemy_motion_models_angle_keys_04, cannons_core_tails_chain_enemy_motion_models_angle_keys_05),
};

NJS_MOTION cannons_core_tails_chain_enemy_motion_models_motion_02 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_motion_models_motion_02.inc"
    cannons_core_tails_chain_enemy_motion_models_motion_02_fields_0(cannons_core_tails_chain_enemy_motion_models_02_motion_tracks)
};

Sint16 cannons_core_tails_chain_enemy_motion_models_model_polygon_commands[52] = {
ASSET_cannons_core_tails_chain_enemy_motion_models_model_polygon_commands
};

CnkNormalStream8 cannons_core_tails_chain_enemy_motion_models_vertex_commands = {
ASSET_cannons_core_tails_chain_enemy_motion_models_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_motion_models_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_motion_models_model.inc"
    cannons_core_tails_chain_enemy_motion_models_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_motion_models_vertex_commands, cannons_core_tails_chain_enemy_motion_models_model_polygon_commands)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_24 = {
#include "assets/stg36D/chain_enemy_chunk_object_24.inc"
    chain_enemy_chunk_object_24_fields_0(&cannons_core_tails_chain_enemy_motion_models_model, NULL, NULL)
};

NJS_MDATA2 cannons_core_tails_chain_enemy_motion_models_motion_tracks_03[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_11 = {
#include "assets/stg36D/chain_enemy_motion_11.inc"
    chain_enemy_motion_11_fields_0(cannons_core_tails_chain_enemy_motion_models_motion_tracks_03)
};

#include "assets/stg36D/chain_enemy_vector_mo.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_01[8];
extern NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_02[8];
extern NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_03[8];
extern NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_04[8];
extern NJS_MKEY_P cannons_core_tails_chain_enemy_vector_motion_tertiary_shape_keys[10];
extern NJS_MKEY_P cannons_core_tails_chain_enemy_vector_motion_tertiary_shape_keys[10];
extern NJS_MDATA2 cannons_core_tails_chain_enemy_vector_motion_tertiary_motion_tracks[1];
extern NJS_MOTION chain_enemy_motion_12;

NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_01[8] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_01
};

NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_02[8] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_02
};

NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_03[8] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_03
};

NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_04[8] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_04
};

NJS_MKEY_P cannons_core_tails_chain_enemy_vector_motion_tertiary_shape_keys[10] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_vector_motion_ary_shape_keys.inc"
cannons_core_tails_chain_enemy_vector_motion_ary_shape_keys_fields_0(cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_03, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_03, cannons_core_tails_chain_enemy_vector_motion_tertiary_vectors_04)
};

NJS_MDATA2 cannons_core_tails_chain_enemy_vector_motion_tertiary_motion_tracks[1] = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_vector_motion_tertiary_motion_tracks.inc"
    { core_tails_chain_enemy_vector_motion_tertiary_motion_tracks_fields_0(cannons_core_tails_chain_enemy_vector_motion_tertiary_shape_keys) },
};

NJS_MOTION chain_enemy_motion_12 = {
#include "assets/stg36D/chain_enemy_motion_12.inc"
    chain_enemy_motion_12_fields_0(cannons_core_tails_chain_enemy_vector_motion_tertiary_motion_tracks)
};

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

Sint16 cannons_core_tails_chain_enemy_vector_motion_tertiary_model_polygons[51] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_tertiary_model_polygons
};

struct ChainEnemyVectorMotionTertiaryNormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cannons_core_tails_chain_enemy_vector_motion_tertiary_model_vertices = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_tertiary_model_vertices
};

size_assert(struct ChainEnemyVectorMotionTertiaryNormalVertices8, 204);

NJS_CNK_MODEL cannons_core_tails_chain_enemy_vector_motion_tertiary_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_vector_motion_tertiary_model.inc"
    cannons_core_tails_chain_enemy_vector_motion_tertiary_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_vector_motion_tertiary_model_vertices, cannons_core_tails_chain_enemy_vector_motion_tertiary_model_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_25 = {
#include "assets/stg36D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&cannons_core_tails_chain_enemy_vector_motion_tertiary_model, NULL, NULL)
};

#include "assets/stg36D/chain_enemy_motion.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MDATA2 cannons_core_tails_chain_enemy_motion_motion_tracks_01[1];
extern NJS_MOTION chain_enemy_motion_13;

NJS_MDATA2 cannons_core_tails_chain_enemy_motion_motion_tracks_01[1] = { { { NULL, NULL }, { 0u, 0u } } };

NJS_MOTION chain_enemy_motion_13 = {
#include "assets/stg36D/chain_enemy_motion_13.inc"
    chain_enemy_motion_13_fields_0(cannons_core_tails_chain_enemy_motion_motion_tracks_01)
};

NJS_VECTOR cannons_core_tails_chain_enemy_motion_vectors_01[8] = {
ASSET_cannons_core_tails_chain_enemy_motion_vectors_01
};

NJS_VECTOR cannons_core_tails_chain_enemy_motion_vectors_02[8] = {
ASSET_cannons_core_tails_chain_enemy_motion_vectors_02
};

NJS_VECTOR cannons_core_tails_chain_enemy_motion_vectors_03[8] = {
ASSET_cannons_core_tails_chain_enemy_motion_vectors_03
};

NJS_VECTOR cannons_core_tails_chain_enemy_motion_vectors_04[8] = {
ASSET_cannons_core_tails_chain_enemy_motion_vectors_04
};

NJS_MKEY_P cannons_core_tails_chain_enemy_motion_shape_keys[10] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_motion_shape_keys.inc"
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_0(cannons_core_tails_chain_enemy_motion_vectors_01) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_1(cannons_core_tails_chain_enemy_motion_vectors_03) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_2(cannons_core_tails_chain_enemy_motion_vectors_01) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_3(cannons_core_tails_chain_enemy_motion_vectors_02) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_4(cannons_core_tails_chain_enemy_motion_vectors_01) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_5(cannons_core_tails_chain_enemy_motion_vectors_02) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_6(cannons_core_tails_chain_enemy_motion_vectors_01) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_7(cannons_core_tails_chain_enemy_motion_vectors_02) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_8(cannons_core_tails_chain_enemy_motion_vectors_03) },
    { cannons_core_tails_chain_enemy_motion_shape_keys_fields_9(cannons_core_tails_chain_enemy_motion_vectors_04) },
};

NJS_MDATA2 cannons_core_tails_chain_enemy_motion_motion_tracks_02[1] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_motion_motion_tracks_02.inc"
    { cannons_core_tails_chain_enemy_motion_motion_tracks_02_fields_0(cannons_core_tails_chain_enemy_motion_shape_keys, NULL) },
};

NJS_MOTION chain_enemy_motion_14 = {
#include "assets/stg36D/chain_enemy_motion_14.inc"
    chain_enemy_motion_14_fields_0(cannons_core_tails_chain_enemy_motion_motion_tracks_02)
};
