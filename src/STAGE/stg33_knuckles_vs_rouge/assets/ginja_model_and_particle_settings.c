#include "assets/stg33D/ginja_model_and_particle_settings.inc"

/* Ginja model, texture and particle settings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"

extern s32 PhaseParticleUpdateFading(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_dust01_name[7];
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_dust02_name[7];
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_dust03_name[7];
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_dust04_name[7];
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_dust05_name[7];
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_dust06_name[7];
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_dust07_name[7];
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_dust08_name[7];
extern NJS_TEXNAME knuckles_vs_rouge_ginja_model_and_particle_settings_texture_names[8];
extern NJS_TEXLIST knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list;
extern GC_FLOAT_PHASE_STYLE PhaseParticleFadingStyle;
extern GC_FLOAT_PHASE_STYLE PhaseParticleStyle;
extern GC_FLOAT_PHASE_STYLE PhaseParticleExplicitStyle;
extern GC_FLOAT_PHASE_STYLE PhaseParticleDirectionalStyle;

char knuckles_vs_rouge_ginja_model_and_particle_settings_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char knuckles_vs_rouge_ginja_model_and_particle_settings_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char knuckles_vs_rouge_ginja_model_and_particle_settings_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char knuckles_vs_rouge_ginja_model_and_particle_settings_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char knuckles_vs_rouge_ginja_model_and_particle_settings_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char knuckles_vs_rouge_ginja_model_and_particle_settings_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char knuckles_vs_rouge_ginja_model_and_particle_settings_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char knuckles_vs_rouge_ginja_model_and_particle_settings_dust08_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME knuckles_vs_rouge_ginja_model_and_particle_settings_texture_names[8] = {
    { knuckles_vs_rouge_ginja_model_and_particle_settings_dust01_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_ginja_model_and_particle_settings_dust02_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_ginja_model_and_particle_settings_dust03_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_ginja_model_and_particle_settings_dust04_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_ginja_model_and_particle_settings_dust05_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_ginja_model_and_particle_settings_dust06_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_ginja_model_and_particle_settings_dust07_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_ginja_model_and_particle_settings_dust08_name, 0x0u, 0x0u }
};

NJS_TEXLIST knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list = { knuckles_vs_rouge_ginja_model_and_particle_settings_texture_names, 8 };

GC_FLOAT_PHASE_STYLE PhaseParticleFadingStyle = { 0x1u, &knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list, 0u, 8u, 0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE PhaseParticleStyle = { 0x1u, &knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE PhaseParticleExplicitStyle = { 0x101u, &knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE PhaseParticleDirectionalStyle = { 0x101u, &knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL };

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
extern char knuckles_vs_rouge_ginja_model_and_particle_settings_sikake_01_128_name[14];
extern NJS_TEXNAME knuckles_vs_rouge_ginja_model_and_particle_settings_texture_names_01[1];
#include <common/bouncing_switch.h>
extern Sint16 knucklesvsrouge_ginja_model_and_particle_halfwords[96];
extern CnkNormalStream9 knuckles_vs_rouge_ginja_model_and_particle_settings_vertices;

char knuckles_vs_rouge_ginja_model_and_particle_settings_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME knuckles_vs_rouge_ginja_model_and_particle_settings_texture_names_01[1] = { { knuckles_vs_rouge_ginja_model_and_particle_settings_sikake_01_128_name, 0x0u, 0x0u } };

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/stg33D/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(knuckles_vs_rouge_ginja_model_and_particle_settings_texture_names_01)
};

Sint16 knucklesvsrouge_ginja_model_and_particle_halfwords[96] = {
ASSET_lbl_33_data_34824
};

CnkNormalStream9 knuckles_vs_rouge_ginja_model_and_particle_settings_vertices = {
ASSET_knuckles_vs_rouge_ginja_model_and_particle_settings_vertices
};

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/stg33D/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&knuckles_vs_rouge_ginja_model_and_particle_settings_vertices, knucklesvsrouge_ginja_model_and_particle_halfwords)
};

#include "assets/stg33D/ginja_model_and_particle_settings_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50,1212);
extern Sint16 knuckles_vs_rouge_bouncing_switch_pulsing_chunk_model_polygon_commands[615];
extern CnkNormalStream50 knuckles_vs_rouge_vertex_models_vertices_01;

Sint16 knuckles_vs_rouge_bouncing_switch_pulsing_chunk_model_polygon_commands[615] = {
ASSET_lbl_33_data_349E0
};

CnkNormalStream50 knuckles_vs_rouge_vertex_models_vertices_01 = {
ASSET_knuckles_vs_rouge_vertex_models_vertices_01
};

/* Stage vertex and model resources. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
extern CnkNormalStream50 knuckles_vs_rouge_vertex_models_vertices_01;

extern Sint16 knuckles_vs_rouge_bouncing_switch_base_chunk_model_polygon_commands[224];
extern CnkNormalStream24 knuckles_vs_rouge_vertex_models_vertices_02;

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/stg33D/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&knuckles_vs_rouge_vertex_models_vertices_01, knuckles_vs_rouge_bouncing_switch_pulsing_chunk_model_polygon_commands)
};

Sint16 knuckles_vs_rouge_bouncing_switch_base_chunk_model_polygon_commands[224] = {
ASSET_lbl_33_data_35384
};

CnkNormalStream24 knuckles_vs_rouge_vertex_models_vertices_02 = {
ASSET_knuckles_vs_rouge_vertex_models_vertices_02
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/stg33D/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&knuckles_vs_rouge_vertex_models_vertices_02, knuckles_vs_rouge_bouncing_switch_base_chunk_model_polygon_commands)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
u32 shared_bouncing_switch_unsigned_words_1 =
ASSET_shared_bouncing_switch_unsigned_words_1
;
u32 shared_bouncing_switch_unsigned_words_2 =
ASSET_shared_bouncing_switch_unsigned_words_2
;
u32 shared_bouncing_switch_unsigned_words_3 =
ASSET_shared_bouncing_switch_unsigned_words_3
;
