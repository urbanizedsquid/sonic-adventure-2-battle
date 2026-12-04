

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmotion.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/ninja_chunk_motion_local.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_MOTION, 12);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, work) == 0x4C);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_CNK_OBJECT, model) == 4);
static_assert(offsetof(NJS_MOTION, nbFrame) == 4);

/* Original resource owners retain their complete tables and metadata tails. */
extern NJS_CNK_OBJECT *RunTriggeredAnimationAltObjects[2];
extern NJS_TEXLIST *RunTriggeredAnimationAltTextures[];
extern NJS_MOTION *RunTriggeredAnimationAltMotions[2];
extern NJS_MOTION *RunTriggeredAnimationAltShapes[2];
extern f32 RunTriggeredAnimationAltHeightFactor;
extern f32 RunTriggeredAnimationAltRadiusFactor;
/* Only the leading word is consumed here. */
extern s32 RunTriggeredAnimationAltSoundVolume;

void RunTriggeredAnimationAltUpdate(task *);
void RunTriggeredAnimationAltDraw(task *);
int RunTriggeredAnimationAltContainsPlayer(task *);
void RunTriggeredAnimationDrawModel(void *, float);
f32 fabsf(f32);




/* The original reevaluates this after calls, using the current task work. */
// Start the animation when player zero runs through the trigger, then advance its frames.
void RunTriggeredAnimationAltUpdate(task *tp)
{
    u8 pad[8]; // stack padding
    if (!CheckRangeOut(tp)) {
        if (tp->work.l == 0) {
            f32 speed;
            if (RunTriggeredAnimationAltContainsPlayer(tp) && GetPlayerRunningSpeed(0, &speed) &&
                speed > 0.2f) {
                SE_Call(8, tp, 0, 0);
                /* The sound API compares this opaque owner key without
                 * dereferencing it; it is the task identity, not its work. */
                SE_SetVoiceVolume(tp, -1, (s8)RunTriggeredAnimationAltSoundVolume);
                tp->work.l = 1;
            }
        } else {
            tp->work.l = (s32)((u32)tp->work.l + 1U);
            if ((u32)tp->work.l >= RunTriggeredAnimationAltShapes[((int)fabsf(tp->twp->scl.z) % 2)]->nbFrame)
                tp->work.l = 0;
        }
    }
}
// Draw the resting model at frame zero and the shape motion on later frames.
void RunTriggeredAnimationAltDraw(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(RunTriggeredAnimationAltTextures[((int)fabsf(tp->twp->scl.z) % 2)]);
    if (tp->work.l == 0) {
        taskwk *work = tp->twp;
        RunTriggeredAnimationDrawModel(RunTriggeredAnimationAltObjects[((int)fabsf(tp->twp->scl.z) % 2)]->model,
                                       1.0f + work->scl.x);
    } else {
        njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x);
        njCnkDrawDirectShapeMotion(RunTriggeredAnimationAltObjects[((int)fabsf(tp->twp->scl.z) % 2)],
                                   RunTriggeredAnimationAltMotions[((int)fabsf(tp->twp->scl.z) % 2)],
                                   RunTriggeredAnimationAltShapes[((int)fabsf(tp->twp->scl.z) % 2)], (f32)tp->work.l);
    }
    njPopMatrixEx();
}
// Test player zero against the scaled height and radius of the trigger.
int RunTriggeredAnimationAltContainsPlayer(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *player = &playertwp[0]->pos;
    f32 height;
    f32 dx;
    f32 dz;
    f32 radius;
    if (work->pos.y - 15.0f <= player->y) {
        if (player->y <=
            work->pos.y + RunTriggeredAnimationAltHeightFactor * (height = 1.0f + work->scl.x)) {
            dx = player->x - work->pos.x;
            dz = player->z - work->pos.z;
            radius = RunTriggeredAnimationAltRadiusFactor * height;
            return dx * dx + dz * dz < radius * radius;
        }
    }
    return 0;
}
