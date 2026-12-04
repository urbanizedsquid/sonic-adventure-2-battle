#ifndef COMMON_LEGACY_DEBRIS_H
#define COMMON_LEGACY_DEBRIS_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/particle_emitters_local.h>
#ifdef LEGACY_DEBRIS_STAGE39
#include <include/STAGE/stg39_mission_street_2p/particle_emit_private.h>
#define LEGACY_DEBRIS_TRAIL_EMIT CreateVerticalGravitySmokeParticle
#else
#include <common/phase_particle.h>
#define LEGACY_DEBRIS_TRAIL_EMIT CreateVerticalGravitySmokeParticle
#endif

#ifdef LEGACY_DEBRIS_GINJA_MODEL
#include <samt/ninja/gjmodel.h>
void ds_DrawModelClip(GJS_MODEL *);
#endif

/* Security Hall also retains the Ginja model for the opaque draw. */
typedef struct LegacyDebrisFragment {
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    Angle3 angle;
    NJS_VECTOR spin;
    NJS_TEXLIST *texture;
    NJS_CNK_MODEL *model;
#ifdef LEGACY_DEBRIS_GINJA_MODEL
    GJS_MODEL *gcModel;
#endif
    f32 floor;
    s16 life;
    s16 flags;
    f32 alpha;
    struct LegacyDebrisFragment *next;
} LegacyDebrisFragment;
static_assert(OFFSET_OF(LegacyDebrisFragment, angle) == 0x18);
static_assert(OFFSET_OF(LegacyDebrisFragment, spin) == 0x24);
static_assert(OFFSET_OF(LegacyDebrisFragment, model) == 0x34);
#ifdef LEGACY_DEBRIS_GINJA_MODEL
size_assert(LegacyDebrisFragment, 0x4C);
static_assert(OFFSET_OF(LegacyDebrisFragment, gcModel) == 0x38);
static_assert(OFFSET_OF(LegacyDebrisFragment, floor) == 0x3C);
static_assert(OFFSET_OF(LegacyDebrisFragment, alpha) == 0x44);
static_assert(OFFSET_OF(LegacyDebrisFragment, next) == 0x48);
#else
size_assert(LegacyDebrisFragment, 0x48);
static_assert(OFFSET_OF(LegacyDebrisFragment, floor) == 0x38);
static_assert(OFFSET_OF(LegacyDebrisFragment, alpha) == 0x40);
static_assert(OFFSET_OF(LegacyDebrisFragment, next) == 0x44);
#endif
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(OFFSET_OF(NJS_CNK_MODEL, r) == 0x14);
extern LegacyDebrisFragment *shared_legacy_debris_word_state_bank;
/* Drag, rebound, gravity, wind probability, and wind strength. */
extern f32 shared_legacy_debris_and_light_suffix_float_values_1;
extern f32 shared_legacy_debris_and_light_suffix_float_values_2;
extern f32 shared_legacy_debris_and_light_suffix_float_values_3;
extern f32 shared_legacy_debris_and_light_suffix_float_values_4;
extern f32 shared_legacy_debris_and_light_suffix_float_values_5;
extern task *LegacyDebrisTask;
extern char LegacyDebrisName[];
extern s32 LegacyBaseLife;
extern s32 LegacyLifeRange;
void DestroyLegacyDebris(task *);
void DrawLegacyDebris(task *);
void EfMsPaper3DExec(task *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
#include <MAIN/constant_material_api.h>
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
f32 fabsf(f32);
#endif
