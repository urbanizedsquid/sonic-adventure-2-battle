#include "chao/kindergarten/kindergarten.h"
// Apply the same X rotation to both model parts before drawing the marker.
void AL_KinderPrincipalMarkerDisplay(task *tp)
{
    MarkerWork *work = (MarkerWork *)tp->twp;

    chaostgkinder_al_lesson_models_object_46.evalflags &= ~NJD_EVAL_UNIT_ANG;
    chaostgkinder_al_lesson_models_object_46.ang[0] = work->phase + 0xC000;
    chaostgkinder_al_lesson_models_object_49.evalflags &= ~NJD_EVAL_UNIT_ANG;
    chaostgkinder_al_lesson_models_object_49.ang[0] = work->phase + 0xC000;
    njSetTexture(&texlist_al_stg_kinder_obj_tex);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->angle);
    gjDrawObject(&chaostgkinder_al_lesson_models_object_52);
    njPopMatrixEx();
}

void AL_KinderPrincipalMarkerDestroy(task *tp)
{
}
// Swing the marker through a half turn and back, then pause for a random interval.
void AL_KinderPrincipalMarkerExecutor(task *tp)
{
    MarkerWork *work = (MarkerWork *)tp->twp;

    switch (work->state) {
    case 0:
        tp->disp = AL_KinderPrincipalMarkerDisplay;
        tp->dest = AL_KinderPrincipalMarkerDestroy;
        work->state = 1;
        work->phase = 0;
        break;
    case 1:
        if ((work->phase += 0x1000) > 0x8000) {
            work->phase = 0x8000;
            work->state = 2;
        }
        break;
    case 2:
        if ((work->phase -= 0x1000) < 0) {
            work->phase = 0;
            work->delay = 240 + (int)(480.0f * ((1.0f / 32768.0f) * rand()));
            work->state = 3;
        }
        break;
    case 3:
        if (--work->delay == 0) {
            work->state = 1;
        }
        break;
    }
}

