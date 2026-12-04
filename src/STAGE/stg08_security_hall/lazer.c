/** The oscillating security laser, its collision children, and the effects at its impact point. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>
#include <MAIN/sound_voice_api.h>
#include <common/flash_manager_api.h>
#include <common/phase_particle_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjdraw.h>
#include <OBJECT/stage_laser_work.h>
#include <stdlib.h>

s32 CheckRangeOut(task *);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
void CCL_CalcRangeFromWork(colliwk *);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
extern taskwk *playertwp[];
extern GJS_OBJECT security_hall_ginja_scene_props_geometry_object_1;
extern GJS_OBJECT security_hall_ginja_scene_props_geometry_object_2;
extern GJS_OBJECT security_hall_ginja_scene_props_geometry_object_3;
extern NJS_TEXLIST security_hall_ginja_scene_props_texture_list_1;
extern Angle security_hall_ginja_scene_props_angles_2;
extern Angle security_hall_ginja_scene_props_angles_1;
s32 IsPointWithinSquaredDistance(const f32 position[3], f32 squaredDistance);
void late_DrawModel(GJS_MODEL *);
extern CCL_INFO security_hall_ginja_scene_props_collision_shapes[];
u32 security_hall_lazer_unsigned_words;
void UpdateLaserOscillation(task *);
void ObjectLazer(task *);
void ObjectLazerDest(task *);
void ObjectLazerExec(task *);
void ObjectLazerDisp(task *);
void ObjectLazerDispSort(task *);

void UpdateLaserOscillation(task *tp)
{
    LaserWork *work;
    taskwk *twp = tp->twp;
    NJS_POINT3 point;

    tp->work.f =
        twp->scl.y *
        njSin((Angle)(sa2GameState.stageFrameCount * (u32)(s32)((65536.0f / 360.0f) * twp->scl.z)));

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njScale(NULL, 1.0f + twp->scl.x, 1.0f, 1.0f);
    njCalcPoint(NULL, &security_hall_ginja_scene_props_geometry_object_1.pos, &LASER(tp)->localFirst);
    njCalcPoint(NULL, &security_hall_ginja_scene_props_geometry_object_2.pos, &LASER(tp)->localSecond);

    njUnitMatrix(NULL);
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateZ(NULL, twp->ang.z);
    work = LASER(tp);
    njCalcPoint(NULL, &work->localFirst, &work->worldFirst);
    work = LASER(tp);
    njCalcPoint(NULL, &work->localSecond, &work->worldSecond);
    njRotateX(NULL, twp->ang.x);
    njGetMatrix(&LASER(tp)->matrix);

    point.z = tp->work.f;
    point.x = 0.0f;
    point.y = 0.0f;
    njCalcPoint(NULL, &point, &LASER(tp)->oscillatedPoint);
    njPopMatrixEx();
}

void ObjectLazer(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(LaserWork));
    if (tp->mwp) {
        ++security_hall_lazer_unsigned_words;
        tp->disp = ObjectLazerDisp;
        tp->disp_sort = ObjectLazerDispSort;
        tp->exec = ObjectLazerExec;
        tp->dest = ObjectLazerDest;
        twp->mode = security_hall_lazer_unsigned_words & 1;
        UpdateLaserOscillation(tp);
    }
}

void ObjectLazerDest(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

/** Moves the beam and keeps its hit shapes, impact effects, and positional sound aligned. */
void ObjectLazerExec(task *tp)
{
    CCL_INFO *firstCollision;
    CCL_INFO *secondCollision;
    LaserWork *beam;
    LaserWork *origin;
    NJS_VECTOR dustVelocity;
    NJS_LINE line;
    NJS_VECTOR nearest;
    NJS_VECTOR other;
    LaserWork *span;
    LaserWork *firstEndpoint;
    LaserWork *secondEndpoint;
    colliwk *collision;
    f32 otherDistance;
    f32 fromSecond;
    f32 length;
    f32 fromFirst;
    f32 distance;
    task *child;
    task *collider;
    taskwk *twp;
    taskwk *colliderWork;
    u8 cooldown;

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        twp->wtimer += 1;
        UpdateLaserOscillation(tp);
        child = tp->ctp;
        if ((child != NULL) && (collision = child->twp->cwp, (collision->flag & 1)) &&
            (collision->hit_num == 2)) {
            if (twp->btimer == 0) {
                NJS_POINT3 *hit = &collision->hit_info[0].hit_tp->twp->pos;
                LASER(tp)->impact = *hit;
                FlashTaskCreateWithCount(hit->x, hit->y, hit->z, 8.0f, 2U, 12.0f);
                SE_Call(1, NULL, 0, 0);
            }
            twp->btimer = 38;
        } else {
            if (twp->btimer > 5U) {
                dustVelocity.x = 0.1f * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f);
                dustVelocity.y = 0.3f + (0.1f * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f));
                dustVelocity.z = 0.1f * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f);
                CreateVerticalGravitySmokeParticle(&LASER(tp)->impact, &dustVelocity,
                    (f32)((f64)1.2f + (0.5 * (f64)((1.0f / 32768.0f) * (f32)rand()))),
                               10.0f);
            }
            cooldown = twp->btimer;
            if (cooldown != 0) {
                twp->btimer = cooldown - 1;
            }
        }
        if (playertwp[0] != 0) {
            {
                f32 *out = &line.vx;
                const f32 *first = &LASER(tp)->worldFirst.x;
                const f32 *second = &LASER(tp)->worldSecond.x;
                *out++ = *first++ - *second++;
                *out++ = *first++ - *second++;
                *out = *first - *second;
            }
            line.px = LASER(tp)->oscillatedPoint.x;
            line.py = LASER(tp)->oscillatedPoint.y;
            line.pz = LASER(tp)->oscillatedPoint.z;
            distance = njDistanceP2L(&playertwp[0]->pos, &line, &nearest);
            if (playertwp[1] != 0) {
                otherDistance = njDistanceP2L(&playertwp[1]->pos, &line, &other);
                if (distance > otherDistance) {
                    distance = otherDistance;
                    nearest = other;
                }
            }
            if (distance < 200.0f) {
                beam = LASER(tp);
                length = njDistanceP2P(&beam->worldFirst, &beam->worldSecond);
                fromFirst = njDistanceP2P(&LASER(tp)->worldFirst, &nearest);
                fromSecond = njDistanceP2P(&LASER(tp)->worldSecond, &nearest);
                if ((fromFirst + fromSecond) > length) {
                    if (fromFirst > fromSecond) {
                        SE_CallV2_Timer(0, twp, 1, 0, 0xA, &LASER(tp)->worldSecond);
                    } else {
                        SE_CallV2_Timer(0, twp, 1, 0, 0xA, &LASER(tp)->worldFirst);
                    }
                } else {
                    SE_CallV2_Timer(0, twp, 1, 0, 0xA, &nearest);
                }
            }
            if (distance < 50.0f) {
                if (tp->ctp == NULL) {
                    CreateObjectCollisionChildTask(tp, NULL, NULL, security_hall_ginja_scene_props_collision_shapes, 3, 1);
                }
                collider = tp->ctp;

                if (collider && tp->ctp) {
                    colliderWork = collider->twp;
                    if (colliderWork->cwp != NULL) {
                        origin = LASER(tp);
                        colliderWork->pos = origin->oscillatedPoint;
                        tp->ctp->twp->ang.y = twp->ang.y;
                        tp->ctp->twp->ang.z = twp->ang.z;
                        tp->ctp->twp->ang.x = 0;
                        firstEndpoint = LASER(tp);
                        firstCollision = tp->ctp->twp->cwp->info;
                        firstCollision->center = firstEndpoint->localFirst;
                        secondEndpoint = LASER(tp);
                        secondCollision = tp->ctp->twp->cwp->info;
                        secondCollision[1].center = secondEndpoint->localSecond;
                        span = LASER(tp);
                        tp->ctp->twp->cwp->info[2].b =
                            (f32)(0.5f * njDistanceP2P(&span->localFirst, &span->localSecond));
                        CCL_CalcRangeFromWork(tp->ctp->twp->cwp);
                    }
                }
            } else {
                if (tp->ctp) {
                    FreeTask(tp->ctp);
                }
            }
        }
    }
}

typedef struct {
    const f32 *position;
    f32 squaredDistance;
} LaserEndpointRange;
size_assert(LaserEndpointRange, 8);

void ObjectLazerDisp(task *tp)
{
    taskwk *twp = tp->twp;
    LaserEndpointRange first;
    LaserEndpointRange second;

    njSetTexture(&security_hall_ginja_scene_props_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njTranslate(NULL, 0.0f, 0.0f, tp->work.f);
    njPushMatrixEx();
    first.position = LASER(tp)->worldFirstComponents;
    first.squaredDistance = 250000.0f;
    if (IsPointWithinSquaredDistance(first.position, first.squaredDistance) != 0) {
        njTranslateEx(&LASER(tp)->localFirst);
        njRotateX(NULL, twp->wtimer * security_hall_ginja_scene_props_angles_2);
        late_DrawModel(security_hall_ginja_scene_props_geometry_object_1.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    second.position = LASER(tp)->worldSecondComponents;
    second.squaredDistance = 250000.0f;
    if (IsPointWithinSquaredDistance(second.position, second.squaredDistance) != 0) {
        njTranslateEx(&LASER(tp)->localSecond);
        njRotateX(NULL, twp->wtimer * security_hall_ginja_scene_props_angles_2);
        late_DrawModel(security_hall_ginja_scene_props_geometry_object_2.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2U);
}

typedef struct {
    s32 mode;
    u32 frame;
} LaserBlinkInputs;
size_assert(LaserBlinkInputs, 8);

void ObjectLazerDispSort(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *beam = &security_hall_ginja_scene_props_geometry_object_3;
    LaserBlinkInputs blink;

    njSetTexture(&security_hall_ginja_scene_props_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njTranslate(NULL, 0.0f, 0.0f, tp->work.f);
    njPushMatrixEx();
    blink.mode = twp->mode;
    blink.frame = sa2GameState.stageFrameCount;
    if ((blink.mode + (blink.frame & 1)) & 1) {
        njScale(NULL, 1.0f + twp->scl.x, 1.0f, 1.0f);
        njRotateX(NULL, twp->wtimer * security_hall_ginja_scene_props_angles_1);
        njDisableFog();
        gjSetFog();
        gjDrawModel(beam->model);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2U);
}
