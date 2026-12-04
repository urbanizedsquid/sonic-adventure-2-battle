/** A floating Wild Canyon rock and the eight fragments produced when it breaks. */
/* Floating, rotating breakable object and its eight fragments. */
#include <common/floating_breakable.h>

s32 PlayerCanBreakObject(task *);
void DrawTintedUniformChunk(NJS_CNK_MODEL *, u32, f32);
void FloatingBreakableDestroy(task *);
void FloatingBreakableExecute(task *);
void FloatingBreakableDisplay(task *);
void FloatingBreakableDisplayFadingFragments(task *);
void FloatingBreakableRequestMode(task *, s32);
extern NJS_TEXLIST wild_canyon_2p_canyon_prop_and_stage_models_texture_list_07;
extern NJS_CNK_MODEL wild_canyon_2p_canyon_prop_and_stage_models_model_08;
extern NJS_CNK_MODEL *wild_canyon_2p_canyon_prop_and_stage_models_model_table_04[9];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_05[9];
extern BreakableFragment wild_canyon_2p_canyon_prop_and_stage_models_breakable_fragment_values[8];
extern CCL_INFO wild_canyon_2p_canyon_prop_and_stage_models_collision_shapes_01;
extern task_exec stg41_floating_breakable_execute_callback_table[2];
extern f32 wild_canyon_2p_sdk_scene_float_value_4;
extern f32 wild_canyon_2p_sdk_scene_float_value_5;
extern f32 wild_canyon_2p_sdk_scene_float_value_6;
extern f32 wild_canyon_2p_sdk_scene_float_value_7;
extern f32 wild_canyon_2p_sdk_scene_float_value_8;
extern f32 wild_canyon_2p_sdk_scene_float_value_9;

void ObjectRock(task *tp)
{
    CCL_INFO info;
    taskwk *twp = tp->twp;
    if (!tp->awp || !CheckRangeOut(tp)) {
        if (!FloatingBreakableAllocateState(tp)) {
            DestroyTask(tp);
            return;
        }
        tp->disp = FloatingBreakableDisplay;
        tp->disp_dely = FloatingBreakableDisplayFadingFragments;
        tp->exec = FloatingBreakableExecute;
        tp->dest = FloatingBreakableDestroy;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&twp->pos);
        njRotateXYZ(NULL, twp->ang.x, twp->ang.y, twp->ang.z);
        njGetMatrix(BREAKABLE_TRANSFORM(tp->awp));
        njPopMatrixEx();
        if (!BREAKABLE_MATRIX_READY(tp->awp)) {
            njSetMatrix(BREAKABLE_PREVIOUS_TRANSFORM(tp->awp), BREAKABLE_TRANSFORM(tp->awp));
            BREAKABLE_MATRIX_READY(tp->awp) = 1;
        }
        info = wild_canyon_2p_canyon_prop_and_stage_models_collision_shapes_01;
        info.a *= 1.0f + tp->twp->scl.x / 10.0f;
        CCL_Init(tp, &info, 1, 4);
        tp->twp->wtimer = (u8)tp->twp->ang.y;
        if ((s32)(u8)twp->ang.y == 255)
            tp->mwp = NULL;
        else
            tp->mwp = (motionwk *)EnemyInitRewardGroup(tp);
        tp->twp->mode = 0;
        tp->twp->smode = -1;
    }
}

void FloatingBreakableDestroy(task *tp)
{
    FloatingBreakableFreeState(tp);
    if (tp->mwp)
        EnemyReleaseGroup(tp);
}

void FloatingBreakableExecute(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        FloatingBreakableApplyRequestedMode(tp);
        stg41_floating_breakable_execute_callback_table[tp->twp->mode](tp);
        if (BREAKABLE_MATRIX_READY(tp->awp))
            njSetMatrix(BREAKABLE_PREVIOUS_TRANSFORM(tp->awp), BREAKABLE_TRANSFORM(tp->awp));
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&twp->pos);
        njRotateXYZ(NULL, twp->ang.x, twp->ang.y, twp->ang.z);
        njGetMatrix(BREAKABLE_TRANSFORM(tp->awp));
        njPopMatrixEx();
        if (!BREAKABLE_MATRIX_READY(tp->awp)) {
            njSetMatrix(BREAKABLE_PREVIOUS_TRANSFORM(tp->awp), BREAKABLE_TRANSFORM(tp->awp));
            BREAKABLE_MATRIX_READY(tp->awp) = 1;
        }
        if (tp->mwp)
            EnemySetHomePosition(twp, (struct EnemyWork *)tp->mwp);
    }
}
/* Typed fields of each fragment in the known allocation window. */
#define BREAKABLE_FRAGMENT_AT(storage, member, index, type) \
    (*(type *)((u8 *)(storage)+(index)*(s32)sizeof(type)+ \
    FLOATING_BREAKABLE_STATE_OFFSET+offsetof(FloatingBreakableState,member)))
#define BREAKABLE_VECTOR_COMPONENT(storage, member, index, axis) \
    (*(f32 *)((u8 *)(storage)+(index)*(s32)sizeof(NJS_VECTOR)+ \
    FLOATING_BREAKABLE_STATE_OFFSET+offsetof(FloatingBreakableState,member)+ \
    offsetof(NJS_VECTOR,axis)))
#define BREAKABLE_ANGLE_COMPONENT(storage, member, index, axis) \
    (*(Angle *)((u8 *)(storage)+(index)*(s32)sizeof(Angle3)+ \
    FLOATING_BREAKABLE_STATE_OFFSET+offsetof(FloatingBreakableState,member)+ \
    offsetof(Angle3,axis)))

void FloatingBreakableDisplay(task *tp)
{
    struct {
        NJS_CNK_MODEL *model;
        f32 scale;
    } draw;
    s32 i;
    BreakableFragment *fragment = wild_canyon_2p_canyon_prop_and_stage_models_breakable_fragment_values;
    if (BREAKABLE_MATRIX_READY(tp->awp) && (tp->twp->mode != 1 || tp->twp->btimer < 45)) {
        njPushMatrixEx();
        if (tp->twp->mode == 1) {
            for (i = 0; i < 8; ++i, ++fragment) {
                njPushMatrixEx();
                njTranslateEx(&BREAKABLE_FRAGMENT_AT(tp->awp, fragmentPosition, i, NJS_POINT3));
                njRotateXYZ(NULL, BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, x),
                            BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, y),
                            BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, z));
                njSetTexture(wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_05[fragment->modelIndex]);
                DrawUniformChunk(
                    (draw.model =
                         wild_canyon_2p_canyon_prop_and_stage_models_model_table_04[fragment->modelIndex]),
                    draw.scale = 1.0f + tp->twp->scl.x / 10.0f);
                njPopMatrixEx();
            }
        } else {
            njMultiMatrix(NULL, BREAKABLE_TRANSFORM(tp->awp));
            njSetTexture(&wild_canyon_2p_canyon_prop_and_stage_models_texture_list_07);
            DrawUniformChunk((draw.model = &wild_canyon_2p_canyon_prop_and_stage_models_model_08),
                             draw.scale = 1.0f + tp->twp->scl.x / 10.0f);
        }
        njPopMatrixEx();
    }
}

void FloatingBreakableDisplayFadingFragments(task *tp)
{
    s32 i;
    s32 alpha;
    struct {
        u32 color;
        f32 scale;
    } draw;
    f32 fade;
    BreakableFragment *fragment = wild_canyon_2p_canyon_prop_and_stage_models_breakable_fragment_values;
    if (BREAKABLE_MATRIX_READY(tp->awp) && tp->twp->mode == 1) {
        if (tp->twp->btimer >= 45)
            fade = (f32)(90 - tp->twp->btimer) / 45.0f;
        else
            return;
        njPushMatrixEx();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0xA00);
        constant_material_set(fade, 1.0f, 1.0f, 1.0f);
        for (i = 0; i < 8; ++i, ++fragment) {
            njPushMatrixEx();
            njTranslateEx(&BREAKABLE_FRAGMENT_AT(tp->awp, fragmentPosition, i, NJS_POINT3));
            njRotateXYZ(NULL, BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, x),
                        BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, y),
                        BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, z));
            njSetTexture(wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_05[fragment->modelIndex]);
            alpha = (s32)(255.0f * fade);
            if (alpha > 255)
                alpha = 255;
            if (alpha < 0)
                alpha = 0;
            draw.color = ((u32)alpha << 24) + 0xFFFFFF;
            DrawTintedUniformChunk(
                wild_canyon_2p_canyon_prop_and_stage_models_model_table_04[fragment->modelIndex],
                draw.color, draw.scale = 1.0f + tp->twp->scl.x / 10.0f);
            njPopMatrixEx();
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
}

void *FloatingBreakableAllocateState(task *tp)
{
    NJS_MATRIX *transform = MAlloc(48);
    NJS_MATRIX *previous;
    f32 phaseScale;
    if (!transform)
        return NULL;
    previous = MAlloc(48);
    if (!previous) {
        syFree(transform);
        return NULL;
    }
    tp->awp = MAlloc(FLOATING_BREAKABLE_WORK_BYTES);
    if (!tp->awp) {
        syFree(transform);
        syFree(previous);
        return NULL;
    }
    BREAKABLE_CLEARED_VECTOR_A(tp->awp).x = BREAKABLE_CLEARED_VECTOR_A(tp->awp).y =
        BREAKABLE_CLEARED_VECTOR_A(tp->awp).z = 0.0f;
    BREAKABLE_CLEARED_VECTOR_B(tp->awp).x = BREAKABLE_CLEARED_VECTOR_B(tp->awp).y =
        BREAKABLE_CLEARED_VECTOR_B(tp->awp).z = 0.0f;
    BREAKABLE_SPIN_STEP(tp->awp).x = tp->twp->ang.x;
    BREAKABLE_SPIN_STEP(tp->awp).z = 0;
    BREAKABLE_SPIN_STEP(tp->awp).y = 0;
    BREAKABLE_ORIGIN(tp->awp) = tp->twp->pos;
    BREAKABLE_MATRIX_READY(tp->awp) = 0;
    BREAKABLE_TRANSFORM(tp->awp) = transform;
    BREAKABLE_PREVIOUS_TRANSFORM(tp->awp) = previous;
    phaseScale = 0.9f + 0.2f * (0.000030517578125f * (f32)rand());
    BREAKABLE_PHASE_SCALE(tp->awp) = (1.0f + tp->twp->scl.z) * phaseScale;
    BREAKABLE_PHASE(tp->awp) = (s32)(65536.0f * (0.000030517578125f * (f32)rand()));
    return tp->awp;
}

void FloatingBreakableFreeState(task *tp)
{

    if (tp->awp) {
        if (BREAKABLE_TRANSFORM(tp->awp))
            syFree(BREAKABLE_TRANSFORM(tp->awp));
        if (BREAKABLE_PREVIOUS_TRANSFORM(tp->awp))
            syFree(BREAKABLE_PREVIOUS_TRANSFORM(tp->awp));
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void FloatingBreakableApplyRequestedMode(task *tp)
{
    u8 mode = tp->twp->smode;
    if ((s8)mode != -1) {
        tp->twp->mode = mode;
        tp->twp->smode = -1;
    }
}

void FloatingBreakableRequestMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}

/** Bobs and turns the rock while waiting for an attack that can break it. */
void FloatingBreakableUpdateFloating(task *tp)
{
    taskwk *twp = tp->twp;
    anywk *aux = tp->awp;
    f32 pulse;
    f32 spinScale;
    f32 period;
    f32 cycle;
    f32 riseFactor;
    f32 phase;
    f32 height;
    f32 amplitude;
    f32 t;
    u32 phaseIndex;
    task *hit;
    pulse = 0.06f +
            0.03f * njCos((s32)(0.1f * BREAKABLE_PHASE_SCALE(aux) *
                                (f32)((sa2GameState.stageFrameCount + BREAKABLE_PHASE(aux)) * 16)));
    BREAKABLE_SPIN_STEP(tp->awp).x = (s32)(384.0f * (spinScale = pulse / 0.06f));
    BREAKABLE_SPIN_STEP(tp->awp).y = (s32)(32.0f * spinScale);
    BREAKABLE_SPIN_STEP(tp->awp).z = (s32)(64.0f * spinScale);
    twp->ang.x += BREAKABLE_SPIN_STEP(tp->awp).x;
    twp->ang.y += BREAKABLE_SPIN_STEP(tp->awp).y;
    twp->ang.z += BREAKABLE_SPIN_STEP(tp->awp).z;
    period = 1.0f + tp->twp->scl.z;
    riseFactor = 0.1f * (1.0f + tp->twp->scl.y);
    if (0.0f == period)
        period = 0.1f;
    phaseIndex = sa2GameState.stageFrameCount;
    aux = tp->awp;

    phaseIndex = (phaseIndex + BREAKABLE_PHASE(aux)) % (u32)(s32)(cycle = 4.0f * period);
    phase = (f32)phaseIndex;
    amplitude = (t = period * riseFactor);
    amplitude *= 0.5f;
    if ((f32)phaseIndex >= period) {
        f32 twicePeriod = 2.0f * period;
        if (phase >= twicePeriod) {
            height = amplitude + amplitude;
            if (phase >= 3.0f * period) {
                height -= amplitude;
                t = (cycle - phase) / period;
                height -= amplitude - amplitude * (t * t);
            } else {
                t = (phase - twicePeriod) / period;
                height -= amplitude * (t * t);
            }
        } else {
            t = (twicePeriod - phase) / period;
            height = amplitude + (amplitude - amplitude * (t * t));
        }
    } else {
        t = phase / period;
        height = amplitude * (t * t);
    }
    twp->pos.y = BREAKABLE_ORIGIN(aux).y + height;
    if (twp->cwp->flag & 1) {
        hit = CCL_IsHitPlayer(tp);
        if (hit && PlayerCanBreakObject(hit)) {
            if (tp->mwp && !(s8)GetSetObjectUserFlag(tp))
                EnemyOnDefeated(twp, (struct EnemyWork *)tp->mwp);
            SetConditionFlag(tp, 1);
            FloatingBreakableRequestMode(tp, 1);
            tp->twp->btimer = 0;
            FloatingBreakableBeginBreakup(tp, hit);
            SE_Call(7, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)wild_canyon_stone_chunk_models_signed_words);
            SetPlayerRumble(IsThisTaskPlayer(hit), 6, 15, 0);
            return;
        }
    }
    CCL_Entry(tp);
}

/** Replaces the rock with the fragments used by its breakage phase. */
void FloatingBreakableBeginBreakup(task *tp, task *hit)
{
    NJS_POINT3 previousPosition[8];
    f32 sinOffset;
    f32 cosOffset;
    f32 scale;
    NJS_VECTOR playerVelocity;
    struct {
        f32 distance;
        f32 particleScale;
        f32 currentScale;
    } emission;
    f64 randomFactor;
    BreakableFragment *fragmentBase = wild_canyon_2p_canyon_prop_and_stage_models_breakable_fragment_values;
    taskwk *twp = tp->twp;
    taskwk *emissionWork;
    playerwk *player = playerpwp[IsThisTaskPlayer(hit)];
    anywk *spinWork;
    Angle angle;
    s32 i;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, hit->twp->ang.z);
    njRotateX(NULL, hit->twp->ang.x);
    njRotateY(NULL, -hit->twp->ang.y);
    njCalcPoint(NULL, &player->spd, &playerVelocity);
    njPopMatrixEx();
    angle = MOV_CalcPlayerAngle(tp, IsThisTaskPlayer(hit));
    for (i = 0; i < 8; ++i) {
        emissionWork = tp->twp;

        EmitRadialParticle(
            &emissionWork->pos, &playerVelocity,
            (emission.distance = 30.0f * (1.0f + emissionWork->scl.x / 10.0f) *
                                 (1.0f + 0.2f * (0.000030517578125f * (f32)rand()))),
            (emission.particleScale = (emission.currentScale = (1.0f + tp->twp->scl.x / 10.0f)) *
                                      (wild_canyon_2p_sdk_scene_float_value_4 *
                                       (1.0f + 0.25f * (0.000030517578125f * (f32)rand())))));
    }
    GolemPolarPosition(angle, wild_canyon_2p_sdk_scene_float_value_6,
                       &sinOffset, &cosOffset);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njMultiMatrix(NULL, BREAKABLE_TRANSFORM(tp->awp));
    scale = 1.0f + tp->twp->scl.x / 10.0f;
    njScale(NULL, scale, scale, scale);
    for (i = 0; i < 8; ++i) {
        njCalcPoint(NULL, &fragmentBase[i].offset,
                    &BREAKABLE_FRAGMENT_AT(tp->awp, fragmentPosition, i, NJS_POINT3));
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njMultiMatrix(NULL, BREAKABLE_PREVIOUS_TRANSFORM(tp->awp));
    scale = 1.0f + tp->twp->scl.x / 10.0f;
    njScale(NULL, scale, scale, scale);
    for (i = 0; i < 8; ++i) {
        njCalcPoint(NULL, &fragmentBase[i].offset, &previousPosition[i]);
    }
    njPopMatrixEx();
    for (i = 0; i < 8; ++i) {
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, x) =
            wild_canyon_2p_sdk_scene_float_value_5 *
            (BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentPosition, i, x) - twp->pos.x);
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, y) =
            wild_canyon_2p_sdk_scene_float_value_5 *
            (BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentPosition, i, y) - twp->pos.y);
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, z) =
            wild_canyon_2p_sdk_scene_float_value_5 *
            (BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentPosition, i, z) - twp->pos.z);
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, x) +=
            wild_canyon_2p_sdk_scene_float_value_7 *
            (BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentPosition, i, x) - previousPosition[i].x);
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, y) +=
            wild_canyon_2p_sdk_scene_float_value_7 *
            (BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentPosition, i, y) - previousPosition[i].y);
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, z) +=
            wild_canyon_2p_sdk_scene_float_value_7 *
            (BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentPosition, i, z) - previousPosition[i].z);
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, x) +=
            sinOffset + playerVelocity.x * wild_canyon_2p_sdk_scene_float_value_8;
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, y) +=
            playerVelocity.y * wild_canyon_2p_sdk_scene_float_value_8;
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, z) +=
            cosOffset + playerVelocity.z * wild_canyon_2p_sdk_scene_float_value_8;
        randomFactor = 1.100000023841858 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, x) *= randomFactor;
        randomFactor = 1.100000023841858 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, y) *= randomFactor;
        randomFactor = 1.100000023841858 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, z) *= randomFactor;
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentAcceleration, i, x) = 0.0f;
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentAcceleration, i, y) = 0.1f;
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentAcceleration, i, z) = 0.0f;
        spinWork = tp->awp;
        BREAKABLE_ANGLE_COMPONENT(spinWork, fragmentSpin, i, x) =
            (s32)(BREAKABLE_SPIN_STEP(spinWork).x *
                  wild_canyon_2p_sdk_scene_float_value_9 *
                  (1.2000000476837158 - 0.4 * (f64)(0.000030517578125f * (f32)rand())));
        spinWork = tp->awp;
        BREAKABLE_ANGLE_COMPONENT(spinWork, fragmentSpin, i, y) =
            (s32)(BREAKABLE_SPIN_STEP(spinWork).y *
                  wild_canyon_2p_sdk_scene_float_value_9 *
                  (1.2000000476837158 - 0.4 * (f64)(0.000030517578125f * (f32)rand())));
        spinWork = tp->awp;
        BREAKABLE_ANGLE_COMPONENT(spinWork, fragmentSpin, i, z) =
            (s32)(BREAKABLE_SPIN_STEP(spinWork).z *
                  wild_canyon_2p_sdk_scene_float_value_9 *
                  (1.2000000476837158 - 0.4 * (f64)(0.000030517578125f * (f32)rand())));
        BREAKABLE_FRAGMENT_AT(tp->awp, fragmentAngle, i, Angle3) = tp->twp->ang;
    }
}

void FloatingBreakableUpdateFragments(task *tp)
{
    s32 i;
    for (i = 0; i < 8; ++i) {
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentAcceleration, i, y) =
            -0.08f +
            (0.06f *
             wild_canyon_stone_chunk_models_float_values_4
                 [wild_canyon_2p_canyon_prop_and_stage_models_breakable_fragment_values[i].modelIndex]) /
                wild_canyon_stone_chunk_models_float_values_3
                    [wild_canyon_2p_canyon_prop_and_stage_models_breakable_fragment_values[i].modelIndex];
        BREAKABLE_FRAGMENT_VELOCITY(tp->awp)[i].x += BREAKABLE_FRAGMENT_ACCELERATION(tp->awp)[i].x;
        BREAKABLE_FRAGMENT_VELOCITY(tp->awp)[i].y += BREAKABLE_FRAGMENT_ACCELERATION(tp->awp)[i].y;
        BREAKABLE_FRAGMENT_VELOCITY(tp->awp)[i].z += BREAKABLE_FRAGMENT_ACCELERATION(tp->awp)[i].z;
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, x) *= 0.995f;
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, y) *= 0.995f;
        BREAKABLE_VECTOR_COMPONENT(tp->awp, fragmentVelocity, i, z) *= 0.995f;
        BREAKABLE_FRAGMENT_POSITION(tp->awp)[i].x += BREAKABLE_FRAGMENT_VELOCITY(tp->awp)[i].x;
        BREAKABLE_FRAGMENT_POSITION(tp->awp)[i].y += BREAKABLE_FRAGMENT_VELOCITY(tp->awp)[i].y;
        BREAKABLE_FRAGMENT_POSITION(tp->awp)[i].z += BREAKABLE_FRAGMENT_VELOCITY(tp->awp)[i].z;
        BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentSpin, i, x) *= 0.995f;
        BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentSpin, i, y) *= 0.995f;
        BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentSpin, i, z) *= 0.995f;
        BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, x) +=
            BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentSpin, i, x);
        BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, y) +=
            BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentSpin, i, y);
        BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentAngle, i, z) +=
            BREAKABLE_ANGLE_COMPONENT(tp->awp, fragmentSpin, i, z);
    }
    if (tp->twp->btimer++ == 90)
        DeadOut(tp);
}
#undef BREAKABLE_ANGLE_COMPONENT
#undef BREAKABLE_VECTOR_COMPONENT
#undef BREAKABLE_FRAGMENT_AT
