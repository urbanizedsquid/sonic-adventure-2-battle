
#include <include/boss/boss_flyingdog/producers.h>


void UpdateGroboFadingSprite(task *tp);
void DrawGroboFadingSprite(task *tp);
void GroboFadingSpriteDestroy(task *tp);

task *CreateGroboFadingSprite(task *parent, s32 kind, const NJS_POINT3 *anchor,
                            const NJS_VECTOR *velocity)
{
    task *child;
    FdogEffectWork *work;
    FdogEffectAnchorWork *extra;
    f32 factor;
    NJS_VECTOR *speed;

    if (parent == NULL) {
        // DEV: original-bug: The aircraft anchor's null-parent exit leaves the task result unassigned.
        return;
    }
    child = CreateChildTask(2, UpdateGroboFadingSprite, parent);
    if (child == NULL) {
        return NULL;
    }
    work = (FdogEffectWork *)child->twp;
    extra = syCalloc(1, sizeof(FdogEffectAnchorWork));
    if (extra == NULL) {
        FreeTask(child);
        return NULL;
    }
    child->mwp = (motionwk *)extra;
    extra->anchor = anchor;
    work->position = *anchor;
    work->opacity = 1.0f;
    work->smode = (s8)kind;
    switch (work->smode) {
    case 2:
        work->decay = 0.12f;
        work->size = 0.24f +
                     0.08f * ((1.0f / 32768.0f) * (f32)rand());
        break;
    case 1:
        work->decay = 0.25f;
        work->size = 0.30f +
                     0.08f * ((1.0f / 32768.0f) * (f32)rand());
        break;
    case 0:
    default:
        work->decay = 0.12f;
        work->size = (f32)(0.33 +
                           0.08 * (f64)((1.0f / 32768.0f) * (f32)rand()));
        break;
    }
    speed = &((FdogEffectWork *)child->twp)->velocity;
    factor = 1.0f + 0.20f *
                        ((-0.5f) + (1.0f / 32768.0f) * (f32)rand());
    *speed = *velocity;
    if (work->smode == 1) {
        factor += 1.0f;
    }
    speed->x *= factor;
    speed->y *= factor;
    speed->z *= factor;
    child->disp_dely = DrawGroboFadingSprite;
    child->dest = GroboFadingSpriteDestroy;
    return child;
}
