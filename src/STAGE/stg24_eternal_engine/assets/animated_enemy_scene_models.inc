#include <OBJECT/chunk_weighted_vertex.h>
#include "assets/stg24D/animated_enemy_scene_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalVertexList43;
size_assert(CnkNormalVertexList43, 1044);

char eternal_engine_enemy5_label_3[7] __attribute__((aligned(4))) = "ENEMY5";
char TextureNameChaos[6] __attribute__((aligned(4))) = "chaos";
char TextureNameChaoseye[9] __attribute__((aligned(4))) = "chaoseye";
char eternal_engine_p_shadow_text_3[9] __attribute__((aligned(4))) = "p_shadow";
char TextureNameWwA001[8] __attribute__((aligned(4))) = "wwA_001";
char TextureNameWwA003[8] __attribute__((aligned(4))) = "wwA_003";
char TextureNameWwA005[8] __attribute__((aligned(4))) = "wwA_005";
char TextureNameWwA007[8] __attribute__((aligned(4))) = "wwA_007";
char TextureNameWwA009[8] __attribute__((aligned(4))) = "wwA_009";
char TextureNameWwA011[8] __attribute__((aligned(4))) = "wwA_011";
char TextureNameWwA013[8] __attribute__((aligned(4))) = "wwA_013";

NJS_TEXNAME eternal_engine_animated_enemy_scene_models_texture_names[11] = {
#include "assets/stg24D/eternal_engine_animated_enemy_scene_models_texture_names.inc"
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_0(eternal_engine_enemy5_label_3) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_1(TextureNameChaos) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_2(TextureNameChaoseye) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_3(eternal_engine_p_shadow_text_3) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_4(TextureNameWwA001) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_5(TextureNameWwA003) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_6(TextureNameWwA005) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_7(TextureNameWwA007) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_8(TextureNameWwA009) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_9(TextureNameWwA011) },
    { eternal_engine_animated_enemy_scene_models_texture_names_fields_10(TextureNameWwA013) },
};

NJS_TEXLIST chain_enemy_texture_list_02 = {
#include "assets/stg24D/chain_enemy_texture_list_02.inc"
    chain_enemy_texture_list_02_fields_0(eternal_engine_animated_enemy_scene_models_texture_names)
};

extern Sint16 eternal_engine_animated_enemy_scene_models_chunk_object_model_polygon_list[440];

Sint16 eternal_engine_animated_enemy_scene_models_chunk_object_model_polygon_list[440] = {
ASSET_eternal_engine_animated_enemy_scene_models_chunk_object_model_polygon_list
};

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList43 eternal_engine_animated_enemy_scene_models_chunk_object_model_vertex_list = {
ASSET_eternal_engine_animated_enemy_scene_models_chunk_object_model_vertex_list
};

NJS_CNK_MODEL eternal_engine_animated_enemy_scene_models_chunk_object_model = {
#include "assets/stg24D/eternal/engine_animated_enemy_scene_models_chunk_object_model.inc"
    engine_animated_enemy_scene_models_chunk_object_model_fields_0((Sint32*)&eternal_engine_animated_enemy_scene_models_chunk_object_model_vertex_list, eternal_engine_animated_enemy_scene_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT eternal_engine_animated_enemy_scene_models_chunk_object = {
#include "assets/stg24D/eternal_engine_animated_enemy_scene_models_chunk_object.inc"
    eternal_engine_animated_enemy_scene_models_chunk_object_fields_0(&eternal_engine_animated_enemy_scene_models_chunk_object_model, 0, 0)
};

#include "assets/stg24D/chain_enemy_weighted_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
#define CNK_COMMAND_ALIGN 0

extern Sint16 eternal_engine_chain_enemy_weighted_geometry_chunk_model_1_polygon_list[496];

Sint16 eternal_engine_chain_enemy_weighted_geometry_chunk_model_1_polygon_list[496] = {
ASSET_eternal_engine_chain_enemy_weighted_geometry_chunk_model_1_polygon_list
};



#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))

#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight_q8;
    Uint16 cache_index;
} CnkWeightedNormalVertex;

typedef struct {
    Uint32 normal_header;
    Uint16 normal_count;
    Uint16 normal_first_index;
    CnkNormalVertex normal_vertices[55];
    Uint32 weighted_header;
    Uint16 weighted_count;
    Uint16 weighted_first_index;
    CnkWeightedNormalVertex weighted_vertices[4];
    Uint32 end;
} CnkMixedNormalWeightedStream55x4;

extern Sint16 eternal_engine_chain_enemy_weighted_geometry_chunk_model_1_polygon_list[];
extern NJS_CNK_OBJECT eternal_engine_animated_enemy_scene_models_chunk_object;

CnkMixedNormalWeightedStream55x4 eternal_engine_chain_enemy_weighted_geometry_vertex_list = {
ASSET_eternal_engine_chain_enemy_weighted_geometry_vertex_list
};

NJS_CNK_MODEL eternal_engine_chain_enemy_weighted_geometry_chunk_model_1 = {
#include "assets/stg24D/eternal_engine_chain_enemy_weighted_geometry_chunk_model_1.inc"
    eternal_engine_chain_enemy_weighted_geometry_chunk_model_1_fields_0((Sint32*)&eternal_engine_chain_enemy_weighted_geometry_vertex_list, eternal_engine_chain_enemy_weighted_geometry_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_18 = {
#include "assets/stg24D/chain_enemy_chunk_object_18.inc"
    chain_enemy_chunk_object_18_fields_0(&eternal_engine_chain_enemy_weighted_geometry_chunk_model_1, &eternal_engine_animated_enemy_scene_models_chunk_object, NULL)
};

Sint16 eternal_engine_chain_enemy_weighted_chunk_model_polygon_commands[307] = {
ASSET_chain_enemy_weighted_geometry_polygon_stream
};

struct ChainEnemyWeightedMeshMixedNormalVertices38 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[2];
    } block_1;
    Uint32 end;
} eternal_engine_chain_enemy_chunk_object_19_child_8_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_vertex_stream
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_8_model = {
#include "assets/stg24D/eternal_engine/eternal_engine_chain_enemy_weighted_chunk_model.inc"
    eternal_engine_chain_enemy_weighted_chunk_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_19_child_8_model_vertex_list, eternal_engine_chain_enemy_weighted_chunk_model_polygon_commands)
};

#include "assets/stg24D/chain_enemy_weighted_geometry_polygon_streams.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
#define CNK_COMMAND_ALIGN 0

extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_8;
extern Sint16 eternal_engine_chain_enemy_chunk_object_19_child_7_model_polygon_list[114];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_18;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_8_model;

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_8 = {
#include "assets/stg24D/eternal/engine_data_semantic_remaining_000_d5678_000_chunk_object.inc"
    engine_data_semantic_remaining_000_d5678_000_chunk_object_fields_0(&eternal_engine_chain_enemy_chunk_object_19_child_8_model, &chain_enemy_chunk_object_18)
};

Sint16 eternal_engine_chain_enemy_chunk_object_19_child_7_model_polygon_list[114] = {
ASSET_chain_enemy_weighted_geometry_polygon_streams
};

#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);


size_assert(CnkWeightedNormalVertex, 28);

typedef struct {
    Uint32 normal_header;
    Uint16 normal_count;
    Uint16 normal_first_index;
    CnkNormalVertex normal_vertices[11];
    Uint32 weighted_header;
    Uint16 weighted_count;
    Uint16 weighted_first_index;
    CnkWeightedNormalVertex weighted_vertices[6];
    Uint32 end;
} CnkMixedNormalWeightedStream11x6;
size_assert(CnkMixedNormalWeightedStream11x6, 452);

CnkMixedNormalWeightedStream11x6 eternal_engine_chain_enemy_chunk_object_19_child_7_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_polygon_streams_vertex
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_7_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d5970_000_d717_c_chunk_object_1_model.inc"
    remaining_000_d5970_000_d717_c_chunk_object_1_model_fields_0((Sint32*)&eternal_engine_chain_enemy_chunk_object_19_child_7_model_vertex_list, eternal_engine_chain_enemy_chunk_object_19_child_7_model_polygon_list)
};

#include "assets/stg24D/chain_enemy_weighted_geometry_motion_tracks.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
#define CNK_COMMAND_ALIGN 0
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_24_data_D59E0;
typedef char Check_lbl_24_data_D59E0[(sizeof(Stream_lbl_24_data_D59E0)==804)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[20];
    Uint32 end;
} Stream_lbl_24_data_D5D54;
typedef char Check_lbl_24_data_D5D54[(sizeof(Stream_lbl_24_data_D5D54)==1028)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[20];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_24_data_D61A8;
typedef char Check_lbl_24_data_D61A8[(sizeof(Stream_lbl_24_data_D61A8)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_24_data_D65C4;
typedef char Check_lbl_24_data_D65C4[(sizeof(Stream_lbl_24_data_D65C4)==500)?1:-1];

extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_8;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_7_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_7;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_6;
extern Stream_lbl_24_data_D59E0 eternal_engine_chain_enemy_chunk_object_19_child_5_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_5_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_5;
extern Stream_lbl_24_data_D5D54 eternal_engine_chain_enemy_chunk_object_19_child_4_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_4_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_4;
extern Stream_lbl_24_data_D61A8 eternal_engine_chain_enemy_chunk_object_19_child_3_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_3_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_3;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_2;
extern Stream_lbl_24_data_D65C4 eternal_engine_chain_enemy_chunk_object_19_child_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child;
extern Sint16 chain_enemy_signed_halfword_10[426];
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_01[12];
extern NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_02[12];
extern NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_03[12];
extern NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_04[12];
extern NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_05[12];
extern NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_06[12];
extern NJS_MDATA3 eternal_engine_chain_enemy_motion_tracks[11];
extern NJS_MOTION eternal_engine_chain_enemy_motion;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_9;
extern Sint16 eternal_engine_chain_enemy_chunk_object_20_child_8_model_polygon_list[2];

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_7 = {
#include "assets/stg24D/eternal_engine/eternal_engine_data_semantic_remaining_000_d5970_000_d717_1.inc"
    eternal_engine_data_semantic_remaining_000_d5970_000_d717_1_fields_0(&eternal_engine_chain_enemy_chunk_object_19_child_7_model, &eternal_engine_chain_enemy_chunk_object_19_child_8)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_6 = {
#include "assets/stg24D/eternal_engine/eternal_engine_data_semantic_remaining_000_d5970_000_d717_2.inc"
    eternal_engine_data_semantic_remaining_000_d5970_000_d717_2_fields_0(&eternal_engine_chain_enemy_chunk_object_19_child_7)
};

Stream_lbl_24_data_D59E0 eternal_engine_chain_enemy_chunk_object_19_child_5_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_vertex_stream
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_5_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d5970_000_d717_c_chunk_object_3_model.inc"
    remaining_000_d5970_000_d717_c_chunk_object_3_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_19_child_5_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_5 = {
#include "assets/stg24D/eternal_engine/eternal_engine_data_semantic_remaining_000_d5970_000_d717_3.inc"
    eternal_engine_data_semantic_remaining_000_d5970_000_d717_3_fields_0(&eternal_engine_chain_enemy_chunk_object_19_child_5_model, &eternal_engine_chain_enemy_chunk_object_19_child_6)
};

Stream_lbl_24_data_D5D54 eternal_engine_chain_enemy_chunk_object_19_child_4_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_vertex_stream_02
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_4_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d5970_000_d717_c_chunk_object_4_model.inc"
    remaining_000_d5970_000_d717_c_chunk_object_4_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_19_child_4_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_4 = {
#include "assets/stg24D/eternal_engine/eternal_engine_data_semantic_remaining_000_d5970_000_d717_4.inc"
    eternal_engine_data_semantic_remaining_000_d5970_000_d717_4_fields_0(&eternal_engine_chain_enemy_chunk_object_19_child_4_model, &eternal_engine_chain_enemy_chunk_object_19_child_5)
};

Stream_lbl_24_data_D61A8 eternal_engine_chain_enemy_chunk_object_19_child_3_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_vertex_stream_03
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_3_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d5970_000_d717_c_chunk_object_5_model.inc"
    remaining_000_d5970_000_d717_c_chunk_object_5_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_19_child_3_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_3 = {
#include "assets/stg24D/eternal_engine/eternal_engine_data_semantic_remaining_000_d5970_000_d71_02.inc"
    eternal_engine_data_semantic_remaining_000_d5970_000_d71_02_fields_0(&eternal_engine_chain_enemy_chunk_object_19_child_3_model, &eternal_engine_chain_enemy_chunk_object_19_child_4)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child_2 = {
#include "assets/stg24D/eternal_engine/eternal_engine_data_semantic_remaining_000_d5970_000_d717_6.inc"
    eternal_engine_data_semantic_remaining_000_d5970_000_d717_6_fields_0(&eternal_engine_chain_enemy_chunk_object_19_child_3)
};

Stream_lbl_24_data_D65C4 eternal_engine_chain_enemy_chunk_object_19_child_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_vertex_stream_04
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_child_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d5970_000_d717_c_chunk_object_7_model.inc"
    remaining_000_d5970_000_d717_c_chunk_object_7_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_19_child_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_19_child = {
#include "assets/stg24D/eternal_engine/eternal_engine_data_semantic_remaining_000_d5970_000_d717_7.inc"
    eternal_engine_data_semantic_remaining_000_d5970_000_d717_7_fields_0(&eternal_engine_chain_enemy_chunk_object_19_child_model, &eternal_engine_chain_enemy_chunk_object_19_child_2)
};

Sint16 chain_enemy_signed_halfword_10[426] = {
ASSET_chain_enemy_signed_halfword_10
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_19_model = {
#include "assets/stg24D/eternal_engine/eternal_engine_data_semantic_remaining_000_d5970_000_d717_5.inc"
    eternal_engine_data_semantic_remaining_000_d5970_000_d717_5_fields_0(chain_enemy_signed_halfword_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_19 = {
#include "assets/stg24D/chain_enemy_chunk_object_19.inc"
    chain_enemy_chunk_object_19_fields_0(&eternal_engine_chain_enemy_chunk_object_19_model, &eternal_engine_chain_enemy_chunk_object_19_child, NULL)
};

NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_01[12] = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_motion_02
};

NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_02[12] = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_motion_03
};

NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_03[12] = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_motion_04
};

NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_04[12] = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_motion_05
};

NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_05[12] = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_motion_06
};

NJS_MKEY_A eternal_engine_chain_enemy_motion_angle_keys_06[12] = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_motion
};

NJS_MDATA3 eternal_engine_chain_enemy_motion_tracks[11] = {
#include "assets/stg24D/eternal_engine/eternal_engine_chain_enemy_secondary_motion_tracks.inc"
    eternal_engine_chain_enemy_secondary_motion_tracks_fields_0(eternal_engine_chain_enemy_motion_angle_keys_01, eternal_engine_chain_enemy_motion_angle_keys_02, eternal_engine_chain_enemy_motion_angle_keys_03, eternal_engine_chain_enemy_motion_angle_keys_04, eternal_engine_chain_enemy_motion_angle_keys_05, eternal_engine_chain_enemy_motion_angle_keys_06),
};

NJS_MOTION eternal_engine_chain_enemy_motion = {
#include "assets/stg24D/eternal/engine_data_semantic_remaining_000_d5970_000_d717_c_motion.inc"
    engine_data_semantic_remaining_000_d5970_000_d717_c_motion_fields_0(eternal_engine_chain_enemy_motion_tracks)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_9 = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_models
};

Sint16 eternal_engine_chain_enemy_chunk_object_20_child_8_model_polygon_list[2] = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_polygon
};

typedef struct {
    Uint32 normal_header;
    Uint16 normal_count;
    Uint16 normal_first_index;
    CnkNormalVertex normal_vertices[8];
    Uint32 weighted_header;
    Uint16 weighted_count;
    Uint16 weighted_first_index;
    CnkWeightedVertex weighted_vertices[12];
    Uint32 end;
} CnkMixedNormalWeightedStream8x12;
size_assert(CnkMixedNormalWeightedStream8x12, 548);

CnkMixedNormalWeightedStream8x12 eternal_engine_chain_enemy_chunk_object_20_child_8_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_motion_tracks_vertex_stream_05
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_8_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_1_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_1_model_fields_0((Sint32*)&eternal_engine_chain_enemy_chunk_object_20_child_8_model_vertex_list, eternal_engine_chain_enemy_chunk_object_20_child_8_model_polygon_list)
};

#include "assets/stg24D/chain_enemy_weighted_geometry_texture_names.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
#define CNK_COMMAND_ALIGN 0
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_24_data_D73F0;
typedef char Check_lbl_24_data_D73F0[(sizeof(Stream_lbl_24_data_D73F0)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_24_data_D76F4;
typedef char Check_lbl_24_data_D76F4[(sizeof(Stream_lbl_24_data_D76F4)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_24_data_D7950;
typedef char Check_lbl_24_data_D7950[(sizeof(Stream_lbl_24_data_D7950)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_24_data_D7BAC;
typedef char Check_lbl_24_data_D7BAC[(sizeof(Stream_lbl_24_data_D7BAC)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_24_data_D7E08;
typedef char Check_lbl_24_data_D7E08[(sizeof(Stream_lbl_24_data_D7E08)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_24_data_D7FBC;
typedef char Check_lbl_24_data_D7FBC[(sizeof(Stream_lbl_24_data_D7FBC)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[9];
    Uint32 end;
} Stream_lbl_24_data_D83A0;
typedef char Check_lbl_24_data_D83A0[(sizeof(Stream_lbl_24_data_D83A0)==1000)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[7];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_24_data_D8848;
typedef char Check_lbl_24_data_D8848[(sizeof(Stream_lbl_24_data_D8848)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_24_data_D8AA4;
typedef char Check_lbl_24_data_D8AA4[(sizeof(Stream_lbl_24_data_D8AA4)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_24_data_D8DA8;
typedef char Check_lbl_24_data_D8DA8[(sizeof(Stream_lbl_24_data_D8DA8)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_24_data_D9004;
typedef char Check_lbl_24_data_D9004[(sizeof(Stream_lbl_24_data_D9004)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_24_data_D9260;
typedef char Check_lbl_24_data_D9260[(sizeof(Stream_lbl_24_data_D9260)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_24_data_D94BC;
typedef char Check_lbl_24_data_D94BC[(sizeof(Stream_lbl_24_data_D94BC)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_24_data_D9670;
typedef char Check_lbl_24_data_D9670[(sizeof(Stream_lbl_24_data_D9670)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[13];
    Uint32 end;
} Stream_lbl_24_data_D9A54;
typedef char Check_lbl_24_data_D9A54[(sizeof(Stream_lbl_24_data_D9A54)==1112)?1:-1];

extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_9;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_8_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_8;
extern Stream_lbl_24_data_D73F0 eternal_engine_chain_enemy_chunk_object_20_child_7_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_7_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_7;
extern Stream_lbl_24_data_D76F4 eternal_engine_chain_enemy_chunk_object_20_child_6_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_6_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_6;
extern Stream_lbl_24_data_D7950 eternal_engine_chain_enemy_chunk_object_20_child_5_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_5_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_5;
extern Stream_lbl_24_data_D7BAC eternal_engine_chain_enemy_chunk_object_20_child_4_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_4_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_4;
extern Stream_lbl_24_data_D7E08 eternal_engine_chain_enemy_chunk_object_20_child_3_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_3_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_3;
extern Stream_lbl_24_data_D7FBC eternal_engine_chain_enemy_chunk_object_20_child_2_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_2_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_2;
extern Stream_lbl_24_data_D83A0 eternal_engine_chain_enemy_chunk_object_20_child_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_9;
extern Stream_lbl_24_data_D8848 eternal_engine_chain_enemy_chunk_object_21_child_8_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_8_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_8;
extern Stream_lbl_24_data_D8AA4 eternal_engine_chain_enemy_chunk_object_21_child_7_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_7_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_7;
extern Stream_lbl_24_data_D8DA8 eternal_engine_chain_enemy_chunk_object_21_child_6_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_6_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_6;
extern Stream_lbl_24_data_D9004 eternal_engine_chain_enemy_chunk_object_21_child_5_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_5_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_5;
extern Stream_lbl_24_data_D9260 eternal_engine_chain_enemy_chunk_object_21_child_4_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_4_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_4;
extern Stream_lbl_24_data_D94BC eternal_engine_chain_enemy_chunk_object_21_child_3_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_3_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_3;
extern Stream_lbl_24_data_D9670 eternal_engine_chain_enemy_chunk_object_21_child_2_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_2_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_2;
extern Stream_lbl_24_data_D9A54 eternal_engine_chain_enemy_chunk_object_21_child_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern Sint16 eternalengine_chain_enemy_halfwords[440];

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_8 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_1.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_1_fields_0(&eternal_engine_chain_enemy_chunk_object_20_child_8_model, &eternal_engine_chain_enemy_chunk_object_20_child_9)
};

Stream_lbl_24_data_D73F0 eternal_engine_chain_enemy_chunk_object_20_child_7_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_10
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_7_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_2_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_2_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_20_child_7_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_7 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_2.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_2_fields_0(&eternal_engine_chain_enemy_chunk_object_20_child_7_model, &eternal_engine_chain_enemy_chunk_object_20_child_8)
};

Stream_lbl_24_data_D76F4 eternal_engine_chain_enemy_chunk_object_20_child_6_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_11
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_6_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_3_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_3_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_20_child_6_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_6 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_3.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_3_fields_0(&eternal_engine_chain_enemy_chunk_object_20_child_6_model, &eternal_engine_chain_enemy_chunk_object_20_child_7)
};

Stream_lbl_24_data_D7950 eternal_engine_chain_enemy_chunk_object_20_child_5_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_12
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_5_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_4_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_4_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_20_child_5_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_5 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_4.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_4_fields_0(&eternal_engine_chain_enemy_chunk_object_20_child_5_model, &eternal_engine_chain_enemy_chunk_object_20_child_6)
};

Stream_lbl_24_data_D7BAC eternal_engine_chain_enemy_chunk_object_20_child_4_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_13
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_4_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_5_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_5_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_20_child_4_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_4 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_5.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_5_fields_0(&eternal_engine_chain_enemy_chunk_object_20_child_4_model, &eternal_engine_chain_enemy_chunk_object_20_child_5)
};

Stream_lbl_24_data_D7E08 eternal_engine_chain_enemy_chunk_object_20_child_3_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_14
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_3_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_6_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_6_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_20_child_3_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_3 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_6.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_6_fields_0(&eternal_engine_chain_enemy_chunk_object_20_child_3_model, &eternal_engine_chain_enemy_chunk_object_20_child_4)
};

Stream_lbl_24_data_D7FBC eternal_engine_chain_enemy_chunk_object_20_child_2_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_15
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_2_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_7_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_7_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_20_child_2_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child_2 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_7.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_7_fields_0(&eternal_engine_chain_enemy_chunk_object_20_child_2_model, &eternal_engine_chain_enemy_chunk_object_20_child_3)
};

Stream_lbl_24_data_D83A0 eternal_engine_chain_enemy_chunk_object_20_child_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_16
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_20_child_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_8_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_8_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_20_child_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_20_child = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_8.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_8_fields_0(&eternal_engine_chain_enemy_chunk_object_20_child_model, &eternal_engine_chain_enemy_chunk_object_20_child_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_20 = {
#include "assets/stg24D/chain_enemy_chunk_object_20.inc"
    chain_enemy_chunk_object_20_fields_0(NULL, &eternal_engine_chain_enemy_chunk_object_20_child, NULL)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_9 = {
ASSET_chain_enemy_weighted_geometry_texture_names_models
};

Stream_lbl_24_data_D8848 eternal_engine_chain_enemy_chunk_object_21_child_8_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_8_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_10_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_10_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_21_child_8_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_8 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_10.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_10_fields_0(&eternal_engine_chain_enemy_chunk_object_21_child_8_model, &eternal_engine_chain_enemy_chunk_object_21_child_9)
};

Stream_lbl_24_data_D8AA4 eternal_engine_chain_enemy_chunk_object_21_child_7_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_02
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_7_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_11_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_11_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_21_child_7_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_7 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_11.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_11_fields_0(&eternal_engine_chain_enemy_chunk_object_21_child_7_model, &eternal_engine_chain_enemy_chunk_object_21_child_8)
};

Stream_lbl_24_data_D8DA8 eternal_engine_chain_enemy_chunk_object_21_child_6_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_03
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_6_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_12_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_12_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_21_child_6_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_6 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_12.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_12_fields_0(&eternal_engine_chain_enemy_chunk_object_21_child_6_model, &eternal_engine_chain_enemy_chunk_object_21_child_7)
};

Stream_lbl_24_data_D9004 eternal_engine_chain_enemy_chunk_object_21_child_5_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_04
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_5_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_13_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_13_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_21_child_5_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_5 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_13.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_13_fields_0(&eternal_engine_chain_enemy_chunk_object_21_child_5_model, &eternal_engine_chain_enemy_chunk_object_21_child_6)
};

Stream_lbl_24_data_D9260 eternal_engine_chain_enemy_chunk_object_21_child_4_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_05
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_4_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_14_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_14_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_21_child_4_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_4 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_14.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_14_fields_0(&eternal_engine_chain_enemy_chunk_object_21_child_4_model, &eternal_engine_chain_enemy_chunk_object_21_child_5)
};

Stream_lbl_24_data_D94BC eternal_engine_chain_enemy_chunk_object_21_child_3_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_06
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_3_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_15_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_15_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_21_child_3_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_3 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_15.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_15_fields_0(&eternal_engine_chain_enemy_chunk_object_21_child_3_model, &eternal_engine_chain_enemy_chunk_object_21_child_4)
};

Stream_lbl_24_data_D9670 eternal_engine_chain_enemy_chunk_object_21_child_2_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_07
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_2_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_16_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_16_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_21_child_2_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child_2 = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_16.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_16_fields_0(&eternal_engine_chain_enemy_chunk_object_21_child_2_model, &eternal_engine_chain_enemy_chunk_object_21_child_3)
};

Stream_lbl_24_data_D9A54 eternal_engine_chain_enemy_chunk_object_21_child_model_vertex_list = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_08
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_21_child_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_17_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_17_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_chunk_object_21_child_model_vertex_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_21_child = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_17.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_17_fields_0(&eternal_engine_chain_enemy_chunk_object_21_child_model, &eternal_engine_chain_enemy_chunk_object_21_child_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_21 = {
#include "assets/stg24D/chain_enemy_chunk_object_21.inc"
    chain_enemy_chunk_object_21_fields_0(NULL, &eternal_engine_chain_enemy_chunk_object_21_child, &chain_enemy_chunk_object_20)
};

Sint16 eternalengine_chain_enemy_halfwords[440] = {
ASSET_chain_enemy_weighted_geometry_texture_names_polygon
};

size_assert(CnkNormalVertexList43, 1044);

CnkNormalVertexList43 eternalengine_chain_enemy_data = {
ASSET_chain_enemy_weighted_geometry_texture_names_vertex_stream_09
};

NJS_CNK_MODEL eternalengine_chain_enemy_chunk_model = {
#include "assets/stg24D/eternal_engine_data_semantic/remaining_000_d73_b8_000_da2_a4_chunk_object_18_model.inc"
    remaining_000_d73_b8_000_da2_a4_chunk_object_18_model_fields_0((Sint32*)&eternalengine_chain_enemy_data, eternalengine_chain_enemy_halfwords)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_22_child = {
#include "assets/stg24D/eternal_engine_data/semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_18.inc"
    semantic_remaining_000_d73_b8_000_da2_a4_chunk_object_18_fields_0(&eternalengine_chain_enemy_chunk_model)
};

#include "assets/stg24D/chain_enemy_weighted_geometry_part_02.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
#define CNK_COMMAND_ALIGN 0

extern Sint16 eternalengine_chain_enemy_halfwords_2[494];

Sint16 eternalengine_chain_enemy_halfwords_2[494] = {
ASSET_chain_enemy_weighted_geometry_part_02_polygon_stream
};

size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalVertexList55;
size_assert(CnkNormalVertexList55, 1332);

extern NJS_CNK_OBJECT eternal_engine_chain_enemy_chunk_object_22_child;

CnkNormalVertexList55 eternalengine_chain_enemy_data_2 = {
ASSET_chain_enemy_weighted_geometry_part_02_vertex_stream
};

NJS_CNK_MODEL eternal_engine_chain_enemy_chunk_object_22_model = {
#include "assets/stg24D/eternal/engine_data_semantic_remaining_000_da708_000_chunk_model.inc"
    engine_data_semantic_remaining_000_da708_000_chunk_model_fields_0((Sint32*)&eternalengine_chain_enemy_data_2, eternalengine_chain_enemy_halfwords_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_22 = {
#include "assets/stg24D/chain_enemy_chunk_object_22.inc"
    chain_enemy_chunk_object_22_fields_0(&eternal_engine_chain_enemy_chunk_object_22_model, &eternal_engine_chain_enemy_chunk_object_22_child, 0)
};

#include "assets/stg24D/chain_enemy_attachmen.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
#define CNK_COMMAND_ALIGN 0

extern Sint16 eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_polygon_list[308];

Sint16 eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_polygon_list[308] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_polygon_list
};

#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MDATA2, 0x10);
size_assert(NJS_MOTION, 0x0C);

/* Chain Enemy attachment models and motions for Cannon's Core Sonic. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_polygon_list[308];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;
extern Sint16 chain_enemy_signed_halfword_11[1657];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_24;
extern NJS_MOTION chain_enemy_motion_11;
extern struct ChainEnemyAttachmentGeometryNode1NormalVertices36 eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_1;
extern Sint16 eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model_polygon_list[113];
extern struct ChainEnemyAttachmentGeometryNode2NormalVertices11 eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_2;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_3;
extern struct ChainEnemyAttachmentGeometryNode4FlaggedNormalVertices25 eternal_engine_chain_enemy_attachment_geometry_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_4_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_4;
extern struct ChainEnemyAttachmentGeometryNode5FlaggedNormalVertices36 eternal_engine_chain_enemy_attachment_geometry_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_5_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_5;
extern struct ChainEnemyAttachmentGeometryNode6FlaggedNormalVertices31 eternal_engine_chain_enemy_attachment_geometry_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_6_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_6;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_7;
extern struct ChainEnemyAttachmentGeometryNode8MixedNormalVertices16 eternal_engine_chain_enemy_attachment_geometry_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_8_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_8;
extern struct ChainEnemyAttachmentGeometryMesh1FlaggedNormalVertices12 eternal_engine_chain_enemy_attachment_geometry_chunk_model_7_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_model_7;
extern NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_1_node_8_rotation_keys[4];
extern NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_1_node_9_rotation_keys[4];
extern NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_1_node_10_rotation_keys[4];
extern NJS_MDATA2 eternal_engine_chain_enemy_attachment_geometry_motion_1_tracks[31];
extern NJS_MOTION eternal_engine_chain_enemy_attachment_geometry_motion_1;
extern NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_2_node_9_rotation_keys[4];
extern NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_2_node_10_rotation_keys[5];
extern NJS_MDATA2 eternal_engine_chain_enemy_attachment_geometry_motion_2_tracks[31];
extern NJS_MOTION eternal_engine_chain_enemy_attachment_geometry_motion_2;
extern NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_3_node_8_rotation_keys[11];
extern NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_3_node_9_rotation_keys[11];
extern NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_3_node_10_rotation_keys[11];
extern NJS_MDATA2 eternal_engine_chain_enemy_attachment_geometry_motion_3_tracks[31];
extern NJS_MOTION eternal_engine_chain_enemy_attachment_geometry_motion_3;
extern Sint16 eternal_engine_chain_enemy_attachment_geometry_chunk_model_8_polygon_list[51];
extern struct ChainEnemyAttachmentGeometryMesh2NormalVertices8 eternal_engine_chain_enemy_attachment_geometry_chunk_model_8_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_model_8;
extern NJS_MDATA2 eternal_engine_chain_enemy_attachment_geometry_motion_tracks_4[1];

struct ChainEnemyAttachmentGeometryNode1NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_vertices = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode1NormalVertices36, 0x36C);

NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_1_model.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_1_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_vertices, eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_1 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_1.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_1_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_object_1_model, &chain_enemy_chunk_object_22)
};

Sint16 eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model_polygon_list[113] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model_polygon_list
};

struct ChainEnemyAttachmentGeometryNode2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model_vertices = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode2NormalVertices11, 0x114);

NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_2_model.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_2_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model_vertices, eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_2 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_2.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_2_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_object_2_model, &eternal_engine_chain_enemy_attachment_geometry_chunk_object_1)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_3 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_3.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_3_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_object_2)
};

struct ChainEnemyAttachmentGeometryNode4FlaggedNormalVertices25 {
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
} eternal_engine_chain_enemy_attachment_geometry_chunk_object_4_model_vertices = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_object_4_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode4FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_4_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_4_model.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_4_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_attachment_geometry_chunk_object_4_model_vertices)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_4 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_4.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_4_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_object_4_model, &eternal_engine_chain_enemy_attachment_geometry_chunk_object_3)
};

struct ChainEnemyAttachmentGeometryNode5FlaggedNormalVertices36 {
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
} eternal_engine_chain_enemy_attachment_geometry_chunk_object_5_model_vertices = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_object_5_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode5FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_5_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_5_model.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_5_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_attachment_geometry_chunk_object_5_model_vertices)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_5 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_5.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_5_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_object_5_model, &eternal_engine_chain_enemy_attachment_geometry_chunk_object_4)
};

struct ChainEnemyAttachmentGeometryNode6FlaggedNormalVertices31 {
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
} eternal_engine_chain_enemy_attachment_geometry_chunk_object_6_model_vertices = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_object_6_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode6FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_6_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_6_model.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_6_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_attachment_geometry_chunk_object_6_model_vertices)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_6 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_6.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_6_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_object_6_model, &eternal_engine_chain_enemy_attachment_geometry_chunk_object_5)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_7 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_7.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_7_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_object_6, &chain_enemy_chunk_object_21)
};

struct ChainEnemyAttachmentGeometryNode8MixedNormalVertices16 {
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
} eternal_engine_chain_enemy_attachment_geometry_chunk_object_8_model_vertices = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_object_8_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode8MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_object_8_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_8_model.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_8_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_attachment_geometry_chunk_object_8_model_vertices)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_attachment_geometry_chunk_object_8 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_object_8.inc"
    engine_chain_enemy_attachment_geometry_chunk_object_8_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_object_8_model, &eternal_engine_chain_enemy_attachment_geometry_chunk_object_7)
};

Sint16 chain_enemy_signed_halfword_11[1657] = {
ASSET_chain_enemy_signed_halfword_11
};

struct ChainEnemyAttachmentGeometryMesh1FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} eternal_engine_chain_enemy_attachment_geometry_chunk_model_7_vertices = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_model_7_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryMesh1FlaggedNormalVertices12, 0x15C);

NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_model_7 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_model_7.inc"
    engine_chain_enemy_attachment_geometry_chunk_model_7_fields_0((Sint32 *)&eternal_engine_chain_enemy_attachment_geometry_chunk_model_7_vertices, chain_enemy_signed_halfword_11)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_23 = {
#include "assets/stg24D/chain_enemy_chunk_object_23.inc"
    chain_enemy_chunk_object_23_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_model_7, &eternal_engine_chain_enemy_attachment_geometry_chunk_object_8, NULL)
};

NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_1_node_8_rotation_keys[4] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_motion_1_node_8_rotation_keys
};

NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_1_node_9_rotation_keys[4] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_motion_1_node_9_rotation_keys
};

NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_1_node_10_rotation_keys[4] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_motion_1_node_10_rotation_keys
};

NJS_MDATA2 eternal_engine_chain_enemy_attachment_geometry_motion_1_tracks[31] = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_motion_1_tracks.inc"
    engine_chain_enemy_attachment_geometry_motion_1_tracks_fields_0(eternal_engine_chain_enemy_attachment_geometry_motion_1_node_8_rotation_keys, eternal_engine_chain_enemy_attachment_geometry_motion_1_node_9_rotation_keys, eternal_engine_chain_enemy_attachment_geometry_motion_1_node_10_rotation_keys),
};

NJS_MOTION eternal_engine_chain_enemy_attachment_geometry_motion_1 = {
#include "assets/stg24D/eternal_engine_chain_enemy_attachment_geometry_motion_1.inc"
    eternal_engine_chain_enemy_attachment_geometry_motion_1_fields_0(eternal_engine_chain_enemy_attachment_geometry_motion_1_tracks)
};

NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_2_node_9_rotation_keys[4] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_motion_2_node_9_rotation_keys
};

NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_2_node_10_rotation_keys[5] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_motion_2_node_10_rotation_keys
};

NJS_MDATA2 eternal_engine_chain_enemy_attachment_geometry_motion_2_tracks[31] = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_motion_2_tracks.inc"
    engine_chain_enemy_attachment_geometry_motion_2_tracks_fields_0(eternal_engine_chain_enemy_attachment_geometry_motion_2_node_9_rotation_keys, eternal_engine_chain_enemy_attachment_geometry_motion_2_node_10_rotation_keys),
};

NJS_MOTION eternal_engine_chain_enemy_attachment_geometry_motion_2 = {
#include "assets/stg24D/eternal_engine_chain_enemy_attachment_geometry_motion_2.inc"
    eternal_engine_chain_enemy_attachment_geometry_motion_2_fields_0(eternal_engine_chain_enemy_attachment_geometry_motion_2_tracks)
};

NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_3_node_8_rotation_keys[11] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_motion_3_node_8_rotation_keys
};

NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_3_node_9_rotation_keys[11] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_motion_3_node_9_rotation_keys
};

NJS_MKEY_A eternal_engine_chain_enemy_attachment_geometry_motion_3_node_10_rotation_keys[11] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_motion_3_node_10_rotation_keys
};

NJS_MDATA2 eternal_engine_chain_enemy_attachment_geometry_motion_3_tracks[31] = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_motion_3_tracks.inc"
    engine_chain_enemy_attachment_geometry_motion_3_tracks_fields_0(eternal_engine_chain_enemy_attachment_geometry_motion_3_node_8_rotation_keys, eternal_engine_chain_enemy_attachment_geometry_motion_3_node_9_rotation_keys, eternal_engine_chain_enemy_attachment_geometry_motion_3_node_10_rotation_keys),
};

NJS_MOTION eternal_engine_chain_enemy_attachment_geometry_motion_3 = {
#include "assets/stg24D/eternal_engine_chain_enemy_attachment_geometry_motion_3.inc"
    eternal_engine_chain_enemy_attachment_geometry_motion_3_fields_0(eternal_engine_chain_enemy_attachment_geometry_motion_3_tracks)
};

Sint16 eternal_engine_chain_enemy_attachment_geometry_chunk_model_8_polygon_list[51] = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_model_8_polygon_list
};

struct ChainEnemyAttachmentGeometryMesh2NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} eternal_engine_chain_enemy_attachment_geometry_chunk_model_8_vertices = {
ASSET_eternal_engine_chain_enemy_attachment_geometry_chunk_model_8_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryMesh2NormalVertices8, 0xCC);

NJS_CNK_MODEL eternal_engine_chain_enemy_attachment_geometry_chunk_model_8 = {
#include "assets/stg24D/eternal/engine_chain_enemy_attachment_geometry_chunk_model_8.inc"
    engine_chain_enemy_attachment_geometry_chunk_model_8_fields_0((Sint32 *)&eternal_engine_chain_enemy_attachment_geometry_chunk_model_8_vertices, eternal_engine_chain_enemy_attachment_geometry_chunk_model_8_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_24 = {
#include "assets/stg24D/chain_enemy_chunk_object_24.inc"
    chain_enemy_chunk_object_24_fields_0(&eternal_engine_chain_enemy_attachment_geometry_chunk_model_8, NULL, NULL)
};

NJS_MDATA2 eternal_engine_chain_enemy_attachment_geometry_motion_tracks_4[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_11 = {
#include "assets/stg24D/chain_enemy_motion_11.inc"
    chain_enemy_motion_11_fields_0(eternal_engine_chain_enemy_attachment_geometry_motion_tracks_4)
};
