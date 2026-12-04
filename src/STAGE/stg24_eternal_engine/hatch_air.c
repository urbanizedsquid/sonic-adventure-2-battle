/** Visible air streaming through an open Eternal Engine hatch. */
#include "assets/stg24D/sikake_37_textures.inc"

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

extern char eternal_engine_sikake_37_32_label_1[13];
extern NJS_TEXNAME eternal_engine_sikake_37_textures_texture_list_names[1];
extern NJS_TEXLIST eternal_engine_sikake_37_textures_texture_list;

char eternal_engine_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME eternal_engine_sikake_37_textures_texture_list_names[1] = {
#include "assets/stg24D/eternal_engine_sikake_37_textures_texture_list_names.inc"
    { eternal_engine_sikake_37_textures_texture_list_names_fields_0(eternal_engine_sikake_37_32_label_1) },
};

NJS_TEXLIST eternal_engine_sikake_37_textures_texture_list = {
#include "assets/stg24D/eternal_engine_sikake_37_textures_texture_list.inc"
    eternal_engine_sikake_37_textures_texture_list_fields_0(eternal_engine_sikake_37_textures_texture_list_names)
};

f32 eternalengine_hatch_air_float_value =
ASSET_lbl_24_data_24
;
f32 eternalengine_hatch_air_float_value_2 =
ASSET_lbl_24_data_28
;
f32 eternalengine_hatch_air_float_value_3 =
ASSET_lbl_24_data_2C
;
f32 eternal_engine_hatch_air_display_sorted_float_three_quarters = 0.75f;
f32 eternalengine_hatch_air_float_value_4 =
ASSET_lbl_24_data_34
;
f32 eternalengine_hatch_air_float_value_5 =
ASSET_lbl_24_data_38
;
u32 eternal_engine_sikake_37_textures_unsigned_words =
ASSET_eternal_engine_sikake_37_textures_unsigned_words
;

/* Air released by an Eternal Engine hatch. */
#include <MAIN/particle_rectangle_api.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>

typedef struct {
    NJS_POINT3 *points;
    u16 *timers;
    s32 count;
} HatchAirWork;
size_assert(HatchAirWork, 12);
extern NJS_TEXLIST eternal_engine_sikake_37_textures_texture_list;
extern f32 eternalengine_hatch_air_float_value;
extern f32 eternalengine_hatch_air_float_value_2;
extern f32 eternalengine_hatch_air_float_value_3;
extern f32 eternal_engine_hatch_air_display_sorted_float_three_quarters;
extern f32 eternalengine_hatch_air_float_value_4;
extern f32 eternalengine_hatch_air_float_value_5;
extern u32 eternal_engine_sikake_37_textures_unsigned_words;
extern char HatchAirExecTaskName[];

f32 logf(f32);
f32 powf(f32, f32);
int IsPointWithinViewDepth(NJS_POINT3 *, float, float);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void HatchAirExec(task *);
void HatchAirDisplaySorted(task *);
void HatchAirDestroy(task *);

#define HATCH_AIR(tp) ((HatchAirWork *)(tp)->mwp)
#define RANDOM_FRACTION() (0.000030517578125f * (f32)rand())
#define ANGLES_PER_DEGREE (65536.0f / 360.0f)

/* Hatch callers supply a positive speed. The shrinking cloud reaches its base radius after
 * log(base / distance) / log(decay) ticks. */
void InitHatchAirParticleMotion(NJS_POINT3 *point, u16 *timer, f32 speed, u8 mode)
{
    f32 distance = speed;
    f32 base;
    f32 spread;
    f32 ratio;
    f32 decay;
    f32 lifetime;

    base = eternalengine_hatch_air_float_value_4 * distance;
    if (mode & 2) {
        distance = base + distance * RANDOM_FRACTION();
    } else {
        spread = eternalengine_hatch_air_float_value_5;
        distance = base + distance * ((1.0f - spread) + spread * RANDOM_FRACTION());
    }
    point->x = 0.0f;
    point->y = 0.0f;
    point->z = distance;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, (Angle)(ANGLES_PER_DEGREE * (80.0f * RANDOM_FRACTION() - 40.0f)));
    njRotateY(NULL, (Angle)(ANGLES_PER_DEGREE * (90.0f * RANDOM_FRACTION() - 45.0f)));
    njCalcPoint(NULL, point, point);
    njPopMatrix(1);

    decay = logf(eternalengine_hatch_air_float_value);
    ratio = base / distance;
    lifetime = logf(ratio) / decay;
    if (lifetime > 65000.0f)
        lifetime = 65000.0f;
    if (lifetime < 1.0f)
        lifetime = 1.0f;
    *timer = (u16)lifetime;
    if (mode & 1) {
        point->x *= ratio;
        point->y *= ratio;
        point->z *= ratio;
    }
}

task *CreateHatchAir(const NJS_POINT3 *position, const Angle3 *angle, f32 speed, u32 count, u8 mode,
                     f32 size, task *parent)
{
    task *tp;
    s32 i;

    if (parent)
        tp = CreateChildTask(IM_TWK, HatchAirExec, parent);
    else
        tp = CreateElementalTask(IM_TWK, LEV_3, HatchAirExec, HatchAirExecTaskName);
    if (tp) {
        tp->twp->pos = *position;
        tp->twp->ang = *angle;
        if (!parent && CheckRangeOut(tp))
            return NULL;

        tp->mwp = syCalloc(1, sizeof(HatchAirWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        HATCH_AIR(tp)->points = syCalloc(count, sizeof(NJS_POINT3));
        HATCH_AIR(tp)->timers = syCalloc(count, sizeof(u16));
        if (!HATCH_AIR(tp)->points || !HATCH_AIR(tp)->timers) {
            syFree(HATCH_AIR(tp)->points);
            syFree(HATCH_AIR(tp)->timers);
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_sort = HatchAirDisplaySorted;
        tp->exec = HatchAirExec;
        tp->dest = HatchAirDestroy;
        tp->fwp_float = speed;
        tp->awp_value = size;
        HATCH_AIR(tp)->count = count;
        if (mode)
            mode = 1;
        tp->twp->mode = mode;
        for (i = 0; i < (s32)count; ++i)
            InitHatchAirParticleMotion(&HATCH_AIR(tp)->points[i], &HATCH_AIR(tp)->timers[i], speed, mode | 2);
        return tp;
    }
    return NULL;
}

/** Advects and recycles loose particles so the open hatch keeps venting continuously. */
void HatchAirExec(task *tp)
{
    s32 i;
    s32 count;
    u16 *timer;
    HatchAirWork *work;
    taskwk *tw = tp->twp;

    if (tw->btimer <= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, (Angle)(ANGLES_PER_DEGREE * eternalengine_hatch_air_float_value_3));
        njScale(NULL, eternalengine_hatch_air_float_value_2, eternalengine_hatch_air_float_value_2, eternalengine_hatch_air_float_value);
        work = HATCH_AIR(tp);
        njCalcPoints(NULL, work->points, work->points, work->count);
        njPopMatrix(1);
        work = HATCH_AIR(tp);
        count = work->count;
        timer = work->timers;
        for (i = 0; i < count; ++i, ++timer) {
            if ((*timer)-- == 0)
                InitHatchAirParticleMotion(&HATCH_AIR(tp)->points[i], timer, tp->fwp_float, tp->twp->mode);
        }
    }
}

void HatchAirDisplaySorted(task *tp)
{
    u32 i;
    u32 color;
    f32 size;
    taskwk *tw;

    tw = tp->twp;

    if (!IsPointWithinViewDepth(&tw->pos, 100.0f, 300.0f)) {
        ++tw->btimer;
        return;
    }
    tw->btimer = 0;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(NULL, &tw->pos);
    njRotateEx(&tw->ang, 0);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&eternal_engine_sikake_37_textures_texture_list);
    njSetTextureNum(0);
    for (i = 0; i < eternal_engine_sikake_37_textures_unsigned_words; ++i) {
        if ((s32)i > 0) {
            njRotateZ(NULL, (Angle)(ANGLES_PER_DEGREE * eternalengine_hatch_air_float_value_3));
            njScale(NULL, eternalengine_hatch_air_float_value_2, eternalengine_hatch_air_float_value_2, eternalengine_hatch_air_float_value);
        }
        size = tp->awp_value * powf(eternal_engine_hatch_air_display_sorted_float_three_quarters, (f32)(eternal_engine_sikake_37_textures_unsigned_words - i - 1));
        color = 255u - ((eternal_engine_sikake_37_textures_unsigned_words - i - 1) << 5);
        color = 0xFF000000u + (color << 16) + (color << 8) + color;
        late_BeginParticleQuads(1);
        late_DrawParticleList(HATCH_AIR(tp)->points, HATCH_AIR(tp)->count, 0.0f, size, size, color, 0);
        late_EndParticleQuads();
    }
    njPopMatrix(1);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void HatchAirDestroy(task *tp)
{
    syFree(HATCH_AIR(tp)->points);
    syFree(HATCH_AIR(tp)->timers);
    tp->fwp = NULL;
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

char HatchAirExecTaskName[13] __attribute__((aligned(4))) = "HatchAirExec";
