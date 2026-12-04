#include "assets/stg44D/flash_particle_and_burst_settings.inc"

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "OBJECT/particle_gc_phase_local.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

extern NJS_TEXLIST MadSpaceSceneTextureList_02;
extern s32 FlashParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FlashParticleStyle = {
    0x101u, &MadSpaceSceneTextureList_02, 0u, 8u,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, 0, 0, 0, 0
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

char mad_space_scene_itemp_10ring_texture_name[] = {
ASSET_mad_space_scene_itemp_10ring_texture_name
};
