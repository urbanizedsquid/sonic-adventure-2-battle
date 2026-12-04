#include "assets/stg18D/wind_volume.inc"

#include <common/wind_volume.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern f32 drylagoon_wind_volume_float_value;

s32 dry_lagoon_wind_volume_signed_words_1;

f32 drylagoon_wind_volume_float_value =
ASSET_lbl_18_data_9BA98
;

s32 dry_lagoon_wind_volume_signed_words_2 =
ASSET_dry_lagoon_wind_volume_signed_words_2
;

s32 dry_lagoon_wind_volume_signed_words_3 =
ASSET_dry_lagoon_wind_volume_signed_words_3
;

f32 dry_lagoon_wind_sound_attenuation_range =
ASSET_lbl_18_data_9BAA4
;

f32 dry_lagoon_object_wind_exec_float_three_quarters =
ASSET_dry_lagoon_object_wind_exec_float_three_quarters
;

f32 dry_lagoon_object_wind_float_half =
ASSET_dry_lagoon_object_wind_float_half
;

f32 dry_lagoon_object_wind_exec_float_two_2 =
ASSET_dry_lagoon_object_wind_exec_float_two_2
;

s32 dry_lagoon_wind_volume_signed_words_4 =
ASSET_dry_lagoon_wind_volume_signed_words_4
;

s32 dry_lagoon_wind_volume_signed_words_5 =
ASSET_dry_lagoon_wind_volume_signed_words_5
;

s32 dry_lagoon_wind_volume_signed_words_6 =
ASSET_dry_lagoon_wind_volume_signed_words_6
;

s32 dry_lagoon_wind_volume_signed_words_7 =
ASSET_dry_lagoon_wind_volume_signed_words_7
;

s32 dry_lagoon_wind_volume_signed_words_8 =
ASSET_dry_lagoon_wind_volume_signed_words_8
;

s32 dry_lagoon_wind_volume_signed_words_9 =
ASSET_dry_lagoon_wind_volume_signed_words_9
;

void ObjectWind(task *tp)
{
    if (!CheckRangeOut(tp)) {
        taskwk *work;
        tp->disp = ObjectWindDisp;
        tp->exec = ObjectWindExec;
        tp->dest = ObjectWindDest;
        work = tp->twp;
        if (work->ang.x & 1) {
            const f32 unitScale = 10.0f;
            CreateRisingField(tp, 0,
                              (s32)(dry_lagoon_object_wind_float_half * ((work->scl.y / unitScale) *
                                     ((work->scl.z / unitScale) * (work->scl.z / unitScale)))), &tp->message_task);
        }
        tp->twp->ang.z = 0;
        tp->awp->work.f[1] = playertwp[0]->pos.y;
        if (sa2GameState.TWO_PLAYER)
            tp->awp->work.f[3] = playertwp[1]->pos.y;
    }
}

void ObjectWindDest(task *tp)
{
    if (tp->message_task)
        FreeTask(tp->message_task);
    tp->message_task = NULL;
}

/** Returns the pulsing lift at the player's height inside the updraft. */
f32 GetWindVolumeStrength(task *tp, int player)
{
    f32 strength = drylagoon_wind_volume_float_value *
        (1.5f - (playertwp[player]->pos.y - tp->twp->pos.y) / tp->twp->scl.y);

    return strength * (0.5f + (1.0f + njCos((Angle)(sa2GameState.stageFrameCount << 10))) / 4.0f);
}

/** Lifts players inside the updraft and plays wind audio for nearby cameras. */
void ObjectWindExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 strength;
    if (!CheckRangeOut(tp)) {
        int player;
        for (player = 0; player <= 1; ++player) {
            taskwk *playerWork = playertwp[player];
            if (playerWork && (player != 1 || sa2GameState.TWO_PLAYER)) {
                NJS_VECTOR delta;
                f32 radialDistanceSquared;
                f32 distance;
                taskwk *volumeWork;
                f32 radius;
                f32 radiusDifference;
                delta.x = playerWork->pos.x - work->pos.x;
                radialDistanceSquared = delta.x * delta.x;
                delta.z = playerWork->pos.z - work->pos.z;
                distance = sqrtf(radialDistanceSquared + delta.z * delta.z);
                volumeWork = tp->twp;
                radius = volumeWork->scl.x;
                radiusDifference = radius - volumeWork->scl.z;
                if (radiusDifference != 0.0f) {
                    f32 height = volumeWork->scl.y;
                    f32 apexHeight = radius * (height / radiusDifference);
                    f32 baseY = work->pos.y;
                    f32 playerY;
                    if (baseY - 2.0f <= (playerY = playertwp[player]->pos.y) && playerY <= 2.0f + (baseY + height) &&
                        distance < (radius / (apexHeight + baseY)) * ((apexHeight + baseY) - playerY)) {
                        NJS_VECTOR direction;
                        f32 xForce;
                        f32 factor;
                        f32 zForce;
                        s32 mask;
                        if (!(volumeWork->ang.z & (mask = 1 << player)))
                            SetPlayerRumble(player, dry_lagoon_wind_volume_signed_words_8, dry_lagoon_wind_volume_signed_words_9, dry_lagoon_wind_volume_signed_words_1);
                        tp->twp->ang.z |= mask;
                        strength = GetWindVolumeStrength(tp, player);
                        direction.x = work->pos.x - playertwp[player]->pos.x;
                        direction.y = (work->pos.y + apexHeight) - playertwp[player]->pos.y;
                        direction.z = work->pos.z - playertwp[player]->pos.z;
                        njUnitVector(&direction);
                        xForce = direction.x;
                        xForce = 2.5f * (xForce * (factor = strength / direction.y));
                        zForce = direction.z * factor;
                        zForce = 2.5f * zForce;
                        SetPlayerUpdraft(player, xForce, strength, zForce);
                        if (playertwp[player]->mode == 0xA) {
                            playerwk *state = playerpwp[player];
                            if (state->m.last_nframe <= 0.0f && 0.0f < state->m.nframe &&
                                ((player == 0 && playertwp[0]->pos.y - tp->awp->work.f[1] < dry_lagoon_object_wind_exec_float_two_2) ||
                                 (player == 1 && playertwp[1]->pos.y - tp->awp->work.f[3] < dry_lagoon_object_wind_exec_float_two_2)))
                                CreateVibSlight(player, dry_lagoon_wind_volume_signed_words_4, dry_lagoon_wind_volume_signed_words_5,
                                                dry_lagoon_wind_volume_signed_words_6, dry_lagoon_wind_volume_signed_words_7);
                        }
                    } else {
                        volumeWork->ang.z &= ~(1 << player);
                    }
                } else {
                    f32 baseY = work->pos.y;
                    f32 playerY;
                    if (baseY - 2.0f <= (playerY = playertwp[player]->pos.y) && playerY <= 2.0f + (baseY + volumeWork->scl.y)) {
                        if (distance < radius) {
                            s32 mask;
                            if (!(volumeWork->ang.z & (mask = 1 << player)))
                                SetPlayerRumble(player, dry_lagoon_wind_volume_signed_words_8, dry_lagoon_wind_volume_signed_words_9, dry_lagoon_wind_volume_signed_words_1);
                            tp->twp->ang.z |= mask;
                            SetPlayerUpdraft(player, 0.0f, GetWindVolumeStrength(tp, player), 0.0f);
                            if (playertwp[player]->mode == 0xA) {
                                playerwk *state = playerpwp[player];
                                if (state->m.last_nframe <= 0.0f && 0.0f < state->m.nframe &&
                                    ((player == 0 && playertwp[0]->pos.y - tp->awp->work.f[1] < dry_lagoon_object_wind_exec_float_two_2) ||
                                     (player == 1 && playertwp[1]->pos.y - tp->awp->work.f[3] < dry_lagoon_object_wind_exec_float_two_2)))
                                    CreateVibSlight(player, dry_lagoon_wind_volume_signed_words_4, dry_lagoon_wind_volume_signed_words_5,
                                                    dry_lagoon_wind_volume_signed_words_6, dry_lagoon_wind_volume_signed_words_7);
                            }
                        } else {
                            volumeWork->ang.z &= ~(1 << player);
                        }
                    } else {
                        volumeWork->ang.z &= ~(1 << player);
                    }
                }
            }
        }
        if (tp->awp->work.f[1] != playertwp[0]->pos.y)
            tp->awp->work.f[1] = playertwp[0]->pos.y;
        if (sa2GameState.TWO_PLAYER && tp->awp->work.f[3] != playertwp[1]->pos.y)
            tp->awp->work.f[3] = playertwp[1]->pos.y;
        if (tp->twp->ang.x & 1) {
            NJS_LINE axis;
            const camposwk **cameraSlot;
            int playerSlot = 0;
            int found = 0;
            s32 volume = 0;
            axis.px = work->pos.x;
            axis.py = work->pos.y;
            axis.pz = work->pos.z;
            axis.vx = 0.0f;
            axis.vy = tp->twp->scl.y;
            axis.vz = 0.0f;
            cameraSlot = pCameraLocations + (player = 0);
            // Use the highest volume from the cameras within earshot.
            while (player <= 1) {
                if (playertwp[playerSlot] && (player != 1 || sa2GameState.TWO_PLAYER)) {
                    const camposwk *camera = *cameraSlot;
                    f32 distance = sqrtf(CalcPointSegmentDistanceSquared(&camera->pos, &axis, NULL)) - tp->twp->scl.z;
                    if (distance <= dry_lagoon_wind_sound_attenuation_range) {
                        f32 gain = (f32)(dry_lagoon_wind_volume_signed_words_2 - dry_lagoon_wind_volume_signed_words_3) / dry_lagoon_wind_sound_attenuation_range;
                        s32 candidate;
                        if (GetCameraRegionWaterHeight(player) < (*cameraSlot)->pos.y)
                            gain *= (dry_lagoon_object_wind_exec_float_three_quarters * (dry_lagoon_wind_sound_attenuation_range - distance));
                        else
                            gain *= (dry_lagoon_wind_sound_attenuation_range - distance);
                        candidate = (s32)((f32)dry_lagoon_wind_volume_signed_words_3 + gain);
                        if ((found && candidate > volume) || !found)
                            volume = candidate;
                        found = 1;
                    }
                }
                ++playerSlot;
                ++cameraSlot;
                ++player;
            }
            if (found) {
                SE_CallTimed(6, tp, 1, 0, 10);
                SE_SetVoiceVolume(tp, -1, volume);
            }
        }
    }
}

void ObjectWindDisp(task *tp)
{
}
