
#include <samt/core.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>

#include <MAIN/set_range_api.h>
extern f32 fabsf(f32);
#include <MAIN/angle_interpolation_api.h>
extern void GetMatrixAnglesZXY(s32 *, s32 *, s32 *);
extern void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);
extern void GolemPolarPosition(s32, f32, f32 *, f32 *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);

#define PlatformTaskWork(tp) ((tp)->twp)
#define PlatformTilt(work) (*(s16 *)&(work)->wtimer)
extern const f32 hidden_base_stg23_d_13_float_one;
/* The motion, tuning, and transform values used during one platform update. */
typedef struct TiltPlatformTuning {
    const f32 *unit;
    const f32 *angleLimit;
    const f32 *deadZone;
    const f32 *centeringStrength;
    const f64 *minimumDifference;
    const f32 *minimumMotion;
    const f32 *stoppedSpeed;
    const f32 *sphereRadius;
    f32 horizontal;
    f32 vertical;
} TiltPlatformTuning;
typedef struct TiltPlatformMotion {
    s16 previousTilt;
    s32 previousYaw;
    taskwk *work;
    NJS_OBJECT *object;
    f32 difference;
} TiltPlatformMotion;
typedef struct TiltPlatformQuery {
    const NJS_POINT3 *playerWorld;
    NJS_POINT3 *sphereCenter;
    NJS_POINT3 *playerMoved;
    NJS_POINT3 *platformNext;
    Angle3 *previousRotation;
    s16 *tilt;
    f32 *offsetX;
    f32 *offsetZ;
} TiltPlatformQuery;

extern NJS_OBJECT hidden_base_tilting_platform_object_template;
void TiltPlatformUpdate(task *tp);
void TiltingPlatformDestroy(task *tp);
void ObjectKaitenDisp(task *tp);

void ObjectKaiten(task *tp)
{
    taskwk *work = tp->twp;
    f32 vertical;
    f32 radial;
    f32 x;
    f32 z;
    NJS_OBJECT *object;

    ((NJS_POINT3 *)tp->awp)->x = work->pos.x;
    ((NJS_POINT3 *)tp->awp)->y = work->pos.y;
    ((NJS_POINT3 *)tp->awp)->z = work->pos.z;
    radial = tp->twp->scl.z * njCos(
                                  ((tp->twp->ang.y & 255) << 8) + sa2GameState.stageFrameCount * ((tp->twp->ang.x & 255) << 4));
    vertical = tp->twp->scl.y * njCos(
                                    ((tp->twp->ang.y & 255) << 8) + sa2GameState.stageFrameCount * ((tp->twp->ang.x & 0xFF00) >> 4));
    GolemPolarPosition(tp->twp->ang.y & 0xFF00, radial, &x, &z);
    work->pos.x += x;
    work->pos.y += vertical;
    work->pos.z += z;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectKaitenDisp;
    tp->exec = TiltPlatformUpdate;
    tp->dest = TiltingPlatformDestroy;
    object = LandAllocMobileObject();
    *object = hidden_base_tilting_platform_object_template;
    tp->mwp = (motionwk *)object;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[2] = object->scl[1] = hidden_base_stg23_d_13_float_one;
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(0x38000001, tp, object);
    tp->twp->wtimer = 0;
    tp->twp->id = 26;
}

void TiltingPlatformDestroy(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

extern const f32 hidden_base_hidden_base2p_tilt_level_angle_limit;
extern const f32 hidden_base_hidden_base2p_tilt_level_angle_dead_zone;
extern const f32 hidden_base_hidden_base2p_tilt_centering_step;
extern const f64 TiltMinimumDifference;
extern const f32 hidden_base_hidden_base2p_tilt_minimum_motion;
extern const f32 hidden_base_tilt_platform_update_float_zero;
extern const f32 hidden_base_hidden_base2p_tilt_activation_radius;

// The update keeps separate motion, tuning and transform records through the two matrix passes.
void TiltPlatformUpdate(task *tp)
{
    s32 previousYaw;
    taskwk *work = PlatformTaskWork(tp);
    NJS_OBJECT *object;
    f32 offsetX;
    f32 offsetZ;
    f32 previousSine;
    NJS_POINT3 nextPosition;
    NJS_POINT3 movedPlayer;
    NJS_POINT3 localPlayer;
    TiltPlatformTuning tuning;
    Angle3 previousRotation;
    TiltPlatformMotion motion;
    TiltPlatformQuery query;

    motion.work = work;
    if (CheckRangeOut(tp))
        return;
    object = (NJS_OBJECT *)tp->mwp;
    motion.object = object;
    motion.previousTilt = PlatformTilt(PlatformTaskWork(tp));
    previousYaw = PlatformTaskWork(tp)->ang.y & 0xFF00;
    motion.previousYaw = previousYaw;

    // original bug - the tilting platform reads player zero's X angle before checking its work pointer.
    if (fabsf((f32)(s16)playertwp[0]->ang.x) < (*(tuning.angleLimit = &hidden_base_hidden_base2p_tilt_level_angle_limit)) &&
        fabsf((f32)(s16)playertwp[0]->ang.z) < (*(tuning.angleLimit = &hidden_base_hidden_base2p_tilt_level_angle_limit)) &&
        playertwp[0] && (playertwp[0]->flag & 1) && playerpwp[0] &&
        playerpwp[0]->mlotp && playerpwp[0]->mlotp->twp &&
        playerpwp[0]->mlotp->twp->id == 26)
    {
        if (fabsf((f32)(s16)playertwp[0]->ang.x) > (*(tuning.deadZone = &hidden_base_hidden_base2p_tilt_level_angle_dead_zone)) ||
            fabsf((f32)(s16)playertwp[0]->ang.z) > (*(tuning.deadZone = &hidden_base_hidden_base2p_tilt_level_angle_dead_zone)))
        {
            PlatformTilt(PlatformTaskWork(tp)) = (s16)InterpolateAngleWeighted(
                ((u16)(PlatformTilt(PlatformTaskWork(tp)) + 0x2000) / 0x4000) * 0x4000,
                PlatformTilt(PlatformTaskWork(tp)), (*(tuning.centeringStrength = &hidden_base_hidden_base2p_tilt_centering_step)), (*(tuning.unit = &hidden_base_stg23_d_13_float_one)));
        }
    }
    else
    {
        previousSine = njSin(PlatformTilt(PlatformTaskWork(tp)));
        motion.difference = fabsf(njSin(PlatformTilt(PlatformTaskWork(tp)) + PlatformTaskWork(tp)->ang.z) - previousSine);
        if (PlatformTaskWork(tp)->ang.z && motion.difference < (*(tuning.minimumDifference = &TiltMinimumDifference)))
            motion.difference = (*(tuning.minimumMotion = &hidden_base_hidden_base2p_tilt_minimum_motion));
        query.tilt = &PlatformTilt(PlatformTaskWork(tp));
        {
            s32 nextTilt = (s16)*query.tilt + (*(tuning.angleLimit = &hidden_base_hidden_base2p_tilt_level_angle_limit)) * motion.difference;
            *query.tilt = (s16)nextTilt;
        }
    }

    tuning.horizontal = PlatformTaskWork(tp)->scl.z * njCos(
                                                          ((PlatformTaskWork(tp)->ang.y & 0xFF) << 8) +
                                                          sa2GameState.stageFrameCount * ((PlatformTaskWork(tp)->ang.x & 0xFF) << 4));
    tuning.vertical = PlatformTaskWork(tp)->scl.y * (njCos(
                                                         ((PlatformTaskWork(tp)->ang.y & 0xFF) << 8) +
                                                         sa2GameState.stageFrameCount * ((PlatformTaskWork(tp)->ang.x & 0xFF00) >> 4)) - (*(tuning.unit = &hidden_base_stg23_d_13_float_one)));
    GolemPolarPosition(PlatformTaskWork(tp)->ang.y & 0xFF00, tuning.horizontal, query.offsetX = &offsetX, query.offsetZ = &offsetZ);
    nextPosition.x = ((NJS_POINT3 *)tp->awp)->x + offsetX;
    nextPosition.y = ((NJS_POINT3 *)tp->awp)->y + tuning.vertical;
    nextPosition.z = ((NJS_POINT3 *)tp->awp)->z + offsetZ;

    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateX(0, -motion.previousTilt);
    njRotateY(0, -motion.previousYaw);
    njTranslate(0, -motion.work->pos.x, -motion.work->pos.y, -motion.work->pos.z);
    njCalcPoint(0, query.playerWorld = &playertwp[0]->pos,
                &localPlayer);
    njRotateY(0, PlatformTaskWork(tp)->ang.y & 0xFF00);
    njRotateX(0, PlatformTilt(PlatformTaskWork(tp)));
    GetMatrixAnglesZXY(&(query.previousRotation = &previousRotation)->x,
                       &previousRotation.y, &previousRotation.z);
    njPopMatrixEx();

    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(query.platformNext = &nextPosition);
    njRotateY(0, PlatformTaskWork(tp)->ang.y & 0xFF00);
    njRotateX(0, PlatformTilt(PlatformTaskWork(tp)));
    njCalcPoint(0, &localPlayer, query.playerMoved = &movedPlayer);
    GetMatrixAnglesZYX(&motion.object->ang.x, &motion.object->ang.y, &motion.object->ang.z);
    njPopMatrixEx();

    movedPlayer.x -= playertwp[0]->pos.x;
    movedPlayer.y -= playertwp[0]->pos.y;
    movedPlayer.z -= playertwp[0]->pos.z;
    if ((s8)playertwp[0]->mode == 51)
    {
        tp->fwp->pos_spd.x = tp->fwp->pos_spd.y = tp->fwp->pos_spd.z = (*(tuning.stoppedSpeed = &hidden_base_tilt_platform_update_float_zero));
        tp->fwp->ang_spd.x = tp->fwp->ang_spd.y = tp->fwp->ang_spd.z = 0;
    }
    else
    {
        tp->fwp->pos_spd = movedPlayer;
        tp->fwp->ang_spd.x = previousRotation.x;
        tp->fwp->ang_spd.y = -previousRotation.y;
        tp->fwp->ang_spd.z = previousRotation.z;
    }
    motion.work->pos = nextPosition;
    motion.object->pos.x = motion.work->pos.x;
    motion.object->pos.y = motion.work->pos.y;
    motion.object->pos.z = motion.work->pos.z;
    if (EitherPlayerWithinSphere(query.sphereCenter = &motion.object->pos, (*(tuning.sphereRadius = &hidden_base_hidden_base2p_tilt_activation_radius))))
        motion.work->flag |= 0x100;
    else
        motion.work->flag &= ~0x100;
}


/** Display transform for the Hidden Base tilting platform. */
#include <MAIN/land_manager_local.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST hidden_base_hasira_scenery_materials_texture_list;
extern GJS_MODEL hidden_base_environment_mapped_platform_model;

void ObjectKaitenDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object = (NJS_OBJECT *)tp->mwp;
    u32 reserved[2]; // stack padding

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njRotateX(NULL, (s16)tp->twp->wtimer);
    njSetTexture(&hidden_base_hasira_scenery_materials_texture_list);
    SelectShadowTextures(255, &work->pos, 71.0f);
    gjSetTexMtx(&work->pos, &object->ang);
    gjDrawModel(&hidden_base_environment_mapped_platform_model);
    ClearShadowTextureState();
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float stg23D_15_scalar_tail = 0.0f;
