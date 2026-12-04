#if defined(ROCKET_THRUST_TEXTURES_VARIANT_STG18_DRY_LAGOON)
#define shared_rocket_thrust_textures_roketthrust01_texture_name dry_lagoon_roketthrust01_label
#define shared_rocket_thrust_textures_roketthrust02_texture_name dry_lagoon_roketthrust02_label
#define shared_rocket_thrust_textures_roketthrust03_texture_name dry_lagoon_roketthrust03_label
#define shared_rocket_thrust_textures_roketthrust04_texture_name dry_lagoon_roketthrust04_label
#define shared_rocket_thrust_textures_roketthrust05_texture_name dry_lagoon_roketthrust05_label
#define shared_rocket_thrust_textures_roketthrust06_texture_name dry_lagoon_roketthrust06_label
#define shared_rocket_thrust_textures_roketthrust07_texture_name dry_lagoon_roketthrust07_label
#define shared_rocket_thrust_textures_roketthrust08_texture_name dry_lagoon_roketthrust08_label
#define shared_rocket_thrust_textures_texture_names dry_lagoon_shared_rocket_thrust_textures_texture_names
#define shared_rocket_thrust_textures_texture_lists dry_lagoon_rocket_thrust_textures_texture_lists
#endif

#if defined(ROCKET_THRUST_TEXTURES_VARIANT_STG09_PRISON_LANE)
/* Use the shared thrust names with their Prison Lane symbols. */
#define shared_rocket_thrust_textures_roketthrust01_texture_name prison_lane_roketthrust01_label_2
#define shared_rocket_thrust_textures_roketthrust02_texture_name prison_lane_roketthrust02_label_2
#define shared_rocket_thrust_textures_roketthrust03_texture_name prison_lane_roketthrust03_label_2
#define shared_rocket_thrust_textures_roketthrust04_texture_name prison_lane_roketthrust04_label_2
#define shared_rocket_thrust_textures_roketthrust05_texture_name prison_lane_roketthrust05_label_2
#define shared_rocket_thrust_textures_roketthrust06_texture_name prison_lane_roketthrust06_label_2
#define shared_rocket_thrust_textures_roketthrust07_texture_name prison_lane_roketthrust07_label_2
#define shared_rocket_thrust_textures_roketthrust08_texture_name prison_lane_roketthrust08_label_2
#define shared_rocket_thrust_textures_texture_names prison_lane_shared_rocket_thrust_textures_texture_names
#define shared_rocket_thrust_textures_texture_lists prison_lane_rocket_thrust_textures_texture_lists
#endif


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

extern char shared_rocket_thrust_textures_roketthrust01_texture_name[14];
extern char shared_rocket_thrust_textures_roketthrust02_texture_name[14];
extern char shared_rocket_thrust_textures_roketthrust03_texture_name[14];
extern char shared_rocket_thrust_textures_roketthrust04_texture_name[14];
extern char shared_rocket_thrust_textures_roketthrust05_texture_name[14];
extern char shared_rocket_thrust_textures_roketthrust06_texture_name[14];
extern char shared_rocket_thrust_textures_roketthrust07_texture_name[14];
extern char shared_rocket_thrust_textures_roketthrust08_texture_name[14];
extern NJS_TEXNAME shared_rocket_thrust_textures_texture_names[8];
extern NJS_TEXLIST shared_rocket_thrust_textures_texture_lists;

char shared_rocket_thrust_textures_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char shared_rocket_thrust_textures_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char shared_rocket_thrust_textures_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char shared_rocket_thrust_textures_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char shared_rocket_thrust_textures_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char shared_rocket_thrust_textures_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char shared_rocket_thrust_textures_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char shared_rocket_thrust_textures_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME shared_rocket_thrust_textures_texture_names[8] = {
#include "assets/Boss_GolemD/shared_rocket_thrust_textures_texture_names.inc"
    { shared_rocket_thrust_textures_texture_names_fields_0(shared_rocket_thrust_textures_roketthrust01_texture_name) },
    { shared_rocket_thrust_textures_texture_names_fields_1(shared_rocket_thrust_textures_roketthrust02_texture_name) },
    { shared_rocket_thrust_textures_texture_names_fields_2(shared_rocket_thrust_textures_roketthrust03_texture_name) },
    { shared_rocket_thrust_textures_texture_names_fields_3(shared_rocket_thrust_textures_roketthrust04_texture_name) },
    { shared_rocket_thrust_textures_texture_names_fields_4(shared_rocket_thrust_textures_roketthrust05_texture_name) },
    { shared_rocket_thrust_textures_texture_names_fields_5(shared_rocket_thrust_textures_roketthrust06_texture_name) },
    { shared_rocket_thrust_textures_texture_names_fields_6(shared_rocket_thrust_textures_roketthrust07_texture_name) },
    { shared_rocket_thrust_textures_texture_names_fields_7(shared_rocket_thrust_textures_roketthrust08_texture_name) },
};

NJS_TEXLIST shared_rocket_thrust_textures_texture_lists = {
#include "assets/Boss_GolemD/shared_rocket_thrust_textures_texture_lists.inc"
    shared_rocket_thrust_textures_texture_lists_fields_0(shared_rocket_thrust_textures_texture_names)
};

#if defined(ROCKET_THRUST_TEXTURES_VARIANT_STG18_DRY_LAGOON)
#include <include/chao/shared/al_particle_gc_local.h>

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &dry_lagoon_rocket_thrust_textures_texture_lists, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &dry_lagoon_rocket_thrust_textures_texture_lists, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};
#endif

#if defined(ROCKET_THRUST_TEXTURES_VARIANT_STG09_PRISON_LANE)
#include "assets/stg09D/rocket_thrust_textures.inc"

#include "common/drift_particle.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST prison_lane_rocket_thrust_textures_texture_lists;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &prison_lane_rocket_thrust_textures_texture_lists, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &prison_lane_rocket_thrust_textures_texture_lists, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

CCL_INFO shared_drift_particle_and_collision_resources_collision_shapes_copy[2] = {
ASSET_shared_drift_particle_and_collision_resources_collision_shapes_copy
};
#endif
