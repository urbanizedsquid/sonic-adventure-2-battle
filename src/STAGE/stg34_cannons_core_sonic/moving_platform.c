/** Rideable platforms in Sonic's Cannon's Core section, with timed and rider-triggered variants. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <stddef.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/moving_platform_work.h>
typedef char moving_platform_size[sizeof(MovingPlatformWork) == 0x60 ? 1 : -1];
typedef char moving_platform_origin[offsetof(MovingPlatformWork, origin) == 0x38 ? 1 : -1];
typedef char moving_platform_fraction[offsetof(MovingPlatformWork, fraction) == 0x5C ? 1 : -1];
#define MOVING_PLATFORM_WORK(t) ((MovingPlatformWork *)(t)->mwp)
#include <samt/sonic/player.h>
#define FRAME (sa2GameState.stageFrameCount)
extern taskwk *playertwp[];
extern s32 CheckRangeOut(task *);
extern s32 IsPlayerOnMobileLandTask(s32, task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern s32 cannons_core_sonic_object_step_exec_tone_10_volume;
extern s32 cannons_core_sonic_object_step_exec_tone_17_volume;
extern s32 cannons_core_sonic_object_step_exec_tone_18_volume;
extern s32 cannons_core_sonic_moving_platform_phase_step;
extern f32 cannons_core_sonic_miu_chunk_basic_models_float_value;
#define MovingPlatformSpeedBias 0.1f
#define MovingPlatformStartFraction 0.0f
#define MovingPlatformDoubleScale 2.0f
#define MovingPlatformQuarterTurnDegrees 90.0f
#define MovingPlatformFullTravelFraction 1.0f
#define MovingPlatformAngleUnitsPerDegree 182.04445f
#define MovingPlatformMinLinearSpeed 0.01f
#define MovingPlatformProximityUnit 10.0f
#define MovingPlatformCullMargin 20.0f
#define MovingPlatformFullTurnDegrees 360.0
#define MovingPlatformPiApprox 3.14
#define MOTION_FRACTION(out, total, wait) do { \
    s32 period=(s32)(total); \
    s32 phase=FRAME%(period*2); \
    if(phase<period) { \
        if(phase<(wait)) (out)=MovingPlatformStartFraction; \
        else (out)=(f32)(phase-(wait))/(period-(wait)); \
    } else { \
        phase-=period; \
        if(phase<(wait)) (out)=MovingPlatformFullTravelFraction; \
        else (out)=MovingPlatformFullTravelFraction-(f32)(phase-(wait))/(period-(wait)); \
    } \
    if((out)<MovingPlatformStartFraction) (out)=MovingPlatformStartFraction; \
    if((out)>MovingPlatformFullTravelFraction) (out)=MovingPlatformFullTravelFraction; \
} while(0)
extern void ObjectStepDisp(task *);
extern void ObjectStepbDisp(task *);
extern void ObjectStepChildExec(task *);
extern NJS_OBJECT cannons_core_sonic_miu_chunk_basic_models_object_01;
extern NJS_OBJECT cannons_core_sonic_miu_chunk_basic_models_object_02;
extern CCL_INFO cannons_core_sonic_miu_chunk_basic_models_collision_shapes[];
void ObjectStepExec(task *);
void MovingPlatformLandDestroy(task *);
void ObjectStep(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(MovingPlatformWork));
        if (tp->mwp) {
            NJS_OBJECT *object;
            u32 attributes;
            f32 radius;
            tp->disp = ObjectStepDisp;
            tp->exec = ObjectStepExec;
            tp->dest = MovingPlatformLandDestroy;
            twp->mode = 0;
            MOVING_PLATFORM_WORK(tp)->origin = twp->pos;
            if (twp->scl.x < 0.1f) MOVING_PLATFORM_WORK(tp)->endpoint = twp->pos;
            else {
                NJS_POINT3 endpoint;
                endpoint.x = twp->scl.x;
                endpoint.y = 0.0f;
                endpoint.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateY(NULL, twp->ang.z);
                njCalcPoint(NULL, &endpoint, &endpoint);
                njPopMatrixEx();
                MOVING_PLATFORM_WORK(tp)->endpoint = endpoint;
            }
            MOVING_PLATFORM_WORK(tp)->bob = 0.0f;
            MOVING_PLATFORM_WORK(tp)->phase = 0;
            MOVING_PLATFORM_WORK(tp)->angle = 0;
            MOVING_PLATFORM_WORK(tp)->object = cannons_core_sonic_miu_chunk_basic_models_object_01;
            object = &MOVING_PLATFORM_WORK(tp)->object;
            object->evalflags &= ~3;
            object->ang.x = object->ang.z = 0;
            object->ang.y = twp->ang.y;
            object->pos.x = twp->pos.x;
            object->pos.y = twp->pos.y;
            object->pos.z = twp->pos.z;
            attributes = 0x08000001;
            radius = 15.0f + object->model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f) attributes |= 0x20000000;
                else if (radius > 30.0f) attributes |= 0x40000000;
                else attributes |= 0x60000000;
            }
            LandAddMobileEntry(attributes, tp, object);
            if ((twp->ang.x & 15) % 6 == 4 || (twp->ang.x & 15) % 6 == 5) twp->btimer = 120;
            {
                task *child = CreateChildTask(2, ObjectStepChildExec, tp);
                if (child) {
                    child->twp->pos = tp->twp->pos;
                    child->twp->ang.x = child->twp->ang.z = 0;
                    child->twp->ang.y = tp->twp->ang.y;
                    CCL_Init(child, cannons_core_sonic_miu_chunk_basic_models_collision_shapes, 1, 4);
                }
            }
        }
    }
}

void ObjectStepb(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(MovingPlatformWork));
        if (tp->mwp) {
            NJS_OBJECT *object;
            u32 attributes;
            f32 radius;
            tp->disp = ObjectStepbDisp;
            tp->exec = ObjectStepExec;
            tp->dest = MovingPlatformLandDestroy;
            twp->mode = 0;
            MOVING_PLATFORM_WORK(tp)->origin = twp->pos;
            if (twp->scl.x < 0.1f) MOVING_PLATFORM_WORK(tp)->endpoint = twp->pos;
            else {
                NJS_POINT3 endpoint;
                endpoint.x = twp->scl.x;
                endpoint.y = 0.0f;
                endpoint.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateY(NULL, twp->ang.z);
                njCalcPoint(NULL, &endpoint, &endpoint);
                njPopMatrixEx();
                MOVING_PLATFORM_WORK(tp)->endpoint = endpoint;
            }
            MOVING_PLATFORM_WORK(tp)->bob = 0.0f;
            MOVING_PLATFORM_WORK(tp)->phase = 0;
            MOVING_PLATFORM_WORK(tp)->angle = 0;
            MOVING_PLATFORM_WORK(tp)->object = cannons_core_sonic_miu_chunk_basic_models_object_02;
            object = &MOVING_PLATFORM_WORK(tp)->object;
            object->evalflags &= ~3;
            object->ang.x = object->ang.z = 0;
            object->ang.y = twp->ang.y;
            object->pos.x = twp->pos.x;
            object->pos.y = twp->pos.y;
            object->pos.z = twp->pos.z;
            attributes = 0x08000001;
            radius = 15.0f + object->model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f) attributes |= 0x20000000;
                else if (radius > 30.0f) attributes |= 0x40000000;
                else attributes |= 0x60000000;
            }
            LandAddMobileEntry(attributes, tp, object);
            if ((twp->ang.x & 15) % 6 == 4 || (twp->ang.x & 15) % 6 == 5) twp->btimer = 120;
        }
    }
}

void MovingPlatformLandDestroy(task *tp)
#define MOBILE_LAND_WORK_HAS_MODEL MOVING_PLATFORM_WORK(tp)->object.model
#define MOBILE_LAND_WORK_OBJECT &MOVING_PLATFORM_WORK(tp)->object
{
    if (MOBILE_LAND_WORK_HAS_MODEL)
        LandRemoveMobileEntry(tp, MOBILE_LAND_WORK_OBJECT);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MOBILE_LAND_WORK_OBJECT
#undef MOBILE_LAND_WORK_HAS_MODEL

/** Runs the placed travel pattern, including platforms that move only after a rider approaches. */
void ObjectStepExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        s8 *paused = &sa2GameState.timeStopMask;
        s32 occupied;
        Angle heading;
        f32 rotationalSpeed;
        f32 rotationFraction;
        f64 fullRotation = 360.0;
        NJS_POINT3 previous;
        if (!*paused) SE_CallV2_Timer(10, tp->ctp, 1, (s16)cannons_core_sonic_object_step_exec_tone_10_volume, 120, &twp->pos);
        occupied = IsPlayerOnMobileLandTask(0, tp);
        previous = twp->pos;
        switch ((twp->ang.x & 15) % 6) {
        case 0:
            break;
        case 3:
            {
            NJS_POINT3 radius;
            rotationalSpeed = (f32)(fullRotation * ((MovingPlatformSpeedBias + twp->scl.y) / (MovingPlatformPiApprox * (MovingPlatformDoubleScale * twp->scl.x))));
            if (rotationalSpeed < MovingPlatformSpeedBias) rotationalSpeed = MovingPlatformSpeedBias;
            MOTION_FRACTION(rotationFraction, MovingPlatformQuarterTurnDegrees / rotationalSpeed + (s32)(MovingPlatformSpeedBias + twp->scl.z), (s32)(MovingPlatformSpeedBias + twp->scl.z));
            MOVING_PLATFORM_WORK(tp)->angle = (s32)(MovingPlatformAngleUnitsPerDegree * (MovingPlatformQuarterTurnDegrees * rotationFraction));
            radius.x = twp->scl.x;
            radius.y = MovingPlatformStartFraction;
            radius.z = MovingPlatformStartFraction;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&MOVING_PLATFORM_WORK(tp)->endpoint);
            njRotateY(NULL, twp->ang.z + (heading = MOVING_PLATFORM_WORK(tp)->angle + 0x8000));
            njCalcPoint(NULL, &radius, &twp->pos);
            njPopMatrixEx();
            break;
        }
        case 1:
            {
            f32 speed = MovingPlatformSpeedBias + twp->scl.y;
            f32 fraction;
            if (speed < MovingPlatformMinLinearSpeed) speed = MovingPlatformMinLinearSpeed;
            MOTION_FRACTION(fraction, (s32)(MovingPlatformSpeedBias + twp->scl.z) + twp->scl.x / speed, (s32)(MovingPlatformSpeedBias + twp->scl.z));
            twp->pos.y = MOVING_PLATFORM_WORK(tp)->origin.y + fraction * twp->scl.x;
            break;
        }
        case 2:
            {
            f32 speed = MovingPlatformSpeedBias + twp->scl.y;
            NJS_POINT3 distance;
            if (speed < MovingPlatformMinLinearSpeed) speed = MovingPlatformMinLinearSpeed;
            {
                f32 fraction;
                MOTION_FRACTION(fraction, (s32)(MovingPlatformSpeedBias + twp->scl.z) + twp->scl.x / speed, (s32)(MovingPlatformSpeedBias + twp->scl.z));
                MOVING_PLATFORM_WORK(tp)->fraction = fraction;
            }
            distance.x = MOVING_PLATFORM_WORK(tp)->fraction * twp->scl.x;
            distance.y = MovingPlatformStartFraction;
            distance.z = MovingPlatformStartFraction;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&MOVING_PLATFORM_WORK(tp)->origin);
            njRotateY(NULL, twp->ang.z);
            njCalcPoint(NULL, &distance, &twp->pos);
            njPopMatrixEx();
            break;
        }
        case 4:
            if (twp->smode & 1) {
                if (twp->smode & 2) {
                    if (!*paused) SE_CallV2_Timer(17, tp, 1, (s16)cannons_core_sonic_object_step_exec_tone_17_volume, 30, &twp->pos);
                    twp->pos.y -= MovingPlatformSpeedBias + twp->scl.y;
                    if (twp->pos.y < MOVING_PLATFORM_WORK(tp)->origin.y) {
                        twp->pos.y = MOVING_PLATFORM_WORK(tp)->origin.y;
                        twp->smode &= ~2;
                        twp->smode &= ~1;
                        SE_CallAtPoint(18, 0, 0, (s16)cannons_core_sonic_object_step_exec_tone_18_volume, &twp->pos);
                    }
                } else if (twp->btimer > 30) {
                    if (occupied || EitherPlayerWithinSphere(&MOVING_PLATFORM_WORK(tp)->origin, MovingPlatformDoubleScale * (MovingPlatformProximityUnit + MovingPlatformProximityUnit * ((twp->ang.x >> 8) & 255)))) twp->smode |= 2;
                }
            } else {
                if (twp->smode & 2) {
                    if (!*paused) SE_CallV2_Timer(17, tp, 1, (s16)cannons_core_sonic_object_step_exec_tone_17_volume, 30, &twp->pos);
                    twp->pos.y += MovingPlatformSpeedBias + twp->scl.y;
                    if (twp->pos.y > MOVING_PLATFORM_WORK(tp)->origin.y + twp->scl.x) {
                        twp->pos.y = MOVING_PLATFORM_WORK(tp)->origin.y + twp->scl.x;
                        twp->smode &= ~2;
                        twp->smode |= 1;
                        SE_CallAtPoint(18, 0, 0, (s16)cannons_core_sonic_object_step_exec_tone_18_volume, &twp->pos);
                    }
                } else if (occupied && twp->btimer > 30) twp->smode |= 2;
            }
            if (occupied) twp->btimer = 0;
            else if (twp->btimer < 125) twp->btimer++;
            break;
        case 5:
            if (twp->smode & 1) {
                if (twp->smode & 2) {
                    twp->pos.y += MovingPlatformSpeedBias + twp->scl.y;
                    if (twp->pos.y > MOVING_PLATFORM_WORK(tp)->origin.y) {
                        twp->pos.y = MOVING_PLATFORM_WORK(tp)->origin.y;
                        twp->smode &= ~2;
                        twp->smode &= ~1;
                    }
                } else if (twp->btimer > 30) {
                    if (occupied || EitherPlayerWithinSphere(&MOVING_PLATFORM_WORK(tp)->origin, MovingPlatformDoubleScale * (MovingPlatformProximityUnit + MovingPlatformProximityUnit * ((twp->ang.x >> 8) & 255)))) twp->smode |= 2;
                }
            } else {
                if (twp->smode & 2) {
                    twp->pos.y -= MovingPlatformSpeedBias + twp->scl.y;
                    if (twp->pos.y < MOVING_PLATFORM_WORK(tp)->origin.y - twp->scl.x) {
                        twp->pos.y = MOVING_PLATFORM_WORK(tp)->origin.y - twp->scl.x;
                        twp->smode &= ~2;
                        twp->smode |= 1;
                    }
                } else if (occupied && twp->btimer > 30) twp->smode |= 2;
            }
            if (occupied) twp->btimer = 0;
            else if (twp->btimer < 125) twp->btimer++;
            break;
        }
        previous.y += MOVING_PLATFORM_WORK(tp)->bob;
        MOVING_PLATFORM_WORK(tp)->phase = cannons_core_sonic_moving_platform_phase_step * (FRAME + (s32)njScalor(&MOVING_PLATFORM_WORK(tp)->origin));
        MOVING_PLATFORM_WORK(tp)->bob = cannons_core_sonic_miu_chunk_basic_models_float_value * njSin(MOVING_PLATFORM_WORK(tp)->phase);
        if (tp->fwp) {
            NJS_VECTOR delta;
            f32 *d = &delta.x;
            f32 *a = &twp->pos.x;
            f32 *b = &previous.x;
            *d++ = *a++ - *b++;
            *d++ = *a++ - *b++;
            *d = *a - *b;
            delta.y += MOVING_PLATFORM_WORK(tp)->bob;
            if (playertwp[0]) tp->fwp[0].pos_spd = delta;
            if (playertwp[1]) tp->fwp[1].pos_spd = delta;
        }
        MOVING_PLATFORM_WORK(tp)->object.pos.x = twp->pos.x;
        MOVING_PLATFORM_WORK(tp)->object.pos.y = twp->pos.y + MOVING_PLATFORM_WORK(tp)->bob;
        MOVING_PLATFORM_WORK(tp)->object.pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere((NJS_POINT3 *)&MOVING_PLATFORM_WORK(tp)->object.pos, MovingPlatformCullMargin + MOVING_PLATFORM_WORK(tp)->object.model->r)) twp->flag |= 0x100;
        else twp->flag &= ~0x100;
    }
}

extern NJS_TEXLIST cannons_core_sonic_miu_chunk_basic_models_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_miu_chunk_basic_models_texture_list_02;
extern NJS_CNK_OBJECT cannons_core_sonic_miu_chunk_basic_models_model_01;
extern NJS_CNK_OBJECT cannons_core_sonic_miu_chunk_basic_models_model_03;
extern void njCnkDrawDirectModel(const NJS_CNK_OBJECT *object);

void ObjectStepDisp(task *tp)
{
    u8 pad[16]; // stack padding
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    njSetTexture(&cannons_core_sonic_miu_chunk_basic_models_texture_list_01);
    njPushMatrixEx();
    position = work->pos;
    position.y += MOVING_PLATFORM_WORK(tp)->bob;
    njTranslateEx(&position);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&cannons_core_sonic_miu_chunk_basic_models_model_01);
    njPopMatrixEx();
}

void ObjectStepbDisp(task *tp)
{
    u8 pad[16]; // stack padding
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    njSetTexture(&cannons_core_sonic_miu_chunk_basic_models_texture_list_02);
    OnControl3D(0x2400);
    njPushMatrixEx();
    position = work->pos;
    position.y += MOVING_PLATFORM_WORK(tp)->bob;
    njTranslateEx(&position);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&cannons_core_sonic_miu_chunk_basic_models_model_03);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ObjectStepChildExec(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;

    work->pos = parent->twp->pos;
    work->pos.y += MOVING_PLATFORM_WORK(parent)->bob;
    CCL_Entry(tp);
}
