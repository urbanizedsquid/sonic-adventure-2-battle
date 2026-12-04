#include "assets/stg03D/chunk_motion_resources_part_02.inc"
#include "assets/stg04D/chunk_motion_resources_runtime_records.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/ninja.h>
#include <stddef.h>

char shared_chunk_motion_resources_miu64_green006_text[] __attribute__((aligned(8))) = "miu64_green006";
NJS_TEXNAME shared_chunk_motion_resources_texture_names[1] = { { shared_chunk_motion_resources_miu64_green006_text, 0x0u, 0x0u } };
NJS_TEXLIST shared_chunk_motion_resources_texture_list = { shared_chunk_motion_resources_texture_names, 1 };
#include <OBJECT/chunk_geometry.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
size_assert(CnkNormalVertex, 24);
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
size_assert(NJS_CNK_MODEL, 24);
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
    CnkWeightedVertex vertices0[3];
    Uint32 end;
} SharedMotionModel01VertexStream;
size_assert(SharedMotionModel01VertexStream, 96);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[4];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_4_data_541F8;
size_assert(Stream_lbl_4_data_541F8, 452);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} Stream_lbl_4_data_5440C;
size_assert(Stream_lbl_4_data_5440C, 440);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} SharedMotionModel04VertexStream;
size_assert(SharedMotionModel04VertexStream, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} SharedMotionModel05VertexStream;
size_assert(SharedMotionModel05VertexStream, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} Stream_lbl_4_data_5482C;
size_assert(Stream_lbl_4_data_5482C, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} SharedMotionModel07VertexStream;
size_assert(SharedMotionModel07VertexStream, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 end;
} Stream_lbl_4_data_54A44;
size_assert(Stream_lbl_4_data_54A44, 96);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[3];
    Uint32 end;
} Stream_lbl_4_data_54AF4;
size_assert(Stream_lbl_4_data_54AF4, 84);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 end;
} Stream_lbl_4_data_54B98;
size_assert(Stream_lbl_4_data_54B98, 96);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} Stream_lbl_4_data_54C48;
size_assert(Stream_lbl_4_data_54C48, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} Stream_lbl_4_data_54D54;
size_assert(Stream_lbl_4_data_54D54, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} Stream_lbl_4_data_54E60;
size_assert(Stream_lbl_4_data_54E60, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} Stream_lbl_4_data_54F6C;
size_assert(Stream_lbl_4_data_54F6C, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} SharedMotionModel15VertexStream;
size_assert(SharedMotionModel15VertexStream, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} SharedMotionModel16VertexStream;
size_assert(SharedMotionModel16VertexStream, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} SharedMotionModel17VertexStream;
size_assert(SharedMotionModel17VertexStream, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[3];
    Uint32 end;
} Stream_lbl_4_data_5539C;
size_assert(Stream_lbl_4_data_5539C, 188);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 end;
} Stream_lbl_4_data_554A8;
size_assert(Stream_lbl_4_data_554A8, 96);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[3];
    Uint32 end;
} SharedMotionModel20VertexStream;
size_assert(SharedMotionModel20VertexStream, 96);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 end;
} SharedMotionModel21VertexStream;
size_assert(SharedMotionModel21VertexStream, 180);
extern Sint16 shared_chunk_motion_resources_signed_halfwords_1[2];
extern SharedMotionModel01VertexStream shared_motion_model_01_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_1;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_1;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_2;
extern Stream_lbl_4_data_541F8 shared_chunk_motion_resources_stream_lbl_4_data_541_f8_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_2;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_3;
extern Stream_lbl_4_data_5440C shared_chunk_motion_resources_stream_lbl_4_data_5440_c_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_3;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_4;
extern SharedMotionModel04VertexStream shared_motion_model_04_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_4;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_5;
extern SharedMotionModel05VertexStream shared_motion_model_05_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_5;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_6;
extern Stream_lbl_4_data_5482C shared_chunk_motion_resources_stream_lbl_4_data_5482_c_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_6;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_7;
extern SharedMotionModel07VertexStream shared_motion_model_07_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_7;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_8;
extern Stream_lbl_4_data_54A44 shared_chunk_motion_resources_stream_lbl_4_data_54_a44_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_8;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_9;
extern Stream_lbl_4_data_54AF4 shared_chunk_motion_resources_stream_lbl_4_data_54_af4_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_9;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_10;
extern Stream_lbl_4_data_54B98 shared_chunk_motion_resources_stream_lbl_4_data_54_b98_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_10;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_11;
extern Stream_lbl_4_data_54C48 shared_chunk_motion_resources_stream_lbl_4_data_54_c48_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_11;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_12;
extern Stream_lbl_4_data_54D54 shared_chunk_motion_resources_stream_lbl_4_data_54_d54_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_12;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_13;
extern Stream_lbl_4_data_54E60 shared_chunk_motion_resources_stream_lbl_4_data_54_e60_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_13;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_14;
extern Stream_lbl_4_data_54F6C shared_chunk_motion_resources_stream_lbl_4_data_54_f6_c_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_14;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_15;
extern SharedMotionModel15VertexStream shared_motion_model_15_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_15;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_16;
extern SharedMotionModel16VertexStream shared_motion_model_16_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_16;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_17;
extern SharedMotionModel17VertexStream shared_motion_model_17_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_17;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_18;
extern Stream_lbl_4_data_5539C shared_chunk_motion_resources_stream_lbl_4_data_5539_c_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_18;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_19;
extern Stream_lbl_4_data_554A8 shared_chunk_motion_resources_stream_lbl_4_data_554_a8_records;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_19;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_20;
extern SharedMotionModel20VertexStream shared_motion_model_20_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_20;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_21;
extern SharedMotionModel21VertexStream shared_motion_model_21_vertices;
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_21;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_22;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_23;
extern Sint16 shared_chunk_motion_resources_signed_halfwords_2[544];
extern NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_22;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_24;

/* Original stg04D .data0x5410C: polygons */
Sint16 shared_chunk_motion_resources_signed_halfwords_1[2] = {
ASSET_shared_chunk_motion_resources_signed_halfwords_1
};

/* Original stg04D .data0x54110: vertices */
SharedMotionModel01VertexStream shared_motion_model_01_vertices = {
ASSET_shared_chunk_motion_resources_stream_records
};

/* Original stg04D .data0x54170: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_1 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_1.inc"
    shared_chunk_motion_resources_chunk_model_1_fields_0((Sint32 *)&shared_motion_model_01_vertices, shared_chunk_motion_resources_signed_halfwords_1)
};

/* Original stg04D .data0x54188: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_1 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_1.inc"
    shared_chunk_motion_resources_chunk_object_1_fields_0(&shared_chunk_motion_resources_chunk_model_1, NULL, NULL)
};

/* Original stg04D .data0x541C0: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_2 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_2.inc"
    shared_chunk_motion_resources_chunk_object_2_fields_0(NULL, NULL, NULL)
};

/* Original stg04D .data0x541F8: vertices */
Stream_lbl_4_data_541F8 shared_chunk_motion_resources_stream_lbl_4_data_541_f8_records = {
ASSET_shared_chunk_motion_resources_stream_f8_records
};

/* Original stg04D .data0x543BC: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_2 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_2.inc"
    shared_chunk_motion_resources_chunk_model_2_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_541_f8_records, NULL)
};

/* Original stg04D .data0x543D4: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_3 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_3.inc"
    shared_chunk_motion_resources_chunk_object_3_fields_0(&shared_chunk_motion_resources_chunk_model_2, &shared_chunk_motion_resources_chunk_object_2, NULL)
};

/* Original stg04D .data0x5440C: vertices */
Stream_lbl_4_data_5440C shared_chunk_motion_resources_stream_lbl_4_data_5440_c_records = {
ASSET_shared_chunk_motion_resources_stream_c_records_03
};

/* Original stg04D .data0x545C4: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_3 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_3.inc"
    shared_chunk_motion_resources_chunk_model_3_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_5440_c_records, NULL)
};

/* Original stg04D .data0x545DC: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_4 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_4.inc"
    shared_chunk_motion_resources_chunk_object_4_fields_0(&shared_chunk_motion_resources_chunk_model_3, &shared_chunk_motion_resources_chunk_object_3, NULL)
};

/* Original stg04D .data0x54614: vertices */
SharedMotionModel04VertexStream shared_motion_model_04_vertices = {
ASSET_shared_chunk_motion_resources_stream_records_08
};

/* Original stg04D .data0x546D0: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_4 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_4.inc"
    shared_chunk_motion_resources_chunk_model_4_fields_0((Sint32 *)&shared_motion_model_04_vertices, NULL)
};

/* Original stg04D .data0x546E8: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_5 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_5.inc"
    shared_chunk_motion_resources_chunk_object_5_fields_0(&shared_chunk_motion_resources_chunk_model_4, &shared_chunk_motion_resources_chunk_object_4, NULL)
};

/* Original stg04D .data0x54720: vertices */
SharedMotionModel05VertexStream shared_motion_model_05_vertices = {
ASSET_shared_chunk_motion_resources_stream_records_03
};

/* Original stg04D .data0x547DC: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_5 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_5.inc"
    shared_chunk_motion_resources_chunk_model_5_fields_0((Sint32 *)&shared_motion_model_05_vertices, NULL)
};

/* Original stg04D .data0x547F4: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_6 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_6.inc"
    shared_chunk_motion_resources_chunk_object_6_fields_0(&shared_chunk_motion_resources_chunk_model_5, &shared_chunk_motion_resources_chunk_object_5, NULL)
};

/* Original stg04D .data0x5482C: vertices */
Stream_lbl_4_data_5482C shared_chunk_motion_resources_stream_lbl_4_data_5482_c_records = {
ASSET_shared_chunk_motion_resources_stream_c_records_02
};

/* Original stg04D .data0x548E8: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_6 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_6.inc"
    shared_chunk_motion_resources_chunk_model_6_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_5482_c_records, NULL)
};

/* Original stg04D .data0x54900: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_7 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_7.inc"
    shared_chunk_motion_resources_chunk_object_7_fields_0(&shared_chunk_motion_resources_chunk_model_6, &shared_chunk_motion_resources_chunk_object_6, NULL)
};

/* Original stg04D .data0x54938: vertices */
SharedMotionModel07VertexStream shared_motion_model_07_vertices = {
ASSET_shared_chunk_motion_resources_stream_records_07
};

/* Original stg04D .data0x549F4: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_7 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_7.inc"
    shared_chunk_motion_resources_chunk_model_7_fields_0((Sint32 *)&shared_motion_model_07_vertices, NULL)
};

/* Original stg04D .data0x54A0C: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_8 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_8.inc"
    shared_chunk_motion_resources_chunk_object_8_fields_0(&shared_chunk_motion_resources_chunk_model_7, &shared_chunk_motion_resources_chunk_object_7, NULL)
};

/* Original stg04D .data0x54A44: vertices */
Stream_lbl_4_data_54A44 shared_chunk_motion_resources_stream_lbl_4_data_54_a44_records = {
ASSET_shared_chunk_motion_resources_stream_a44_records
};

/* Original stg04D .data0x54AA4: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_8 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_8.inc"
    shared_chunk_motion_resources_chunk_model_8_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_54_a44_records, NULL)
};

/* Original stg04D .data0x54ABC: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_9 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_9.inc"
    shared_chunk_motion_resources_chunk_object_9_fields_0(&shared_chunk_motion_resources_chunk_model_8, &shared_chunk_motion_resources_chunk_object_8, NULL)
};

/* Original stg04D .data0x54AF4: vertices */
Stream_lbl_4_data_54AF4 shared_chunk_motion_resources_stream_lbl_4_data_54_af4_records = {
ASSET_shared_chunk_motion_resources_stream_af4_records
};

/* Original stg04D .data0x54B48: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_9 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_9.inc"
    shared_chunk_motion_resources_chunk_model_9_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_54_af4_records, NULL)
};

/* Original stg04D .data0x54B60: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_10 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_10.inc"
    shared_chunk_motion_resources_chunk_object_10_fields_0(&shared_chunk_motion_resources_chunk_model_9, &shared_chunk_motion_resources_chunk_object_9, NULL)
};

/* Original stg04D .data0x54B98: vertices */
Stream_lbl_4_data_54B98 shared_chunk_motion_resources_stream_lbl_4_data_54_b98_records = {
ASSET_shared_chunk_motion_resources_stream_b98_records
};

/* Original stg04D .data0x54BF8: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_10 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_10.inc"
    shared_chunk_motion_resources_chunk_model_10_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_54_b98_records, NULL)
};

/* Original stg04D .data0x54C10: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_11 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_11.inc"
    shared_chunk_motion_resources_chunk_object_11_fields_0(&shared_chunk_motion_resources_chunk_model_10, &shared_chunk_motion_resources_chunk_object_10, NULL)
};

/* Original stg04D .data0x54C48: vertices */
Stream_lbl_4_data_54C48 shared_chunk_motion_resources_stream_lbl_4_data_54_c48_records = {
ASSET_shared_chunk_motion_resources_stream_c48_records
};

/* Original stg04D .data0x54D04: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_11 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_11.inc"
    shared_chunk_motion_resources_chunk_model_11_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_54_c48_records, NULL)
};

/* Original stg04D .data0x54D1C: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_12 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_12.inc"
    shared_chunk_motion_resources_chunk_object_12_fields_0(&shared_chunk_motion_resources_chunk_model_11, &shared_chunk_motion_resources_chunk_object_11, NULL)
};

/* Original stg04D .data0x54D54: vertices */
Stream_lbl_4_data_54D54 shared_chunk_motion_resources_stream_lbl_4_data_54_d54_records = {
ASSET_shared_chunk_motion_resources_stream_d54_records
};

/* Original stg04D .data0x54E10: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_12 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_12.inc"
    shared_chunk_motion_resources_chunk_model_12_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_54_d54_records, NULL)
};

/* Original stg04D .data0x54E28: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_13 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_13.inc"
    shared_chunk_motion_resources_chunk_object_13_fields_0(&shared_chunk_motion_resources_chunk_model_12, &shared_chunk_motion_resources_chunk_object_12, NULL)
};

/* Original stg04D .data0x54E60: vertices */
Stream_lbl_4_data_54E60 shared_chunk_motion_resources_stream_lbl_4_data_54_e60_records = {
ASSET_shared_chunk_motion_resources_stream_e60_records
};

/* Original stg04D .data0x54F1C: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_13 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_13.inc"
    shared_chunk_motion_resources_chunk_model_13_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_54_e60_records, NULL)
};

/* Original stg04D .data0x54F34: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_14 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_14.inc"
    shared_chunk_motion_resources_chunk_object_14_fields_0(&shared_chunk_motion_resources_chunk_model_13, &shared_chunk_motion_resources_chunk_object_13, NULL)
};

/* Original stg04D .data0x54F6C: vertices */
Stream_lbl_4_data_54F6C shared_chunk_motion_resources_stream_lbl_4_data_54_f6_c_records = {
ASSET_shared_chunk_motion_resources_stream_f6_c_records
};

/* Original stg04D .data0x55028: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_14 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_14.inc"
    shared_chunk_motion_resources_chunk_model_14_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_54_f6_c_records, NULL)
};

/* Original stg04D .data0x55040: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_15 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_15.inc"
    shared_chunk_motion_resources_chunk_object_15_fields_0(&shared_chunk_motion_resources_chunk_model_14, &shared_chunk_motion_resources_chunk_object_14, NULL)
};

/* Original stg04D .data0x55078: vertices */
SharedMotionModel15VertexStream shared_motion_model_15_vertices = {
ASSET_shared_chunk_motion_resources_stream_records_09
};

/* Original stg04D .data0x55134: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_15 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_15.inc"
    shared_chunk_motion_resources_chunk_model_15_fields_0((Sint32 *)&shared_motion_model_15_vertices, NULL)
};

/* Original stg04D .data0x5514C: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_16 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_16.inc"
    shared_chunk_motion_resources_chunk_object_16_fields_0(&shared_chunk_motion_resources_chunk_model_15, &shared_chunk_motion_resources_chunk_object_15, NULL)
};

/* Original stg04D .data0x55184: vertices */
SharedMotionModel16VertexStream shared_motion_model_16_vertices = {
ASSET_shared_chunk_motion_resources_stream_records_06
};

/* Original stg04D .data0x55240: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_16 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_16.inc"
    shared_chunk_motion_resources_chunk_model_16_fields_0((Sint32 *)&shared_motion_model_16_vertices, NULL)
};

/* Original stg04D .data0x55258: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_17 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_17.inc"
    shared_chunk_motion_resources_chunk_object_17_fields_0(&shared_chunk_motion_resources_chunk_model_16, &shared_chunk_motion_resources_chunk_object_16, NULL)
};

/* Original stg04D .data0x55290: vertices */
SharedMotionModel17VertexStream shared_motion_model_17_vertices = {
ASSET_shared_chunk_motion_resources_stream_records_02
};

/* Original stg04D .data0x5534C: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_17 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_17.inc"
    shared_chunk_motion_resources_chunk_model_17_fields_0((Sint32 *)&shared_motion_model_17_vertices, NULL)
};

/* Original stg04D .data0x55364: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_18 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_18.inc"
    shared_chunk_motion_resources_chunk_object_18_fields_0(&shared_chunk_motion_resources_chunk_model_17, &shared_chunk_motion_resources_chunk_object_17, NULL)
};

/* Original stg04D .data0x5539C: vertices */
Stream_lbl_4_data_5539C shared_chunk_motion_resources_stream_lbl_4_data_5539_c_records = {
ASSET_shared_chunk_motion_resources_stream_c_records
};

/* Original stg04D .data0x55458: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_18 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_18.inc"
    shared_chunk_motion_resources_chunk_model_18_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_5539_c_records, NULL)
};

/* Original stg04D .data0x55470: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_19 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_19.inc"
    shared_chunk_motion_resources_chunk_object_19_fields_0(&shared_chunk_motion_resources_chunk_model_18, &shared_chunk_motion_resources_chunk_object_18, NULL)
};

/* Original stg04D .data0x554A8: vertices */
Stream_lbl_4_data_554A8 shared_chunk_motion_resources_stream_lbl_4_data_554_a8_records = {
ASSET_shared_chunk_motion_resources_stream_a8_records
};

/* Original stg04D .data0x55508: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_19 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_19.inc"
    shared_chunk_motion_resources_chunk_model_19_fields_0((Sint32 *)&shared_chunk_motion_resources_stream_lbl_4_data_554_a8_records, NULL)
};

/* Original stg04D .data0x55520: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_20 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_20.inc"
    shared_chunk_motion_resources_chunk_object_20_fields_0(&shared_chunk_motion_resources_chunk_model_19, &shared_chunk_motion_resources_chunk_object_19, NULL)
};

/* Original stg04D .data0x55558: vertices */
SharedMotionModel20VertexStream shared_motion_model_20_vertices = {
ASSET_shared_chunk_motion_resources_stream_records_04
};

/* Original stg04D .data0x555B8: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_20 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_20.inc"
    shared_chunk_motion_resources_chunk_model_20_fields_0((Sint32 *)&shared_motion_model_20_vertices, NULL)
};

/* Original stg04D .data0x555D0: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_21 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_21.inc"
    shared_chunk_motion_resources_chunk_object_21_fields_0(&shared_chunk_motion_resources_chunk_model_20, &shared_chunk_motion_resources_chunk_object_20, NULL)
};

/* Original stg04D .data0x55608: vertices */
SharedMotionModel21VertexStream shared_motion_model_21_vertices = {
ASSET_shared_chunk_motion_resources_stream_records_05
};

/* Original stg04D .data0x556BC: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_21 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_21.inc"
    shared_chunk_motion_resources_chunk_model_21_fields_0((Sint32 *)&shared_motion_model_21_vertices, NULL)
};

/* Original stg04D .data0x556D4: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_22 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_22.inc"
    shared_chunk_motion_resources_chunk_object_22_fields_0(&shared_chunk_motion_resources_chunk_model_21, &shared_chunk_motion_resources_chunk_object_21, &shared_chunk_motion_resources_chunk_object_1)
};

/* Original stg04D .data0x5570C: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_23 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_23.inc"
    shared_chunk_motion_resources_chunk_object_23_fields_0(NULL, &shared_chunk_motion_resources_chunk_object_22, NULL)
};

/* Original stg04D .data0x55744: polygons */
Sint16 shared_chunk_motion_resources_signed_halfwords_2[544] = {
ASSET_shared_chunk_motion_resources_signed_halfwords_2
};

/* Original stg04D .data0x55B84: model */
NJS_CNK_MODEL shared_chunk_motion_resources_chunk_model_22 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_model_22.inc"
    shared_chunk_motion_resources_chunk_model_22_fields_0(NULL, shared_chunk_motion_resources_signed_halfwords_2)
};

/* Original stg04D .data0x55B9C: objects */
NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_24 = {
#include "assets/stg04D/shared_chunk_motion_resources_chunk_object_24.inc"
    shared_chunk_motion_resources_chunk_object_24_fields_0(&shared_chunk_motion_resources_chunk_model_22, &shared_chunk_motion_resources_chunk_object_23, NULL)
};
