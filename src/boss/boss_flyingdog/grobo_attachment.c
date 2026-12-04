#include "assets/boss_fdogD/grobo_attachment.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/sound_voice_api.h>
#include <common/boss_motion_state.h>
#include <common/grobo_effects_work.h>


typedef struct {
    const NJS_POINT3 *position;
    const Angle3 *angle;
    task *beam;
} GroboAttachment;

size_assert(GroboAttachment, 12);
extern NJS_VECTOR GroboAttachmentOffset;
task *GroboBeamCreate(task *parent, const NJS_POINT3 *position,
                      const NJS_VECTOR *offset, const Angle3 *angle);
void GroboBeamFinish(task *tp);
s32 GroboBombCreate(task *parent, const GroboBombInput *input, s32 *resetState);
s8 SE_CallLoop(s32 tone, const void *owner, s32 priority, s32 volume);

void GroboAttachmentDestroy(task *tp);
void GroboAttachmentFollow(task *tp);
void GroboAttachmentLaunchBeam(task *tp);

/* The two audio voices use different owner addresses in the task header. */
#define GROBO_SECOND_VOICE(tp) (&((u8 *)&(tp)->next)[1])

void GroboVoiceUpdate(task *tp)
{
    taskwk *work = tp->twp;

    /* This sound-only child stores pitch and volume in the angle slots. */
    if (sa2GameState.timeStopMask) {
        if (--work->wtimer == 0)
            work->wtimer = 40;
        return;
    }

    if (!sa2GameState.objectUpdatesSuspended && --work->wtimer == 0) {
        if (work->ang.x < 2048) {
            work->ang.x += 256;
            SE_SetVoicePitch(tp, -1, (s16)work->ang.x);
            SE_SetVoicePitch(GROBO_SECOND_VOICE(tp), -1, (s16)work->ang.x);
        }
        if (work->ang.z < 127) {
            work->ang.z += 10;
            SE_SetVoiceVolume(tp, -1, (s8)work->ang.z);
            SE_SetVoiceVolume(GROBO_SECOND_VOICE(tp), -1, (s8)work->ang.z);
        }
        work->wtimer = 40;
    }
}

void GroboVoiceDestroy(task *tp)
{
    SE_Stop_ID(tp);
    SE_Stop_ID(GROBO_SECOND_VOICE(tp));
}

task *GroboVoiceCreate(task *parent)
{
    task *child;
    taskwk *work;

    if (!parent)
        return NULL;
    child = CreateChildTask(IM_TWK, GroboVoiceUpdate, parent);
    if (!child)
        return NULL;

    work = child->twp;
    work->ang.z = -20;
    SE_CallLoop(12, child, 1, 0);
    SE_SetVoicePitch(child, -1, -64);
    SE_CallLoop(12, GROBO_SECOND_VOICE(child), 1, 0);
    SE_SetVoicePitch(GROBO_SECOND_VOICE(child), -1, 64);
    SE_SetVoiceVolume(child, -1, (s8)work->ang.z);
    SE_SetVoiceVolume(GROBO_SECOND_VOICE(child), -1, (s8)work->ang.z);
    work->wtimer = 40;
    child->dest = GroboVoiceDestroy;
    return child;
}

task *GroboAttachmentCreate(task *parent, NJS_POINT3 *position, Angle3 *angle)
{
    task *child;
    taskwk *work;
    GroboAttachment *attachment;

    if (!parent)
        return NULL;
    child = CreateChildTask(IM_TWK, GroboAttachmentFollow, parent);
    if (!child)
        return NULL;

    work = child->twp;
    attachment = syCalloc(1, sizeof(*attachment));
    if (!attachment) {
        FreeTask(child);
        return NULL;
    }
    child->awp = (anywk *)attachment;
    attachment->position = position;
    attachment->angle = &child->ptp->twp->ang;
    work->pos = *position;
    work->ang = *angle;
    GroboAttachmentLaunchBeam(child);
    child->dest = GroboAttachmentDestroy;
    return child;
}



void GroboAttachmentDestroy(task *tp)
{
}


void GroboAttachmentDropBomb(task *tp, const NJS_POINT3 *target, BossMotionState *state)
{
    GroboAttachment *attachment = (GroboAttachment *)tp->awp;
    GroboBombInput input;

    state->mode = 1;
    input.position = &attachment->beam->twp->pos;
    input.target = target;
    GroboBombCreate(tp, &input, &state->mode);
    SE_Call(13, NULL, 0, 0);
    SE_SetVoiceVolume(NULL, 13, 120);
    GroboBeamFinish(attachment->beam);
    attachment->beam = NULL;
}

void GroboAttachmentFollow(task *tp)
{
    taskwk *work = tp->twp;
    GroboAttachment *attachment = (GroboAttachment *)tp->awp;

    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended) {
        work->pos = *attachment->position;
        work->ang = *attachment->angle;
    }
}

void GroboAttachmentLaunchBeam(task *tp)
{
    taskwk *work = tp->twp;
    GroboAttachment *attachment = (GroboAttachment *)tp->awp;
    NJS_VECTOR offset = GroboAttachmentOffset;

    attachment->beam = GroboBeamCreate(tp, &work->pos, &offset, &work->ang);
}

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

NJS_VECTOR GroboAttachmentOffset __attribute__((aligned(8))) = {
ASSET_GroboAttachmentOffset
};
