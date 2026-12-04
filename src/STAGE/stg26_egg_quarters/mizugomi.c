/** Underwater specks drift around the player and respawn at the edges of the visible field. */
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

extern char egg_quarters_miu32_mi001_label_1[12];
extern NJS_TEXNAME egg_quarters_miu_texture_texture_names[1];
extern NJS_TEXNAME egg_quarters_miu_texture_texture_names[1];
extern NJS_TEXLIST MizugomiTextures;

char egg_quarters_miu32_mi001_label_1[12] __attribute__((aligned(4))) = "miu32_mi001";

NJS_TEXNAME egg_quarters_miu_texture_texture_names[1] = {
#include "assets/stg26D/egg_quarters_miu_texture_texture_names.inc"
    { egg_quarters_miu_texture_texture_names_fields_0(egg_quarters_miu32_mi001_label_1) },
};

NJS_TEXLIST MizugomiTextures = {
#include "assets/stg26D/MizugomiTextures.inc"
    MizugomiTextures_fields_0(egg_quarters_miu_texture_texture_names)
};

#include "assets/stg26D/mizugomi.inc"

/* Mizugomi particle groups follow the primary player/camera center. */
/* stg25D and stg59D compile this file with -O0. */

#include <common/mizugomi.h>
#include <stdlib.h>

void MizugomiGetCenter(NJS_POINT3 *position)
{
    if (pCameraLocations[0]) {
        position->x = 0.5f * (playertwp[0]->pos.x + pCameraLocations[0]->pos.x);
        position->y = 0.5f * (playertwp[0]->pos.y + pCameraLocations[0]->pos.y);
        position->z = 0.5f * (playertwp[0]->pos.z + pCameraLocations[0]->pos.z);
    } else *position = playertwp[0]->pos;
}

f32 MizugomiEvaluateWaves(const MizugomiHarmonic *harmonic, int count, u32 phase)
{
    f32 value = 0.0f;
    phase &= 0xFFFF;
    while (count--) {
        value += harmonic->amplitude * njSin((Angle)((u32)harmonic->frequency * phase));
        ++harmonic;
    }
    return value;
}

void MizugomiRandomPoint(NJS_POINT3 *point, f32 radius, u8 edge)
{
    if (edge) {
        point->x = 0.0f;
        point->y = radius - 5.0f * (0.000030517578125f * (f32)rand());
        point->z = 0.0f;
    } else {
        point->x = 0.0f;
        point->y = radius * (0.000030517578125f * (f32)rand());
        point->z = 0.0f;
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, (Angle)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand()))));
    njRotateX(NULL, (Angle)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand()))));
    njCalcPoint(NULL, point, point);
    njPopMatrix(1);
}

task *MizugomiCreate(int player, int count, task **owner)
{
    task *tp;
    taskwk *work;
    int i;
    if (!playertwp[player]) return NULL;
    tp = CreateElementalTask(2, LEV_1, MizugomiExec, MizugomiName);
    if (tp) {
        work = tp->twp;
        MizugomiGetCenter(&tp->twp->pos);
        work->btimer = (u8)player;
        tp->mwp = (struct motionwk *)syCalloc(1, sizeof(MizugomiStorage));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiWork *)tp->mwp)->points = syCalloc((u32)count, sizeof(NJS_VECTOR));
        if (!((MizugomiWork *)tp->mwp)->points) {
            syFree(((MizugomiWork *)tp->mwp)->points);
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_dely = MizugomiDisplay;
        tp->exec = MizugomiExec;
        tp->dest = MizugomiDestroy;
        ((MizugomiWork *)tp->mwp)->count = count;
        for (i = 0; i < count; ++i)
            MizugomiRandomPoint(&((MizugomiWork *)tp->mwp)->points[i], MizugomiRadius, 0);
        ((MizugomiWork *)tp->mwp)->owner = owner;
        if (owner) *owner = tp;
        return tp;
    }
    return NULL;
}

void MizugomiExec(task *tp)
{
    taskwk *work;
    NJS_POINT3 center;
    f32 distanceSquared;
    NJS_VECTOR offset;
    f32 dx;
    f32 dy;
    f32 dz;
    int i;
    int count;
    NJS_VECTOR *point;
    Angle angle;

    work = tp->twp;
    if (!playertwp[work->btimer]) { DestroyTask(tp); return; }
    MizugomiGetCenter(&center);
    dx = -center.x + work->pos.x;
    dy = -center.y + work->pos.y;
    dz = -center.z + work->pos.z;
    work->pos = center;
    if (tp->twp->mode == 0) {
        angle = (Angle)((f32)sa2GameState.stageFrameCount * MizugomiRotationRate);
        offset.x = 0.0f;
        offset.y = fabsf(MizugomiEvaluateWaves(MizugomiWaves, 3, sa2GameState.stageFrameCount));
        offset.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateX(NULL, (Angle)((u32)angle * 2));
        njRotateZ(NULL, angle);
        njCalcVector(NULL, &offset, &offset);
        njPopMatrix(1);
        dx += offset.x;
        dy += 0.5f * offset.y;
        dz += offset.z;
        count = ((MizugomiWork *)tp->mwp)->count;
        point = ((MizugomiWork *)tp->mwp)->points;
        for (i = 0; i < count; ++i, ++point) {
            f32 x = point->x;
            f32 y = point->y;
            f32 z = point->z;
            x += dx; y += dy; z += dz;
            distanceSquared = z * z + (x * x + y * y);
            if (distanceSquared > MizugomiRadius * MizugomiRadius)
                MizugomiRandomPoint(point, MizugomiRadius - 0.000030517578125f * (f32)rand(), 1);
            else { point->x = x; point->y = y; point->z = z; }
        }
    }
}

void MizugomiDisplay(task *tp)
{
    if (!tp->twp->mode) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateV(NULL, &tp->twp->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&MizugomiTextures);
        njPointDriverBegin(0, MizugomiColor, 1);
        njPointDriverDraw(((MizugomiWork *)tp->mwp)->points,
                    ((MizugomiWork *)tp->mwp)->count,
                          MizugomiPointSize, MizugomiPointSize);
        njPointDriverEnd();
        njPopMatrix(1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void MizugomiDestroy(task *tp)
#define MIZUGOMI_DESTROY_OWNER ((MizugomiWork *)tp->mwp)->owner
#define MIZUGOMI_DESTROY_POINTS ((MizugomiWork *)tp->mwp)->points
{
    if (MIZUGOMI_DESTROY_OWNER && *MIZUGOMI_DESTROY_OWNER == tp)
        *MIZUGOMI_DESTROY_OWNER = NULL;
    syFree(MIZUGOMI_DESTROY_POINTS);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MIZUGOMI_DESTROY_POINTS
#undef MIZUGOMI_DESTROY_OWNER



#include "common/mizugomi.h"

f32 MizugomiRadius =
ASSET_MizugomiRadius
;
f32 MizugomiPointSize =
ASSET_MizugomiPointSize
;

MizugomiHarmonic MizugomiWaves[3] = {
ASSET_MizugomiWaves
};

f32 MizugomiRotationRate =
ASSET_MizugomiRotationRate
;

char MizugomiName[13] __attribute__((aligned(4))) = "MizugomiExec";
u32 MizugomiColor =
ASSET_MizugomiColor
;
