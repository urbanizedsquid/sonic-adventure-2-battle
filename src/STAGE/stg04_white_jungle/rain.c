/** Player-relative rain, with its particle field updated separately for each active viewport. */
#include "assets/stg04D/rain.inc"

#include "assets/stg04D/wj002_x_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char white_jungle_miu32_wj002_x_label_2[14];
extern NJS_TEXNAME white_jungle_wj002_x_textures_texture_list_names[1];
extern NJS_TEXLIST white_jungle_wj002_x_textures_texture_list;

char white_jungle_miu32_wj002_x_label_2[14] __attribute__((aligned(4))) = "miu32_wj002_x";

NJS_TEXNAME white_jungle_wj002_x_textures_texture_list_names[1] = {
#include "assets/stg04D/white_jungle_wj002_x_textures_texture_list_names.inc"
    { white_jungle_wj002_x_textures_texture_list_names_fields_0(white_jungle_miu32_wj002_x_label_2) },
};

NJS_TEXLIST white_jungle_wj002_x_textures_texture_list = {
#include "assets/stg04D/white_jungle_wj002_x_textures_texture_list.inc"
    white_jungle_wj002_x_textures_texture_list_fields_0(white_jungle_wj002_x_textures_texture_list_names)
};

f32 white_jungle_rain_field_radius =
ASSET_lbl_4_data_74784
;
f32 white_jungle_rain_billboard_base_extent =
ASSET_lbl_4_data_74788
;
f32 white_jungle_rain_billboard_height_variation =
ASSET_lbl_4_data_7478C
;
#include <MAIN/game_state.h>
#include <MAIN/late_particle_draw_local.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
f32 fabsf(f32);

typedef struct {
    NJS_POINT3 *drops;
    s32 dropsPerLayer;
    task **owner;
} RainWork;
size_assert(RainWork, 0xC);

extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern NJS_TEXLIST white_jungle_wj002_x_textures_texture_list;
extern f32 white_jungle_rain_field_radius;
extern f32 white_jungle_rain_billboard_base_extent;
extern f32 white_jungle_rain_billboard_height_variation;
extern f32 RainFallStep;
extern f32 RainLayerFallStep;
extern u32 RainLineColor;
extern char AmeExecTaskName[];
void AmeExec(task *);
void RainDispLate(task *);
void MizugomiDestroy(task *);

void GetRainFieldCenter(NJS_POINT3 *center, s32 player)
{
    if (pCameraLocations[player]) {
        center->x = 0.5f * (playertwp[player]->pos.x + pCameraLocations[player]->pos.x);
        center->y = 0.5f * (playertwp[player]->pos.y + pCameraLocations[player]->pos.y);
        center->z = 0.5f * (playertwp[player]->pos.z + pCameraLocations[player]->pos.z);
    } else {
        *center = playertwp[player]->pos;
    }
}

void GetRandomRainOffset(NJS_POINT3 *point, f32 radius, u8 mode)
{
    if (mode) {
        point->x = 0.0f;
        point->y = radius - 30.0f * ((1.0f / 32768.0f) * rand());
        point->z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateZ(0, (s32)((65536.0f / 360.0f) * (360.0f * ((1.0f / 32768.0f) * rand()))));
        njRotateX(0, (s32)((65536.0f / 360.0f) * (360.0f * ((1.0f / 32768.0f) * rand()))));
        njCalcPoint(0, point, point);
        njPopMatrix(1);
    } else {
        do {
            point->x = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
            point->y = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
            point->z = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
        } while (njScalor(point) > radius);
    }
}

task *CreateRainTask(s32 player, s32 count, task **owner)
{
    task *tp;
    taskwk *work;
    s32 total;
    s32 i;
    if (!playertwp[player])
        return NULL;
    tp = CreateElementalTask(IM_TWK, LEV_1, AmeExec, AmeExecTaskName);
    if (tp) {
        work = tp->twp;
        GetRainFieldCenter(&work->pos, player);
        work->btimer = player;
        tp->mwp = syCalloc(1, sizeof(RainWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        count /= 5;
        total = count * 5;
        ((RainWork *)tp->mwp)->drops = syCalloc(total, sizeof(NJS_POINT3));
        if (!((RainWork *)tp->mwp)->drops) {
            syFree(((RainWork *)tp->mwp)->drops);
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_late = RainDispLate;
        tp->exec = AmeExec;
        tp->dest = MizugomiDestroy;
        ((RainWork *)tp->mwp)->dropsPerLayer = count;
        for (i = 0; i < total; ++i)
            GetRandomRainOffset(&((RainWork *)tp->mwp)->drops[i], white_jungle_rain_field_radius, 0);
        ((RainWork *)tp->mwp)->owner = owner;
        if (owner)
            *owner = tp;
        return tp;
    }
    return NULL;
}

/** Recycles rain samples as the player moves through the stage and pauses them during time stop. */
void AmeExec(task *tp)
{
    NJS_POINT3 center;
    NJS_VECTOR delta;
    u8 stackPadding[4]; // stack padding
    s32 layer;
    s32 count;
    s32 i;
    NJS_POINT3 *drop;
    RainWork *rain;
    taskwk *work = tp->twp;
    u8 player = work->btimer;
    if (!playertwp[player]) {
        DestroyTask(tp);
        return;
    }
    GetRainFieldCenter(&center, player);
    if (sa2GameState.timeStopMask) {
        delta.x = -center.x + work->pos.x;
        delta.y = -center.y + work->pos.y;
        delta.z = -center.z + work->pos.z;
    } else {
        delta.x = -center.x + work->pos.x;
        delta.y = RainFallStep + (-center.y + work->pos.y);
        delta.z = -center.z + work->pos.z;
    }
    work->pos = center;
    if (tp->twp->mode == 0 && !(njScalor(&delta) > 100.0f)) {
        rain = (RainWork *)tp->mwp;
        count = rain->dropsPerLayer;
        drop = rain->drops;
        for (layer = 0; layer < 5; ++layer) {
            f32 x;
            f32 y;
            f32 z;
            f32 dx;
            f32 dy;
            f32 dz;
            if (sa2GameState.timeStopMask) {
                dx = delta.x;
                dy = delta.y;
                dz = delta.z;
            } else {
                dx = delta.x;
                dy = delta.y + RainLayerFallStep * layer;
                dz = delta.z;
            }
            for (i = 0; i < count; ++i, ++drop) {
                x = drop->x;
                y = drop->y;
                z = drop->z;
                x += dx;
                y += dy;
                z += dz;
                if (z * z + (x * x + y * y) > white_jungle_rain_field_radius * white_jungle_rain_field_radius) {
                    drop->x = -drop->x + dx;
                    drop->y = -drop->y + dy;
                    drop->z = -drop->z + dz;
                } else {
                    drop->x = x;
                    drop->y = y;
                    drop->z = z;
                }
            }
        }
    }
}

void RainDispLate(task *tp)
{
    taskwk *work = tp->twp;
    f32 width;
    f32 height;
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
        njSetTexture(&white_jungle_wj002_x_textures_texture_list);
        njSetTextureNum(0);
        late_BeginParticleQuads(1);
        width = white_jungle_rain_billboard_base_extent;
        height =
            white_jungle_rain_billboard_base_extent + fabsf(white_jungle_rain_billboard_height_variation * njCos(pCameraLocations[CurrentCameraNumber]->ang.x));
        for (layer = 0; layer < 5; ++layer) {
            RainWork *rain = (RainWork *)tp->mwp;
            s32 count = rain->dropsPerLayer;
            late_DrawRotatedParticleList(&rain->drops[layer * count], count, 0.0f, width, height,
                                         pCameraLocations[CurrentCameraNumber]->ang.z, RainLineColor, 0);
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
#define MIZUGOMI_DESTROY_OWNER ((RainWork *)tp->mwp)->owner
#define MIZUGOMI_DESTROY_POINTS ((RainWork *)tp->mwp)->drops
{
    if (MIZUGOMI_DESTROY_OWNER && *MIZUGOMI_DESTROY_OWNER == tp)
        *MIZUGOMI_DESTROY_OWNER = NULL;
    syFree(MIZUGOMI_DESTROY_POINTS);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MIZUGOMI_DESTROY_POINTS
#undef MIZUGOMI_DESTROY_OWNER

char AmeExecTaskName[8] __attribute__((aligned(4))) = "AmeExec";
f32 RainFallStep =
ASSET_RainFallStep
;
f32 RainLayerFallStep =
ASSET_RainLayerFallStep
;
u32 RainLineColor =
ASSET_RainLineColor
;
