#include "assets/stg43D/pressure_switch_suppo.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream9 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

char cannons_core_rouge_pressure_switch_mesh_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cannons_core_rouge_pressure_switch_mesh_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_pressure_switch_mesh_texture_names.inc"
    { cannons_core_rouge_pressure_switch_mesh_texture_names_fields_0(cannons_core_rouge_pressure_switch_mesh_sikake_01_128_name) },
};

NJS_TEXLIST cannons_core_rouge_pressure_switch_mesh_texture_list = {
#include "assets/stg37D/cannons_core_rouge_pressure_switch_mesh_texture_list.inc"
    cannons_core_rouge_pressure_switch_mesh_texture_list_fields_0(cannons_core_rouge_pressure_switch_mesh_texture_names)
};

Sint16 cannons_core_rouge_pressure_switch_mesh_model_polygons[96] = {
ASSET_shared_sikake_01_models_signed_halfwords_1
};

CnkNormalStream9 cannons_core_rouge_pressure_switch_mesh_vertices = {
ASSET_shared_sikake_01_models_cnk_normal_stream9_records
};

NJS_CNK_MODEL cannons_core_rouge_pressure_switch_mesh_model = {
#include "assets/stg37D/cannons_core_rouge_pressure_switch_mesh_model.inc"
    cannons_core_rouge_pressure_switch_mesh_model_fields_0((Sint32*)&cannons_core_rouge_pressure_switch_mesh_vertices, cannons_core_rouge_pressure_switch_mesh_model_polygons)
};

#include "assets/stg37D/pressure_switch_mesh.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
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
extern Sint16 cannons_core_rouge_pressure_switch_models_model_01_polygons[616];

/* Original stg37D .data0xDEAC8: polygons */
Sint16 cannons_core_rouge_pressure_switch_models_model_01_polygons[616] = {
ASSET_cannons_core_rouge_pressure_switch_models_model_01_polygons
};

#include "assets/stg37D/pressure_switch_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 cannons_core_rouge_pressure_switch_models_model_01_polygons[];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

CnkNormalStream50 cannons_core_rouge_pressure_switch_models_01_vertices = {
ASSET_cannons_core_rouge_pressure_switch_models_01_vertices
};

/* model. */
NJS_CNK_MODEL cannons_core_rouge_pressure_switch_models_model_01 = {
#include "assets/stg37D/cannons_core_rouge_pressure_switch_models_model_01.inc"
    cannons_core_rouge_pressure_switch_models_model_01_fields_0((Sint32*)&cannons_core_rouge_pressure_switch_models_01_vertices, cannons_core_rouge_pressure_switch_models_model_01_polygons)
};

/* chunk_polygons. */
Sint16 cannons_core_rouge_pressure_switch_models_model_02_polygons[224] = {
ASSET_cannons_core_rouge_pressure_switch_models_model_02_polygons
};

/* chunk_vertices. */
CnkNormalStream24 cannons_core_rouge_pressure_switch_models_02_vertices = {
ASSET_cannons_core_rouge_pressure_switch_models_02_vertices
};

/* model. */
NJS_CNK_MODEL cannons_core_rouge_pressure_switch_models_model_02 = {
#include "assets/stg37D/cannons_core_rouge_pressure_switch_models_model_02.inc"
    cannons_core_rouge_pressure_switch_models_model_02_fields_0((Sint32*)&cannons_core_rouge_pressure_switch_models_02_vertices, cannons_core_rouge_pressure_switch_models_model_02_polygons)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_7 =
ASSET_lbl_37_data_DF8D0
;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_7 =
ASSET_lbl_37_data_DF8D4
;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_7 =
ASSET_lbl_37_data_DF8D8
;

CCL_INFO cannons_core_rouge_pressure_switch_models_collision_shapes[2] = {
ASSET_cannons_core_rouge_pressure_switch_models_collision_shapes
};
