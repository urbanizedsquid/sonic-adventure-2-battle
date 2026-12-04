#include "src/STAGE/stg52_downtown_race/assets/city_scenery_route.inc"

/** Downtown Race's GUN truck chase, including its route, cabin and trailer motion, and moving collision. */
#include "assets/stg52D/o_truck_disp_shadow.inc"
#include <include/STAGE/stg52_downtown_race/truck_runtime_private.h>

f32 ShortCity2pSceneFloatValue_02 =
ASSET_ShortCity2pSceneFloatValue_02
;
f32 ShortCity2pSceneFloatValue_03 =
ASSET_ShortCity2pSceneFloatValue_03
;
s32 ShortCity2pSceneSignedWordValue_01 =
ASSET_ShortCity2pSceneSignedWordValue_01
;
s32 ShortCity2pSceneSignedWordValue_02 =
ASSET_ShortCity2pSceneSignedWordValue_02
;
s32 ShortCity2pSceneSignedWordValue_03 =
ASSET_ShortCity2pSceneSignedWordValue_03
;
f32 ShortCity2pSceneFloatValue_04 =
ASSET_ShortCity2pSceneFloatValue_04
;
f32 ShortCity2pSceneFloatValue_05 =
ASSET_ShortCity2pSceneFloatValue_05
;
f32 ShortCity2pSceneFloatValue_06 =
ASSET_ShortCity2pSceneFloatValue_06
;
f32 ShortCity2pSceneFloatValue_07 =
ASSET_ShortCity2pSceneFloatValue_07
;
f32 ShortCity2pSceneFloatValue_08 =
ASSET_ShortCity2pSceneFloatValue_08
;
f32 ShortCity2pSceneFloatValue_09 =
ASSET_ShortCity2pSceneFloatValue_09
;
f32 ShortCity2pSceneFloatValue_10 =
ASSET_ShortCity2pSceneFloatValue_10
;
f32 ShortCity2pSceneFloatValue_11 =
ASSET_ShortCity2pSceneFloatValue_11
;
f32 ShortCity2pSceneFloatValue_12 =
ASSET_ShortCity2pSceneFloatValue_12
;
f32 ShortCity2pSceneFloatValue_13 =
ASSET_ShortCity2pSceneFloatValue_13
;
f32 ShortCity2pSceneFloatValue_14 =
ASSET_ShortCity2pSceneFloatValue_14
;
f32 ShortCity2pSceneFloatValue_15 =
ASSET_ShortCity2pSceneFloatValue_15
;
f32 ShortCity2pSceneFloatValue_16 =
ASSET_ShortCity2pSceneFloatValue_16
;
f32 ShortCity2pSceneFloatValue_17 =
ASSET_ShortCity2pSceneFloatValue_17
;
f32 ShortCity2pSceneFloatValue_18 =
ASSET_ShortCity2pSceneFloatValue_18
;
f32 ShortCity2pSceneFloatValue_19 =
ASSET_ShortCity2pSceneFloatValue_19
;
f32 ShortCity2pSceneFloatValue_20 =
ASSET_ShortCity2pSceneFloatValue_20
;
f32 ShortCity2pSceneFloatValue_21 =
ASSET_ShortCity2pSceneFloatValue_21
;
f32 ShortCity2pSceneFloatValue_22 =
ASSET_ShortCity2pSceneFloatValue_22
;
f32 ShortCity2pSceneFloatValue_23 =
ASSET_ShortCity2pSceneFloatValue_23
;
f32 ShortCity2pSceneFloatValue_24 =
ASSET_ShortCity2pSceneFloatValue_24
;

CCL_INFO ShortCity2pSceneCollisionShapes_01[2] = {
ASSET_ShortCity2pSceneCollisionShapes_01
};
CCL_INFO ShortCity2pSceneCollisionShapes_02 = {
ASSET_ShortCity2pSceneCollisionShapes_02
};

CCL_INFO ShortCity2pSceneCollisionShapes_03 = {
ASSET_ShortCity2pSceneCollisionShapes_03
};

extern Route short_city_2p_city_scenery_route_path;
extern Route short_city_2p_car_crash_geometry_car_route_header_02;

TruckCollisionEntry ShortCity2pSceneTruckCollisionEntry = {
    {1.2f, ShortCity2pSceneCollisionShapes_01, 2},
    {70.0f, 200.0f, 60.0f},
    {10.0f, 8.0f, 20.0f},
};

NJS_VECTOR ShortCity2pSceneVectors_01 = {
ASSET_ShortCity2pSceneVectors_01
};

Route *stg52_object_ce_truck_pointer_table[2] = {&short_city_2p_city_scenery_route_path, &short_city_2p_car_crash_geometry_car_route_header_02};

Harmonic ShortCity2pSceneHarmonicValues_01[3] = {
ASSET_ShortCity2pSceneHarmonicValues_01
};
Harmonic ShortCity2pSceneHarmonicValues_02[3] = {
ASSET_ShortCity2pSceneHarmonicValues_02
};
Harmonic ShortCity2pSceneHarmonicValues_03[3] = {
ASSET_ShortCity2pSceneHarmonicValues_03
};

NJS_VECTOR ShortCity2pSceneVectors_02 = {
ASSET_ShortCity2pSceneVectors_02
};
NJS_VECTOR ShortCity2pSceneVectors_03 = {
ASSET_ShortCity2pSceneVectors_03
};

f32 ShortCity2pSceneFloatValue_25 =
ASSET_ShortCity2pSceneFloatValue_25
;
NJS_POINT3 ShortCity2pScenePositions[6] = {
ASSET_ShortCity2pScenePositions
};

extern const f32 ShortCity2pSceneFloatConstant_01;

void ObjectTruckDispShadow(task *tp)
{
    NJS_POINT3 capturePosition;
    CaptureState *capture;
    f32 captureExtent;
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
    rawHeight = TRUCK_SUSPENSION_suspension(((TruckState *)tp->mwp)) + ShortCity2pSceneFloatValue_13;
    rawFade = rawHeight / (100.0f);
    fade = rawFade;
    if (rawFade > (1.0f)) {
        fade = (1.0f);
    }
    if (fade < (0.0f)) {
        fade = (0.0f);
    }
    capturePosition = twp->pos;
    capturePosition.y = capturePosition.y + (TRUCK_DYNAMICS_vertical(((TruckState *)tp->mwp)) + (rawHeight + ShortCity2pSceneFloatValue_14));
    capture = TRUCK_CAPTURE(tp);
    captureExtent = 7.0f;
    BeginStageObjectShadowCapture(capture, &capturePosition, 0, 0, captureExtent, fade);
    njPushMatrixEx();
    njTranslate(NULL, twp->pos.x, TRUCK_DYNAMICS_vertical(((TruckState *)tp->mwp)) + (ShortCity2pSceneFloatValue_14 + (twp->pos.y + rawHeight)), twp->pos.z);
    njRotateEx(&twp->ang, 1);
    njPushMatrixEx();
    njTranslateV(NULL, &short_city_2p_truck_models_object_08.model->center);
    cabWork = ((TruckState *)tp->mwp);
    njRotateZXY(NULL, TRUCK_POSE_ANGLE(cabWork, cabinAngles, x), TRUCK_POSE_ANGLE(cabWork, cabinAngles, y), TRUCK_POSE_ANGLE(cabWork, cabinAngles, z));
    njTranslate(NULL, -short_city_2p_truck_models_object_08.model->center.x, -short_city_2p_truck_models_object_08.model->center.y, -short_city_2p_truck_models_object_08.model->center.z);
    njSetTexture(&short_city_2p_truck_textures_texture_list);
    gjDrawModel(short_city_2p_truck_models_object_08.model);
    njPopMatrixEx();
    njPushMatrixEx();
    dynamicOffset = ((TruckState *)tp->mwp);
    njTranslate(NULL, TRUCK_DYNAMICS_VECTOR(dynamicOffset, frontOffset, x), TRUCK_DYNAMICS_VECTOR(dynamicOffset, frontOffset, y), (0.0f));
    njTranslateV(NULL, &short_city_2p_truck_models_object_03.pos);
    njTranslateV(NULL, &short_city_2p_truck_models_object_03.model->center);
    shadowWork = ((TruckState *)tp->mwp);
    njRotateZXY(NULL, TRUCK_POSE_ANGLE(shadowWork, frontAngles, x), TRUCK_POSE_ANGLE(shadowWork, frontAngles, y), TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(shadowWork, frontAngles, z), (s32)((182.044449f) * TRUCK_DYNAMICS_VECTOR(shadowWork, frontOffset, z))));
    njTranslate(NULL, -short_city_2p_truck_models_object_03.model->center.x, -short_city_2p_truck_models_object_03.model->center.y, -short_city_2p_truck_models_object_03.model->center.z);
    gjDrawModel(short_city_2p_truck_models_object_03.model);
    njPopMatrix(1U);
    njPushMatrixEx();
    njTranslateV(NULL, &short_city_2p_truck_models_object_06.pos);
    jointWork = ((TruckState *)tp->mwp);
    njRotateZXY(NULL, TRUCK_DYNAMICS_ANGLE(jointWork, articulation, x), TRUCK_DYNAMICS_ANGLE(jointWork, articulation, y), TRUCK_DYNAMICS_ANGLE(jointWork, articulation, z));
    njTranslateV(NULL, &short_city_2p_truck_models_object_06.model->center);
    rearWork = ((TruckState *)tp->mwp);
    njRotateZXY(NULL, TRUCK_POSE_ANGLE(rearWork, rearAngles, x), TRUCK_POSE_ANGLE(rearWork, rearAngles, y), TRUCK_POSE_ANGLE(rearWork, rearAngles, z));
    njTranslate(NULL, -short_city_2p_truck_models_object_06.model->center.x, -short_city_2p_truck_models_object_06.model->center.y, -short_city_2p_truck_models_object_06.model->center.z);
    gjDrawModel(short_city_2p_truck_models_object_06.model);
    njPopMatrix(1U);
    height = rawHeight;
    if (rawHeight > ShortCity2pSceneFloatValue_13) {
        height = ShortCity2pSceneFloatValue_13;
    }
    njTranslate(NULL, (0.0f), -height, (0.0f));
    njPushMatrixEx();
    njTranslateV(NULL, &short_city_2p_truck_models_object_02.pos);
    njRotateX(NULL, (s32)twp->wtimer);
    njRotateY(NULL, short_city_2p_truck_models_object_02.ang[1]);
    gjDrawModel(short_city_2p_truck_models_object_02.model);
    njPopMatrix(1U);
    njPushMatrixEx();
    njTranslateV(NULL, &short_city_2p_truck_models_object_01.pos);
    njRotateX(NULL, (s32)twp->wtimer);
    njRotateY(NULL, short_city_2p_truck_models_object_01.ang[1]);
    gjDrawModel(short_city_2p_truck_models_object_01.model);
    njPopMatrix(1U);
    njPushMatrixEx();
    firstPartWork = ((TruckState *)tp->mwp);
    njRotateZXY(NULL, TRUCK_DYNAMICS_ANGLE(firstPartWork, articulation, x), TRUCK_DYNAMICS_ANGLE(firstPartWork, articulation, y), TRUCK_DYNAMICS_ANGLE(firstPartWork, articulation, z));
    njTranslateV(NULL, &short_city_2p_truck_models_object_07.pos);
    njRotateX(NULL, (s32)twp->wtimer);
    njRotateY(NULL, short_city_2p_truck_models_object_07.ang[1]);
    gjDrawModel(short_city_2p_truck_models_object_07.model);
    njPopMatrix(1U);
    njPushMatrixEx();
    secondPartWork = ((TruckState *)tp->mwp);
    njRotateZXY(NULL, TRUCK_DYNAMICS_ANGLE(secondPartWork, articulation, x), TRUCK_DYNAMICS_ANGLE(secondPartWork, articulation, y), TRUCK_DYNAMICS_ANGLE(secondPartWork, articulation, z));
    njTranslateV(NULL, &short_city_2p_truck_models_object_04.pos);
    njRotateX(NULL, (s32)twp->wtimer);
    njRotateY(NULL, short_city_2p_truck_models_object_04.ang[1]);
    gjDrawModel(short_city_2p_truck_models_object_04.model);
    njPopMatrix(1U);
    njPopMatrixEx();
    AL_EndShadowCapture((TRUCK_CAPTURE(tp)));
    AL_DrawCapturedShadow(2, &twp->pos, 250.0f, (TRUCK_CAPTURE(tp)));
}

void ObjectTruckDispDely(task *tp)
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
    height = TRUCK_SUSPENSION(TRUCK(tp))->suspension + ShortCity2pSceneFloatValue_13;
    njTranslate(NULL, work->pos.x, TRUCK_DYNAMICS(TRUCK(tp))->vertical +
        (ShortCity2pSceneFloatValue_14 + (work->pos.y + height)), work->pos.z);
    njRotateEx(&work->ang, 1);

    njPushMatrixEx();
    njTranslateV(NULL, &short_city_2p_truck_models_object_08.model->center);
    njRotateZXY(NULL,
                TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, x),
                TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, y),
                TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, z));
    njTranslate(NULL, -short_city_2p_truck_models_object_08.model->center.x,
                -short_city_2p_truck_models_object_08.model->center.y - 0.1f,
                0.1f - short_city_2p_truck_models_object_08.model->center.z);

    njSetTexture(&short_city_2p_truck_models_texture_list_03);
    njPushMatrixEx();
    object = &short_city_2p_truck_models_object_18;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    // DEV: The four truck draws load signed U and V directly from the truck allocation.
    late_DrawModelWithUVOffset(object->model,
                TRUCK_TEXTURE_OFFSET(TRUCK(tp), u), TRUCK_TEXTURE_OFFSET(TRUCK(tp), v));
    njPopMatrixEx();

    njSetTexture(&short_city_2p_truck_models_texture_list_04);
    njPushMatrixEx();
    object = &short_city_2p_truck_models_object_19;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    late_DrawModelWithUVOffset(object->model,
                TRUCK_TEXTURE_OFFSET(TRUCK(tp), u), TRUCK_TEXTURE_OFFSET(TRUCK(tp), v));
    njPopMatrixEx();

    njSetTexture(&short_city_2p_truck_models_texture_list_05);
    njPushMatrixEx();
    object = &short_city_2p_truck_models_object_20;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    late_DrawModelWithUVOffset(object->model,
                TRUCK_TEXTURE_OFFSET(TRUCK(tp), u), TRUCK_TEXTURE_OFFSET(TRUCK(tp), v));
    njPopMatrixEx();
    njPopMatrixEx();

    njSetTexture(&short_city_2p_truck_models_texture_list_02);
    njPushMatrixEx();
    njTranslateV(NULL, &short_city_2p_truck_models_object_17.pos);
    njTranslate(NULL, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, x),
                TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, y) + TRUCK_DYNAMICS_bodyLift(TRUCK(tp)), 0.0f);
    njTranslateV(NULL, &short_city_2p_truck_models_object_17.model->center);
    njRotateZXY(NULL,
                TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, x),
                TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, z),
                    (s32)(182.04444885253906f *
                                     TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, z))));
    njTranslate(NULL, -short_city_2p_truck_models_object_17.model->center.x,
                -short_city_2p_truck_models_object_17.model->center.y - 0.1f,
                0.1f - short_city_2p_truck_models_object_17.model->center.z);
    late_DrawModelWithUVOffset(short_city_2p_truck_models_object_17.model,
                TRUCK_TEXTURE_OFFSET(TRUCK(tp), u), TRUCK_TEXTURE_OFFSET(TRUCK(tp), v));
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslate(NULL, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, x),
                TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, y), 0.0f);
    njTranslateV(NULL, &short_city_2p_truck_models_object_03.pos);
    njTranslateV(NULL, &short_city_2p_truck_models_object_03.model->center);
    njRotateZXY(NULL,
                TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, x),
                TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, z),
                    (s32)(182.04444885253906f *
                                     TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, z))));
    njTranslate(NULL, -short_city_2p_truck_models_object_03.model->center.x,
                -short_city_2p_truck_models_object_03.model->center.y,
                -short_city_2p_truck_models_object_03.model->center.z);

    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    if (CurrentCameraNumber == 0 && work->mode != 3) {
        u32 color;

        config = short_city_2p_truck_models_al_trail_style;
        config.startColor = InterpolatePackedColors(config.endColor, config.startColor, flash);
        color = InterpolatePackedColors(0x10FFFFFF, 0xFFFFFFFF, flash);
        njSetTexture(&short_city_2p_truck_models_texture_list_06);
        for (i = 0; i < 6; ++i) {
            njCalcPoint(NULL, &ShortCity2pScenePositions[i], &point);
            point.z *= 0.001f;
            angle = (s32)(182.04444885253906f * (3.0f * njScalor(&point)));
            if (i < 4) {
                late_DrawTexturedBillboard(&ShortCity2pScenePositions[i], 0, 0x4000, angle,
                                           ShortCity2pSceneFloatValue_25, ShortCity2pSceneFloatValue_25, color, 1, 15.0f, 0.0f);
                DrawStageTrailRibbon(&config, TRUCK_FRAGMENT_AT(TRUCK(tp), i), &ShortCity2pScenePositions[i]);
            } else {
                late_DrawTexturedBillboard(&ShortCity2pScenePositions[i], 0, 0x4000, angle,
                                           ShortCity2pSceneFloatValue_25, ShortCity2pSceneFloatValue_25, 0xFFFFFFFF, 1, 15.0f, 0.0f);
                DrawStageTrailRibbon(&short_city_2p_truck_models_al_trail_style, TRUCK_FRAGMENT_AT(TRUCK(tp), i), &ShortCity2pScenePositions[i]);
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

void ObjectTruckDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXLIST *textures;
    GJS_OBJECT *object;
    GJS_MODEL **modelSlot;
    f32 height;
    f32 drop;
    f32 flash = CapturePeriodicScalar(50, 20, 8);
    if (work->mode != 3 && flash > 0.5f) textures = &short_city_2p_truck_textures_texture_list;
    else textures = &short_city_2p_truck_models_texture_list_01;
    njPushMatrixEx();
    height = TRUCK_SUSPENSION_suspension(TRUCK(tp)) + ShortCity2pSceneFloatValue_13;
    njTranslate(0, work->pos.x, TRUCK_DYNAMICS_vertical(TRUCK(tp)) +
        (ShortCity2pSceneFloatValue_14 + (work->pos.y + height)), work->pos.z);
    njRotateEx(&work->ang, 1);
    njPushMatrixEx();
    njTranslateV(0, &(*(modelSlot = &(object = &short_city_2p_truck_models_object_08)->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, y), TRUCK_POSE_ANGLE(TRUCK(tp), cabinAngles, z));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    gjSetModelDrawPass(1);
    njSetTexture(&short_city_2p_truck_models_texture_list_03);
    njPushMatrixEx();
    object = &short_city_2p_truck_models_object_18;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    gjDrawModel(object->model);
    njPopMatrixEx();
    njSetTexture(&short_city_2p_truck_models_texture_list_04);
    njPushMatrixEx();
    object = &short_city_2p_truck_models_object_19;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    gjDrawModel(object->model);
    njPopMatrixEx();
    njSetTexture(&short_city_2p_truck_models_texture_list_05);
    njPushMatrixEx();
    object = &short_city_2p_truck_models_object_20;
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    gjDrawModel(object->model);
    njPopMatrixEx();
    gjSetModelDrawPass(3);
    njSetTexture(textures);
    njCnkCacheDrawModel(short_city_2p_truck_models_object_16.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, x), TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, y), 0.0f);
    njTranslateV(0, &(object = &short_city_2p_truck_models_object_03)->pos);
    njTranslateV(0, &(*(modelSlot = &object->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), frontAngles, z), (s32)(182.04444885253906f * TRUCK_DYNAMICS_VECTOR(TRUCK(tp), frontOffset, z))));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    njCnkCacheDrawModel(short_city_2p_truck_models_object_11.model);
    njPopMatrix(1);
    njSetTexture(&short_city_2p_truck_models_texture_list_02);
    njPushMatrixEx();
    njTranslateV(0, &(object = &short_city_2p_truck_models_object_17)->pos);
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
    njTranslateV(0, &(object = &short_city_2p_truck_models_object_05)->pos);
    njTranslate(0, TRUCK_DYNAMICS_VECTOR(TRUCK(tp), middleOffset, x), TRUCK_DYNAMICS_VECTOR(TRUCK(tp), middleOffset, y), 0.0f);
    njTranslateV(0, &(*(modelSlot = &object->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), middleAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), middleAngles, y),
                TRUCK_WORD_ADD(TRUCK_POSE_ANGLE(TRUCK(tp), middleAngles, z), (s32)(182.04444885253906f * TRUCK_DYNAMICS_VECTOR(TRUCK(tp), middleOffset, z))));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    late_DrawModel(*modelSlot);
    njPopMatrix(1);
    njPushMatrixEx();
    njTranslateV(0, &(object = &short_city_2p_truck_models_object_06)->pos);
    njRotateZXY(0, TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, x), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, y), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, z));
    njTranslateV(0, &(*(modelSlot = &object->model))->center);
    njRotateZXY(0, TRUCK_POSE_ANGLE(TRUCK(tp), rearAngles, x), TRUCK_POSE_ANGLE(TRUCK(tp), rearAngles, y), TRUCK_POSE_ANGLE(TRUCK(tp), rearAngles, z));
    njTranslate(0, -(*modelSlot)->center.x, -(*modelSlot)->center.y, -(*modelSlot)->center.z);
    late_DrawModel(*modelSlot);
    njPopMatrix(1);
    drop = height;
    if (height > ShortCity2pSceneFloatValue_13) drop = ShortCity2pSceneFloatValue_13;
    njTranslate(0, 0.0f, -drop, 0.0f);
    njPushMatrixEx();
    njTranslateV(0, &(object = &short_city_2p_truck_models_object_02)->pos);
    njRotateX(0, work->wtimer);
    njRotateY(0, object->ang[1]);
    late_DrawModel(object->model);
    njPopMatrix(1);
    njPushMatrixEx();
    njTranslateV(0, &(object = &short_city_2p_truck_models_object_01)->pos);
    njRotateX(0, work->wtimer);
    njRotateY(0, object->ang[1]);
    late_DrawModel(object->model);
    njPopMatrix(1);
    njPushMatrixEx();
    njRotateZXY(0, TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, x), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, y), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, z));
    njTranslateV(0, &(object = &short_city_2p_truck_models_object_07)->pos);
    njRotateX(0, work->wtimer);
    njRotateY(0, object->ang[1]);
    late_DrawModel(object->model);
    njPopMatrix(1);
    njPushMatrixEx();
    njRotateZXY(0, TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, x), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, y), TRUCK_DYNAMICS_ANGLE(TRUCK(tp), articulation, z));
    njTranslateV(0, &(object = &short_city_2p_truck_models_object_04)->pos);
    njRotateX(0, work->wtimer);
    njRotateY(0, object->ang[1]);
    late_DrawModel(object->model);
    njPopMatrix(1);
    njPopMatrixEx();
}

#define TRUCK_VECTOR_COMPONENTS(base, member) \
    ((f32 *)((u8 *)(base) + (TRUCK_DYNAMICS_OFFSET + offsetof(TruckDynamics, member))))

static inline f32 TruckParticleVerticalSpeed(f32 inherited, f32 lift)
{
    return inherited + lift;
}
/** Follows the GUN truck route, steers toward player one and sends them forward on contact. */
void ObjectTruckExec(Task *tp)
{
    typedef union { Vec3 point;
    f32 component[3]; } EmissionVector;
    Vec3 routePosition;
    Angles routeAngles;
    Angles rearAngles;
    u8 framePad[268]; // stack padding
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
    const Harmonic *pitchHarmonics;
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

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        contactOrWheelPhase = 0;
        contactCooldown = tp->work.l;
        if (contactCooldown != 0) {
            tp->work.l = TRUCK_WORD_SUB(contactCooldown, 1);
        }
        if (tp->ctp != NULL) {
            hitCount = CCL_GetHitCount(tp->ctp);
            if (hitCount != 0) {
                if (TRUCK_SPEED(tp) >= 0.1f) {
                    for (hitIndex = 0; hitIndex < hitCount; ++hitIndex) {
                        if ((CCL_GetHitInfo(tp->ctp, hitIndex)->hit_tp == playertp[0]) || ((s32)tp->work.l != 0)) {
                            contactFraction = TRUCK_HEAD(TRUCK_STATE(tp))->fraction;
                            contactSegment = TRUCK_HEAD(TRUCK_STATE(tp))->segment;
                            contactRouteEnded = TruckAdvanceRoute(TRUCK_POSE(TRUCK_STATE(tp))->route, &contactSegment, &contactFraction, (120.0f) * (0.5f * (TRUCK_SPEED(tp) + work->scl.x)), &contactPosition);
                            njPushMatrixEx();
                            njUnitMatrix(NULL);
                            njTranslateV(NULL, &TRUCK_POSE(TRUCK_STATE(tp))->anchor);
                            njRotateY(NULL, TRUCK_POSE(TRUCK_STATE(tp))->yaw);
                            contactPose = TRUCK_STATE(tp);
                            njTranslate(NULL, -TRUCK_POSE_VECTOR(contactPose, offset, x), -TRUCK_POSE_VECTOR(contactPose, offset, y), -TRUCK_POSE_VECTOR(contactPose, offset, z));
                            njCalcPoint(NULL, &contactPosition, &contactPosition);
                            njPopMatrixEx();
                            if (contactRouteEnded != 0) {
                                playerImpulse.x = 0.0f;
                                playerImpulse.z = 10.0f + TRUCK_SPEED(tp);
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
                                if (TRUCK_SPEED(tp) > 0.0f) {
                                    playerImpulseScale = (3.0f + (0.05f * TRUCK_SPEED(tp))) / njScalor(&playerDelta);
                                    ROUTE_SCALE(playerDelta, playerImpulseScale);
                                    (*playertwp)->ang.y = TRUCK_WORD_SUB(0x4000, playerHeading);
                                    SetPlayerPositionWithHistory(0, (*playertwp)->pos.x, 10.0f + (*playertwp)->pos.y, (*playertwp)->pos.z + playerDelta.z);
                                    SetVelocityP(0, playerDelta.x, 1.0f + playerDelta.y, playerDelta.z);
                                    TRUCK_SPEED(tp) = (0.1f * -fabsf(TRUCK_SPEED(tp))) - ShortCity2pSceneFloatConstant_01;
                                }
                            }
                            FlashTaskCreateWithCount((*playertwp)->pos.x, (*playertwp)->pos.y, (*playertwp)->pos.z, 6.0f, 0, -8.0f);
                            contactOrWheelPhase = 1;
                            tp->work.l = 0xA;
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
                TRUCK_DYNAMICS(TRUCK_STATE(tp))->phase = 1.0f;
            }
            break;
        case 1:
            risingPhase = TRUCK_STATE(tp);
            TRUCK_DYNAMICS(risingPhase)->phase += 1.0f / (f32)ShortCity2pSceneSignedWordValue_03;
            phase = &TRUCK_DYNAMICS(TRUCK_STATE(tp))->phase;
            if (*phase > 1.0f) {
                *phase = 1.0f;
                work->mode = 2;
            }
            break;
        case 2:
            fallingPhase = TRUCK_STATE(tp);
            TRUCK_DYNAMICS(fallingPhase)->phase -= 1.0f / (f32)ShortCity2pSceneSignedWordValue_03;
            phase = &TRUCK_DYNAMICS(TRUCK_STATE(tp))->phase;
            if (*phase < 0.0f) {
                *phase = 0.0f;
                work->mode = 0;
            }
            break;
        case 3:
            bounceState = TRUCK_STATE(tp);
            TRUCK_DYNAMICS(bounceState)->bounceOffset += TRUCK_SPEED(tp);
            TRUCK_SPEED(tp) += -TRUCK_DYNAMICS(TRUCK_STATE(tp))->bounceOffset * ShortCity2pSceneFloatValue_04;
            bounce = &TRUCK_DYNAMICS(TRUCK_STATE(tp))->bounceOffset;
            if (*bounce > 0.0f) {
                *bounce = 0.0f;
                TRUCK_SPEED(tp) = 0.8f * -fabsf(TRUCK_SPEED(tp));
            }
            TRUCK_SPEED(tp) *= 0.97f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, work->ang.y);
            njCalcVector(NULL, &ShortCity2pSceneVectors_01, &crashAxisBefore);
            work->ang.y = TRUCK_WORD_ADD(work->ang.y, (s32)(182.04445f * (ShortCity2pSceneFloatValue_05 * fabsf(TRUCK_SPEED(tp)))));
            {
                Angle turnStep = (s32)(182.04445f * (0.2f * (ShortCity2pSceneFloatValue_05 * fabsf(TRUCK_SPEED(tp)))));
                TRUCK_DYNAMICS(TRUCK_STATE(tp))->articulation.y -= turnStep;
            }
            work->ang.z = TRUCK_WORD_ADD(work->ang.z, (s32)(182.04445f * (ShortCity2pSceneFloatValue_06 * fabsf(TRUCK_SPEED(tp)))));
            njUnitMatrix(NULL);
            njRotateY(NULL, work->ang.y);
            njCalcVector(NULL, &ShortCity2pSceneVectors_01, &crashAxisAfter);
            njPopMatrixEx();
            ROUTE_SUBTRACT(crashDelta, crashAxisBefore, crashAxisAfter);
            ROUTE_ACCUMULATE(work->pos, crashDelta);
            break;
        }
        {
            routeSpeed = TRUCK_SPEED(tp);
            routeState = TRUCK_STATE(tp);
            routeOffsets.front = TRUCK_DYNAMICS_lateralFront(routeState);
            routeOffsets.rear = TRUCK_DYNAMICS_lateralRear(routeState);
            routeEnded = TruckCalculateRoutePose(routeOffsets.front, routeOffsets.rear, TRUCK_POSE_route(routeState), &TRUCK_HEAD_segment(routeState), &TRUCK_HEAD_fraction(routeState), routeSpeed, &routePosition, &routeAngles, &rearAngles, &routeDirection);
        }
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &TRUCK_POSE(TRUCK_STATE(tp))->anchor);
        njRotateY(NULL, TRUCK_POSE(TRUCK_STATE(tp))->yaw);
        worldPose = TRUCK_STATE(tp);
        njTranslate(NULL, -TRUCK_POSE_VECTOR(worldPose, offset, x), -TRUCK_POSE_VECTOR(worldPose, offset, y), -TRUCK_POSE_VECTOR(worldPose, offset, z));
        njCalcPoint(NULL, &routePosition, &routePosition);
        njCalcVector(NULL, &routeDirection, &routeDirection);
        njPopMatrixEx();
        routeAngles.y = TRUCK_WORD_ADD(routeAngles.y, TRUCK_POSE(TRUCK_STATE(tp))->yaw);
        rearAngles.y = TRUCK_WORD_ADD(rearAngles.y, TRUCK_POSE(TRUCK_STATE(tp))->yaw);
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
            routeAngles.z = (s32)(ShortCity2pSceneFloatConstant_01 * (f32)(TRUCK_WORD_SUB(routeAngles.y, work->ang.y)));
            if (TRUCK_SUSPENSION(TRUCK_STATE(tp))->suspension > 1.0f) {
                TruckApproachAnglesSlow(&routeAngles, &work->ang);
            } else {
                TruckApproachAngles(&routeAngles, &work->ang);
            }
            rearAngles.z = (s32)(ShortCity2pSceneFloatConstant_01 * (f32)(TRUCK_WORD_SUB(rearAngles.y, TRUCK_DYNAMICS(TRUCK_STATE(tp))->articulation.y)));
            rearAngles.z = TRUCK_WORD_SUB(rearAngles.z, routeAngles.z);
            rearAngleState = TRUCK_STATE(tp);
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
                work->wtimer = wheelTime.current += (u32)(s32)(182.04445f * (wheelDistance * TRUCK_COLLISION(&ShortCity2pSceneTruckCollisionEntry)->wheelScale));
            }
        }
        if (TRUCK_SUSPENSION(TRUCK_STATE(tp))->suspension < 1.0f) {
            /* The collision pass has finished. The wheel tables share this phase. */
            contactOrWheelPhase = work->wtimer / 60;
            pitchHarmonics = ShortCity2pSceneHarmonicValues_01;
            TRUCK_POSE(TRUCK_STATE(tp))->rearAngles.x = (s32)(182.04445f * TruckSumHarmonics(pitchHarmonics, 3, contactOrWheelPhase));
            TRUCK_POSE(TRUCK_STATE(tp))->rearAngles.y = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_02, 3, contactOrWheelPhase));
            TRUCK_POSE(TRUCK_STATE(tp))->rearAngles.z = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_03, 3, contactOrWheelPhase));
            TRUCK_POSE(TRUCK_STATE(tp))->middleAngles.x = (s32)(182.04445f * TruckSumHarmonics(pitchHarmonics, 3, contactOrWheelPhase + 0x3C000));
            TRUCK_POSE(TRUCK_STATE(tp))->middleAngles.y = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_02, 3, contactOrWheelPhase + 0x3C000));
            TRUCK_POSE(TRUCK_STATE(tp))->middleAngles.z = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_03, 3, contactOrWheelPhase + 0x3C000));
            TRUCK_POSE(TRUCK_STATE(tp))->cabinAngles.x = (s32)(182.04445f * TruckSumHarmonics(pitchHarmonics, 3, contactOrWheelPhase + 0x78000));
            TRUCK_POSE(TRUCK_STATE(tp))->cabinAngles.y = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_02, 3, contactOrWheelPhase + 0x78000));
            TRUCK_POSE(TRUCK_STATE(tp))->cabinAngles.z = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_03, 3, contactOrWheelPhase + 0x78000));
            TRUCK_POSE(TRUCK_STATE(tp))->frontAngles.x = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_01, 3, contactOrWheelPhase + 0xB4000));
            TRUCK_POSE(TRUCK_STATE(tp))->frontAngles.y = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_02, 3, contactOrWheelPhase + 0xB4000));
            TRUCK_POSE(TRUCK_STATE(tp))->frontAngles.z = (s32)(182.04445f * TruckSumHarmonics(ShortCity2pSceneHarmonicValues_03, 3, contactOrWheelPhase + 0xB4000));
        }
        if (GetPlayerTransformHistory(0, 8, &cameraPosition, &cameraAngles) == 0) {
            cameraPosition = (*playertwp)->pos;
        }
        cameraDistance = njDistanceP2P(&cameraPosition, &work->pos);
        ROUTE_SUBTRACT(routeDelta, routePosition, work->pos);
        ROUTE_SUBTRACT(previousDelta, work->pos, TRUCK_DYNAMICS_last(TRUCK_STATE(tp)));
        verticalDelta = routeDelta.y - previousDelta.y;
        if (verticalDelta < 0.0f && work->btimer == 0) {
            segmentState = TRUCK_STATE(tp);
            if (TRUCK_HEAD(segmentState)->segment <= 6 || cameraDistance < ShortCity2pSceneFloatValue_21) {
                TRUCK_HEAD(segmentState)->velocity.y -= verticalDelta;
            }
        }
        if ((u8)work->btimer == 0) {
            frontImpulse = TRUCK_STATE(tp);
            TRUCK_DYNAMICS_VECTOR(frontImpulse, frontVelocity, y) += 0.2f * verticalDelta;
            middleImpulse = TRUCK_STATE(tp);
            TRUCK_DYNAMICS_VECTOR(middleImpulse, middleVelocity, y) += 0.15f * verticalDelta;
            bodyImpulse = TRUCK_STATE(tp);
            TRUCK_DYNAMICS(bodyImpulse)->liftVelocity += 0.06f * verticalDelta;
        }
        gravityState = TRUCK_STATE(tp);
        TRUCK_HEAD(gravityState)->velocity.y -= ShortCity2pSceneFloatValue_08;
        compressionState = TRUCK_STATE(tp);
        suspensionTravel = TRUCK_SUSPENSION(compressionState)->suspension;
        if (suspensionTravel < 0.0f) {
            TRUCK_HEAD(compressionState)->velocity.y += -suspensionTravel * ShortCity2pSceneFloatValue_09;
        }
        reboundState = TRUCK_STATE(tp);
        if (TRUCK_SUSPENSION(reboundState)->suspension < -ShortCity2pSceneFloatValue_13) {
            impactVelocity = TRUCK_HEAD(reboundState)->velocity.y;
            if (impactVelocity < 0.0f) {
                TRUCK_HEAD(reboundState)->velocity.y = -impactVelocity * ShortCity2pSceneFloatValue_10;
                if ((s8)(u8)work->mode != 3) {
                    if (TRUCK_HEAD(TRUCK_STATE(tp))->velocity.y > 1.0f) {
                        SE_CallAtPoint(7, 0, 0, (s16)ShortCity2pSceneSignedWordValue_02, &work->pos);
                        CameraShakeImpulseCreate(&work->pos, 600.0f, 0.5f + (0.7f * TRUCK_HEAD(TRUCK_STATE(tp))->velocity.y));
                        {
                            distanceRatio = (njDistanceP2P(&work->pos, &(*playertwp)->pos) / 600.0f);
                            rumbleStrength = (0.5f + (0.7f * TRUCK_HEAD(TRUCK_STATE(tp))->velocity.y)) * (1.0f - distanceRatio);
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
                    bodyImpact = TRUCK_STATE(tp);
                    TRUCK_DYNAMICS(bodyImpact)->liftVelocity = 0.5f * TRUCK_HEAD(bodyImpact)->velocity.y;
                    frontImpact = TRUCK_STATE(tp);
                    frontRollZ = &TRUCK_DYNAMICS(frontImpact)->frontVelocity.z;
                    previousFrontRoll = *frontRollZ;
                    if (((0.95f * -previousFrontRoll) + previousFrontRoll) > 0.0f) {
                        frontRollImpulse = 0.01f * TRUCK_HEAD(frontImpact)->velocity.y;
                    } else {
                        frontRollImpulse = 0.01f * -TRUCK_HEAD(frontImpact)->velocity.y;
                    }
                    *frontRollZ = frontRollImpulse;
                    middleImpact = TRUCK_STATE(tp);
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
        dampingState = TRUCK_STATE(tp);
        TRUCK_HEAD(dampingState)->velocity.y *= ShortCity2pSceneFloatValue_11;
        travelState = TRUCK_STATE(tp);
        TRUCK_SUSPENSION(travelState)->suspension += TRUCK_HEAD(travelState)->velocity.y;
        middleSpring = TRUCK_STATE(tp);
        {
            f32 *offset = TRUCK_VECTOR_COMPONENTS(middleSpring, middleOffsetComponents);
            const f32 *velocity = TRUCK_VECTOR_COMPONENTS(middleSpring, middleVelocityComponents);
            *offset++ += *velocity++;
            *offset++ += *velocity++;
            *offset += *velocity;
        }
        middleSpringX = TRUCK_STATE(tp);
        {
            f32 *middleVelocityX = &TRUCK_DYNAMICS_VECTOR(middleSpringX, middleVelocity, x);
            *middleVelocityX = (0.02f * -TRUCK_DYNAMICS_VECTOR(middleSpringX, middleOffset, x)) + (0.985f * *middleVelocityX);
        }
        middleSpringY = TRUCK_STATE(tp);
        {
            f32 *middleVelocityY = &TRUCK_DYNAMICS_VECTOR(middleSpringY, middleVelocity, y);
            *middleVelocityY = (0.018f * -TRUCK_DYNAMICS_VECTOR(middleSpringY, middleOffset, y)) + (0.988f * *middleVelocityY);
        }
        middleSpringZ = TRUCK_STATE(tp);
        {
            f32 *middleVelocityZ = &TRUCK_DYNAMICS_VECTOR(middleSpringZ, middleVelocity, z);
            *middleVelocityZ = (0.02f * -TRUCK_DYNAMICS_VECTOR(middleSpringZ, middleOffset, z)) + (0.985f * *middleVelocityZ);
        }
        frontSpring = TRUCK_STATE(tp);
        {
            f32 *offset = TRUCK_VECTOR_COMPONENTS(frontSpring, frontOffsetComponents);
            const f32 *velocity = TRUCK_VECTOR_COMPONENTS(frontSpring, frontVelocityComponents);
            *offset++ += *velocity++;
            *offset++ += *velocity++;
            *offset += *velocity;
        }
        frontSpringX = TRUCK_STATE(tp);
        {
            f32 *frontVelocityX = &TRUCK_DYNAMICS_VECTOR(frontSpringX, frontVelocity, x);
            *frontVelocityX = (0.019f * -TRUCK_DYNAMICS_VECTOR(frontSpringX, frontOffset, x)) + (0.98f * *frontVelocityX);
        }
        frontSpringY = TRUCK_STATE(tp);
        {
            f32 *frontVelocityY = &TRUCK_DYNAMICS_VECTOR(frontSpringY, frontVelocity, y);
            *frontVelocityY = (0.016f * -TRUCK_DYNAMICS_VECTOR(frontSpringY, frontOffset, y)) + (0.985f * *frontVelocityY);
        }
        frontSpringZ = TRUCK_STATE(tp);
        {
            f32 *frontVelocityZ = &TRUCK_DYNAMICS_VECTOR(frontSpringZ, frontVelocity, z);
            *frontVelocityZ = (0.019f * -TRUCK_DYNAMICS_VECTOR(frontSpringZ, frontOffset, z)) + (0.98f * *frontVelocityZ);
        }
        bodySpring = TRUCK_STATE(tp);
        {
            f32 *liftVelocity = &TRUCK_DYNAMICS(bodySpring)->liftVelocity;
            *liftVelocity = (0.06f * -TRUCK_DYNAMICS_bodyLift(bodySpring)) + (0.98f * *liftVelocity);
        }
        liftState = TRUCK_STATE(tp);
        TRUCK_DYNAMICS_bodyLift(liftState) += TRUCK_DYNAMICS(liftState)->liftVelocity;
        bodyContact = TRUCK_STATE(tp);
        if (TRUCK_DYNAMICS_bodyLift(bodyContact) < 0.0f) {
            TRUCK_DYNAMICS(TRUCK_STATE(tp))->liftVelocity = 0.9f * fabsf(TRUCK_DYNAMICS(bodyContact)->liftVelocity);
        }
        rollExtent = TRUCK_ROLL_PROBE(&ShortCity2pSceneTruckCollisionEntry)->rollProbe;
        rollExtent.y = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, work->ang.z);
        njCalcVector(NULL, &rollExtent, &rollExtent);
        njPopMatrixEx();
        rollHeight = fabsf(rollExtent.y) - ShortCity2pSceneFloatValue_24;
        if (rollHeight < 0.0f) {
            rollHeight = 0.0f;
        }
        TRUCK_DYNAMICS_vertical(TRUCK_STATE(tp)) = rollHeight;
        absoluteTravel = fabsf(TRUCK_SUSPENSION(TRUCK_STATE(tp))->suspension);
        {
            positionDistance = njScalor(&work->pos);
            positionDistance += absoluteTravel;
            TRUCK_DYNAMICS(TRUCK_STATE(tp))->textureOffset.v = (s16)(s32)(ShortCity2pSceneFloatValue_12 * (positionDistance));
        }
        positionHistory = TRUCK_STATE(tp);
        TRUCK_DYNAMICS_last(positionHistory) = work->pos;
        if ((s8)(u8)work->mode != 3) {
            work->ang = routeAngles;
            articulationState = TRUCK_STATE(tp);
            TRUCK_DYNAMICS(articulationState)->articulation = rearAngles;
            work->pos = routePosition;
            currentTravel = TRUCK_SUSPENSION(TRUCK_STATE(tp))->suspension;
            if ((currentTravel < 1.0f) || (((s8)(u8)work->smode == 0) && (currentTravel < 60.0f)) || ((u8)work->btimer != 0)) {
                if ((u8)work->btimer != 0) {
                    TRUCK_SPEED(tp) = work->scl.x;
                }
                if (cameraDistance > ShortCity2pSceneFloatValue_20) {
                    if (TRUCK_SPEED(tp) < 0.0f) {
                        TRUCK_SPEED(tp) = 0.0f;
                    }
                    TRUCK_SPEED(tp) += 0.01f;
                    TRUCK_SPEED(tp) *= 1.015f;
                    if ((s8)(u8)sa2GameState.missionAndAttackBytes[4] == 4) {
                        if (TRUCK_SPEED(tp) > 14.0f) {
                            TRUCK_SPEED(tp) = 14.0f;
                        }
                    } else if (TRUCK_SPEED(tp) > 12.0f) {
                        TRUCK_SPEED(tp) = 12.0f;
                    }
                } else if ((s8)(u8)sa2GameState.missionAndAttackBytes[4] == 4) {
                    alternateGroundSpeed = TRUCK_SPEED(tp);
                    if (alternateGroundSpeed >= ShortCity2pSceneFloatValue_07) {
                        if ((cameraDistance < ShortCity2pSceneFloatValue_22) && (alternateGroundSpeed > (0.43f * work->scl.x))) {
                            {
                                speedDamping = 0.97f;
                                TRUCK_SPEED(tp) = alternateGroundSpeed * speedDamping;
                            }
                        } else {
                            TRUCK_SPEED(tp) = alternateGroundSpeed + (0.015f * (work->scl.x - alternateGroundSpeed));
                        }
                    } else if ((cameraDistance > ShortCity2pSceneFloatValue_22) && ((s16)playerpwp[0]->nocontimer == 0)) {
                        TRUCK_SPEED(tp) = alternateGroundSpeed + (0.025f * (work->scl.x - alternateGroundSpeed));
                    }
                } else {
                    groundSpeed = TRUCK_SPEED(tp);
                    if (groundSpeed >= 0.01f) {
                        if ((cameraDistance < ShortCity2pSceneFloatValue_19) && (groundSpeed > (0.38f * work->scl.x))) {
                            {
                                speedDamping = 0.95f;
                                TRUCK_SPEED(tp) = groundSpeed * speedDamping;
                            }
                        } else {
                            TRUCK_SPEED(tp) = groundSpeed + (0.01f * (work->scl.x - groundSpeed));
                        }
                    } else if ((cameraDistance > ShortCity2pSceneFloatValue_19) && ((s16)playerpwp[0]->nocontimer == 0)) {
                        TRUCK_SPEED(tp) = groundSpeed + (0.02f * (work->scl.x - groundSpeed));
                    }
                }
                if ((s8)(u8)work->smode != 0) {
                    TRUCK_DYNAMICS_VECTOR(TRUCK_STATE(tp), frontVelocity, y) = 1.5f * fabsf(TRUCK_DYNAMICS_VECTOR(TRUCK_STATE(tp), frontVelocity, y));
                    TRUCK_DYNAMICS_VECTOR(TRUCK_STATE(tp), middleVelocity, y) = 1.5f * fabsf(TRUCK_DYNAMICS_VECTOR(TRUCK_STATE(tp), middleVelocity, y));
                }
                lateralError = 0.3f * (desiredLateral - TRUCK_DYNAMICS_lateralFront((steeringState = TRUCK_STATE(tp))));
                steeringStep = lateralError;
                if (lateralError > 0.5f) {
                    steeringStep = 0.5f;
                }
                if (steeringStep < -0.5f) {
                    steeringStep = -0.5f;
                }
                TRUCK_DYNAMICS_VECTOR(steeringState, frontVelocity, x) += 0.01f * (steeringImpulse = -steeringStep);
                TRUCK_DYNAMICS(TRUCK_STATE(tp))->middleVelocity.x += 0.0063f * steeringImpulse;
                frontLateral = &TRUCK_DYNAMICS(TRUCK_STATE(tp))->lateralFront;
                *frontLateral = steeringStep + *frontLateral;
                rearSteering = TRUCK_STATE(tp);
                rearLateral = &TRUCK_DYNAMICS_lateralRear(rearSteering);
                previousRearLateral = *rearLateral;
                *rearLateral = previousRearLateral + (0.01f * (TRUCK_DYNAMICS_lateralFront(rearSteering) - previousRearLateral));
                work->smode = 0;
            } else {
                if ((s8)(u8)sa2GameState.missionAndAttackBytes[4] == 4) {
                    if ((cameraDistance < ShortCity2pSceneFloatValue_22) && (alternateAirSpeed = TRUCK_SPEED(tp), (alternateAirSpeed > (0.38f * work->scl.x)))) {
                        {
                            speedDamping = 0.95f;
                            TRUCK_SPEED(tp) = alternateAirSpeed * speedDamping;
                        }
                    } else if (cameraDistance > ShortCity2pSceneFloatValue_23) {
                        TRUCK_SPEED(tp) += 0.01f;
                        TRUCK_SPEED(tp) *= 1.015f;
                        if (TRUCK_SPEED(tp) > 12.0f) {
                            TRUCK_SPEED(tp) = 12.0f;
                        }
                    } else {
                        TRUCK_SPEED(tp) *= ShortCity2pSceneFloatValue_11;
                    }
                } else if ((cameraDistance < ShortCity2pSceneFloatValue_19) && (airSpeed = TRUCK_SPEED(tp), (airSpeed > (0.38f * work->scl.x)))) {
                    {
                        speedDamping = 0.95f;
                        TRUCK_SPEED(tp) = airSpeed * speedDamping;
                    }
                } else if (cameraDistance > ShortCity2pSceneFloatValue_21) {
                    TRUCK_SPEED(tp) += 0.01f;
                    TRUCK_SPEED(tp) *= 1.015f;
                    if (TRUCK_SPEED(tp) > 12.0f) {
                        TRUCK_SPEED(tp) = 12.0f;
                    }
                } else {
                    TRUCK_SPEED(tp) *= ShortCity2pSceneFloatValue_11;
                }
                work->smode = 1;
            }
            minimumPitchSpeed = ShortCity2pSceneFloatValue_03;
            pitchRatio = (fabsf(TRUCK_SPEED(tp)) - minimumPitchSpeed) / (ShortCity2pSceneFloatValue_02 - minimumPitchSpeed);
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
            SE_CallV2_Timer(0xA, work, 1, (s16)ShortCity2pSceneSignedWordValue_01, 0xA, &work->pos);
            SE_SetVoicePitch(work, -1, pitch);
        } else {
            desiredLateral *= 0.95f;
            settlingRear = TRUCK_STATE(tp);
            rearOffsetBefore = TRUCK_DYNAMICS_lateralRear(settlingRear);
            TRUCK_DYNAMICS_lateralRear(settlingRear) = rearOffsetBefore + (0.08f * (desiredLateral - rearOffsetBefore));
            settlingFront = TRUCK_STATE(tp);
            frontOffsetBefore = TRUCK_DYNAMICS_lateralFront(settlingFront);
            TRUCK_DYNAMICS_lateralFront(settlingFront) = frontOffsetBefore + (0.5f * (desiredLateral - frontOffsetBefore));
        }
        angleTimer = work->btimer;
        if (angleTimer != 0) {
            work->btimer = angleTimer - 1;
        }
        if ((routeEnded != 0) && ((s8)(u8)work->mode != 3)) {
            if (TRUCK_SPEED(tp) > 5.0f) {
                TRUCK_SPEED(tp) = 5.0f;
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
                crashVelocity.z = ShortCity2pSceneFloatValue_01 + (TRUCK_SPEED(tp) + (ShortCity2pSceneFloatValue_16 * ((3.0517578e-05f) * (f32)rand())));
                crashPosition.x = crashRadius * (ShortCity2pSceneFloatValue_15 * njCos(debrisHeading));
                crashPosition.y = crashRadius * (0.38f * (ShortCity2pSceneFloatValue_15 * njSin(debrisHeading)));
                crashPosition.z = 10.0f;
                njCalcVector(NULL, &crashVelocity, &crashVelocity);
                njCalcPoint(NULL, &crashPosition, &crashPosition);
                SpawnFadingPhaseParticle(&crashPosition, &crashVelocity, ShortCity2pSceneFloatValue_17 + (ShortCity2pSceneFloatValue_18 * ((3.0517578e-05f) * (f32)rand())));
            }
            njPopMatrixEx();
            work->mode = 3;
            TRUCK_DYNAMICS(TRUCK_STATE(tp))->bounceOffset = 0.0f;
            TRUCK_SPEED(tp) = -fabsf(TRUCK_SPEED(tp));
            SE_Call(0xD, 0, 0, 0);
            CameraShakeImpulseCreate(&work->pos, (650.0f), 10.0f);
            SetPlayerRumble(0, 2, 0x19, 1);
            if (tp->ctp != NULL) {
                FreeTask(tp->ctp);
            }
            crashChild = CreateObjectCollisionChildTask(tp, NULL, NULL, &ShortCity2pSceneCollisionShapes_02, 1, 0);
            if (crashChild != NULL) {
                crashChild->twp->pos = work->pos;
                crashChild->twp->ang.y = work->ang.y;
                crashChild->twp->ang.x = 0;
                crashChild->twp->ang.z = 0;
            }
        }
        if ((s8)(u8)work->mode != 3) {
            if (TRUCK_DYNAMICS(TRUCK_STATE(tp))->phase < 0.5f) {
                if (((3.0517578e-05f) * (f32)rand()) < 0.7f) {
                    f32 *smokeComponents;
                    f32 smokeVerticalSpeed;
                    smokePosition = ShortCity2pSceneVectors_02;
                    if ((u32)(sa2GameState.stageFrameCount & 1) != 0) {
                        smokePosition.x = -smokePosition.x;
                    }
                    smokeState = TRUCK_STATE(tp);
                    smokeVelocity.point = TRUCK_HEAD(smokeState)->velocity;
                    smokeComponents = smokeVelocity.component;
                    smokeVerticalSpeed = *++smokeComponents;
                    smokeVerticalSpeed = smokeVelocity.point.y;
                    smokeVelocity.point.y = TruckParticleVerticalSpeed(smokeVerticalSpeed, 3.3f);
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslate(NULL, work->pos.x, ShortCity2pSceneFloatValue_14 + (work->pos.y + TRUCK_SUSPENSION(TRUCK_STATE(tp))->suspension), work->pos.z);
                    njRotateZXY(NULL, work->ang.x, work->ang.y, work->ang.z);
                    njCalcPoint(NULL, (Vec3 *)&smokePosition, (Vec3 *)&smokePosition);
                    njPopMatrixEx();
                    SnowParticleCreate((Vec3 *)&smokePosition, &smokeVelocity.point, 1.2f + ((3.0517578e-05f) * (f32)rand()));
                } else {
                    if (TRUCK_SUSPENSION(TRUCK_STATE(tp))->suspension <= (1.5f + ShortCity2pSceneFloatValue_14)) {
                        Vec3 *sparkComponents;
                        f32 *sparkRise;
                        f32 sparkVerticalSpeed;
                        sparkPosition = ShortCity2pSceneVectors_03;
                        sparkState = TRUCK_STATE(tp);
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
            if (tp->ctp != NULL) {
                Work *childWork = tp->ctp->twp;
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
                njCalcPoint(NULL, &ShortCity2pSceneCollisionShapes_01->center, &collisionCenter);
                frontCollision = childWork->cwp->info;
                frontCollision->center = collisionCenter;
                njCalcPoint(NULL, &ShortCity2pSceneCollisionShapes_01[1].center, &collisionCenter);
                rearCollision = childWork->cwp->info;
                rearCollision[1].center = collisionCenter;
                njPopMatrixEx();
                CCL_CalcRange(tp->ctp);
            }
        }
        TruckUpdateCollisionMatrices(tp);
    }
}

void TruckApproachAnglesSlow(NJS_ANGLE3 *angle, NJS_ANGLE3 *base)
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


void TruckApproachAngles(NJS_ANGLE3 *angle, NJS_ANGLE3 *base)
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


void ObjectTruckDest(task *tp)
{
    s32 i;
    for (i = 0; i < 6; ++i)
        AL_TrailFree(&short_city_2p_truck_models_al_trail_style, TRUCK_FRAGMENT_AT(TRUCK_STATE(tp), i));
    AL_FreeShadowCapture(TRUCK_CAPTURE(tp));
    SetTruckTask(0);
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
    tp->disp = ObjectTruckDisp;
    tp->disp_shad = ObjectTruckDispShadow;
    tp->disp_dely = ObjectTruckDispDely;
    tp->exec = ObjectTruckExec;
    tp->dest = ObjectTruckDest;
    AL_InitShadowCapture(TRUCK_CAPTURE(tp), 64);
    TRUCK_POSE_route(TRUCK_STATE(tp)) = stg52_object_ce_truck_pointer_table[0];
    TruckGetRouteCenter(TRUCK_POSE_route(TRUCK_STATE(tp)), &TRUCK_POSE_offset(TRUCK_STATE(tp)));
    TRUCK_POSE_anchor(TRUCK_STATE(tp)) = TRUCK_POSE_offset(TRUCK_STATE(tp));
    TRUCK_POSE(TRUCK_STATE(tp))->yaw = 0;
    TRUCK_HEAD(TRUCK_STATE(tp))->segment = 1;
    TRUCK_HEAD(TRUCK_STATE(tp))->fraction = 0.0f;
    TruckInitRoutePose(tp);
    tp->awp_value = 1.2f * twp->scl.x;
    child = CreateObjectCollisionChildTask(tp, 0, 0, TRUCK_COLLISION(&ShortCity2pSceneTruckCollisionEntry)->collision,
                                           TRUCK_COLLISION(&ShortCity2pSceneTruckCollisionEntry)->count, 0);
    if (child) {
        child->twp->pos = twp->pos;
        childAngles.y = twp->ang.y;
        childAngles.x = 0;
        childAngles.z = 0;
        child->twp->ang.y = childAngles.y;
        child->twp->ang.x = childAngles.x;
        child->twp->ang.z = childAngles.z;
    }
    SetTruckTask(tp);
    for (i = 0; i < 6; ++i)
        TRUCK_FRAGMENT_AT(TRUCK_STATE(tp), i) = AL_TrailReservePoints(&short_city_2p_truck_models_al_trail_style, 15);
    TruckUpdateCollisionMatrices(tp);
    TRUCK_MATRIX_SLOT(tp)->matrix = &TRUCK_MATRICES(TRUCK_STATE(tp))->matrix;
}

void TruckUpdateCollisionMatrices(task *t)
{
    taskwk *w = t->twp;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateX(0, w->ang.x);
    njTranslateEx(&ShortCity2pSceneCollisionShapes_03.center);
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

s32 TruckCalculateRoutePose(f32 lateralOffset, f32 rearOffset, const Route *route,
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
    sampleAsset = &short_city_2p_truck_models_object_03;
    TruckAdvanceRoute(route, &frontSegment, &frontFraction,
                1.2f * sampleAsset->pos.z, &frontPoint);
    sampleAsset = &short_city_2p_truck_models_object_05;
    TruckAdvanceRoute(route, &middleSegment, &middleFraction,
                1.2f * sampleAsset->pos.z, &middlePoint);
    if (secondaryAngles != 0) {
        sampleAsset = &short_city_2p_truck_models_object_06;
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

s32 TruckGetRoutePoint(const NJS_POINT3 *points, s32 count, s32 index, NJS_POINT3 *result)
{
    if (index >= count) {
        NJS_VECTOR direction;
        f32 scale;
        ROUTE_SUBTRACT(direction, points[count - 1], points[count - 3]);
        scale = (100.0f * (f32)(s32)((u32)index - (u32)count + 1u)) / njScalor(&direction);
        ROUTE_SCALE(direction, scale);
        ROUTE_ADD(*result, direction, points[count - 1]);
        return 1;
    }
    if (index < 0) {
        NJS_VECTOR direction;
        f32 scale;
        ROUTE_SUBTRACT(direction, points[0], points[2]);
        scale = (100.0f * (f32)(s32)(0u - (u32)index)) / njScalor(&direction);
        ROUTE_SCALE(direction, scale);
        ROUTE_ADD(*result, direction, points[0]);
        return 1;
    }
    *result = points[index];
    return 0;
}

f32 TruckSumHarmonics(const Harmonic *harmonics, s32 count, u32 phase)
{
    f32 value = 0.0f;
    u32 lowPhase = (u16)phase;
    while (count-- != 0) {
        value += harmonics->amplitude * njSin((Angle)((u32)harmonics->frequency * lowPhase));
        ++harmonics;
    }
    return value;
}

const f32 ShortCity2pSceneFloatConstant_01 =
ASSET_ShortCity2pSceneFloatConstant_01
;

f32 ShortCity2pSceneFloatValue_01;
