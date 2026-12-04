#ifndef ETERNAL_ENGINE_2P_LENS_FLARE_H
#define ETERNAL_ENGINE_2P_LENS_FLARE_H

#include <STAGE/eternal_engine_2p/platform.h>

#ifndef COMMON_LENS_FLARE_H
#define COMMON_LENS_FLARE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

#endif

#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/camera.h>

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} LensFlareDefinition;
size_assert(LensFlareDefinition, 24);
static_assert(OFFSET_OF(LensFlareDefinition, alpha) == 16);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_SPRITE, 32);
static_assert(OFFSET_OF(NJS_SPRITE, sx) == 12);
static_assert(OFFSET_OF(NJS_SPRITE, tlist) == 24);
static_assert(OFFSET_OF(NJS_SPRITE, tanim) == 28);
size_assert(NJS_TEXANIM, 20);
size_assert(camposwk, 64);
static_assert(OFFSET_OF(camposwk, pos) == 0);
static_assert(OFFSET_OF(camposwk, ang) == 12);
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
extern s32 activeCameraViewCount;
extern NJS_TEXLIST eternal_engine_2p_flare_particles_and_collision_texture_list;
extern NJS_SPRITE eternal_engine_2p_flare_particles_and_collision_njs_sprite;
extern LensFlareDefinition EternalEngine2pGLensFlareDefinitions[];
extern void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);

#endif
