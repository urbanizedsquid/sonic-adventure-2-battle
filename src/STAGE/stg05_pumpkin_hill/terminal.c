/** Pumpkin Hill route terminals, including arm motion and the platform that comes to meet the rider. */
#include <sa2b_types.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjdraw.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/shadow_local.h>

typedef struct {
    NJS_OBJECT object;
    Angle currentYaw;
} TerminalWork;
size_assert(TerminalWork, 0x3c);
static_assert(offsetof(TerminalWork, currentYaw) == 0x38);
extern NJS_OBJECT pumpkin_hill_render_objects_object_4;
extern GJS_MODEL pumpkin_hill_render_objects_geometry_model_3;
extern NJS_TEXLIST pumpkin_hill_render_objects_texture_list_3;
void ObjectGstrain(task *);
void ObjectTerminalDest(task *);
void ObjectTerminalExec(task *);
void ObjectTerminalDisp(task *);
task *FindRoutePlatformById(s8);
s32 StartRoutePlatformFadeIn(task *);
s32 StartRoutePlatformFadeOut(task *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
s32 GetStageSwitchState(s32);
void SetStageSwitchState(s32, s32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);

Angle GetTerminalArmAngle(taskwk *work, s32 index)
{
    switch (index) {
    case 1:
        return work->ang.y;
    case 2:
        return work->ang.z;
    default:
        return work->ang.x;
    }
}

f32 GetTerminalArmLength(taskwk *work, s32 index)
{
    switch (index) {
    case 1:
        return 10.0f * work->scl.y;
    case 2:
        return 10.0f * work->scl.z;
    default:
        return 10.0f * work->scl.x;
    }
}

void CalcTerminalArmEndpoints(taskwk *work, NJS_POINT3 *start, NJS_POINT3 *end, s32 index)
{
    start->x = 0.0f;
    start->y = 5.0f;
    start->z = -80.0f;
    end->x = 0.0f;
    end->y = 5.0f;
    end->z = 80.0f + GetTerminalArmLength(work, index);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, GetTerminalArmAngle(work, index));
    njCalcPoint(NULL, start, start);
    njCalcPoint(NULL, end, end);
    njPopMatrix(1);
}

Angle GetActiveTerminalYaw(taskwk *work)
{
    switch (work->btimer) {
    case 1:
        return work->ang.y;
    case 2:
        return work->ang.z;
    default:
        return work->ang.x;
    }
}

void ObjectTerminal(task *tp)
{
    taskwk *taskWork = tp->twp;
    TerminalWork *work;
    u32 flags;
    f32 radius;
    tp->mwp = syCalloc(1, sizeof(TerminalWork));
    if (tp->mwp != NULL) {
        tp->disp = ObjectTerminalDisp;
        tp->exec = ObjectTerminalExec;
        tp->dest = ObjectTerminalDest;
        taskWork->smode = 1;
        taskWork->btimer = 1;
        ((TerminalWork *)tp->mwp)->currentYaw = GetActiveTerminalYaw(taskWork);
        work = ((TerminalWork *)tp->mwp);
        work->object = pumpkin_hill_render_objects_object_4;
        work->object.evalflags &= ~3;
        work->object.ang.y = ((TerminalWork *)tp->mwp)->currentYaw;
        work->object.ang.z = 0;
        work->object.ang.x = 0;
        work->object.pos.x = taskWork->pos.x;
        work->object.pos.y = 2.0f + taskWork->pos.y;
        work->object.pos.z = taskWork->pos.z;
        flags = 0x08000001;
        radius = 5.0f + work->object.model->r;
        if (!(radius > 20.0f)) {
            if (radius > 10.0f)
                flags |= 0x20000000;
            else if (radius > 3.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, &work->object);
    }
}

void ObjectTerminalDest(task *tp)
{
    NJS_OBJECT *object;
    if ((object = &((TerminalWork *)tp->mwp)->object)->model)
        LandRemoveMobileEntry(tp, object);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Coordinates the terminal arm and its route platform through approach and departure. */
void ObjectTerminalExec(task *tp)
{
    u8 framePad[24]; // stack padding
    s32 i;
    taskwk *taskWork;
    task *route;
    task *child;
    TerminalWork *work;
    NJS_POINT3 start;
    NJS_POINT3 end;
    s32 active;
    s32 nextRoute;
    s16 step;
    Angle delta;
    f32 separation;
    taskWork = tp->twp;
    switch (taskWork->smode) {
    case 1:
        active = 0;
        for (i = 0; i < 3; i++) {
            route = FindRoutePlatformById((s8)(i + 1));
            if (route != NULL && route->twp->mode != 3 && StartRoutePlatformFadeOut(route) != 0)
                active++;
        }
        if (active == 0) {
            if ((child = tp->ctp) != NULL) {
                if (child->twp->mode == 3) {
                    FreeTask(child);
                    taskWork->smode = 2;
                    SE_CallAtPoint(4, NULL, 0, 0x32, &taskWork->pos);
                } else
                    StartRoutePlatformFadeOut(child);
            } else {
                taskWork->smode = 2;
                SE_CallAtPoint(4, NULL, 0, 0x50, &taskWork->pos);
            }
        }
        break;
    case 2:
        if (tp->ctp == NULL) {
            s32 targetYaw = (u16)GetActiveTerminalYaw(taskWork);
            s32 currentYaw = (u16)((TerminalWork *)tp->mwp)->currentYaw;
            if (currentYaw == targetYaw) {
                child = CreateChildTask(IM_TWK | IM_FWK, ObjectGstrain, tp);
                if (child != NULL) {
                    SE_CallAtPoint(4, NULL, 0, 0, &taskWork->pos);
                    CalcTerminalArmEndpoints(taskWork, &start, &end, taskWork->btimer);
                    separation = njDistanceP2P(&start, &end);
                    child->twp->pos.x = 0.5f * (start.x + end.x);
                    child->twp->pos.y = 0.5f * (start.y + end.y);
                    child->twp->pos.z = 0.5f * (start.z + end.z);
                    child->twp->ang.x = 0;
                    child->twp->ang.y = GetActiveTerminalYaw(taskWork);
                    child->twp->ang.z = 255;
                    child->twp->scl.x = 0.0f;
                    child->twp->scl.y = 0.0f;
                    child->twp->scl.z = separation / 100.0f - 1.0f;
                    if (taskWork->btimer == 1)
                        child->twp->smode = 1;
                    else
                        child->twp->smode = 2;
                }
            }
        } else
            taskWork->smode = 0;
        break;
    case 0:
        child = tp->ctp;
        if (child == NULL || (child->twp->smode == 2 && child->twp->mode == 3)) {
            route = FindRoutePlatformById((s8)(taskWork->btimer + 1));
            if (route != NULL) {
                switch (route->twp->mode) {
                case 1:
                case 3:
                    StartRoutePlatformFadeIn(route);
                    break;
                }
            }
        }
        nextRoute = -1;
        for (i = 0; i < 3; i++)
            if (taskWork->btimer != i && GetStageSwitchState(i + 1) != 0)
                nextRoute = i;
        if (nextRoute >= 0 && (s8)taskWork->btimer != (s8)nextRoute) {
            taskWork->smode = 1;
            taskWork->btimer = (u8)nextRoute;
        }
        break;
    }
    for (i = 0; i < 3; i++)
        SetStageSwitchState(i + 1, taskWork->btimer == i ? 1 : 0);
    if (taskWork->smode != 1) {
        step = (s16)(GetActiveTerminalYaw(taskWork) - ((TerminalWork *)tp->mwp)->currentYaw);
        if (step > 0) {
            if (step > 0x111)
                step = 0x111;
        } else if (step < -0x111)
            step = -0x111;
        if (step != 0)
            SE_CallV2_Timer(3, taskWork, 1, 0x32, 10, &taskWork->pos);
        ((TerminalWork *)tp->mwp)->currentYaw += step;
    }
    work = ((TerminalWork *)tp->mwp);
    if (work->object.model != NULL) {
        NJS_POINT3 transformed;
        s32 playerIndex;
        delta = work->currentYaw - work->object.ang.y;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslate(NULL, taskWork->pos.x, taskWork->pos.y, taskWork->pos.z);
        njRotateY(NULL, delta);
        njTranslate(NULL, -taskWork->pos.x, -taskWork->pos.y, -taskWork->pos.z);
        for (playerIndex = 0; playerIndex < 2; playerIndex++)
            if (playertwp[playerIndex] != NULL) {
                njCalcPoint(NULL, &playertwp[playerIndex]->pos, &transformed);
                tp->fwp[playerIndex].ang_spd.y = -delta;
                tp->fwp[playerIndex].pos_spd.x = transformed.x - playertwp[playerIndex]->pos.x;
                tp->fwp[playerIndex].pos_spd.y = transformed.y - playertwp[playerIndex]->pos.y;
                tp->fwp[playerIndex].pos_spd.z = transformed.z - playertwp[playerIndex]->pos.z;
            }
        njPopMatrix(1);
        ((TerminalWork *)tp->mwp)->object.ang.y = ((TerminalWork *)tp->mwp)->currentYaw;
        if (EitherPlayerWithinSphere(&work->object.pos, 5.0f + work->object.model->r) !=
            0) {
            taskWork->flag |= 0x100;
            return;
        }
        taskWork->flag &= ~0x100;
    }
}

void ObjectTerminalDisp(task *tp)
{
    taskwk *taskWork = tp->twp;
    Angle3 angle;
    NJS_POINT3 position;
    if (EitherPlayerWithinSphere(&taskWork->pos, 2000.0f) != 0) {
        njSetTexture(&pumpkin_hill_render_objects_texture_list_3);
        njPushMatrix(NULL);
        njTranslate(NULL, taskWork->pos.x, 2.0f + taskWork->pos.y, taskWork->pos.z);
        njRotateY(NULL, ((TerminalWork *)tp->mwp)->currentYaw);
        position = taskWork->pos;
        position.y += 2.0f;
        angle.x = angle.z = 0;
        angle.y = ((TerminalWork *)tp->mwp)->currentYaw;
        SelectShadowTextures(255, &position, pumpkin_hill_render_objects_geometry_model_3.r);
        gjSetTexMtx(&position, &angle);
        gjDrawModel(&pumpkin_hill_render_objects_geometry_model_3);
        ClearShadowTextureState();
        njPopMatrix(1);
    }
}
