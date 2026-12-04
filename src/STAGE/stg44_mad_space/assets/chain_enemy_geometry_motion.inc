#include <OBJECT/chain_enemy_geometry.h>
#include "assets/stg44D/chain_enemy_geometry_motion_motion_tracks.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

/* Chain-enemy vertex streams, object tree and two motion clips. */
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MKEY_A, 16);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;
#endif
size_assert(CnkNormalVertexList11, 0x114);

extern Sint16 mad_space_chain_enemy_geometry_motion_polygons_01[];
extern NJS_CNK_OBJECT mad_space_chain_enemy_alternate_model_object;

size_assert(CnkWeightedVertex, 28);
static_assert(offsetof(CnkWeightedVertex, weight256) == 24);
static_assert(offsetof(CnkWeightedVertex, vertex_index) == 26);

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
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_C9928;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_C9B84;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_C9DE0;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[14];
    Uint32 end;
} Stream_lbl_44_data_CA0E4;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[14];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[5];
    Uint32 end;
} Stream_lbl_44_data_CA420;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[5];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[37];
    Uint32 end;
} Stream_lbl_44_data_CA698;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_44_data_CAC04;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_CAEB8;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_CB22C;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_CB488;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_CB6E4;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[14];
    Uint32 end;
} Stream_lbl_44_data_CB9E8;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[14];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[5];
    Uint32 end;
} Stream_lbl_44_data_CBD24;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[5];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[37];
    Uint32 end;
} Stream_lbl_44_data_CBF9C;
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[74];
    Uint32 end;
} Stream_lbl_44_data_CD31C;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_01;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_02;
extern Sint16 mad_space_chain_enemy_geometry_motion_polygons_02[2];
extern Stream_lbl_44_data_C9300 mad_space_chain_enemy_geometry_motion_vertices_02;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_03_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_03;
extern Stream_lbl_44_data_C95B4 mad_space_chain_enemy_geometry_motion_vertices_03;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_04_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_04;
extern Stream_lbl_44_data_C9928 mad_space_chain_enemy_geometry_motion_vertices_04;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_05_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_05;
extern Stream_lbl_44_data_C9B84 mad_space_chain_enemy_geometry_motion_vertices_05;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_06_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_06;
extern Stream_lbl_44_data_C9DE0 mad_space_chain_enemy_geometry_motion_vertices_06;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_07_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_07;
extern Stream_lbl_44_data_CA0E4 mad_space_chain_enemy_geometry_motion_vertices_07;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_08_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_08;
extern Stream_lbl_44_data_CA420 mad_space_chain_enemy_geometry_motion_vertices_08;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_09_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_09;
extern Stream_lbl_44_data_CA698 mad_space_chain_enemy_geometry_motion_vertices_09;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_10_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_10;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_11;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_11;
extern Stream_lbl_44_data_CAC04 mad_space_chain_enemy_geometry_motion_vertices_10;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_12_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_12;
extern Stream_lbl_44_data_CAEB8 mad_space_chain_enemy_geometry_motion_vertices_11;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_13_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_13;
extern Stream_lbl_44_data_CB22C mad_space_chain_enemy_geometry_motion_vertices_12;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_14_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_14;
extern Stream_lbl_44_data_CB488 mad_space_chain_enemy_geometry_motion_vertices_13;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_15_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_15;
extern Stream_lbl_44_data_CB6E4 mad_space_chain_enemy_geometry_motion_vertices_14;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_16_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_16;
extern Stream_lbl_44_data_CB9E8 mad_space_chain_enemy_geometry_motion_vertices_15;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_17_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_17;
extern Stream_lbl_44_data_CBD24 mad_space_chain_enemy_geometry_motion_vertices_16;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_18_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_18;
extern Stream_lbl_44_data_CBF9C mad_space_chain_enemy_geometry_motion_vertices_17;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_19_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_19;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_12;
extern Sint16 chain_enemy_signed_halfword_04[1830];
extern Stream_lbl_44_data_CD31C mad_space_chain_enemy_geometry_motion_vertices_18;
extern NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_model_18;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_13;
extern NJS_MDATA2 mad_space_chain_enemy_geometry_motion_01_motion_tracks[25];
extern NJS_MOTION mad_space_chain_enemy_geometry_motion_motion_01;
extern NJS_MKEY_A mad_space_chain_enemy_geometry_motion_angle_keys_01[7];
extern NJS_MKEY_A mad_space_chain_enemy_geometry_motion_angle_keys_02[6];
extern NJS_MKEY_A mad_space_chain_enemy_geometry_motion_angle_keys_03[7];
extern NJS_MDATA2 mad_space_chain_enemy_geometry_motion_02_motion_tracks[25];
extern NJS_MOTION mad_space_chain_enemy_geometry_motion_motion_02;

CnkNormalVertexList11 mad_space_chain_enemy_geometry_motion_vertices_01 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_01
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_01_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_01_model.inc"
    mad_space_chain_enemy_geometry_motion_01_model_fields_0((Sint32*)&mad_space_chain_enemy_geometry_motion_vertices_01, mad_space_chain_enemy_geometry_motion_polygons_01)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_01 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_01.inc"
    mad_space_chain_enemy_geometry_motion_object_01_fields_0(&mad_space_chain_enemy_geometry_motion_01_model, &mad_space_chain_enemy_alternate_model_object, 0)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_02 = {
ASSET_mad_space_chain_enemy_geometry_motion_object_02
};

Sint16 mad_space_chain_enemy_geometry_motion_polygons_02[2] = {
ASSET_mad_space_chain_enemy_geometry_motion_polygons_02
};

Stream_lbl_44_data_C9300 mad_space_chain_enemy_geometry_motion_vertices_02 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_02
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_03_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_03_model.inc"
    mad_space_chain_enemy_geometry_motion_03_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_02, mad_space_chain_enemy_geometry_motion_polygons_02)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_03 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_03.inc"
    mad_space_chain_enemy_geometry_motion_object_03_fields_0(&mad_space_chain_enemy_geometry_motion_03_model, &mad_space_chain_enemy_geometry_motion_object_02, NULL)
};

Stream_lbl_44_data_C95B4 mad_space_chain_enemy_geometry_motion_vertices_03 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_03
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_04_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_04_model.inc"
    mad_space_chain_enemy_geometry_motion_04_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_03, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_04 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_04.inc"
    mad_space_chain_enemy_geometry_motion_object_04_fields_0(&mad_space_chain_enemy_geometry_motion_04_model, &mad_space_chain_enemy_geometry_motion_object_03, NULL)
};

Stream_lbl_44_data_C9928 mad_space_chain_enemy_geometry_motion_vertices_04 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_04
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_05_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_05_model.inc"
    mad_space_chain_enemy_geometry_motion_05_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_04, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_05 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_05.inc"
    mad_space_chain_enemy_geometry_motion_object_05_fields_0(&mad_space_chain_enemy_geometry_motion_05_model, &mad_space_chain_enemy_geometry_motion_object_04, NULL)
};

Stream_lbl_44_data_C9B84 mad_space_chain_enemy_geometry_motion_vertices_05 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_05
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_06_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_06_model.inc"
    mad_space_chain_enemy_geometry_motion_06_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_05, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_06 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_06.inc"
    mad_space_chain_enemy_geometry_motion_object_06_fields_0(&mad_space_chain_enemy_geometry_motion_06_model, &mad_space_chain_enemy_geometry_motion_object_05, NULL)
};

Stream_lbl_44_data_C9DE0 mad_space_chain_enemy_geometry_motion_vertices_06 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_06
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_07_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_07_model.inc"
    mad_space_chain_enemy_geometry_motion_07_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_06, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_07 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_07.inc"
    mad_space_chain_enemy_geometry_motion_object_07_fields_0(&mad_space_chain_enemy_geometry_motion_07_model, &mad_space_chain_enemy_geometry_motion_object_06, NULL)
};

Stream_lbl_44_data_CA0E4 mad_space_chain_enemy_geometry_motion_vertices_07 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_07
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_08_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_08_model.inc"
    mad_space_chain_enemy_geometry_motion_08_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_07, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_08 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_08.inc"
    mad_space_chain_enemy_geometry_motion_object_08_fields_0(&mad_space_chain_enemy_geometry_motion_08_model, &mad_space_chain_enemy_geometry_motion_object_07, NULL)
};

Stream_lbl_44_data_CA420 mad_space_chain_enemy_geometry_motion_vertices_08 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_08
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_09_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_09_model.inc"
    mad_space_chain_enemy_geometry_motion_09_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_08, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_09 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_09.inc"
    mad_space_chain_enemy_geometry_motion_object_09_fields_0(&mad_space_chain_enemy_geometry_motion_09_model, &mad_space_chain_enemy_geometry_motion_object_08, NULL)
};

Stream_lbl_44_data_CA698 mad_space_chain_enemy_geometry_motion_vertices_09 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_09
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_10_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_10_model.inc"
    mad_space_chain_enemy_geometry_motion_10_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_09, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_10 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_10.inc"
    mad_space_chain_enemy_geometry_motion_object_10_fields_0(&mad_space_chain_enemy_geometry_motion_10_model, &mad_space_chain_enemy_geometry_motion_object_09, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_11 = {
#include "assets/stg44D/chain_enemy_chunk_object_11.inc"
    chain_enemy_chunk_object_11_fields_0(NULL, &mad_space_chain_enemy_geometry_motion_object_10, &mad_space_chain_enemy_geometry_motion_object_01)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_11 = {
ASSET_mad_space_chain_enemy_geometry_motion_object_11
};

Stream_lbl_44_data_CAC04 mad_space_chain_enemy_geometry_motion_vertices_10 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_10
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_12_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_12_model.inc"
    mad_space_chain_enemy_geometry_motion_12_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_10, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_12 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_12.inc"
    mad_space_chain_enemy_geometry_motion_object_12_fields_0(&mad_space_chain_enemy_geometry_motion_12_model, &mad_space_chain_enemy_geometry_motion_object_11, NULL)
};

Stream_lbl_44_data_CAEB8 mad_space_chain_enemy_geometry_motion_vertices_11 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_11
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_13_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_13_model.inc"
    mad_space_chain_enemy_geometry_motion_13_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_11, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_13 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_13.inc"
    mad_space_chain_enemy_geometry_motion_object_13_fields_0(&mad_space_chain_enemy_geometry_motion_13_model, &mad_space_chain_enemy_geometry_motion_object_12, NULL)
};

Stream_lbl_44_data_CB22C mad_space_chain_enemy_geometry_motion_vertices_12 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_12
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_14_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_14_model.inc"
    mad_space_chain_enemy_geometry_motion_14_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_12, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_14 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_14.inc"
    mad_space_chain_enemy_geometry_motion_object_14_fields_0(&mad_space_chain_enemy_geometry_motion_14_model, &mad_space_chain_enemy_geometry_motion_object_13, NULL)
};

Stream_lbl_44_data_CB488 mad_space_chain_enemy_geometry_motion_vertices_13 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_13
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_15_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_15_model.inc"
    mad_space_chain_enemy_geometry_motion_15_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_13, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_15 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_15.inc"
    mad_space_chain_enemy_geometry_motion_object_15_fields_0(&mad_space_chain_enemy_geometry_motion_15_model, &mad_space_chain_enemy_geometry_motion_object_14, NULL)
};

Stream_lbl_44_data_CB6E4 mad_space_chain_enemy_geometry_motion_vertices_14 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_14
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_16_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_16_model.inc"
    mad_space_chain_enemy_geometry_motion_16_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_14, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_16 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_16.inc"
    mad_space_chain_enemy_geometry_motion_object_16_fields_0(&mad_space_chain_enemy_geometry_motion_16_model, &mad_space_chain_enemy_geometry_motion_object_15, NULL)
};

Stream_lbl_44_data_CB9E8 mad_space_chain_enemy_geometry_motion_vertices_15 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_15
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_17_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_17_model.inc"
    mad_space_chain_enemy_geometry_motion_17_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_15, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_17 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_17.inc"
    mad_space_chain_enemy_geometry_motion_object_17_fields_0(&mad_space_chain_enemy_geometry_motion_17_model, &mad_space_chain_enemy_geometry_motion_object_16, NULL)
};

Stream_lbl_44_data_CBD24 mad_space_chain_enemy_geometry_motion_vertices_16 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_16
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_18_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_18_model.inc"
    mad_space_chain_enemy_geometry_motion_18_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_16, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_18 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_18.inc"
    mad_space_chain_enemy_geometry_motion_object_18_fields_0(&mad_space_chain_enemy_geometry_motion_18_model, &mad_space_chain_enemy_geometry_motion_object_17, NULL)
};

Stream_lbl_44_data_CBF9C mad_space_chain_enemy_geometry_motion_vertices_17 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_17
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_19_model = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_19_model.inc"
    mad_space_chain_enemy_geometry_motion_19_model_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_17, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_geometry_motion_object_19 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_object_19.inc"
    mad_space_chain_enemy_geometry_motion_object_19_fields_0(&mad_space_chain_enemy_geometry_motion_19_model, &mad_space_chain_enemy_geometry_motion_object_18, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_12 = {
#include "assets/stg44D/chain_enemy_chunk_object_12.inc"
    chain_enemy_chunk_object_12_fields_0(NULL, &mad_space_chain_enemy_geometry_motion_object_19, &chain_enemy_chunk_object_11)
};

Sint16 chain_enemy_signed_halfword_04[1830] = {
ASSET_chain_enemy_signed_halfword_04
};

Stream_lbl_44_data_CD31C mad_space_chain_enemy_geometry_motion_vertices_18 = {
ASSET_mad_space_chain_enemy_geometry_motion_vertices_18
};

NJS_CNK_MODEL mad_space_chain_enemy_geometry_motion_model_18 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_model_18.inc"
    mad_space_chain_enemy_geometry_motion_model_18_fields_0((Sint32 *)&mad_space_chain_enemy_geometry_motion_vertices_18, chain_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_13 = {
#include "assets/stg44D/chain_enemy_chunk_object_13.inc"
    chain_enemy_chunk_object_13_fields_0(&mad_space_chain_enemy_geometry_motion_model_18, &chain_enemy_chunk_object_12, NULL)
};

NJS_MDATA2 mad_space_chain_enemy_geometry_motion_01_motion_tracks[25] = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_01_motion_tracks.inc"
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_9(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_23(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_01_motion_tracks_fields_24(NULL, NULL) },
};

NJS_MOTION mad_space_chain_enemy_geometry_motion_motion_01 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_motion_01.inc"
    mad_space_chain_enemy_geometry_motion_motion_01_fields_0(mad_space_chain_enemy_geometry_motion_01_motion_tracks)
};

NJS_MKEY_A mad_space_chain_enemy_geometry_motion_angle_keys_01[7] = {
ASSET_mad_space_chain_enemy_geometry_motion_angle_keys_01
};

NJS_MKEY_A mad_space_chain_enemy_geometry_motion_angle_keys_02[6] = {
ASSET_mad_space_chain_enemy_geometry_motion_angle_keys_02
};

NJS_MKEY_A mad_space_chain_enemy_geometry_motion_angle_keys_03[7] = {
ASSET_mad_space_chain_enemy_geometry_motion_angle_keys_03
};

NJS_MDATA2 mad_space_chain_enemy_geometry_motion_02_motion_tracks[25] = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_02_motion_tracks.inc"
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_9(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_22(NULL, mad_space_chain_enemy_geometry_motion_angle_keys_01) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_23(NULL, mad_space_chain_enemy_geometry_motion_angle_keys_02) },
    { mad_space_chain_enemy_geometry_motion_02_motion_tracks_fields_24(NULL, mad_space_chain_enemy_geometry_motion_angle_keys_03) },
};

NJS_MOTION mad_space_chain_enemy_geometry_motion_motion_02 = {
#include "assets/stg44D/mad_space_chain_enemy_geometry_motion_motion_02.inc"
    mad_space_chain_enemy_geometry_motion_motion_02_fields_0(mad_space_chain_enemy_geometry_motion_02_motion_tracks)
};

#include "assets/stg44D/chain_enemy_geometry_motion_angle_tracks.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
#include <STAGE/stage_texture_binding.h>
#endif
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
#endif
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
#endif
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {Sint32 axis[3];} StageAxisMap;
#endif
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
#endif
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
#endif
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
#endif
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
#endif
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
typedef char CheckSize_CnkDiffuseStream72[(sizeof(CnkDiffuseStream72) == 1164) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[74];
    Uint32 end;
} CnkDiffuseStream74;
typedef char CheckSize_CnkDiffuseStream74[(sizeof(CnkDiffuseStream74) == 1196) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
typedef char CheckSize_CnkDiffuseStream58[(sizeof(CnkDiffuseStream58) == 940) ? 1 : -1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
#ifndef CHAIN_ENEMY_OWNS_MAD_SPACE_MODELS
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
#endif
typedef char CheckSize_CnkNormalStream68[(sizeof(CnkNormalStream68) == 1644) ? 1 : -1];
extern NJS_MKEY_A mad_space_scene_angle_keys_30[17];
extern NJS_MKEY_A mad_space_scene_angle_keys_31[17];
extern NJS_MKEY_A mad_space_scene_angle_keys_32[17];
extern NJS_MKEY_A mad_space_scene_angle_keys_33[17];
extern NJS_MKEY_A mad_space_scene_angle_keys_34[17];
extern NJS_MKEY_A mad_space_scene_angle_keys_35[17];
extern NJS_MDATA2 mad_space_scene_03_motion_tracks[11];
extern NJS_MOTION mad_space_scene_motion_03;
extern Sint16 chain_enemy_signed_halfword_05[438];
extern CnkDiffuseStream72 mad_space_scene_vertices_64_01;
extern NJS_CNK_MODEL chain_enemy_chunk_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_14;
extern Sint16 chain_enemy_signed_halfword_06[430];
extern CnkDiffuseStream74 mad_space_scene_vertices_65_01;
extern NJS_CNK_MODEL chain_enemy_chunk_model_02;
extern Sint16 chain_enemy_signed_halfword_07[456];
extern CnkDiffuseStream58 mad_space_scene_vertices_66_01;
extern NJS_CNK_MODEL chain_enemy_chunk_model_03;
extern Sint16 mad_space_scene_polygons_49[440];
extern CnkNormalStream43 mad_space_scene_vertices_50;
extern NJS_CNK_MODEL mad_space_scene_286_model;
extern NJS_CNK_OBJECT mad_space_scene_object_286;
extern Sint16 mad_space_scene_polygons_50[494];
extern CnkNormalStream55 mad_space_scene_vertices_51;
extern NJS_CNK_MODEL mad_space_scene_287_model;
extern NJS_CNK_OBJECT mad_space_scene_object_287;
extern Sint16 mad_space_scene_polygons_51[308];
extern CnkNormalStream36 mad_space_scene_vertices_52_02;
extern NJS_CNK_MODEL mad_space_scene_288_model;
extern NJS_CNK_OBJECT mad_space_scene_object_288;
extern Sint16 mad_space_scene_polygons_52[114];
extern CnkNormalStream11 mad_space_scene_vertices_53;
extern NJS_CNK_MODEL mad_space_scene_289_model;
extern NJS_CNK_OBJECT mad_space_scene_object_289;
extern Sint16 chain_enemy_signed_halfword_08[554];
extern CnkNormalStream68 mad_space_scene_vertices_54;
extern NJS_CNK_MODEL mad_space_scene_model_150;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_15;
extern NJS_MKEY_A mad_space_scene_angle_keys_36[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_37[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_38[3];
extern NJS_MDATA2 mad_space_scene_04_motion_tracks[5];
extern NJS_MOTION mad_space_scene_motion_04;

NJS_MKEY_A mad_space_scene_angle_keys_30[17] = {
ASSET_mad_space_scene_angle_keys_30
};

NJS_MKEY_A mad_space_scene_angle_keys_31[17] = {
ASSET_mad_space_scene_angle_keys_31
};

NJS_MKEY_A mad_space_scene_angle_keys_32[17] = {
ASSET_mad_space_scene_angle_keys_32
};

NJS_MKEY_A mad_space_scene_angle_keys_33[17] = {
ASSET_mad_space_scene_angle_keys_33
};

NJS_MKEY_A mad_space_scene_angle_keys_34[17] = {
ASSET_mad_space_scene_angle_keys_34
};

NJS_MKEY_A mad_space_scene_angle_keys_35[17] = {
ASSET_mad_space_scene_angle_keys_35
};

NJS_MDATA2 mad_space_scene_03_motion_tracks[11] = {
#include "assets/stg44D/mad_space_scene_03_motion_tracks.inc"
    { mad_space_scene_03_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_03_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_03_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_03_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_30) },
    { mad_space_scene_03_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_31) },
    { mad_space_scene_03_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_32) },
    { mad_space_scene_03_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_scene_03_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_scene_03_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_33) },
    { mad_space_scene_03_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_34) },
    { mad_space_scene_03_motion_tracks_fields_10(NULL, mad_space_scene_angle_keys_35) },
};

NJS_MOTION mad_space_scene_motion_03 = {
#include "assets/stg44D/mad_space_scene_motion_03.inc"
    mad_space_scene_motion_03_fields_0(mad_space_scene_03_motion_tracks)
};

Sint16 chain_enemy_signed_halfword_05[438] = {
ASSET_chain_enemy_signed_halfword_05
};

CnkDiffuseStream72 mad_space_scene_vertices_64_01 = {
ASSET_mad_space_scene_vertices_64_01
};

NJS_CNK_MODEL chain_enemy_chunk_model_01 = {
#include "assets/stg44D/chain_enemy_chunk_model_01.inc"
    chain_enemy_chunk_model_01_fields_0((Sint32*)&mad_space_scene_vertices_64_01, chain_enemy_signed_halfword_05)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_14 = {
#include "assets/stg44D/chain_enemy_chunk_object_14.inc"
    chain_enemy_chunk_object_14_fields_0(&chain_enemy_chunk_model_01, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_06[430] = {
ASSET_chain_enemy_signed_halfword_06
};

CnkDiffuseStream74 mad_space_scene_vertices_65_01 = {
ASSET_mad_space_scene_vertices_65_01
};

NJS_CNK_MODEL chain_enemy_chunk_model_02 = {
#include "assets/stg44D/chain_enemy_chunk_model_02.inc"
    chain_enemy_chunk_model_02_fields_0((Sint32*)&mad_space_scene_vertices_65_01, chain_enemy_signed_halfword_06)
};

Sint16 chain_enemy_signed_halfword_07[456] = {
ASSET_chain_enemy_signed_halfword_07
};

CnkDiffuseStream58 mad_space_scene_vertices_66_01 = {
ASSET_mad_space_scene_vertices_66_01
};

NJS_CNK_MODEL chain_enemy_chunk_model_03 = {
#include "assets/stg44D/chain_enemy_chunk_model_03.inc"
    chain_enemy_chunk_model_03_fields_0((Sint32*)&mad_space_scene_vertices_66_01, chain_enemy_signed_halfword_07)
};

Sint16 mad_space_scene_polygons_49[440] = {
ASSET_mad_space_scene_polygons_49
};

CnkNormalStream43 mad_space_scene_vertices_50 = {
ASSET_mad_space_scene_vertices_50
};

NJS_CNK_MODEL mad_space_scene_286_model = {
#include "assets/stg44D/mad_space_scene_286_model.inc"
    mad_space_scene_286_model_fields_0((Sint32*)&mad_space_scene_vertices_50, mad_space_scene_polygons_49)
};

NJS_CNK_OBJECT mad_space_scene_object_286 = {
#include "assets/stg44D/mad_space_scene_object_286.inc"
    mad_space_scene_object_286_fields_0(&mad_space_scene_286_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_50[494] = {
ASSET_mad_space_scene_polygons_50
};

CnkNormalStream55 mad_space_scene_vertices_51 = {
ASSET_mad_space_scene_vertices_51
};

NJS_CNK_MODEL mad_space_scene_287_model = {
#include "assets/stg44D/mad_space_scene_287_model.inc"
    mad_space_scene_287_model_fields_0((Sint32*)&mad_space_scene_vertices_51, mad_space_scene_polygons_50)
};

NJS_CNK_OBJECT mad_space_scene_object_287 = {
#include "assets/stg44D/mad_space_scene_object_287.inc"
    mad_space_scene_object_287_fields_0(&mad_space_scene_287_model, &mad_space_scene_object_286, NULL)
};

Sint16 mad_space_scene_polygons_51[308] = {
ASSET_mad_space_scene_polygons_51
};

CnkNormalStream36 mad_space_scene_vertices_52_02 = {
ASSET_mad_space_scene_vertices_52_02
};

NJS_CNK_MODEL mad_space_scene_288_model = {
#include "assets/stg44D/mad_space_scene_288_model.inc"
    mad_space_scene_288_model_fields_0((Sint32*)&mad_space_scene_vertices_52_02, mad_space_scene_polygons_51)
};

NJS_CNK_OBJECT mad_space_scene_object_288 = {
#include "assets/stg44D/mad_space_scene_object_288.inc"
    mad_space_scene_object_288_fields_0(&mad_space_scene_288_model, NULL, &mad_space_scene_object_287)
};

Sint16 mad_space_scene_polygons_52[114] = {
ASSET_mad_space_scene_polygons_52
};

CnkNormalStream11 mad_space_scene_vertices_53 = {
ASSET_mad_space_scene_vertices_53
};

NJS_CNK_MODEL mad_space_scene_289_model = {
#include "assets/stg44D/mad_space_scene_289_model.inc"
    mad_space_scene_289_model_fields_0((Sint32*)&mad_space_scene_vertices_53, mad_space_scene_polygons_52)
};

NJS_CNK_OBJECT mad_space_scene_object_289 = {
#include "assets/stg44D/mad_space_scene_object_289.inc"
    mad_space_scene_object_289_fields_0(&mad_space_scene_289_model, &mad_space_scene_object_288, NULL)
};

Sint16 chain_enemy_signed_halfword_08[554] = {
ASSET_chain_enemy_signed_halfword_08
};

CnkNormalStream68 mad_space_scene_vertices_54 = {
ASSET_mad_space_scene_vertices_54
};

NJS_CNK_MODEL mad_space_scene_model_150 = {
#include "assets/stg44D/mad_space_scene_model_150.inc"
    mad_space_scene_model_150_fields_0((Sint32*)&mad_space_scene_vertices_54, chain_enemy_signed_halfword_08)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_15 = {
#include "assets/stg44D/chain_enemy_chunk_object_15.inc"
    chain_enemy_chunk_object_15_fields_0(&mad_space_scene_model_150, &mad_space_scene_object_289, NULL)
};

NJS_MKEY_A mad_space_scene_angle_keys_36[3] = {
ASSET_mad_space_scene_angle_keys_36
};

NJS_MKEY_A mad_space_scene_angle_keys_37[3] = {
ASSET_mad_space_scene_angle_keys_37
};

NJS_MKEY_A mad_space_scene_angle_keys_38[3] = {
ASSET_mad_space_scene_angle_keys_38
};

NJS_MDATA2 mad_space_scene_04_motion_tracks[5] = {
#include "assets/stg44D/mad_space_scene_04_motion_tracks.inc"
    { mad_space_scene_04_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_04_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_04_motion_tracks_fields_2(NULL, mad_space_scene_angle_keys_36) },
    { mad_space_scene_04_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_37) },
    { mad_space_scene_04_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_38) },
};

NJS_MOTION mad_space_scene_motion_04 = {
#include "assets/stg44D/mad_space_scene_motion_04.inc"
    mad_space_scene_motion_04_fields_0(mad_space_scene_04_motion_tracks)
};

extern NJS_MOTION chain_enemy_motion_06;
extern NJS_VECTOR mad_space_scene_shape_03[68];
extern NJS_VECTOR mad_space_scene_shape_01_03[68];
extern NJS_VECTOR mad_space_scene_shape_02_02[68];
extern NJS_MKEY_P mad_space_scene_shape_keys_04[3];
extern NJS_MDATA2 mad_space_scene_motion_tracks_10[5];

NJS_VECTOR mad_space_scene_shape_03[68] = {
ASSET_mad_space_scene_shape_03
};

NJS_VECTOR mad_space_scene_shape_01_03[68] = {
ASSET_mad_space_scene_shape_01_03
};

NJS_VECTOR mad_space_scene_shape_02_02[68] = {
ASSET_mad_space_scene_shape_02_02
};

NJS_MKEY_P mad_space_scene_shape_keys_04[3] = {
#include "assets/stg44D/mad_space_scene_shape_keys_04.inc"
    { mad_space_scene_shape_keys_04_fields_0(mad_space_scene_shape_03) },
    { mad_space_scene_shape_keys_04_fields_1(mad_space_scene_shape_01_03) },
    { mad_space_scene_shape_keys_04_fields_2(mad_space_scene_shape_02_02) },
};

NJS_MDATA2 mad_space_scene_motion_tracks_10[5] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_10.inc"
    { mad_space_scene_motion_tracks_10_fields_0(mad_space_scene_shape_keys_04, NULL) },
    { mad_space_scene_motion_tracks_10_fields_1(NULL, NULL) },
    { mad_space_scene_motion_tracks_10_fields_2(NULL, NULL) },
    { mad_space_scene_motion_tracks_10_fields_3(NULL, NULL) },
    { mad_space_scene_motion_tracks_10_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_06 = {
#include "assets/stg44D/chain_enemy_motion_06.inc"
    chain_enemy_motion_06_fields_0(mad_space_scene_motion_tracks_10)
};

#include "assets/stg44D/chain_enemy_geometry_motion_part_02.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MKEY_A mad_space_scene_angle_keys_39[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_40[3];
extern NJS_MDATA2 mad_space_scene_05_motion_tracks[5];
extern NJS_MOTION mad_space_scene_motion_05;

NJS_MKEY_A mad_space_scene_angle_keys_39[3] = {
ASSET_mad_space_scene_angle_keys_39
};

NJS_MKEY_A mad_space_scene_angle_keys_40[3] = {
ASSET_mad_space_scene_angle_keys_40
};

NJS_MDATA2 mad_space_scene_05_motion_tracks[5] = {
#include "assets/stg44D/mad_space_scene_05_motion_tracks.inc"
    { mad_space_scene_05_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_05_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_05_motion_tracks_fields_2(NULL, mad_space_scene_angle_keys_39) },
    { mad_space_scene_05_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_scene_05_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_40) },
};

NJS_MOTION mad_space_scene_motion_05 = {
#include "assets/stg44D/mad_space_scene_motion_05.inc"
    mad_space_scene_motion_05_fields_0(mad_space_scene_05_motion_tracks)
};

extern NJS_VECTOR mad_space_scene_shape_04[68];
extern NJS_VECTOR mad_space_scene_shape_01_04[68];
extern NJS_VECTOR mad_space_scene_shape_02_03[68];
extern NJS_MKEY_P mad_space_scene_shape_keys_05[3];
extern NJS_MDATA2 mad_space_scene_motion_tracks_12[5];
extern NJS_MOTION chain_enemy_motion_07;

NJS_VECTOR mad_space_scene_shape_04[68] = {
ASSET_mad_space_scene_shape_04
};

NJS_VECTOR mad_space_scene_shape_01_04[68] = {
ASSET_mad_space_scene_shape_01_04
};

NJS_VECTOR mad_space_scene_shape_02_03[68] = {
ASSET_mad_space_scene_shape_02_03
};

NJS_MKEY_P mad_space_scene_shape_keys_05[3] = {
#include "assets/stg44D/mad_space_scene_shape_keys_05.inc"
    { mad_space_scene_shape_keys_05_fields_0(mad_space_scene_shape_04) },
    { mad_space_scene_shape_keys_05_fields_1(mad_space_scene_shape_01_04) },
    { mad_space_scene_shape_keys_05_fields_2(mad_space_scene_shape_02_03) },
};

NJS_MDATA2 mad_space_scene_motion_tracks_12[5] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_12.inc"
    { mad_space_scene_motion_tracks_12_fields_0(mad_space_scene_shape_keys_05, NULL) },
    { mad_space_scene_motion_tracks_12_fields_1(NULL, NULL) },
    { mad_space_scene_motion_tracks_12_fields_2(NULL, NULL) },
    { mad_space_scene_motion_tracks_12_fields_3(NULL, NULL) },
    { mad_space_scene_motion_tracks_12_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_07 = {
#include "assets/stg44D/chain_enemy_motion_07.inc"
    chain_enemy_motion_07_fields_0(mad_space_scene_motion_tracks_12)
};

#include "assets/stg44D/chain_enemy_geometry_motion.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
extern Sint16 mad_space_scene_polygons_53[440];
extern CnkNormalStream43 mad_space_scene_vertices_55_02;
extern NJS_CNK_MODEL mad_space_scene_290_model;
extern NJS_CNK_OBJECT mad_space_scene_object_290;
extern Sint16 mad_space_scene_polygons_54[494];
extern CnkNormalStream55 mad_space_scene_vertices_56;
extern NJS_CNK_MODEL mad_space_scene_291_model;
extern NJS_CNK_OBJECT mad_space_scene_object_291;
extern Sint16 mad_space_scene_polygons_55[308];
extern CnkNormalStream36 mad_space_scene_vertices_57;

Sint16 mad_space_scene_polygons_53[440] = {
ASSET_mad_space_scene_polygons_53
};

CnkNormalStream43 mad_space_scene_vertices_55_02 = {
ASSET_mad_space_scene_vertices_55_02
};

NJS_CNK_MODEL mad_space_scene_290_model = {
#include "assets/stg44D/mad_space_scene_290_model.inc"
    mad_space_scene_290_model_fields_0((Sint32*)&mad_space_scene_vertices_55_02, mad_space_scene_polygons_53)
};

NJS_CNK_OBJECT mad_space_scene_object_290 = {
#include "assets/stg44D/mad_space_scene_object_290.inc"
    mad_space_scene_object_290_fields_0(&mad_space_scene_290_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_54[494] = {
ASSET_mad_space_scene_polygons_54
};

CnkNormalStream55 mad_space_scene_vertices_56 = {
ASSET_mad_space_scene_vertices_56
};

NJS_CNK_MODEL mad_space_scene_291_model = {
#include "assets/stg44D/mad_space_scene_291_model.inc"
    mad_space_scene_291_model_fields_0((Sint32*)&mad_space_scene_vertices_56, mad_space_scene_polygons_54)
};

NJS_CNK_OBJECT mad_space_scene_object_291 = {
#include "assets/stg44D/mad_space_scene_object_291.inc"
    mad_space_scene_object_291_fields_0(&mad_space_scene_291_model, &mad_space_scene_object_290, NULL)
};

Sint16 mad_space_scene_polygons_55[308] = {
ASSET_mad_space_scene_polygons_55
};

CnkNormalStream36 mad_space_scene_vertices_57 = {
ASSET_mad_space_scene_vertices_57
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];

typedef char CheckSize_CnkNormalStream66[(sizeof(CnkNormalStream66) == 1596) ? 1 : -1];
extern NJS_CNK_MODEL mad_space_scene_292_model;
extern NJS_CNK_OBJECT mad_space_scene_object_292;
extern Sint16 mad_space_scene_polygons_56[114];
extern CnkNormalStream11 mad_space_scene_vertices_58;
extern NJS_CNK_MODEL mad_space_scene_model_154;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_16;
extern NJS_MKEY_A mad_space_scene_angle_keys_41[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_42[7];
extern NJS_MKEY_A mad_space_scene_angle_keys_43[5];
extern NJS_MDATA2 mad_space_scene_motion_tracks_13[4];
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MKEY_A mad_space_scene_angle_keys_44[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_45[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_46[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_47[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_48[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_49[4];
extern NJS_MDATA2 mad_space_scene_06_motion_tracks[11];
extern NJS_MOTION mad_space_scene_motion_06;
extern Sint16 mad_space_scene_polygons_57[440];
extern CnkNormalStream43 mad_space_scene_vertices_59;
extern NJS_CNK_MODEL mad_space_scene_293_model;
extern NJS_CNK_OBJECT mad_space_scene_object_293;
extern Sint16 mad_space_scene_polygons_58[494];
extern CnkNormalStream55 mad_space_scene_vertices_60;
extern NJS_CNK_MODEL mad_space_scene_294_model;
extern NJS_CNK_OBJECT mad_space_scene_object_294;
extern Sint16 mad_space_scene_polygons_59[308];
extern CnkNormalStream36 mad_space_scene_vertices_61;
extern NJS_CNK_MODEL mad_space_scene_295_model;
extern NJS_CNK_OBJECT mad_space_scene_object_295;
extern Sint16 mad_space_scene_polygons_60[114];
extern CnkNormalStream11 mad_space_scene_vertices_62;
extern NJS_CNK_MODEL mad_space_scene_296_model;
extern NJS_CNK_OBJECT mad_space_scene_object_296;
extern Sint16 chain_enemy_signed_halfword_09[424];
extern CnkNormalStream66 mad_space_scene_vertices_63;
extern NJS_CNK_MODEL mad_space_scene_model_159;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_17;
extern NJS_MKEY_F mad_space_scene_vector_keys_06[12];
extern NJS_MKEY_A mad_space_scene_angle_keys_50[12];
extern NJS_MKEY_A mad_space_scene_angle_keys_51[12];
extern NJS_MKEY_F mad_space_scene_vector_keys_07[12];
extern NJS_MKEY_A mad_space_scene_angle_keys_52[12];
extern NJS_MKEY_A mad_space_scene_angle_keys_53[11];
extern NJS_MDATA2 mad_space_scene_07_motion_tracks[5];
extern NJS_MOTION mad_space_scene_motion_07;

NJS_CNK_MODEL mad_space_scene_292_model = {
#include "assets/stg44D/mad_space_scene_292_model.inc"
    mad_space_scene_292_model_fields_0((Sint32*)&mad_space_scene_vertices_57, mad_space_scene_polygons_55)
};

NJS_CNK_OBJECT mad_space_scene_object_292 = {
#include "assets/stg44D/mad_space_scene_object_292.inc"
    mad_space_scene_object_292_fields_0(&mad_space_scene_292_model, NULL, &mad_space_scene_object_291)
};

Sint16 mad_space_scene_polygons_56[114] = {
ASSET_mad_space_scene_polygons_56
};

CnkNormalStream11 mad_space_scene_vertices_58 = {
ASSET_mad_space_scene_vertices_58
};

NJS_CNK_MODEL mad_space_scene_model_154 = {
#include "assets/stg44D/mad_space_scene_model_154.inc"
    mad_space_scene_model_154_fields_0((Sint32*)&mad_space_scene_vertices_58, mad_space_scene_polygons_56)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_16 = {
#include "assets/stg44D/chain_enemy_chunk_object_16.inc"
    chain_enemy_chunk_object_16_fields_0(&mad_space_scene_model_154, &mad_space_scene_object_292, NULL)
};

NJS_MKEY_A mad_space_scene_angle_keys_41[5] = {
ASSET_mad_space_scene_angle_keys_41
};

NJS_MKEY_A mad_space_scene_angle_keys_42[7] = {
ASSET_mad_space_scene_angle_keys_42
};

NJS_MKEY_A mad_space_scene_angle_keys_43[5] = {
ASSET_mad_space_scene_angle_keys_43
};

NJS_MDATA2 mad_space_scene_motion_tracks_13[4] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_13.inc"
    { mad_space_scene_motion_tracks_13_fields_0(NULL, NULL) },
    { mad_space_scene_motion_tracks_13_fields_1(NULL, mad_space_scene_angle_keys_41) },
    { mad_space_scene_motion_tracks_13_fields_2(NULL, mad_space_scene_angle_keys_42) },
    { mad_space_scene_motion_tracks_13_fields_3(NULL, mad_space_scene_angle_keys_43) },
};

NJS_MOTION chain_enemy_motion_08 = {
#include "assets/stg44D/chain_enemy_motion_08.inc"
    chain_enemy_motion_08_fields_0(mad_space_scene_motion_tracks_13)
};

NJS_MKEY_A mad_space_scene_angle_keys_44[4] = {
ASSET_mad_space_scene_angle_keys_44
};

NJS_MKEY_A mad_space_scene_angle_keys_45[4] = {
ASSET_mad_space_scene_angle_keys_45
};

NJS_MKEY_A mad_space_scene_angle_keys_46[4] = {
ASSET_mad_space_scene_angle_keys_46
};

NJS_MKEY_A mad_space_scene_angle_keys_47[4] = {
ASSET_mad_space_scene_angle_keys_47
};

NJS_MKEY_A mad_space_scene_angle_keys_48[4] = {
ASSET_mad_space_scene_angle_keys_48
};

NJS_MKEY_A mad_space_scene_angle_keys_49[4] = {
ASSET_mad_space_scene_angle_keys_49
};

NJS_MDATA2 mad_space_scene_06_motion_tracks[11] = {
#include "assets/stg44D/mad_space_scene_06_motion_tracks.inc"
    { mad_space_scene_06_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_06_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_06_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_06_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_44) },
    { mad_space_scene_06_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_45) },
    { mad_space_scene_06_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_46) },
    { mad_space_scene_06_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_scene_06_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_scene_06_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_47) },
    { mad_space_scene_06_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_48) },
    { mad_space_scene_06_motion_tracks_fields_10(NULL, mad_space_scene_angle_keys_49) },
};

NJS_MOTION mad_space_scene_motion_06 = {
#include "assets/stg44D/mad_space_scene_motion_06.inc"
    mad_space_scene_motion_06_fields_0(mad_space_scene_06_motion_tracks)
};

Sint16 mad_space_scene_polygons_57[440] = {
ASSET_mad_space_scene_polygons_57
};

CnkNormalStream43 mad_space_scene_vertices_59 = {
ASSET_mad_space_scene_vertices_59
};

NJS_CNK_MODEL mad_space_scene_293_model = {
#include "assets/stg44D/mad_space_scene_293_model.inc"
    mad_space_scene_293_model_fields_0((Sint32*)&mad_space_scene_vertices_59, mad_space_scene_polygons_57)
};

NJS_CNK_OBJECT mad_space_scene_object_293 = {
#include "assets/stg44D/mad_space_scene_object_293.inc"
    mad_space_scene_object_293_fields_0(&mad_space_scene_293_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_58[494] = {
ASSET_mad_space_scene_polygons_58
};

CnkNormalStream55 mad_space_scene_vertices_60 = {
ASSET_mad_space_scene_vertices_60
};

NJS_CNK_MODEL mad_space_scene_294_model = {
#include "assets/stg44D/mad_space_scene_294_model.inc"
    mad_space_scene_294_model_fields_0((Sint32*)&mad_space_scene_vertices_60, mad_space_scene_polygons_58)
};

NJS_CNK_OBJECT mad_space_scene_object_294 = {
#include "assets/stg44D/mad_space_scene_object_294.inc"
    mad_space_scene_object_294_fields_0(&mad_space_scene_294_model, &mad_space_scene_object_293, NULL)
};

Sint16 mad_space_scene_polygons_59[308] = {
ASSET_mad_space_scene_polygons_59
};

CnkNormalStream36 mad_space_scene_vertices_61 = {
ASSET_mad_space_scene_vertices_61
};

NJS_CNK_MODEL mad_space_scene_295_model = {
#include "assets/stg44D/mad_space_scene_295_model.inc"
    mad_space_scene_295_model_fields_0((Sint32*)&mad_space_scene_vertices_61, mad_space_scene_polygons_59)
};

NJS_CNK_OBJECT mad_space_scene_object_295 = {
#include "assets/stg44D/mad_space_scene_object_295.inc"
    mad_space_scene_object_295_fields_0(&mad_space_scene_295_model, NULL, &mad_space_scene_object_294)
};

Sint16 mad_space_scene_polygons_60[114] = {
ASSET_mad_space_scene_polygons_60
};

CnkNormalStream11 mad_space_scene_vertices_62 = {
ASSET_mad_space_scene_vertices_62
};

NJS_CNK_MODEL mad_space_scene_296_model = {
#include "assets/stg44D/mad_space_scene_296_model.inc"
    mad_space_scene_296_model_fields_0((Sint32*)&mad_space_scene_vertices_62, mad_space_scene_polygons_60)
};

NJS_CNK_OBJECT mad_space_scene_object_296 = {
#include "assets/stg44D/mad_space_scene_object_296.inc"
    mad_space_scene_object_296_fields_0(&mad_space_scene_296_model, &mad_space_scene_object_295, NULL)
};

Sint16 chain_enemy_signed_halfword_09[424] = {
ASSET_chain_enemy_signed_halfword_09
};

CnkNormalStream66 mad_space_scene_vertices_63 = {
ASSET_mad_space_scene_vertices_63
};

NJS_CNK_MODEL mad_space_scene_model_159 = {
#include "assets/stg44D/mad_space_scene_model_159.inc"
    mad_space_scene_model_159_fields_0((Sint32*)&mad_space_scene_vertices_63, chain_enemy_signed_halfword_09)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_17 = {
#include "assets/stg44D/chain_enemy_chunk_object_17.inc"
    chain_enemy_chunk_object_17_fields_0(&mad_space_scene_model_159, &mad_space_scene_object_296, NULL)
};

NJS_MKEY_F mad_space_scene_vector_keys_06[12] = {
ASSET_mad_space_scene_vector_keys_06
};

NJS_MKEY_A mad_space_scene_angle_keys_50[12] = {
ASSET_mad_space_scene_angle_keys_50
};

NJS_MKEY_A mad_space_scene_angle_keys_51[12] = {
ASSET_mad_space_scene_angle_keys_51
};

NJS_MKEY_F mad_space_scene_vector_keys_07[12] = {
ASSET_mad_space_scene_vector_keys_07
};

NJS_MKEY_A mad_space_scene_angle_keys_52[12] = {
ASSET_mad_space_scene_angle_keys_52
};

NJS_MKEY_A mad_space_scene_angle_keys_53[11] = {
ASSET_mad_space_scene_angle_keys_53
};

NJS_MDATA2 mad_space_scene_07_motion_tracks[5] = {
#include "assets/stg44D/mad_space_scene_07_motion_tracks.inc"
    { mad_space_scene_07_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_07_motion_tracks_fields_1(mad_space_scene_vector_keys_06, mad_space_scene_angle_keys_50) },
    { mad_space_scene_07_motion_tracks_fields_2(NULL, mad_space_scene_angle_keys_51) },
    { mad_space_scene_07_motion_tracks_fields_3(mad_space_scene_vector_keys_07, mad_space_scene_angle_keys_52) },
    { mad_space_scene_07_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_53) },
};

NJS_MOTION mad_space_scene_motion_07 = {
#include "assets/stg44D/mad_space_scene_motion_07.inc"
    mad_space_scene_motion_07_fields_0(mad_space_scene_07_motion_tracks)
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_VECTOR mad_space_scene_shape_05[66];
extern NJS_VECTOR mad_space_scene_shape_01_05[66];
extern NJS_VECTOR mad_space_scene_shape_02_04[66];

NJS_VECTOR mad_space_scene_shape_05[66] = {
ASSET_mad_space_scene_shape_05
};

NJS_VECTOR mad_space_scene_shape_01_05[66] = {
ASSET_mad_space_scene_shape_01_05
};

NJS_VECTOR mad_space_scene_shape_02_04[66] = {
ASSET_mad_space_scene_shape_02_04
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_VECTOR mad_space_scene_shape_03_03[66];
extern NJS_VECTOR mad_space_scene_shape_04_02[66];
extern NJS_VECTOR mad_space_scene_shape_05_02[66];
extern NJS_VECTOR mad_space_scene_shape_06[66];
extern NJS_MKEY_P mad_space_scene_shape_keys_06[7];
extern NJS_MDATA2 mad_space_scene_motion_tracks_16[5];
extern NJS_MOTION chain_enemy_motion_09;

NJS_VECTOR mad_space_scene_shape_03_03[66] = {
ASSET_mad_space_scene_shape_03_03
};

NJS_VECTOR mad_space_scene_shape_04_02[66] = {
ASSET_mad_space_scene_shape_04_02
};

NJS_VECTOR mad_space_scene_shape_05_02[66] = {
ASSET_mad_space_scene_shape_05_02
};

NJS_VECTOR mad_space_scene_shape_06[66] = {
ASSET_mad_space_scene_shape_06
};

NJS_MKEY_P mad_space_scene_shape_keys_06[7] = {
#include "assets/stg44D/mad_space_scene_shape_keys_06.inc"
    { mad_space_scene_shape_keys_06_fields_0(mad_space_scene_shape_05) },
    { mad_space_scene_shape_keys_06_fields_1(mad_space_scene_shape_01_05) },
    { mad_space_scene_shape_keys_06_fields_2(mad_space_scene_shape_02_04) },
    { mad_space_scene_shape_keys_06_fields_3(mad_space_scene_shape_03_03) },
    { mad_space_scene_shape_keys_06_fields_4(mad_space_scene_shape_04_02) },
    { mad_space_scene_shape_keys_06_fields_5(mad_space_scene_shape_05_02) },
    { mad_space_scene_shape_keys_06_fields_6(mad_space_scene_shape_06) },
};

NJS_MDATA2 mad_space_scene_motion_tracks_16[5] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_16.inc"
    { mad_space_scene_motion_tracks_16_fields_0(mad_space_scene_shape_keys_06, NULL) },
    { mad_space_scene_motion_tracks_16_fields_1(NULL, NULL) },
    { mad_space_scene_motion_tracks_16_fields_2(NULL, NULL) },
    { mad_space_scene_motion_tracks_16_fields_3(NULL, NULL) },
    { mad_space_scene_motion_tracks_16_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_09 = {
#include "assets/stg44D/chain_enemy_motion_09.inc"
    chain_enemy_motion_09_fields_0(mad_space_scene_motion_tracks_16)
};

NJS_MKEY_F mad_space_scene_vector_keys_08[7] = {
ASSET_mad_space_scene_vector_keys_08
};

NJS_MKEY_A mad_space_scene_angle_keys_54[2] = {
ASSET_mad_space_scene_angle_keys_54
};

NJS_MKEY_A mad_space_scene_angle_keys_55[7] = {
ASSET_mad_space_scene_angle_keys_55
};

NJS_MKEY_F mad_space_scene_vector_keys_09[2] = {
ASSET_mad_space_scene_vector_keys_09
};

NJS_MKEY_A mad_space_scene_angle_keys_56[7] = {
ASSET_mad_space_scene_angle_keys_56
};

NJS_MKEY_A mad_space_scene_angle_keys_57[7] = {
ASSET_mad_space_scene_angle_keys_57
};

#include <stddef.h>

extern NJS_MDATA2 mad_space_scene_08_motion_tracks[5];

NJS_MDATA2 mad_space_scene_08_motion_tracks[5] = {
#include "assets/stg44D/mad_space_scene_08_motion_tracks.inc"
    { mad_space_scene_08_motion_tracks_fields_0(0, 0) },
    { mad_space_scene_08_motion_tracks_fields_1(mad_space_scene_vector_keys_08, mad_space_scene_angle_keys_54) },
    { mad_space_scene_08_motion_tracks_fields_2(0, mad_space_scene_angle_keys_55) },
    { mad_space_scene_08_motion_tracks_fields_3(mad_space_scene_vector_keys_09, mad_space_scene_angle_keys_56) },
    { mad_space_scene_08_motion_tracks_fields_4(0, mad_space_scene_angle_keys_57) },
};

NJS_MOTION mad_space_scene_motion_08 = {
#include "assets/stg44D/mad_space_scene_motion_08.inc"
    mad_space_scene_motion_08_fields_0(mad_space_scene_08_motion_tracks)
};

#include "assets/stg44D/chain_enemy_geometry_motion_collisions.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_VECTOR mad_space_scene_shape_keys_02_shape[66];
extern NJS_VECTOR mad_space_scene_shape_keys_02_shape_01[66];

NJS_VECTOR mad_space_scene_shape_keys_02_shape[66] = {
ASSET_mad_space_scene_shape_keys_02_shape
};

NJS_VECTOR mad_space_scene_shape_keys_02_shape_01[66] = {
ASSET_mad_space_scene_shape_keys_02_shape_01
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_VECTOR mad_space_scene_shape_keys_02_shape_02[66];
extern NJS_VECTOR mad_space_scene_shape_keys_02_shape_03[66];
extern NJS_MKEY_P mad_space_scene_shape_keys_02[4];
extern NJS_MDATA2 mad_space_scene_motion_tracks_02[5];
extern NJS_MOTION chain_enemy_motion_10;

NJS_VECTOR mad_space_scene_shape_keys_02_shape_02[66] = {
ASSET_mad_space_scene_shape_keys_02_shape_02
};

NJS_VECTOR mad_space_scene_shape_keys_02_shape_03[66] = {
ASSET_mad_space_scene_shape_keys_02_shape_03
};

NJS_MKEY_P mad_space_scene_shape_keys_02[4] = {
#include "assets/stg44D/mad_space_scene_shape_keys_02.inc"
    { mad_space_scene_shape_keys_02_fields_0(mad_space_scene_shape_keys_02_shape) },
    { mad_space_scene_shape_keys_02_fields_1(mad_space_scene_shape_keys_02_shape_01) },
    { mad_space_scene_shape_keys_02_fields_2(mad_space_scene_shape_keys_02_shape_02) },
    { mad_space_scene_shape_keys_02_fields_3(mad_space_scene_shape_keys_02_shape_03) },
};

NJS_MDATA2 mad_space_scene_motion_tracks_02[5] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_02.inc"
    { mad_space_scene_motion_tracks_02_fields_0(mad_space_scene_shape_keys_02, NULL) },
    { mad_space_scene_motion_tracks_02_fields_1(NULL, NULL) },
    { mad_space_scene_motion_tracks_02_fields_2(NULL, NULL) },
    { mad_space_scene_motion_tracks_02_fields_3(NULL, NULL) },
    { mad_space_scene_motion_tracks_02_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_10 = {
#include "assets/stg44D/chain_enemy_motion_10.inc"
    chain_enemy_motion_10_fields_0(mad_space_scene_motion_tracks_02)
};

size_assert(CCL_INFO, 48);

CCL_INFO chain_enemy_collision_shapes_01[2] = {
ASSET_chain_enemy_collision_shapes_01
};
CCL_INFO chain_enemy_collision_shapes_02[18] = {
ASSET_chain_enemy_collision_shapes_02
};
CCL_INFO chain_enemy_collision_shapes_03[18] = {
ASSET_chain_enemy_collision_shapes_03
};
CCL_INFO chain_enemy_collision_shapes_04[18] = {
ASSET_chain_enemy_collision_shapes_04
};

#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njmath.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

typedef struct {Sint32 value;} IntValue;
size_assert(IntValue, 4);

#include <MAIN/enemy_animation.h>
size_assert(EnemyMotionEntry, 16);

extern NJS_MOTION mad_space_chain_enemy_motion;
extern NJS_MOTION mad_space_chain_enemy_angle_motion_motion_01;
extern NJS_MOTION mad_space_chain_enemy_angle_motion_motion_02;
extern NJS_MOTION mad_space_chain_enemy_angle_motion_motion_03;
extern NJS_MOTION mad_space_scene_motion_02_01;
extern NJS_MOTION mad_space_chain_enemy_geometry_motion_motion_01;
extern NJS_MOTION mad_space_chain_enemy_geometry_motion_motion_02;
extern NJS_MOTION mad_space_scene_motion_03;
extern NJS_MOTION mad_space_scene_motion_04;
extern NJS_MOTION mad_space_scene_motion_05;
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MOTION mad_space_scene_motion_06;
extern NJS_MOTION mad_space_scene_motion_07;
extern NJS_MOTION mad_space_scene_motion_08;

NJS_CNK_MODEL *chain_enemy_chunk_model_pointers_01[1] = {
ASSET_chain_enemy_chunk_model_pointers_01
};

EnemyMotionEntry chain_enemy_resource_descriptor_01[17] = {
#include "assets/stg44D/chain_enemy_resource_descriptor_01.inc"
    { chain_enemy_resource_descriptor_01_fields_0(&mad_space_chain_enemy_motion) },
    { chain_enemy_resource_descriptor_01_fields_1(&mad_space_chain_enemy_angle_motion_motion_03) },
    { chain_enemy_resource_descriptor_01_fields_2(&mad_space_chain_enemy_angle_motion_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_3(&mad_space_chain_enemy_angle_motion_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_4(&mad_space_chain_enemy_angle_motion_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_5(&mad_space_scene_motion_02_01) },
    { chain_enemy_resource_descriptor_01_fields_6(&mad_space_chain_enemy_geometry_motion_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_7(&mad_space_chain_enemy_geometry_motion_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_8(&mad_space_scene_motion_03) },
    { chain_enemy_resource_descriptor_01_fields_9(&mad_space_scene_motion_04) },
    { chain_enemy_resource_descriptor_01_fields_10(&mad_space_scene_motion_04) },
    { chain_enemy_resource_descriptor_01_fields_11(&mad_space_scene_motion_05) },
    { chain_enemy_resource_descriptor_01_fields_12(&chain_enemy_motion_08) },
    { chain_enemy_resource_descriptor_01_fields_13(&mad_space_scene_motion_06) },
    { chain_enemy_resource_descriptor_01_fields_14(&mad_space_scene_motion_07) },
    { chain_enemy_resource_descriptor_01_fields_15(&mad_space_scene_motion_08) },
    { chain_enemy_resource_descriptor_01_fields_16(&mad_space_scene_motion_07) },
};
