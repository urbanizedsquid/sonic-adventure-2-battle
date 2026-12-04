/** A school of independently steered creatures used as moving Green Forest scenery. */
#include "assets/stg03D/school.inc"

#include <MAIN/game_state.h>
#include <MAIN/late_model_draw_local.h>
#include <common/omochao_vector.h>
#include <common/school_motion.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>

extern NJS_TEXLIST green_forest_texture_list_fb18_texture_lists;
extern GJS_OBJECT green_forest_ginja_model_hierarchy_geometry_object_3;
extern f32 SchoolPositionStep;
extern f32 SchoolInitialSpeed;
extern f32 SchoolRandomSpeed;
extern f32 SchoolAcceleration;
extern f32 SchoolWanderSpeed;
extern f32 SchoolVelocityDamping;
extern f32 SchoolSpeedDamping;
extern f32 SchoolVerticalAcceleration;
extern f32 SchoolVelocityLimit;

#define SCHOOL_POOL(tp) ((SchoolPool *)(tp)->mwp)
#define RANDOM_FRACTION() (0.000030517578125f * (f32)rand())

s32 CapturePointPassesDepth(const NJS_POINT3 *position, f32 limit);

void ObjectKazaniDest(task *tp);
void ObjectKazaniExec(task *tp);
void ObjectKazaniDisp(task *tp);
void ObjectKazaniDispDely(task *tp);

void KazaniChooseTarget(task *tp, SchoolParticle *member)
{
    taskwk *work = tp->twp;
    NJS_VECTOR target;

    target.z = 1.9f * (RANDOM_FRACTION() - 0.5f),
    target.y = 2.0f * (RANDOM_FRACTION() - 0.5f),
    target.x = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njScale(NULL, work->scl.x, work->scl.y, work->scl.z);
    njRotateY(NULL, (Angle)(182.04445f * (90.0f * (f32)(s32)(16.0f * RANDOM_FRACTION()))));
    njCalcVector(NULL, &target, &target);
    njPopMatrix(1);
    member->target = target;
    member->speed += SchoolInitialSpeed + SchoolRandomSpeed * RANDOM_FRACTION();
    member->lifetime = (s32)(1000.0f * RANDOM_FRACTION()) + 120;
}

void ObjectKazani(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    SchoolParticle *member;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(SchoolPool));
    if (tp->mwp == NULL)
        return;

    SCHOOL_POOL(tp)->particles = syCalloc((work->ang.x & 255) + 1, sizeof(SchoolParticle));
    if (SCHOOL_POOL(tp)->particles == NULL) {
        syFree(tp->mwp);
        tp->mwp = NULL;
        return;
    }

    SCHOOL_POOL(tp)->count = (work->ang.x & 255) + 1;
    for (i = 0, member = SCHOOL_POOL(tp)->particles; i < SCHOOL_POOL(tp)->count; ++i, ++member) {
        KazaniChooseTarget(tp, member);
        member->position.x = work->scl.x * (2.5f * (RANDOM_FRACTION() - 0.5f));
        member->position.y = work->scl.y * (2.5f * (RANDOM_FRACTION() - 0.5f));
        member->position.z = work->scl.z * (2.5f * (RANDOM_FRACTION() - 0.5f));
        member->velocity.x = SchoolWanderSpeed * (2.0f * (RANDOM_FRACTION() - 0.5f));
        member->velocity.y = SchoolWanderSpeed * (2.0f * (RANDOM_FRACTION() - 0.5f));
        member->velocity.z = SchoolWanderSpeed * (2.0f * (RANDOM_FRACTION() - 0.5f));
        member->accelerationTimer += 20.0f + 50.0f * (s32)RANDOM_FRACTION();
        member->speed += 0.1f * RANDOM_FRACTION();
    }

    tp->disp = ObjectKazaniDisp;
    tp->disp_dely = ObjectKazaniDispDely;
    tp->exec = ObjectKazaniExec;
    tp->dest = ObjectKazaniDest;
    work->wtimer = 0;
}

void ObjectKazaniDest(task *tp)
{
    if (SCHOOL_POOL(tp)->particles != NULL)
        syFree(SCHOOL_POOL(tp)->particles);
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void KazaniSteerMember(task *tp, SchoolParticle *member)
{
    NJS_VECTOR direction;
    f32 magnitude;
    f32 scale;
    f32 bank;
    f32 speed;
    f32 horizontalSpeedSquared;
    Angle desired;
    Angle current;
    s16 change;

    horizontalSpeedSquared = member->velocity.x * member->velocity.x + member->velocity.z * member->velocity.z;
    if (horizontalSpeedSquared > 0.0001f) {
        F001_VEC_SUBTRACT(&direction, &member->target, &member->position);
        desired = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
        current = (Angle)(10430.38043493439 * atan2f(member->velocity.x, member->velocity.z));
        change = (s16)(desired - current);
        if (change > 0x2000 || change < -0x2000) {
            if (change > 0x2000)
                change = 0x2000;
            if (change < -0x2000)
                change = -0x2000;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, current + change - desired);
            njCalcVector(NULL, &direction, &direction);
            njPopMatrix(1);
        }
        member->angle.z = -(change / 2);
    } else {
        F001_VEC_SUBTRACT(&direction, &member->target, &member->position);
        bank = (f32)(s16)(u16)member->angle.z;
        bank *= 0.97f;
        member->angle.z = (s16)bank;
    }

    magnitude = njScalor(&direction);
    if (magnitude > 0.0001f) {
        speed = member->speed;
        scale = speed / magnitude;
        F001_VEC_SCALE(&direction, scale);
        if (direction.y > 0.0f)
            direction.y *= 0.5f;
        else
            direction.y *= 0.7f;
        F001_VEC_ACCUMULATE(&member->velocity, &direction);
    }
}

/** Steers each school member toward a changing target and banks it with its movement. */
void ObjectKazaniExec(task *tp)
{
    taskwk *work = tp->twp;
    SchoolParticle *member;
    const SchoolPool *school;
    s32 i;

    if (CheckRangeOut(tp))
        return;
    work->ang.x = (u8)work->ang.x;
    if (work->ang.x > 20)
        work->ang.x = 20;
    if (sa2GameState.timeStopMask)
        return;

    school = SCHOOL_POOL(tp);
    for (i = 0, member = school->particles; i < SCHOOL_POOL(tp)->count; ++i, ++member) {
        u8 framePad[24]; // stack padding
        Angle3 previous = member->angle;
        union { NJS_POINT3 point;
        f32 components[3]; } prediction;
        f32 increment = member->speed * SchoolPositionStep;
        f32 distance;
        f32 improvement;
        f32 magnitude;
        s32 change;

        if (increment < 0.01f && member->frame > 1.0f)
            increment = 0.01f;
        member->frame += increment;
        while (member->frame > 9.0f)
            member->frame -= 9.0f;

        F001_VEC_ADD(prediction.components, member->velocityComponent, member->positionComponent);
        distance = njDistanceP2P(&member->position, &member->target);
        {
            f32 predictedDistance = njDistanceP2P(&prediction.point, &member->target);
            improvement = -predictedDistance + distance;
        }
        if (member->accelerationTimer) {
            member->speed += SchoolAcceleration;
            --member->accelerationTimer;
        }
        if (improvement < SchoolWanderSpeed && RANDOM_FRACTION() < 0.1f && !member->accelerationTimer) {
            member->accelerationTimer = (s32)(12.0f * RANDOM_FRACTION()) + 6;
        } else {
            F001_VEC_SCALE(member->velocityComponent, SchoolVelocityDamping);
            member->velocity.y *= 0.99f;
        }
        member->velocity.y += SchoolVerticalAcceleration;
        KazaniSteerMember(tp, member);
        member->speed *= SchoolSpeedDamping;
        F001_VEC_ACCUMULATE(member->positionComponent, member->velocityComponent);

        magnitude = njScalor(&member->velocity);
        if (magnitude > SchoolVelocityLimit) {
            f32 scale = SchoolVelocityLimit / magnitude;
            F001_VEC_SCALE(member->velocityComponent, scale);
        }
        if (njDistanceP2P(&member->target, &member->position) < 70.0f || member->lifetime-- <= 0) {
            KazaniChooseTarget(tp, member);
            member->accelerationTimer = (s8)(s32)(10.0f * RANDOM_FRACTION());
        }
        if (njScalor(&member->velocity) > 0.001f) {
            f32 x = member->velocity.x;
            f32 horizontalSquare = x * x;
            f32 z = member->velocity.z;
            s16 pitch;

            horizontalSquare += z * z;
            member->angle.x = (Angle)(10430.38043493439 * atan2f(member->velocity.y, sqrtf(horizontalSquare)));
            member->angle.y = (Angle)(10430.38043493439 * atan2f(member->velocity.x, member->velocity.z));
            pitch = (s16)member->angle.x;
            if (pitch > 0xE38)
                pitch = 0xE38;
            if (pitch < -0xE38)
                pitch = -0xE38;
            member->angle.x = pitch;
        }

        change = (s16)(member->angle.x - previous.x);
        if (change > 0x5B0)
            change = 0x5B0;
        if ((s16)change < -0x5B0)
            change = -0x5B0;
        {
            f32 step = (f32)(s16)(u16)change;
            step *= 0.3f;
            member->angle.x = previous.x + (s16)step;
        }

        change = (s16)(member->angle.y - previous.y);
        if (change > 0x444)
            change = 0x444;
        if ((s16)change < -0x444)
            change = -0x444;
        {
            f32 step = (f32)(s16)(u16)change;
            step *= 0.3f;
            member->angle.y = previous.y + (s16)step;
        }

        change = (s16)(member->angle.z - previous.z);
        if (change > 0x5B0)
            change = 0x5B0;
        if ((s16)change < -0x5B0)
            change = -0x5B0;
        {
            f32 step = (f32)(s16)(u16)change;
            step *= 0.3f;
            member->angle.z = previous.z + (s16)step;
        }
    }
}

void ObjectKazaniDisp(task *tp)
{
    u32 phaseOffset;
    s32 i;
    SchoolParticle *member;
    Angle verticalPhase;
    taskwk *work = tp->twp;
    u32 phase;
    Angle pitch;
    Angle roll;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&green_forest_texture_list_fb18_texture_lists);
    njPushMatrixEx();
    for (i = 0, member = SCHOOL_POOL(tp)->particles, phaseOffset = 0;
         i < SCHOOL_POOL(tp)->count; phaseOffset += 0x37, i++, member++) {
        if (CapturePointPassesDepth(&member->position, 25.0f)) {
            GJS_OBJECT *model;

            phase = sa2GameState.stageFrameCount + phaseOffset;
            verticalPhase = (Angle)(phase << 8);
            model = &green_forest_ginja_model_hierarchy_geometry_object_3;
            pitch = (Angle)(182.04445f * (12.0f * njSin(verticalPhase)));
            roll = (Angle)(182.04445f * (15.0f * njSin((Angle)(phase * 0xE0))));

            njTranslateEx(&member->position);
            njTranslate(NULL, model->pos.x,
                        model->pos.y + 12.0f * njSin(verticalPhase + 0x4000),
                        model->pos.z);
            njRotateY(NULL, member->angle.y);
            njRotateX(NULL, -0x200 - member->angle.x + pitch);
            njRotateZ(NULL, member->angle.z + roll);
            njTranslate(NULL, -model->pos.x, -model->pos.y, -model->pos.z);
            late_DrawModel(model->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrix(2);
}

void ObjectKazaniDispDely(task *tp)
{
    u32 phaseOffset;
    s32 i;
    SchoolParticle *member;
    Angle roll;
    Angle verticalPhase;
    taskwk *work = tp->twp;
    Angle pitch;
    u32 phase;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&green_forest_texture_list_fb18_texture_lists);
    njPushMatrixEx();
    for (i = 0, member = SCHOOL_POOL(tp)->particles, phaseOffset = 0;
         i < SCHOOL_POOL(tp)->count; phaseOffset += 0x37, i++, member++) {
        if (CapturePointPassesDepth(&member->position, 25.0f)) {
            GJS_OBJECT *model;
            GJS_OBJECT *wing;
            GJS_OBJECT *sibling;
            Angle flap;

            phase = sa2GameState.stageFrameCount + phaseOffset;
            verticalPhase = (Angle)(phase << 8);
            model = &green_forest_ginja_model_hierarchy_geometry_object_3;
            pitch = (Angle)(182.04445f * (12.0f * njSin(verticalPhase)));
            roll = (Angle)(182.04445f * (15.0f * njSin((Angle)(phase * 0xE0))));

            njTranslateEx(&member->position);
            njTranslate(NULL, model->pos.x,
                        model->pos.y + 12.0f * njSin(verticalPhase + 0x4000),
                        model->pos.z);
            njRotateY(NULL, member->angle.y);
            njRotateX(NULL, -0x200 - member->angle.x + pitch);
            njRotateZ(NULL, member->angle.z + roll);
            njTranslate(NULL, -model->pos.x, -model->pos.y, -model->pos.z);

            wing = model->child;
            flap = (Angle)(182.04445f * (20.0f * njSin((Angle)(phase * 0x2E00))));
            njPushMatrixEx();
            njTranslateEx(&wing->pos);
            njRotateZ(NULL, flap);
            gjDrawModel(wing->model);
            njPopMatrixEx();
            sibling = wing->sibling;
            njTranslateEx(&sibling->pos);
            njRotateZ(NULL, -flap);
            njRotateY(NULL, 0x8000);
            gjDrawModel(sibling->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrix(2);
}

f32 SchoolPositionStep =
ASSET_SchoolPositionStep
;
f32 SchoolInitialSpeed =
ASSET_SchoolInitialSpeed
;
f32 SchoolRandomSpeed =
ASSET_SchoolRandomSpeed
;
f32 SchoolAcceleration =
ASSET_SchoolAcceleration
;
f32 SchoolWanderSpeed =
ASSET_SchoolWanderSpeed
;
f32 SchoolVelocityDamping =
ASSET_SchoolVelocityDamping
;
f32 SchoolSpeedDamping =
ASSET_SchoolSpeedDamping
;
f32 SchoolVerticalAcceleration =
ASSET_SchoolVerticalAcceleration
;
f32 SchoolVelocityLimit =
ASSET_SchoolVelocityLimit
;
