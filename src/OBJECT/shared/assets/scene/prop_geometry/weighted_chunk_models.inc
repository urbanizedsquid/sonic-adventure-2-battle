#include "assets/stg35D/weighted_chunk_models.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
#include "OBJECT/chunk_weighted_vertex.h"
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
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_35_data_E7548;
size_assert(Stream_lbl_35_data_E7548, 612);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_E77FC;
size_assert(Stream_lbl_35_data_E77FC, 804);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_E7B70;
size_assert(Stream_lbl_35_data_E7B70, 524);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_E7DCC;
size_assert(Stream_lbl_35_data_E7DCC, 524);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_E8028;
size_assert(Stream_lbl_35_data_E8028, 692);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[14];
    Uint32 end;
} Stream_lbl_35_data_E832C;
size_assert(Stream_lbl_35_data_E832C, 748);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[14];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[5];
    Uint32 end;
} Stream_lbl_35_data_E8668;
size_assert(Stream_lbl_35_data_E8668, 552);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[5];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[37];
    Uint32 end;
} Stream_lbl_35_data_E88E0;
size_assert(Stream_lbl_35_data_E88E0, 1196);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_35_data_E8E4C;
size_assert(Stream_lbl_35_data_E8E4C, 612);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_E9100;
size_assert(Stream_lbl_35_data_E9100, 804);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_E9474;
size_assert(Stream_lbl_35_data_E9474, 524);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_E96D0;
size_assert(Stream_lbl_35_data_E96D0, 524);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_E992C;
size_assert(Stream_lbl_35_data_E992C, 692);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[14];
    Uint32 end;
} Stream_lbl_35_data_E9C30;
size_assert(Stream_lbl_35_data_E9C30, 748);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[14];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[5];
    Uint32 end;
} Stream_lbl_35_data_E9F6C;
size_assert(Stream_lbl_35_data_E9F6C, 552);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[5];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[37];
    Uint32 end;
} Stream_lbl_35_data_EA1E4;
size_assert(Stream_lbl_35_data_EA1E4, 1196);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[74];
    Uint32 end;
} Stream_lbl_35_data_EB564;
size_assert(Stream_lbl_35_data_EB564, 2716);
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_01;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_02;
extern Sint16 cannons_core_eggman_weighted_chunk_models_03_model_polygons[2];
extern Stream_lbl_35_data_E7548 cannons_core_eggman_weighted_chunk_models_03_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_03;
extern Stream_lbl_35_data_E77FC cannons_core_eggman_weighted_chunk_models_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_04;
extern Stream_lbl_35_data_E7B70 cannons_core_eggman_weighted_chunk_models_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_05;
extern Stream_lbl_35_data_E7DCC cannons_core_eggman_weighted_chunk_models_06_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_06;
extern Stream_lbl_35_data_E8028 cannons_core_eggman_weighted_chunk_models_07_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_07_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_07;
extern Stream_lbl_35_data_E832C cannons_core_eggman_weighted_chunk_models_08_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_08_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_08;
extern Stream_lbl_35_data_E8668 cannons_core_eggman_weighted_chunk_models_09_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_09_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_09;
extern Stream_lbl_35_data_E88E0 cannons_core_eggman_weighted_chunk_models_10_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_10_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_10;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_28;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_11;
extern Stream_lbl_35_data_E8E4C cannons_core_eggman_weighted_chunk_models_12_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_12_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_12;
extern Stream_lbl_35_data_E9100 cannons_core_eggman_weighted_chunk_models_13_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_13_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_13;
extern Stream_lbl_35_data_E9474 cannons_core_eggman_weighted_chunk_models_14_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_14_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_14;
extern Stream_lbl_35_data_E96D0 cannons_core_eggman_weighted_chunk_models_15_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_15_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_15;
extern Stream_lbl_35_data_E992C cannons_core_eggman_weighted_chunk_models_16_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_16_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_16;
extern Stream_lbl_35_data_E9C30 cannons_core_eggman_weighted_chunk_models_17_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_17_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_17;
extern Stream_lbl_35_data_E9F6C cannons_core_eggman_weighted_chunk_models_18_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_18_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_18;
extern Stream_lbl_35_data_EA1E4 cannons_core_eggman_weighted_chunk_models_19_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_19_model;
extern NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_19;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_29;
extern Sint16 chain_enemy_signed_halfword_13[1830];
extern Stream_lbl_35_data_EB564 cannons_core_eggman_weighted_chunk_models_model_18_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_model_18;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_30;
extern NJS_MDATA2 cannons_core_eggman_weighted_chunk_models_01_motion_tracks[25];
extern NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_01;
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_01[7];
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_02[6];
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_03[7];
extern NJS_MDATA2 cannons_core_eggman_weighted_chunk_models_02_motion_tracks[25];
extern NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_02;
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_04[17];
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_05[17];
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_06[17];
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_07[17];
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_08[17];
extern NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_09[17];
extern NJS_MDATA2 cannons_core_eggman_weighted_chunk_models_03_motion_tracks[11];
extern NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_03;
extern Sint16 chain_enemy_signed_halfword_14[438];

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first_vertex;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;
size_assert(CnkNormalVertexList11, 276);

extern Sint16 cannons_core_eggman_weighted_chunk_models_01_model_polygon_commands[];
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_followup_model_and_polygons_object;

CnkNormalVertexList11 cannons_core_eggman_weighted_chunk_models_01_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_01_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_01_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_01_model.inc"
    cannons_core_eggman_weighted_chunk_models_01_model_fields_0((Sint32*)&cannons_core_eggman_weighted_chunk_models_01_model_vertices, cannons_core_eggman_weighted_chunk_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_01 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_01.inc"
    cannons_core_eggman_weighted_chunk_models_object_01_fields_0(&cannons_core_eggman_weighted_chunk_models_01_model, &cannons_core_eggman_chain_enemy_followup_model_and_polygons_object, 0)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_02 = {
ASSET_cannons_core_eggman_weighted_chunk_models_object_02
};

Sint16 cannons_core_eggman_weighted_chunk_models_03_model_polygons[2] = {
ASSET_cannons_core_eggman_weighted_chunk_models_03_model_polygons
};

Stream_lbl_35_data_E7548 cannons_core_eggman_weighted_chunk_models_03_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_03_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_03_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_03_model.inc"
    cannons_core_eggman_weighted_chunk_models_03_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_03_model_vertices, cannons_core_eggman_weighted_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_03 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_03.inc"
    cannons_core_eggman_weighted_chunk_models_object_03_fields_0(&cannons_core_eggman_weighted_chunk_models_03_model, &cannons_core_eggman_weighted_chunk_models_object_02, NULL)
};

Stream_lbl_35_data_E77FC cannons_core_eggman_weighted_chunk_models_04_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_04_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_04_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_04_model.inc"
    cannons_core_eggman_weighted_chunk_models_04_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_04 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_04.inc"
    cannons_core_eggman_weighted_chunk_models_object_04_fields_0(&cannons_core_eggman_weighted_chunk_models_04_model, &cannons_core_eggman_weighted_chunk_models_object_03, NULL)
};

Stream_lbl_35_data_E7B70 cannons_core_eggman_weighted_chunk_models_05_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_05_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_05_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_05_model.inc"
    cannons_core_eggman_weighted_chunk_models_05_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_05 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_05.inc"
    cannons_core_eggman_weighted_chunk_models_object_05_fields_0(&cannons_core_eggman_weighted_chunk_models_05_model, &cannons_core_eggman_weighted_chunk_models_object_04, NULL)
};

Stream_lbl_35_data_E7DCC cannons_core_eggman_weighted_chunk_models_06_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_06_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_06_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_06_model.inc"
    cannons_core_eggman_weighted_chunk_models_06_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_06_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_06 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_06.inc"
    cannons_core_eggman_weighted_chunk_models_object_06_fields_0(&cannons_core_eggman_weighted_chunk_models_06_model, &cannons_core_eggman_weighted_chunk_models_object_05, NULL)
};

Stream_lbl_35_data_E8028 cannons_core_eggman_weighted_chunk_models_07_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_07_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_07_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_07_model.inc"
    cannons_core_eggman_weighted_chunk_models_07_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_07_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_07 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_07.inc"
    cannons_core_eggman_weighted_chunk_models_object_07_fields_0(&cannons_core_eggman_weighted_chunk_models_07_model, &cannons_core_eggman_weighted_chunk_models_object_06, NULL)
};

Stream_lbl_35_data_E832C cannons_core_eggman_weighted_chunk_models_08_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_08_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_08_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_08_model.inc"
    cannons_core_eggman_weighted_chunk_models_08_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_08_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_08 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_08.inc"
    cannons_core_eggman_weighted_chunk_models_object_08_fields_0(&cannons_core_eggman_weighted_chunk_models_08_model, &cannons_core_eggman_weighted_chunk_models_object_07, NULL)
};

Stream_lbl_35_data_E8668 cannons_core_eggman_weighted_chunk_models_09_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_09_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_09_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_09_model.inc"
    cannons_core_eggman_weighted_chunk_models_09_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_09_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_09 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_09.inc"
    cannons_core_eggman_weighted_chunk_models_object_09_fields_0(&cannons_core_eggman_weighted_chunk_models_09_model, &cannons_core_eggman_weighted_chunk_models_object_08, NULL)
};

Stream_lbl_35_data_E88E0 cannons_core_eggman_weighted_chunk_models_10_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_10_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_10_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_10_model.inc"
    cannons_core_eggman_weighted_chunk_models_10_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_10_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_10 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_10.inc"
    cannons_core_eggman_weighted_chunk_models_object_10_fields_0(&cannons_core_eggman_weighted_chunk_models_10_model, &cannons_core_eggman_weighted_chunk_models_object_09, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_28 = {
#include "assets/stg35D/chain_enemy_chunk_object_28.inc"
    chain_enemy_chunk_object_28_fields_0(NULL, &cannons_core_eggman_weighted_chunk_models_object_10, &cannons_core_eggman_weighted_chunk_models_object_01)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_11 = {
ASSET_cannons_core_eggman_weighted_chunk_models_object_11
};

Stream_lbl_35_data_E8E4C cannons_core_eggman_weighted_chunk_models_12_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_12_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_12_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_12_model.inc"
    cannons_core_eggman_weighted_chunk_models_12_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_12_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_12 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_12.inc"
    cannons_core_eggman_weighted_chunk_models_object_12_fields_0(&cannons_core_eggman_weighted_chunk_models_12_model, &cannons_core_eggman_weighted_chunk_models_object_11, NULL)
};

Stream_lbl_35_data_E9100 cannons_core_eggman_weighted_chunk_models_13_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_13_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_13_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_13_model.inc"
    cannons_core_eggman_weighted_chunk_models_13_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_13_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_13 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_13.inc"
    cannons_core_eggman_weighted_chunk_models_object_13_fields_0(&cannons_core_eggman_weighted_chunk_models_13_model, &cannons_core_eggman_weighted_chunk_models_object_12, NULL)
};

Stream_lbl_35_data_E9474 cannons_core_eggman_weighted_chunk_models_14_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_14_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_14_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_14_model.inc"
    cannons_core_eggman_weighted_chunk_models_14_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_14_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_14 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_14.inc"
    cannons_core_eggman_weighted_chunk_models_object_14_fields_0(&cannons_core_eggman_weighted_chunk_models_14_model, &cannons_core_eggman_weighted_chunk_models_object_13, NULL)
};

Stream_lbl_35_data_E96D0 cannons_core_eggman_weighted_chunk_models_15_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_15_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_15_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_15_model.inc"
    cannons_core_eggman_weighted_chunk_models_15_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_15_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_15 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_15.inc"
    cannons_core_eggman_weighted_chunk_models_object_15_fields_0(&cannons_core_eggman_weighted_chunk_models_15_model, &cannons_core_eggman_weighted_chunk_models_object_14, NULL)
};

Stream_lbl_35_data_E992C cannons_core_eggman_weighted_chunk_models_16_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_16_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_16_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_16_model.inc"
    cannons_core_eggman_weighted_chunk_models_16_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_16_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_16 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_16.inc"
    cannons_core_eggman_weighted_chunk_models_object_16_fields_0(&cannons_core_eggman_weighted_chunk_models_16_model, &cannons_core_eggman_weighted_chunk_models_object_15, NULL)
};

Stream_lbl_35_data_E9C30 cannons_core_eggman_weighted_chunk_models_17_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_17_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_17_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_17_model.inc"
    cannons_core_eggman_weighted_chunk_models_17_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_17_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_17 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_17.inc"
    cannons_core_eggman_weighted_chunk_models_object_17_fields_0(&cannons_core_eggman_weighted_chunk_models_17_model, &cannons_core_eggman_weighted_chunk_models_object_16, NULL)
};

Stream_lbl_35_data_E9F6C cannons_core_eggman_weighted_chunk_models_18_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_18_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_18_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_18_model.inc"
    cannons_core_eggman_weighted_chunk_models_18_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_18_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_18 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_18.inc"
    cannons_core_eggman_weighted_chunk_models_object_18_fields_0(&cannons_core_eggman_weighted_chunk_models_18_model, &cannons_core_eggman_weighted_chunk_models_object_17, NULL)
};

Stream_lbl_35_data_EA1E4 cannons_core_eggman_weighted_chunk_models_19_model_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_19_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_19_model = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_19_model.inc"
    cannons_core_eggman_weighted_chunk_models_19_model_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_19_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_weighted_chunk_models_object_19 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_object_19.inc"
    cannons_core_eggman_weighted_chunk_models_object_19_fields_0(&cannons_core_eggman_weighted_chunk_models_19_model, &cannons_core_eggman_weighted_chunk_models_object_18, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_29 = {
#include "assets/stg35D/chain_enemy_chunk_object_29.inc"
    chain_enemy_chunk_object_29_fields_0(NULL, &cannons_core_eggman_weighted_chunk_models_object_19, &chain_enemy_chunk_object_28)
};

Sint16 chain_enemy_signed_halfword_13[1830] = {
ASSET_chain_enemy_signed_halfword_13
};

Stream_lbl_35_data_EB564 cannons_core_eggman_weighted_chunk_models_model_18_vertices = {
ASSET_cannons_core_eggman_weighted_chunk_models_model_18_vertices
};

NJS_CNK_MODEL cannons_core_eggman_weighted_chunk_models_model_18 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_model_18.inc"
    cannons_core_eggman_weighted_chunk_models_model_18_fields_0((Sint32 *)&cannons_core_eggman_weighted_chunk_models_model_18_vertices, chain_enemy_signed_halfword_13)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_30 = {
#include "assets/stg35D/chain_enemy_chunk_object_30.inc"
    chain_enemy_chunk_object_30_fields_0(&cannons_core_eggman_weighted_chunk_models_model_18, &chain_enemy_chunk_object_29, NULL)
};

NJS_MDATA2 cannons_core_eggman_weighted_chunk_models_01_motion_tracks[25] = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_01_motion_tracks.inc"
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_8(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_9(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_13(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_14(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_17(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_18(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_19(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_23(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_01_motion_tracks_fields_24(NULL, NULL) },
};

NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_01 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_motion_01.inc"
    cannons_core_eggman_weighted_chunk_models_motion_01_fields_0(cannons_core_eggman_weighted_chunk_models_01_motion_tracks)
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_01[7] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_01
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_02[6] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_02
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_03[7] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_03
};

NJS_MDATA2 cannons_core_eggman_weighted_chunk_models_02_motion_tracks[25] = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_02_motion_tracks.inc"
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_8(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_9(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_13(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_14(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_17(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_18(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_19(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_22(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_01) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_23(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_02) },
    { cannons_core_eggman_weighted_chunk_models_02_motion_tracks_fields_24(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_03) },
};

NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_02 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_motion_02.inc"
    cannons_core_eggman_weighted_chunk_models_motion_02_fields_0(cannons_core_eggman_weighted_chunk_models_02_motion_tracks)
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_04[17] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_04
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_05[17] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_05
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_06[17] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_06
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_07[17] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_07
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_08[17] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_08
};

NJS_MKEY_A cannons_core_eggman_weighted_chunk_models_angle_keys_09[17] = {
ASSET_cannons_core_eggman_weighted_chunk_models_angle_keys_09
};

NJS_MDATA2 cannons_core_eggman_weighted_chunk_models_03_motion_tracks[11] = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_03_motion_tracks.inc"
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_3(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_04) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_4(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_05) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_5(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_06) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_8(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_07) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_9(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_08) },
    { cannons_core_eggman_weighted_chunk_models_03_motion_tracks_fields_10(NULL, cannons_core_eggman_weighted_chunk_models_angle_keys_09) },
};

NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_03 = {
#include "assets/stg35D/cannons_core_eggman_weighted_chunk_models_motion_03.inc"
    cannons_core_eggman_weighted_chunk_models_motion_03_fields_0(cannons_core_eggman_weighted_chunk_models_03_motion_tracks)
};

Sint16 chain_enemy_signed_halfword_14[438] = {
ASSET_chain_enemy_signed_halfword_14
};
