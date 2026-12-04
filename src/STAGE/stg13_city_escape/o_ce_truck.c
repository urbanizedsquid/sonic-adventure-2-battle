/** City Escape's chase truck, from route motion and collision to rendering and effects. */
#include "assets/stg13D/o_ce_truck.inc"
#include <include/STAGE/stg13_city_escape/truck_runtime.h>

extern const f32 city_escape_object_ce_truck_exec_float_two;

void ObjectCeTruckDispShadow(task *tp)
{
    NJS_POINT3 capturePosition;
    f32 rawHeight;
    f32 rawFade;
    f32 fade;
    f32 height;
    TruckWork *dynamicOffset;
    TruckWork *cabWork;
    TruckWork *jointWork;
    TruckWork *rearWork;
    TruckWork *firstPartWork;
    TruckWork *secondPartWork;
    TruckWork *shadowWork;
    taskwk *twp;

    twp = tp->twp;
    rawHeight = TRUCK_SUSPENSION_suspension(TRUCK(tp)) + city_escape_truck_suspension_travel_limit;
    rawFade = rawHeight / (100.0f);
    fade = rawFade;
    if (rawFade > (1.0f)) {
        fade = (1.0f);
    }
    if (fade < (0.0f)) {
        fade = (0.0f);
    }
    capturePosition = twp->pos;
    capturePosition.y = capturePosition.y + (TRUCK_DYNAMICS_vertical(TRUCK(tp)) + (rawHeight + city_escape_truck_render_height_offset));
    AL_BeginShadowCapture(TRUCK_CAPTURE(tp), 7.0f, fade, &capturePosition, 0, 0);
    njPushMatrixEx();
    njTranslate(NULL, twp->pos.x, TRUCK_DYNAMICS_vertical(TRUCK(tp)) + (city_escape_truck_render_height_offset + (twp->pos.y + rawHeight)), twp->pos.z);
    njRotateEx(&twp->ang, 1);
    njPushMatrixEx();
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_8.model->center);
    cabWork = TRUCK(tp);
    njRotateZXY(NULL, TRUCK_POSE_ANGLE(cabWork, cabinAngles, x), TRUCK_POSE_ANGLE(cabWork, cabinAngles, y), TRUCK_POSE_ANGLE(cabWork, cabinAngles, z));
    njTranslate(NULL, -city_escape_truck_models_geometry_object_8.model->center.x, -city_escape_truck_models_geometry_object_8.model->center.y, -city_escape_truck_models_geometry_object_8.model->center.z);
    njSetTexture(&city_escape_truck_textures_texture_list);
    gjDrawModel(city_escape_truck_models_geometry_object_8.model);
    njPopMatrixEx();
    njPushMatrixEx();
    dynamicOffset = TRUCK(tp);
    njTranslate(NULL, TRUCK_DYNAMICS_VECTOR(dynamicOffset, frontOffset, x), TRUCK_DYNAMICS_VECTOR(dynamicOffset, frontOffset, y), (0.0f));
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_3.pos);
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_3.model->center);
    shadowWork = TRUCK(tp);
    njRotateZXY(NULL, TRUCK_POSE_ANGLE(shadowWork, frontAngles, x), TRUCK_POSE_ANGLE(shadowWork, frontAngles, y), TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(shadowWork, frontAngles, z), (s32)((182.044449f) * TRUCK_DYNAMICS_VECTOR(shadowWork, frontOffset, z))));
    njTranslate(NULL, -city_escape_truck_models_geometry_object_3.model->center.x, -city_escape_truck_models_geometry_object_3.model->center.y, -city_escape_truck_models_geometry_object_3.model->center.z);
    gjDrawModel(city_escape_truck_models_geometry_object_3.model);
    njPopMatrix(1U);
    njPushMatrixEx();
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_6.pos);
    jointWork = TRUCK(tp);
    njRotateZXY(NULL, TRUCK_DYNAMICS_ANGLE(jointWork, articulation, x), TRUCK_DYNAMICS_ANGLE(jointWork, articulation, y), TRUCK_DYNAMICS_ANGLE(jointWork, articulation, z));
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_6.model->center);
    rearWork = TRUCK(tp);
    njRotateZXY(NULL, TRUCK_POSE_ANGLE(rearWork, rearAngles, x), TRUCK_POSE_ANGLE(rearWork, rearAngles, y), TRUCK_POSE_ANGLE(rearWork, rearAngles, z));
    njTranslate(NULL, -city_escape_truck_models_geometry_object_6.model->center.x, -city_escape_truck_models_geometry_object_6.model->center.y, -city_escape_truck_models_geometry_object_6.model->center.z);
    gjDrawModel(city_escape_truck_models_geometry_object_6.model);
    njPopMatrix(1U);
    height = rawHeight;
    if (rawHeight > city_escape_truck_suspension_travel_limit) {
        height = city_escape_truck_suspension_travel_limit;
    }
    njTranslate(NULL, (0.0f), -height, (0.0f));
    njPushMatrixEx();
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_2.pos);
    njRotateX(NULL, (s32)twp->wtimer);
    njRotateY(NULL, city_escape_truck_models_geometry_object_2.ang[1]);
    gjDrawModel(city_escape_truck_models_geometry_object_2.model);
    njPopMatrix(1U);
    njPushMatrixEx();
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_1.pos);
    njRotateX(NULL, (s32)twp->wtimer);
    njRotateY(NULL, city_escape_truck_models_geometry_object_1.ang[1]);
    gjDrawModel(city_escape_truck_models_geometry_object_1.model);
    njPopMatrix(1U);
    njPushMatrixEx();
    firstPartWork = TRUCK(tp);
    njRotateZXY(NULL, TRUCK_DYNAMICS_ANGLE(firstPartWork, articulation, x), TRUCK_DYNAMICS_ANGLE(firstPartWork, articulation, y), TRUCK_DYNAMICS_ANGLE(firstPartWork, articulation, z));
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_7.pos);
    njRotateX(NULL, (s32)twp->wtimer);
    njRotateY(NULL, city_escape_truck_models_geometry_object_7.ang[1]);
    gjDrawModel(city_escape_truck_models_geometry_object_7.model);
    njPopMatrix(1U);
    njPushMatrixEx();
    secondPartWork = TRUCK(tp);
    njRotateZXY(NULL, TRUCK_DYNAMICS_ANGLE(secondPartWork, articulation, x), TRUCK_DYNAMICS_ANGLE(secondPartWork, articulation, y), TRUCK_DYNAMICS_ANGLE(secondPartWork, articulation, z));
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_4.pos);
    njRotateX(NULL, (s32)twp->wtimer);
    njRotateY(NULL, city_escape_truck_models_geometry_object_4.ang[1]);
    gjDrawModel(city_escape_truck_models_geometry_object_4.model);
    njPopMatrix(1U);
    njPopMatrixEx();
    FinishStageShadowCapture(TRUCK_CAPTURE(tp));
    DrawStageCapturedShadow(2, &twp->pos, 250.0f, TRUCK_CAPTURE(tp));
}

void ObjectCeTruckDispDely(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    RibbonConfig config;
    GJS_OBJECT *object;
    s32 i;
    s32 angle;
    f32 height;
    f32 flash = CapturePeriodicScalar(50, 20, 8);

    if (work->mode == 3) {
        flash = 0.0f;
    }

    njPushMatrixEx();
    height = TRUCK_SUSPENSION(TRUCK(tp))->suspension + city_escape_truck_suspension_travel_limit;
    njTranslate(NULL, work->pos.x, TRUCK_DYNAMICS(TRUCK(tp))->vertical +
        (city_escape_truck_render_height_offset + (work->pos.y + height)), work->pos.z);
    njRotateEx(&work->ang, 1);

    njPushMatrixEx();
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_8.model->center);
    njRotateZXY(NULL,
                TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, x),
                TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, y),
                TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, z));
    njTranslate(NULL, -city_escape_truck_models_geometry_object_8.model->center.x,
                -city_escape_truck_models_geometry_object_8.model->center.y - 0.1f,
                0.1f - city_escape_truck_models_geometry_object_8.model->center.z);

    njSetTexture(&city_escape_truck_models_texture_list_3);
    njPushMatrixEx();
    object = &city_escape_truck_models_geometry_object_10;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    // DEV: The four truck draws load signed U and V directly from the truck allocation.
    late_DrawModelWithUVOffset(object->model,
                TRUCK_TEXTURE_OFFSET(TRUCK(tp), u), TRUCK_TEXTURE_OFFSET(TRUCK(tp), v));
    njPopMatrixEx();

    njSetTexture(&city_escape_truck_models_texture_list_4);
    njPushMatrixEx();
    object = &city_escape_truck_models_geometry_object_11;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    late_DrawModelWithUVOffset(object->model,
                TRUCK_TEXTURE_OFFSET(TRUCK(tp), u), TRUCK_TEXTURE_OFFSET(TRUCK(tp), v));
    njPopMatrixEx();

    njSetTexture(&city_escape_truck_models_texture_list_5);
    njPushMatrixEx();
    object = &city_escape_truck_models_geometry_object_12;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    late_DrawModelWithUVOffset(object->model,
                TRUCK_TEXTURE_OFFSET(TRUCK(tp), u), TRUCK_TEXTURE_OFFSET(TRUCK(tp), v));
    njPopMatrixEx();
    njPopMatrixEx();

    njSetTexture(&city_escape_truck_models_texture_list_2);
    njPushMatrixEx();
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_9.pos);
    njTranslate(NULL, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, x),
                TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, y) + TRUCK_DYNAMICS_bodyLift(TRUCK(tp)), 0.0f);
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_9.model->center);
    njRotateZXY(NULL,
                TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, x),
                TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, z),
                    (s32)(182.04444885253906f *
                                     TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, z))));
    njTranslate(NULL, -city_escape_truck_models_geometry_object_9.model->center.x,
                -city_escape_truck_models_geometry_object_9.model->center.y - 0.1f,
                0.1f - city_escape_truck_models_geometry_object_9.model->center.z);
    late_DrawModelWithUVOffset(city_escape_truck_models_geometry_object_9.model,
                TRUCK_TEXTURE_OFFSET(TRUCK(tp), u), TRUCK_TEXTURE_OFFSET(TRUCK(tp), v));
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslate(NULL, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, x),
                TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, y), 0.0f);
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_3.pos);
    njTranslateV(NULL, &city_escape_truck_models_geometry_object_3.model->center);
    njRotateZXY(NULL,
                TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, x),
                TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, z),
                    (s32)(182.04444885253906f *
                                     TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, z))));
    njTranslate(NULL, -city_escape_truck_models_geometry_object_3.model->center.x,
                -city_escape_truck_models_geometry_object_3.model->center.y,
                -city_escape_truck_models_geometry_object_3.model->center.z);

    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    if (CurrentCameraNumber == 0 && work->mode != 3) {
        u32 color;

        config = city_escape_truck_runtime_records_truck_ribbon_config_records.style;
        config.startColor = InterpolatePackedColors(config.endColor, config.startColor, flash);
        color = InterpolatePackedColors(0x10FFFFFF, 0xFFFFFFFF, flash);
        njSetTexture(&city_escape_truck_models_texture_list_6);
        for (i = 0; i < 6; ++i) {
            njCalcPoint(NULL, &city_escape_truck_runtime_records_points[i], &point);
            point.z *= 0.001f;
            angle = (s32)(182.04444885253906f * (3.0f * njScalor(&point)));
            if (i < 4) {
                late_DrawTexturedBillboard(&city_escape_truck_runtime_records_points[i], 0, 0x4000, angle,
                                           cityescape_truck_models_float_value, cityescape_truck_models_float_value, color, 1, 15.0f, 0.0f);
                AL_TrailDraw(&config, TRUCK_FRAGMENT_AT(TRUCK(tp), i), &city_escape_truck_runtime_records_points[i]);
            } else {
                late_DrawTexturedBillboard(&city_escape_truck_runtime_records_points[i], 0, 0x4000, angle,
                                           cityescape_truck_models_float_value, cityescape_truck_models_float_value, 0xFFFFFFFF, 1, 15.0f, 0.0f);
                AL_TrailDraw(&city_escape_truck_runtime_records_truck_ribbon_config_records.style, TRUCK_FRAGMENT_AT(TRUCK(tp), i), &city_escape_truck_runtime_records_points[i]);
            }
        }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
    njPopMatrix(1);
    njPopMatrixEx();
}

void ObjectCeTruckDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXLIST *textures;
    GJS_OBJECT *object;
    GJS_MODEL **modelSlot;
    f32 height;
    f32 drop;
    f32 flash = CapturePeriodicScalar(50, 20, 8);
    if (work->mode != 3 && flash > 0.5f) textures = &city_escape_truck_textures_texture_list;
    else textures = &city_escape_truck_models_texture_list_1;
    njPushMatrixEx();
    height = TRUCK_SUSPENSION_suspension(TRUCK(tp)) + city_escape_truck_suspension_travel_limit;
    njTranslate(0, work->pos.x, TRUCK_DYNAMICS_vertical(TRUCK(tp)) +
        (city_escape_truck_render_height_offset + (work->pos.y + height)), work->pos.z);
    njRotateEx(&work->ang, 1);
    njPushMatrixEx();
    njTranslateV(0, &(*(modelSlot = &(object = &city_escape_truck_models_geometry_object_8)->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, y), TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, z));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    gjSetModelDrawPass(1);
    njSetTexture(&city_escape_truck_models_texture_list_3);
    njPushMatrixEx();
    object = &city_escape_truck_models_geometry_object_10;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    gjDrawModel(object->model);
    njPopMatrixEx();
    njSetTexture(&city_escape_truck_models_texture_list_4);
    njPushMatrixEx();
    object = &city_escape_truck_models_geometry_object_11;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    gjDrawModel(object->model);
    njPopMatrixEx();
    njSetTexture(&city_escape_truck_models_texture_list_5);
    njPushMatrixEx();
    object = &city_escape_truck_models_geometry_object_12;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    gjDrawModel(object->model);
    njPopMatrixEx();
    gjSetModelDrawPass(3);
    njSetTexture(textures);
    njCnkCacheDrawModel(city_escape_truck_models_chunk_object_8.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, x), TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, y), 0.0f);
    njTranslateV(0, &(object = &city_escape_truck_models_geometry_object_3)->pos);
    njTranslateV(0, &(*(modelSlot = &object->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, z), (s32)(182.04444885253906f * TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, z))));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    njCnkCacheDrawModel(city_escape_truck_models_chunk_object_3.model);
    njPopMatrix(1);
    njSetTexture(&city_escape_truck_models_texture_list_2);
    njPushMatrixEx();
    njTranslateV(0, &(object = &city_escape_truck_models_geometry_object_9)->pos);
    njTranslate(0, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, x), TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, y) + TRUCK_DYNAMICS_bodyLift(TRUCK(tp)), 0.0f);
    njTranslateV(0, &(*(modelSlot = &object->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, z), (s32)(182.04444885253906f * TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, z))));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    gjSetModelDrawPass(1);
    gjDrawModel(*modelSlot);
    gjSetModelDrawPass(3);
    njPopMatrixEx();
    njSetTexture(textures);
    njPushMatrixEx();
    njTranslateV(0, &(object = &city_escape_truck_models_geometry_object_5)->pos);
    njTranslate(0, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), middleOffset, x), TRUCK_DYNAMICS_VECTOR(TRUCK(tp), middleOffset, y), 0.0f);
    njTranslateV(0, &(*(modelSlot = &object->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), middleAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), middleAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), middleAngles, z), (s32)(182.04444885253906f * TRUCK_DYNAMICS_VECTOR(TRUCK(tp), middleOffset, z))));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    late_DrawModel(*modelSlot);
    njPopMatrix(1);
    njPushMatrixEx();
    njTranslateV(0, &(object = &city_escape_truck_models_geometry_object_6)->pos);
    njRotateZXY(0, TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, x), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, y), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, z));
    njTranslateV(0, &(*(modelSlot = &object->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), rearAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), rearAngles, y), TRUCK_POSE_ANGLE(TRUCK(tp), rearAngles, z));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    late_DrawModel(*modelSlot);
    njPopMatrix(1);
    drop = height;
    if (height > city_escape_truck_suspension_travel_limit) drop = city_escape_truck_suspension_travel_limit;
    njTranslate(0, 0.0f, -drop, 0.0f);
    njPushMatrixEx();
    njTranslateV(0, &(object = &city_escape_truck_models_geometry_object_2)->pos);
    njRotateX(0, work->wtimer);
    njRotateY(0, object->ang[1]);
    late_DrawModel(object->model);
    njPopMatrix(1);
    njPushMatrixEx();
    njTranslateV(0, &(object = &city_escape_truck_models_geometry_object_1)->pos);
    njRotateX(0, work->wtimer);
    njRotateY(0, object->ang[1]);
    late_DrawModel(object->model);
    njPopMatrix(1);
    njPushMatrixEx();
    njRotateZXY(0, TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, x), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, y), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, z));
    njTranslateV(0, &(object = &city_escape_truck_models_geometry_object_7)->pos);
    njRotateX(0, work->wtimer);
    njRotateY(0, object->ang[1]);
    late_DrawModel(object->model);
    njPopMatrix(1);
    njPushMatrixEx();
    njRotateZXY(0, TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, x), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, y), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, z));
    njTranslateV(0, &(object = &city_escape_truck_models_geometry_object_4)->pos);
    njRotateX(0, work->wtimer);
    njRotateY(0, object->ang[1]);
    late_DrawModel(object->model);
    njPopMatrix(1);
    njPopMatrixEx();
}


static inline f32 TruckParticleVerticalSpeed(f32 inherited, f32 lift)
{
    return inherited + lift;
}
/** Drives the chase truck along its route and knocks players ahead on impact. */
void ObjectCeTruckExec(Task *truck)
{
    typedef union { Vec3 point;
    f32 component[3]; } EmissionVector;
    Vec3 routePosition;
    Angles routeAngles;
    Angles rearAngles;
    u8 frameReserve[268]; // stack padding
    CollisionInfo *frontCollision;
    CollisionInfo *rearCollision;
    Task *crashChild;
    TruckState *travelState;
    TruckState *middleSpring;
    TruckState *middleSpringZ;
    TruckState *frontSpring;
    TruckState *frontSpringZ;
    TruckState *liftState;
    f32 *frontLateral;
    TruckState *rearSteering;
    TruckState *settlingRear;
    TruckState *settlingFront;
    f32 *phase;
    TruckState *bounceState;
    f32 *bounce;
    TruckState *contactPose;
    TruckState *gravityState;
    TruckState *compressionState;
    TruckState *reboundState;
    TruckState *bodyImpact;
    TruckState *frontImpact;
    TruckState *middleImpact;
    TruckState *dampingState;
    TruckState *frontSpringX;
    TruckState *bodyContact;
    TruckState *positionHistory;
    TruckState *articulationState;
    TruckState *steeringState;
    TruckState *smokeState;
    TruckState *sparkState;
    TruckState *fallingPhase;
    TruckState *worldPose;
    TruckState *rearAngleState;
    TruckState *segmentState;
    TruckState *frontImpulse;
    TruckState *middleImpulse;
    TruckState *bodyImpulse;
    TruckState *risingPhase;
    TruckState *bodySpring;
    TruckState *routeState;
    TruckState *middleSpringX;
    TruckState *middleSpringY;
    TruckState *frontSpringY;
    Work *work;
    Harmonic *pitchHarmonics;
    f32 playerImpulseScale;
    f32 suspensionTravel;
    f32 impactVelocity;
    f32 currentTravel;
    f32 lateralError;
    f32 absoluteTravel;
    f32 minimumPitchSpeed;
    f32 verticalDelta;
    f32 rearOffsetBefore;
    f32 frontOffsetBefore;
    f32 *frontRollZ;
    f32 *middleRollZ;
    f32 previousFrontRoll;
    f32 previousMiddleRoll;
    f32 alternateGroundSpeed;
    f32 groundSpeed;
    f32 steeringImpulse;
    f32 *rearLateral;
    f32 previousRearLateral;
    f32 alternateAirSpeed;
    f32 airSpeed;
    f32 cameraDistance;
    f32 signedCameraOffset;
    f32 frontRollImpulse;
    f32 middleRollImpulse;
    f32 rumbleStrength;
    f32 rollHeight;
    f32 pitchRatio;
    f32 cameraLineDistance;
    f32 desiredLateral;
    f32 steeringStep;
    s32 pitch;
    s32 truckRoll;
    s32 contactRouteEnded;
    s32 playerHeading;
    s32 routeEnded;
    s32 contactCooldown;
    s32 hitCount;
    s32 debrisIndex;
    s32 contactOrWheelPhase;
    s32 hitIndex;
    u8 mode;
    u8 angleTimer;
    f32 routeSpeed;
    f32 wheelDistance;
    f32 distanceRatio;
    f32 positionDistance;
    f32 speedDamping;
    f32 crashRadius;
    f32 contactFraction;
    s32 contactSegment;
    Vec3 contactPosition;
    Vec3 playerDelta;
    Vec3 playerImpulse;
    Vec3 crashAxisBefore;
    Vec3 crashAxisAfter;
    Vec3 crashDelta;
    Vec3 routeDirection;
    struct {
        u16 previous;
        u16 current;
    } wheelTime;
    Vec3 leadCameraPosition;
    Angles leadCameraAngles;
    Line routeLine;
    Vec3 nearestPoint;
    Vec3 cameraDelta;
    Vec3 wheelDelta;
    Vec3 cameraPosition;
    Angles cameraAngles;
    Vec3 routeDelta;
    Vec3 previousDelta;
    Vec3 rollExtent;
    struct {
        f32 front;
        f32 rear;
    } routeOffsets;
    Vec3 crashVelocity;
    Vec3 crashPosition;
    Vec3 smokePosition;
    EmissionVector smokeVelocity;
    Vec3 sparkPosition;
    Vec3 sparkVelocity;
    Vec3 collisionCenter;

    work = truck->twp;
    if (CheckRangeOut(truck) == 0) {
        contactOrWheelPhase = 0;
        contactCooldown = truck->work.l;
        if (contactCooldown != 0) {
            truck->work.l = TRUCK_WORD_SUB(contactCooldown, 1);
        }
        /* Send the player ahead along the chase route on impact. */
        if (truck->ctp != NULL) {
            hitCount = CCL_GetHitCount(truck->ctp);
            if (hitCount != 0) {
                if (TRUCK_SPEED(truck) >= 0.1f) {
                    for (hitIndex = 0; hitIndex < hitCount; ++hitIndex) {
                        if ((CCL_GetHitInfo(truck->ctp, hitIndex)->hit_tp == playertp[0]) || ((s32)truck->work.l != 0)) {
                            contactFraction = TRUCK_HEAD(TRUCK_STATE(truck))->fraction;
                            contactSegment = TRUCK_HEAD(TRUCK_STATE(truck))->segment;
                            contactRouteEnded = TruckAdvanceRoute(TRUCK_POSE(TRUCK_STATE(truck))->route, &contactSegment, &contactFraction, (120.0f) * (0.5f * (TRUCK_SPEED(truck) + work->scl.x)), &contactPosition);
                            njPushMatrixEx();
                            njUnitMatrix(NULL);
                            njTranslateV(NULL, &TRUCK_POSE(TRUCK_STATE(truck))->anchor);
                            njRotateY(NULL, TRUCK_POSE(TRUCK_STATE(truck))->yaw);
                            contactPose = TRUCK_STATE(truck);
                            njTranslate(NULL, -TRUCK_POSE_VECTOR(contactPose, offset, x), -TRUCK_POSE_VECTOR(contactPose, offset, y), -TRUCK_POSE_VECTOR(contactPose, offset, z));
                            njCalcPoint(NULL, &contactPosition, &contactPosition);
                            njPopMatrixEx();
                            if (contactRouteEnded != 0) {
                                playerImpulse.x = 0.0f;
                                playerImpulse.z = 10.0f + TRUCK_SPEED(truck);
                                playerImpulse.y = 0.0f;
                                njPushMatrixEx();
                                njUnitMatrix(NULL);
                                njRotateZXY(NULL, work->ang.x, work->ang.y, work->ang.z);
                                njCalcVector(NULL, &playerImpulse, &playerImpulse);
                                njPopMatrixEx();
                                player_face_along(0, playerImpulse.x, 0.1f, playerImpulse.z);
                                SetVelocityP(0, playerImpulse.x, 1.0f + playerImpulse.y, playerImpulse.z);
                            } else {
                                ROUTE_SUBTRACT(playerDelta, contactPosition, (*playertwp)->pos);
                                if (playerDelta.y > 1.0f) {
                                    playerDelta.y = 1.0f;
                                }
                                if (playerDelta.y < 0.0f) {
                                    playerDelta.y = 0.0f;
                                }
                                playerHeading = (s32)((32768.0 / NJD_PI) * atan2f(playerDelta.x, playerDelta.z));
                                if (TRUCK_SPEED(truck) > 0.0f) {
                                    playerImpulseScale = (3.0f + (0.05f * TRUCK_SPEED(truck))) / njScalor(&playerDelta);
                                    ROUTE_SCALE(playerDelta, playerImpulseScale);
                                    (*playertwp)->ang.y = TRUCK_WORD_SUB(0x4000, playerHeading);
                                    SetPlayerPositionWithHistory(0, (*playertwp)->pos.x, 10.0f + (*playertwp)->pos.y, (*playertwp)->pos.z + playerDelta.z);
                                    SetVelocityP(0, playerDelta.x, 1.0f + playerDelta.y, playerDelta.z);
                                    TRUCK_SPEED(truck) = (0.1f * -fabsf(TRUCK_SPEED(truck))) - city_escape_object_ce_truck_exec_float_two;
                                }
                            }
                            FlashTaskCreateWithCount((*playertwp)->pos.x, (*playertwp)->pos.y, (*playertwp)->pos.z, 6.0f, 0, -8.0f);
                            contactOrWheelPhase = 1;
                            truck->work.l = 0xA;
                            break;
                        }
                    }
                }
            }
        }
        mode = (u8)work->mode;
        switch ((s8)mode) { /* irregular */
        case 0:
            if (contactOrWheelPhase != 0) {
                work->mode = 1;
                TRUCK_DYNAMICS(TRUCK_STATE(truck))->phase = 1.0f;
            }
            break;
        case 1:
            risingPhase = TRUCK_STATE(truck);
            TRUCK_DYNAMICS(risingPhase)->phase += 1.0f / (f32)city_escape_truck_runtime_records_signed_words_3;
            phase = &TRUCK_DYNAMICS(TRUCK_STATE(truck))->phase;
            if (*phase > 1.0f) {
                *phase = 1.0f;
                work->mode = 2;
            }
            break;
        case 2:
            fallingPhase = TRUCK_STATE(truck);
            TRUCK_DYNAMICS(fallingPhase)->phase -= 1.0f / (f32)city_escape_truck_runtime_records_signed_words_3;
            phase = &TRUCK_DYNAMICS(TRUCK_STATE(truck))->phase;
            if (*phase < 0.0f) {
                *phase = 0.0f;
                work->mode = 0;
            }
            break;
        case 3:
            bounceState = TRUCK_STATE(truck);
            TRUCK_DYNAMICS(bounceState)->bounceOffset += TRUCK_SPEED(truck);
            TRUCK_SPEED(truck) += -TRUCK_DYNAMICS(TRUCK_STATE(truck))->bounceOffset * city_escape_truck_bounce_speed_feedback_scale;
            bounce = &TRUCK_DYNAMICS(TRUCK_STATE(truck))->bounceOffset;
            if (*bounce > 0.0f) {
                *bounce = 0.0f;
                TRUCK_SPEED(truck) = 0.8f * -fabsf(TRUCK_SPEED(truck));
            }
            TRUCK_SPEED(truck) *= 0.97f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, work->ang.y);
            njCalcVector(NULL, &city_escape_truck_runtime_records_vectors_1, &crashAxisBefore);
            work->ang.y = TRUCK_WORD_ADD(work->ang.y, (s32)(182.04445f * (city_escape_truck_bounce_yaw_speed_scale * fabsf(TRUCK_SPEED(truck)))));
            {
                Angle turnStep = (s32)(182.04445f * (0.2f * (city_escape_truck_bounce_yaw_speed_scale * fabsf(TRUCK_SPEED(truck)))));
                TRUCK_DYNAMICS(TRUCK_STATE(truck))->articulation.y -= turnStep;
            }
            work->ang.z = TRUCK_WORD_ADD(work->ang.z, (s32)(182.04445f * (city_escape_truck_bounce_roll_speed_scale * fabsf(TRUCK_SPEED(truck)))));
            njUnitMatrix(NULL);
            njRotateY(NULL, work->ang.y);
            njCalcVector(NULL, &city_escape_truck_runtime_records_vectors_1, &crashAxisAfter);
            njPopMatrixEx();
            ROUTE_SUBTRACT(crashDelta, crashAxisBefore, crashAxisAfter);
            ROUTE_ACCUMULATE(work->pos, crashDelta);
            break;
        }
        {
            routeSpeed = TRUCK_SPEED(truck);
            routeState = TRUCK_STATE(truck);
            routeOffsets.front = TRUCK_DYNAMICS_lateralFront(routeState);
            routeOffsets.rear = TRUCK_DYNAMICS_lateralRear(routeState);
            routeEnded = TruckCalculateRoutePose(routeOffsets.front, routeOffsets.rear, TRUCK_POSE_route(routeState), &TRUCK_HEAD_segment(routeState), &TRUCK_HEAD_fraction(routeState), routeSpeed, &routePosition, &routeAngles, &rearAngles, &routeDirection);
        }
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &TRUCK_POSE(TRUCK_STATE(truck))->anchor);
        njRotateY(NULL, TRUCK_POSE(TRUCK_STATE(truck))->yaw);
        worldPose = TRUCK_STATE(truck);
        njTranslate(NULL, -TRUCK_POSE_VECTOR(worldPose, offset, x), -TRUCK_POSE_VECTOR(worldPose, offset, y), -TRUCK_POSE_VECTOR(worldPose, offset, z));
        njCalcPoint(NULL, &routePosition, &routePosition);
        njCalcVector(NULL, &routeDirection, &routeDirection);
        njPopMatrixEx();
        routeAngles.y = TRUCK_WORD_ADD(routeAngles.y, TRUCK_POSE(TRUCK_STATE(truck))->yaw);
        rearAngles.y = TRUCK_WORD_ADD(rearAngles.y, TRUCK_POSE(TRUCK_STATE(truck))->yaw);
        rearAngles.x = TRUCK_WORD_SUB(rearAngles.x, routeAngles.x);
        rearAngles.y = TRUCK_WORD_SUB(rearAngles.y, routeAngles.y);
        rearAngles.z = TRUCK_WORD_SUB(rearAngles.z, routeAngles.z);
        truckRoll = work->ang.z;
        if (((s16)truckRoll < 0xB6) && ((s16)truckRoll > -0xB6)) {
            if (GetPlayerTransformHistory(0, 0x1E, &leadCameraPosition, &leadCameraAngles) != 0) {
                routeLine.px = routePosition.x;
                routeLine.py = routePosition.y;
                routeLine.pz = routePosition.z;
                routeLine.vx = routeDirection.x;
                routeLine.vy = routeDirection.y;
                routeLine.vz = routeDirection.z;
                njDistanceP2L(&leadCameraPosition, &routeLine, &nearestPoint);
                ROUTE_SUBTRACT(cameraDelta, nearestPoint, routePosition);
                cameraLineDistance = njScalor(&cameraDelta);
                if (cameraLineDistance > 41.0f) {
                    cameraLineDistance = 41.0f;
                }
                if (njInnerProduct(&routeDirection, &cameraDelta) > 0.0f) {
                    signedCameraOffset = cameraLineDistance;
                } else {
                    signedCameraOffset = -cameraLineDistance;
                }
                desiredLateral = signedCameraOffset;
            } else {
                desiredLateral = 0.0f;
            }
        } else {
            desiredLateral = 0.0f;
        }
        if ((u8)work->btimer == 0) {
            routeAngles.z = (s32)(city_escape_object_ce_truck_exec_float_two * (f32)(TRUCK_WORD_SUB(routeAngles.y, work->ang.y)));
            if (TRUCK_SUSPENSION(TRUCK_STATE(truck))->suspension > 1.0f) {
                TruckApproachAnglesSlow(&routeAngles, &work->ang);
            } else {
                TruckApproachAngles(&routeAngles, &work->ang);
            }
            rearAngles.z = (s32)(city_escape_object_ce_truck_exec_float_two * (f32)(TRUCK_WORD_SUB(rearAngles.y, TRUCK_DYNAMICS(TRUCK_STATE(truck))->articulation.y)));
            rearAngles.z = TRUCK_WORD_SUB(rearAngles.z, routeAngles.z);
            rearAngleState = TRUCK_STATE(truck);
            if (TRUCK_SUSPENSION(rearAngleState)->suspension > 1.0f) {
                TruckApproachAnglesSlow(&rearAngles, &TRUCK_DYNAMICS(rearAngleState)->articulation);
            } else {
                TruckApproachAngles(&rearAngles, &TRUCK_DYNAMICS(rearAngleState)->articulation);
            }
        } else {
            routeAngles.z = 0;
            rearAngles.z = 0;
        }
        if ((s8)(u8)work->mode != 3) {
            ROUTE_SUBTRACT(wheelDelta, routePosition, work->pos);
            {
                wheelDistance = njScalor(&wheelDelta);
                wheelTime.previous = work->wtimer;
                wheelTime.current = wheelTime.previous;
                work->wtimer = wheelTime.current += (u32)(s32)(182.04445f * (wheelDistance * TRUCK_COLLISION(&city_escape_truck_runtime_records_truck_collision_entry_records)->wheelScale));
            }
        }
        if (TRUCK_SUSPENSION(TRUCK_STATE(truck))->suspension < 1.0f) {
            /* The collision pass has finished. The wheel tables share this phase. */
            contactOrWheelPhase = work->wtimer / 60;
            pitchHarmonics = city_escape_truck_runtime_records_harmonics_1;
            TRUCK_POSE(TRUCK_STATE(truck))->rearAngles.x = (s32)(182.04445f * TruckSumHarmonics(pitchHarmonics, 3, contactOrWheelPhase));
            TRUCK_POSE(TRUCK_STATE(truck))->rearAngles.y = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_2, 3, contactOrWheelPhase));
            TRUCK_POSE(TRUCK_STATE(truck))->rearAngles.z = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_3, 3, contactOrWheelPhase));
            TRUCK_POSE(TRUCK_STATE(truck))->middleAngles.x = (s32)(182.04445f * TruckSumHarmonics(pitchHarmonics, 3, contactOrWheelPhase + 0x3C000));
            TRUCK_POSE(TRUCK_STATE(truck))->middleAngles.y = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_2, 3, contactOrWheelPhase + 0x3C000));
            TRUCK_POSE(TRUCK_STATE(truck))->middleAngles.z = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_3, 3, contactOrWheelPhase + 0x3C000));
            TRUCK_POSE(TRUCK_STATE(truck))->cabinAngles.x = (s32)(182.04445f * TruckSumHarmonics(pitchHarmonics, 3, contactOrWheelPhase + 0x78000));
            TRUCK_POSE(TRUCK_STATE(truck))->cabinAngles.y = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_2, 3, contactOrWheelPhase + 0x78000));
            TRUCK_POSE(TRUCK_STATE(truck))->cabinAngles.z = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_3, 3, contactOrWheelPhase + 0x78000));
            TRUCK_POSE(TRUCK_STATE(truck))->frontAngles.x = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_1, 3, contactOrWheelPhase + 0xB4000));
            TRUCK_POSE(TRUCK_STATE(truck))->frontAngles.y = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_2, 3, contactOrWheelPhase + 0xB4000));
            TRUCK_POSE(TRUCK_STATE(truck))->frontAngles.z = (s32)(182.04445f * TruckSumHarmonics(city_escape_truck_runtime_records_harmonics_3, 3, contactOrWheelPhase + 0xB4000));
        }
        if (GetPlayerTransformHistory(0, 8, &cameraPosition, &cameraAngles) == 0) {
            cameraPosition = (*playertwp)->pos;
        }
        cameraDistance = njDistanceP2P(&cameraPosition, &work->pos);
        ROUTE_SUBTRACT(routeDelta, routePosition, work->pos);
        ROUTE_SUBTRACT(previousDelta, work->pos, TRUCK_DYNAMICS_last(TRUCK_STATE(truck)));
        verticalDelta = routeDelta.y - previousDelta.y;
        if (verticalDelta < 0.0f && work->btimer == 0) {
            segmentState = TRUCK_STATE(truck);
            if (TRUCK_HEAD(segmentState)->segment <= 6 || cameraDistance < city_escape_truck_airborne_catchup_distance) {
                TRUCK_HEAD(segmentState)->velocity.y -= verticalDelta;
            }
        }
        if ((u8)work->btimer == 0) {
            frontImpulse = TRUCK_STATE(truck);
            TRUCK_DYNAMICS_VECTOR(frontImpulse, frontVelocity, y) += 0.2f * verticalDelta;
            middleImpulse = TRUCK_STATE(truck);
            TRUCK_DYNAMICS_VECTOR(middleImpulse, middleVelocity, y) += 0.15f * verticalDelta;
            bodyImpulse = TRUCK_STATE(truck);
            TRUCK_DYNAMICS(bodyImpulse)->liftVelocity += 0.06f * verticalDelta;
        }
        gravityState = TRUCK_STATE(truck);
        TRUCK_HEAD(gravityState)->velocity.y -= city_escape_object_ce_truck_exec_velocity_y_step;
        compressionState = TRUCK_STATE(truck);
        suspensionTravel = TRUCK_SUSPENSION(compressionState)->suspension;
        if (suspensionTravel < 0.0f) {
            TRUCK_HEAD(compressionState)->velocity.y += -suspensionTravel * city_escape_truck_suspension_compression_response;
        }
        reboundState = TRUCK_STATE(truck);
        if (TRUCK_SUSPENSION(reboundState)->suspension < -city_escape_truck_suspension_travel_limit) {
            impactVelocity = TRUCK_HEAD(reboundState)->velocity.y;
            if (impactVelocity < 0.0f) {
                TRUCK_HEAD(reboundState)->velocity.y = -impactVelocity * city_escape_truck_suspension_rebound_scale;
                if ((s8)(u8)work->mode != 3) {
                    if (TRUCK_HEAD(TRUCK_STATE(truck))->velocity.y > 1.0f) {
                        SE_CallAtPoint(7, 0, 0, (s16)city_escape_truck_runtime_records_signed_words_2, &work->pos);
                        CameraShakeImpulseCreate(&work->pos, 600.0f, 0.5f + (0.7f * TRUCK_HEAD(TRUCK_STATE(truck))->velocity.y));
                        {
                            distanceRatio = (njDistanceP2P(&work->pos, &(*playertwp)->pos) / 600.0f);
                            rumbleStrength = (0.5f + (0.7f * TRUCK_HEAD(TRUCK_STATE(truck))->velocity.y)) * (1.0f - distanceRatio);
                        }
                        if (rumbleStrength > 6.0f) {
                            rumbleStrength = 6.0f;
                        }
                        if (rumbleStrength >= 1.0f) {
                            if (rumbleStrength > 4.0f) {
                                SetPlayerRumble(0, (s32)(rumbleStrength - 3.0f), 0x23, 1);
                            } else {
                                SetPlayerRumble(0, (s32)rumbleStrength, 0x1E, 0);
                            }
                        }
                    }
                    bodyImpact = TRUCK_STATE(truck);
                    TRUCK_DYNAMICS(bodyImpact)->liftVelocity = 0.5f * TRUCK_HEAD(bodyImpact)->velocity.y;
                    frontImpact = TRUCK_STATE(truck);
                    frontRollZ = &TRUCK_DYNAMICS(frontImpact)->frontVelocity.z;
                    previousFrontRoll = *frontRollZ;
                    if (((0.95f * -previousFrontRoll) + previousFrontRoll) > 0.0f) {
                        frontRollImpulse = 0.01f * TRUCK_HEAD(frontImpact)->velocity.y;
                    } else {
                        frontRollImpulse = 0.01f * -TRUCK_HEAD(frontImpact)->velocity.y;
                    }
                    *frontRollZ = frontRollImpulse;
                    middleImpact = TRUCK_STATE(truck);
                    middleRollZ = &TRUCK_DYNAMICS(middleImpact)->middleVelocity.z;
                    previousMiddleRoll = *middleRollZ;
                    if (((0.95f * -previousMiddleRoll) + previousMiddleRoll) > 0.0f) {
                        middleRollImpulse = 0.01f * TRUCK_HEAD(middleImpact)->velocity.y;
                    } else {
                        middleRollImpulse = 0.01f * -TRUCK_HEAD(middleImpact)->velocity.y;
                    }
                    *middleRollZ = middleRollImpulse;
                }
            }
        }
        dampingState = TRUCK_STATE(truck);
        TRUCK_HEAD(dampingState)->velocity.y *= city_escape_truck_speed_damping_scale;
        travelState = TRUCK_STATE(truck);
        TRUCK_SUSPENSION(travelState)->suspension += TRUCK_HEAD(travelState)->velocity.y;
        middleSpring = TRUCK_STATE(truck);
        {
            f32 *offset = *(f32(*)[3])((u8 *)middleSpring + (TRUCK_DYNAMICS_OFFSET + offsetof(TruckDynamics, middleOffsetComponents)));
            const f32 *velocity = *(const f32(*)[3])((const u8 *)middleSpring + (TRUCK_DYNAMICS_OFFSET + offsetof(TruckDynamics, middleVelocityComponents)));
            *offset++ += *velocity++;
            *offset++ += *velocity++;
            *offset += *velocity;
        }
        middleSpringX = TRUCK_STATE(truck);
        {
            f32 *middleVelocityX = &TRUCK_DYNAMICS_VECTOR(middleSpringX, middleVelocity, x);
            *middleVelocityX = (0.02f * -TRUCK_DYNAMICS_VECTOR(middleSpringX, middleOffset, x)) + (0.985f * *middleVelocityX);
        }
        middleSpringY = TRUCK_STATE(truck);
        {
            f32 *middleVelocityY = &TRUCK_DYNAMICS_VECTOR(middleSpringY, middleVelocity, y);
            *middleVelocityY = (0.018f * -TRUCK_DYNAMICS_VECTOR(middleSpringY, middleOffset, y)) + (0.988f * *middleVelocityY);
        }
        middleSpringZ = TRUCK_STATE(truck);
        {
            f32 *middleVelocityZ = &TRUCK_DYNAMICS_VECTOR(middleSpringZ, middleVelocity, z);
            *middleVelocityZ = (0.02f * -TRUCK_DYNAMICS_VECTOR(middleSpringZ, middleOffset, z)) + (0.985f * *middleVelocityZ);
        }
        frontSpring = TRUCK_STATE(truck);
        {
            f32 *offset = *(f32(*)[3])((u8 *)frontSpring + (TRUCK_DYNAMICS_OFFSET + offsetof(TruckDynamics, frontOffsetComponents)));
            const f32 *velocity = *(const f32(*)[3])((const u8 *)frontSpring + (TRUCK_DYNAMICS_OFFSET + offsetof(TruckDynamics, frontVelocityComponents)));
            *offset++ += *velocity++;
            *offset++ += *velocity++;
            *offset += *velocity;
        }
        frontSpringX = TRUCK_STATE(truck);
        {
            f32 *frontVelocityX = &TRUCK_DYNAMICS_VECTOR(frontSpringX, frontVelocity, x);
            *frontVelocityX = (0.019f * -TRUCK_DYNAMICS_VECTOR(frontSpringX, frontOffset, x)) + (0.98f * *frontVelocityX);
        }
        frontSpringY = TRUCK_STATE(truck);
        {
            f32 *frontVelocityY = &TRUCK_DYNAMICS_VECTOR(frontSpringY, frontVelocity, y);
            *frontVelocityY = (0.016f * -TRUCK_DYNAMICS_VECTOR(frontSpringY, frontOffset, y)) + (0.985f * *frontVelocityY);
        }
        frontSpringZ = TRUCK_STATE(truck);
        {
            f32 *frontVelocityZ = &TRUCK_DYNAMICS_VECTOR(frontSpringZ, frontVelocity, z);
            *frontVelocityZ = (0.019f * -TRUCK_DYNAMICS_VECTOR(frontSpringZ, frontOffset, z)) + (0.98f * *frontVelocityZ);
        }
        bodySpring = TRUCK_STATE(truck);
        {
            f32 *liftVelocity = &TRUCK_DYNAMICS(bodySpring)->liftVelocity;
            *liftVelocity = (0.06f * -TRUCK_DYNAMICS_bodyLift(bodySpring)) + (0.98f * *liftVelocity);
        }
        liftState = TRUCK_STATE(truck);
        TRUCK_DYNAMICS_bodyLift(liftState) += TRUCK_DYNAMICS(liftState)->liftVelocity;
        bodyContact = TRUCK_STATE(truck);
        if (TRUCK_DYNAMICS_bodyLift(bodyContact) < 0.0f) {
            TRUCK_DYNAMICS(TRUCK_STATE(truck))->liftVelocity = 0.9f * fabsf(TRUCK_DYNAMICS(bodyContact)->liftVelocity);
        }
        rollExtent = TRUCK_ROLL_PROBE(&city_escape_truck_runtime_records_truck_collision_entry_records)->rollProbe;
        rollExtent.y = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, work->ang.z);
        njCalcVector(NULL, &rollExtent, &rollExtent);
        njPopMatrixEx();
        rollHeight = fabsf(rollExtent.y) - city_escape_truck_roll_height_offset;
        if (rollHeight < 0.0f) {
            rollHeight = 0.0f;
        }
        TRUCK_DYNAMICS_vertical(TRUCK_STATE(truck)) = rollHeight;
        absoluteTravel = fabsf(TRUCK_SUSPENSION(TRUCK_STATE(truck))->suspension);
        {
            positionDistance = njScalor(&work->pos);
            positionDistance += absoluteTravel;
            TRUCK_DYNAMICS(TRUCK_STATE(truck))->textureOffset.v = (s16)(s32)(city_escape_truck_texture_scroll_distance_scale * (positionDistance));
        }
        positionHistory = TRUCK_STATE(truck);
        TRUCK_DYNAMICS_last(positionHistory) = work->pos;
        if ((s8)(u8)work->mode != 3) {
            work->ang = routeAngles;
            articulationState = TRUCK_STATE(truck);
            TRUCK_DYNAMICS(articulationState)->articulation = rearAngles;
            work->pos = routePosition;
            currentTravel = TRUCK_SUSPENSION(TRUCK_STATE(truck))->suspension;
            if ((currentTravel < 1.0f) || (((s8)(u8)work->smode == 0) && (currentTravel < 60.0f)) || ((u8)work->btimer != 0)) {
                if ((u8)work->btimer != 0) {
                    TRUCK_SPEED(truck) = work->scl.x;
                }
                if (cameraDistance > city_escape_truck_ground_catchup_distance) {
                    if (TRUCK_SPEED(truck) < 0.0f) {
                        TRUCK_SPEED(truck) = 0.0f;
                    }
                    TRUCK_SPEED(truck) += 0.01f;
                    TRUCK_SPEED(truck) *= 1.015f;
                    if ((s8)(u8)sa2GameState.missionAndAttackBytes[4] == 4) {
                        if (TRUCK_SPEED(truck) > 14.0f) {
                            TRUCK_SPEED(truck) = 14.0f;
                        }
                    } else if (TRUCK_SPEED(truck) > 12.0f) {
                        TRUCK_SPEED(truck) = 12.0f;
                    }
                } else if ((s8)(u8)sa2GameState.missionAndAttackBytes[4] == 4) {
                    alternateGroundSpeed = TRUCK_SPEED(truck);
                    if (alternateGroundSpeed >= city_escape_truck_alternate_ground_speed_threshold) {
                        if ((cameraDistance < city_escape_truck_alternate_follow_distance) && (alternateGroundSpeed > (0.43f * work->scl.x))) {
                            {
                                speedDamping = 0.97f;
                                TRUCK_SPEED(truck) = alternateGroundSpeed * speedDamping;
                            }
                        } else {
                            TRUCK_SPEED(truck) = alternateGroundSpeed + (0.015f * (work->scl.x - alternateGroundSpeed));
                        }
                    } else if ((cameraDistance > city_escape_truck_alternate_follow_distance) && ((s16)playerpwp[0]->nocontimer == 0)) {
                        TRUCK_SPEED(truck) = alternateGroundSpeed + (0.025f * (work->scl.x - alternateGroundSpeed));
                    }
                } else {
                    groundSpeed = TRUCK_SPEED(truck);
                    if (groundSpeed >= 0.01f) {
                        if ((cameraDistance < city_escape_truck_speed_control_player_distance) && (groundSpeed > (0.38f * work->scl.x))) {
                            {
                                speedDamping = 0.95f;
                                TRUCK_SPEED(truck) = groundSpeed * speedDamping;
                            }
                        } else {
                            TRUCK_SPEED(truck) = groundSpeed + (0.01f * (work->scl.x - groundSpeed));
                        }
                    } else if ((cameraDistance > city_escape_truck_speed_control_player_distance) && ((s16)playerpwp[0]->nocontimer == 0)) {
                        TRUCK_SPEED(truck) = groundSpeed + (0.02f * (work->scl.x - groundSpeed));
                    }
                }
                if ((s8)(u8)work->smode != 0) {
                    TRUCK_DYNAMICS_VECTOR(TRUCK_STATE(truck), frontVelocity, y) = 1.5f * fabsf(TRUCK_DYNAMICS_VECTOR(TRUCK_STATE(truck), frontVelocity, y));
                    TRUCK_DYNAMICS_VECTOR(TRUCK_STATE(truck), middleVelocity, y) = 1.5f * fabsf(TRUCK_DYNAMICS_VECTOR(TRUCK_STATE(truck), middleVelocity, y));
                }
                lateralError = 0.3f * (desiredLateral - TRUCK_DYNAMICS_lateralFront((steeringState = TRUCK_STATE(truck))));
                steeringStep = lateralError;
                if (lateralError > 0.5f) {
                    steeringStep = 0.5f;
                }
                if (steeringStep < -0.5f) {
                    steeringStep = -0.5f;
                }
                TRUCK_DYNAMICS_VECTOR(steeringState, frontVelocity, x) += 0.01f * (steeringImpulse = -steeringStep);
                TRUCK_DYNAMICS(TRUCK_STATE(truck))->middleVelocity.x += 0.0063f * steeringImpulse;
                frontLateral = &TRUCK_DYNAMICS(TRUCK_STATE(truck))->lateralFront;
                *frontLateral = steeringStep + *frontLateral;
                rearSteering = TRUCK_STATE(truck);
                rearLateral = &TRUCK_DYNAMICS_lateralRear(rearSteering);
                previousRearLateral = *rearLateral;
                *rearLateral = previousRearLateral + (0.01f * (TRUCK_DYNAMICS_lateralFront(rearSteering) - previousRearLateral));
                work->smode = 0;
            } else {
                if ((s8)(u8)sa2GameState.missionAndAttackBytes[4] == 4) {
                    if ((cameraDistance < city_escape_truck_alternate_follow_distance) && (alternateAirSpeed = TRUCK_SPEED(truck), (alternateAirSpeed > (0.38f * work->scl.x)))) {
                        {
                            speedDamping = 0.95f;
                            TRUCK_SPEED(truck) = alternateAirSpeed * speedDamping;
                        }
                    } else if (cameraDistance > city_escape_truck_alternate_airborne_catchup_distance) {
                        TRUCK_SPEED(truck) += 0.01f;
                        TRUCK_SPEED(truck) *= 1.015f;
                        if (TRUCK_SPEED(truck) > 12.0f) {
                            TRUCK_SPEED(truck) = 12.0f;
                        }
                    } else {
                        TRUCK_SPEED(truck) *= city_escape_truck_speed_damping_scale;
                    }
                } else if ((cameraDistance < city_escape_truck_speed_control_player_distance) && (airSpeed = TRUCK_SPEED(truck), (airSpeed > (0.38f * work->scl.x)))) {
                    {
                        speedDamping = 0.95f;
                        TRUCK_SPEED(truck) = airSpeed * speedDamping;
                    }
                } else if (cameraDistance > city_escape_truck_airborne_catchup_distance) {
                    TRUCK_SPEED(truck) += 0.01f;
                    TRUCK_SPEED(truck) *= 1.015f;
                    if (TRUCK_SPEED(truck) > 12.0f) {
                        TRUCK_SPEED(truck) = 12.0f;
                    }
                } else {
                    TRUCK_SPEED(truck) *= city_escape_truck_speed_damping_scale;
                }
                work->smode = 1;
            }
            minimumPitchSpeed = city_escape_truck_pitch_speed_lower_reference;
            pitchRatio = (fabsf(TRUCK_SPEED(truck)) - minimumPitchSpeed) / (city_escape_truck_pitch_speed_upper_reference - minimumPitchSpeed);
            if (pitchRatio < 0.0f) {
                pitchRatio = 0.0f;
            }
            if (pitchRatio > 1.0f) {
                pitchRatio = 1.0f;
            }
            pitch = (s32)(32768.0f * pitchRatio) - 0x4000;
            if (pitch > 0x3FFF) {
                pitch = 0x3FFF;
            }
            if (pitch <= -0x3FFF) {
                pitch = -0x3FFF;
            }
            SE_CallV2_Timer(0xA, work, 1, (s16)city_escape_truck_runtime_records_signed_words_1, 0xA, &work->pos);
            SE_SetVoicePitch(work, -1, pitch);
        } else {
            desiredLateral *= 0.95f;
            settlingRear = TRUCK_STATE(truck);
            rearOffsetBefore = TRUCK_DYNAMICS_lateralRear(settlingRear);
            TRUCK_DYNAMICS_lateralRear(settlingRear) = rearOffsetBefore + (0.08f * (desiredLateral - rearOffsetBefore));
            settlingFront = TRUCK_STATE(truck);
            frontOffsetBefore = TRUCK_DYNAMICS_lateralFront(settlingFront);
            TRUCK_DYNAMICS_lateralFront(settlingFront) = frontOffsetBefore + (0.5f * (desiredLateral - frontOffsetBefore));
        }
        angleTimer = work->btimer;
        if (angleTimer != 0) {
            work->btimer = angleTimer - 1;
        }
        if ((routeEnded != 0) && ((s8)(u8)work->mode != 3)) {
            if (TRUCK_SPEED(truck) > 5.0f) {
                TRUCK_SPEED(truck) = 5.0f;
            }
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            for (debrisIndex = 0; debrisIndex < 18; ++debrisIndex) {
                Angle debrisHeading = debrisIndex * 0x71C;
                crashRadius = (3.0517578e-05f) * (f32)rand();
                crashVelocity.x = ((3.0517578e-05f) * (f32)rand() > 0.5f) ? 0.5f : -0.5f;
                crashVelocity.y = -0.1f;
                crashVelocity.z = city_escape_truck_crash_particle_forward_velocity_offset + (TRUCK_SPEED(truck) + (city_escape_truck_crash_particle_forward_speed_variation * ((3.0517578e-05f) * (f32)rand())));
                crashPosition.x = crashRadius * (city_escape_truck_crash_particle_radius_scale * njCos(debrisHeading));
                crashPosition.y = crashRadius * (0.38f * (city_escape_truck_crash_particle_radius_scale * njSin(debrisHeading)));
                crashPosition.z = 10.0f;
                njCalcVector(NULL, &crashVelocity, &crashVelocity);
                njCalcPoint(NULL, &crashPosition, &crashPosition);
                SpawnFadingPhaseParticle(&crashPosition, &crashVelocity, city_escape_truck_crash_particle_base_scale + (city_escape_truck_crash_particle_scale_variation * ((3.0517578e-05f) * (f32)rand())));
            }
            njPopMatrixEx();
            work->mode = 3;
            TRUCK_DYNAMICS(TRUCK_STATE(truck))->bounceOffset = 0.0f;
            TRUCK_SPEED(truck) = -fabsf(TRUCK_SPEED(truck));
            SE_Call(0xD, 0, 0, 0);
            CameraShakeImpulseCreate(&work->pos, (650.0f), 10.0f);
            SetPlayerRumble(0, 2, 0x19, 1);
            if (truck->ctp != NULL) {
                FreeTask(truck->ctp);
            }
            crashChild = CreateObjectCollisionChildTask(truck, NULL, NULL, &city_escape_truck_runtime_records_collision_shapes_2, 1, 0);
            if (crashChild != NULL) {
                crashChild->twp->pos = work->pos;
                crashChild->twp->ang.y = work->ang.y;
                crashChild->twp->ang.x = 0;
                crashChild->twp->ang.z = 0;
            }
        }
        if ((s8)(u8)work->mode != 3) {
            if (TRUCK_DYNAMICS(TRUCK_STATE(truck))->phase < 0.5f) {
                if (((3.0517578e-05f) * (f32)rand()) < 0.7f) {
                    f32 *smokeComponents;
                    f32 smokeVerticalSpeed;
                    smokePosition = city_escape_truck_runtime_records_vectors_2;
                    if ((u32)(sa2GameState.stageFrameCount & 1) != 0) {
                        smokePosition.x = -smokePosition.x;
                    }
                    smokeState = TRUCK_STATE(truck);
                    smokeVelocity.point = TRUCK_HEAD(smokeState)->velocity;
                    smokeComponents = smokeVelocity.component;

                    smokeVerticalSpeed = *++smokeComponents;
                    smokeVerticalSpeed = smokeVelocity.point.y;
                    smokeVelocity.point.y = TruckParticleVerticalSpeed(smokeVerticalSpeed, 3.3f);
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslate(NULL, work->pos.x, city_escape_truck_render_height_offset + (work->pos.y + TRUCK_SUSPENSION(TRUCK_STATE(truck))->suspension), work->pos.z);
                    njRotateZXY(NULL, work->ang.x, work->ang.y, work->ang.z);
                    njCalcPoint(NULL, (Vec3 *)&smokePosition, (Vec3 *)&smokePosition);
                    njPopMatrixEx();
                    SnowParticleCreate((Vec3 *)&smokePosition, &smokeVelocity.point, 1.2f + ((3.0517578e-05f) * (f32)rand()));
                } else {
                    if (TRUCK_SUSPENSION(TRUCK_STATE(truck))->suspension <= (1.5f + city_escape_truck_render_height_offset)) {
                        Vec3 *sparkComponents;
                        f32 *sparkRise;
                        f32 sparkVerticalSpeed;
                        sparkPosition = city_escape_truck_runtime_records_vectors_3;
                        sparkState = TRUCK_STATE(truck);
                        sparkVelocity = TRUCK_HEAD(sparkState)->velocity;
                        sparkRise = &(sparkComponents = &sparkVelocity)->y;
                        sparkVerticalSpeed = *sparkRise;
                        if ((u32)(sa2GameState.stageFrameCount & 1) != 0) {
                            sparkVelocity.x = sparkVelocity.x - 0.8f;
                            sparkPosition.x = -sparkPosition.x;
                        } else {
                            sparkVelocity.x += 0.8f;
                        }
                        sparkVerticalSpeed = sparkVelocity.y;
                        sparkVelocity.y = TruckParticleVerticalSpeed(sparkVerticalSpeed, 0.3f);
                        njPushMatrixEx();
                        njUnitMatrix(NULL);
                        njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
                        njRotateZXY(NULL, work->ang.x, work->ang.y, work->ang.z);
                        njCalcPoint(NULL, (Vec3 *)&sparkPosition, (Vec3 *)&sparkPosition);
                        njPopMatrixEx();
                        SpawnRandomPhaseParticle((Vec3 *)&sparkPosition, (Vec3 *)&sparkVelocity, 5.0f + (3.0f * ((3.0517578e-05f) * (f32)rand())));
                    }
                }
            }
            if (truck->ctp != NULL) {
                Work *childWork = truck->ctp->twp;
                if ((s8)(u8)work->smode != 0) {
                    u8 *damage = (u8 *)&childWork->cwp->info[0].damage;
                    *damage = (u8)(*damage & ~3UL);
                    damage = (u8 *)&childWork->cwp->info[1].damage;
                    *damage = (u8)(*damage & ~3UL);
                } else {
                    u8 *damage = (u8 *)&childWork->cwp->info[0].damage;
                    *damage = (*damage & ~3u) | 3u;
                    damage = (u8 *)&childWork->cwp->info[1].damage;
                    *damage = (*damage & ~3u) | 3u;
                }
                childWork->cwp->info->angy = work->ang.y;
                childWork->cwp->info[1].angy = (s32)work->ang.y;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &city_escape_truck_runtime_records_collision_shapes_1->center, &collisionCenter);
                frontCollision = childWork->cwp->info;
                frontCollision->center = collisionCenter;
                njCalcPoint(NULL, &city_escape_truck_runtime_records_collision_shapes_1[1].center, &collisionCenter);
                rearCollision = childWork->cwp->info;
                rearCollision[1].center = collisionCenter;
                njPopMatrixEx();
                CCL_CalcRange(truck->ctp);
            }
        }
        TruckUpdateCollisionMatrices(truck);
    }
}

void TruckApproachAnglesSlow(Angle3 *angle, Angle3 *base)
{
    s16 delta;
    delta = (s16)((u32)angle->x - (u32)base->x);
    delta = (s16)(delta / 20);
    if (delta > 91) delta = 91;
    if (delta < -91) delta = -91;
    angle->x = (Angle)((u32)base->x + (u32)(s32)delta);
    delta = (s16)((u32)angle->y - (u32)base->y);
    delta = (s16)(delta / 8);
    if (delta > 236) delta = 236;
    if (delta < -236) delta = -236;
    angle->y = (Angle)((u32)base->y + (u32)(s32)delta);
    delta = (s16)((u32)angle->z - (u32)base->z);
    delta = (s16)(delta / 10);
    if (delta > 91) delta = 91;
    if (delta < -91) delta = -91;
    angle->z = (Angle)((u32)base->z + (u32)(s32)delta);
}

void TruckApproachAngles(Angle3 *angle, Angle3 *base)
{
    s16 delta;
    delta = (s16)((u32)angle->x - (u32)base->x);
    delta = (s16)(delta / 3);
    if (delta > 1456) delta = 1456;
    if (delta < -1456) delta = -1456;
    angle->x = (Angle)((u32)base->x + (u32)(s32)delta);
    delta = (s16)((u32)angle->y - (u32)base->y);
    delta = (s16)(delta / 3);
    if (delta > 1456) delta = 1456;
    if (delta < -1456) delta = -1456;
    angle->y = (Angle)((u32)base->y + (u32)(s32)delta);
    delta = (s16)((u32)angle->z - (u32)base->z);
    delta = (s16)(delta / 8);
    if (delta > 364) delta = 364;
    if (delta < -364) delta = -364;
    angle->z = (Angle)((u32)base->z + (u32)(s32)delta);
}


void ObjectCeTruckDest(task *tp)
{
    s32 i;
    for (i = 0; i < 6; ++i)
        AL_TrailFree(&city_escape_truck_runtime_records_truck_ribbon_config_records.style, TRUCK_FRAGMENT_AT(TRUCK_STATE(tp), i));
    FreeStageShadowCapture(TRUCK_CAPTURE(tp));
    SetCityEscapeTruckTask(0);
    syFree(tp->mwp);
    tp->mwp = 0;
    tp->fwp = 0;
    tp->awp = 0;
}

void ObjectCeTruck(task *tp)
{
    taskwk *twp = tp->twp;
    task *child;
    s32 i;
    Angle3 childAngles;
    if (CheckRangeOut(tp)) return;
    if (!EitherPlayerWithinSphere(&twp->pos, twp->scl.y)) return;
    tp->mwp = syCalloc(1, TRUCK_WORK_SIZE);
    if (!tp->mwp) return;
    tp->disp = ObjectCeTruckDisp;
    tp->disp_shad = ObjectCeTruckDispShadow;
    tp->disp_dely = ObjectCeTruckDispDely;
    tp->exec = ObjectCeTruckExec;
    tp->dest = ObjectCeTruckDest;
    InitStageShadowCapture(TRUCK_CAPTURE(tp), 64);
    TRUCK_POSE_route(TRUCK_STATE(tp)) = city_escape_truck_runtime_records_pointer_table[0];
    TruckGetRouteCenter(TRUCK_POSE_route(TRUCK_STATE(tp)), &TRUCK_POSE_offset(TRUCK_STATE(tp)));
    TRUCK_POSE_anchor(TRUCK_STATE(tp)) = TRUCK_POSE_offset(TRUCK_STATE(tp));
    TRUCK_POSE(TRUCK_STATE(tp))->yaw = 0;
    TRUCK_HEAD(TRUCK_STATE(tp))->segment = 1;
    TRUCK_HEAD(TRUCK_STATE(tp))->fraction = 0.0f;
    TruckInitRoutePose(tp);
    tp->awp_value = 1.2f * twp->scl.x;
    child = CreateObjectCollisionChildTask(tp, 0, 0, TRUCK_COLLISION(&city_escape_truck_runtime_records_truck_collision_entry_records)->collision,
                                       TRUCK_COLLISION(&city_escape_truck_runtime_records_truck_collision_entry_records)->count, 0);
    if (child) {
        child->twp->pos = twp->pos;
        childAngles.y = twp->ang.y;
        childAngles.x = 0;
        childAngles.z = 0;
        child->twp->ang.y = childAngles.y;
        child->twp->ang.x = childAngles.x;
        child->twp->ang.z = childAngles.z;
    }
    SetCityEscapeTruckTask(tp);
    for (i = 0; i < 6; ++i)
        TRUCK_FRAGMENT_AT(TRUCK_STATE(tp), i) = AL_TrailReservePoints(&city_escape_truck_runtime_records_truck_ribbon_config_records.style, 15);
    TruckUpdateCollisionMatrices(tp);
    TRUCK_MATRIX_SLOT(tp)->matrix = &TRUCK_MATRICES(TRUCK_STATE(tp))->matrix;
}
/** Keeps the paired local-to-world and world-to-local transforms used by the truck collision. */
void TruckUpdateCollisionMatrices(task *t)
{
    taskwk *w = t->twp;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateX(0, w->ang.x);
    njTranslateEx(&city_escape_truck_runtime_records_collision_shapes_3.center);
    njGetMatrix(&TRUCK_MATRICES(TRUCK_STATE(t))->matrix);
    njInvertMatrix(0);
    njGetMatrix(&TRUCK_MATRICES(TRUCK_STATE(t))->inverse);
    njPopMatrixEx();
}

void TruckInitRoutePose(task *t)
{
    taskwk *w = t->twp;
    TruckState *s = (TruckState *)t->mwp;
    Angle3 angle;
    Angle3 other;
    NJS_POINT3 point;

    TruckCalculateRoutePose(TRUCK_DYNAMICS_lateralFront(s), TRUCK_DYNAMICS_lateralRear(s), TRUCK_POSE_route(s), &TRUCK_HEAD_segment(s), &TRUCK_HEAD_fraction(s), 0.0f, &point, &angle, &other, 0);

    angle.y = TRUCK_WORD_ADD(angle.y, TRUCK_POSE_yaw(TRUCK_STATE(t)));
    w->ang = angle;
    other.y = TRUCK_WORD_ADD(other.y, TRUCK_POSE_yaw(TRUCK_STATE(t)));
    other.x = TRUCK_WORD_SUB(other.x, w->ang.x);
    other.y = TRUCK_WORD_SUB(other.y, w->ang.y);
    other.z = TRUCK_WORD_SUB(other.z, w->ang.z);

    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateV(0, &TRUCK_POSE_anchor(TRUCK_STATE(t)));
    njRotateY(0, TRUCK_POSE_yaw(TRUCK_STATE(t)));

    njTranslate(0, -TRUCK_POSE_VECTOR(TRUCK_STATE(t), offset, x), -TRUCK_POSE_VECTOR(TRUCK_STATE(t), offset, y), -TRUCK_POSE_VECTOR(TRUCK_STATE(t), offset, z));
    njCalcPoint(0, &point, &w->pos);
    njPopMatrixEx();
    TRUCK_DYNAMICS_last(TRUCK_STATE(t)) = w->pos;
    w->btimer = 10;
}

s32 TruckCalculateRoutePose(f32 lateralOffset, f32 rearOffset, const void *route,
               s32 *segment, f32 *fraction, f32 advance,
               Point3 *position, Angle3 *angles, Angle3 *secondaryAngles,
               Point3 *lateralDirection)
{
    Point3 frontChord;
    Point3 rearChord;
    Point3 frontDifference;
    Point3 lateral;
    Point3 rearLateral;
    Point3 rearDifference;
    f32 frontFraction;
    f32 middleFraction;
    f32 rearFraction;
    s32 frontSegment;
    s32 middleSegment;
    s32 rearSegment;
    Point3 frontPoint;
    Point3 middlePoint;
    Point3 rearPoint;
    Point3 advancedPoint;
    s32 result;
    f32 rearScale;
    RouteAssetPrefix *sampleAsset;

    result = TruckAdvanceRoute(route, segment, fraction, advance, &advancedPoint);
    frontFraction = middleFraction = rearFraction = *fraction;
    frontSegment = middleSegment = rearSegment = *segment;
    sampleAsset = &city_escape_truck_models_geometry_object_3;
    TruckAdvanceRoute(route, &frontSegment, &frontFraction,
                1.2f * sampleAsset->pos.z, &frontPoint);
    sampleAsset = &city_escape_truck_models_geometry_object_5;
    TruckAdvanceRoute(route, &middleSegment, &middleFraction,
                1.2f * sampleAsset->pos.z, &middlePoint);
    if (secondaryAngles != 0) {
        sampleAsset = &city_escape_truck_models_geometry_object_6;
        TruckAdvanceRoute(route, &rearSegment, &rearFraction,
                    1.2f * sampleAsset->pos.z -
                        90.0f, &rearPoint);
    }
    ROUTE_SUBTRACT_COMPONENTS(frontChord, frontPoint, middlePoint,
                              frontDifference.x, frontDifference.y, frontDifference.z);
    ROUTE_SUBTRACT_COMPONENTS(rearChord, middlePoint, rearPoint,
                              rearDifference.x, rearDifference.y, rearDifference.z);
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, 0x4000);
    njCalcVector(0, &frontChord, &lateral);
    njCalcVector(0, &rearChord, &rearLateral);
    njPopMatrixEx();
    lateral.y = 0.0f;
    rearLateral.y = 0.0f;
    if (lateralDirection != 0)
        *lateralDirection = lateral;
    lateralOffset /= njScalor(&lateral);
    rearScale = rearOffset / njScalor(&rearLateral);
    ROUTE_SCALE(lateral, lateralOffset);
    ROUTE_SCALE(rearLateral, rearScale);
    angles->x = (s32)((32768.0 / NJD_PI) * atan2f(-frontChord.y,
                   sqrtf(frontChord.z * frontChord.z +
                                                               frontChord.x * frontChord.x)));
    angles->y = (s32)((32768.0 / NJD_PI) * atan2f(frontChord.x, frontChord.z));
    angles->z = 0;
    ROUTE_SCALE(frontChord, 0.5f);
    ROUTE_ADD(*position, frontChord, middlePoint);
    ROUTE_ACCUMULATE(*position, lateral);
    if (secondaryAngles != 0) {
        ROUTE_ACCUMULATE(middlePoint, lateral);
        ROUTE_ACCUMULATE(rearPoint, rearLateral);
        ROUTE_SUBTRACT(rearChord, middlePoint, rearPoint);
        secondaryAngles->x = (s32)((32768.0 / NJD_PI) * atan2f(-rearChord.y,
                          sqrtf(rearChord.z * rearChord.z +
                                                                  rearChord.x * rearChord.x)));
        secondaryAngles->y = (s32)((32768.0 / NJD_PI) * atan2f(rearChord.x, rearChord.z));
        secondaryAngles->z = 0;
    }
    njPopMatrixEx();
    return result;
}

void TruckGetRouteCenter(const Route *route, Point3 *center)
{
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;
    Point3 *point;
    s32 index;
    s32 count;
    f32 x;
    f32 y;
    f32 z;
    index = 0;
    point = ROUTE_POINTS(route)->points;
    count = ROUTE_HEADER(route)->count;
    for (; index < count; point++, index++) {
        if (index == 0) {
            maxX = minX = point->x;
            maxY = minY = point->y;
            maxZ = minZ = point->z;
        } else {
            x = point->x;
            y = point->y;
            z = point->z;
            if (maxX < x) maxX = x;
            if (maxY < y) maxY = y;
            if (maxZ < z) maxZ = z;
            if (minX > x) minX = x;
            if (minY > y) minY = y;
            if (minZ > z) minZ = z;
        }
    }
    center->x = 0.5f * (maxX + minX);
    center->y = 0.5f * (maxY + minY);
    center->z = 0.5f * (maxZ + minZ);
}

s32 TruckAdvanceRoute(const Route *route, s32 *segment, f32 *fraction,
                f32 advance, Point3 *position)
{
    Point3 firstPoint;
    Point3 secondPoint;
    Point3 weightedFirst;
    Point3 weightedSecond;
    s32 count;
    Point3 *points;
    int extrapolated = 0;
    if (ROUTE_HEADER(route)->mode == 0) {
        count = ROUTE_HEADER(route)->count;
        points = ROUTE_POINTS(route)->points;
        if (advance > 0.0f) {
            s32 firstIndex = *segment;
            s32 secondIndex = (s32)((u32)firstIndex + 1u);
            f32 currentFraction = *fraction;
            for (;;) {
                f32 remaining;
                f32 length;
                f32 leftWeight;
                if (TruckGetRoutePoint(points, count, firstIndex, &firstPoint) != 0)
                    extrapolated = 1;
                if (TruckGetRoutePoint(points, count, secondIndex, &secondPoint) != 0)
                    extrapolated = 1;
                length = njDistanceP2P(&firstPoint, &secondPoint);
                remaining = length - length * currentFraction;
                if (remaining < 0.0f)
                    remaining = 0.0f;
                if (advance > remaining) {
                    advance -= remaining;
                } else {
                    remaining -= advance;
                    leftWeight = remaining / length;
                    remaining = 1.0f - leftWeight;
                    if (remaining < 0.0f) {
                        remaining = 0.0f;
                        leftWeight = 1.0f;
                    }
                    *segment = firstIndex;
                    *fraction = remaining;
                    weightedFirst.x = firstPoint.x * leftWeight;
                    weightedSecond.x = secondPoint.x * remaining;
                    position->x = weightedFirst.x + weightedSecond.x;
                    weightedFirst.y = firstPoint.y * leftWeight;
                    weightedSecond.y = secondPoint.y * remaining;
                    position->y = weightedFirst.y + weightedSecond.y;
                    weightedFirst.z = firstPoint.z * leftWeight;
                    weightedSecond.z = secondPoint.z * remaining;
                    position->z = weightedFirst.z + weightedSecond.z;
                    return extrapolated;
                }
                currentFraction = 0.0f;
                firstIndex = (s32)((u32)firstIndex + 1u);
                secondIndex = (s32)((u32)secondIndex + 1u);
            }
        } else {
            s32 firstIndex = *segment;
            s32 secondIndex = (s32)((u32)firstIndex + 1u);
            f32 currentFraction = *fraction;
            for (;;) {
                f32 length;
                f32 remaining;
                f32 rightWeight;
                if (TruckGetRoutePoint(points, count, firstIndex, &firstPoint) != 0)
                    extrapolated = 1;
                if (TruckGetRoutePoint(points, count, secondIndex, &secondPoint) != 0)
                    extrapolated = 1;
                length = njDistanceP2P(&firstPoint, &secondPoint);
                remaining = length * currentFraction;
                if (length - remaining < 0.0f)
                    remaining = length;
                if (-advance > remaining) {
                    advance += remaining;
                } else {
                    remaining += advance;
                    rightWeight = remaining / length;
                    remaining = 1.0f - rightWeight;
                    if (remaining < 0.0f) {
                        rightWeight = 1.0f;
                        remaining = 0.0f;
                    }
                    *segment = firstIndex;
                    *fraction = rightWeight;
                    weightedFirst.x = firstPoint.x * remaining;
                    weightedSecond.x = secondPoint.x * rightWeight;
                    position->x = weightedFirst.x + weightedSecond.x;
                    weightedFirst.y = firstPoint.y * remaining;
                    weightedSecond.y = secondPoint.y * rightWeight;
                    position->y = weightedFirst.y + weightedSecond.y;
                    weightedFirst.z = firstPoint.z * remaining;
                    weightedSecond.z = secondPoint.z * rightWeight;
                    position->z = weightedFirst.z + weightedSecond.z;
                    return extrapolated;
                }
                currentFraction = 1.0f;
                firstIndex = (s32)((u32)firstIndex - 1u);
                secondIndex = (s32)((u32)secondIndex - 1u);
            }
        }
    }
    return 0;
}

s32 TruckGetRoutePoint(NJS_POINT3 *points, s32 count, s32 index, NJS_POINT3 *position)
{
    if (index >= count) {
        NJS_VECTOR direction;
        f32 scale;
        ROUTE_SUBTRACT(direction, points[count - 1], points[count - 3]);
        scale = (100.0f * (f32)(s32)((u32)index - (u32)count + 1u)) / njScalor(&direction);
        ROUTE_SCALE(direction, scale);
        ROUTE_ADD(*position, direction, points[count - 1]);
        return 1;
    }
    if (index < 0) {
        NJS_VECTOR direction;
        f32 scale;
        ROUTE_SUBTRACT(direction, points[0], points[2]);
        scale = (100.0f * (f32)(s32)(0u - (u32)index)) / njScalor(&direction);
        ROUTE_SCALE(direction, scale);
        ROUTE_ADD(*position, direction, points[0]);
        return 1;
    }
    *position = points[index];
    return 0;
}

f32 TruckSumHarmonics(Harmonic *harmonics, s32 count, u32 phase)
{
    f32 value = 0.0f;
    u32 lowPhase = (u16)phase;
    while (count-- != 0) {
        value += harmonics->amplitude * njSin((Angle)((u32)harmonics->frequency * lowPhase));
        ++harmonics;
    }
    return value;
}

const f32 city_escape_object_ce_truck_exec_float_two =
ASSET_city_escape_object_ce_truck_exec_float_two
;
