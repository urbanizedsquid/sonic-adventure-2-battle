#ifndef STAGE_STG22_GRAVITY_CRATE_H
#define STAGE_STG22_GRAVITY_CRATE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/minimal_api.h>
#include <MAIN/rumble_api.h>
#include <stdlib.h>

typedef struct BounceWork {
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
} BounceWork;
size_assert(BounceWork, 0x18);
#define BOUNCE_WORK(tp) ((BounceWork *)(tp)->awp)

typedef struct DebrisResource {
    NJS_TEXLIST *textures;
    void *model;
    s32 count;
} DebrisResource;
size_assert(DebrisResource, 0xC);

extern NJS_VECTOR activeLandGravityVector;
extern Angle activeGravityYaw;
extern Angle activeGravityPitch;
int32_t CheckRangeOut(task *);
void DeadOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
void EfCrash3DWithFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, void *, NJS_TEXLIST *, u32);
s32 IsObjectInCameraRegion(const NJS_POINT3 *);
f32 fabsf(f32);
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);

#define CRATE_RANDOM() (0.000030517578125f * (f32)rand())

/* SET scale gives a signed travel distance from the placed origin on each axis. */
#define BOUNCE_CLAMP_INITIAL(tp, work, axis)                                                       \
    do {                                                                                           \
        if (work->scl.axis > 0.0f) {                                                               \
            if (work->pos.axis < BOUNCE_WORK(tp)->origin.axis)                                     \
                work->pos.axis = BOUNCE_WORK(tp)->origin.axis;                                     \
            if (work->pos.axis > BOUNCE_WORK(tp)->origin.axis + work->scl.axis)                    \
                work->pos.axis = BOUNCE_WORK(tp)->origin.axis + work->scl.axis;                    \
        } else {                                                                                   \
            if (work->pos.axis > BOUNCE_WORK(tp)->origin.axis)                                     \
                work->pos.axis = BOUNCE_WORK(tp)->origin.axis;                                     \
            if (work->pos.axis < BOUNCE_WORK(tp)->origin.axis + work->scl.axis)                    \
                work->pos.axis = BOUNCE_WORK(tp)->origin.axis + work->scl.axis;                    \
        }                                                                                          \
    } while (0)

#define BOUNCE_IMPACT_SCALE(vector, amount)                                                        \
    do {                                                                                           \
        f32 *component_ = &(vector)->x;                                                            \
        *component_++ *= (amount);                                                                 \
        *component_++ *= (amount);                                                                 \
        *component_ *= (amount);                                                                   \
    } while (0)

#define BOUNCE_IMPACT_ADD(destination, source)                                                     \
    do {                                                                                           \
        f32 *destination_ = &(destination)->x;                                                     \
        const f32 *source_ = &(source)->x;                                                         \
        *destination_++ += *source_++;                                                             \
        *destination_++ += *source_++;                                                             \
        *destination_ += *source_;                                                                 \
    } while (0)

#define BOUNCE_AT_LIMIT(tp, work, axis, onImpact)                                                  \
    do {                                                                                           \
        if (work->scl.axis > 0.0f) {                                                               \
            if (work->pos.axis < BOUNCE_WORK(tp)->origin.axis) {                                   \
                work->pos.axis = BOUNCE_WORK(tp)->origin.axis;                                     \
                if (BOUNCE_WORK(tp)->velocity.axis < -2.0f) {                                      \
                    onImpact(tp);                                                                  \
                }                                                                                  \
                BOUNCE_WORK(tp)->velocity.axis =                                                   \
                    tp->work.f * fabsf(BOUNCE_WORK(tp)->velocity.axis);                            \
            }                                                                                      \
            if (work->pos.axis > BOUNCE_WORK(tp)->origin.axis + work->scl.axis) {                  \
                work->pos.axis = BOUNCE_WORK(tp)->origin.axis + work->scl.axis;                    \
                if (BOUNCE_WORK(tp)->velocity.axis > 2.0f) {                                       \
                    onImpact(tp);                                                                  \
                }                                                                                  \
                BOUNCE_WORK(tp)->velocity.axis =                                                   \
                    tp->work.f * -fabsf(BOUNCE_WORK(tp)->velocity.axis);                           \
            }                                                                                      \
        } else {                                                                                   \
            if (work->pos.axis > BOUNCE_WORK(tp)->origin.axis) {                                   \
                work->pos.axis = BOUNCE_WORK(tp)->origin.axis;                                     \
                if (BOUNCE_WORK(tp)->velocity.axis > 2.0f) {                                       \
                    onImpact(tp);                                                                  \
                }                                                                                  \
                BOUNCE_WORK(tp)->velocity.axis =                                                   \
                    tp->work.f * -fabsf(BOUNCE_WORK(tp)->velocity.axis);                           \
            }                                                                                      \
            if (work->pos.axis < BOUNCE_WORK(tp)->origin.axis + work->scl.axis) {                  \
                work->pos.axis = BOUNCE_WORK(tp)->origin.axis + work->scl.axis;                    \
                if (BOUNCE_WORK(tp)->velocity.axis < -2.0f) {                                      \
                    onImpact(tp);                                                                  \
                }                                                                                  \
                BOUNCE_WORK(tp)->velocity.axis =                                                   \
                    tp->work.f * fabsf(BOUNCE_WORK(tp)->velocity.axis);                            \
            }                                                                                      \
        }                                                                                          \
    } while (0)

#define DEFINE_CRATE_IMPACT(name)                                                                  \
    void name(task *tp)                                                                            \
    {                                                                                              \
        taskwk *work = tp->twp;                                                                    \
        NJS_POINT3 position = work->pos;                                                           \
        NJS_VECTOR gravityOffset;                                                                  \
        Angle3 angle;                                                                              \
        s32 player;                                                                                \
                                                                                                   \
        position.y += 10.0f;                                                                       \
        gravityOffset = activeLandGravityVector;                                                              \
        BOUNCE_IMPACT_SCALE(&gravityOffset, 10.0f);                                                \
        BOUNCE_IMPACT_ADD(&position, &gravityOffset);                                              \
                                                                                                   \
        angle.x = activeGravityPitch;                                                                    \
        angle.z = activeGravityYaw;                                                                    \
        angle.y = work->ang.y;                                                                     \
                                                                                                   \
        SE_CallV2_Timer(0x10, tp, 1, 50, 80, &position);                                           \
        EmitRectangularDust(&position, 10.0f, 10.0f, &angle, 8.0f, 1.2f, 0.5f);                    \
                                                                                                   \
        player = EitherPlayerWithinSphere(&work->pos, 150.0f);                             \
        if (player != 0)                                                                           \
            SetPlayerRumble(player - 1, 3, 25, 0);                                                     \
    }

#define DEFINE_CRATE_DISPLAY(name, textures, model)                                                \
    void name(task *tp)                                                                            \
    {                                                                                              \
        taskwk *work = tp->twp;                                                                    \
        Angle3 angle;                                                                              \
        Angle pitch, yaw, roll;                                                                    \
        pitch = 0;                                                                                 \
        angle.x = pitch;                                                                           \
        yaw = work->ang.y;                                                                         \
        angle.y = yaw;                                                                             \
        roll = 0;                                                                                  \
        angle.z = roll;                                                                            \
        if (!IsObjectInCameraRegion(&work->pos))                                                               \
            return;                                                                                \
        njSetTexture(&textures);                                                                   \
        njPushMatrixEx();                                                                          \
        njTranslateEx(&work->pos);                                                                 \
        njRotateY(0, work->ang.y);                                                                 \
        OnControl3D(0x2400);                                                                       \
        SelectShadowTextures(255, &work->pos, model.r);                                                     \
        gjSetTexMtx(&work->pos, &angle);                                                   \
        gjDrawModel(&model);                                                                       \
        ClearShadowTextureState();                                                                             \
        OffControl3D(0x2400);                                                                      \
        njPopMatrixEx();                                                                           \
    }

#endif
