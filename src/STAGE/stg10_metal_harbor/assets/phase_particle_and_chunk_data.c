#include "assets/stg10D/phase_particle_and_ch.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST DustTextureList;

extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    0x1u, &DustTextureList, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    0x1u, &DustTextureList, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101u, &DustTextureList, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101u, &DustTextureList, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL,
};

char metal_harbor_sikake_01_128_label_10[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME metal_harbor_phase_particle_and_chunk_data_texture_list_names[1] = {
    { metal_harbor_sikake_01_128_label_10, 0x0u, 0x0u },
};

NJS_TEXLIST metal_harbor_phase_particle_and_chunk_data_texture_list = {
#include "assets/stg10D/metal_harbor_phase_particle_and_chunk_data_texture_list.inc"
    metal_harbor_phase_particle_and_chunk_data_texture_list_fields_0(metal_harbor_phase_particle_and_chunk_data_texture_list_names)
};

Sint16 metal_harbor_phase_particle_and_chunk_data_polygons[96] = {
ASSET_metal_harbor_phase_particle_and_chunk_data_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

CnkNormalStream9 metal_harbor_phase_particle_and_chunk_data_vertices = {
ASSET_metal_harbor_phase_particle_and_chunk_data_vertices
};

NJS_CNK_MODEL metal_harbor_phase_particle_and_chunk_data_chunk_model = {
#include "assets/stg10D/metal_harbor_phase_particle_and_chunk_data_chunk_model.inc"
    metal_harbor_phase_particle_and_chunk_data_chunk_model_fields_0((Sint32 *)&metal_harbor_phase_particle_and_chunk_data_vertices, metal_harbor_phase_particle_and_chunk_data_polygons)
};

#include "assets/stg10D/phase_particle_and_chunk_data.inc"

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
extern Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616];

/* Original stg10D .data0x1A0DA0: polygons */
Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616] = {
ASSET_phase_particle_and_chunk_data_polygon_stream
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

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>



typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

size_assert(CCL_INFO, 48);

CnkNormalStream50 metal_harbor_pressure_switch_models_vertices_1 = {
ASSET_metal_harbor_pressure_switch_models_vertices_1
};

/* model. */
NJS_CNK_MODEL metal_harbor_pressure_switch_models_chunk_model_1 = {
#include "assets/stg10D/metal_harbor_pressure_switch_models_chunk_model_1.inc"
    metal_harbor_pressure_switch_models_chunk_model_1_fields_0((Sint32*)&metal_harbor_pressure_switch_models_vertices_1, metal_harbor_pressure_switch_models_chunk_model_1_polygon_list)
};

/* chunk_polygons. */
Sint16 metal_harbor_pressure_switch_models_polygons[224] = {
ASSET_metal_harbor_pressure_switch_models_polygons
};

/* chunk_vertices. */
CnkNormalStream24 metal_harbor_pressure_switch_models_vertices_2 = {
ASSET_metal_harbor_pressure_switch_models_vertices_2
};

/* model. */
NJS_CNK_MODEL metal_harbor_pressure_switch_models_chunk_model_2 = {
#include "assets/stg10D/metal_harbor_pressure_switch_models_chunk_model_2.inc"
    metal_harbor_pressure_switch_models_chunk_model_2_fields_0((Sint32*)&metal_harbor_pressure_switch_models_vertices_2, metal_harbor_pressure_switch_models_polygons)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 metal_harbor_pressure_switch_models_unsigned_words_1 =
ASSET_metal_harbor_pressure_switch_models_unsigned_words_1
;
Uint32 metal_harbor_pressure_switch_models_unsigned_words_2 =
ASSET_metal_harbor_pressure_switch_models_unsigned_words_2
;
Uint32 metal_harbor_pressure_switch_models_unsigned_words_3 =
ASSET_metal_harbor_pressure_switch_models_unsigned_words_3
;

CCL_INFO metal_harbor_pressure_switch_models_collision_shapes[2] = {
ASSET_metal_harbor_pressure_switch_models_collision_shapes
};
#undef CNK_COMMAND_ALIGN
