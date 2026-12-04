/*
*   SAMT for Sonic Adventure 2 (PC, 2012) - '/sonic/chao/al_camera.h'
*
*   Description:
*       Definitions for the main Camera used in Chao World.
*/
#ifndef _SA2B_CHAO_CAMERA_H_
#define _SA2B_CHAO_CAMERA_H_

/************************/
/*  Includes            */
/************************/
/** Ninja **/
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>

/** Task Work **/
#include <samt/sonic/task/taskwk.h>

/** Colli Info **/
#include <samt/sonic/c_colli/ccl_info.h>

/************************/
/*  Abstract Types      */
/************************/
typedef struct task         task;

/************************/
/*  Structures          */
/************************/
#define GET_AL_CAMERA_WORK(tp)  ((AL_CAMERA_WORK *)(tp)->twp)

typedef struct
{
    TASKWK;

    u16 type;
    NJS_POINT3 spd;
    NJS_POINT3 AimPos;
    Angle3 AngSpd;
    NJS_POINT3 tgtpos;
    NJS_POINT3 AimTarget;
    f32       tgtdist;
    s32       ViewAngle;
    f32       TargetNormalOffsetY;
    f32       TargetTreeOffsetY;
    f32       PosOffsetY;
    f32       PosItpRatio;
    s32       StopFlag;
}
AL_CAMERA_WORK;

/************************/
/*  Data                */
/************************/
extern s32 ChaoCameraNumber;
extern task *pCamTask;
#define AL_NormalCameraTaskPointer pCamTask

/** Collision info **/
extern const CCL_INFO colli_info_alcam[2];

/************************/
/*  Functions           */
/************************/
EXTERN_START
/*
*   AL Camera Manager 
*/
void    ALCAM_CreateCameraManager(void);
void    ALCAM_ModeSystem(CameraSystemWork *camera, OBJ_CAMERAPARAM *param);
void    ALCAM_ResetFallbackView(void);
void    ALCAM_SetFallbackView(const NJS_POINT3 *position, const NJS_POINT3 *target);
void    AL_CAMClearCameraWork(task *tp);
void    ALCAM_CameraManagerDisplayer(task *tp);
void    AL_ResetCameraMode(void);

/** Task functions **/
void    ALCAM_CameraManagerExecutor(task* tp);
void    ALCAM_CameraManagerDestructor(task* tp);

/*
*   AL Camera Task
*/
task*   AL_CreateNormalCameraTask(void);

/** Task functions **/
void    AL_NormalCameraExecutor(task* tp);
void    AL_NormalCameraDestructor(task* tp);

EXTERN_END

/************************/
/*  Function Ptrs       */
/************************/
#ifdef  SAMT_INCL_FUNCPTRS
/** Function ptrs **/
#   define ALCAM_CreateCameraManager_p          FUNC_PTR(void , __cdecl, (void) , 0x0057D4C0)
#   define ALCAM_CameraManagerExecutor_p        FUNC_PTR(void , __cdecl, (task*), 0x0057D400)
#   define ALCAM_CameraManagerDestructor_p      FUNC_PTR(void , __cdecl, (task*), 0x0057D410)
#   define AL_CreateNormalCameraTask_p          FUNC_PTR(task*, __cdecl, (void) , 0x0057D2E0)
#   define AL_NormalCameraExecutor_p            FUNC_PTR(void , __cdecl, (task*), 0x0057CD50)
#   define AL_NormalCameraDestructor_p          FUNC_PTR(void , __cdecl, (task*), 0x0057D2D0)

#endif/*SAMT_INCL_FUNCPTRS*/

#endif/*_SA2B_CHAO_CAMERA_H_*/
