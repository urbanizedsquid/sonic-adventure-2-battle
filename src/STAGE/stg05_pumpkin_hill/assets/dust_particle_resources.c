#include "assets/stg43D/pressure_switch_suppo.inc"

#include <OBJECT/phase_particle/gc/particle_gc_phase_local.h>
#include <samt/sonic/task.h>

extern s32 SmokeUpdateFadingParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 SmokeUpdateOscillatingParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 SmokeUpdateParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

char pumpkin_hill_dust01_label_2[7] __attribute__((aligned(8))) = "dust01";

char pumpkin_hill_dust02_label_2[7] __attribute__((aligned(4))) = "dust02";

char pumpkin_hill_dust03_label_2[7] __attribute__((aligned(4))) = "dust03";

char pumpkin_hill_dust04_label_2[7] __attribute__((aligned(4))) = "dust04";

char pumpkin_hill_dust05_label_2[7] __attribute__((aligned(4))) = "dust05";

char pumpkin_hill_dust06_label_2[7] __attribute__((aligned(4))) = "dust06";

char pumpkin_hill_dust07_label_2[7] __attribute__((aligned(4))) = "dust07";

char pumpkin_hill_dust08_label_2[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME pumpkin_hill_dust_particle_resources_texture_list_1_names[8] = {
#include "assets/stg05D/pumpkin_hill_dust_particle_resources_texture_list_1_names.inc"
    { pumpkin_hill_dust_particle_resources_texture_list_1_names_fields_0(pumpkin_hill_dust01_label_2) },
    { pumpkin_hill_dust_particle_resources_texture_list_1_names_fields_1(pumpkin_hill_dust02_label_2) },
    { pumpkin_hill_dust_particle_resources_texture_list_1_names_fields_2(pumpkin_hill_dust03_label_2) },
    { pumpkin_hill_dust_particle_resources_texture_list_1_names_fields_3(pumpkin_hill_dust04_label_2) },
    { pumpkin_hill_dust_particle_resources_texture_list_1_names_fields_4(pumpkin_hill_dust05_label_2) },
    { pumpkin_hill_dust_particle_resources_texture_list_1_names_fields_5(pumpkin_hill_dust06_label_2) },
    { pumpkin_hill_dust_particle_resources_texture_list_1_names_fields_6(pumpkin_hill_dust07_label_2) },
    { pumpkin_hill_dust_particle_resources_texture_list_1_names_fields_7(pumpkin_hill_dust08_label_2) },
};

NJS_TEXLIST pumpkin_hill_dust_particle_resources_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_dust_particle_resources_texture_list_1.inc"
    pumpkin_hill_dust_particle_resources_texture_list_1_fields_0(pumpkin_hill_dust_particle_resources_texture_list_1_names)
};

GC_FLOAT_PHASE_INITIAL pumpkin_hill_dust_particle_resources_particle_initial_state = {
#include "assets/stg05D/pumpkin_hill_dust_particle_resources_particle_initial_state.inc"
    pumpkin_hill_dust_particle_resources_particle_initial_state_fields_0(NULL)
};

GC_FLOAT_PHASE_STYLE pumpkin_hill_dust_particle_resources_particle_styles_1 = {
    0x2u, &pumpkin_hill_dust_particle_resources_texture_list_1, 0, 8,
    0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f,
    SmokeUpdateFadingParticle, 22500.0f, &pumpkin_hill_dust_particle_resources_particle_initial_state, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE pumpkin_hill_dust_particle_resources_particle_styles_2 = {
    0x1u, &pumpkin_hill_dust_particle_resources_texture_list_1, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    SmokeUpdateFadingParticle, 75000.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE pumpkin_hill_dust_particle_resources_particle_styles_3 = {
    0x1u, &pumpkin_hill_dust_particle_resources_texture_list_1, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    SmokeUpdateOscillatingParticle, 22500.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE pumpkin_hill_dust_particle_resources_particle_styles_4 = {
    0x101u, &pumpkin_hill_dust_particle_resources_texture_list_1, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    SmokeUpdateParticle, 14400.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE pumpkin_hill_dust_particle_resources_particle_styles_5 = {
    0x101u, &pumpkin_hill_dust_particle_resources_texture_list_1, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL
};

task *pumpkin_hill_dust_particle_resources_task_pointer[2] = { NULL, NULL };

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

char pumpkin_hill_smoke_exec_text[10] __attribute__((aligned(4))) = "SmokeExec";

char pumpkin_hill_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME pumpkin_hill_dust_particle_resources_texture_list_2_names[1] = {
#include "assets/stg05D/pumpkin_hill_dust_particle_resources_texture_list_2_names.inc"
    { pumpkin_hill_dust_particle_resources_texture_list_2_names_fields_0(pumpkin_hill_sikake_01_128_label_7) },
};

NJS_TEXLIST pumpkin_hill_dust_particle_resources_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_dust_particle_resources_texture_list_2.inc"
    pumpkin_hill_dust_particle_resources_texture_list_2_fields_0(pumpkin_hill_dust_particle_resources_texture_list_2_names)
};

Sint16 pumpkin_hill_dust_particle_resources_chunk_model_polygon_list[96] = {
ASSET_shared_sikake_01_models_signed_halfwords_1
};

CnkNormalStream9 pumpkin_hill_dust_particle_resources_vertex_list = {
ASSET_shared_sikake_01_models_cnk_normal_stream9_records
};

NJS_CNK_MODEL pumpkin_hill_dust_particle_resources_chunk_model = {
#include "assets/stg05D/pumpkin_hill_dust_particle_resources_chunk_model.inc"
    pumpkin_hill_dust_particle_resources_chunk_model_fields_0((Sint32*)&pumpkin_hill_dust_particle_resources_vertex_list, pumpkin_hill_dust_particle_resources_chunk_model_polygon_list)
};

#include "assets/stg05D/dust_particle_resources.inc"

#include <OBJECT/chunk_geometry.h>

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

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
extern Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616];

/* Original stg10D .data0x1A0DA0: polygons */
Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616] = {
ASSET_dust_particle_resources_polygon_stream
};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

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

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

extern Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[];

CnkNormalStream50 pumpkin_hill_pressure_switch_models_vertex_list_1 = {
ASSET_pumpkin_hill_pressure_switch_models_vertex_list_1
};

NJS_CNK_MODEL pumpkin_hill_pressure_switch_models_chunk_model_1 = {
#include "assets/stg05D/pumpkin_hill_pressure_switch_models_chunk_model_1.inc"
    pumpkin_hill_pressure_switch_models_chunk_model_1_fields_0((Sint32*)&pumpkin_hill_pressure_switch_models_vertex_list_1, metal_harbor_pressure_switch_models_chunk_model_1_polygon_list)
};

Sint16 pumpkin_hill_pressure_switch_models_chunk_model_2_polygon_list[224] = {
ASSET_pumpkin_hill_pressure_switch_models_chunk_model_2_polygon_list
};

CnkNormalStream24 pumpkin_hill_pressure_switch_models_vertex_list_2 = {
ASSET_pumpkin_hill_pressure_switch_models_vertex_list_2
};

NJS_CNK_MODEL pumpkin_hill_pressure_switch_models_chunk_model_2 = {
#include "assets/stg05D/pumpkin_hill_pressure_switch_models_chunk_model_2.inc"
    pumpkin_hill_pressure_switch_models_chunk_model_2_fields_0((Sint32*)&pumpkin_hill_pressure_switch_models_vertex_list_2, pumpkin_hill_pressure_switch_models_chunk_model_2_polygon_list)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 pumpkin_hill_pressure_switch_models_unsigned_words_1 =
ASSET_pumpkin_hill_pressure_switch_models_unsigned_words_1
;

Uint32 pumpkin_hill_pressure_switch_models_unsigned_words_2 =
ASSET_pumpkin_hill_pressure_switch_models_unsigned_words_2
;

Uint32 pumpkin_hill_pressure_switch_models_unsigned_words_3 =
ASSET_pumpkin_hill_pressure_switch_models_unsigned_words_3
;

CCL_INFO pumpkin_hill_pressure_switch_models_collision_shapes[2] = {
ASSET_pumpkin_hill_pressure_switch_models_collision_shapes
};
#undef CNK_VERTEX_UV
#undef CNK_COLOR_WORDS
