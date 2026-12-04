#ifndef COMMON_WIND_VOLUME_H
#define COMMON_WIND_VOLUME_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmath.h>
#include <MAIN/rumble_api.h>
#include <MAIN/player_path_state_local.h>
#include <set.h>
#include <stddef.h>

size_assert(NJS_LINE, 24);
size_assert(anywk, 16);
static_assert(offsetof(camposwk, pos) == 0);
static_assert(offsetof(task, message_task) == 0x38);
extern const camposwk *pCameraLocations[];
extern s32 dry_lagoon_wind_volume_signed_words_1;
extern s32 dry_lagoon_wind_volume_signed_words_2;
extern s32 dry_lagoon_wind_volume_signed_words_3;
extern f32 dry_lagoon_wind_sound_attenuation_range;
extern f32 dry_lagoon_object_wind_exec_float_three_quarters;
extern f32 dry_lagoon_object_wind_float_half;
extern f32 dry_lagoon_object_wind_exec_float_two_2;
extern s32 dry_lagoon_wind_volume_signed_words_4;
extern s32 dry_lagoon_wind_volume_signed_words_5;
extern s32 dry_lagoon_wind_volume_signed_words_6;
extern s32 dry_lagoon_wind_volume_signed_words_7;
extern s32 dry_lagoon_wind_volume_signed_words_8;
extern s32 dry_lagoon_wind_volume_signed_words_9;

task *CreateRisingField(task *parent, s32 player, s32 count, task **owner);
f32 GetWindVolumeStrength(task *tp, int player);
f32 GetCameraRegionWaterHeight(int player);
void CreateVibSlight(int player, int timer, int sound, int period, int count);
void ObjectWind(task *tp);
void ObjectWindExec(task *tp);
void ObjectWindDest(task *tp);
void ObjectWindDisp(task *tp);
f32 sqrtf(f32);
f32 CalcPointSegmentDistanceSquared(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
void SE_SetVoiceVolume(const void *owner, s32 sound, s8 volume);
#endif
