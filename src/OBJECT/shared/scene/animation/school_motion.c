#include <common/school_motion.h>
#include <stdlib.h>



/* Select a new local-space target. The five random draws retain retail order. */
#pragma push
#pragma optimization_level 1
#pragma opt_dead_assignments on
#pragma opt_propagation on
void ChooseSchoolParticleTarget(task *tp, SchoolParticle *member)
{
    NJS_VECTOR target;

    task *const *owner = &tp;
    taskwk *work = (*owner)->twp;

    target.z = 1.9f * (0.000030517578125f * (f32)rand() - 0.5f);
    target.y = 2.0f * (0.000030517578125f * (f32)rand() - 0.5f);
    target.x = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njScale(NULL, work->scl.x, work->scl.y, work->scl.z);
    njRotateY(0, (s32)(182.04445f * (90.0f *
        (f32)(s32)(16.0f * (0.000030517578125f * (f32)rand())))));
    njCalcVector(NULL, &target, &target);
    njPopMatrix(1);
    member->target = target;
    member->speed += shared_school_motion_settings_float_values_2 + shared_school_motion_settings_float_values_3 *
        (0.000030517578125f * (f32)rand());
    member->lifetime = (s32)(1000.0f *
        (0.000030517578125f * (f32)rand())) + 120;
}
#pragma pop

#include <common/school_motion.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>

void DisplaySchool(task *tp);
void ObjectKamomeDest(task *tp);

#define SCHOOL_POOL(tp) ((SchoolPool *)(tp)->mwp)
#define SCHOOL_RANDOM() (0.000030517578125f * (f32)rand())

void ObjectKamome(task *tp)
{
    taskwk *work = tp->twp;
    SchoolParticle *particle;
    s32 i;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(SchoolPool));
    if (!tp->mwp)
        return;

    SCHOOL_POOL(tp)->particles = syCalloc((work->ang.x & 0xFF) + 1, sizeof(SchoolParticle));
    if (!SCHOOL_POOL(tp)->particles) {
        syFree(tp->mwp);
        tp->mwp = NULL;
        return;
    }

    SCHOOL_POOL(tp)->count = (work->ang.x & 0xFF) + 1;
    i = 0;
    particle = SCHOOL_POOL(tp)->particles;
    for (; i < SCHOOL_POOL(tp)->count; ++i, ++particle) {
        ChooseSchoolParticleTarget(tp, particle);
        particle->position.x = work->scl.x * (2.5f * (SCHOOL_RANDOM() - 0.5f));
        particle->position.y = work->scl.y * (2.5f * (SCHOOL_RANDOM() - 0.5f));
        particle->position.z = work->scl.z * (2.5f * (SCHOOL_RANDOM() - 0.5f));
        particle->velocity.x = shared_school_motion_settings_float_values_5 * (2.0f * (SCHOOL_RANDOM() - 0.5f));
        particle->velocity.y = shared_school_motion_settings_float_values_5 * (2.0f * (SCHOOL_RANDOM() - 0.5f));
        particle->velocity.z = shared_school_motion_settings_float_values_5 * (2.0f * (SCHOOL_RANDOM() - 0.5f));
        particle->accelerationTimer += 20.0f + 50.0f * (f32)(s32)SCHOOL_RANDOM();
        particle->speed += 0.1f * SCHOOL_RANDOM();
    }
    tp->disp = DisplaySchool;
    tp->exec = SchoolExec;
    tp->dest = ObjectKamomeDest;
    work->wtimer = 0;
}

void ObjectKamomeDest(task *tp)
// DEV: The original destructor reads task work before releasing the school pool.
{
    // The original destructor reads task work before releasing the school pool.
    taskwk *work = tp->twp;

    if (SCHOOL_POOL(tp)->particles)
        syFree(SCHOOL_POOL(tp)->particles);
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}


#undef SCHOOL_RANDOM
#undef SCHOOL_POOL

/* Steer toward the target while limiting yaw and vertical acceleration. */
void SteerSchoolMember(task *tp, SchoolParticle *member)
{
    union {
        NJS_VECTOR vector;
        f32 component[3];
    } direction;
    s32 i; // stack padding
    f32 accelerationScale;
    s16 turn;
    s32 targetHeading;
    s32 heading;

    const Angle maximumTurn = NJM_DEG_ANG(50.0f);

    if (member->velocity.x * member->velocity.x +
        member->velocity.z * member->velocity.z > 0.0001f) {
        f32 *component = direction.component;
        const f32 *target = member->targetComponent;
        const f32 *position = member->positionComponent;
        *component++ = *target++ - *position++;
        *component++ = *target++ - *position++;
        *component = *target - *position;
        targetHeading = (s32)((32768.0 / NJD_PI) * atan2f(direction.vector.x, direction.vector.z));
        heading = (s32)((32768.0 / NJD_PI) * atan2f(member->velocity.x, member->velocity.z));
        turn = targetHeading - heading;
        if ((turn > maximumTurn) || (turn < -maximumTurn)) {
            if (turn > maximumTurn) {
                turn = maximumTurn;
            }
            if (turn < -maximumTurn) {
                turn = -maximumTurn;
            }
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, (heading + turn) - targetHeading);
            njCalcVector(NULL, &direction.vector, &direction.vector);
            njPopMatrix(1U);
        }
        member->angle.z = (s32)-turn;
    } else {
        f32 *component = direction.component;
        const f32 *target = member->targetComponent;
        const f32 *position = member->positionComponent;
        *component++ = *target++ - *position++;
        *component++ = *target++ - *position++;
        *component = *target - *position;
        {
            u16 angle = (u16)member->angle.z;
            f32 roll = (f32)(s16)angle;
            roll *= 0.97f;
            angle = (s16)roll;
            member->angle.z = (s16)angle;
        }
    }
    accelerationScale = njScalor(&direction.vector);
    if (accelerationScale > 0.0001f) {
        accelerationScale = member->speed / accelerationScale;
        {
            f32 *component = direction.component;
            *component++ *= accelerationScale;
            *component++ *= accelerationScale;
            *component *= accelerationScale;
        }
        if (direction.vector.y > 0.0f) {
            direction.vector.y *= 0.5f;
        } else {
            direction.vector.y *= 0.7f;
        }
        {
            f32 *velocity = member->velocityComponent;
            const f32 *component = direction.component;
            *velocity++ += *component++;
            *velocity++ += *component++;
            *velocity += *component;
        }
    }
}

/* Animate, accelerate, and renew each member of the school. */
void SchoolExec(task *tp)
{
    u8 framePadding[24]; // stack padding
    NJS_VECTOR randomOffset;
    NJS_VECTOR effectPosition;
    Angle3 previousAngle;
    union { NJS_VECTOR vector;
    f32 component[3]; } nextPosition;
    SchoolParticle *particle;
    f32 horizontalSpeed;
    f32 movement;
    s16 pitch;
    s16 angleStep;
    s32 index;
    taskwk *work;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        work->ang.x = work->ang.x & 0xFF;
        if ((s32)work->ang.x > 0x14) {
            work->ang.x = 0x14;
        }
        if ((0.000030517578125f * (f32)rand()) < 0.03f) {
            randomOffset.x = 2.0f * (work->scl.x * ((0.000030517578125f * (f32)rand()) - 0.5f));
            randomOffset.y = 2.0f * (work->scl.y * ((0.000030517578125f * (f32)rand()) - 0.5f));
            randomOffset.z = 2.0f * (work->scl.z * ((0.000030517578125f * (f32)rand()) - 0.5f));
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &randomOffset, &effectPosition);
            njPopMatrixEx();
            SE_CallAtPoint(0xC, NULL, 0, 0, &effectPosition);
        }
        index = 0;
        particle = ((SchoolPool *)tp->mwp)->particles;
        for (; index < ((SchoolPool *)tp->mwp)->count; ++index, ++particle) {
            previousAngle = particle->angle;
            movement = particle->speed * shared_school_motion_settings_float_values_1;
            if ((movement < 0.01f) && (particle->frame > 1.0f)) {
                movement = 0.01f;
            }
            particle->frame += movement;
            while (particle->frame > 9.0f)
                particle->frame -= 9.0f;
            {
                f32 *next = nextPosition.component;
                const f32 *velocity = particle->velocityComponent;
                const f32 *position = particle->positionComponent;
                *next++ = *velocity++ + *position++;
                *next++ = *velocity++ + *position++;
                *next = *velocity + *position;
            }
            movement = -njDistanceP2P(&nextPosition.vector, &particle->target) +
                       njDistanceP2P(&particle->position, &particle->target);
            if ((s32)particle->accelerationTimer != 0) {
                particle->speed += shared_school_motion_settings_float_values_4;
                particle->accelerationTimer -= 1;
            }
            if (movement < shared_school_motion_settings_float_values_5 &&
                0.000030517578125f * (f32)rand() < 0.1f &&
                particle->accelerationTimer == 0) {
                particle->accelerationTimer = (s32)(12.0f * (0.000030517578125f * (f32)rand())) + 6;
            } else {
                {
                    f32 *component = particle->velocityComponent;
                    *component++ *= shared_school_motion_settings_float_values_6;
                    *component++ *= shared_school_motion_settings_float_values_6;
                    *component *= shared_school_motion_settings_float_values_6;
                }
            }
            particle->velocity.y += shared_school_motion_settings_float_values_8;
            SteerSchoolMember(tp, particle);
            particle->speed *= shared_school_motion_settings_float_values_7;
            {
                f32 *position = particle->positionComponent;
                const f32 *velocity = particle->velocityComponent;
                *position++ += *velocity++;
                *position++ += *velocity++;
                *position += *velocity;
            }
            movement = njScalor(&particle->velocity);
            if (movement > shared_school_motion_settings_float_values_9) {
                movement = shared_school_motion_settings_float_values_9 / movement;
                {
                    f32 *component = particle->velocityComponent;
                    *component++ *= movement;
                    *component++ *= movement;
                    *component *= movement;
                }
            }
            if (njDistanceP2P(&particle->target, &particle->position) < 70.0f ||
                particle->lifetime-- <= 0) {
                ChooseSchoolParticleTarget(tp, particle);
                particle->accelerationTimer = (s32)(s8)(10.0f * (0.000030517578125f * (f32)rand()));
            }
            if (njScalor(&particle->velocity) > 0.001f) {
                horizontalSpeed = sqrtf(particle->velocity.x * particle->velocity.x +
                                        particle->velocity.z * particle->velocity.z);
                particle->angle.x = (s32)(10430.38043493439 *
                    atan2f(particle->velocity.y, horizontalSpeed));
                particle->angle.y = (s32)(10430.38043493439 *
                    atan2f(particle->velocity.x, particle->velocity.z));
                pitch = (s16)particle->angle.x;
                if (pitch > 0x2AAA) {
                    pitch = 0x2AAA;
                }
                if (pitch < -0x2AAA) {
                    pitch = -0x2AAA;
                }
                particle->angle.x = (s32)pitch;
            }
            angleStep = particle->angle.x - previousAngle.x;
            if (angleStep > 0x5B0) {
                angleStep = 0x5B0;
            }
            if (angleStep < -0x5B0) {
                angleStep = -0x5B0;
            }
            particle->angle.x = previousAngle.x + angleStep;
            angleStep = particle->angle.y - previousAngle.y;
            if (angleStep > 0x5B0) {
                angleStep = 0x5B0;
            }
            if (angleStep < -0x5B0) {
                angleStep = -0x5B0;
            }
            particle->angle.y = previousAngle.y + angleStep;
            angleStep = particle->angle.z - previousAngle.z;
            if (angleStep > 0x5B0) {
                angleStep = 0x5B0;
            }
            if (angleStep < -0x5B0) {
                angleStep = -0x5B0;
            }
            particle->angle.z = previousAngle.z + angleStep;
        }
    }
}
