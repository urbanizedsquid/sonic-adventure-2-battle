#ifndef CHAO_STG_RACE_RESULT_MESSAGE_H
#define CHAO_STG_RACE_RESULT_MESSAGE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

typedef struct {
    NJS_TEXLIST *texlist;
    NJS_TEXANIM *anim;
    s32 frame;
    f32 x;
    f32 y;
    f32 z;
    f32 sx;
    f32 sy;
    s32 angle;
    u32 flags;
} RaceSpriteInput;

typedef struct {
    s32 phase;
    s32 current;
    s32 timer;
    s32 group;
} RaceMessageState;

typedef struct {
    const s32 *messageIds;
    s32 count;
    s32 enabled;
} RaceMessageEntry;

size_assert(RaceSpriteInput, 0x28);
size_assert(RaceMessageState, 0x10);
size_assert(RaceMessageEntry, 0xC);
static_assert(offsetof(RaceSpriteInput, x) == 0xC && offsetof(RaceSpriteInput, flags) == 0x24);
static_assert(offsetof(RaceMessageState, current) == 4 && offsetof(RaceMessageState, timer) == 8);
static_assert(offsetof(RaceMessageState, group) == 0xC);
static_assert(offsetof(RaceMessageEntry, count) == 4 && offsetof(RaceMessageEntry, enabled) == 8);
extern RaceMessageState al_result_message_state;
extern RaceMessageEntry chaostgkarate_al_karate_messages[20];
extern RaceSpriteInput chaostgkarate_al_karate_messages_karate_sprites[2];
void AL_KarateDrawSpriteDescriptor(RaceSpriteInput *input);
void AL_KarateCongratulationsExecutor(task *tp);
void DrawEmblemCongratulations(task *tp);
void AL_KarateCongratulationsDestroy(task *tp);
const char *AL_GetStageResultMessage(s32 index);

#endif
