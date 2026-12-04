#include "chao/kindergarten/kindergarten.h"

extern GJS_OBJECT chaostgkinder_al_lesson_models_object_81;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_72;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_67;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_69;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_74;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_76;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_78;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_17;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_07;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_05;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_06;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_08;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_09;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_10;

const MotionPair KinderDoorModelsAndMotions[9] = {
    {&chaostgkinder_al_lesson_models_object_81, &chaostgkinder_al_lesson_motion_motion_17},
    {&chaostgkinder_al_lesson_models_object_72, &chaostgkinder_al_lesson_motion_motion_07},
    {&chaostgkinder_al_lesson_models_object_67, &chaostgkinder_al_lesson_motion_motion_05},
    {&chaostgkinder_al_lesson_models_object_69, &chaostgkinder_al_lesson_motion_motion_06},
    {&chaostgkinder_al_lesson_models_object_74, &chaostgkinder_al_lesson_motion_motion_08},
    {NULL, NULL},
    {&chaostgkinder_al_lesson_models_object_76, &chaostgkinder_al_lesson_motion_motion_09},
    {NULL, NULL},
    {&chaostgkinder_al_lesson_models_object_78, &chaostgkinder_al_lesson_motion_motion_10},
};
// Draw the door using the model and motion paired with its index.
void AL_KinderDoorDisplay(task *self)
{
    MarkerWork *work = (MarkerWork *)self->twp;

    njSetTexture(&texlist_al_stg_kinder_obj_tex);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->angle);
    gjDrawModelMotion(KinderDoorModelsAndMotions[work->index].model,
                      KinderDoorModelsAndMotions[work->index].motion, work->frame);
    njPopMatrixEx();
}

void AL_KinderDoorDestroy(task *self)
{
}
// Advance or reverse the door motion and hold it at either end.
void AL_KinderDoorExecutor(task *self)
{
    MarkerWork *work = (MarkerWork *)self->twp;

    switch (work->state) {
    case 0:
        self->disp = AL_KinderDoorDisplay;
        self->dest = AL_KinderDoorDestroy;
        work->state = 1;
        break;
    }
    switch (work->mode) {
    case 0:
    case 2:
        break;
    case 1:
        if ((work->frame += 0.3f) > 7.0f) {
            work->frame = 7.0f;
            work->mode = 2;
        }
        break;
    case 3:
        if ((work->frame -= 0.3f) < 0.0f) {
            work->frame = 0.0f;
            work->mode = 0;
        }
        break;
    }
}

void AL_KinderOpenDoor(task *self)
{
    ((MarkerWork *)self->twp)->mode = 1;
}

void AL_KinderCloseDoor(task *self)
{
    ((MarkerWork *)self->twp)->mode = 3;
}
// Create a door at the supplied position and bind its model index and angle.
task *AL_KinderCreateDoor(task *parent, int index, float x, float y, float z, int angle)
{
    task *tp = CreateChildTask(2, AL_KinderDoorExecutor, parent);

    if (tp) {
        MarkerWork *work = (MarkerWork *)tp->twp;
        work->x = x;
        work->y = y;
        work->z = z;
        work->angle = angle;
        work->index = index;
    }
    return tp;
}
