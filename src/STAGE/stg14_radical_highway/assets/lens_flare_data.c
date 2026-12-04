#include "assets/stg14D/lens_flare_data.inc"

#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} LensFlareDefinition;

size_assert(LensFlareDefinition, 24);
size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char radical_highway_lens01_label_2[] = {
ASSET_radical_highway_lens01_label_2
};
char radical_highway_lens02_label_2[] = {
ASSET_radical_highway_lens02_label_2
};
char radical_highway_lens03_label_2[] = {
ASSET_radical_highway_lens03_label_2
};
char radical_highway_lens04_label_2[] = {
ASSET_radical_highway_lens04_label_2
};
char radical_highway_lens05_label_2[] = {
ASSET_radical_highway_lens05_label_2
};
char radical_highway_lens06_label_2[] = {
ASSET_radical_highway_lens06_label_2
};
char radical_highway_lens07_label_2[] = {
ASSET_radical_highway_lens07_label_2
};
char radical_highway_panlight_text_2[] = {
ASSET_radical_highway_panlight_text_2
};

NJS_TEXNAME radical_highway_lens_flare_data_texture_names[] = {
#include "assets/stg14D/radical_highway_lens_flare_data_texture_names.inc"
    { radical_highway_lens_flare_data_texture_names_fields_0(radical_highway_lens01_label_2) },
    { radical_highway_lens_flare_data_texture_names_fields_1(radical_highway_lens02_label_2) },
    { radical_highway_lens_flare_data_texture_names_fields_2(radical_highway_lens03_label_2) },
    { radical_highway_lens_flare_data_texture_names_fields_3(radical_highway_lens04_label_2) },
    { radical_highway_lens_flare_data_texture_names_fields_4(radical_highway_lens05_label_2) },
    { radical_highway_lens_flare_data_texture_names_fields_5(radical_highway_lens06_label_2) },
    { radical_highway_lens_flare_data_texture_names_fields_6(radical_highway_lens07_label_2) },
    { radical_highway_lens_flare_data_texture_names_fields_7(radical_highway_panlight_text_2) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg14D/gLensTextureList.inc"
    gLensTextureList_fields_0(radical_highway_lens_flare_data_texture_names)
};

NJS_TEXANIM radical_highway_lens_flare_data_texture_animation[] = {
ASSET_radical_highway_lens_flare_data_texture_animation
};

NJS_SPRITE gLensSprite = {
#include "assets/stg14D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, radical_highway_lens_flare_data_texture_animation)
};

LensFlareDefinition gLensFlareDefinitions[] = {
ASSET_gLensFlareDefinitions
};

#include <samt/sonic/task.h>

task *FogZoneTasks[7] = { NULL };


#include "assets/stg38D/ring_seed_and_collision_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_records.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST radical_highway_dust_textures_texture_lists;

Uint32 radical_highway_ring_seed_color[2] = {
ASSET_CannonsCoreKnucklesRingSeedAndCollisionUnsignedWordValues
};

Float radical_highway_ring_seed_drag =
ASSET_RingSeedDrag
;
Float radical_highway_ring_seed_bounce =
ASSET_RingSeedBounce
;
Float radical_highway_ring_seed_gravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL radical_highway_ring_seed_and_collision_data_resource_payload = {
#include "assets/stg38D/CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial.inc"
    CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial_fields_0(NULL)
};

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &radical_highway_dust_textures_texture_lists, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &radical_highway_ring_seed_and_collision_data_resource_payload, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &radical_highway_dust_textures_texture_lists, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &radical_highway_ring_seed_and_collision_data_resource_payload, 0x0u, NULL, NULL,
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




#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char radical_highway_ring01_label_2[7];
extern char radical_highway_ring02_label_2[7];
extern char radical_highway_ring03_label_2[7];
extern char radical_highway_ring04_label_2[7];
extern char radical_highway_ring05_label_2[7];
extern char radical_highway_ring06_label_2[7];
extern char radical_highway_ring07_label_2[7];
extern char radical_highway_ring08_label_2[7];
extern NJS_TEXNAME radical_highway_shared_ring_textures_texture_names[8];
extern NJS_TEXLIST RingGroupTextures;

char radical_highway_ring01_label_2[7] __attribute__((aligned(4))) = "ring01";

char radical_highway_ring02_label_2[7] __attribute__((aligned(4))) = "ring02";

char radical_highway_ring03_label_2[7] __attribute__((aligned(4))) = "ring03";

char radical_highway_ring04_label_2[7] __attribute__((aligned(4))) = "ring04";

char radical_highway_ring05_label_2[7] __attribute__((aligned(4))) = "ring05";

char radical_highway_ring06_label_2[7] __attribute__((aligned(4))) = "ring06";

char radical_highway_ring07_label_2[7] __attribute__((aligned(4))) = "ring07";

char radical_highway_ring08_label_2[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME radical_highway_shared_ring_textures_texture_names[8] = {
#include "assets/Boss_GolemD/shared_ring_textures_texture_names.inc"
    { shared_ring_textures_texture_names_fields_0(radical_highway_ring01_label_2) },
    { shared_ring_textures_texture_names_fields_1(radical_highway_ring02_label_2) },
    { shared_ring_textures_texture_names_fields_2(radical_highway_ring03_label_2) },
    { shared_ring_textures_texture_names_fields_3(radical_highway_ring04_label_2) },
    { shared_ring_textures_texture_names_fields_4(radical_highway_ring05_label_2) },
    { shared_ring_textures_texture_names_fields_5(radical_highway_ring06_label_2) },
    { shared_ring_textures_texture_names_fields_6(radical_highway_ring07_label_2) },
    { shared_ring_textures_texture_names_fields_7(radical_highway_ring08_label_2) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/Boss_GolemD/shared_ring_textures_texture_lists.inc"
    shared_ring_textures_texture_lists_fields_0(radical_highway_shared_ring_textures_texture_names)
};


#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST RingGroupTextures;
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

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




#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char radical_highway_roketthrust01_label_2[14];
extern char radical_highway_roketthrust02_label_2[14];
extern char radical_highway_roketthrust03_label_2[14];
extern char radical_highway_roketthrust04_label_2[14];
extern char radical_highway_roketthrust05_label_2[14];
extern char radical_highway_roketthrust06_label_2[14];
extern char radical_highway_roketthrust07_label_2[14];
extern char radical_highway_roketthrust08_label_2[14];
extern NJS_TEXNAME radical_highway_shared_rocket_thrust_textures_texture_names[8];
extern NJS_TEXLIST radical_highway_ring_and_thrust_particles_texture_lists;

char radical_highway_roketthrust01_label_2[14] __attribute__((aligned(4))) = "roketthrust01";

char radical_highway_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";

char radical_highway_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";

char radical_highway_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";

char radical_highway_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";

char radical_highway_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";

char radical_highway_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";

char radical_highway_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME radical_highway_shared_rocket_thrust_textures_texture_names[8] = {
#include "assets/Boss_GolemD/shared_rocket_thrust_textures_texture_names.inc"
    { shared_rocket_thrust_textures_texture_names_fields_0(radical_highway_roketthrust01_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_1(radical_highway_roketthrust02_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_2(radical_highway_roketthrust03_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_3(radical_highway_roketthrust04_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_4(radical_highway_roketthrust05_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_5(radical_highway_roketthrust06_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_6(radical_highway_roketthrust07_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_7(radical_highway_roketthrust08_label_2) },
};

NJS_TEXLIST radical_highway_ring_and_thrust_particles_texture_lists = {
#include "assets/Boss_GolemD/shared_rocket_thrust_textures_texture_lists.inc"
    shared_rocket_thrust_textures_texture_lists_fields_0(radical_highway_shared_rocket_thrust_textures_texture_names)
};



extern NJS_TEXLIST radical_highway_ring_and_thrust_particles_texture_lists;
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &radical_highway_ring_and_thrust_particles_texture_lists, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &radical_highway_ring_and_thrust_particles_texture_lists, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};
