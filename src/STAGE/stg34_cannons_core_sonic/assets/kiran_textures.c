#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

char cannons_core_sonic_kiran_textures_kiran01_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran01";

char cannons_core_sonic_kiran_textures_kiran02_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran02";

char cannons_core_sonic_kiran_textures_kiran03_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran03";

char cannons_core_sonic_kiran_textures_kiran04_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran04";

extern char cannons_core_sonic_kiran_textures_kiran01_texture_name[8];
extern char cannons_core_sonic_kiran_textures_kiran02_texture_name[8];
extern char cannons_core_sonic_kiran_textures_kiran03_texture_name[8];
extern char cannons_core_sonic_kiran_textures_kiran04_texture_name[8];
extern NJS_TEXNAME cannons_core_sonic_kiran_textures_texture_names[4];
extern NJS_TEXLIST cannons_core_sonic_kiran_textures_texture_list;

NJS_TEXNAME cannons_core_sonic_kiran_textures_texture_names[4] = {
#include "assets/stg34D/cannons_core_sonic_kiran_textures_texture_names.inc"
    { cannons_core_sonic_kiran_textures_texture_names_fields_0(cannons_core_sonic_kiran_textures_kiran01_texture_name) },
    { cannons_core_sonic_kiran_textures_texture_names_fields_1(cannons_core_sonic_kiran_textures_kiran02_texture_name) },
    { cannons_core_sonic_kiran_textures_texture_names_fields_2(cannons_core_sonic_kiran_textures_kiran03_texture_name) },
    { cannons_core_sonic_kiran_textures_texture_names_fields_3(cannons_core_sonic_kiran_textures_kiran04_texture_name) },
};

NJS_TEXLIST cannons_core_sonic_kiran_textures_texture_list = {
#include "assets/stg34D/cannons_core_sonic_kiran_textures_texture_list.inc"
    cannons_core_sonic_kiran_textures_texture_list_fields_0(cannons_core_sonic_kiran_textures_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &cannons_core_sonic_kiran_textures_texture_list, 0, 4, 0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

#include "assets/stg34D/lens_flare_textures.inc"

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

extern char shared_lens_flare_texture_name_lens01[7];
extern char shared_lens_flare_texture_name_lens02[7];
extern char shared_lens_flare_texture_name_lens03[7];
extern char shared_lens_flare_texture_name_lens04[7];
extern char shared_lens_flare_texture_name_lens05[7];
extern char shared_lens_flare_texture_name_lens06[7];
extern char shared_lens_flare_texture_name_lens07[7];
extern char shared_lens_flare_texture_name_panlight[9];
extern NJS_TEXNAME shared_lens_flare_texture_name_table[8];
extern NJS_TEXLIST gLensTextureList;

char shared_lens_flare_texture_name_lens01[7] __attribute__((aligned(4))) = "lens01";

char shared_lens_flare_texture_name_lens02[7] __attribute__((aligned(4))) = "lens02";

char shared_lens_flare_texture_name_lens03[7] __attribute__((aligned(4))) = "lens03";

char shared_lens_flare_texture_name_lens04[7] __attribute__((aligned(4))) = "lens04";

char shared_lens_flare_texture_name_lens05[7] __attribute__((aligned(4))) = "lens05";

char shared_lens_flare_texture_name_lens06[7] __attribute__((aligned(4))) = "lens06";

char shared_lens_flare_texture_name_lens07[7] __attribute__((aligned(4))) = "lens07";

char shared_lens_flare_texture_name_panlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME shared_lens_flare_texture_name_table[8] = {
#include "assets/stg34D/shared_lens_flare_textures_texture_names_copy_1.inc"
    { shared_lens_flare_textures_texture_names_copy_1_fields_0(shared_lens_flare_texture_name_lens01) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_1(shared_lens_flare_texture_name_lens02) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_2(shared_lens_flare_texture_name_lens03) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_3(shared_lens_flare_texture_name_lens04) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_4(shared_lens_flare_texture_name_lens05) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_5(shared_lens_flare_texture_name_lens06) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_6(shared_lens_flare_texture_name_lens07) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_7(shared_lens_flare_texture_name_panlight) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg34D/gLensTextureList.inc"
    gLensTextureList_fields_0(shared_lens_flare_texture_name_table)
};


#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/phase_particle/gc/particle_gc_phase_local.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "samt/ninja/njdraw.h"

#include "samt/sonic/task.h"

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);

extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST shared_dust_texture_list;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXANIM cannons_core_sonic_lens_flare_textures_texture_animation_values[8] = {
ASSET_cannons_core_sonic_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg34D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, cannons_core_sonic_lens_flare_textures_texture_animation_values)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 cannons_core_sonic_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_34_data_157FB8
};

f32 cannons_core_sonic_ring_seed_drag =
ASSET_lbl_34_data_157FC0
;

f32 cannons_core_sonic_ring_seed_bounce =
ASSET_lbl_34_data_157FC4
;

f32 cannons_core_sonic_ring_seed_gravity =
ASSET_lbl_34_data_157FC8
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL cannons_core_sonic_lens_flare_textures_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xb0080810u,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &shared_dust_texture_list, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &cannons_core_sonic_lens_flare_textures_gc_float_phase_initial, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &shared_dust_texture_list, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &cannons_core_sonic_lens_flare_textures_gc_float_phase_initial, 0x0u, NULL, NULL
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
#include <OBJECT/particle_gc_phase_records.h>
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
#include "assets/Boss_Last2D/shared_assets_100_a88_texture_names_copy.inc"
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
#include "assets/Boss_Last2D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(shared_assets_100_a88_texture_names_copy)
};


#include "include/chao/shared/al_particle_gc_local.h"

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST RingGroupTextures;

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1, &RingGroupTextures, 0, 8, 0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};
AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1, &RingGroupTextures, 0, 8, 0.4f, 0.97f, -0.0015f, 0.005f,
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
#include "assets/stg04D/RocketThrustTextureNames.inc"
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
#include "assets/stg04D/RocketThrustTextureList.inc"
    RocketThrustTextureList_fields_0(RocketThrustTextureNames)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &RocketThrustTextureList, 0, 8, 0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};
AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &RocketThrustTextureList, 0, 8, 0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};
