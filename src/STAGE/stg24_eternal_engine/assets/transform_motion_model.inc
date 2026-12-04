#include <OBJECT/chunk_weighted_vertex.h>
#include "assets/stg24D/transform_motion_model.inc"

#include <OBJECT/chain_enemy_geometry.h>
#include "src/STAGE/shared/assets/transform_motion_model.inc"

/* Chunk vertex and object records following the published transform model. */

extern NJS_CNK_OBJECT chain_enemy_27_child_chunk_object;
extern Sint16 shared_transform_motion_model_signed_halfwords_2[494];
extern CnkNormalStream55 eternal_engine_transform_motion_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_transform_motion_model_chunk_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;

CnkNormalStream55 eternal_engine_transform_motion_model_vertex_list = {
ASSET_eternal_engine_transform_motion_model_vertex_list
};

NJS_CNK_MODEL eternal_engine_transform_motion_model_chunk_model = {
#include "assets/stg24D/eternal_engine_transform_motion_model_chunk_model.inc"
    eternal_engine_transform_motion_model_chunk_model_fields_0((Sint32*)&eternal_engine_transform_motion_model_vertex_list, shared_transform_motion_model_signed_halfwords_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_27 = {
#include "assets/stg24D/chain_enemy_chunk_object_27.inc"
    chain_enemy_chunk_object_27_fields_0(&eternal_engine_transform_motion_model_chunk_model, &chain_enemy_27_child_chunk_object, NULL)
};

#include "assets/stg24D/eternal_engine_chain_enemy.inc"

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

extern Sint16 eternal_engine_chain_enemy_alternate_attachments_chunk_object_1_model_polygon_list[308];

Sint16 eternal_engine_chain_enemy_alternate_attachments_chunk_object_1_model_polygon_list[308] = {
ASSET_eternal_engine_chain_enemy_alternate_attachments_chunk_object_1_model_polygon_list
};

#include "assets/stg24D/chain_enemy_alternate_attachments.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream36, 876);

extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;
extern Sint16 eternal_engine_chain_enemy_alternate_attachments_chunk_object_1_model_polygon_list[308];
extern CnkNormalStream36 eternal_engine_chain_enemy_alternate_attachments_vertex_list;

CnkNormalStream36 eternal_engine_chain_enemy_alternate_attachments_vertex_list = {
ASSET_eternal_engine_chain_enemy_alternate_attachments_vertex_list
};

NJS_CNK_MODEL eternal_engine_chain_enemy_alternate_attachments_chunk_object_1_model = {
#include "assets/stg24D/eternal_engine/chain_enemy_alternate_attachments_chunk_object_1_model.inc"
    chain_enemy_alternate_attachments_chunk_object_1_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_alternate_attachments_vertex_list, eternal_engine_chain_enemy_alternate_attachments_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_1 = {
#include "assets/stg24D/eternal/engine_chain_enemy_alternate_attachments_chunk_object_1.inc"
    engine_chain_enemy_alternate_attachments_chunk_object_1_fields_0(&eternal_engine_chain_enemy_alternate_attachments_chunk_object_1_model, &chain_enemy_chunk_object_27)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model_polygon_list[114] = {
ASSET_eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model_polygon_list
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>


#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))

#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))

#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;


typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_44_data_C9300;

typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_C95B4;

extern Sint16 eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model_polygon_list[];
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_1;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_2;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_3;
extern Sint16 eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model_polygon_list[2];
extern Stream_lbl_44_data_C9300 eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model_vertex_list;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_4;
extern Stream_lbl_44_data_C95B4 eternal_engine_vertex_models_chunk_object_1_model_vertex_list;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_04_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_04;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_05_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_05;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_06_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_06;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_07_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_07;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_08_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_08;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_09_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_09;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_10_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_10;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_11;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_11;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_12_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_12;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_13_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_13;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_14_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_14;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_15_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_15;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_16_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_16;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_17_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_17;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_18_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_18;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_19_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_19;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_12;
extern Sint16 chain_enemy_signed_halfword_04[1830];
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_model_18;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_13;

CnkNormalVertexList11 eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model_vertex_list = {
ASSET_eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model_vertex_list
};

NJS_CNK_MODEL eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model = {
#include "assets/stg24D/eternal_engine/chain_enemy_alternate_attachments_chunk_object_2_model.inc"
    chain_enemy_alternate_attachments_chunk_object_2_model_fields_0((Sint32*)&eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model_vertex_list, eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_2 = {
#include "assets/stg24D/eternal/engine_chain_enemy_alternate_attachments_chunk_object_2.inc"
    engine_chain_enemy_alternate_attachments_chunk_object_2_fields_0(&eternal_engine_chain_enemy_alternate_attachments_chunk_object_2_model, &eternal_engine_chain_enemy_alternate_attachments_chunk_object_1)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_3 = {
ASSET_eternal_engine_chain_enemy_alternate_attachments_chunk_object_3
};

Sint16 eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model_polygon_list[2] = {
ASSET_eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model_polygon_list
};

Stream_lbl_44_data_C9300 eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model_vertex_list = {
ASSET_eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model_vertex_list
};

NJS_CNK_MODEL eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model = {
#include "assets/stg24D/eternal_engine/chain_enemy_alternate_attachments_chunk_object_4_model.inc"
    chain_enemy_alternate_attachments_chunk_object_4_model_fields_0((Sint32 *)&eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model_vertex_list, eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_4 = {
#include "assets/stg24D/eternal/engine_chain_enemy_alternate_attachments_chunk_object_4.inc"
    engine_chain_enemy_alternate_attachments_chunk_object_4_fields_0(&eternal_engine_chain_enemy_alternate_attachments_chunk_object_4_model, &eternal_engine_chain_enemy_alternate_attachments_chunk_object_3)
};

Stream_lbl_44_data_C95B4 eternal_engine_vertex_models_chunk_object_1_model_vertex_list = {
ASSET_eternal_engine_vertex_models_chunk_object_1_model_vertex_list
};

#include "assets/stg24D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_COMMAND_ALIGN 0
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja12Stream;
size_assert(CnkNormalNinja12_NormalNinja12Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja14Stream;
size_assert(CnkNormalNinja12_NormalNinja14Stream,748);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja6Stream;
size_assert(CnkNormalNinja12_NormalNinja6Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk1;
    Uint32 end;
} CnkNormalNinja14_NormalNinja5Stream;
size_assert(CnkNormalNinja14_NormalNinja5Stream,552);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja16_NormalNinja12Stream;
size_assert(CnkNormalNinja16_NormalNinja12Stream,804);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[37];
    } chunk1;
    Uint32 end;
} CnkNormalNinja5_NormalNinja37Stream;
size_assert(CnkNormalNinja5_NormalNinja37Stream,1196);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja12Stream;
size_assert(CnkNormalNinja6_NormalNinja12Stream,524);
extern NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_1;
extern CnkNormalNinja12_NormalNinja6Stream eternal_engine_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_2;
extern CnkNormalNinja6_NormalNinja12Stream eternal_engine_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_3_model;
extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_3;
extern CnkNormalNinja12_NormalNinja12Stream eternal_engine_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_4_model;
extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_4;
extern CnkNormalNinja12_NormalNinja14Stream eternal_engine_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_5_model;
extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_5;
extern CnkNormalNinja14_NormalNinja5Stream eternal_engine_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_6_model;
extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_6;
extern CnkNormalNinja5_NormalNinja37Stream eternal_engine_vertex_models_vertex_list_6;
extern NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_7_model;
extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_7;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_4;
extern Stream_lbl_44_data_C95B4 eternal_engine_vertex_models_chunk_object_1_model_vertex_list;

NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_1_model = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_1_model.inc"
    eternal_engine_vertex_models_chunk_object_1_model_fields_0((Sint32 *)&eternal_engine_vertex_models_chunk_object_1_model_vertex_list, NULL)
};

NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_1 = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_1.inc"
    eternal_engine_vertex_models_chunk_object_1_fields_0(&eternal_engine_vertex_models_chunk_object_1_model, &eternal_engine_chain_enemy_alternate_attachments_chunk_object_4, NULL)
};

CnkNormalNinja12_NormalNinja6Stream eternal_engine_vertex_models_vertex_list_1 = {
ASSET_eternal_engine_vertex_models_vertex_list_1
};

NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_2_model = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_2_model.inc"
    eternal_engine_vertex_models_chunk_object_2_model_fields_0((Sint32 *)&eternal_engine_vertex_models_vertex_list_1, NULL)
};

NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_2 = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_2.inc"
    eternal_engine_vertex_models_chunk_object_2_fields_0(&eternal_engine_vertex_models_chunk_object_2_model, &eternal_engine_vertex_models_chunk_object_1, NULL)
};

CnkNormalNinja6_NormalNinja12Stream eternal_engine_vertex_models_vertex_list_2 = {
ASSET_eternal_engine_vertex_models_vertex_list_2
};

NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_3_model = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_3_model.inc"
    eternal_engine_vertex_models_chunk_object_3_model_fields_0((Sint32 *)&eternal_engine_vertex_models_vertex_list_2, NULL)
};

NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_3 = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_3.inc"
    eternal_engine_vertex_models_chunk_object_3_fields_0(&eternal_engine_vertex_models_chunk_object_3_model, &eternal_engine_vertex_models_chunk_object_2, NULL)
};

CnkNormalNinja12_NormalNinja12Stream eternal_engine_vertex_models_vertex_list_3 = {
ASSET_eternal_engine_vertex_models_vertex_list_3
};

NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_4_model = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_4_model.inc"
    eternal_engine_vertex_models_chunk_object_4_model_fields_0((Sint32 *)&eternal_engine_vertex_models_vertex_list_3, NULL)
};

NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_4 = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_4.inc"
    eternal_engine_vertex_models_chunk_object_4_fields_0(&eternal_engine_vertex_models_chunk_object_4_model, &eternal_engine_vertex_models_chunk_object_3, NULL)
};

CnkNormalNinja12_NormalNinja14Stream eternal_engine_vertex_models_vertex_list_4 = {
ASSET_eternal_engine_vertex_models_vertex_list_4
};

NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_5_model = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_5_model.inc"
    eternal_engine_vertex_models_chunk_object_5_model_fields_0((Sint32 *)&eternal_engine_vertex_models_vertex_list_4, NULL)
};

NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_5 = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_5.inc"
    eternal_engine_vertex_models_chunk_object_5_fields_0(&eternal_engine_vertex_models_chunk_object_5_model, &eternal_engine_vertex_models_chunk_object_4, NULL)
};

CnkNormalNinja14_NormalNinja5Stream eternal_engine_vertex_models_vertex_list_5 = {
ASSET_eternal_engine_vertex_models_vertex_list_5
};

NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_6_model = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_6_model.inc"
    eternal_engine_vertex_models_chunk_object_6_model_fields_0((Sint32 *)&eternal_engine_vertex_models_vertex_list_5, NULL)
};

NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_6 = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_6.inc"
    eternal_engine_vertex_models_chunk_object_6_fields_0(&eternal_engine_vertex_models_chunk_object_6_model, &eternal_engine_vertex_models_chunk_object_5, NULL)
};

CnkNormalNinja5_NormalNinja37Stream eternal_engine_vertex_models_vertex_list_6 = {
ASSET_eternal_engine_vertex_models_vertex_list_6
};

NJS_CNK_MODEL eternal_engine_vertex_models_chunk_object_7_model = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_7_model.inc"
    eternal_engine_vertex_models_chunk_object_7_model_fields_0((Sint32 *)&eternal_engine_vertex_models_vertex_list_6, NULL)
};

NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_7 = {
#include "assets/stg24D/eternal_engine_vertex_models_chunk_object_7.inc"
    eternal_engine_vertex_models_chunk_object_7_fields_0(&eternal_engine_vertex_models_chunk_object_7_model, &eternal_engine_vertex_models_chunk_object_6, NULL)
};

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))

#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))


typedef struct CnkMixedNormalWeightedStream6x16 {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex normalVertices[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex weightedVertices[16];
    Uint32 end;
} CnkMixedNormalWeightedStream6x16;

extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_7;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_01;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_02;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_03;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_04;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_05;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_06;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_alternate_attachments_object_03;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_alternate_attachments_chunk_object_2;

NJS_CNK_OBJECT chain_enemy_chunk_object_28 = {
#include "assets/stg24D/chain_enemy_chunk_object_28.inc"
    chain_enemy_chunk_object_28_fields_0(NULL, &eternal_engine_vertex_models_chunk_object_7, &eternal_engine_chain_enemy_alternate_attachments_chunk_object_2)
};

NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_8 = {
ASSET_eternal_engine_vertex_models_chunk_object_8
};

CnkMixedNormalWeightedStream6x16 eternal_engine_vertex_models_vertex_list_7 = {
ASSET_eternal_engine_vertex_models_vertex_list_7
};

#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COLOR32
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE

#include "assets/stg24D/weighted_chain_enemy.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_COMMAND_ALIGN 0
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk1;
    Uint32 end;
} CnkNormal6_NormalNinja16Stream;
size_assert(CnkNormal6_NormalNinja16Stream,612);
size_assert(CnkNormalNinja12_NormalNinja12Stream,692);
size_assert(CnkNormalNinja12_NormalNinja14Stream,748);
size_assert(CnkNormalNinja12_NormalNinja6Stream,524);
size_assert(CnkNormalNinja14_NormalNinja5Stream,552);
size_assert(CnkNormalNinja16_NormalNinja12Stream,804);
size_assert(CnkNormalNinja5_NormalNinja37Stream,1196);
size_assert(CnkNormalNinja6_NormalNinja12Stream,524);
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_1_model;
extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_1;
extern CnkNormalNinja16_NormalNinja12Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_1;
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_2_model;
extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_2;
extern CnkNormalNinja12_NormalNinja6Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_2;
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_3_model;
extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_3;
extern CnkNormalNinja6_NormalNinja12Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_3;
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_4_model;
extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_4;
extern CnkNormalNinja12_NormalNinja12Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_4;
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_5_model;
extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_5;
extern CnkNormalNinja12_NormalNinja14Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_5;
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_6_model;
extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_6;
extern CnkNormalNinja14_NormalNinja5Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_6;
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_7_model;
extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_7;
extern CnkNormalNinja5_NormalNinja37Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_7;
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_8_model;
extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_8;
extern NJS_CNK_OBJECT eternal_engine_vertex_models_chunk_object_8;

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_1_model = {
#include "assets/stg24D/eternal/engine_weighted_chain_enemy_geometry_chunk_object_1_model.inc"
    engine_weighted_chain_enemy_geometry_chunk_object_1_model_fields_0((Sint32 *)&eternal_engine_vertex_models_vertex_list_7)
};

NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_1 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_object_1.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_object_1_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_object_1_model, &eternal_engine_vertex_models_chunk_object_8, NULL)
};

CnkNormalNinja16_NormalNinja12Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_1 = {
ASSET_eternal_engine_weighted_chain_enemy_geometry_vertex_list_1
};

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_2_model = {
#include "assets/stg24D/eternal/engine_weighted_chain_enemy_geometry_chunk_object_2_model.inc"
    engine_weighted_chain_enemy_geometry_chunk_object_2_model_fields_0((Sint32 *)&eternal_engine_weighted_chain_enemy_geometry_vertex_list_1)
};

NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_2 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_object_2.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_object_2_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_object_2_model, &eternal_engine_weighted_chain_enemy_geometry_chunk_object_1, NULL)
};

CnkNormalNinja12_NormalNinja6Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_2 = {
ASSET_eternal_engine_weighted_chain_enemy_geometry_vertex_list_2
};

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_3_model = {
#include "assets/stg24D/eternal/engine_weighted_chain_enemy_geometry_chunk_object_3_model.inc"
    engine_weighted_chain_enemy_geometry_chunk_object_3_model_fields_0((Sint32 *)&eternal_engine_weighted_chain_enemy_geometry_vertex_list_2)
};

NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_3 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_object_3.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_object_3_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_object_3_model, &eternal_engine_weighted_chain_enemy_geometry_chunk_object_2, NULL)
};

CnkNormalNinja6_NormalNinja12Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_3 = {
ASSET_eternal_engine_weighted_chain_enemy_geometry_vertex_list_3
};

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_4_model = {
#include "assets/stg24D/eternal/engine_weighted_chain_enemy_geometry_chunk_object_4_model.inc"
    engine_weighted_chain_enemy_geometry_chunk_object_4_model_fields_0((Sint32 *)&eternal_engine_weighted_chain_enemy_geometry_vertex_list_3)
};

NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_4 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_object_4.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_object_4_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_object_4_model, &eternal_engine_weighted_chain_enemy_geometry_chunk_object_3, NULL)
};

CnkNormalNinja12_NormalNinja12Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_4 = {
ASSET_eternal_engine_weighted_chain_enemy_geometry_vertex_list_4
};

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_5_model = {
#include "assets/stg24D/eternal/engine_weighted_chain_enemy_geometry_chunk_object_5_model.inc"
    engine_weighted_chain_enemy_geometry_chunk_object_5_model_fields_0((Sint32 *)&eternal_engine_weighted_chain_enemy_geometry_vertex_list_4)
};

NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_5 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_object_5.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_object_5_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_object_5_model, &eternal_engine_weighted_chain_enemy_geometry_chunk_object_4, NULL)
};

CnkNormalNinja12_NormalNinja14Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_5 = {
ASSET_eternal_engine_weighted_chain_enemy_geometry_vertex_list_5
};

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_6_model = {
#include "assets/stg24D/eternal/engine_weighted_chain_enemy_geometry_chunk_object_6_model.inc"
    engine_weighted_chain_enemy_geometry_chunk_object_6_model_fields_0((Sint32 *)&eternal_engine_weighted_chain_enemy_geometry_vertex_list_5)
};

NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_6 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_object_6.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_object_6_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_object_6_model, &eternal_engine_weighted_chain_enemy_geometry_chunk_object_5, NULL)
};

CnkNormalNinja14_NormalNinja5Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_6 = {
ASSET_eternal_engine_weighted_chain_enemy_geometry_vertex_list_6
};

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_7_model = {
#include "assets/stg24D/eternal/engine_weighted_chain_enemy_geometry_chunk_object_7_model.inc"
    engine_weighted_chain_enemy_geometry_chunk_object_7_model_fields_0((Sint32 *)&eternal_engine_weighted_chain_enemy_geometry_vertex_list_6)
};

NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_7 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_object_7.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_object_7_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_object_7_model, &eternal_engine_weighted_chain_enemy_geometry_chunk_object_6, NULL)
};

CnkNormalNinja5_NormalNinja37Stream eternal_engine_weighted_chain_enemy_geometry_vertex_list_7 = {
ASSET_eternal_engine_weighted_chain_enemy_geometry_vertex_list_7
};

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_object_8_model = {
#include "assets/stg24D/eternal/engine_weighted_chain_enemy_geometry_chunk_object_8_model.inc"
    engine_weighted_chain_enemy_geometry_chunk_object_8_model_fields_0((Sint32 *)&eternal_engine_weighted_chain_enemy_geometry_vertex_list_7)
};

NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_8 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_object_8.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_object_8_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_object_8_model, &eternal_engine_weighted_chain_enemy_geometry_chunk_object_7, NULL)
};

#include "OBJECT/chunk_geometry.h"

/* Weighted Chain Enemy geometry and object bindings for Cannon's Core Rouge. */


typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[74];
    Uint32 end;
} CnkWeightedVertexStream;

size_assert(CnkWeightedVertex, 28);
size_assert(CnkWeightedVertexStream, 2716);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COMMAND_ALIGN 0

extern NJS_CNK_OBJECT eternal_engine_weighted_chain_enemy_geometry_chunk_object_8;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_28;

NJS_CNK_OBJECT chain_enemy_chunk_object_29 = {
#include "assets/stg24D/chain_enemy_chunk_object_29.inc"
    chain_enemy_chunk_object_29_fields_0(NULL, &eternal_engine_weighted_chain_enemy_geometry_chunk_object_8, &chain_enemy_chunk_object_28)
};

Sint16 chain_enemy_signed_halfword_13[1830] = {
ASSET_chain_enemy_signed_halfword_13
};

CnkWeightedVertexStream eternal_engine_weighted_chain_enemy_geometry_vertex_list_8 = {
ASSET_eternal_engine_weighted_chain_enemy_geometry_vertex_list_8
};

NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_model_9 = {
#include "assets/stg24D/eternal_engine_weighted_chain_enemy_geometry_chunk_model_9.inc"
    eternal_engine_weighted_chain_enemy_geometry_chunk_model_9_fields_0((Sint32 *)&eternal_engine_weighted_chain_enemy_geometry_vertex_list_8, chain_enemy_signed_halfword_13)
};
