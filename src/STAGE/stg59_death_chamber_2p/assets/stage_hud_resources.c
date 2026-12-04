#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_local.h"

#include "common/ef_crash3d.h"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST RingGroupTextures;

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL,
};

char death_chamber_2p_stage_hud_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";
char death_chamber_2p_stage_hud_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";
char death_chamber_2p_stage_hud_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";
char death_chamber_2p_stage_hud_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";
char death_chamber_2p_stage_hud_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";
char death_chamber_2p_stage_hud_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";
char death_chamber_2p_stage_hud_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";
char death_chamber_2p_stage_hud_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME death_chamber_2p_stage_hud_texture_names[8] = {
#include "assets/stg59D/death_chamber_2p_stage_hud_texture_names.inc"
    { death_chamber_2p_stage_hud_texture_names_fields_0(death_chamber_2p_stage_hud_roketthrust01_name) },
    { death_chamber_2p_stage_hud_texture_names_fields_1(death_chamber_2p_stage_hud_roketthrust02_name) },
    { death_chamber_2p_stage_hud_texture_names_fields_2(death_chamber_2p_stage_hud_roketthrust03_name) },
    { death_chamber_2p_stage_hud_texture_names_fields_3(death_chamber_2p_stage_hud_roketthrust04_name) },
    { death_chamber_2p_stage_hud_texture_names_fields_4(death_chamber_2p_stage_hud_roketthrust05_name) },
    { death_chamber_2p_stage_hud_texture_names_fields_5(death_chamber_2p_stage_hud_roketthrust06_name) },
    { death_chamber_2p_stage_hud_texture_names_fields_6(death_chamber_2p_stage_hud_roketthrust07_name) },
    { death_chamber_2p_stage_hud_texture_names_fields_7(death_chamber_2p_stage_hud_roketthrust08_name) },
};

NJS_TEXLIST death_chamber_2p_stage_hud_texture_list = {
#include "assets/stg59D/death_chamber_2p_stage_hud_texture_list.inc"
    death_chamber_2p_stage_hud_texture_list_fields_0(death_chamber_2p_stage_hud_texture_names)
};

extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &death_chamber_2p_stage_hud_texture_list, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &death_chamber_2p_stage_hud_texture_list, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
