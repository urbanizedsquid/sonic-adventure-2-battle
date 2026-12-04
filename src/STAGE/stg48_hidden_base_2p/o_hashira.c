/** Hidden Base stacked pillars. Each section has its own collapse state and restores that state when the placement reloads. */
#include "assets/stg48D/o_hashira.inc"

#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>

extern const f32 HiddenBase2pSceneFloatConstant_01;
extern const f32 HiddenBase2pSceneFloatConstant_02;

extern f32 hidden_base_2p_hashira_intact_section_height;

s32 CheckRangeOut(task *tp);

void HashiraRootDestroy(task *tp);
void HashiraSaveSectionConditions(task *tp);
void HashiraRootDisplay(task *tp);
void HashiraSectionInit(task *tp);

#define HASHIRA_SECTIONS(tp) ((task **)(tp)->awp)
/* The four nibbles of the set angle give the lengths of alternating sections. */
#define HASHIRA_COUNT(tp) \
    ((((tp)->twp->ang.z >> 12) & 15) + (((tp)->twp->ang.z >> 8) & 15) + \
     (((tp)->twp->ang.z >> 4) & 15) + ((tp)->twp->ang.z & 15))

/** Builds the pillar from its placed section lengths and restores each section's saved break state. */
void ObjectHashira(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = HashiraRootDisplay;
        tp->exec = HashiraSaveSectionConditions;
        tp->dest = HashiraRootDestroy;
        tp->twp->btimer = 0;

        if ((tp->awp = syCalloc(sizeof(task *), HASHIRA_COUNT(tp)))) {
            f32 height;
            s32 childIndex;

            tp->twp->btimer = HASHIRA_COUNT(tp);
            height = work->pos.y;
            for (childIndex = 0; childIndex < HASHIRA_COUNT(tp); childIndex++) {
                if (!(HASHIRA_SECTIONS(tp)[childIndex] = CreateChildTask(IM_TWK, HashiraSectionInit, tp))) {
                    DestroyTask(tp);
                    return;
                }

                HASHIRA_SECTIONS(tp)[childIndex]->twp->ang.z = childIndex;
                HASHIRA_SECTIONS(tp)[childIndex]->twp->wtimer = (GetSetObjectUserFlag(tp) >> childIndex) & 1;
                HASHIRA_SECTIONS(tp)[childIndex]->twp->pos = work->pos;
                HASHIRA_SECTIONS(tp)[childIndex]->twp->pos.y = height;
                HASHIRA_SECTIONS(tp)[childIndex]->twp->ang.x = work->ang.x;
                HASHIRA_SECTIONS(tp)[childIndex]->twp->ang.y = tp->twp->ang.y;
                height += HASHIRA_SECTIONS(tp)[childIndex]->twp->wtimer ? HiddenBase2pSceneFloatConstant_01 : hidden_base_2p_hashira_intact_section_height;
            }

            {
                s32 i;
                s32 j;

                for (i = 0; i < (tp->twp->ang.z & 15); i++)
                    HASHIRA_SECTIONS(tp)[i]->twp->scl.z = HiddenBase2pSceneFloatConstant_01;
                for (j = i; j < (((tp->twp->ang.z >> 4) & 15) + i); j++)
                    HASHIRA_SECTIONS(tp)[j]->twp->scl.z = HiddenBase2pSceneFloatConstant_02;
                for (i = j; i < (((tp->twp->ang.z >> 8) & 15) + j); i++)
                    HASHIRA_SECTIONS(tp)[i]->twp->scl.z = HiddenBase2pSceneFloatConstant_01;
                for (j = i; j < (((tp->twp->ang.z >> 12) & 15) + i); j++)
                    HASHIRA_SECTIONS(tp)[j]->twp->scl.z = HiddenBase2pSceneFloatConstant_02;
            }
        }
    }
}

const f32 HiddenBase2pSceneFloatConstant_01 =
ASSET_HiddenBase2pSceneFloatConstant_01
;
const f32 HiddenBase2pSceneFloatConstant_02 =
ASSET_HiddenBase2pSceneFloatConstant_02
;

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>

void HashiraRootDestroy(task *tp)
{
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp =  NULL ;
    }
}

#include <samt/core.h>

const f32 hidden_base_2p_hashira_section_proximity_radius = 183.0f;
const f32 hidden_base_2p_hashira_section_shadow_receiver_radius = 168.0f;
