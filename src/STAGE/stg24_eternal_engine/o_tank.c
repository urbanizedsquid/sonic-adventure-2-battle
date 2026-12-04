/** Eternal Engine tank with four independently breakable sides. */
#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <OBJECT/ef_crash3D.h>
#include <common/flash_manager_api.h>
#include <common/flutter_particle.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct DeviceMotion {
    NJS_VECTOR velocity;
    NJS_VECTOR displacement;
} DeviceMotion;
size_assert(DeviceMotion, 24);

typedef struct DeviceWork {
    s8 mode;
    s8 brokenSides;
    u8 id;
    u8 side;
    s16 flag;
    u16 wtimer;
    Angle3 ang;
    NJS_POINT3 pos;
    f32 scaleX;
    f32 colorProgress;
    u32 color;
    colliwk *cwp;
} DeviceWork;
size_assert(DeviceWork, sizeof(taskwk));
static_assert(offsetof(DeviceWork, color) == offsetof(taskwk, scl.z));

f32 fabsf(f32);
struct EnemyWork;
struct EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void SetConditionFlag(task *, s8);
int32_t CheckRangeOut(task *);
void DeadOut(task *);
void AddScore(s32);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);
extern CCL_INFO eternal_engine_collision_pair_secondary_collision_shapes_1[];
extern CCL_INFO eternal_engine_collision_pair_secondary_collision_shapes_2[];
extern NJS_TEXLIST eternal_engine_miu_model_set_texture_list_1;
extern GJS_OBJECT eternal_engine_miu_model_set_geometry_object_2;
extern ExplosionPiece_t eternal_engine_miu_debris_and_effect_settings_debris_pieces[15];
extern u32 eternal_engine_miu_debris_and_effect_settings_unsigned_words_1;
extern u32 eternal_engine_miu_debris_and_effect_settings_unsigned_words_2;
extern f32 eternalengine_miu_model_set_float_value;
extern f32 eternal_engine_object_tank_exec_float_three;
extern f32 eternal_engine_object_tank_exec_float_one_2;
extern NJS_VECTOR eternal_engine_miu_debris_and_effect_settings_vectors;
void DebrisCreateFragmentGroup(NJS_VECTOR *, Angle, ExplosionPiece_t *, s32, f32, f32,
                        f32, NJS_VECTOR *, s32);
void PlayImpact(u32, const NJS_POINT3 *);
void CreateTaVib(s32, s32, s32, s32, s32);
void DeviceDestroy(task *);
void ObjectTankExec(task *);
void ObjectTankDisp(task *);
void ObjectTankChildExec(task *);
void ObjectTankChildDest(task *);
void TankHitTargetExec(task *);

// DEV: The side-position helper falls through without assigning an integer result, and both callers discard r3.
int GetTankSidePosition(task *tp, int side, NJS_POINT3 *position,
                           NJS_VECTOR *velocity) {
    taskwk *work = tp->twp;
    NJS_POINT3 local;
    local.y = 15.0f;
    local.z = 7.5f * side - 15.0f;
    local.x = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.y + (side << 14));
    njCalcPoint(NULL, &local, position);
    if (velocity)
        njCalcVector(NULL, velocity, velocity);
    njPopMatrixEx();
    position->y += 13.5f;
}

void ObjectTank(task *tp) {
    DeviceWork *work = (DeviceWork *)tp->twp;
    task *child;
    int side;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(DeviceMotion));
        if (tp->mwp) {
            tp->disp = ObjectTankDisp;
            tp->exec = ObjectTankExec;
            tp->dest = DeviceDestroy;
            if (tp->ocp)
                work->brokenSides = GetSetObjectUserFlag(tp);
            for (side = 0; side < 4; side++) {
                if (!(work->brokenSides & (1 << side))) {
                    child = CreateChildTask(2, ObjectTankChildExec, tp);
                    if (child) {
                        GetTankSidePosition(tp, side, &child->twp->pos, NULL);
                        child->twp->btimer = (u8)side;
                    }
                }
            }
            CCL_Init(tp, eternal_engine_collision_pair_secondary_collision_shapes_1, 1, 4);
            work->color = 0xFFFFFFFF;
            work->colorProgress = 0.0f;
        }
    }
}

void DeviceDestroy(task *tp)
{
    taskwk *work = tp->twp;
    FreeTaskC(tp);
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
    syFree(tp->mwp);
    tp->mwp = NULL;
}


/** Vents smoke from damaged sides, then breaks apart and awards points once all four are hit. */
void ObjectTankExec(task *tp) {
    NJS_POINT3 debrisPosition;
    Angle3 groundAngle;
    NJS_VECTOR debrisVelocity;
    NJS_POINT3 smokePosition;
    NJS_VECTOR smokeVelocity;
    DeviceWork *work = (DeviceWork *)tp->twp;
    int side;
    DeviceMotion *motion;
    f32 *speed;
    if (!CheckRangeOut(tp)) {
        if (work->brokenSides >= 15) {
            f32 floorHeight;
            debrisPosition = work->pos;
            debrisVelocity.x = 0.0f;
            debrisVelocity.y = 0.8f;
            debrisVelocity.z = 0.0f;
            floorHeight = GetShadowPos(debrisPosition.x, 1.0f + debrisPosition.y,
                                 debrisPosition.z, &groundAngle);
            DebrisCreateFragmentGroup(&debrisPosition, work->ang.y, eternal_engine_miu_debris_and_effect_settings_debris_pieces, 15, 0.9f,
                                      0.5f, floorHeight, &debrisVelocity, 0x8070);
            AddScore(20);
            PlayImpact(3, &work->pos);
            CreateTaVib(0, 5, 2, 10, 55);
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
            return;
        }
        for (side = 0; side < 4; side++) {
            if ((work->brokenSides & (1 << side)) &&
                (1.0f / 32768.0f) * rand() < eternalengine_miu_model_set_float_value) {
                smokeVelocity = eternal_engine_miu_debris_and_effect_settings_vectors;
                GetTankSidePosition(tp, side, &smokePosition, &smokeVelocity);
                FlutterParticleCreate(
            &smokePosition, &smokeVelocity,
                                      eternal_engine_object_tank_exec_float_three + eternal_engine_object_tank_exec_float_one_2 * ((1.0f / 32768.0f) * rand()));
            }
        }
        if (work->brokenSides) {
            switch (work->mode) {
            case 0:
                work->mode = 1;
                work->colorProgress = 0.0f;
                work->color = 0xFFFFFFFF;
                break;
            case 1:
                work->colorProgress += 0.05f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = eternal_engine_miu_debris_and_effect_settings_unsigned_words_2;
                    work->mode = 2;
                } else {
                    work->color =
                        InterpolatePackedColors(0xFFFFFFFF, eternal_engine_miu_debris_and_effect_settings_unsigned_words_2, work->colorProgress);
                }
                break;
            case 2:
                work->colorProgress += 1.0f / 30.0f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = eternal_engine_miu_debris_and_effect_settings_unsigned_words_1;
                    work->mode = 3;
                } else {
                    work->color =
              InterpolatePackedColors(eternal_engine_miu_debris_and_effect_settings_unsigned_words_2, eternal_engine_miu_debris_and_effect_settings_unsigned_words_1, work->colorProgress);
                }
                break;
            case 3:
                work->colorProgress += 0.05f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = eternal_engine_miu_debris_and_effect_settings_unsigned_words_2;
                    work->mode = 2;
                } else {
                    work->color =
              InterpolatePackedColors(eternal_engine_miu_debris_and_effect_settings_unsigned_words_1, eternal_engine_miu_debris_and_effect_settings_unsigned_words_2, work->colorProgress);
                }
                break;
            }
        }
        CCL_Entry(tp);
        if (work->side != work->brokenSides)
            PlayImpact(2, &work->pos);
        work->side = work->brokenSides;
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.x += motion->velocity.x;
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.y += motion->velocity.y;
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.z += motion->velocity.z;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.x;
        *speed = 0.82f * *speed - 0.63f * motion->displacement.x;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.y;
        *speed = 0.8f * *speed - 0.62f * motion->displacement.y;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.z;
        *speed = 0.82f * *speed - 0.68f * motion->displacement.z;
    }
}

void ObjectTankDisp(task *tp) {
    DeviceWork *work = (DeviceWork *)tp->twp;
    u32 color = work->color;
    GJS_OBJECT *object;
    DeviceMotion *motion;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&eternal_engine_miu_model_set_texture_list_1);
    object = &eternal_engine_miu_model_set_geometry_object_2;
    late_DrawModel(object->model);
    motion = (DeviceMotion *)tp->mwp;
    njTranslate(NULL, ((DeviceMotion *)tp->mwp)->displacement.x,
                13.5f + fabsf(motion->displacement.y),
              ((DeviceMotion *)tp->mwp)->displacement.z);
    late_DrawModelColor(object->child->model, color);
    njPopMatrixEx();
}

void ObjectTankChildExec(task *tp) {
    tp->exec = TankHitTargetExec;
    tp->dest = ObjectTankChildDest;
    CCL_Init(tp, eternal_engine_collision_pair_secondary_collision_shapes_2, 1, 2);
    EnemyAllocWork(tp);
}

void ObjectTankChildDest(task *tp)
{
    EnemyReleaseGroup( tp );
}


/** Marks the struck side as destroyed and knocks the tank upward before removing the hit target. */
void TankHitTargetExec(task *tp) {
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    taskwk *work = tp->twp;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    if (work->flag & 4) {
        parentWork->smode |= 1 << work->btimer;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, 6.0f);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3,
                             30.0f);
        ((DeviceMotion *)parent->mwp)->velocity.y += 1.5f;
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
    CCL_Entry(tp);
}
