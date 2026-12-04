#include "assets/stg42D/spark_fog_and_flutter_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST sonic_vs_shadow_final_dust_particle_texture_list;

char sonic_vs_shadow_final_spark_fog_and_flutter_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char sonic_vs_shadow_final_spark_fog_and_flutter_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char sonic_vs_shadow_final_spark_fog_and_flutter_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char sonic_vs_shadow_final_spark_fog_and_flutter_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME sonic_vs_shadow_final_spark_fog_and_flutter_texture_names[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_spark_fog_and_flutter_texture_names.inc"
    { sonic_vs_shadow_final_spark_fog_and_flutter_texture_names_fields_0(sonic_vs_shadow_final_spark_fog_and_flutter_kiran01_name) },
    { sonic_vs_shadow_final_spark_fog_and_flutter_texture_names_fields_1(sonic_vs_shadow_final_spark_fog_and_flutter_kiran02_name) },
    { sonic_vs_shadow_final_spark_fog_and_flutter_texture_names_fields_2(sonic_vs_shadow_final_spark_fog_and_flutter_kiran03_name) },
    { sonic_vs_shadow_final_spark_fog_and_flutter_texture_names_fields_3(sonic_vs_shadow_final_spark_fog_and_flutter_kiran04_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_spark_fog_and_flutter_texture_list = {
#include "assets/stg42D/sonic_vs_shadow_final_spark_fog_and_flutter_texture_list.inc"
    sonic_vs_shadow_final_spark_fog_and_flutter_texture_list_fields_0(sonic_vs_shadow_final_spark_fog_and_flutter_texture_names)
};

extern NJS_TEXLIST sonic_vs_shadow_final_spark_fog_and_flutter_texture_list;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &sonic_vs_shadow_final_spark_fog_and_flutter_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

Uint32 sonic_vs_shadow_2_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_42_data_DAB0
};

Float RingSeedDrag =
ASSET_RingSeedDrag
;
Float RingSeedBounce =
ASSET_RingSeedBounce
;
Float RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL sonic_vs_shadow_final_spark_fog_and_flutter_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xB0080810u, 0.0f, 16384,
    { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0.0f,
};

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &sonic_vs_shadow_final_dust_particle_texture_list, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &sonic_vs_shadow_final_spark_fog_and_flutter_gc_float_phase_initial, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &sonic_vs_shadow_final_dust_particle_texture_list, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &sonic_vs_shadow_final_spark_fog_and_flutter_gc_float_phase_initial, 0x0u, NULL, NULL,
};
