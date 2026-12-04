#ifndef COMMON_GATE_CONTROLLER_H
#define COMMON_GATE_CONTROLLER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <common/phase_particle_api.h>
#include <MAIN/player_common_local.h>
#include <set.h>

#include <stdlib.h>
#include <stddef.h>

typedef struct GateMotion {
    f32 offset;
    f32 velocity;
    NJS_POINT3 *referencePosition;
} GateMotion;
size_assert(GateMotion, 12);
static_assert(offsetof(GateMotion, offset) == 0);
static_assert(offsetof(GateMotion, velocity) == 4);
static_assert(offsetof(GateMotion, referencePosition) == 8);
#define GATE_MOTION(tp) ((GateMotion *)(tp)->mwp)

extern NJS_CNK_OBJECT GateObject;
extern NJS_TEXLIST GateTextures;
extern CCL_INFO GateCollision[5];
extern s32 GateStarted;
void GateUpdate(task *tp);
void *RegisterStageMessagePoint(s32 value, NJS_POINT3 **destination);
void *UnregisterStageMessagePoint(NJS_POINT3 **destination);
void AddScore(s32 amount);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void GateFragment(NJS_POINT3 *, NJS_ANGLE3 *, f32, NJS_VECTOR *, NJS_ANGLE3 *, void *, NJS_TEXLIST *, u32);
#endif
