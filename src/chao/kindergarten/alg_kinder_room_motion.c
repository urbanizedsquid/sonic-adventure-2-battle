#include "chao/kindergarten/kindergarten.h"

extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_14;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_15;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_16;

NJS_MOTION *ChaostgkinderAlgKinderRoomMotionMotionPointers[3] = {
    &chaostgkinder_al_lesson_motion_motion_14, &chaostgkinder_al_lesson_motion_motion_15, &chaostgkinder_al_lesson_motion_motion_16,
};
// Release the side actor's motion state.
void AL_KinderBlackMarketSideActorDestroy(task *self)
{
    IdleMotion *motion = (IdleMotion *) self ->awp;
    if (motion) {
        syFree(motion);
         self ->awp = NULL;
    }
}

// Draw the side actor with an extra offset and turn for its third motion.
void AL_KinderBlackMarketSideActorDisplay(task *self)
{
    IdleMotion *motion = (IdleMotion *)self->awp;

    njSetTexture(&texlist_al_stg_kinder_obj_tex);
    njPushMatrixEx();
    njTranslate(NULL, -5.4f, 0.0f, -11.5f);
    if (motion->motion == 2) {
        njTranslate(NULL, 0.2f, 0.0f, 0.5f);
        njRotateY(NULL, 0xEE38);
    }
    gjDrawModelMotion(&chaostgkinder_al_lesson_models_object_22, ChaostgkinderAlgKinderRoomMotionMotionPointers[motion->motion], motion->frame);
    njPopMatrixEx();
}
// Choose one of three motions on startup and loop it at its own speed.
void AL_KinderBlackMarketSideActorExecutor(task *self)
{
    IdleMotion *motion;

    if (!((MarkerWork *)self->twp)->state) {
        self->dest = AL_KinderBlackMarketSideActorDestroy;
        self->disp = AL_KinderBlackMarketSideActorDisplay;
        ((MarkerWork *)self->twp)->state = 1;
        motion = MAlloc(sizeof(IdleMotion));
        motion->state = 0;
        self->awp = (anywk *)motion;
    }
    motion = (IdleMotion *)self->awp;
    switch (motion->state) {
    default:
    case 0: {
        float choice = (1.0f / 32768.0f) * rand();

        if (choice < 0.4f) {
            motion->state = 1;
            motion->motion = 0;
        } else if (choice < 0.8f) {
            motion->state = 2;
            motion->motion = 1;
        } else {
            motion->state = 3;
            motion->motion = 2;
        }
        motion->frame = 0.0f;
        break;
    }
    case 1:
        if ((motion->frame += 0.3f) > 16.0f) {
            motion->frame = 0.0f;
        }
        break;
    case 2:
        if ((motion->frame += 0.15f) > 8.0f) {
            motion->frame = 0.0f;
        }
        break;
    case 3:
        if ((motion->frame += 0.1f) > 16.0f) {
            motion->frame = 0.0f;
        }
        break;
    }
}
// Create the lobby child task that runs the side actor motion.
task *AL_KinderCreateLobbySideActor(task *parent)
{
    task *tp = CreateChildTask(2, AL_KinderBlackMarketSideActorExecutor, parent);

    if (tp) {
        ((MarkerWork *)tp->twp)->state = 0;
    }
    return tp;
}
