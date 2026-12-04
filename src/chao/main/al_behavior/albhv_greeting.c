#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_behavior.h>
#include <stddef.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/chao.h>
#include <include/chao/shared/al_motion.h>

#include <include/chao/shared/al_face.h>
#include <samt/sonic/chao/al_chao_info.h>
extern s32 AL_IsStageChanging(void);
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
static_assert(offsetof(chaowk, pParamGC) == 0x5C);
static_assert(offsetof(CHAO_PARAM_GC, body) + offsetof(AL_BODY_INFO, APos) == 0xB0);
static_assert(offsetof(AL_BEHAVIOR, Timer) == 12);
static_assert(offsetof(chaowk, pos) == 0x14);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(chaowk, Behavior) == 0x1B4);
static_assert(offsetof(AL_BEHAVIOR, Mode) == 2);

// Choose a greeting motion from APos and hold the smiling expression until the timer expires.
s32 ALBHV_GreetPlayer(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 old;
    switch (behavior->Mode) {
    case 0:
        if (GET_CHAOWK(tp)->pParamGC->body.APos > 0.5f) {
            AL_SetMotionLinkStep(tp, 396, 20);
            if (!AL_IsStageChanging()) {
                SE_CallAtPoint(0x6091, NULL, 0, 0, &GET_CHAOWK(tp)->pos);
            }
        } else {
            AL_SetMotionLinkStep(tp, 397, 20);
        }
        AL_FaceSetChangeEye(tp, AL_EYE_NUM_NIKO);
        AL_FaceSetChangeMouth(tp, AL_MOUTH_NUM_NIKO);
        behavior->Timer = 200;
        ++behavior->Mode;
        /* Intentional same-frame countdown. */
    case 1:
        old = behavior->Timer;
        behavior->Timer = (s32)((u32)old - 1u);
        if (old <= 0) {
            return BHV_RET_FINISH;
        }
        break;
    }
    return BHV_RET_CONTINUE;
}

s32 ALBHV_MeetPlayer(task *tp)
{
    AL_KW_MeetPlayer(tp);
    return BHV_RET_FINISH;
}
