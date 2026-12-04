/** A drifting particle field that follows each player's view through Green Forest. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char green_forest_miu32_gf002_label_1[12];
extern NJS_TEXNAME green_forest_miu_gf_texture_texture_list_names[1];
extern NJS_TEXLIST green_forest_miu_gf_texture_texture_list;

char green_forest_miu32_gf002_label_1[12] __attribute__((aligned(4))) = "miu32_gf002";

NJS_TEXNAME green_forest_miu_gf_texture_texture_list_names[1] = {
#include "assets/stg03D/green_forest_miu_gf_texture_texture_list_names.inc"
    { green_forest_miu_gf_texture_texture_list_names_fields_0(green_forest_miu32_gf002_label_1) },
};

NJS_TEXLIST green_forest_miu_gf_texture_texture_list = {
#include "assets/stg03D/green_forest_miu_gf_texture_texture_list.inc"
    green_forest_miu_gf_texture_texture_list_fields_0(green_forest_miu_gf_texture_texture_list_names)
};

#include "assets/stg03D/hosi.inc"

#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <MAIN/late_particle_draw_local.h>
#include <common/harmonic_term_gc.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/player.h>
#include <stdlib.h>

void GetHosiFieldCenter(NJS_POINT3 *position, s32 player)
{
    if (pCameraLocations[player] != NULL) {
        position->x = 0.5f * (playertwp[player]->pos.x + pCameraLocations[player]->pos.x);
        position->y = 0.5f * (playertwp[player]->pos.y + pCameraLocations[player]->pos.y);
        position->z = 0.5f * (playertwp[player]->pos.z + pCameraLocations[player]->pos.z);
    } else {
        *position = playertwp[player]->pos;
    }
}

f32 SumStageHarmonics(HarmonicTerm *terms, int count, u32 phase)
{
    f32 sum = 0.0f;

    while (count--) {
        sum += terms->amplitude * njSin(terms->frequency * (u16)phase);
        ++terms;
    }
    return sum;
}

/* Sample either a rotated vertical point or a uniformly bounded sphere point. */

void GetRandomHosiOffset(NJS_POINT3 *point, f32 radius, u8 mode)
{
    if (mode) {
        point->x = 0.0f;
        point->y = radius - 30.0f * ((1.0f / 32768.0f) * rand());
        point->z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, (s32)((65536.0f / 360.0f) * (360.0f * ((1.0f / 32768.0f) * rand()))));
        njRotateX(NULL, (s32)((65536.0f / 360.0f) * (360.0f * ((1.0f / 32768.0f) * rand()))));
        njCalcPoint(NULL, point, point);
        njPopMatrix(1);
    } else {
        do {
            point->x = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
            point->y = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
            point->z = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
        } while (njScalor(point) > radius);
    }
}

f32 fabsf(f32);

typedef struct {
    NJS_POINT3 *points;
    s32 pointsPerLayer;
    task **owner;
} StarWork;
size_assert(StarWork, 0xC);

extern NJS_TEXLIST green_forest_miu_gf_texture_texture_list;

f32 green_forest_hosi_field_radius =
ASSET_lbl_3_data_106A0
;
f32 green_forest_hosi_base_particle_size =
ASSET_lbl_3_data_106A4
;
f32 green_forest_hosi_particle_size_per_layer =
ASSET_lbl_3_data_106A8
;
HarmonicTerm green_forest_hosi_harmonic_term_records[3] = {
ASSET_green_forest_hosi_harmonic_term_records
};
s32 green_forest_hosi_signed_words_1 =
ASSET_green_forest_hosi_signed_words_1
;
char green_forest_hosi_exec_text[] = {
ASSET_green_forest_hosi_exec_text
};
f32 green_forest_hosi_vertical_drift =
ASSET_lbl_3_data_106D4
;
f32 green_forest_hosi_vertical_drift_per_layer =
ASSET_lbl_3_data_106D8
;
u32 green_forest_hosi_unsigned_words =
ASSET_green_forest_hosi_unsigned_words
;
f32 green_forest_hosi_billboard_pulse_amplitude =
ASSET_lbl_3_data_106E0
;
s32 green_forest_hosi_signed_words_2 =
ASSET_green_forest_hosi_signed_words_2
;

void HosiExec(task *);
void HosiDispDely(task *);
void MizugomiDestroy(task *);

task *CreateHosiTask(s32 player, s32 count, task **owner)
{
    task *tp;
    taskwk *work;
    s32 total;
    s32 i;
    if (!playertwp[player])
        return NULL;
    tp = CreateElementalTask(IM_TWK, LEV_1, HosiExec, green_forest_hosi_exec_text);
    if (tp) {
        work = tp->twp;
        GetHosiFieldCenter(&work->pos, player);
        work->btimer = player;
        tp->mwp = syCalloc(1, sizeof(StarWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        count /= 10;
        total = count * 10;
        ((StarWork *)tp->mwp)->points = syCalloc(total, sizeof(NJS_POINT3));
        if (!((StarWork *)tp->mwp)->points) {
            syFree(((StarWork *)tp->mwp)->points);
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_dely = HosiDispDely;
        tp->exec = HosiExec;
        tp->dest = MizugomiDestroy;
        ((StarWork *)tp->mwp)->pointsPerLayer = count;
        for (i = 0; i < total; ++i)
            GetRandomHosiOffset(&((StarWork *)tp->mwp)->points[i], green_forest_hosi_field_radius, 0);
        ((StarWork *)tp->mwp)->owner = owner;
        if (owner)
            *owner = tp;
        return tp;
    }
    return NULL;
}

/** Keeps the particle layers around the player by recycling samples that leave the field. */
void HosiExec(task *tp)
{
    f32 x;
    f32 y;
    f32 z;
    NJS_POINT3 center;
    NJS_VECTOR delta;
    StarWork *stars;
    s32 layer;
    f32 oldY;
    s32 count;
    s32 i;
    NJS_POINT3 *point;
    taskwk *work = tp->twp;
    u8 player = work->btimer;
    if (!playertwp[player]) {
        DestroyTask(tp);
        return;
    }
    GetHosiFieldCenter(&center, player);
    if (!sa2GameState.timeStopMask) {
        delta.x = -center.x + work->pos.x;
        delta.y = green_forest_hosi_vertical_drift + (-center.y + work->pos.y);
        delta.z = -center.z + work->pos.z;
    } else {
        delta.x = -center.x + work->pos.x;
        delta.y = -center.y + work->pos.y;
        delta.z = -center.z + work->pos.z;
    }
    work->pos = center;
    if (tp->twp->mode == 0 && !(njScalor(&delta) > 100.0f)) {
        stars = (StarWork *)tp->mwp;
        count = stars->pointsPerLayer;
        point = stars->points;
        for (layer = 0; layer < 10; ++layer) {
            NJS_VECTOR wave;
            f32 dx;
            f32 dy;
            f32 dz;
            u32 phase = sa2GameState.stageFrameCount + layer * 160;
            u32 angle = phase * green_forest_hosi_signed_words_1;

            wave.x = 0.0f;
            wave.y = fabsf(SumStageHarmonics(green_forest_hosi_harmonic_term_records, 3, phase));
            wave.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateX(NULL, (Angle)(angle * 2));
            njRotateZ(NULL, (Angle)angle);
            njCalcVector(NULL, &wave, &wave);
            njPopMatrix(1);

            if (sa2GameState.timeStopMask) {
                dx = delta.x;
                dy = delta.y;
                dz = delta.z;
            } else {
                dx = wave.x + delta.x;
                dy = green_forest_hosi_vertical_drift_per_layer * layer + (delta.y + fabsf(0.3f * wave.y));
                dz = wave.z + delta.z;
            }
            for (i = 0; i < count; ++i, ++point) {
                oldY = point->y;
                x = point->x;
                y = oldY;
                z = point->z;

                x += dx;
                y += dy;
                z += dz;
                if (z * z + (x * x + y * y) > green_forest_hosi_field_radius * green_forest_hosi_field_radius) {
                    point->x = -point->x + dx;
                    point->y = -point->y + dy;
                    point->z = -point->z + dz;
                } else {
                    point->x = x;
                    point->y = y;
                    point->z = z;
                }
            }
        }
    }
}

void HosiDispDely(task *tp)
{
    taskwk *work = tp->twp;
    s32 layer;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    if (work->mode == 0 && CurrentCameraNumber == work->btimer) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateV(NULL, &tp->twp->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&green_forest_miu_gf_texture_texture_list);
        njSetTextureNum(0);
        late_BeginParticleQuads(1);
        for (layer = 0; layer < 10; ++layer) {
            f32 size;
            f32 pulse;
            StarWork *stars;
            s32 count;
            pulse =
                green_forest_hosi_billboard_pulse_amplitude * njSin(green_forest_hosi_signed_words_2 * (sa2GameState.stageFrameCount + layer * 60));
            size = green_forest_hosi_base_particle_size + green_forest_hosi_particle_size_per_layer * layer;
            stars = (StarWork *)tp->mwp;
            count = stars->pointsPerLayer;
            late_DrawParticleList(&stars->points[layer * count], count, 0.0f,
                                  (1.0f - pulse) * size, (1.0f + pulse) * size, green_forest_hosi_unsigned_words, 0);
        }
        late_EndParticleQuads();
        njPopMatrix(1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void MizugomiDestroy(task *tp)
#define MIZUGOMI_DESTROY_OWNER ((StarWork *)tp->mwp)->owner
#define MIZUGOMI_DESTROY_POINTS ((StarWork *)tp->mwp)->points
{
    if (MIZUGOMI_DESTROY_OWNER && *MIZUGOMI_DESTROY_OWNER == tp)
        *MIZUGOMI_DESTROY_OWNER = NULL;
    syFree(MIZUGOMI_DESTROY_POINTS);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MIZUGOMI_DESTROY_POINTS
#undef MIZUGOMI_DESTROY_OWNER
