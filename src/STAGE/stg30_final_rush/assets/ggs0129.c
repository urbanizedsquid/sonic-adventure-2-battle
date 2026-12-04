/* Kumi model hierarchy, texture bindings, and attachment motions. */

#include "assets/stg30D/ggs0129.inc"

#include "src/OBJECT/shared/assets/ggs0129.inc"
extern NJS_CNK_OBJECT final_rush_kumi_gun_models_object;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

CnkNormalStream51 final_rush_ggs0129_vertices = {
ASSET_final_rush_ggs0129_vertices
};

NJS_CNK_MODEL final_rush_ggs0129_model = {
#include "assets/stg30D/final_rush_ggs0129_model.inc"
    final_rush_ggs0129_model_fields_0((Sint32*)&final_rush_ggs0129_vertices, crazy_gadget_ggs0129_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT final_rush_ggs0129_object = {
#include "assets/stg30D/final_rush_ggs0129_object.inc"
    final_rush_ggs0129_object_fields_0(&final_rush_ggs0129_model, NULL, &final_rush_kumi_gun_models_object)
};

#include "assets/stg30D/ggc0184.inc"

#include "src/OBJECT/shared/assets/ggc0184.inc"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);

extern NJS_CNK_OBJECT final_rush_ggs0129_object;

extern CnkNormalStream25 final_rush_ggc0184_vertices;
extern NJS_CNK_MODEL final_rush_ggc0184_model;
extern NJS_CNK_OBJECT final_rush_ggc0184_object;

CnkNormalStream25 final_rush_ggc0184_vertices = {
ASSET_final_rush_ggc0184_vertices
};

NJS_CNK_MODEL final_rush_ggc0184_model = {
#include "assets/stg30D/final_rush_ggc0184_model.inc"
    final_rush_ggc0184_model_fields_0((Sint32*)&final_rush_ggc0184_vertices, crazy_gadget_ggc0184_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT final_rush_ggc0184_object = {
#include "assets/stg30D/final_rush_ggc0184_object.inc"
    final_rush_ggc0184_object_fields_0(&final_rush_ggc0184_model, NULL, &final_rush_ggs0129_object)
};

#include "assets/stg30D/final_rush_kumi_linke.inc"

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
extern Sint16 final_rush_kumi_linked_models_polygons_01[276];

/* Original stg30D .data0x13CA38: polygons */
Sint16 final_rush_kumi_linked_models_polygons_01[276] = {
ASSET_final_rush_kumi_linked_models_polygons_01
};

#include "assets/stg30D/kumi_linked_models.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 final_rush_kumi_linked_models_polygons_01[];
extern NJS_CNK_OBJECT final_rush_ggc0184_object;

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);

CnkNormalStream24 final_rush_kumi_linked_models_vertices_01 = {
ASSET_final_rush_kumi_linked_models_vertices_01
};

NJS_CNK_MODEL final_rush_kumi_linked_models_01_model = {
#include "assets/stg30D/final_rush_kumi_linked_models_01_model.inc"
    final_rush_kumi_linked_models_01_model_fields_0((Sint32*)&final_rush_kumi_linked_models_vertices_01, final_rush_kumi_linked_models_polygons_01)
};

NJS_CNK_OBJECT final_rush_kumi_linked_models_object_01 = {
#include "assets/stg30D/final_rush_kumi_linked_models_object_01.inc"
    final_rush_kumi_linked_models_object_01_fields_0(&final_rush_kumi_linked_models_01_model, NULL, &final_rush_ggc0184_object)
};

Sint16 final_rush_kumi_linked_models_polygons_02[536] = {
ASSET_final_rush_kumi_linked_models_polygons_02
};

CnkNormalStream49 final_rush_kumi_linked_models_vertices_02 = {
ASSET_final_rush_kumi_linked_models_vertices_02
};

NJS_CNK_MODEL final_rush_kumi_linked_models_02_model = {
#include "assets/stg30D/final_rush_kumi_linked_models_02_model.inc"
    final_rush_kumi_linked_models_02_model_fields_0((Sint32*)&final_rush_kumi_linked_models_vertices_02, final_rush_kumi_linked_models_polygons_02)
};

NJS_CNK_OBJECT final_rush_kumi_linked_models_object_02 = {
#include "assets/stg30D/final_rush_kumi_linked_models_object_02.inc"
    final_rush_kumi_linked_models_object_02_fields_0(&final_rush_kumi_linked_models_02_model, NULL, &final_rush_kumi_linked_models_object_01)
};

#include "assets/stg30D/dgg0114.inc"

#include "src/OBJECT/shared/assets/dgg0114.inc"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

extern CnkNormalStream9 final_rush_dgg0114_01_vertices;
extern CnkNormalStream42 final_rush_dgg0114_02_vertices;
extern NJS_MKEY_F final_rush_dgg0114_vector_keys_03[5];
extern NJS_CNK_OBJECT final_rush_dgg0114_object_02;
extern NJS_MDATA2 final_rush_dgg0114_02_motion_tracks[7];
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern NJS_CNK_MODEL final_rush_dgg0114_01_model;
extern NJS_CNK_OBJECT final_rush_dgg0114_object_01;
extern char final_rush_patrol_shooter_texture_names_gun_logo001_texture_name[12];
extern NJS_CNK_MODEL final_rush_dgg0114_02_model;
extern char final_rush_kumi_gun_models_gun01_texture_name[6];
extern Sint16 crazy_gadget_kumi_variant_models_and_motions_chunk_object_model_polygon_list[94];
extern NJS_TEXNAME final_rush_dgg0114_texture_names[4];
extern char final_rush_patrol_shooter_texture_names_gun_num01_texture_name[10];
extern NJS_MKEY_F final_rush_dgg0114_vector_keys_02[5];
extern char final_rush_patrol_shooter_texture_names_enemy_01_texture_name[9];
extern Sint16 final_rush_dgg0114_02_model_polygons[366];
extern NJS_MOTION final_rush_dgg0114_motion_01;
extern NJS_MOTION final_rush_dgg0114_motion_02;
extern NJS_CNK_OBJECT final_rush_kumi_linked_models_object_02;
extern NJS_MKEY_A final_rush_dgg0114_angle_keys[3];
extern NJS_MKEY_F final_rush_dgg0114_vector_keys_01[3];
extern NJS_MDATA2 final_rush_dgg0114_01_motion_tracks[7];

CnkNormalStream9 final_rush_dgg0114_01_vertices = {
ASSET_final_rush_dgg0114_01_vertices
};

NJS_CNK_MODEL final_rush_dgg0114_01_model = {
#include "assets/stg30D/final_rush_dgg0114_01_model.inc"
    final_rush_dgg0114_01_model_fields_0((Sint32*)&final_rush_dgg0114_01_vertices, crazy_gadget_kumi_variant_models_and_motions_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT final_rush_dgg0114_object_01 = {
#include "assets/stg30D/final_rush_dgg0114_object_01.inc"
    final_rush_dgg0114_object_01_fields_0(&final_rush_dgg0114_01_model, NULL, &final_rush_kumi_linked_models_object_02)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg30D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &final_rush_dgg0114_object_01, NULL)
};

NJS_MKEY_A final_rush_dgg0114_angle_keys[3] = {
ASSET_final_rush_dgg0114_angle_keys
};

NJS_MKEY_F final_rush_dgg0114_vector_keys_01[3] = {
ASSET_final_rush_dgg0114_vector_keys_01
};

NJS_MDATA2 final_rush_dgg0114_01_motion_tracks[7] = {
#include "assets/stg30D/final_rush_dgg0114_01_motion_tracks.inc"
    { final_rush_dgg0114_01_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_dgg0114_01_motion_tracks_fields_1(NULL, final_rush_dgg0114_angle_keys) },
    { final_rush_dgg0114_01_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_dgg0114_01_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_dgg0114_01_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_dgg0114_01_motion_tracks_fields_5(NULL, NULL) },
    { final_rush_dgg0114_01_motion_tracks_fields_6(final_rush_dgg0114_vector_keys_01, NULL) },
};

NJS_MOTION final_rush_dgg0114_motion_01 = {
#include "assets/stg30D/final_rush_dgg0114_motion_01.inc"
    final_rush_dgg0114_motion_01_fields_0(final_rush_dgg0114_01_motion_tracks)
};

NJS_MKEY_F final_rush_dgg0114_vector_keys_02[5] = {
ASSET_final_rush_dgg0114_vector_keys_02
};

NJS_MKEY_F final_rush_dgg0114_vector_keys_03[5] = {
ASSET_final_rush_dgg0114_vector_keys_03
};

NJS_MDATA2 final_rush_dgg0114_02_motion_tracks[7] = {
#include "assets/stg30D/final_rush_dgg0114_02_motion_tracks.inc"
    { final_rush_dgg0114_02_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_dgg0114_02_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_dgg0114_02_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_dgg0114_02_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_dgg0114_02_motion_tracks_fields_4(final_rush_dgg0114_vector_keys_02, NULL) },
    { final_rush_dgg0114_02_motion_tracks_fields_5(final_rush_dgg0114_vector_keys_03, NULL) },
    { final_rush_dgg0114_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION final_rush_dgg0114_motion_02 = {
#include "assets/stg30D/final_rush_dgg0114_motion_02.inc"
    final_rush_dgg0114_motion_02_fields_0(final_rush_dgg0114_02_motion_tracks)
};

NJS_TEXNAME final_rush_dgg0114_texture_names[4] = {
#include "assets/stg30D/final_rush_dgg0114_texture_names.inc"
    { final_rush_dgg0114_texture_names_fields_0(final_rush_patrol_shooter_texture_names_enemy_01_texture_name) },
    { final_rush_dgg0114_texture_names_fields_1(final_rush_kumi_gun_models_gun01_texture_name) },
    { final_rush_dgg0114_texture_names_fields_2(final_rush_patrol_shooter_texture_names_gun_logo001_texture_name) },
    { final_rush_dgg0114_texture_names_fields_3(final_rush_patrol_shooter_texture_names_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg30D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(final_rush_dgg0114_texture_names)
};

Sint16 final_rush_dgg0114_02_model_polygons[366] = {
ASSET_final_rush_dgg0114_02_model_polygons
};

CnkNormalStream42 final_rush_dgg0114_02_vertices = {
ASSET_final_rush_dgg0114_02_vertices
};

NJS_CNK_MODEL final_rush_dgg0114_02_model = {
#include "assets/stg30D/final_rush_dgg0114_02_model.inc"
    final_rush_dgg0114_02_model_fields_0((Sint32*)&final_rush_dgg0114_02_vertices, final_rush_dgg0114_02_model_polygons)
};

NJS_CNK_OBJECT final_rush_dgg0114_object_02 = {
#include "assets/stg30D/final_rush_dgg0114_object_02.inc"
    final_rush_dgg0114_object_02_fields_0(&final_rush_dgg0114_02_model, NULL, NULL)
};

#include "assets/stg30D/ggs0131.inc"

#include "src/OBJECT/shared/assets/ggs0131.inc"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);

extern NJS_CNK_OBJECT final_rush_dgg0114_object_02;

extern CnkNormalStream37 final_rush_ggs0131_vertices;
extern NJS_CNK_MODEL final_rush_ggs0131_01_model;
extern NJS_CNK_OBJECT final_rush_ggs0131_object_01;
extern NJS_CNK_OBJECT final_rush_ggs0131_object_02;

CnkNormalStream37 final_rush_ggs0131_vertices = {
ASSET_final_rush_ggs0131_vertices
};

NJS_CNK_MODEL final_rush_ggs0131_01_model = {
#include "assets/stg30D/final_rush_ggs0131_01_model.inc"
    final_rush_ggs0131_01_model_fields_0((Sint32*)&final_rush_ggs0131_vertices, crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT final_rush_ggs0131_object_01 = {
#include "assets/stg30D/final_rush_ggs0131_object_01.inc"
    final_rush_ggs0131_object_01_fields_0(&final_rush_ggs0131_01_model, NULL, &final_rush_dgg0114_object_02)
};

NJS_CNK_OBJECT final_rush_ggs0131_object_02 = {
#include "assets/stg30D/final_rush_ggs0131_object_02.inc"
    final_rush_ggs0131_object_02_fields_0(NULL, NULL, &final_rush_ggs0131_object_01)
};

#include "assets/stg30D/ggs0129_vertex_streams.inc"

#include "src/STAGE/shared/assets/ggs0131_linked_model_polygons.inc"

size_assert(CnkNormalStream9, 228);

extern NJS_CNK_OBJECT final_rush_ggs0131_object_02;

CnkNormalStream9 final_rush_dgg0114_chunk_model_vertices = {
ASSET_ggs0129_vertex_streams
};

NJS_CNK_MODEL final_rush_dgg0114_chunk_model = {
#include "assets/stg30D/final_rush_data_semantic_remaining_000dd640_000dd6fc_model.inc"
    final_rush_data_semantic_remaining_000dd640_000dd6fc_model_fields_0((Sint32*)&final_rush_dgg0114_chunk_model_vertices, meteor_herd_kumi_enemy_chunk_object_02_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT final_rush_dgg0114_chunk_object = {
#include "assets/stg30D/final_rush_data_semantic_remaining_000dd640_000dd6fc_object.inc"
    final_rush_data_semantic_remaining_000dd640_000dd6fc_object_fields_0(&final_rush_dgg0114_chunk_model, NULL, &final_rush_ggs0131_object_02)
};

#include "assets/stg30D/stage_chunk_polygon_c.inc"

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
extern Sint16 FinalRushDataSemanticRemaining0013ecc00013eee8SignedShortValues[276];

/* Original stg30D .data0x13ECC0: polygons */
Sint16 FinalRushDataSemanticRemaining0013ecc00013eee8SignedShortValues[276] = {
ASSET_FinalRushDataSemanticRemaining0013ecc00013eee8SignedShortValues
};

/* Stage30 bindings for the shared Kumi models and motion. */



#include "assets/stg18D/kumi_second_variant_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/chunk_normal_stream24.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;

size_assert(CnkNormalStream24, 588);
size_assert(CnkNormalStream56, 1356);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern Sint16 FinalRushDataSemanticRemaining0013ecc00013eee8SignedShortValues[276];
extern NJS_CNK_OBJECT final_rush_dgg0114_chunk_object;
extern char final_rush_patrol_shooter_texture_names_enemy_01_texture_name[9];

CnkNormalStream24 final_rush_kumi_second_variant_assets_vertex_commands_1 = {
ASSET_shared_kumi_second_variant_assets_vertex_commands_1
};

NJS_CNK_MODEL final_rush_kumi_second_variant_assets_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_chunk_model_1.inc"
    dry_lagoon_kumi_second_variant_assets_chunk_model_1_fields_0((Sint32*)&final_rush_kumi_second_variant_assets_vertex_commands_1, FinalRushDataSemanticRemaining0013ecc00013eee8SignedShortValues)
};

NJS_CNK_OBJECT final_rush_kumi_second_variant_assets_chunk_object_1 = {
#include "assets/stg18D/shared_kumi_second_variant_assets_chunk_object_1.inc"
    shared_kumi_second_variant_assets_chunk_object_1_fields_0(&final_rush_kumi_second_variant_assets_chunk_model_1, NULL, &final_rush_dgg0114_chunk_object)
};

Sint16 final_rush_kumi_second_variant_assets_chunk_model_2_polygon_stream[598] = {
ASSET_shared_kumi_second_variant_assets_signed_halfwords
};

CnkNormalStream56 final_rush_kumi_second_variant_assets_vertex_commands_2 = {
ASSET_shared_kumi_second_variant_assets_vertex_commands_2
};

NJS_CNK_MODEL final_rush_kumi_second_variant_assets_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_chunk_model_2.inc"
    dry_lagoon_kumi_second_variant_assets_chunk_model_2_fields_0((Sint32*)&final_rush_kumi_second_variant_assets_vertex_commands_2, final_rush_kumi_second_variant_assets_chunk_model_2_polygon_stream)
};

NJS_CNK_OBJECT final_rush_kumi_second_variant_assets_chunk_object_2 = {
#include "assets/stg18D/shared_kumi_second_variant_assets_chunk_object_2.inc"
    shared_kumi_second_variant_assets_chunk_object_2_fields_0(&final_rush_kumi_second_variant_assets_chunk_model_2, NULL, &final_rush_kumi_second_variant_assets_chunk_object_1)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg18D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &final_rush_kumi_second_variant_assets_chunk_object_2, NULL)
};

NJS_MKEY_A final_rush_kumi_second_variant_assets_angle_keys[3] = {
ASSET_shared_kumi_second_variant_assets_angle_keys
};

NJS_MKEY_F shared_kumi_second_variant_assets_float_keys[3] = {
ASSET_shared_kumi_second_variant_assets_float_keys
};

NJS_MDATA2 final_rush_kumi_second_variant_assets_motion_tracks[7] = {
#include "assets/stg18D/shared_kumi_second_variant_assets_motion_tracks.inc"
    { shared_kumi_second_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_1(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_2(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_3(NULL, final_rush_kumi_second_variant_assets_angle_keys) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_4(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_5(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_6(shared_kumi_second_variant_assets_float_keys, NULL) },
};

NJS_MOTION final_rush_kumi_second_variant_assets_motion = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_motion.inc"
    dry_lagoon_kumi_second_variant_assets_motion_fields_0(final_rush_kumi_second_variant_assets_motion_tracks)
};

char stg30_sikake_01_128_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME stg30_kumi_second_variant_assets_pointer_table[2] = {
#include "assets/stg18D/shared_kumi_second_variant_assets_texture_names.inc"
    { shared_kumi_second_variant_assets_texture_names_fields_0(final_rush_patrol_shooter_texture_names_enemy_01_texture_name) },
    { shared_kumi_second_variant_assets_texture_names_fields_1(stg30_sikake_01_128_name_02) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg18D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(stg30_kumi_second_variant_assets_pointer_table)
};

#include "assets/stg30D/ninja_meshes.inc"

#include "src/STAGE/shared/assets/scene/models/ninja_meshes.inc"

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg30D/kumi/enemy_chunk_object_04.inc"
    enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_8, &shared_ninja_meshes_chunk_objects_7)
};

NJS_MKEY_F final_rush_ninja_meshes_vector_keys[3] = {
ASSET_final_rush_ninja_meshes_vector_keys
};

NJS_MDATA2 final_rush_ninja_meshes_motion_tracks[2] = {
#include "assets/stg30D/final_rush_ninja_meshes_motion_tracks.inc"
    { final_rush_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_ninja_meshes_motion_tracks_fields_1(final_rush_ninja_meshes_vector_keys, NULL) },
};

NJS_MOTION final_rush_ninja_meshes_motion = {
#include "assets/stg30D/final_rush_ninja_meshes_motion.inc"
    final_rush_ninja_meshes_motion_fields_0(final_rush_ninja_meshes_motion_tracks)
};

/* Kumi texture, UV, collision and motion resources under the Stage30 names. */
/* The nine native texture-name records share this array. */



#include "assets/stg18D/kumi_texture_uv_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;

size_assert(CnkNormalStream66, 1596);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(CCL_INFO, 48);
size_assert(GC_GolemMotionEntry, 16);

extern NJS_CNK_MODEL final_rush_kumi_enemy_child1_chunk_model;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child4_chunk_model;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child3_chunk_model;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child5_chunk_model;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child2_chunk_model;
extern NJS_CNK_MODEL final_rush_ggs0129_model;
extern NJS_CNK_MODEL final_rush_ggc0184_model;
extern NJS_CNK_MODEL final_rush_kumi_linked_models_01_model;
extern NJS_CNK_MODEL final_rush_kumi_gun_models_model;
extern NJS_CNK_MODEL final_rush_kumi_linked_models_02_model;
extern NJS_CNK_MODEL final_rush_dgg0114_01_model;
extern NJS_CNK_MODEL final_rush_ggs0131_01_model;
extern NJS_CNK_MODEL final_rush_dgg0114_chunk_model;
extern NJS_CNK_MODEL final_rush_kumi_second_variant_assets_chunk_model_1;
extern NJS_CNK_MODEL final_rush_dgg0114_02_model;
extern NJS_CNK_MODEL final_rush_kumi_second_variant_assets_chunk_model_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_7;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_8;

extern NJS_MOTION final_rush_patrol_shooter_texture_literals_motion;
extern NJS_MOTION final_rush_kumi_second_variant_assets_motion;
extern NJS_MOTION final_rush_dgg0114_motion_01;
extern NJS_MOTION final_rush_dgg0114_motion_02;
extern NJS_MOTION final_rush_ninja_meshes_motion;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#define UV_STRIP_INITIALIZER(count) \
    typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[count]; } UVStrip##count
UV_STRIP_INITIALIZER(4);
UV_STRIP_INITIALIZER(6);
UV_STRIP_INITIALIZER(8);
UV_STRIP_INITIALIZER(10);
UV_STRIP_INITIALIZER(11);
UV_STRIP_INITIALIZER(12);
UV_STRIP_INITIALIZER(17);
UV_STRIP_INITIALIZER(30);
#undef UV_STRIP_INITIALIZER

typedef struct {
    Sint16 stripCount;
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
} KumiUvProgram;
size_assert(KumiUvProgram, 684);
size_assert(UVCHANGEINFO, 36);

char stg30_pika01_name[7] __attribute__((aligned(4))) = "pika01";
char stg30_pika02_name[7] __attribute__((aligned(4))) = "pika02";
char stg30_pika03_name[7] __attribute__((aligned(4))) = "pika03";
char stg30_pika04_name[7] __attribute__((aligned(4))) = "pika04";
char stg30_pika05_name[7] __attribute__((aligned(4))) = "pika05";
char stg30_pika06_name[7] __attribute__((aligned(4))) = "pika06";
char stg30_pika07_name[7] __attribute__((aligned(4))) = "pika07";
char stg30_pika08_name[7] __attribute__((aligned(4))) = "pika08";
char stg30_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME stg30_kumi_texture_uv_assets_pointer_table[9] = {
#include "assets/stg18D/shared_kumi_texture_uv_assets_texture_names.inc"
    { shared_kumi_texture_uv_assets_texture_names_fields_0(stg30_pika01_name) },
    { shared_kumi_texture_uv_assets_texture_names_fields_1(stg30_pika02_name) },
    { shared_kumi_texture_uv_assets_texture_names_fields_2(stg30_pika03_name) },
    { shared_kumi_texture_uv_assets_texture_names_fields_3(stg30_pika04_name) },
    { shared_kumi_texture_uv_assets_texture_names_fields_4(stg30_pika05_name) },
    { shared_kumi_texture_uv_assets_texture_names_fields_5(stg30_pika06_name) },
    { shared_kumi_texture_uv_assets_texture_names_fields_6(stg30_pika07_name) },
    { shared_kumi_texture_uv_assets_texture_names_fields_7(stg30_pika08_name) },
    { shared_kumi_texture_uv_assets_texture_names_fields_8(stg30_pika09_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg18D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(stg30_kumi_texture_uv_assets_pointer_table)
};

Sint16 final_rush_kumi_enemy_chunk_model_polygon_stream[498] = {
ASSET_shared_kumi_texture_uv_assets_signed_halfwords
};

CnkNormalStream66 final_rush_kumi_texture_uv_assets_vertex_commands = {
ASSET_shared_kumi_texture_uv_assets_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg18D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&final_rush_kumi_texture_uv_assets_vertex_commands, final_rush_kumi_enemy_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg18D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

KumiUvProgram final_rush_kumi_texture_uv_assets_kumi_uv_program_records = {
ASSET_shared_kumi_texture_uv_assets_kumi_uv_program_records
};

typedef UVCHANGEINFO KumiMaterialAnimation;
#define KUMI_MATERIAL_ANIMATION_KEYS(keys) ((s16 *)(keys))

KumiMaterialAnimation kumi_enemy_resource_descriptor_01 = {
#include "assets/stg18D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, KUMI_MATERIAL_ANIMATION_KEYS(&final_rush_kumi_texture_uv_assets_kumi_uv_program_records), NULL, NULL, NULL)
};

#undef KUMI_MATERIAL_ANIMATION_KEYS

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&final_rush_kumi_enemy_child1_chunk_model, &final_rush_kumi_enemy_child4_chunk_model, &final_rush_kumi_enemy_child3_chunk_model, &final_rush_kumi_enemy_child5_chunk_model, &final_rush_kumi_enemy_child2_chunk_model),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&final_rush_ggs0129_model, &final_rush_ggc0184_model, &final_rush_kumi_linked_models_01_model, &final_rush_kumi_gun_models_model, &final_rush_kumi_linked_models_02_model, &final_rush_dgg0114_01_model),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&final_rush_ggs0131_01_model, &final_rush_dgg0114_chunk_model, &final_rush_kumi_second_variant_assets_chunk_model_1, &final_rush_dgg0114_02_model, &final_rush_kumi_second_variant_assets_chunk_model_2),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_7, &shared_ninja_meshes_chunk_models_8),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg18D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&stg30_kumi_texture_uv_assets_pointer_table[0]) },
    { kumi_enemy_texture_list_05_fields_1(&stg30_kumi_texture_uv_assets_pointer_table[1]) },
    { kumi_enemy_texture_list_05_fields_2(&stg30_kumi_texture_uv_assets_pointer_table[2]) },
    { kumi_enemy_texture_list_05_fields_3(&stg30_kumi_texture_uv_assets_pointer_table[3]) },
    { kumi_enemy_texture_list_05_fields_4(&stg30_kumi_texture_uv_assets_pointer_table[4]) },
    { kumi_enemy_texture_list_05_fields_5(&stg30_kumi_texture_uv_assets_pointer_table[5]) },
    { kumi_enemy_texture_list_05_fields_6(&stg30_kumi_texture_uv_assets_pointer_table[6]) },
    { kumi_enemy_texture_list_05_fields_7(&stg30_kumi_texture_uv_assets_pointer_table[7]) },
    { kumi_enemy_texture_list_05_fields_8(&stg30_kumi_texture_uv_assets_pointer_table[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg18D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&final_rush_patrol_shooter_texture_literals_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&final_rush_kumi_second_variant_assets_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&final_rush_dgg0114_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&final_rush_dgg0114_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&final_rush_ninja_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&final_rush_ninja_meshes_motion) },
};

char kumi_enemy_e_g_kumitex_name[12] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[12] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[12] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[12] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[10] __attribute__((aligned(4))) = "E_KUMITEX";
