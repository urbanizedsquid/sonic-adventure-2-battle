/** A security device with independently breakable sides and a damage color sequence. */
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
void SetConditionFlag(task *, s8);
int32_t CheckRangeOut(task *);
void DeadOut(task *);
void AddScore(s32);
u32 InterpolatePackedColors(u32, u32, f32);
extern CCL_INFO security_hall_ginja_scene_descriptors_collision_shapes_1[];
extern ExplosionPiece_t security_hall_ginja_scene_descriptors_debris_pieces[6];
extern u32 security_hall_ginja_scene_descriptors_unsigned_words_1;
extern u32 security_hall_ginja_scene_descriptors_unsigned_words_2;
extern f32 security_hall_device_broken_side_smoke_probability;
extern f32 security_hall_object_tank_exec_float_three;
extern f32 security_hall_object_tank_exec_float_one_2;
extern NJS_VECTOR security_hall_ginja_scene_descriptors_points;
void DebrisCreateFragmentGroup(NJS_VECTOR *, Angle, ExplosionPiece_t *, s32, f32, f32,
                        f32, NJS_VECTOR *, s32);
s32 player_attacks_task(task *, task *);
void ObjectTankDest(task *);
void ObjectTankExec(task *);
void ObjectTankDisp(task *);

void CalcSecurityDeviceSmokeTransform(task *tp, int side, NJS_POINT3 *position,
                                      NJS_VECTOR *velocity) {
    taskwk *work = tp->twp;
    NJS_POINT3 local;
    local.x = 15.0f;
    local.y = 21.5f * side;
    local.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y + (side << 15));
    njCalcPoint(NULL, &local, position);
    if (velocity)
        njCalcVector(NULL, velocity, velocity);
    njPopMatrix(1);
}

void ObjectTank(task *tp) {
    DeviceWork *work = (DeviceWork *)tp->twp;
    NJS_COLOR color;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(DeviceMotion));
        if (tp->mwp) {
            tp->disp = ObjectTankDisp;
            tp->exec = ObjectTankExec;
            tp->dest = ObjectTankDest;
            if (tp->ocp)
                work->brokenSides = GetSetObjectUserFlag(tp);
            CCL_Init(tp, security_hall_ginja_scene_descriptors_collision_shapes_1, 1, 4);
            color.color = 0xFFFFFFFF;
            work->color = color.color;
            work->colorProgress = 0.0f;
        }
    }
}

void ObjectTankDest(task *tp) {
    taskwk *work = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Tracks side hits and color changes until enough sides are broken to destroy the device. */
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
        if (work->brokenSides >= 2) {
            f32 floorHeight;
            debrisPosition = work->pos;
            debrisVelocity.x = 0.0f;
            debrisVelocity.y = 0.8f;
            debrisVelocity.z = 0.0f;
            AddScore(20);
            floorHeight = GetShadowPos(debrisPosition.x, 1.0f + debrisPosition.y,
                                 debrisPosition.z, &groundAngle);
            DebrisCreateFragmentGroup(&debrisPosition, work->ang.y, security_hall_ginja_scene_descriptors_debris_pieces, 6, 0.9f,
                         0.5f, floorHeight, &debrisVelocity, 0x70);
            SE_Call(0x1022, NULL, 0, 0);
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
            return;
        }
        for (side = 0; side < work->brokenSides; side++) {
            if ((1.0f / 32768.0f) * rand() < security_hall_device_broken_side_smoke_probability) {
                smokeVelocity = security_hall_ginja_scene_descriptors_points;
                CalcSecurityDeviceSmokeTransform(tp, side, &smokePosition, &smokeVelocity);
                FlutterParticleCreate(
            &smokePosition, &smokeVelocity,
                                      security_hall_object_tank_exec_float_three + security_hall_object_tank_exec_float_one_2 * ((1.0f / 32768.0f) * rand()));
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
                    work->color = security_hall_ginja_scene_descriptors_unsigned_words_2;
                    work->mode = 2;
                } else {
                    work->color =
                        InterpolatePackedColors(0xFFFFFFFF, security_hall_ginja_scene_descriptors_unsigned_words_2, work->colorProgress);
                }
                break;
            case 2:
                work->colorProgress += 1.0f / 30.0f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = security_hall_ginja_scene_descriptors_unsigned_words_1;
                    work->mode = 3;
                } else {
                    work->color =
              InterpolatePackedColors(security_hall_ginja_scene_descriptors_unsigned_words_2, security_hall_ginja_scene_descriptors_unsigned_words_1, work->colorProgress);
                }
                break;
            case 3:
                work->colorProgress += 0.05f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = security_hall_ginja_scene_descriptors_unsigned_words_2;
                    work->mode = 2;
                } else {
                    work->color =
              InterpolatePackedColors(security_hall_ginja_scene_descriptors_unsigned_words_1, security_hall_ginja_scene_descriptors_unsigned_words_2, work->colorProgress);
                }
                break;
            }
        }
        {
            colliwk *collision = work->cwp;
            if (collision && (collision->flag & 1) &&
                player_attacks_task(tp, collision->hit_cwp->mytask)) {
                if (work->side > 5) {
                    ((DeviceMotion *)tp->mwp)->velocity.y += 1.5f;
                    work->brokenSides++;
                    SE_Call(0x1011, NULL, 0, 0);
                }
                work->side = 0;
            } else if (work->side < 120) {
                work->side++;
            }
        }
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
        CCL_Entry(tp);
    }
}

extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_1;
extern GJS_OBJECT security_hall_ginja_scene_geometry_object_2;

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void ObjectTankDisp(task *tp)
{
    GJS_OBJECT *object;
    DeviceWork *work = (DeviceWork *)tp->twp;
    u32 color = work->color;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&security_hall_ginja_scene_geometry_texture_list_1);
    object = &security_hall_ginja_scene_geometry_object_2;
    late_DrawModel(object->model);
    njTranslate(NULL, ((DeviceMotion *)tp->mwp)->displacement.x,
                -fabsf(((DeviceMotion *)tp->mwp)->displacement.y),
                ((DeviceMotion *)tp->mwp)->displacement.z);
    late_DrawModelColor(object->child->model, color);
    njPopMatrix(1);
}
