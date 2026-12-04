#include "chao/kindergarten/kindergarten.h"

extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_20;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_18;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_19;

NJS_MOTION *ChaostgkinderAlgKinderActorMotionMotionPointers[3] = {
    &chaostgkinder_al_lesson_motion_motion_20, &chaostgkinder_al_lesson_motion_motion_18, &chaostgkinder_al_lesson_motion_motion_19,
};
// Draw the principal at the current frame of the selected motion.
void AL_KinderPrincipalActorDisplay(task *self)
{
    MarkerWork *work = (MarkerWork *)self->twp;

    njSetTexture(&texlist_al_stg_kinder_obj_tex);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    gjDrawModelMotion(&chaostgkinder_al_lesson_models_object_64, ChaostgkinderAlgKinderActorMotionMotionPointers[work->phase], work->frame);
    njPopMatrixEx();
}

void AL_KinderPrincipalActorDestroy(task *self)
{
}
// Choose the next principal motion when its frame sequence ends.
void AL_KinderPrincipalActorExecutor(task *self)
{
    MarkerWork *work = (MarkerWork *)self->twp;
    int change = 0;

    switch (work->state) {
    case 0:
        self->disp = AL_KinderPrincipalActorDisplay;
        self->dest = AL_KinderPrincipalActorDestroy;
        change = 1;
        /* fall through */
    case 1:
        if ((work->frame += 0.2f) > 8.0f) {
            change = 1;
        }
        break;
    case 2:
        if ((work->frame += 0.15f) > 20.0f) {
            change = 1;
        }
        break;
    case 3:
        if ((work->frame += 0.1f) > 20.0f) {
            change = 1;
        }
        break;
    case 4:
        switch (work->angle) {
        case 0:
            if ((work->frame += 0.15f) > 9.0f) {
                work->frame = 9.0f;
                work->angle++;
            }
            break;
        case 2:
        case 4:
        case 6:
            if ((work->frame += 0.05f) > 9.0f) {
                work->frame = 9.0f;
                work->angle++;
            }
            break;
        case 1:
        case 3:
        case 5:
            if ((work->frame += -0.05f) < 8.0f) {
                work->frame = 8.0f;
                work->angle++;
            }
            break;
        case 7:
            if ((work->frame += 0.15f) > 13.0f) {
                work->frame = 13.0f;
                work->index = 0;
                work->angle++;
            }
            break;
        case 8: // Hold frame 13 for 90 updates.
            if (++work->index >= 90) {
                work->angle++;
            }
            break;
        case 9:
        default:
            if ((work->frame += 0.15f) > 20.0f) {
                change = 1;
            }
            break;
        }
        break;
    default:
        change = 1;
        break;
    }
    if (change) {
        float choice = (1.0f / 32768.0f) * rand();

        if (choice < 0.3f) {
            work->state = 1;
            work->phase = 0;
        } else if (choice < 0.6f) {
            work->state = 2;
            work->phase = 1;
        } else if (choice < 0.9f) {
            work->state = 3;
            work->phase = 2;
        } else {
            work->state = 4;
            work->phase = 1;
        }
        work->angle = 0;
        work->frame = 0.0f;
    }
}
