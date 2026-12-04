/** Metal Harbor's shared runtime for models attached to player animation. */


#include <MAIN/chunk_shadow_api.h>
#include <MAIN/player_resource_tables_gc.h>
#include <MAIN/scene_draw_api.h>
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/motionwk.h>
#include <stddef.h>
#include <set.h>

typedef struct AttachmentMotion {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    s32 previousAction;
    f32 previousFrame;
} AttachmentMotion;

static_assert(offsetof(AttachmentMotion, previousAction) == 0x18);
static_assert(offsetof(AttachmentMotion, previousFrame) == 0x1C);
static_assert(offsetof(playerwk, m) == 0x174);
static_assert(offsetof(mtnwk, action) == 4);
static_assert(offsetof(mtnwk, nframe) == 0x10);
extern NJS_MATRIX AttachmentMatrix;
extern NJS_TEXLIST AttachmentTextures;
extern NJS_CNK_OBJECT AttachmentAnimatedObject;
extern NJS_CNK_OBJECT AttachmentObject;

void ObjectMovableUpdateSmall(task *tp);
void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 rate);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);

void AttachmentUpdate(task *tp);
void AttachmentDestroy(task *tp);
void AttachmentDraw(task *tp);

void AttachmentInit(task *tp)
{
    taskwk *work = tp->twp;
    work->smode = work->ang.x & 1;
    tp->exec = AttachmentUpdate;
    tp->dest = AttachmentDestroy;
    tp->disp = AttachmentDraw;
}

void AttachmentUpdate(task *tp)
{
    taskwk *work = tp->twp;
    AttachmentMotion *motion = (AttachmentMotion *)tp->mwp;
    taskwk *playerTask = playertwp[work->smode];
    motionwk *playerMotion = playermwp[work->smode];
    playerwk *player = playerpwp[work->smode];

    if (playerTask != NULL) {
        s32 action = player->m.action;
        if (action < 121 || action > 144) {
            if (work->mode == 1)
                work->mode = 2;
            if (work->mode == 2) {
                ObjectMovableUpdateSmall(tp);
                CheckRangeOut(tp);
            }
        } else {
            work->pos = playerTask->pos;
            work->ang.x = playerTask->ang.x;
            work->ang.y = 0x8000 - playerTask->ang.y;
            work->ang.z = playerTask->ang.z;
            motion->speed = playerMotion->spd;
            work->mode = 1;
            if (player->m.mtnmode > 2) {
                f32 *frame = &motion->previousFrame;
                motion->previousAction = player->m.action;
                *frame = player->m.nframe;
            }
        }
    }
}

void AttachmentCaptureMatrix(NJS_CNK_OBJECT *object)
{
    njGetMatrix(&AttachmentMatrix);
}

/* Read the draw's three native player work pointers. */
void AttachmentDraw(task *tp)
{
    register taskwk *work = tp->twp;
    AttachmentMotion *motion = (AttachmentMotion *)tp->mwp;
    taskwk *playerTask = playertwp[work->smode];
    motionwk *playerMotion = playermwp[work->smode];
    register playerwk *player = playerpwp[work->smode];

    if (playerTask != NULL) {
        register s32 action = player->m.action;
        njSetChunkMotionCallback(AttachmentCaptureMatrix);
        njSetTexture(&AttachmentTextures);
        njPushMatrixEx();
        if (work->mode != 1) {
            njTranslateEx(&work->pos);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, work->ang.y + 0x4000);
            njCnkDrawCachedObject(&AttachmentAnimatedObject);
            njRotateEx(&AttachmentAnimatedObject.ang, 0);
            njGetMatrix(&AttachmentMatrix);
        } else {
            s32 previous;
            NJS_MOTION *current;
            action += 24;
            previous = motion->previousAction + 24;
            current = playerMotionCatalog[action].mot;
            if (current != NULL) {
                njTranslateEx(&work->pos);
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, work->ang.y + 0x4000);
                if (player->m.mtnmode != 2) {
                    njCnkDrawCachedMotion(&AttachmentAnimatedObject, current, player->m.nframe);
                } else if (previous >= 145 && previous <= 168) {
                    NJS_MOTION *prior;
                    f32 *frame;
                    NJS_MOTION_LINK link;
                    frame = &motion->previousFrame;
                    prior = playerMotionCatalog[previous].mot;
                    link.motion[0] = prior;
                    link.motion[1] = current;
                    link.frame[0] = *frame;
                    link.frame[1] = 0.0f;
                    njCnkDrawCachedMotionLink(&AttachmentAnimatedObject, &link, player->m.nframe);
                } else {
                    njCnkDrawCachedObject(&AttachmentAnimatedObject);
                    njRotateEx(&AttachmentAnimatedObject.ang, 0);
                    njGetMatrix(&AttachmentMatrix);
                }
            }
        }
        OnControl3D(0x2400);
        njSetMatrix(NULL, &AttachmentMatrix);
        njCnkDrawModifierObject(&AttachmentObject);
        OffControl3D(0x2400);
        njPopMatrixEx();
        njSetChunkMotionCallback(NULL);
    }
}
/* Read task work before returning from the unoptimized teardown. */
void AttachmentDestroy(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}

NJS_MATRIX AttachmentMatrix;
