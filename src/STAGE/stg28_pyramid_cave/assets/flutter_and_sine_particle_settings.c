#include "assets/stg28D/flutter_and_sine_particle_settings.inc"

#include "common/flutter_particle.h"
#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/particle_gc_phase_local.h>





extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST DustTextureList;
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

Uint32 pyramid_cave_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_pyramid_cave_ring_seed_color
};

Float pyramid_cave_ring_seed_drag =
ASSET_lbl_28_data_D0880
;

Float pyramid_cave_ring_seed_bounce =
ASSET_lbl_28_data_D0884
;

Float pyramid_cave_ring_seed_gravity =
ASSET_lbl_28_data_D0888
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL pyramid_cave_flutter_and_sine_particle_settings_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xB0080810u, 0.0f, 16384,
    { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &pyramid_cave_flutter_and_sine_particle_settings_particle_initial_state, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &pyramid_cave_flutter_and_sine_particle_settings_particle_initial_state, 0x0u, NULL, NULL,
};

CCL_INFO collisionSphereInfo __attribute__((aligned(8))) = {
ASSET_collisionSphereInfo
};

CCL_INFO collisionCylinderInfo = {
ASSET_collisionCylinderInfo
};

CCL_INFO collisionRectangleInfo = {
ASSET_collisionRectangleInfo
};

CCL_INFO collisionWallInfo = {
ASSET_collisionWallInfo
};

CCL_INFO collisionWallCircleInfo = {
ASSET_collisionWallCircleInfo
};

char pyramid_cave_ring01_label_2[7] __attribute__((aligned(4))) = "ring01";

char pyramid_cave_ring02_label_2[7] __attribute__((aligned(4))) = "ring02";

char pyramid_cave_ring03_label_2[7] __attribute__((aligned(4))) = "ring03";

char pyramid_cave_ring04_label_2[7] __attribute__((aligned(4))) = "ring04";

char pyramid_cave_ring05_label_2[7] __attribute__((aligned(4))) = "ring05";

char pyramid_cave_ring06_label_2[7] __attribute__((aligned(4))) = "ring06";

char pyramid_cave_ring07_label_2[7] __attribute__((aligned(4))) = "ring07";

char pyramid_cave_ring08_label_2[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME pyramid_cave_flutter_and_sine_particle_settings_texture_names[8] = {
    { pyramid_cave_ring01_label_2, 0x0u, 0x0u },
    { pyramid_cave_ring02_label_2, 0x0u, 0x0u },
    { pyramid_cave_ring03_label_2, 0x0u, 0x0u },
    { pyramid_cave_ring04_label_2, 0x0u, 0x0u },
    { pyramid_cave_ring05_label_2, 0x0u, 0x0u },
    { pyramid_cave_ring06_label_2, 0x0u, 0x0u },
    { pyramid_cave_ring07_label_2, 0x0u, 0x0u },
    { pyramid_cave_ring08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg28D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(pyramid_cave_flutter_and_sine_particle_settings_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0u, NULL, NULL,
};

char pyramid_cave_roketthrust01_label_2[14] __attribute__((aligned(4))) = "roketthrust01";
