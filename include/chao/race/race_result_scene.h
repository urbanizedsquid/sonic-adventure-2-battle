#ifndef CHAO_STG_RACE_RESULT_SCENE_H
#define CHAO_STG_RACE_RESULT_SCENE_H

#include <MAIN/game_state.h>
#include <MAIN/save_payload_gc.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

extern NJS_CAMERA RaceResultCamera;
extern task *RaceResultSceneTask;
extern s32 ChaostgraceAlRaceNumberSignedWordStorage;
extern int AL_StageResultSceneActive;
extern NJS_TEXLIST chaostgrace_al_race_result_sprite_inputs_texture_list;

size_assert(NJS_CAMERA, 0x28);
static_assert(offsetof(Sa2GameState, previousEmblemCount) == 0x72);
static_assert(offsetof(Sa2GameState, playerStatus.resultMessages.messageState) == 0xCC);
static_assert(offsetof(SaveState, header.emblemCount) == 0x0D);
static_assert(offsetof(task, exec) == 0x10 && offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp_last) == 0x28);

void AL_RaceResultSceneExecutor(task *tp);
void DrawEmblemAwardScene(task *tp);
void DestroyEmblemAwardScene(task *tp);
void AL_RaceDrawResultDigit(s32 frame, f32 scale, NJS_POINT3 *position, s32 flags);

#endif
