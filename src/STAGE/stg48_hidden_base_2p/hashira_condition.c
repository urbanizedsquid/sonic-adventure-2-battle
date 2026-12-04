/** Hidden Base pillar section setup, damage and collapse states. */
#include <samt/core.h>
#include <common/collision_mode_callbacks.h>
void HashiraSaveSectionConditions(task *tp)
{
    if (!CheckRangeOut(tp)) {
        s8 conditions = GetSetObjectUserFlag(tp);
        s32 index;
        for (index = 0; index < (((tp->twp->ang.z >> 12) & 15) + ((tp->twp->ang.z >> 8) & 15) +
                                 ((tp->twp->ang.z >> 4) & 15) + (tp->twp->ang.z & 15));
             ++index) {
            // DEV: original bug: HASHIRA indexes its child table after allocation failure.
            if (((task **)tp->awp)[index]->twp->wtimer) {
                // DEV: original bug: HASHIRA can shift by a section index beyond 31.
                conditions |= 1u << index;
            }
        }
        SetConditionFlag(tp, conditions);
    }
}

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

size_assert(NJS_OBJECT, 0x38);
extern const f32 HiddenBase2pSceneFloatConstant_01;
extern const f32 HiddenBase2pSceneFloatConstant_02;
extern NJS_OBJECT hidden_base_2p_opening_ginja_models_object_02;
extern CCL_INFO hidden_base_2p_opening_ginja_models_collision_shapes;
extern NJS_POINT3 hidden_base_2p_opening_ginja_models_positions_02[3];

struct EnemyWork;
struct EnemyWork *CreatePlacementTarget(task *tp, NJS_POINT3 *position, Angle angle, s32 index);
void HashiraSectionDestroy(task *tp);
void HashiraSectionUpdate(task *tp);
void HashiraSectionDisplay(task *tp);
void RotatePlanarPoint(f32 x, f32 z, Angle angle, f32 *outX, f32 *outZ);

void HashiraRootDisplay(task *tp)
{
}

void HashiraSectionInit(task *tp)
{
    u8 framePad[8]; // stack padding
    taskwk *work = tp->twp;
    f32 zero;

    tp->disp = HashiraSectionDisplay;
    tp->exec = HashiraSectionUpdate;
    tp->dest = HashiraSectionDestroy;

    zero = HiddenBase2pSceneFloatConstant_01;

    if (zero == tp->twp->scl.z) {
        if (tp->twp->wtimer == 0) {
            if (zero == tp->twp->scl.z) {
                NJS_POINT3 position;
                f32 x;
                f32 z;
                s32 index;

                for (index = 0; index < 3; ++index) {
                    RotatePlanarPoint(hidden_base_2p_opening_ginja_models_positions_02[index].x, hidden_base_2p_opening_ginja_models_positions_02[index].z,
                                      ((u32)tp->twp->ang.x << 14) & 0xFFFFu, &x, &z);
                    position.x = x;
                    position.y = hidden_base_2p_opening_ginja_models_positions_02[index].y;
                    position.z = z;
                    CreatePlacementTarget(tp, &position, ((u32)tp->twp->ang.x << 14) & 0xFFFFu, index);
                }
            }
            CCL_Init(tp, &hidden_base_2p_opening_ginja_models_collision_shapes, 1, 5);
        }
    } else {
        NJS_OBJECT *object = LandAllocMobileObject();

        tp->mwp = (void *)object;
        *object = hidden_base_2p_opening_ginja_models_object_02;
        object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
        object->scl[0] = object->scl[1] = object->scl[2] = HiddenBase2pSceneFloatConstant_02;
        object->ang.x = 0;
        object->ang.y = tp->twp->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x28000001, tp, object);
    }

    tp->twp->mode = 0;
    tp->work.l = -1;
    tp->twp->scl.y = HiddenBase2pSceneFloatConstant_01;
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <OBJECT/gc_mobile_land_api.h>

void HashiraSectionDestroy(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

#include <sa2b_types.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/shadow_local.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>

extern task_exec stg48_hashira_section_update_callback_table[3];
extern NJS_TEXLIST hidden_base_2p_opening_ginja_models_texture_list_03;
extern NJS_TEXLIST hidden_base_2p_opening_ginja_models_texture_list_01;
extern NJS_CNK_MODEL hidden_base_2p_opening_ginja_models_model_07;
extern GJS_MODEL hidden_base_2p_opening_ginja_models_01_model;
extern GJS_OBJECT hidden_base_2p_opening_ginja_models_object_01;
extern NJS_MOTION hidden_base_2p_opening_ginja_models_motion;

/* The pillar initializer and states share this native constant pool. */
extern const f32 HiddenBase2pSceneFloatConstant_01;
extern const f32 hidden_base_2p_hashira_section_proximity_radius;
extern const f32 hidden_base_2p_hashira_section_shadow_receiver_radius;

void HashiraApplyQueuedMode(task *tp);
void HashiraSectionBreak(task *tp);
void gjDrawModelMotion(const GJS_OBJECT *object, const NJS_MOTION *motion, f32 frame);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *center, f32 radius);

/** Updates each pillar section separately and breaks a damaged section once its hit markers are complete. */
void HashiraSectionUpdate(task *tp)
{
    taskwk *work = tp->twp;

    HashiraApplyQueuedMode(tp);
    stg48_hashira_section_update_callback_table[tp->twp->mode](tp);

    if (HiddenBase2pSceneFloatConstant_01 == tp->twp->scl.z) {
        taskwk *activeWork = tp->twp;
        u16 broken = activeWork->wtimer;

        if (!broken && activeWork->smode == 7) {
            HashiraSectionBreak(tp);
            tp->twp->wtimer = 1;
        } else if (!broken) {
            CCL_Entry(tp);
        }
    } else {
        NJS_OBJECT *mobile = (NJS_OBJECT *)tp->mwp;

        mobile->pos.y = work->pos.y;
        if (EitherPlayerWithinSphere(
                &mobile->pos, hidden_base_2p_hashira_section_proximity_radius)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}

void HashiraSectionDisplay(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 angles;
    const f32 *restFrame;
    const u32 shadowFlags = NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER;

    if (!work->wtimer) {
        angles.x = angles.z = 0;
        angles.y = tp->twp->ang.y;

        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, tp->twp->ang.y);

        restFrame = &HiddenBase2pSceneFloatConstant_01;
        if (*restFrame == tp->twp->scl.z) {
            njSetTexture(&hidden_base_2p_opening_ginja_models_texture_list_03);
            njCnkDrawDirectModel(&hidden_base_2p_opening_ginja_models_model_07);
        } else {
            OnControl3D(shadowFlags);
            njSetTexture(&hidden_base_2p_opening_ginja_models_texture_list_01);
            SelectShadowTextures(255, &work->pos,
                                 hidden_base_2p_hashira_section_shadow_receiver_radius);
            gjSetTexMtx(&work->pos, &angles);

            if (*restFrame == tp->twp->scl.x) {
                gjDrawModel(&hidden_base_2p_opening_ginja_models_01_model);
            } else {
                gjDrawModelMotion(&hidden_base_2p_opening_ginja_models_object_01,
                                  &hidden_base_2p_opening_ginja_models_motion, tp->twp->scl.x);
            }
            ClearShadowTextureState();
            OffControl3D(shadowFlags);
        }
        njPopMatrixEx();
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

void HashiraApplyQueuedMode(task *tp)
{
    if (tp->work.l != -1) {
        tp->twp->mode = (s8)tp->work.l;
        tp->work.l = -1;
    }
}


void HashiraQueueMode(task *tp, s32 mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


#include <common/ef_crash3d.h>
#include <MAIN/camera_shake_api.h>
#include <MAIN/rumble_api.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>

extern NJS_MOTION hidden_base_2p_opening_ginja_models_motion;
extern ExplosionPiece_t hidden_base_2p_opening_ginja_models_debris_piece_values[6];
extern const f32 HiddenBase2pSceneFloatConstant_01;
extern const f32 HiddenBase2pSceneFloatConstant_02;
extern f32 hidden_base_2p_hashira_intact_section_height;
extern f32 hidden_base_2p_hashira_section_landing_camera_shake_intensity;
extern s32 hidden_base_2p_hashira_section_landing_sound_volume;
extern s32 hidden_base_2p_hashira_section_landing_camera_shake_duration;
extern s32 hidden_base_2p_hashira_section_landing_rumble_intensity;
extern s32 hidden_base_2p_hashira_section_landing_rumble_frequency;
extern s32 hidden_base_2p_hashira_section_landing_rumble_duration;
extern s32 hiddenbase_2p_opening_ginja_models_word_values;
extern f32 hiddenbase_2p_opening_ginja_models_float_value;
extern f32 hiddenbase_2p_opening_ginja_models_float_value_2;
extern f32 hidden_base_2p_hashira_section_debris_speed;
extern f32 hidden_base_2p_hashira_section_debris_dispersion;
extern f32 hidden_base_2p_hashira_section_debris_upward_drift;

void HashiraQueueMode(task *tp, s32 mode);
void EmitPlayerDustRectangle(const NJS_POINT3 *position, f32 extentX, f32 extentZ,
                             const Angle3 *rotation, f32 size, f32 density, f32 speed);
void GolemPolarPosition(Angle angle, f32 distance, f32 *x, f32 *z);
void CreateExplosion(const NJS_POINT3 *position, f32 scale, f32 speed, f32 duration);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);

void HashiraSectionWaitForDrop(task *tp)
{
    taskwk *work = tp->twp;

    Angle *index = &work->ang.z;

    if (*index > 0) {
        task **sections = (task **)tp->ptp->awp;
        taskwk *previous = sections[*index - 1]->twp;
        f32 top = previous->pos.y;
        f32 *frame;

        top += previous->wtimer ? HiddenBase2pSceneFloatConstant_01 : hidden_base_2p_hashira_intact_section_height;
        if (HiddenBase2pSceneFloatConstant_01 != *(frame = &work->scl.x)) {
            *frame += HiddenBase2pSceneFloatConstant_02;
            frame = &tp->twp->scl.x;
            if (*frame >= (f32)hidden_base_2p_opening_ginja_models_motion.nbFrame) {
                *frame = HiddenBase2pSceneFloatConstant_01;
            }
        }
        if (work->pos.y > top) {
            HashiraQueueMode(tp, 1);
            tp->twp->scl.x = HiddenBase2pSceneFloatConstant_02;
        }
    }
}

#pragma push
#pragma opt_propagation off
void HashiraSectionFall(task *tp)
{
    taskwk *work = tp->twp;
    task **sections = (task **)tp->ptp->awp;
    taskwk *previous = sections[work->ang.z - 1]->twp;
    f32 top = previous->pos.y;

    top += previous->wtimer ? HiddenBase2pSceneFloatConstant_01 : hidden_base_2p_hashira_intact_section_height;
    work->scl.y -= 0.08f;
    tp->twp->scl.y *= 0.997f;
    work->pos.y += tp->twp->scl.y;

    if (tp->twp->scl.x < 36.0f) {
        tp->twp->scl.x += HiddenBase2pSceneFloatConstant_02;
    }
    if (work->pos.y <= top) {

        work->pos.y = top;
        {
            f32 *fallSpeed;

            fallSpeed = &tp->twp->scl.y;
            *fallSpeed = HiddenBase2pSceneFloatConstant_01;
        }
        EmitPlayerDustRectangle(&work->pos, 5.0f, 5.0f, &work->ang, 4.0f, 2.0f, HiddenBase2pSceneFloatConstant_02);
        HashiraQueueMode(tp, 2);

        {
            f32 distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);
            f32 shakeStrength = hidden_base_2p_hashira_section_landing_camera_shake_intensity;
            f32 rumbleIntensity = (f32)hidden_base_2p_hashira_section_landing_rumble_intensity;
            if (distance > HiddenBase2pSceneFloatConstant_02) {
                shakeStrength /= distance;
            }
            if (distance > 10.0f) {
                rumbleIntensity /= distance / 10.0f;
            }
            StartCameraShake(0, shakeStrength, hidden_base_2p_hashira_section_landing_camera_shake_duration);
            SetPlayerRumble(0, (s32)rumbleIntensity, hidden_base_2p_hashira_section_landing_rumble_frequency, hidden_base_2p_hashira_section_landing_rumble_duration);
        }
        SE_CallAtPoint(6, NULL, 0, (s16)hidden_base_2p_hashira_section_landing_sound_volume, &work->pos);
        tp->twp->scl.x = 36.0f;
    }
}

#pragma pop
void HashiraSectionSettle(task *tp)
{
    taskwk *work = tp->twp;
    task **sections = (task **)tp->ptp->awp;
    taskwk *previous = sections[work->ang.z - 1]->twp;
    f32 top = previous->pos.y;
    f32 *frame;

    top += previous->wtimer ? HiddenBase2pSceneFloatConstant_01 : hidden_base_2p_hashira_intact_section_height;
    work->scl.y -= 0.08f;
    tp->twp->scl.y *= 0.997f;
    work->pos.y += tp->twp->scl.y;
    if (work->pos.y <= top) {
        work->pos.y = top;
        HashiraQueueMode(tp, 0);
    }

    if (*(frame = &tp->twp->scl.x) < (f32)(hidden_base_2p_opening_ginja_models_motion.nbFrame - 1)) {
        *frame += HiddenBase2pSceneFloatConstant_02;
    }
}

#pragma push
#pragma opt_propagation off
void HashiraSectionBreak(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position = work->pos;
    Angle3 shadowAngle;
    NJS_VECTOR velocity;
    f32 x;
    f32 z;
    f32 floor = GetShadowPos(position.x, HiddenBase2pSceneFloatConstant_02 + position.y, 25.1f + position.z, &shadowAngle);

    position.y += 15.0f;
    {
        const f32 *stationaryAxis = &HiddenBase2pSceneFloatConstant_01;

        velocity.x = *stationaryAxis;
        velocity.y = hidden_base_2p_hashira_section_debris_upward_drift;
        velocity.z = *stationaryAxis;
    }
    DebrisCreateFragmentGroup(&position, tp->twp->ang.y, hidden_base_2p_opening_ginja_models_debris_piece_values, 6,
               hidden_base_2p_hashira_section_debris_speed, hidden_base_2p_hashira_section_debris_dispersion, floor, &velocity, 80);

    GolemPolarPosition(((u32)tp->twp->ang.x << 14) & 0xFFFFu, 15.0f, &x, &z);
    position = work->pos;
    position.x += x;
    position.y += 25.0f;
    position.z += z;
    CreateExplosion(&position, hiddenbase_2p_opening_ginja_models_float_value, hiddenbase_2p_opening_ginja_models_float_value_2, (f32)hiddenbase_2p_opening_ginja_models_word_values);
}

#pragma pop
