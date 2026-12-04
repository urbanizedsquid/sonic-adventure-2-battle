#include "assets/ChaoStgRace/race_course_obstacle.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/c_colli_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <include/chao/shared/al_field.h>
#include <include/chao/shared/al_misc.h>
#include <stdlib.h>
#include <stddef.h>
#include <include/chao/shared/alo_box_assets.h>

extern f32 chaoRaceObstacleSpringRestScaleY;
extern f32 chaoRaceObstacleSpringStiffness;
extern f32 chaoRaceObstacleSpringVelocityDamping;
extern f32 chaoRaceObstacleShrinkScaleFactor;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_toy;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
void ApplyIndexedLight(s32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
const CCL_INFO ChaostgraceRaceCourseObstacleCollisionShapes[2] =
{
ASSET_ChaostgraceRaceCourseObstacleCollisionShapes
};
/* Read the course constants at their native addresses. The scenery initializer shares the zero. */
#define RACE_CONSTANT(value) (*(const f32 *)&(value))

const f32 ChaostgraceRaceCourseObstacleFloatConstant_01 =
ASSET_ChaostgraceRaceCourseObstacleFloatConstant_01
;
const f32 ChaostgraceRaceCourseObstacleFloatConstant_02 =
ASSET_ChaostgraceRaceCourseObstacleFloatConstant_02
;
const f32 ChaostgraceRaceCourseObstacleFloatConstant_03 =
ASSET_ChaostgraceRaceCourseObstacleFloatConstant_03
;
const f32 ChaostgraceRaceCourseObstacleFloatConstant_04 =
ASSET_ChaostgraceRaceCourseObstacleFloatConstant_04
;
/** Open when struck, sometimes spring a trap on the racer, then close for the next attempt. */
void AL_RaceBoxExecutor(register task *tp)
{
    register task *hit;
    register taskwk *work = tp->twp;
    task *parentTask;
    NJS_POINT3 position;
    switch (work->mode)
    {
    case 0:
        hit = CCL_SearchHitKindTask(tp, 0xAF);
        if (hit && hit->ptp)
        {

            parentTask = hit->ptp;
            if (RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_01) >
                RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_02) * rand())
            {
                work->scl.y = RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_03);
                work->scl.z = RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04);
                work->scl.x = RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04);
            }
            CCL_Disable(tp, 1);
            work->mode = 2;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    case 2:
        work->scl.x += 0.3f;
        if (work->smode == 0 && work->scl.x > 1.0f)
        {
            if (work->scl.y > RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04))
            {
                position.x = work->pos.x + 2.0f * njSin(work->ang.y);
                position.y = 1.0f + work->pos.y;
                position.z = work->pos.z + 2.0f * njCos(work->ang.y);
                AL_AllFieldCreateT(0xA2, &position, 2.0f, 2);
            }
            work->smode = 1;
        }
        if (work->scl.x > (float)alRaceObstacleMotion.nbFrame - 1.0f)
        {
            work->scl.x = (float)alRaceObstacleMotion.nbFrame - 1.0f;
            work->mode = 3;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    case 3:
        if (work->wtimer++ > 60)
        {
            work->mode = 4;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    case 4:
        work->scl.x -= 0.1f;
        if (work->scl.x < RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04))
        {
            work->scl.x = RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04);
            work->scl.y = RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04);
            work->scl.z = RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04);
            work->ang.x = 0;
            work->ang.z = 0;
            work->mode = 0;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    }
    switch (work->mode)
    {
    case 2:
    case 3:
        if (work->scl.y > RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04))
        {
            work->scl.z += chaoRaceObstacleSpringStiffness * (chaoRaceObstacleSpringRestScaleY - work->scl.y);
            work->scl.z *= chaoRaceObstacleSpringVelocityDamping;
            work->scl.y += work->scl.z;
            work->ang.x += 0x1000;
            work->ang.z += 0x1300;
        }
        break;
    case 4:
        if (work->scl.y > RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04) && work->scl.x < 10.0f)
        {
            work->scl.z = RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04);
            work->scl.y *= chaoRaceObstacleShrinkScaleFactor;
        }
        work->ang.x += 0x1000;
        work->ang.z += 0x1300;
        break;
    }
    CCL_Entry(tp);
}
/** Draw the opening box and its shadow, plus the obstacle when the trap springs. */
void AL_RaceBoxDisplay(task *tp)
{
    register taskwk *work = tp->twp;
    register int angleX;
    register int angleZ;
    register float scale;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_toy);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    njTranslate(NULL, RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04), RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04), 3.0f);
    njRotateY(NULL, 0x8000);
    if (work->scl.x < RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_03))
        njCnkDrawDirectObject(&al_race_obstacle_box_root);
    else
        njCnkDrawDirectMotion(&al_race_obstacle_box_root, &alRaceObstacleMotion, work->scl.x);
    njPopMatrixEx();
    if (work->scl.y > RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_03))
    {
        angleX = (int)(182.04445f * (30.0f * njSin(work->ang.x)));
        angleZ = (int)(182.04445f * (30.0f * njSin(work->ang.z)));
        if (work->scl.y < 2.0f) scale = 0.5f + 0.5f * work->scl.y;
        else scale = 1.5f;
        njPushMatrixEx();
        njTranslate(NULL, RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04), work->scl.y, RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04));
        njRotateX(NULL, angleX);
        njRotateZ(NULL, angleZ);
        njRotateY(NULL, 0x8000);
        njScale(NULL, scale, scale, scale);
        njCnkCacheDrawModel(&alRaceObstacleDisplayModel);
        njPopMatrixEx();
    }
    njTranslate(NULL, RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04), 0.5f, RACE_CONSTANT(ChaostgraceRaceCourseObstacleFloatConstant_04));
    njScale(NULL, 1.5f, 1.0f, 1.5f);
    njCnkDrawModifierModel(&al_shadow_volume_root_model);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

#include <sa2b_types.h>

f32 chaoRaceObstacleSpringRestScaleY =
ASSET_chaoRaceObstacleSpringRestScaleY
;
f32 chaoRaceObstacleSpringStiffness =
ASSET_chaoRaceObstacleSpringStiffness
;
f32 chaoRaceObstacleSpringVelocityDamping =
ASSET_chaoRaceObstacleSpringVelocityDamping
;
f32 chaoRaceObstacleShrinkScaleFactor =
ASSET_chaoRaceObstacleShrinkScaleFactor
;
