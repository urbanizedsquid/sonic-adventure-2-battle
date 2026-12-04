#include "assets/ChaoStgRace/al_race_moving_object.inc"

#include <chao/race/race_course_data.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/motion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>
s32 CheckRangeOut(task *);
void CCL_SetInfoCenter(task *, s32, const NJS_POINT3 *);
extern const NJS_MATRIX nj_unit_matrix;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_race_obj_c_tex;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_18;
void ApplyIndexedLight(s32);
void DrawChunkMotionControlAlternate(NJS_CNK_OBJECT *, MOTION_CTRL *);

size_assert(CCL_INFO, 0x30);

const CCL_INFO ChaostgraceAlRaceMovingObjectCollisionShapes[1] = {
ASSET_ChaostgraceAlRaceMovingObjectCollisionShapes
};
// Move the crab sideways between its limits and keep the collision center with it.
void AL_RaceKaniExecutor(register task *tp)
{
    register taskwk *work = tp->twp;
    register MOTION_CTRL *motion = (MOTION_CTRL *)tp->mwp;
    NJS_POINT3 offset;
    if (!CheckRangeOut(tp))
    {
        switch (work->mode)
        {
        case 0:
            if (++work->wtimer % 60 == 0)
            {
                if (rand() * (1.0f / 32768.0f) < 0.3f)
                {
                    if (rand() * (1.0f / 32768.0f) < 0.5f)
                    {
                        work->mode = 1;
                        work->smode = 0;
                    } else
                    {
                        work->mode = 2;
                        work->smode = 0;
                    }
                    SetMotionLink(motion, 1);
                    work->wtimer = 0;
                }
            }
            break;
        case 1:
            work->scl.z += 0.25f;
            if (work->scl.z > work->scl.y)
            {
                work->scl.z = work->scl.y;
                work->mode = 0;
                work->smode = 0;
                SetMotionLink(motion, 0);
            }
            if (++work->wtimer % 45 == 0)
            {
                if (rand() * (1.0f / 32768.0f) < 0.3f)
                {
                    work->mode = 0;
                    work->smode = 0;
                    SetMotionLink(motion, 0);
                }
            }
            break;
        case 2:
            work->scl.z -= 0.25f;
            if (work->scl.z < -work->scl.x)
            {
                work->scl.z = -work->scl.x;
                work->mode = 0;
                work->smode = 0;
                SetMotionLink(motion, 0);
            }
            if (++work->wtimer % 45 == 0)
            {
                if (rand() * (1.0f / 32768.0f) < 0.3f)
                {
                    work->mode = 0;
                    work->smode = 0;
                    SetMotionLink(motion, 0);
                }
            }
            break;
        case 3:
            if (IsMotionStop(motion))
            {
                work->mode = 0;
                work->smode = 0;
                SetMotionLink(motion, 0);
            }
            break;
        }
        /* The original performs this second mode dispatch with empty cases. */
        switch (work->mode)
        {
        case 0:
        case 1:
        case 2:
            break;
        }
        offset.x = work->scl.z;
        offset.y = 0.0f;
        offset.z = 0.0f;
        njPushMatrix(&nj_unit_matrix);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, work->ang.z);
        njCalcPoint(NULL, &offset, &offset);
        njPopMatrixEx();
        CCL_SetInfoCenter(tp, 0, &offset);
        MotionControl(motion);
        CCL_Entry(tp);
    }
}
// Draw the animated crab at its current sideways offset.
void AL_RaceKaniDisplay(register task *tp)
{
    u8 framePad[8]; // stack padding
    register taskwk *work = tp->twp;
    register MOTION_CTRL *motion = (MOTION_CTRL *)tp->mwp;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_race_obj_c_tex);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, work->scl.z, 0.0f, 0.0f);
    DrawChunkMotionControlAlternate(&chaostgrace_al_race_moving_object_models_object_18, motion);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_RaceObjKaniDest(task *tp)
{
}
// Set up the crab callbacks, idle motion, and collision shape.
void ALO_RaceObjKaniInit(task *tp)
{
    taskwk *work = tp->twp;
    tp->exec = AL_RaceKaniExecutor;
    tp->disp = AL_RaceKaniDisplay;
    tp->dest = ALO_RaceObjKaniDest;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(MOTION_CTRL));
    MotionInit((MOTION_CTRL *)tp->mwp, ChaostgraceAlRaceSceneryMotionTable);
    SetMotionLink((MOTION_CTRL *)tp->mwp, 0);
    CCL_Init(tp, (CCL_INFO *)ChaostgraceAlRaceMovingObjectCollisionShapes, 1, 4);
}
