#include "chao/kindergarten/kindergarten.h"

extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_04;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_03;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_02;

NJS_MOTION *ChaostgkinderAlgKinderIdleMotionMotionPointers[3] = {
    &chaostgkinder_al_lesson_motion_motion_04, &chaostgkinder_al_lesson_motion_motion_03, &chaostgkinder_al_lesson_motion_motion_02,
};
// Free the motion state owned by this task.
void AL_KinderIdleMotionDestroy(task *tp)
{
    IdleMotion *motion = (IdleMotion *) tp ->awp;
    if (motion) {
        syFree(motion);
         tp ->awp = NULL;
    }
}

// Draw the selected idle motion at its fixed room position.
void AL_KinderIdleMotionDisplay(task *tp)
{
    IdleMotion *motion = (IdleMotion *)tp->awp;

    njSetTexture(&texlist_al_stg_kinder_obj_tex);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 0.0f, -11.9f);
    gjDrawModelMotion(&chaostgkinder_al_lesson_models_object_09, ChaostgkinderAlgKinderIdleMotionMotionPointers[motion->motion], motion->frame);
    njPopMatrixEx();
}
// Choose a new idle motion whenever the current sequence finishes.
void AL_KinderIdleMotionExecutor(task *tp)
{
    IdleMotion *motion;
    int change = 0;

    if (!((MarkerWork *)tp->twp)->state) {
        tp->dest = AL_KinderIdleMotionDestroy;
        tp->disp = AL_KinderIdleMotionDisplay;
        ((MarkerWork *)tp->twp)->state = 1;
        motion = MAlloc(sizeof(IdleMotion));
        motion->state = 0;
        tp->awp = (anywk *)motion;
    }

    motion = (IdleMotion *)tp->awp;
    switch (motion->state) {
    default:
    case 0:
        motion->motion = 0;
        change = 1;
        /* fall through */
    case 1:
        if ((motion->frame += 0.2f) > 8.0f) {
            change = 1;
        }
        break;
    case 2:
        if ((motion->frame += 0.1f) > 18.0f) {
            change = 1;
        }
        break;
    case 3:
        if ((motion->frame += 0.35f) > 16.0f) {
            change = 1;
        }
        break;
    }

    if (change) {
        f32 choice = (1.0f / 32768.0f) * rand();
        if (choice < 0.05f) {
            motion->state = 2;
            motion->motion = 1;
        } else if (choice < 0.1f) {
            motion->state = 3;
            motion->motion = 2;
        } else {
            motion->state = 1;
            motion->motion = 0;
        }
        motion->motionResetWord = 0;
        motion->frame = 0.0f;
    }
}
// Create the child task that selects and plays the room idle motions.
task *AL_KinderCreateIdleMotion(task *parent)
{
    task *tp = CreateChildTask(2, AL_KinderIdleMotionExecutor, parent);
    if (tp) {
        ((MarkerWork *)tp->twp)->state = 0;
    }
    return tp;
}

