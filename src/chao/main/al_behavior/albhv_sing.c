#include "assets/ChaoMain/albhv_sing.inc"

/* Singing, humming and joining another Chao's song. */
#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_intention.h>
#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_field.h>
#include <samt/sonic/chao/al_misc.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/sound.h>
#include <MAIN/sound_voice_api.h>
#include <stdlib.h>
#include <stddef.h>

/* Exact existing runtime definitions, including their int return/index types. */
/* CodeWarrior intrinsic: one single-precision fused multiply-add, no call. */
f32 __fmadds(f32, f32, f32);
int AL_PartsIsMinimalFlagOn_BTL(task *, int);
#include <include/chao/shared/al_stage_lifecycle.h>
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void MOV_SetAimPos(task *, const NJS_POINT3 *);
#include <chao/shared/albhv_common.h>
s32 ALBHV_SitDown(task *);
s32 AL_DecideBehaviorSing(task *);
void AL_ScoreBehaviorSing(task *, f32 *);
void AL_ScoreBehaviorJoinSong(task *, f32 *);
s32 ALBHV_DislikeSong(task *);
s32 ALBHV_ListenToSong(task *);
s32 ALBHV_SingParrotDark(task *);
s32 ALBHV_SingParrotPhrase(task *);
s32 ALBHV_SingLevel5(task *);
s32 ALBHV_SingLevel4(task *);
s32 ALBHV_SingLevel3(task *);
s32 ALBHV_SingLevel2(task *);
s32 ALBHV_SingLevel1(task *);

extern const f32 chaoSongFieldForwardOffset;
extern const f32 chaoSongFieldRadius;
extern const f32 chaoSongFieldDurationRange;
extern const f32 chaoSingingRandUnitScale;
extern const f32 al_decide_behavior_sing_float_minus_half;
extern const f32 chaoParrotSongFieldDurationRange;
extern const f32 sing_reaction_parameters_float_zero;
extern const f32 sing_reaction_parameters_float_one;
extern const f32 chaoSongShortPhraseAndDislikeChance;
extern const f32 chaoSongReactionPriority;
extern const f32 sing_reaction_parameters_float_half;
extern const f32 chaoSongReactionDurationRange;
extern const f32 chaoListenToSongExitDurationRange;
extern const f32 chaoLevelTwoSongPhraseRange;
extern const f32 chaoLevelFourAndFivePhraseRange;
extern const f32 chaoLongSongPhraseRepeatChance;
extern const f32 chaoLevelThreeAndParrotPhraseRange;
extern const f64 albhv_sing_double_signed_int_conversion_bias;
extern BHV_FUNC alSongBehaviors[8];
extern s32 alParrotPhraseSoundIds[3];
extern s32 alSingingPhraseSoundIds[5];
size_assert(alSongBehaviors, 0x20);
size_assert(alParrotPhraseSoundIds, 0x0C);
size_assert(alSingingPhraseSoundIds, 0x14);
size_assert(BHV_FUNC, 4);
size_assert(AL_BEHAVIOR, 0x35C);
size_assert(CHAO_GLOBAL, 0x2B8);
static_assert(offsetof(chaowk, pParamGC) == 0x5C);
static_assert(offsetof(chaowk, Behavior) == 0x1B4);
static_assert(offsetof(AL_BEHAVIOR, Mode) == 2);
static_assert(offsetof(AL_BEHAVIOR, Timer) == 0xC);
static_assert(offsetof(AL_BEHAVIOR, SubTimer) == 0x10);
static_assert(offsetof(CHAO_GLOBAL, IntentionHimaTrigger) == 0x244);
static_assert(offsetof(CHAO_GLOBAL, IntentionHimaMaxScore) == 0x248);
static_assert(offsetof(CHAO_PARAM_GC, body) + offsetof(AL_BODY_INFO, APos) == 0xB0);

#define SING_INITIALIZE() do { \
    AL_FaceSetEye(tp, 4, -1); AL_SetMotionLink(tp, 289); \
    ++behavior->Mode; behavior->Timer = 0; behavior->SubTimer = 0; \
} while (0)
#define SING_MOTION() do { \
    if (AL_IsMotionStop(tp)) { \
        if ((chaoSingingRandUnitScale*(f32)rand()) < sing_reaction_parameters_float_half) AL_SetMotionLink(tp, 289); \
        else AL_SetMotionLink(tp, 293); \
    } \
} while (0)
#define SING_MOUTH() do { \
    if (behavior->SubTimer++ % 30 == 0) { \
        if ((chaoSingingRandUnitScale*(f32)rand()) < sing_reaction_parameters_float_half) AL_FaceSetMouth(tp, 3, -1); \
        else AL_FaceSetMouth(tp, 2, -1); \
    } \
} while (0)
#define SING_TIMER_SOUND(sound, duration) do { \
    if (!AL_IsStageChanging()) SE_CallV2_Timer((sound), tp, 1, 110, (duration), &tp->twp->pos); \
} while (0)


// Repeat the first song phrase until the Chao leaves the song field.
s32 ALBHV_SingLevel1(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        SING_INITIALIZE();
    case 1:
        SING_MOTION();
        if (behavior->Timer++ > 240) {
            behavior->Timer = 0;
            SING_TIMER_SOUND(alSingingPhraseSoundIds[0], 230);
        }
        SING_MOUTH();
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 167))
        return 1;
    return 0;
}
// Choose a random level-two phrase when the song timer passes 240.
s32 ALBHV_SingLevel2(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 s;
    switch (behavior->Mode) {
    case 0:
        SING_INITIALIZE();
    case 1:
        SING_MOTION();
        if (behavior->Timer++ > 240) {
            s = (s32)(chaoLevelTwoSongPhraseRange *
                      (chaoSingingRandUnitScale * (f32)rand()));
            behavior->Timer = 0;
            SING_TIMER_SOUND(alSingingPhraseSoundIds[s], 230);
        }
        SING_MOUTH();
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 167))
        return 1;
    return 0;
}
// Choose a random level-three phrase while the Chao stays in the song field.
s32 ALBHV_SingLevel3(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 s;
    switch (behavior->Mode) {
    case 0:
        SING_INITIALIZE();
    case 1:
        SING_MOTION();
        if (behavior->Timer++ > 240) {
            behavior->Timer = 0;
            s = (s32)(chaoLevelThreeAndParrotPhraseRange *
                      (chaoSingingRandUnitScale * (f32)rand()));
            SING_TIMER_SOUND(alSingingPhraseSoundIds[s], 230);
        }
        SING_MOUTH();
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 167))
        return 1;
    return 0;
}
// Choose a random level-four phrase and animate the mouth while the song field lasts.
s32 ALBHV_SingLevel4(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 s;
    switch (behavior->Mode) {
    case 0:
        SING_INITIALIZE();
    case 1:
        SING_MOTION();
        if (behavior->Timer++ > 240) {
            s = (s32)(chaoLevelFourAndFivePhraseRange *
                      (chaoSingingRandUnitScale * (f32)rand()));
            behavior->Timer = 0;
            /* The original resets this timer twice around sound selection. */
            behavior->Timer = 0;
            SING_TIMER_SOUND(alSingingPhraseSoundIds[s], 230);
        }
        SING_MOUTH();
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 167))
        return 1;
    return 0;
}
// Switch between short phrases and the longer fifth phrase, each with its own timer.
s32 ALBHV_SingLevel5(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 s;
    switch (behavior->Mode) {
    case 0:
        SING_INITIALIZE();
    case 1:
        SING_MOTION();
        if (behavior->Timer++ > 240) {
            behavior->Timer = 0;
            if ((chaoSingingRandUnitScale * (f32)rand()) <
                chaoSongShortPhraseAndDislikeChance) {
                s = (s32)(chaoLevelFourAndFivePhraseRange *
                          (chaoSingingRandUnitScale * (f32)rand()));
                SING_TIMER_SOUND(alSingingPhraseSoundIds[s], 230);
            } else {
                SING_TIMER_SOUND(alSingingPhraseSoundIds[4], 440);
                behavior->Mode = 2;
            }
            if (!AL_IsHitKindWithNum(tp, 1, 167))
                return 1;
        }
        SING_MOUTH();
        break;
    case 2:
        SING_MOTION();
        if (behavior->Timer++ > 450) {
            behavior->Timer = 0;
            if ((chaoSingingRandUnitScale * (f32)rand()) <
                chaoLongSongPhraseRepeatChance) {
                SING_TIMER_SOUND(alSingingPhraseSoundIds[4], 440);
            } else {
                s = (s32)(chaoLevelFourAndFivePhraseRange *
                          (chaoSingingRandUnitScale * (f32)rand()));
                behavior->Timer = 0;
                SING_TIMER_SOUND(alSingingPhraseSoundIds[s], 230);
                behavior->Mode = 1;
            }
            if (!AL_IsHitKindWithNum(tp, 1, 167))
                return 1;
        }
        SING_MOUTH();
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 167))
        return 1;
    return 0;
}
// Choose a parrot phrase after the timer passes 180 while the normal song field lasts.
s32 ALBHV_SingParrotPhrase(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 s;
    switch (behavior->Mode) {
    case 0:
        SING_INITIALIZE();
    case 1:
        SING_MOTION();
        if (behavior->Timer++ > 180) {
            s = (s32)(chaoLevelThreeAndParrotPhraseRange *
                      (chaoSingingRandUnitScale * (f32)rand()));
            behavior->Timer = 0;
            SING_TIMER_SOUND(alParrotPhraseSoundIds[s], 230);
        }
        SING_MOUTH();
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 167))
        return 1;
    return 0;
}
// Repeat the dark parrot call in field 168 and suppress the sound during a stage change.
s32 ALBHV_SingParrotDark(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        SING_INITIALIZE();
    case 1:
        SING_MOTION();
        if (behavior->Timer++ > 220) {
            behavior->Timer = 0;
            if (!AL_IsStageChanging())
                SE_CallAtPoint(24700, 0, 0, 110, &tp->twp->pos);
        }
        SING_MOUTH();
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 168))
        return 1;
    return 0;
}

s32 ALBHV_ListenToSong(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        if ((chaoSingingRandUnitScale * (f32)rand()) <
            sing_reaction_parameters_float_half)
            AL_SetMotionLink(tp, 385);
        else
            AL_SetMotionLink(tp, 63);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        behavior->Timer =
            (u16)(300 + (s32)(chaoSongReactionDurationRange *
                              (chaoSingingRandUnitScale * (f32)rand())));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0)
            behavior->Mode = 0;
        if (!AL_IsHitKindWithNum(tp, 1, 167)) {
            AL_SetMotionLink(tp, 573);
            behavior->Timer =
                (u16)(180 + (s32)(chaoListenToSongExitDurationRange *
                                  (chaoSingingRandUnitScale * (f32)rand())));
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0)
            return 1;
        break;
    }
    return 0;
}
// Choose a reaction pose and expression, then finish when the randomized timer expires.
s32 ALBHV_DislikeSong(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1:
        case 2:
        case 3:
            AL_SetMotionLinkStep(tp, 562, 35);
            break;
        case 0:
        default:
            AL_SetMotionLink(tp, 63);
            break;
        }
        if ((chaoSingingRandUnitScale * (f32)rand()) <
            sing_reaction_parameters_float_half)
            AL_FaceSetEye(tp, 1, -1);
        else
            AL_FaceSetEye(tp, 3, -1);
        if ((chaoSingingRandUnitScale * (f32)rand()) <
            sing_reaction_parameters_float_half)
            AL_FaceSetMouth(tp, 8, -1);
        else
            AL_FaceSetMouth(tp, 4, -1);
        behavior->Timer =
            (u16)(300 + (s32)(chaoSongReactionDurationRange *
                              (chaoSingingRandUnitScale * (f32)rand())));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            if ((chaoSingingRandUnitScale * (f32)rand()) <
                sing_reaction_parameters_float_half)
                AL_EmotionAdd(tp, 1, 150);
            return 1;
        }
        break;
    }
    return 0;
}
// Score nearby singing from boredom and queue turning, sitting and listening if it wins.
void AL_ScoreBehaviorJoinSong(task *tp, f32 *maximum)
{
    f32 score = sing_reaction_parameters_float_zero;
    u32 trigger = ChaoGlobal.IntentionHimaTrigger;
    u32 boredom = AL_EmotionGetValue2(tp, 12);
    task *field = AL_IsHitKindWithNum(tp, 1, 167);
    if (!(*maximum >= sing_reaction_parameters_float_one) && field) {
        if (boredom > trigger) {
            if (boredom < 7000)
                boredom += 3000;
            score = AL_CalcScoreTypeA(boredom, trigger);
            {
                const f32 *maximumScore = &ChaoGlobal.IntentionHimaMaxScore;
                score *= *maximumScore;
            }
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            if (field->ptp) {
                task *parent = field->ptp;
                taskwk *parentWork = parent->twp;
                const NJS_POINT3 *position = &parentWork->pos;
                MOV_SetAimPos(tp, position);
            }
            AL_SetBehavior(tp, ALBHV_TurnToAim);
            AL_SetNextBehavior(tp, ALBHV_SitDown);
            AL_SetNextBehavior(tp, ALBHV_ListenToSong);
            *maximum = chaoSongReactionPriority;
        }
    }
}

typedef struct {
    f32 score;
    u32 trigger;
    u32 boredom;
    task *field;
} AL_FIELD_INTENTION_SCORE;
size_assert(AL_FIELD_INTENTION_SCORE, 16);
// Score the dislike reaction using boredom and the presence of the dark parrot field.
void AL_ScoreBehaviorSing(task *tp, f32 *maximum)
{
    AL_FIELD_INTENTION_SCORE evaluation;
    evaluation.score = sing_reaction_parameters_float_zero;
    evaluation.trigger = ChaoGlobal.IntentionHimaTrigger;
    evaluation.boredom = AL_EmotionGetValue2(tp, 12);
    evaluation.field = AL_IsHitKindWithNum(tp, 1, 168);
    if (!(*maximum >= sing_reaction_parameters_float_one) && evaluation.field) {
        if (evaluation.boredom > evaluation.trigger &&
            (chaoSingingRandUnitScale * (f32)rand()) <
                chaoSongShortPhraseAndDislikeChance)
            evaluation.score = chaoSongReactionPriority;
        if (evaluation.score > *maximum) {
            AL_SetBehavior(tp, ALBHV_DislikeSong);
            *maximum = evaluation.score;
        }
    }
}
// Choose a song from the learned flags or parrot parts and create its field ahead of the Chao.
s32 AL_DecideBehaviorSing(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    s32 i;
    s32 song = -1;
    if (AL_IsHitKindWithNum(tp, 1, 167))
        return 0;
    for (i = 0; i < 5; ++i)
        if (AL_KW_IsSongFlagOn(tp, i))
            ++song;
    if (song >= 0) {
        Angle angle = work->ang.y;
        NJS_POINT3 position;
        position.x = __fmadds(chaoSongFieldForwardOffset, njSin(angle), work->pos.x);
        position.y = work->pos.y;
        position.z = __fmadds(chaoSongFieldForwardOffset, njCos(angle), work->pos.z);
        AL_SetBehavior(tp, alSongBehaviors[song]);
        AL_ChildFieldCreateT(
            tp, 167, &position, chaoSongFieldRadius,
            (u16)(1500 + (s32)(chaoSongFieldDurationRange *
                               (chaoSingingRandUnitScale * (f32)rand()))));
        return 1;
    }
    if (AL_PartsIsMinimalFlagOn_BTL(tp, 10)) {
        Angle angle = work->ang.y;
        NJS_POINT3 position;
        position.x = __fmadds(chaoSongFieldForwardOffset, njSin(angle), work->pos.x);
        position.y = work->pos.y;
        position.z = __fmadds(chaoSongFieldForwardOffset, njCos(angle), work->pos.z);
        if (GET_CHAOWK(tp)->pParamGC->body.APos < al_decide_behavior_sing_float_minus_half) {
            AL_SetBehavior(tp, ALBHV_SingParrotDark);
            AL_ChildFieldCreateT(
                tp, 168, &position, chaoSongFieldRadius,
                (u16)(1800 + (s32)(chaoSongFieldDurationRange *
                                   (chaoSingingRandUnitScale * (f32)rand()))));
        } else {
            AL_SetBehavior(tp, ALBHV_SingParrotPhrase);
            AL_ChildFieldCreateT(
                tp, 167, &position, chaoSongFieldRadius,
                (u16)(1200 + (s32)(chaoParrotSongFieldDurationRange *
                                   (chaoSingingRandUnitScale * (f32)rand()))));
        }
        return 1;
    }
    return 0;
}

BHV_FUNC alSongBehaviors[8] = {ALBHV_SingLevel1, ALBHV_SingLevel2, ALBHV_SingLevel3,
                               ALBHV_SingLevel4, ALBHV_SingLevel5, ALBHV_SingLevel5,
                               ALBHV_SingLevel5, ALBHV_SingLevel5};
s32 alParrotPhraseSoundIds[3] = {ASSET_alParrotPhraseSoundIds};
s32 alSingingPhraseSoundIds[5] = {ASSET_alSingingPhraseSoundIds};
