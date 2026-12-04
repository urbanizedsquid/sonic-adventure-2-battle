#if defined(RING_TEXTURES_VARIANT_STG22_CRAZY_GADGET)
#define shared_ring_textures_ring01_texture_name crazy_gadget_ring01_label_2
#define shared_ring_textures_ring02_texture_name crazy_gadget_ring02_label_2
#define shared_ring_textures_ring03_texture_name crazy_gadget_ring03_label_2
#define shared_ring_textures_ring04_texture_name crazy_gadget_ring04_label_2
#define shared_ring_textures_ring05_texture_name crazy_gadget_ring05_label_2
#define shared_ring_textures_ring06_texture_name crazy_gadget_ring06_label_2
#define shared_ring_textures_ring07_texture_name crazy_gadget_ring07_label_2
#define shared_ring_textures_ring08_texture_name crazy_gadget_ring08_label_2
#define shared_ring_textures_texture_names crazy_gadget_shared_ring_textures_texture_names
#define shared_ring_textures_texture_lists RingGroupTextures
#endif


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

extern char shared_ring_textures_ring01_texture_name[7];
extern char shared_ring_textures_ring02_texture_name[7];
extern char shared_ring_textures_ring03_texture_name[7];
extern char shared_ring_textures_ring04_texture_name[7];
extern char shared_ring_textures_ring05_texture_name[7];
extern char shared_ring_textures_ring06_texture_name[7];
extern char shared_ring_textures_ring07_texture_name[7];
extern char shared_ring_textures_ring08_texture_name[7];
extern NJS_TEXNAME shared_ring_textures_texture_names[8];
extern NJS_TEXLIST shared_ring_textures_texture_lists;

char shared_ring_textures_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char shared_ring_textures_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char shared_ring_textures_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char shared_ring_textures_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char shared_ring_textures_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char shared_ring_textures_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char shared_ring_textures_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char shared_ring_textures_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME shared_ring_textures_texture_names[8] = {
#include "assets/Boss_GolemD/shared_ring_textures_texture_names.inc"
    { shared_ring_textures_texture_names_fields_0(shared_ring_textures_ring01_texture_name) },
    { shared_ring_textures_texture_names_fields_1(shared_ring_textures_ring02_texture_name) },
    { shared_ring_textures_texture_names_fields_2(shared_ring_textures_ring03_texture_name) },
    { shared_ring_textures_texture_names_fields_3(shared_ring_textures_ring04_texture_name) },
    { shared_ring_textures_texture_names_fields_4(shared_ring_textures_ring05_texture_name) },
    { shared_ring_textures_texture_names_fields_5(shared_ring_textures_ring06_texture_name) },
    { shared_ring_textures_texture_names_fields_6(shared_ring_textures_ring07_texture_name) },
    { shared_ring_textures_texture_names_fields_7(shared_ring_textures_ring08_texture_name) },
};

NJS_TEXLIST shared_ring_textures_texture_lists = {
#include "assets/Boss_GolemD/shared_ring_textures_texture_lists.inc"
    shared_ring_textures_texture_lists_fields_0(shared_ring_textures_texture_names)
};

#if defined(RING_TEXTURES_VARIANT_STG22_CRAZY_GADGET)
#include <include/chao/shared/al_particle_gc_local.h>

s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST RingGroupTextures;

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

#include "src/STAGE/stg22_crazy_gadget/assets/drift_particle_rocket_thrust_textures.inc"
#include <include/chao/shared/al_particle_gc_local.h>

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST crazy_gadget_rocket_thrust_textures_texture_lists;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &crazy_gadget_rocket_thrust_textures_texture_lists, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &crazy_gadget_rocket_thrust_textures_texture_lists, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};
#endif
