#include "assets/stg59D/spark_fog_lens_and_ring_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST DustTextureList;

char death_chamber_2p_spark_fog_lens_and_ring_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char death_chamber_2p_spark_fog_lens_and_ring_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char death_chamber_2p_spark_fog_lens_and_ring_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char death_chamber_2p_spark_fog_lens_and_ring_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME death_chamber_2p_spark_fog_lens_and_ring_01_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_spark_fog_lens_and_ring_01_texture_names.inc"
    { death_chamber_2p_spark_fog_lens_and_ring_01_texture_names_fields_0(death_chamber_2p_spark_fog_lens_and_ring_kiran01_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_01_texture_names_fields_1(death_chamber_2p_spark_fog_lens_and_ring_kiran02_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_01_texture_names_fields_2(death_chamber_2p_spark_fog_lens_and_ring_kiran03_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_01_texture_names_fields_3(death_chamber_2p_spark_fog_lens_and_ring_kiran04_name) },
};

NJS_TEXLIST death_chamber_2p_spark_fog_lens_and_ring_texture_list_01 = {
#include "assets/stg59D/death_chamber_2p_spark_fog_lens_and_ring_texture_list_01.inc"
    death_chamber_2p_spark_fog_lens_and_ring_texture_list_01_fields_0(death_chamber_2p_spark_fog_lens_and_ring_01_texture_names)
};

extern NJS_TEXLIST death_chamber_2p_spark_fog_lens_and_ring_texture_list_01;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &death_chamber_2p_spark_fog_lens_and_ring_texture_list_01, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char death_chamber_2p_spark_fog_lens_and_ring_fogtaskmanexec_name[15] __attribute__((aligned(4))) = "FogtaskManExec";

char death_chamber_2p_spark_fog_lens_and_ring_lens01_name[7] __attribute__((aligned(8))) = "lens01";

char death_chamber_2p_spark_fog_lens_and_ring_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char death_chamber_2p_spark_fog_lens_and_ring_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char death_chamber_2p_spark_fog_lens_and_ring_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char death_chamber_2p_spark_fog_lens_and_ring_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char death_chamber_2p_spark_fog_lens_and_ring_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char death_chamber_2p_spark_fog_lens_and_ring_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char death_chamber_2p_spark_fog_lens_and_ring_panlight_name[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME death_chamber_2p_spark_fog_lens_and_ring_02_texture_names[8] = {
#include "assets/stg59D/death_chamber_2p_spark_fog_lens_and_ring_02_texture_names.inc"
    { death_chamber_2p_spark_fog_lens_and_ring_02_texture_names_fields_0(death_chamber_2p_spark_fog_lens_and_ring_lens01_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_02_texture_names_fields_1(death_chamber_2p_spark_fog_lens_and_ring_lens02_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_02_texture_names_fields_2(death_chamber_2p_spark_fog_lens_and_ring_lens03_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_02_texture_names_fields_3(death_chamber_2p_spark_fog_lens_and_ring_lens04_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_02_texture_names_fields_4(death_chamber_2p_spark_fog_lens_and_ring_lens05_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_02_texture_names_fields_5(death_chamber_2p_spark_fog_lens_and_ring_lens06_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_02_texture_names_fields_6(death_chamber_2p_spark_fog_lens_and_ring_lens07_name) },
    { death_chamber_2p_spark_fog_lens_and_ring_02_texture_names_fields_7(death_chamber_2p_spark_fog_lens_and_ring_panlight_name) },
};

NJS_TEXLIST death_chamber_2p_spark_fog_lens_and_ring_texture_list_02 = {
#include "assets/stg59D/death_chamber_2p_spark_fog_lens_and_ring_texture_list_02.inc"
    death_chamber_2p_spark_fog_lens_and_ring_texture_list_02_fields_0(death_chamber_2p_spark_fog_lens_and_ring_02_texture_names)
};

Uint32 death_chamber_2p_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_59_data_B02D8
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

GC_FLOAT_PHASE_INITIAL death_chamber_2p_spark_fog_lens_and_ring_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xB0080810u, 0.0f, 16384,
    { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0.0f,
};

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &death_chamber_2p_spark_fog_lens_and_ring_gc_float_phase_initial, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &death_chamber_2p_spark_fog_lens_and_ring_gc_float_phase_initial, 0x0u, NULL, NULL,
};
