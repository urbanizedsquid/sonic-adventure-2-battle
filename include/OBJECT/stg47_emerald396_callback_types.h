#ifndef STG47_EMERALD396_CALLBACK_TYPES_H
#define STG47_EMERALD396_CALLBACK_TYPES_H
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njchunk.h"
/* Real SDK aliases keep the existing local spelling; no private task layout. */
typedef task Task;
typedef taskwk Work;
typedef NJS_POINT3 Vector;
typedef NJS_POINT3 Vec3;
typedef Angle3 Angles;
/* Exact style contract from the selected emerald_runtime11184.c. */
typedef struct {
    s32 flags;
    NJS_CNK_MODEL *models[3];
    u32 overlayEnabled[3];
    NJS_TEXLIST *textures[3];
    s32 angularVelocity;
    f32 bobAmplitude;
    s32 bobSpeed;
} GC_EMERALD_STYLE;
#endif
