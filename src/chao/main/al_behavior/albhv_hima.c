#include "include/chao/shared/albhv_hima.h"
#include "include/chao/shared/albhv_music.h"
#include "include/chao/shared/albhv_dance.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_intention.h"
#include "samt/sonic/chao/al_global.h"
#include <stdlib.h>

extern s32 AL_DecideBehaviorSing(task *tp);
extern BOOL AL_DecideBehaviorArt(task *tp);
extern s32 AL_DecideBehaviorSToy(task *tp);
extern s32 AL_DecideBehaviorMinimal(task *tp);

/* Starting an activity satisfies boredom and claims this intention slot. */
#define SATISFY_BOREDOM() do { \
    AL_EmotionAdd(tp, 12, -5000); \
    AL_ClearIntention(tp); \
    *maximum = 0.99f; \
} while (0)
// Try a random activity when the boredom score beats the current intention.
void AL_CalcIntentionScore_Hima(task *tp, f32 *maximum) {
    f32 score = 0.0f;
    u32 trigger = ChaoGlobal.IntentionHimaTrigger;
    u32 value = AL_EmotionGetValue2(tp, 12);
    /* Preserved frame space below the intention score. */
    u8 unused[4]; // stack padding
    if (*maximum >= 1.0f) return;
    if (value > trigger) {
        score = AL_CalcScoreTypeA(value, trigger);
        score *= ChaoGlobal.IntentionHimaMaxScore;
        AL_ScoreRandomize(&score);
    }
    if (score > *maximum) {
        if (njRandom() < 0.4f) {
            f32 choice = njRandom();
            if (choice < 0.25f) {
                if (AL_DecideBehaviorMusic(tp)) {
                    SATISFY_BOREDOM();
                }
            } else if (choice < 0.5f) {
                if (AL_DecideBehaviorDance(tp)) {
                    SATISFY_BOREDOM();
                }
            } else if (choice < 0.75f) {
                if (AL_DecideBehaviorSing(tp)) {
                    SATISFY_BOREDOM();
                }
            } else if (AL_DecideBehaviorArt(tp)) {
                SATISFY_BOREDOM();
            }
        } else if (njRandom() < 0.5f) {
            if (AL_DecideBehaviorSToy(tp)) {
                SATISFY_BOREDOM();
            }
        } else if (AL_DecideBehaviorMinimal(tp)) {
            SATISFY_BOREDOM();
        }
    }
}

#undef SATISFY_BOREDOM
