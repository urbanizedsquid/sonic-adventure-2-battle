#include "assets/main/motion.inc"

#include "include/MAIN/motion.h"

/* Copy observed fields separately; MOTION_INFO halfword padding stays untouched. */
s32 GetMotionPosture(const MOTION_CTRL *control) {
    return control->posture;
}

s32 GetMotionNum(const MOTION_CTRL *control)
{
    return control -> curr_num;
}


f32 GetMotionProgressFraction(const MOTION_CTRL *control) {
    f32 elapsed;
    f32 duration;
    f32 start;
    elapsed = control->minfo[0].frame;
    start = control->minfo[0].start;
    duration = control->minfo[0].end;
    elapsed -= start;
    duration -= start;
    elapsed /= duration;
    return elapsed;
}

f32 GetMotionFrame(const MOTION_CTRL *control) {
    return control->minfo[0].frame;
}

void SetMotionFrameClamped(MOTION_CTRL *control, f32 frame) {
    MOTION_INFO *current = &control->minfo[0];
    if (current->spd >= 0.0f) {
        if (frame < current->start) frame = current->start;
        else if (current->end < frame) frame = current->end;
    }
    else {
        if (frame < current->end) frame = current->end;
        else if (current->start < frame) frame = current->start;
    }
    current->frame = frame;
}

/* MD_MTN_ADLP includes the last frame in both playback directions. */
static inline s32 MotionReachedForwardEnd(const MOTION_INFO *info)
{
    return info->frame >= motion_float_one + info->end;
}

static inline void WrapForwardFrame(MOTION_INFO *info)
{
    info->frame -= (motion_float_one + info->end) - info->start;
}

static inline void SetMotionLinkRate(MOTION_CTRL *control, f32 steps)
{
    control->link_spd = motion_float_one / steps;
}

static inline void ResetMotionSpeed(MOTION_CTRL *control)
{
    control->multi_spd = motion_float_one;
}

static inline s32 MotionLinkFinished(f32 ratio)
{
    return ratio >= motion_float_one;
}

static inline void SetFullMotionRatio(MOTION_CTRL *control)
{
    control->ratio = motion_float_one;
}

static inline void SetMotionRateFromTable(MOTION_CTRL *control, const MOTION_TABLE *entry)
{
    if (entry->link_step < 0) {
        control->link_spd = 1.0f / 15.0f;
    } else {
        control->link_spd = motion_float_one / (f32)entry->link_step;
    }
}

static inline void FinishLinkedLoop(MOTION_CTRL *control, MOTION_INFO *current, f32 progress)
{
    if (current->spd > 0.0f) {
        current->frame = current->start + (progress - motion_float_one);
    } else {
        current->frame = current->start - (progress - motion_float_one);
    }
    control->ratio = motion_float_one;
    control->flag &= ~0x12;
}

static inline s32 MotionReachedReverseEnd(const MOTION_INFO *info)
{
    return info->frame <= info->end - motion_float_one;
}

static inline void WrapReverseFrame(MOTION_INFO *info)
{
    info->frame -= (info->end - motion_float_one) - info->start;
}

const f32 motion_float_one =
ASSET_motion_float_one
;

void DrawGinjaMotionControl(GJS_OBJECT *object, MOTION_CTRL *control) {
    NJS_MOTION_LINK link;
    MOTION_INFO *current = &control->minfo[0];
    MOTION_INFO *next = &control->minfo[1];
    if (control->flag & 2) {
        link.motion[0] = current->pMotion;
        link.motion[1] = next->pMotion;
        link.frame[0] = current->frame;
        link.frame[1] = next->frame;
        gjDrawModelMotionLink(object, &link, control->ratio);
    }
    else gjDrawModelMotion(object, current->pMotion, current->frame);
}


void DrawChunkMotionControl(NJS_CNK_OBJECT *object, MOTION_CTRL *control) {
    NJS_MOTION_LINK link;
    MOTION_INFO *current = &control->minfo[0];
    MOTION_INFO *next = &control->minfo[1];
    if (control->flag & 2) {
        link.motion[0] = current->pMotion;
        link.motion[1] = next->pMotion;
        link.frame[0] = current->frame;
        link.frame[1] = next->frame;
        njCnkDrawCachedMotionLink(object, &link, control->ratio);
    }
    else njCnkDrawCachedMotion(object, current->pMotion, current->frame);
}

/** Draws the current pose or blend through the direct chunk renderer. */
void DrawChunkMotionControlAlternate(NJS_CNK_OBJECT *object, MOTION_CTRL *control) {
    NJS_MOTION_LINK link;
    MOTION_INFO *current = &control->minfo[0];
    MOTION_INFO *next = &control->minfo[1];
    if (control->flag & 2) {
        link.motion[0] = current->pMotion;
        link.motion[1] = next->pMotion;
        link.frame[0] = current->frame;
        link.frame[1] = next->frame;
        njCnkDrawDirectMotionLink(object, &link, control->ratio);
    }
    else njCnkDrawDirectMotion(object, current->pMotion, current->frame);
}

BOOL IsMotionStop(MOTION_CTRL *control) {
    if (control->flag & 8) return 1;
    return 0;
}

BOOL IsMotionEnd(MOTION_CTRL *control) {
    if (control->flag & 1) return 1;
    return 0;
}

void SetMotionSpd(MOTION_CTRL *control, f32 speed) {
    control->multi_spd = speed;
}
/** Promotes the blended pose to the current motion without resetting its playback frame. */
void CommitQueuedMotion(MOTION_CTRL *control, s32 index) {
    MOTION_INFO *current = &control->minfo[0];
    MOTION_INFO *next = &control->minfo[1];
    MOTION_TABLE *entry = &control->table[index];
    control->curr_num = index;
    control->next_num = entry->next;
    control->posture = entry->posture;
    control->link_spd = 0.0f;
    control->ratio = 0.0f;
    {
        current->mode = next->mode;
        current->frame = (next->frame);
        current->start = next->start;
        current->end = next->end;
        current->spd = next->spd;
        current->pMotion = next->pMotion;
    }
    control->flag = 0;
}


void AdvanceMotionWithFrameOvershoot(MOTION_CTRL *control, s32 index) {
    {
        MOTION_TABLE *entry;
        s32 selected = (index);
        entry = &control->table[selected];
        control->curr_num = selected;
        control->next_num = entry->next;
        control->posture = entry->posture;
        control->link_spd = 0.0f;
        control->ratio = 0.0f;
        control->minfo[0].mode = entry->mode;
        control->minfo[0].frame = ((entry->start + control->minfo[0].frame) - control->minfo[0].end);
        control->minfo[0].start = entry->start;
        control->minfo[0].end = entry->end;
        control->minfo[0].spd = entry->spd;
        control->minfo[0].pMotion = entry->pMotion;
        control->flag = 0;
    }
}


void SetMotionSkip(MOTION_CTRL *control, s32 index) {
    {
        MOTION_TABLE *entry;
        s32 selected = (index);
        entry = &control->table[selected];
        control->curr_num = selected;
        control->next_num = entry->next;
        control->posture = entry->posture;
        control->link_spd = 0.0f;
        control->ratio = 0.0f;
        control->minfo[0].mode = entry->mode;
        control->minfo[0].frame = (entry->start);
        control->minfo[0].start = entry->start;
        control->minfo[0].end = entry->end;
        control->minfo[0].spd = entry->spd;
        control->minfo[0].pMotion = entry->pMotion;
        control->flag = 0;
    }
}

/** Starts blending into a new animation at the same fraction of its cycle. */
void SetMotionLinkSync(MOTION_CTRL *control, s32 index) {
    MOTION_TABLE *entry = &control->table[index];
    MOTION_INFO *current = &control->minfo[0];
    MOTION_INFO *next = &control->minfo[1];
    f32 fraction;
    control->next_num = index;
    if (entry->link_step < 0) control->link_spd = (1.0f / 15.0f);
    else {
        f32 step = (f32)entry->link_step;
        SetMotionLinkRate(control, step);
    }
    control->ratio = 0.0f;
    fraction = (current->frame - current->start) / (current->end - current->start);
    {
        next->mode = entry->mode;
        next->frame = (fraction * (entry->end - entry->start) + entry->start);
        next->start = entry->start;
        next->end = entry->end;
        next->spd = entry->spd;
        next->pMotion = entry->pMotion;
    }
    control->flag = 0;
    control->flag |= 2;
    if (current->mode == 0 && next->mode == 0) control->flag |= 4;
}


void SetMotionLinkStep(MOTION_CTRL *control, s32 index, u16 step) {
    MOTION_TABLE *entry = &control->table[index];
    control->next_num = index;
    SetMotionLinkRate(control, (f32)step);
    control->ratio = 0.0f;
    {
        control->minfo[1].mode = entry->mode;
        control->minfo[1].frame = (entry->start);
        control->minfo[1].start = entry->start;
        control->minfo[1].end = entry->end;
        control->minfo[1].spd = entry->spd;
        control->minfo[1].pMotion = entry->pMotion;
    }
    control->flag = 0;
    control->flag |= 2;
}

/** Sets up the queued animation and chooses its blend duration from the motion table. */
void BeginQueuedMotionBlend(MOTION_CTRL *control) {
    MOTION_TABLE *current = &control->table[control->curr_num];
    MOTION_TABLE *next = &control->table[control->next_num];
    MOTION_INFO *info = &control->minfo[1];
    /* Original PPC NEG wraps the 32-bit word, including 0x80000000. */
    if (current->link_step < 0) {
        f32 step = (f32)(s32)(0u - (u32)current->link_step);
        SetMotionLinkRate(control, step);
    } else {
        f32 step = (f32)next->link_step;
        SetMotionLinkRate(control, step);
    }
    control->ratio = 0.0f;
    {
        info->mode = next->mode;
        info->frame = (next->start);
        info->start = next->start;
        info->end = next->end;
        info->spd = next->spd;
        info->pMotion = next->pMotion;
    }
    control->flag = 0;
    control->flag |= 2;
}


void SetMotionLink(MOTION_CTRL *control, s32 index) {
    MOTION_TABLE *entry = &control->table[index];
    MOTION_INFO *info = &control->minfo[1];
    control->next_num = index;
    SetMotionRateFromTable(control, entry);
    control->ratio = 0.0f;
    {
        info->mode = entry->mode;
        info->frame = (entry->start);
        info->start = entry->start;
        info->end = entry->end;
        info->spd = entry->spd;
        info->pMotion = entry->pMotion;
    }
    control->flag = 0;
    control->flag |= 2;
}

/** Advances animation playback and handles loops, stops and transitions between motions. */
void MotionControl(MOTION_CTRL *control) {
    MOTION_INFO *current = &control->minfo[0];
    MOTION_INFO *next = &control->minfo[1];
    s32 crossed = 0;
    f32 speed;
    control->flag &= ~9;
    if (control->flag & 2) {
        f32 progress;
        if (control->link_spd < 0.0f) control->link_spd *= -1.0f;
        control->ratio = control->link_spd * control->multi_spd + control->ratio;
        if (control->flag & 4) {
            current->frame = current->spd * control->multi_spd + current->frame;
            if (current->spd >= 0.0f) {
                if (current->frame >= current->end) crossed = 1;
            }
            else {
                if (current->frame <= current->end) crossed = 1;
            }
            if (crossed) current->frame -= current->end - current->start;
            crossed = 0;
            next->frame = next->spd * control->multi_spd + next->frame;
            if (next->spd >= 0.0f) {
                if (next->frame >= next->end) crossed = 1;
            }
            else {
                if (next->frame <= next->end) crossed = 1;
            }
            if (crossed) next->frame -= next->end - next->start;
            if (MotionLinkFinished(progress = control->ratio)) {
                SetFullMotionRatio(control);
                CommitQueuedMotion(control, control->next_num);
            }
        }
        else if (MotionLinkFinished(progress = control->ratio)) {
            if (control->flag & 16) {
                FinishLinkedLoop(control, current, progress);
            }
            else {
                SetFullMotionRatio(control);
                {
                    MOTION_INFO *info = &control->minfo[0];
                    MOTION_TABLE *entry;
                    s32 selected = (control->next_num);
                    entry = &control->table[selected];
                    control->curr_num = selected;
                    control->next_num = entry->next;
                    control->posture = entry->posture;
                    control->link_spd = 0.0f;
                    control->ratio = 0.0f;
                    info->mode = entry->mode;
                    info->frame = (entry->start);
                    info->start = entry->start;
                    info->end = entry->end;
                    info->spd = entry->spd;
                    info->pMotion = entry->pMotion;
                    control->flag = 0;
                }
            }
        }
    }
    else {
        current->frame = current->spd * control->multi_spd + current->frame;
        speed = current->spd;
        if (speed >= 0.0f) {
            if (current->mode != MD_MTN_ADLP) {
                if (current->frame >= current->end) crossed = 1;
            }
            else if (MotionReachedForwardEnd(current)) {
                crossed = 1;
            }
        }
        else {
            if (current->mode != MD_MTN_ADLP) {
                if (current->frame <= current->end) crossed = 1;
            }
            else if (MotionReachedReverseEnd(current)) {
                crossed = 1;
            }
        }
        if (crossed) {
            switch (current->mode) {
            case MD_MTN_LOOP:
                current->frame -= current->end - current->start;
                control->flag |= 1;
                break;
            case MD_MTN_ADLP:
                if (speed >= 0.0f) {
                    WrapForwardFrame(current);
                } else {
                    WrapReverseFrame(current);
                }
                control->flag |= 1;
                break;
            case MD_MTN_LKLP:
                {
                MOTION_INFO *next = &control->minfo[1];
                if (speed > 0.0f) {
                    control->link_spd = speed;
                    control->ratio = current->frame - current->end;
                }
                    else {
                    control->link_spd = -speed;
                    control->ratio = -(current->frame - current->end);
                }
                next->mode = current->mode;
                next->frame = current->start;
                next->start = current->start;
                next->end = current->end;
                next->spd = current->spd;
                next->pMotion = current->pMotion;
                control->flag = 0;
                control->flag |= 0x13;
                break;
            }
            case MD_MTN_STOP:
                current->frame = current->end;
                control->flag |= 1;
                control->flag |= 8;
                break;
            case MD_MTN_LINK:
                current->frame = current->end;
                if (control->next_num != -1) BeginQueuedMotionBlend(control);
                control->flag |= 1;
                break;
            case MD_MTN_SKIP:
                if (control->next_num != -1) {
                    {
                        MOTION_INFO *info = &control->minfo[0];
                        MOTION_TABLE *entry;
                        s32 selected = (control->next_num);
                        entry = &control->table[selected];
                        control->curr_num = selected;
                        control->next_num = entry->next;
                        control->posture = entry->posture;
                        control->link_spd = 0.0f;
                        control->ratio = 0.0f;
                        info->mode = entry->mode;
                        info->frame = (entry->start);
                        info->start = entry->start;
                        info->end = entry->end;
                        info->spd = entry->spd;
                        info->pMotion = entry->pMotion;
                        control->flag = 0;
                    }
                }
                control->flag |= 1;
                break;
            case MD_MTN_CHNG:
                if (control->next_num != -1) {
                    {
                        MOTION_INFO *info = &control->minfo[0];
                        MOTION_TABLE *entry;
                        s32 selected = (control->next_num);
                        entry = &control->table[selected];
                        control->curr_num = selected;
                        control->next_num = entry->next;
                        control->posture = entry->posture;
                        control->link_spd = 0.0f;
                        control->ratio = 0.0f;
                        info->mode = entry->mode;
                        info->frame = ((entry->start + control->minfo[0].frame) - control->minfo[0].end);
                        info->start = entry->start;
                        info->end = entry->end;
                        info->spd = entry->spd;
                        info->pMotion = entry->pMotion;
                        control->flag = 0;
                    }
                }
                control->flag |= 1;
                break;
            case MD_MTN_BACK:
                current->frame = current->end;
                {
                    f32 start = current->start;
                    current->start = current->end;
                    current->end = start;
                }
                current->spd *= -1.0f;
                control->flag |= 1;
                break;
            }
        }
    }
    ResetMotionSpeed(control);
}
// Reset the motion controller and initialize its active animation from the first table entry.
void MotionInit(MOTION_CTRL *control, MOTION_TABLE *table) {
    MOTION_TABLE *entry;
    control->flag = 0;
    control->posture = 0;
    control->curr_num = 0;
    control->next_num = -1;
    control->multi_spd = 0.0f;
    control->link_spd = 0.0f;
    control->ratio = 0.0f;
    control->minfo[0].frame = 0.0f;
    control->minfo[0].start = 0.0f;
    control->minfo[0].end = 0.0f;
    control->minfo[0].pMotion = NULL;
    control->minfo[1].frame = 0.0f;
    control->minfo[1].start = 0.0f;
    control->minfo[1].end = 0.0f;
    control->minfo[1].pMotion = NULL;
    control->table = table;
    entry = control->table;
    control->curr_num = 0;
    control->next_num = entry->next;
    control->posture = entry->posture;
    control->link_spd = 0.0f;
    control->ratio = 0.0f;
    {
        control->minfo[0].mode = entry->mode;
        control->minfo[0].frame = (entry->start);
        control->minfo[0].start = entry->start;
        control->minfo[0].end = entry->end;
        control->minfo[0].spd = entry->spd;
        control->minfo[0].pMotion = entry->pMotion;
    }
    control->flag = 0;
}
