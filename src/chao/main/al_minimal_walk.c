#include "sa2b_types.h"
#include "common/gc_runtime_api.h"
#include "include/chao/shared/al_minimal_walk.h"
#include "include/chao/shared/al_garden_map.h"
#include "include/chao/shared/al_misc.h"
#include "samt/sonic/move.h"
#include "samt/sonic/c_colli.h"
#include <stddef.h>
#include <stdlib.h>
extern void AL_ForwardSpd(task *, f32);
extern s32 MOV_TurnToAimPos(task *, s32);
#include <include/chao/shared/al_stage_lifecycle.h>
#include "samt/sonic/chao/al_stage.h"

extern s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
typedef char MinimalMotionOffset[(offsetof(MINIMAL_WORK, MtnCtrl) == 0x38) ? 1 : -1];
typedef char MinimalCaptureOffset[(offsetof(MINIMAL_WORK, CaptureFlag) == 0xF4) ? 1 : -1];
#define MINI_SOUND(id,volume) do { if (!AL_IsStageChanging()) SE_CallAtPoint(id,0,0,volume,&tp->twp->pos); } while (0)

void MinimalFreeWalk(task *tp)
{
    u8 reserved[8]; // stack padding
    MINIMAL_WORK *work = GET_MINIMAL_WORK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case SMD_FW_INIT:
        if (!work->CaptureFlag)
            CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        SetMotionLink(&work->MtnCtrl, 0);
        ++work->smode;
    case SMD_FW_THROWN:
        MOV_Control(tp);
        AL_DetectCollisionStandard(tp);
        if ((work->flag & 1) && njScalor(&move->Velo) < 0.05f) {
            work->wtimer = 60 + (s32)(301.0f * njRandom());
            SetMotionLinkStep(&work->MtnCtrl, 0, 15);
            work->smode = SMD_FW_STOP;
        }
        break;
    case SMD_FW_MOVE:
        work->spd += 0.01f;
        if (work->spd > 0.15f)
            work->spd = 0.15f;
        if (work->wtimer) {
            f32 speed = work->spd;
            AL_ForwardSpd(tp, speed);
            MOV_Control(tp);
            AL_DetectCollisionStandard(tp);
            --work->wtimer;
        } else
            work->smode = SMD_FW_BRAKE;
        if ((move->Flag & MOVE_FLAG_FRONTWALL) && work->pos.y < move->WaterY) {
            work->wtimer = 30 + (s32)(30.9999981f * njRandom());
            move->Velo.y = 1.0f;
            move->Velo.x = 0.0f;
            move->Velo.z = 0.0f;
            work->smode = SMD_FW_JUMP;
            MINI_SOUND(4112, -10);
        } else {
            s32 angle = work->ang.y;
            NJS_POINT3 forward;
            u8 reservedForward[48]; // stack padding
            s32 kind;
            forward.x = work->pos.x + 10.0f * njSin(angle);
            forward.y = work->pos.y;
            forward.z = work->pos.z + 10.0f * njCos(angle);
            kind = AL_GardenMapGetAttribute(&forward);
            if ((move->Flag & MOVE_FLAG_FRONTWALL) || kind == 9 ||
                (kind == 8 && work->pos.y > move->WaterY)) {
                work->wtimer = 30 + (s32)(30.9999981f * njRandom());
                if (njRandom() < 0.5f)
                    work->smode = SMD_FW_TURN_L;
                else
                    work->smode = SMD_FW_TURN_R;
            }
        }
        break;
    case SMD_FW_BRAKE: {
        f32 speed;
        work->spd -= 0.015f;
        if (work->spd < 0.0f) {
            work->spd = 0.0f;
            work->wtimer = 60 + (s32)(301.0f * njRandom());
            SetMotionLinkStep(&work->MtnCtrl, 0, 15);
            work->smode = SMD_FW_STOP;
        }
        speed = work->spd;
        work->pos.x += speed * njSin(work->ang.y);
        work->pos.z += speed * njCos(work->ang.y);
        MOV_Control(tp);
        AL_DetectCollisionStandard(tp);
        break;
    }
    case SMD_FW_STOP:
        if (work->wtimer)
            --work->wtimer;
        else {
            work->wtimer = 15 + (s32)(10.9999990f * njRandom());
            if (njRandom() < 0.5f) {
                SetMotionLinkStep(&work->MtnCtrl, 1, 15);
                work->smode = SMD_FW_TURN_L;
            } else {
                SetMotionLinkStep(&work->MtnCtrl, 1, 15);
                work->smode = SMD_FW_TURN_R;
            }
        }
        break;
    case SMD_FW_TURN_L:
        if (work->wtimer) {
            work->ang.y += 546;
            --work->wtimer;
        } else {
            work->wtimer = 120 + (s32)(181.0f * njRandom());
            SetMotionLinkStep(&work->MtnCtrl, 1, 15);
            work->smode = SMD_FW_MOVE;
        }
        break;
    case SMD_FW_TURN_R:
        if (work->wtimer) {
            work->ang.y -= 546;
            --work->wtimer;
        } else {
            work->wtimer = 120 + (s32)(181.0f * njRandom());
            SetMotionLinkStep(&work->MtnCtrl, 1, 15);
            work->smode = SMD_FW_MOVE;
        }
        break;
    case SMD_FW_WATER:
        MOV_TurnToAimPos(tp, 512);
        if (!AL_IsStageChanging())
            SE_CallV2_Timer(4127, tp, 1, -25, 90, &work->pos);
        if (work->pos.y + 1.0f > move->WaterY - 2.0f)
            move->Acc.y += -move->Gravity * (move->WaterY - 1.0f - work->pos.y);
        else
            move->Acc.y += -2.0f * move->Gravity;
        move->Velo.x *= 0.9f;
        move->Velo.y *= 0.9f;
        move->Velo.z *= 0.9f;
        work->spd += 0.01f;
        if (work->spd > 0.15f)
            work->spd = 0.15f;
        if (--work->wtimer) {
            f32 speed = work->spd;
            AL_ForwardSpd(tp, speed);
            MOV_Control(tp);
            AL_DetectCollisionStandard(tp);
        } else {
            work->wtimer = 1200 + (s32)(501.0f * njRandom());
            AL_GardenMapRandomPoint(8, &move->AimPos);
        }
        if (move->Flag & MOVE_FLAG_FRONTWALL) {
            work->wtimer = 30 + (s32)(30.9999981f * njRandom());
            move->Velo.y = 1.0f;
            move->Velo.x = 0.0f;
            move->Velo.z = 0.0f;
            work->smode = SMD_FW_JUMP;
            MINI_SOUND(4112, -10);
        }
        if (work->wtimer % 10 == 0)
            rand();
        break;
    case SMD_FW_JUMP:
        if (move->Velo.y < 0.2f)
            work->smode = SMD_FW_JUMP_FALL;
        move->Acc.y += 0.015f;
        AL_ForwardSpd(tp, 0.2f);
        MOV_Control(tp);
        AL_DetectCollisionStandard(tp);
        break;
    case SMD_FW_JUMP_FALL:
        AL_ForwardSpd(tp, 0.25f);
        move->Acc.y += 0.015f;
        MOV_Control(tp);
        AL_DetectCollisionStandard(tp);
        if (move->Flag & MOVE_FLAG_FLOOR)
            work->smode = SMD_FW_MOVE;
        break;
    }
    if (work->ang.z++ % 120 == 0 && njRandom() < 0.05f) {
        switch (work->btimer) {
        case MINI_PEN:
        case MINI_GOMA:
        case MINI_RAKO:
        case MINI_HAN:
            MINI_SOUND(4142, -20);
            break;
        case MINI_CHIT:
        case MINI_INO:
        case MINI_KUMA:
        case MINI_TORA:
        case MINI_DRA:
            MINI_SOUND(4140, -20);
            break;
        case MINI_GORI:
            MINI_SOUND(4141, -20);
            break;
        case MINI_KUJA:
        case MINI_OUM:
        case MINI_KON:
        case MINI_PHEN:
            MINI_SOUND(4143, -20);
            break;
        case MINI_SHEP:
            MINI_SOUND(4144, -20);
            break;
        case MINI_BATMAN:
            MINI_SOUND(4145, -20);
            break;
        }
    }
    switch (work->smode) {
    case SMD_FW_WATER:
    case SMD_FW_JUMP:
        break;
    default:
        if (move->WaterY > 1.0f + work->pos.y) {
            work->wtimer = 1200 + (s32)(501.0f * njRandom());
            switch (AL_GetStageNumber()) {
            case 1:
                AL_GardenMapRandomPoint(1, &move->AimPos);
                break;
            case 2:
                AL_GardenMapRandomPoint(8, &move->AimPos);
                break;
            case 3:
                AL_GardenMapRandomPoint(8, &move->AimPos);
                break;
            }
            SetMotionLinkStep(&work->MtnCtrl, 1, 15);
            MINI_SOUND(4128, 0);
            work->smode = SMD_FW_WATER;
        }
        break;
    }
    switch (work->smode) {
    case SMD_FW_STOP:
    case SMD_FW_TURN_L:
    case SMD_FW_TURN_R:
        if (MOV_HasMoved(tp))
            work->smode = SMD_FW_THROWN;
        break;
    }
    if (work->flag & 0x8000) {
        work->mode = MD_HELD_P;
        work->smode = SMD_FW_INIT;
    }
}
#undef MINI_SOUND
