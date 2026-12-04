#ifndef CHAO_STG_KARATE_MESSAGES_PRIVATE_H
#define CHAO_STG_KARATE_MESSAGES_PRIVATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njdraw.h>
#include <MAIN/message_widgets.h>
#include <MAIN/stage_number_api.h>
typedef struct
{
    const s32 *messages;
    s32 count;
    BOOL music;
}
KARATE_MESSAGE_GROUP;
typedef struct
{
    s32 phase;
    s32 current;
    s32 timer;
    s32 group;
}
KARATE_MESSAGE_STATE;
typedef struct
{
    NJS_TEXLIST *textures;
    NJS_TEXANIM *animations;
    s32 index;
    f32 x;
    f32 y;
    f32 priority;
    f32 sx;
    f32 sy;
    Angle angle;
    u32 flags;
}
KARATE_SPRITE_DESCRIPTOR;
size_assert(KARATE_MESSAGE_GROUP, 12);
size_assert(KARATE_MESSAGE_STATE, 16);
size_assert(KARATE_SPRITE_DESCRIPTOR, 40);
extern KARATE_MESSAGE_GROUP chaostgkarate_al_karate_messages[];
extern KARATE_MESSAGE_STATE al_result_message_state;
extern NJS_TEXANIM chaostgkarate_al_karate_messages_texture_animation[3];
extern KARATE_SPRITE_DESCRIPTOR chaostgkarate_al_karate_messages_karate_sprites[2];
extern NJS_TEXLIST chaostgkarate_al_karate_messages_texture_list;
extern char chaostgkarate_karate_messages_private_congratulations_name[];
extern char KarateCongratulationsTaskName[];
extern char chaostgkarate_karate_messages_private_one_up_adx_name[];
s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
void voice_set_play(s32);
void BGM_ReplaceAndRestart(const char *);
void AL_KarateDrawScoreDigit(s32 frame, f32 scale, const NJS_POINT3 *position, u32 flags);
void AL_KarateDrawScore(s32 number);
char *AL_GetStageResultMessage(int);
s32 StepScreenFadeAlphaDown(void);
s32 StepStageFadeCoverageToOpaque(void);
void AL_KarateDrawSpriteDescriptor(KARATE_SPRITE_DESCRIPTOR *);
void AL_KarateCongratulationsExecutor(task *);
void DrawEmblemCongratulations(task *);
void AL_KarateCongratulationsDestroy(task *);
size_assert(Sa2GameState, 0xF0);
static_assert(OFFSET_OF(Sa2GameState, previousEmblemCount)==0x72);
static_assert(OFFSET_OF(Sa2GameState, playerStatus.resultMessages.messageGroups)==0xBC);
static_assert(OFFSET_OF(Sa2GameState, playerStatus.resultMessages.messageState)==0xCC);
static_assert(OFFSET_OF(Sa2GameState, playerStatus.frameTimes)==0xDC);
#endif
