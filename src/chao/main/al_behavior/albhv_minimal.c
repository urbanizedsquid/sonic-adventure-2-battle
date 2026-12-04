#include "include/chao/shared/al_behavior.h"
s32 ALBHV_MinimalCheetah(task *tp);
s32 ALBHV_MinimalUnicorn(task *tp);
s32 ALBHV_MinimalGorilla(task *tp);
s32 ALBHV_MinimalBear(task *tp);
s32 ALBHV_MinimalWarthog(task *tp);
s32 ALBHV_MinimalPeacock(task *tp);
s32 ALBHV_MinimalPhoenix(task *tp);
s32 ALBHV_MinimalSkunk(task *tp);
s32 ALBHV_MinimalDragon(task *tp);
s32 ALBHV_MinimalRabbit(task *tp);
s32 ALBHV_CondorSitUps(task *tp);
s32 ALBHV_MinimalCondor(task *tp);
s32 ALBHV_MinimalSheep(task *tp);
s32 ALBHV_MinimalSeal(task *tp);
s32 ALBHV_MinimalPenguin(task *tp);
s32 ALBHV_MinimalRaccoon(task *tp);
s32 ALBHV_MinimalTigerTreeMotion(task *tp);
s32 ALBHV_MinimalTiger(task *tp);
s32 AL_DecideBehaviorMinimal(task *tp);
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_field.h"
#include <stdlib.h>
#include <stddef.h>
#include "samt/sonic/chao/alo_growtree.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern int AL_PartsIsMinimalFlagOn_BTL(task *tp, int kind);
extern struct al_perception_link *AL_GetFoundTree(task *tp);
#include <chao/shared/albhv_common.h>

extern s32 ALBHV_SitDown(task *tp);
extern void AL_ForwardSpd(task *tp, f32 speed);
extern AL_PARTICLE_GC *AL_CreateFlameParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 scale);
extern void AL_CreateSphericalParticleBurst(NJS_POINT3 *position, f32 a, f32 b, f32 c);
#include <include/chao/shared/al_stage_lifecycle.h>
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);

typedef char MinimalTreeStateOffset[(offsetof(TREE_WORK, state) == 0x31) ? 1 : -1];

BHV_FUNC ALBHV_MinimalFuncBTL[22] = {
    ALBHV_MinimalPenguin, ALBHV_MinimalSeal, NULL, ALBHV_MinimalRabbit, ALBHV_MinimalCheetah,
                                     ALBHV_MinimalWarthog, ALBHV_MinimalBear, ALBHV_MinimalTiger, ALBHV_MinimalGorilla, ALBHV_MinimalPeacock,
                                     NULL, ALBHV_MinimalCondor, ALBHV_MinimalSkunk, ALBHV_MinimalSheep, ALBHV_MinimalRaccoon,
                                     NULL, NULL, NULL, ALBHV_MinimalDragon, ALBHV_MinimalUnicorn, ALBHV_MinimalPhoenix, NULL
};

#define MINIMAL_SOUND(id, volume) do { \
    if (!AL_IsStageChanging()) SE_CallAtPoint((id), 0, 0, (volume), &tp->twp->pos); \
} while (0)
// Count completed cheetah motions before finishing the behavior.
s32 ALBHV_MinimalCheetah(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 280);
        ++behavior->Mode;
        behavior->Timer = (u16)(2 + (s32)(2.999999f * njRandom()));
    case 1:
        if (AL_IsMotionEnd(tp) && --behavior->Timer <= 0) return 1;
        break;
    }
    return 0;
}
// Play the unicorn motion until it stops.
s32 ALBHV_MinimalUnicorn(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: AL_SetMotionLink(tp, 303);
    ++behavior->Mode;
    case 1: if (AL_IsMotionStop(tp)) return 1;
    break;
    }
    return 0;
}
// Cycle between timed gorilla poses, occasionally ending the behavior.
s32 ALBHV_MinimalGorilla(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 282);
        behavior->Timer = (u16)(120 + (s32)(101.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            if (njRandom() < 0.4f) return 1;
            if (njRandom() < 0.4f) {
                AL_SetMotionLink(tp, 284);
                MINIMAL_SOUND(24711, 110);
                ++behavior->Mode;
            } else {
                AL_SetMotionLink(tp, 282);
                behavior->Timer = (u16)(160 + (s32)(121.0f * njRandom()));
            }
        }
        break;
    case 2:
        if (AL_IsMotionStop(tp)) {
            AL_SetMotionLink(tp, 282);
            behavior->Timer = (u16)(160 + (s32)(121.0f * njRandom()));
            --behavior->Mode;
        }
        break;
    }
    return 0;
}
// Move slowly forward during the timed bear motion.
s32 ALBHV_MinimalBear(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 301);
        behavior->Timer = (u16)(120 + (s32)(121.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) return 1;
        AL_ForwardSpd(tp, 0.05f);
        break;
    }
    return 0;
}
// Advance through the warthog motions into a timed forward run.
s32 ALBHV_MinimalWarthog(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 318);
        ++behavior->Mode;
    case 1:
        if (AL_IsMotionEnd(tp)) {
            AL_SetMotionLink(tp, 319);
            ++behavior->Mode;
        }
        break;
    case 2:
        if (AL_IsMotionEnd(tp)) {
            AL_SetMotionLink(tp, 320);
            ++behavior->Mode;
        }
        break;
    case 3:
        if (AL_IsMotionEnd(tp)) {
            AL_SetMotionLink(tp, 129);
            behavior->Timer = (u16)(120 + (s32)(61.0f * njRandom()));
            ++behavior->Mode;
        }
        AL_ForwardSpd(tp, 0.3f);
        break;
    case 4:
        AL_ForwardSpd(tp, 0.3f);
        if (behavior->Timer-- <= 0) return 1;
        break;
    }
    AL_SetMotionSpd(tp, 1.5f);
    return 0;
}
// Choose one of two peacock poses and hold it for a random interval.
s32 ALBHV_MinimalPeacock(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        if (njRandom() < 0.5f) AL_SetMotionLink(tp, 58);
        else AL_SetMotionLink(tp, 60);
        behavior->Timer = (u16)(600 + (s32)(301.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) return 1;
        break;
    }
    return 0;
}
// Hold the phoenix motion until its random timer expires.
s32 ALBHV_MinimalPhoenix(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 391);
        behavior->Timer = (u16)(300 + (s32)(201.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) return 1;
        break;
    }
    return 0;
}
// Create a particle burst and a short-lived field after the initial wait.
s32 ALBHV_MinimalSkunk(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    NJS_POINT3 position;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 1);
        behavior->Timer = (u16)(120 + (s32)(121.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            MINIMAL_SOUND(4115, 0);
            behavior->Timer = (u16)(120 + (s32)(121.0f * njRandom()));
            position.x = work->pos.x - 3.0f * njSin(work->ang.y);
            position.y = 0.2f + work->pos.y;
            position.z = work->pos.z - 3.0f * njCos(work->ang.y);
            AL_CreateSphericalParticleBurst(&position, 2.0f, 0.1f, 2.0f);
            AL_ChildFieldCreateT(tp, 151, &position, 5.0f, 60);
            ++behavior->Mode;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0) return 1;
        break;
    }
    return 0;
}
// Emit flame particles from the mouth during the dragon motion.
s32 ALBHV_MinimalDragon(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    AL_SHAPE *shape = &GET_CHAOWK(tp)->Shape;
    NJS_VECTOR velocity;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 285);
        ++behavior->Mode;
    case 1:
        if (behavior->Timer++ > 20) {
            velocity.x = 0.5f * shape->MouthVec.x;
            velocity.y = 0.5f * shape->MouthVec.y;
            velocity.z = 0.5f * shape->MouthVec.z;
            AL_CreateFlameParticle(&shape->MouthPos, &velocity, 0.25f);
        }
        if (AL_IsMotionStop(tp)) return 1;
        break;
    }
    return 0;
}
// Count a random number of rabbit motion cycles.
s32 ALBHV_MinimalRabbit(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 309);
        ++behavior->Mode;
        behavior->Timer = (u16)(4 + (s32)(3.999999f * njRandom()));
    case 1:
        if (AL_IsMotionEnd(tp) && --behavior->Timer <= 0) return 1;
        break;
    }
    return 0;
}
// Finish after a random number of completed sit-ups.
s32 ALBHV_CondorSitUps(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 310);
        ++behavior->Mode;
        behavior->Timer = (u16)(4 + (s32)(3.999999f * njRandom()));
    case 1:
        if (AL_IsMotionEnd(tp) && --behavior->Timer <= 0) return 1;
        break;
    }
    return 0;
}
// Queue sitting down before starting the sit-ups.
s32 ALBHV_MinimalCondor(task *tp) {
    AL_SetBehavior(tp, ALBHV_SitDown);
    AL_SetNextBehavior(tp, ALBHV_CondorSitUps);
    return 0;
}
// Move forward and count sheep motion cycles before finishing.
s32 ALBHV_MinimalSheep(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 306);
        ++behavior->Mode;
        behavior->Timer = (u16)(4 + (s32)(3.999999f * njRandom()));
    case 1:
        if (AL_IsMotionEnd(tp)) ++behavior->Mode;
        break;
    case 2:
        if (AL_IsMotionEnd(tp) && --behavior->Timer <= 0) return 1;
        AL_ForwardSpd(tp, 0.1f);
        break;
    }
    return 0;
}
// Keep the seal motion active for a random interval.
s32 ALBHV_MinimalSeal(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 321);
        behavior->Timer = (u16)(500 + (s32)(301.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) return 1;
        work->pos.x += 0.05f * njSin(work->ang.y - 0x4000);
        work->pos.z += 0.05f * njCos(work->ang.y - 0x4000);
        break;
    }
    return 0;
}
// Move forward during the penguin motion and count completed cycles.
s32 ALBHV_MinimalPenguin(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 113);
        ++behavior->Mode;
        behavior->Timer = (u16)(120 + (s32)(61.0f * njRandom()));
    case 1:
        if (AL_IsMotionEnd(tp) && --behavior->Timer <= 0) return 1;
        AL_ForwardSpd(tp, 0.15f);
        break;
    }
    return 0;
}
// Finish the raccoon motion after its countdown.
s32 ALBHV_MinimalRaccoon(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 575);
        ++behavior->Mode;
        behavior->Timer = (u16)(400 + (s32)(201.0f * njRandom()));
        MINIMAL_SOUND(24708, 110);
    case 1:
        if (--behavior->Timer <= 0) return 1;
        break;
    }
    return 0;
}
// Play the tiger motion at the tree for a random interval.
s32 ALBHV_MinimalTigerTreeMotion(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 288);
        behavior->Timer = (u16)(300 + (s32)(201.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) return 1;
        break;
    }
    return 0;
}
// Queue an approach, a turn, and the tiger motion when a nearby tree is selected.
s32 ALBHV_MinimalTiger(task *tp) {
    s32 treeState;
    struct al_perception_link *tree = AL_GetFoundTree(tp);
    if (tree && njRandom() > 0.3f && tree->tgtdist < 40.0f) {
        ALW_ENTRY_WORK *entry = tree->pEntry;
        task *treeTask;
        TREE_WORK *treeWork;
        if (entry) {
            treeTask = entry->tp;
            if (treeTask) {
                treeWork = GET_TREE_WORK(treeTask);
                treeState = treeWork->state;
                switch (treeState) {
                case 3: case 5:
                    ALW_LockOn(tp, entry->tp);
                    AL_SetBehavior(tp, ALBHV_ApproachLockOn);
                    AL_SetNextBehavior(tp, ALBHV_TurnToLockOn);
                    AL_SetNextBehavior(tp, ALBHV_MinimalTigerTreeMotion);
                    return 0;
                }
            }
        }
    }
    return 1;
}
// Choose at random among acquired animal parts with a registered behavior.
s32 AL_DecideBehaviorMinimal(task *tp) {
    s32 *write;
    s32 candidate;
    s32 selectedPart;
    BHV_FUNC selectedBehavior;

    s32 i;
    s32 count = 0;
    s32 candidates[32];
    write = candidates;
    for (i = 0; i < 21; ++i) {
        if (AL_PartsIsMinimalFlagOn_BTL(tp, i) && ALBHV_MinimalFuncBTL[i]) {
            candidate = i;
            *write++ = candidate;
            ++count;
        }
    }
    if (count > 0) {
        u32 selection = (u32)((count - 0.0001f) * njRandom());
        selectedPart = candidates[selection];
        selectedBehavior = ALBHV_MinimalFuncBTL[selectedPart];
        AL_SetBehavior(tp, selectedBehavior);
        return 1;
    }
    return 0;
}

#undef MINIMAL_SOUND
