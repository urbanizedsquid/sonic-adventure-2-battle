#include "assets/stg37D/collision_primitive_set.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO collisionSphereInfo[1] = {
ASSET_collisionSphereInfo
};
CCL_INFO collisionCylinderInfo[1] = {
ASSET_collisionCylinderInfo
};
CCL_INFO collisionRectangleInfo[1] = {
ASSET_collisionRectangleInfo
};
CCL_INFO collisionWallInfo[1] = {
ASSET_collisionWallInfo
};
CCL_INFO collisionWallCircleInfo[1] = {
ASSET_collisionWallCircleInfo
};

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
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_assets_100_a88_ring01_texture_name[7];
extern char shared_assets_100_a88_ring02_texture_name[7];
extern char shared_assets_100_a88_ring03_texture_name[7];
extern char shared_assets_100_a88_ring04_texture_name[7];
extern char shared_assets_100_a88_ring05_texture_name[7];
extern char shared_assets_100_a88_ring06_texture_name[7];
extern char shared_assets_100_a88_ring07_texture_name[7];
extern char shared_assets_100_a88_ring08_texture_name[7];
extern NJS_TEXNAME shared_assets_100_a88_texture_names_copy[8];
extern NJS_TEXLIST RingGroupTextures;

char shared_assets_100_a88_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char shared_assets_100_a88_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char shared_assets_100_a88_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char shared_assets_100_a88_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char shared_assets_100_a88_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char shared_assets_100_a88_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char shared_assets_100_a88_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char shared_assets_100_a88_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME shared_assets_100_a88_texture_names_copy[8] = {
#include "assets/stg37D/shared_assets_100_a88_texture_names_copy.inc"
    { shared_assets_100_a88_texture_names_copy_fields_0(shared_assets_100_a88_ring01_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_1(shared_assets_100_a88_ring02_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_2(shared_assets_100_a88_ring03_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_3(shared_assets_100_a88_ring04_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_4(shared_assets_100_a88_ring05_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_5(shared_assets_100_a88_ring06_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_6(shared_assets_100_a88_ring07_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_7(shared_assets_100_a88_ring08_texture_name) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg37D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(shared_assets_100_a88_texture_names_copy)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST RingGroupTextures;

s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1, &RingGroupTextures, 0, 8,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1, &RingGroupTextures, 0, 8,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0, NULL, NULL,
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

extern char RocketThrustTexture01Name[14];
extern char RocketThrustTexture02Name[14];
extern char RocketThrustTexture03Name[14];
extern char RocketThrustTexture04Name[14];
extern char RocketThrustTexture05Name[14];
extern char RocketThrustTexture06Name[14];
extern char RocketThrustTexture07Name[14];
extern char RocketThrustTexture08Name[14];
extern NJS_TEXNAME RocketThrustTextureNames[8];
extern NJS_TEXLIST RocketThrustTextureList;

char RocketThrustTexture01Name[14] __attribute__((aligned(4))) = "roketthrust01";

char RocketThrustTexture02Name[14] __attribute__((aligned(4))) = "roketthrust02";

char RocketThrustTexture03Name[14] __attribute__((aligned(4))) = "roketthrust03";

char RocketThrustTexture04Name[14] __attribute__((aligned(4))) = "roketthrust04";

char RocketThrustTexture05Name[14] __attribute__((aligned(4))) = "roketthrust05";

char RocketThrustTexture06Name[14] __attribute__((aligned(4))) = "roketthrust06";

char RocketThrustTexture07Name[14] __attribute__((aligned(4))) = "roketthrust07";

char RocketThrustTexture08Name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME RocketThrustTextureNames[8] = {
#include "assets/stg37D/RocketThrustTextureNames.inc"
    { RocketThrustTextureNames_fields_0(RocketThrustTexture01Name) },
    { RocketThrustTextureNames_fields_1(RocketThrustTexture02Name) },
    { RocketThrustTextureNames_fields_2(RocketThrustTexture03Name) },
    { RocketThrustTextureNames_fields_3(RocketThrustTexture04Name) },
    { RocketThrustTextureNames_fields_4(RocketThrustTexture05Name) },
    { RocketThrustTextureNames_fields_5(RocketThrustTexture06Name) },
    { RocketThrustTextureNames_fields_6(RocketThrustTexture07Name) },
    { RocketThrustTextureNames_fields_7(RocketThrustTexture08Name) },
};

NJS_TEXLIST RocketThrustTextureList = {
#include "assets/stg37D/RocketThrustTextureList.inc"
    RocketThrustTextureList_fields_0(RocketThrustTextureNames)
};

#include "include/chao/shared/al_particle_gc_local.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST RocketThrustTextureList;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &RocketThrustTextureList, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &RocketThrustTextureList, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};
