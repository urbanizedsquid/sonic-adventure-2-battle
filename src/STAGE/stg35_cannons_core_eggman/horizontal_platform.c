/** Horizontal moving block and its rideable collision in Eggman's Cannon's Core section. */
#include "assets/stg35D/horizontal_platform.inc"
#include <include/STAGE/stg35_cannons_core_eggman/initialization_context.h>
#include <sqrtf.h>

static const f32 baseScale = 1.0f;
static const f32 travelScale = 30.0f;
static const f32 unsetShadowHeight = -1000000.0f;
static const f32 stoppedSpeed = 0.0f;
static const f32 nearbyPlayerRadius = 57.5f;
static const f32 fullExtentScale = 2.0f;

void ObjectBlock(task *tp) {
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    task *child;
    Float initial_x;
    Float initial_z;
    Stg37CameraCollisionSpec camera;
    Float positive_x;
    Float positive_z;
    Float negative_x;
    Float negative_z;
    Float radius_squared_factor;
    Float diameter;
    Float displacement;
    s32 i;
    ((Stg37PlatformState *)tp->awp)->base_position.x = twp->pos.x;
    ((Stg37PlatformState *)tp->awp)->base_position.y = twp->pos.y;
    ((Stg37PlatformState *)tp->awp)->base_position.z = twp->pos.z;
    displacement = CalcBlockHorizontalOffset(tp);
    GolemPolarPosition(tp->twp->ang.y & 0xFF00, displacement, &initial_x, &initial_z);
    twp->pos.x += initial_x;
    twp->pos.z += initial_z;
    if (CheckRangeOut(tp)) return;
    tp->disp = ObjectBlockDisp;
    tp->disp_dely = ObjectBlockDispDely;
    tp->exec = ObjectBlockExec;
    tp->dest = ObjectBlockDest;
    object = LandAllocMobileObject();
    // DEV: original bug - The horizontal platform uses the mobile-land allocation result without a null check.
    *object = *cannons_core_eggman_moving_block_collision_object_pointer;
    tp->mwp = (struct motionwk *)object;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[1] = object->scl[2] = (1.0f) + tp->twp->scl.x;
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->ang.z = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    LandAddMobileEntry(0x28000001, tp, object);
    CCL_Init(tp, cannons_core_eggman_moving_block_collision_collision_shapes_01, 1, 4);
    // DEV: original bug - The horizontal platform reads collision work after an unchecked CCL_Init.
    twp->cwp->info[0].a *= (1.0f) + tp->twp->scl.x;
    twp->cwp->info[0].b *= (1.0f) + tp->twp->scl.x;
    twp->cwp->info[0].c *= (1.0f) + tp->twp->scl.x;
    CCL_CalcRange(tp);
    if (((tp->twp->ang.z & 0xF0) >> 4) & 1) {
        camera.type = 1;
        camera.position = tp->twp->pos;
        camera.angle.x = 0;
        camera.angle.y = 0;
        camera.angle.z = 0;
        radius_squared_factor = (3.0f);
        diameter = (30.0f) * ((1.0f) + tp->twp->scl.x);
        camera.scale.x = sqrtf(radius_squared_factor * ((diameter / 2.0f) * (diameter / 2.0f)));
        camera.scale.z = camera.scale.x * camera.scale.x;
        ((Stg37PlatformState *)tp->awp)->camera_volume = CreateCameraCollisionVolume(&camera);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1)) {
        child = CreateChildTask(2, HorizontalPlatformRegisterCollision, tp);
        // DEV: original bug - The positive-side child callback is set immediately even if task allocation fails.
        child->dest = ObjectBlockDestroy;
        GolemPolarPosition(tp->twp->ang.y & 0xFF00, tp->twp->scl.z / 2.0f, &positive_x, &positive_z);
        child->twp->pos.x = ((Stg37PlatformState *)tp->awp)->base_position.x + positive_x;
        child->twp->pos.y = ((Stg37PlatformState *)tp->awp)->base_position.y;
        child->twp->pos.z = ((Stg37PlatformState *)tp->awp)->base_position.z + positive_z;
        child->twp->ang.y = tp->twp->ang.y & 0xFF00;
        child->twp->ang.z = 0;
        child->twp->ang.x = 0;
        CCL_Init(child, cannons_core_eggman_moving_block_collision_collision_shapes_02, 6, 4);
        // DEV: original bug - The positive-side collision records are used after an unchecked CCL_Init.
        for (i = 0; i < 6; ++i) {
            child->twp->cwp->info[i].center.x *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].center.y *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].center.z *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].a *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].b *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].c *= (1.0f) + tp->twp->scl.x;
        }
        CCL_CalcRange(child);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1)) {
        task *opposite_child;
        opposite_child = CreateChildTask(2, HorizontalPlatformRegisterCollision, tp);
        // DEV: original bug - The negative-side child callback is set immediately even if task allocation fails.
        opposite_child->dest = ObjectBlockDestroy;
        GolemPolarPosition(tp->twp->ang.y & 0xFF00, -tp->twp->scl.z / 2.0f, &negative_x, &negative_z);
        opposite_child->twp->pos.x = ((Stg37PlatformState *)tp->awp)->base_position.x + negative_x;
        opposite_child->twp->pos.y = ((Stg37PlatformState *)tp->awp)->base_position.y;
        opposite_child->twp->pos.z = ((Stg37PlatformState *)tp->awp)->base_position.z + negative_z;
        opposite_child->twp->ang.y = (tp->twp->ang.y & 0xFF00) ^ 0x8000;
        opposite_child->twp->ang.z = 0;
        opposite_child->twp->ang.x = 0;
        CCL_Init(opposite_child, cannons_core_eggman_moving_block_collision_collision_shapes_02, 6, 4);
        // DEV: original bug - The negative-side collision records are used after an unchecked CCL_Init.
        for (i = 0; i < 6; ++i) {
            opposite_child->twp->cwp->info[i].center.x *= (1.0f) + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].center.y *= (1.0f) + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].center.z *= (1.0f) + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].a *= (1.0f) + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].b *= (1.0f) + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].c *= (1.0f) + tp->twp->scl.x;
        }
        CCL_CalcRange(opposite_child);
    }
    tp->work.f = (-1000000.0f);
}
// Disable the camera volume and release the block's mobile land entry.
void ObjectBlockDest(task *tp)
{
    if ((( Stg37PlatformState  *)tp->awp)->camera_volume) {
        DisableCameraCollisionVolume((( Stg37PlatformState  *)tp->awp)->camera_volume);
    }
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = 0;
}

/** Updates the rideable block and keeps the optional camera region with it. */
void ObjectBlockExec(task *tp) {
    f32 offsetX;
    f32 offsetZ;
    NJS_POINT3 nextPosition;
    taskwk *twp;
    NJS_OBJECT *landObj;
    Stg37PlatformState *platform;
    NJS_POINT3 velocityDelta;
    s32 motionFrame;
    void *cameraVolume;
    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        landObj = (NJS_OBJECT *)tp->mwp;
        GolemPolarPosition(tp->twp->ang.y & 0xFF00, CalcBlockHorizontalOffset(tp), &offsetX, &offsetZ);
        platform = (Stg37PlatformState *)tp->awp;
        nextPosition.x = platform->base_position.x + offsetX;
        nextPosition.y = platform->base_position.y;
        nextPosition.z = platform->base_position.z + offsetZ;
        motionFrame = GetHorizontalPlatformMotionFrame(tp);
        if ((motionFrame > 0) && (motionFrame < (s32)((s32)(tp->twp->ang.x & 0xFF00) >> 6))) {
            velocityDelta.x = nextPosition.x - twp->pos.x;
            tp->fwp[1].pos_spd.x = velocityDelta.x;
            tp->fwp->pos_spd.x = velocityDelta.x;
            velocityDelta.y = nextPosition.y - twp->pos.y;
            tp->fwp[1].pos_spd.y = velocityDelta.y;
            tp->fwp->pos_spd.y = velocityDelta.y;
            velocityDelta.z = nextPosition.z - twp->pos.z;
            tp->fwp[1].pos_spd.z = velocityDelta.z;
            tp->fwp->pos_spd.z = velocityDelta.z;
        } else {
            tp->fwp->pos_spd.x = tp->fwp[1].pos_spd.x = tp->fwp->pos_spd.y = tp->fwp[1].pos_spd.y = tp->fwp->pos_spd.z = tp->fwp[1].pos_spd.z = stoppedSpeed;
        }
        twp->pos = nextPosition;
        if ((s32)(((u32)(tp->twp->ang.z & 0xF0) >> 4U) & 1) != 0) {
            cameraVolume = ((Stg37PlatformState *)tp->awp)->camera_volume;
            if (cameraVolume != NULL) {
                ((OBJ_CAMERAENTRY *)cameraVolume)->colpos = twp->pos;
            }
        }
        landObj->pos.x = twp->pos.x;
        landObj->pos.y = twp->pos.y;
        landObj->pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere(&landObj->pos, nearbyPlayerRadius) != 0) {
            twp->flag |= 0x100;
        } else {
            twp->flag &= 0xFFFFFEFF;
        }
        CCL_Entry(tp);
        if (njDistanceP2P(&(*playertwp)->pos, &twp->pos) < cannons_core_eggman_moving_block_collision_float_value) {
            SoundStartFollowingFor(1, tp, 0, (s16)cannons_core_eggman_moving_block_collision_signed_word, 0xF);
        }
    }
}

void ObjectBlockDisp(task *tp) {
    Stg37PlatformState *platform;
    s32 shadowMode;
    taskwk *twp;
    taskwk *panelWork;
    taskwk *shadowWork;
    u32 first_panel_flags;
    u32 second_panel_flags;
    twp = tp->twp;
    njPushMatrixEx();
    platform = (Stg37PlatformState *)tp->awp;
    njTranslate(NULL, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    first_panel_flags = (u32)(tp->twp->ang.z & 0xF000) >> 12;
    if ((s32)(first_panel_flags & 1U) == 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, tp->twp->scl.z / 2.0f);
        njRotateY(NULL, 0x8000);
        OnControl3D(0x2400U);
        njSetTexture(&cannons_core_eggman_scene_texture_list_03);
        DrawStageChunkUniformScale(&cannons_core_eggman_scene_model_10, baseScale + tp->twp->scl.x);
        OffControl3D(0x2400U);
        njPopMatrixEx();
    }
    panelWork = tp->twp;
    second_panel_flags = (u32)(panelWork->ang.z & 0xF00) >> 8;
    if ((s32)(second_panel_flags & 1U) == 0) {
        njTranslate(NULL, 0.0f, 0.0f, -panelWork->scl.z / 2.0f);
        OnControl3D(0x2400U);
        njSetTexture(&cannons_core_eggman_scene_texture_list_03);
        DrawStageChunkUniformScale(&cannons_core_eggman_scene_model_10, baseScale + tp->twp->scl.x);
        OffControl3D(0x2400U);
    }
    njPopMatrixEx();
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    OnControl3D(0x2400U);
    if ((s32)((s32)fabsf(tp->twp->scl.y) % 2) == 1) {
        njRotateX(NULL, 0x4000);
    } else {
        njRotateX(NULL, -0x4000);
    }
    njSetTexture(cannons_core_eggman_scene_texture_list_table);
    DrawStageChunkUniformScale(cannons_core_eggman_scene_model_pointer, baseScale + tp->twp->scl.x);
    OffControl3D(0x2400U);
    njDisableFog();
    gjSetFog();
    DrawHorizontalPlatformPulse(tp, &cannons_core_eggman_scene_model_07, (s32)(0.0f * (f32)HorizontalPlatformPulsePeriod(tp)));
    DrawHorizontalPlatformPulse(tp, &cannons_core_eggman_scene_model_06, (int)(0.4f * (f32)HorizontalPlatformPulsePeriod(tp)));
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    shadowWork = tp->twp;
    shadowMode = (shadowWork->ang.z & 0xF) % 3;
    if (shadowMode == 1) {
        if (unsetShadowHeight == tp->work.f) {
            f32 base_y = twp->pos.y;
            f32 base_scale = travelScale;
            f32 default_scale = baseScale;
            f32 work_scale = shadowWork->scl.x;
            f32 horizontal_scale = default_scale + work_scale;
            f32 height = base_scale * horizontal_scale;
            f32 distance = height / 2.0f;
            f32 shadow_y = (base_y - distance) - 0.01f;
            Angle3 groundAngle;
            tp->work.f = GetShadowPos(twp->pos.x, shadow_y, twp->pos.z, &groundAngle);
        }
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.01f + (tp->work.f - twp->pos.y), 0.0f);
        njSetTexture(&cannons_core_eggman_scene_texture_list_02);
        DrawStageChunkUniformScale(&cannons_core_eggman_scene_model_08, baseScale + tp->twp->scl.x);
        njPopMatrixEx();
    } else if (shadowMode == 2) {
        njPushMatrixEx();
        DrawStageChunkAtScale(&cannons_core_eggman_scene_model_11, baseScale + tp->twp->scl.x);
        njPopMatrixEx();
    }
    njPopMatrixEx();
}

void ObjectBlockDispDely(task *tp) {
    Stg37PlatformState *platform;
    f32 positiveScale;
    f32 negativeScale;
    taskwk *twp;
    u32 first_panel_flags;
    u32 second_panel_flags;
    njPushMatrixEx();
    platform = (Stg37PlatformState *)tp->awp;
    njTranslate(NULL, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    first_panel_flags = (u32)(tp->twp->ang.z & 0xF000) >> 12;
    if ((s32)(first_panel_flags & 1U) == 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, tp->twp->scl.z / 2.0f);
        njRotateY(NULL, 0x8000);
        positiveScale = baseScale + tp->twp->scl.x;
        njScale(NULL, positiveScale, positiveScale, positiveScale);
        DrawBlockAnimatedModel();
        njPopMatrixEx();
    }
    twp = tp->twp;
    second_panel_flags = (u32)(twp->ang.z & 0xF00) >> 8;
    if ((s32)(second_panel_flags & 1U) == 0) {
        njTranslate(NULL, 0.0f, 0.0f, -twp->scl.z / 2.0f);
        negativeScale = baseScale + tp->twp->scl.x;
        njScale(NULL, negativeScale, negativeScale, negativeScale);
        DrawBlockAnimatedModel();
    }
    njPopMatrixEx();
    njPopMatrixEx();
}

void HorizontalPlatformRegisterCollision(task *tp)
{
    CCL_Entry(tp);
}




void ObjectBlockDestroy(task *tp)
{
}


s32 HorizontalPlatformPulsePeriod(task *tp) {
    Float scale = fabsf(baseScale + tp->twp->scl.x);
    // DEV: original bug - The horizontal duration divides by the absolute travel distance without testing for zero.
    Float duration = travelScale * ((Float)((tp->twp->ang.x & 0xFF00) >> 6) / fabsf(tp->twp->scl.z));
    s32 period;
    duration *= scale;
    period = (s32)duration;
    if (period == 0) period = 1;
    return period;
}

void DrawHorizontalPlatformPulse(task *self, NJS_CNK_MODEL *model, int offset)
{
    s32 period = HorizontalPlatformPulsePeriod(self);
    s32 time = (int)(sa2GameState.stageFrameCount % period);
    s32 fade = (int)(CannonsCoreEggmanHorizontalPlatformFloatConstant_02 * (float)period);
    s32 end;
    s32 holdEnd;
    s32 hold = (int)(CannonsCoreEggmanHorizontalPlatformFloatConstant_01 * (float)period);
    float opacity;
    if ((int)(CannonsCoreEggmanHorizontalPlatformFloatConstant_02 * (float)period) == 0) fade = 1;
    if (hold == 0) hold = 1;
    end = offset + fade;
    if (offset <= time && time < end) {
        opacity = (float)(time - offset) / (float)fade;
        opacity *= CannonsCoreEggmanHorizontalPlatformFloatConstant_03;
        DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
    } else {
        holdEnd = end + hold;
        if (end <= time && time < holdEnd) {
            DrawStageChunkModulated(model, 1.0f, 1.0f, 1.0f, 1.0f);
        } else {
            s32 fallEnd;
            s32 fallStart = hold + end;
            fallEnd = fallStart + fade;
            if (fallStart <= time && time < fallEnd) {
                opacity = (float)(fallEnd - time) / (float)fade;
                opacity *= CannonsCoreEggmanHorizontalPlatformFloatConstant_03;
                DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
            }
        }
    }
}

const f32 CannonsCoreEggmanHorizontalPlatformFloatConstant_01 =
ASSET_CannonsCoreEggmanHorizontalPlatformFloatConstant_01
;
const f32 CannonsCoreEggmanHorizontalPlatformFloatConstant_02 =
ASSET_CannonsCoreEggmanHorizontalPlatformFloatConstant_02
;
const f32 CannonsCoreEggmanHorizontalPlatformFloatConstant_03 =
ASSET_CannonsCoreEggmanHorizontalPlatformFloatConstant_03
;

Float CalcBlockHorizontalOffset(task *tp) {
    Float distance = tp->twp->scl.z + fullExtentScale * (travelScale * (baseScale + tp->twp->scl.x));
    Float displacement = distance / 2.0f;
    s32 phase = GetHorizontalPlatformMotionFrame(tp);
    s32 ramp_ticks = (tp->twp->ang.x & 0xFF00) >> 6;
    if (phase < ramp_ticks) {
        displacement = -((Float)phase * (distance / (Float)ramp_ticks) - displacement);
    }
    if ((s32)fabsf(tp->twp->scl.y) % 2 == 1) return -displacement;
    return displacement;
}

void DrawBlockAnimatedModel(void) {
    short *texture = &cannons_core_eggman_scene_model_09.plist[7];
    *texture = (*texture & 0xC000) | (sa2GameState.stageFrameCount % 13);
    njSetTexture(&CcPoisonTextures);
    njCnkDrawDirectModel(&cannons_core_eggman_scene_model_09);
}

int GetHorizontalPlatformMotionFrame(task *self) {
    s32 period;
    taskwk *work = self->twp;
    period = ((work->ang.x & 0xFF00) >> 6) + ((work->ang.x & 255) << 2);
    // DEV: original bug - The horizontal frame remainder has no zero test for the sum of both encoded durations.
    return (int)((f32)sa2GameState.stageFrameCount + ((f32)((work->ang.y & 255) << 8) / 65536.0f) * (f32)period) % period;
}

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_OBJECT cannons_core_eggman_scene_object_01;

NJS_OBJECT *cannons_core_eggman_moving_block_collision_object_pointer = &cannons_core_eggman_scene_object_01;

CCL_INFO cannons_core_eggman_moving_block_collision_collision_shapes_01[1] = {
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, 0.0f, 0.0f }, 14.8999996f, 14.8999996f, 14.8999996f, 0.0f, 0, 0, 0 },
};
CCL_INFO cannons_core_eggman_moving_block_collision_collision_shapes_02[6] = {
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, 0.0f, 26.0f }, 17.0f, 17.0f, 25.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 34, 0x00002400u, { 0.0f, 0.0f, 25.0f }, 15.0f, 15.0f, 25.1000004f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, 17.5f, 2.5f }, 20.0f, 2.5f, 7.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, -17.5f, 2.5f }, 20.0f, 2.5f, 7.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 17.5f, 0.0f, 2.5f }, 2.5f, 20.0f, 7.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { -17.5f, 0.0f, 2.5f }, 2.5f, 20.0f, 7.5f, 0.0f, 0, 0, 0 },
};

Sint32 cannons_core_eggman_moving_block_collision_signed_word = 75;
Float cannons_core_eggman_moving_block_collision_float_value = 200.0f;
