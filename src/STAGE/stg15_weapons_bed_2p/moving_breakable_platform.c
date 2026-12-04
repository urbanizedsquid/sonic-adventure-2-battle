/** A Weapons Bed two-player moving platform with a breakage mode and local draw callbacks. */
#include <OBJECT/debris_caller_api.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njtexture.h>
/* Moving breakable platform. Layouts and names are inferred from original
 * object, collision, spring-motion and rendering accesses. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Model {
    unsigned char gap00[0x24];
    float radius;
} Model;
typedef struct Object {
    unsigned flags;
    Model *model;
    Vector position;
    Angles angle;
    Vector scale;
    void *child;
    void *sibling;
    unsigned extra34;
} Object;
typedef struct Platform {
    Object object;
    Vector offset;
    int rollerAngle;
    float bounce;
    int tilt;
} Platform;
typedef struct Work {
    signed char state;
    signed char variant;
    signed char byte2;
    unsigned char phase;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Motion {
    unsigned char gap00[16];
    Vector velocity;
    unsigned char gap1C[16];
    Vector previous;
} Motion;
typedef struct Task Task;
struct Task {
    unsigned char gap00[12];
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[0x14];
    void *placement;
    Work *work;
    Platform *data;
    Motion *motion;
    union {
        float velocity;
        unsigned storage;
    } user;
};
typedef struct StageState {
    unsigned char gap00[0x7C];
    unsigned frame;
} StageState;
extern StageState sa2GameState;
extern Object weapons_bed_2p_ginja_geometry_object;
extern Object weapons_bed_2p_ginja_geometry_object_5;
extern Object weapons_bed_2p_ginja_geometry_object_6;
extern Object weapons_bed_2p_ginja_geometry_object_2;
extern Object weapons_bed_2p_ginja_geometry_object_1;
extern Object weapons_bed_2p_ginja_geometry_object_3;
extern Object weapons_bed_2p_ginja_geometry_object_4;
extern float weapons_bed_2p_moving_platform_bounce_gravity_step;
extern float weapons_bed_2p_moving_platform_bounce_restitution;
extern float weapons_bed_2p_moving_platform_bounce_tilt_amplitude;
extern float weapons_bed_2p_moving_breakable_platform_velocity_multiplier;
extern float weapons_bed_2p_moving_platform_roller_turn_per_unit;
extern float weapons_bed_2p_moving_breakable_platform_exec_float_two_2;
extern CCL_INFO weapons_bed_2p_ginja_geometry_collision_shapes;
struct task;
extern struct task *CreateObjectCollisionChildTask(struct task *, NJS_TEXLIST *, void *, CCL_INFO *,
                                                   s32, s32);
extern DebrisPiece weapons_bed_2p_ginja_geometry_debris_pieces[4];
extern NJS_TEXLIST weapons_bed_2p_ginja_geometry_texture_list_1;
extern NJS_TEXLIST weapons_bed_2p_ginja_geometry_texture_list_2;
extern void *syCalloc(int, int);
extern void syFree(void *);
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern int RadiusCulledChildIsVisible(Vector *, float);
extern int rand(void);
extern signed char GetSetObjectUserFlag(Task *);
extern void LandAddMobileEntry(unsigned, Task *, void *);
extern void LandRemoveMobileEntry(Task *, void *);
extern void SetConditionFlag(Task *, int);
extern void CreateCapsuleChild(Task *, int, Vector *);
extern void SE_CallV2_Timer(int, Work *, int, short, int, Vector *);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void AddScore(int);
extern void njPushMatrixEx(void);
extern void njPushMatrix(void *);
extern void njUnitMatrix(void *);
extern void njTranslateV(void *, Vector *);
extern void njTranslate(void *, float, float, float);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njScale(void *, float, float, float);
extern void njCalcPoint(void *, Vector *, Vector *);
extern void njCalcVector(void *, Vector *, Vector *);
extern void njPopMatrix(int);
extern void njPopMatrixEx(void);
extern void late_DrawModel(Model *);
extern void OnControl3D(unsigned);
extern void OffControl3D(unsigned);
extern void late_DrawModelColor(Model *, unsigned);
extern float fabsf(float);
extern float njSin(int);
extern void AL_CreateSlowAnimatedParticle(Vector *, Vector *, float, float);
extern void CreateVerticalGravitySmokeParticle(Vector *, Vector *, float, float);
extern void EfCrash3DCreateFragmentsWithRadius(NJS_POINT3 *, s32, struct DebrisPiece *, s32, float, float,
                                       float, NJS_POINT3 *, u32, float);
void MovingBreakablePlatformDisplay(Task *);
void MovingBreakablePlatformExec(Task *);
void MovingBreakablePlatformDestroy(Task *);
void ObjectTruck(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->data = syCalloc(1, 80);
        if (task->data) {
            const Object *original;
            Platform *data;
            task->display = MovingBreakablePlatformDisplay;
            task->main = MovingBreakablePlatformExec;
            task->destroy = MovingBreakablePlatformDestroy;
            work->state = 0;
            task->user.velocity = 0.0f;
            task->data->bounce = 0.0f;
            data = task->data;
            original = &weapons_bed_2p_ginja_geometry_object;
            data->object = *original;
            data->object.flags &= ~3;
            data->object.angle.y = work->angle.y;
            data->object.angle.z = 0;
            data->object.angle.x = 0;
            data->object.position.x = work->position.x;
            data->object.position.y = work->position.y;
            data->object.position.z = work->position.z;
            {
                unsigned flags = 0x08000001;
                float radius = 5.0f + data->object.model->radius;
                if (!(radius > 200.0f)) {
                    if (radius > 100.0f)
                        flags |= 0x20000000;
                    else if (radius > 30.0f)
                        flags |= 0x40000000;
                    else
                        flags |= 0x60000000;
                }
                LandAddMobileEntry(flags, task, &data->object);
            }
            if (task->placement && GetSetObjectUserFlag(task)) {
                task->data->tilt =
                    (int)(182.04444885253906f * weapons_bed_2p_moving_platform_bounce_tilt_amplitude);
                task->data->bounce = -weapons_bed_2p_moving_platform_bounce_gravity_step;
                work->variant |= 1;
                work->phase = 100;
            } else {
                CreateCapsuleChild(task, 0, &work->position);
                if (task->child) {
                    task->child->work->position = work->position;
                    task->child->work->angle = work->angle;
                    CreateObjectCollisionChildTask((struct task *)task->child, NULL, NULL,
                                                   &weapons_bed_2p_ginja_geometry_collision_shapes,
                                                   1, 0);
                    if (task->child->child) {
                        task->child->child->work->position = work->position;
                        task->child->child->work->angle = work->angle;
                    }
                }
            }
        }
    }
}

void MovingBreakablePlatformDestroy(Task *task)
{
    Work *work = task->work;
    if (task->placement && work->phase)
        SetConditionFlag(task, 1);
    if (task->data->object.model)
        LandRemoveMobileEntry(task, &task->data->object);
    task->user.storage = 0;
    syFree(task->data);
    task->data = 0;
}

/** Moves the platform between its stops and updates the collision used by riders and breakage. */
void MovingBreakablePlatformExec(Task *task)
{
    Vector previous;
    Vector childPosition;
    Vector particlePosition;
    Vector particleVelocity;
    Vector fragmentPosition;
    Vector originalUnusedVector;
    Vector fragmentVelocity;
    Vector probe;
    Vector geometryPoint;
    Vector velocity;
    /* Original SP3C..47 is unreferenced; the unused vector reservation is inferred. */
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    previous = task->data->offset;
    switch (work->state) {
    default:
        if (work->timer || work->phase) {
            task->data->offset.z += task->user.velocity;
            if (!work->phase) {
                float *offset = &task->data->offset.z;
                float current = *offset;
                float limit = work->scale.x;
                if (current > limit) {
                    *offset = limit;
                    task->user.velocity = 0.6f * -task->user.velocity;
                } else
                    task->user.velocity = 0.92f * task->user.velocity + 0.6f * (limit - current);
                if (work->timer++ > 30) {
                    work->state = 2;
                    work->timer = 0;
                    task->user.velocity = 0.0f;
                }
            }
        } else {
            SE_CallV2_Timer(0, work, 1, 0, 10, &work->position);
            task->user.velocity += 0.1f * (0.1f + work->scale.y);
            if (task->user.velocity > 0.1f + work->scale.y)
                task->user.velocity = 0.1f + work->scale.y;
            task->data->offset.z += task->user.velocity;
            {
                float *offset = &task->data->offset.z;
                if (*offset > work->scale.x) {
                    *offset = work->scale.x;
                    work->timer++;
                }
            }
            task->data->rollerAngle +=
                (int)(182.04444885253906f *
                      (task->user.velocity *
                       weapons_bed_2p_moving_platform_roller_turn_per_unit));
        }
        break;
    case 2:
        if (work->timer || work->phase) {
            task->data->offset.z -= task->user.velocity;
            if (!work->phase) {
                float *offset = &task->data->offset.z;
                if (*offset < -work->scale.x) {
                    *offset = -work->scale.x;
                    task->user.velocity = 0.6f * -task->user.velocity;
                } else
                    task->user.velocity =
                        0.92f * task->user.velocity + 0.6f * (work->scale.x + *offset);
                if (work->timer++ > 30) {
                    work->state = 1;
                    work->timer = 0;
                    task->user.velocity = 0.0f;
                }
            }
        } else {
            SE_CallV2_Timer(0, work, 1, 0, 10, &work->position);
            task->user.velocity += 0.1f * (0.1f + work->scale.y);
            if (task->user.velocity > 0.1f + work->scale.y)
                task->user.velocity = 0.1f + work->scale.y;
            task->data->rollerAngle -=
                (int)(182.04444885253906f *
                      (task->user.velocity *
                       weapons_bed_2p_moving_platform_roller_turn_per_unit));
            task->data->offset.z -= task->user.velocity;
            {
                float *offset = &task->data->offset.z;
                if (*offset < -work->scale.x) {
                    *offset = -work->scale.x;
                    work->timer++;
                }
            }
        }
        break;
    }
    task->data->offset.y += task->data->bounce;
    if (task->data->offset.y < 0.0f) {
        if (task->data->bounce < -1.5f)
            SE_CallAtPoint(2, 0, 0, 0, &work->position);
        task->data->offset.y = 0.0f;
        task->data->bounce =
            weapons_bed_2p_moving_platform_bounce_restitution * fabsf(task->data->bounce);
        task->user.velocity *= weapons_bed_2p_moving_breakable_platform_velocity_multiplier;
    }
    task->data->bounce *= 0.9929999709129333f;
    task->data->bounce -= weapons_bed_2p_moving_platform_bounce_gravity_step;
    if (work->phase && task->data->bounce > 0.0f)
        task->data->tilt =
            (int)(182.04444885253906f *
                  (weapons_bed_2p_moving_platform_bounce_tilt_amplitude *
                   njSin(
                       (int)(182.04444885253906f *
                             (90.0f +
                              90.0f *
                                  (task->data->bounce /
                                   weapons_bed_2p_moving_breakable_platform_exec_float_two_2))))));
    if (task->child) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->position);
        njRotateY(0, work->angle.y);
        njCalcPoint(0, &task->data->offset, &childPosition);
        njPopMatrix(1);
        task->child->work->position = childPosition;
        if (task->child->child)
            task->child->child->work->position = childPosition;
    }
    if (!work->phase && work->variant) {
        task->data->bounce = weapons_bed_2p_moving_breakable_platform_exec_float_two_2;
        work->phase = 1;
        AddScore(20);
    }
    if (work->phase) {
        particleVelocity.x = 0.0f;
        particleVelocity.y = 0.1f;
        particleVelocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->position);
        njRotateY(0, work->angle.y);
        if (work->phase == 1) {
            fragmentPosition = work->position;
            fragmentVelocity.x = 0.0f;
            fragmentVelocity.y = 0.7f;
            fragmentVelocity.z = work->state == 2 ? -task->user.velocity : task->user.velocity;
            njCalcPoint(0, &task->data->offset, &particlePosition);
            njCalcVector(0, &fragmentVelocity, &fragmentVelocity);
            fragmentPosition = particlePosition;
            particlePosition.y += 2.0f;
            AL_CreateSlowAnimatedParticle(&particlePosition, &fragmentVelocity, 14.0f, 30.0f);
            fragmentVelocity.y = 2.5f;
            EfCrash3DCreateFragmentsWithRadius(
                (NJS_POINT3 *)(&fragmentPosition), (s32)(work->angle.y),
                weapons_bed_2p_ginja_geometry_debris_pieces, (s32)(4), 0.4f, 0.8f,
                work->position.y - 1.0f, (NJS_POINT3 *)(&fragmentVelocity), (u32)(112), 50.0f);
            SE_CallAtPoint(1, 0, 0, 0, &work->position);
        } else {
            if (0.000030517578125f * rand() < 0.5f && task->data->offset.y > 0.1f) {
                njTranslate(0, 20.0f * (0.000030517578125f * rand() - 0.5f),
                            2.0f + 2.0f * (0.000030517578125f * rand() - 0.5f),
                            20.0f * (0.000030517578125f * rand() - 0.5f));
                njCalcPoint(0, &task->data->offset, &particlePosition);
                CreateVerticalGravitySmokeParticle(&particlePosition, &particleVelocity, 10.0f,
                                                   30.0f);
            }
        }
        njPopMatrix(1);
        if (work->phase < 100)
            work->phase++;
    }
    {
        Platform *data = task->data;
        if (data->object.model) {
            geometryPoint = data->offset;
            geometryPoint.y = 0.0f;
            {
                float *to = &velocity.x;
                float *from = &task->data->offset.x;
                float *old = &previous.x;
                *to++ = *from++ - *old++;
                *to++ = *from++ - *old++;
                *to = *from - *old;
            }
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->position);
            njRotateY(0, work->angle.y);
            njCalcPoint(0, &geometryPoint, &data->object.position);
            njCalcVector(0, &velocity, &task->motion->velocity);
            njTranslateV(0, (Vector *)((unsigned char *)data->object.model + 24));
            njCalcPoint(0, &geometryPoint, &probe);
            njPopMatrix(1);
            task->motion->previous = task->motion->velocity;
            data->object.angle.z = task->data->tilt / 2;
            data->object.angle.x = -task->data->tilt;
            if (EitherPlayerWithinSphere(&probe, 5.0f + data->object.model->radius))
                work->flags |= 0x100;
            else
                work->flags &= ~0x100;
        }
    }
}

void MovingBreakablePlatformDisplay(Task *task)
{
    Work *work = task->work;
    njPushMatrix(0);
    njTranslateV(0, &work->position);
    njRotateY(0, work->angle.y);
    njTranslate(0, task->data->offset.x, 0.0f, task->data->offset.z);
    if (RadiusCulledChildIsVisible(&task->data->offset, 38.0f)) {
        njSetTexture(&weapons_bed_2p_ginja_geometry_texture_list_1);
        OnControl3D(0x2400);
        late_DrawModel(weapons_bed_2p_ginja_geometry_object_5.model);
        njTranslate(0, 0.0f, task->data->offset.y, 0.0f);
        if (work->phase) {
            njTranslate(0, 0.07500100135803223f, 10.222240447998047f, -1.50859797000885f);
            njRotateZ(0, task->data->tilt / 2);
            njRotateX(0, -task->data->tilt);
            njTranslate(0, -0.07500100135803223f, -10.222240447998047f, 1.50859797000885f);
            njTranslate(0, 0.0f, task->data->offset.y, 0.0f);
            njSetTexture(&weapons_bed_2p_ginja_geometry_texture_list_2);
            late_DrawModel(weapons_bed_2p_ginja_geometry_object_6.model);
            njSetTexture(&weapons_bed_2p_ginja_geometry_texture_list_1);
        } else {
            Model **model;
            njTranslate(0, 0.0f, task->data->offset.y, 0.0f);
            model = &weapons_bed_2p_ginja_geometry_object_2.model;
            late_DrawModel(*model);
            njPushMatrixEx();
            njTranslate(0, 0.0f, 10.0f, 0.0f);
            njRotateY(0, 0x4000);
            njScale(0, 1.2f, -0.8f, 0.3f);
            late_DrawModel(*model);
            njPopMatrixEx();
        }
        OffControl3D(0x2400);
        njPushMatrixEx();
        njTranslateV(0, &weapons_bed_2p_ginja_geometry_object_1.position);
        {
            int flash = 0;
            if (sa2GameState.frame % 48 > 20 && !work->phase)
                flash = 1;
            late_DrawModelColor(weapons_bed_2p_ginja_geometry_object_1.model,
                                flash ? 0xFFFFFFFF : 0xFF808080);
        }
        njPopMatrix(1);
        if (!work->phase) {
            njPushMatrixEx();
            njTranslateV(0, &weapons_bed_2p_ginja_geometry_object_3.position);
            njRotateX(0, task->data->rollerAngle);
            late_DrawModel(weapons_bed_2p_ginja_geometry_object_3.model);
            njPopMatrix(1);
            njPushMatrixEx();
            njTranslateV(0, &weapons_bed_2p_ginja_geometry_object_4.position);
            njRotateX(0, task->data->rollerAngle);
            late_DrawModel(weapons_bed_2p_ginja_geometry_object_4.model);
            njPopMatrix(1);
        }
    }
    njPopMatrix(1);
}

/* Borrowed point view: actual original API reads the same three floats. */
typedef char debris_point_view_fn_15_D0F0[(sizeof(Vector) == sizeof(NJS_POINT3) &&
                                           offsetof(Vector, x) == offsetof(NJS_POINT3, x) &&
                                           offsetof(Vector, y) == offsetof(NJS_POINT3, y) &&
                                           offsetof(Vector, z) == offsetof(NJS_POINT3, z))
                                              ? 1
                                              : -1];
