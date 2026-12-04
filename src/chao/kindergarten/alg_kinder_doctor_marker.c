#include "chao/kindergarten/kindergarten.h"

extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_13;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_11;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_12;

NJS_MOTION *ChaostgkinderAlgKinderDoctorMarkerMotionPointers[3] = {
    &chaostgkinder_al_lesson_motion_motion_13, &chaostgkinder_al_lesson_motion_motion_11, &chaostgkinder_al_lesson_motion_motion_12,
};
// Draw the selected doctor motion at the marker position and angle.
void AL_KinderDoctorMarkerDisplay(task *self)
{
    MarkerWork *work = (MarkerWork *)self->twp;

    njSetTexture(&texlist_al_stg_kinder_obj_tex);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->angle);
    gjDrawModelMotion(&chaostgkinder_al_lesson_models_object_42, ChaostgkinderAlgKinderDoctorMarkerMotionPointers[work->phase], work->frame);
    njPopMatrixEx();
}

void AL_KinderDoctorMarkerDestroy(task *self)
{
}
// Choose the next doctor motion after a single pass or a sequence of reversals.
void AL_KinderDoctorMarkerExecutor(task *self)
{
    MarkerWork *work = (MarkerWork *)self->twp;
    int change = 0;

    switch (work->state) {
    case 0:
        self->disp = AL_KinderDoctorMarkerDisplay;
        self->dest = AL_KinderDoctorMarkerDestroy;
        change = 1;
        break;
    case 1:
        if ((work->frame += 0.3f) > 8.0f) {
            change = 1;
        }
        break;
    case 2:
        if ((work->frame += 0.1f) > 16.0f) {
            change = 1;
        }
        break;
    case 3:
        if ((work->frame += 0.3f) > 16.0f) {
            change = 1;
        }
        break;
    case 4:
        switch (work->index) {
        case 0:
        case 2:
        case 4:
        case 6: {
            if ((work->frame += 0.1f) > 7.0f) {
                work->frame = 7.0f;
                work->index++;
            }
            break;
        }
        case 1:
        case 3:
        case 5: {
            if ((work->frame += -0.1f) < 0.0f) {
                work->frame = 0.0f;
                work->index++;
            }
            break;
        }
        case 7:
        default:
            if ((work->frame += 0.1f) > 16.0f) {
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
        f32 choice = (1.0f / 32768.0f) * rand();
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
        work->index = 0;
        work->frame = 0.0f;
    }
}

