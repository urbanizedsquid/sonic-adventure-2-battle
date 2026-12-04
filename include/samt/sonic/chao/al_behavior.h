/*
*   SAMT for Sonic Adventure 2 (PC, 2012) - '/sonic/chao/al_behavior.h'
*
*   Description:
*       Contains defines, typedefs, and functions for the Chao
*   behavior system.
*/
#ifndef _SA2B_CHAO_ALBVH_H_
#define _SA2B_CHAO_ALBVH_H_

/************************/
/*  Defines             */
/************************/
#define BHVFUNC_PTR(ADDR)       FUNC_PTR(s32, __cdecl, (task*), ADDR)

/************************/
/*  Includes            */
/************************/
#include <samt/core.h>
#include <samt/sonic/chao/chao.h>

/************************/
/*  Enums               */
/************************/
enum
{
    BHV_RET_CONTINUE,
    BHV_RET_FINISH,
    BHV_RET_THINK,
    BHV_RET_BREAK,
};

/************************/
/*  Functions           */
/************************/
EXTERN_START
void    AL_BehaviorControl(task *tp);
void    AL_BehaviorCheckInterrupt(task *tp);
void    AL_BehaviorExit(task *tp);
void    AL_BehaviorInit(task *tp);
s32     AL_BehaviorGetFreeWork(task *tp);
void    AL_BehaviorSetFreeWork(task *tp, s32 value);
void    AL_ReturnBehavior(task *tp);
BOOL    AL_AdvanceBehaviorQueue(task *tp);
void    AL_SetNextBehaviorWithTimer(task *tp, BHV_FUNC behavior, int timer);
void    AL_SetNextBehavior(task *tp, BHV_FUNC behavior);
void    AL_SetBehaviorWithTimer(task *tp, BHV_FUNC behavior, int timer);
void    AL_SetBehavior(task *tp, BHV_FUNC behavior);
void    AL_ResetBehaviorWork(AL_BEHAVIOR *behavior);
BHV_FUNC AL_GetBehavior(task *tp);
void    AL_BehaviorResetParameter(task *tp);
s32     ALBHV_OsanpoThrown(task *tp);
s32     ALBHV_OdekakeEject(task *tp);

EXTERN_END

/************************/
/*  Function Ptrs       */
/************************/
#ifdef  SAMT_INCL_FUNCPTRS
/** User-Function ptrs **/
#   define AL_SetBehaviorWithTimer_p    0x0053D890
#   define AL_SetNextBehavior_p         0x0053D970

#endif/*SAMT_INCL_FUNCPTRS*/

#endif/*_SA2B_CHAO_ALBVH_H_*/
