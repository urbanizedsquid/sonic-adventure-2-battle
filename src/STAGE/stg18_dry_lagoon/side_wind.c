/** Dry Lagoon side-wind volumes and their push, sound, and rumble effects. */
#include "assets/stg18D/lagoon_wall_models_an.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern NJS_TEXLIST dry_lagoon_lagoon_wall_models_and_settings_texture_list;

s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_1 =
ASSET_dry_lagoon_lagoon_wall_models_and_settings_signed_words_1
;
s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_2 =
ASSET_dry_lagoon_lagoon_wall_models_and_settings_signed_words_2
;
s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_3 =
ASSET_dry_lagoon_lagoon_wall_models_and_settings_signed_words_3
;
s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_4 =
ASSET_dry_lagoon_lagoon_wall_models_and_settings_signed_words_4
;
f32 dry_lagoon_side_wind_base_amplitude =
ASSET_lbl_18_data_99A70
;
s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_5 =
ASSET_dry_lagoon_lagoon_wall_models_and_settings_signed_words_5
;
s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_6 =
ASSET_dry_lagoon_lagoon_wall_models_and_settings_signed_words_6
;
f32 dry_lagoon_side_wind_falloff_distance =
ASSET_lbl_18_data_99A7C
;
f32 dry_lagoon_side_wind_update_float_three_quarters =
ASSET_dry_lagoon_side_wind_update_float_three_quarters
;
f32 dry_lagoon_lagoon_wall_models_and_settings_parameters[7] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_parameters
};

#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <set.h>

extern s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_1;
extern s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_2;
extern s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_3;
extern s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_4;
extern f32 dry_lagoon_side_wind_base_amplitude;
extern s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_5;
extern s32 dry_lagoon_lagoon_wall_models_and_settings_signed_words_6;
extern f32 dry_lagoon_side_wind_falloff_distance;
extern f32 dry_lagoon_side_wind_update_float_three_quarters;

f32 sqrtf(f32);
void GolemPolarPosition(s32, f32, f32 *, f32 *);
f32 GetCameraRegionWaterHeight(s32);
void CreateVibSlight(s32, s32, s32, s32, s32);
f32 CalcPointSegmentDistanceSquared(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
void SE_SetVoiceVolume(const void *, s32, s8);
s32 IsPlayerInsideSideWind(task *);

extern f32 dry_lagoon_lagoon_wall_models_and_settings_parameters[7];

task *CreateDirectionalField(task *parent, s32 player, s32 count, task **owner);
void SideWindDestroy(task *tp);
void SideWindUpdate(task *tp);
void SideWindDisplay(task *tp);

void ObjectSidewind(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = SideWindDisplay;
    tp->exec = SideWindUpdate;
    tp->dest = SideWindDestroy;
    CreateDirectionalField(tp, 0, (s32)(dry_lagoon_lagoon_wall_models_and_settings_parameters[0] * ((tp->twp->scl.y / 10.0f) *
              ((tp->twp->scl.x / 10.0f) * (tp->twp->scl.x / 10.0f)))), &tp->awp_task);
}

void SideWindDestroy(task *tp)
{
    if (tp->awp_task)
        FreeTask(tp->awp_task);
    tp->awp_task = NULL;
}

f32 GetSideWindStrength(task *tp)
{
    f32 x = playertwp[0]->pos.x - tp->twp->pos.x;
    f32 z = playertwp[0]->pos.z - tp->twp->pos.z;
    f32 distance = sqrtf(x * x + z * z);
    f32 amplitude = dry_lagoon_side_wind_base_amplitude;
    f32 strength = amplitude * (1.5f - distance / tp->twp->scl.y);

    return strength * (0.75f + (1.0f + njCos(sa2GameState.stageFrameCount << 10)) / 8.0f);
}

/** Applies the wind to an eligible player and plays its nearby sound and rumble cues. */
void SideWindUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        u8 framePadding[8]; // stack padding
        f32 x;
        f32 z;
        NJS_LINE axis;
        f32 distance;

        if ((s8)playertwp[0]->mode != 0x57 && IsPlayerInsideSideWind(tp)) {
            f32 strength = GetSideWindStrength(tp);

            GolemPolarPosition(work->ang.y, -strength, &x, &z);
            playertwp[0]->flag |= 0x1000;
            playertwp[0]->smode = 8;
            playermwp[0]->acc.x += x;
            playermwp[0]->acc.z += z;
            playerpwp[0]->spd.y = 0.0f;
            if ((s8)playertwp[0]->mode == 0xA &&
                playerpwp[0]->m.last_nframe <= 0.0f && 0.0f < playerpwp[0]->m.nframe) {
                CreateVibSlight(0, dry_lagoon_lagoon_wall_models_and_settings_signed_words_1, dry_lagoon_lagoon_wall_models_and_settings_signed_words_2,
                           dry_lagoon_lagoon_wall_models_and_settings_signed_words_3, dry_lagoon_lagoon_wall_models_and_settings_signed_words_4);
            }
        }

        axis.px = work->pos.x;
        axis.py = work->pos.y;
        axis.pz = work->pos.z;
        GolemPolarPosition(work->ang.y, -tp->twp->scl.y, &axis.vx, &axis.vz);
        axis.vy = 0.0f;
        distance = sqrtf(CalcPointSegmentDistanceSquared(&pCameraLocations[CurrentCameraNumber]->pos, &axis, NULL))
                   - tp->twp->scl.x;
        if (distance <= dry_lagoon_side_wind_falloff_distance) {
            f32 gain = (f32)(dry_lagoon_lagoon_wall_models_and_settings_signed_words_5 - dry_lagoon_lagoon_wall_models_and_settings_signed_words_6) / dry_lagoon_side_wind_falloff_distance;
            s32 volume;

            if (GetCameraRegionWaterHeight(0) < pCameraLocations[CurrentCameraNumber]->pos.y)
                gain *= (dry_lagoon_side_wind_update_float_three_quarters * (dry_lagoon_side_wind_falloff_distance - distance));
            else
                gain *= (dry_lagoon_side_wind_falloff_distance - distance);
            volume = (s32)((f32)dry_lagoon_lagoon_wall_models_and_settings_signed_words_6 + gain);
            SE_CallTimed(6, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, volume);
        }
    }
}

void SideWindDisplay(task *tp)
{
}

s32 IsPlayerInsideSideWind(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *player = playertwp[0];
    u8 frameTail[44]; // stack padding
    NJS_POINT3 origin;
    NJS_VECTOR difference;
    f32 x;
    f32 z;
    f32 square;
    f32 projection;
    f32 ratio;
    f32 axisX;
    f32 axisZ;
    f32 zz;
    f32 xx;
    f32 axisY;

    if (!(tp->twp->pos.y - tp->twp->scl.x <= player->pos.y)
        || !(player->pos.y <= work->pos.y + tp->twp->scl.x)) {
        return FALSE;
    }

    GolemPolarPosition(work->ang.y, -work->scl.y, &x, &z);
    origin = work->pos;
    axisX = x;
    axisZ = z;
    zz = axisZ * axisZ;
    xx = axisX * axisX;
    axisY = 0.0f;
    square = zz + (xx + axisY);

    difference.x = player->pos.x - origin.x;
    difference.y = player->pos.y - origin.y;
    difference.z = player->pos.z - origin.z;
    projection = difference.z * axisZ + (difference.x * axisX + difference.y * axisY);

    if (projection > axisY) {
        f32 distanceSquared;

        if (projection >= square)
            return FALSE;

        ratio = projection / square;
        difference.x -= ratio * axisX;
        difference.y -= ratio * axisY;
        difference.z -= ratio * axisZ;
        distanceSquared = difference.z * difference.z + (difference.x * difference.x + difference.y * difference.y);
        return distanceSquared < tp->twp->scl.x * tp->twp->scl.x;
    }
    return FALSE;
}
