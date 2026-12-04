/** The breakable door that ends Tails's section of Cannon's Core, and the debris it sheds. */
#include <include/STAGE/stg36_cannons_core_tails/stage_runtime_private.h>

void ObjectGoaldoor(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectGoaldoorDisp;
        tp->exec = ObjectGoaldoorExec;
        tp->dest = ObjectGoaldoorDest;
        if (((signed char)GetSetObjectUserFlag(tp)) != 3)
            CCL_Init(tp, cannons_core_tails_collision_shape_collision_shapes, 1, 4);
        tp->twp->mode = GetSetObjectUserFlag(tp);
        tp->twp->smode = -1;
        tp->work.l = 0;
        tp->twp->wtimer = 0;
    }
}



void ObjectGoaldoorDest(task *tp)
{
}

/** Apply the door's current collision mode before advancing the placed door variant. */
void ObjectGoaldoorExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        ApplyCollisionMode(tp);
        stg36_object_goaldoor_exec_callback_table[tp->twp->mode](tp);
    }
}
/** Draw the door variant with its idle pulse and the color flash from a hit. */
void ObjectGoaldoorDisp(task *tp)
{
    f32 fade;
    u32 shade;
    u32 fadeColor;
    s32 riseTicks;
    s32 cycleTicks;
    s32 fallTicks;
    s32 phaseTick;

    s32 resourceIndex;
    s32 colorTicks;
    taskwk *initialWork;
    taskwk *work;
    u8 mode;
    u8 alpha;

    initialWork = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&initialWork->pos);
    njTranslate(NULL, 0.0f, 0.01f, 0.0f);
    njRotateY(NULL, initialWork->ang.y);
    work = tp->twp;
    mode = (u8)work->mode;
    switch ((s8)mode) {
    case 0:
        (void)(s32)fabsf(work->scl.z);
        resourceIndex = 0;
        njSetTexture((&cannons_core_tails_goal_door_models_texture_list_pointer_01)[resourceIndex]);
        colorTicks = tp->work.l;
        if (colorTicks == 0) {
            (void)(s32)fabsf(tp->twp->scl.z);
            njCnkDrawDirectModel(
                (&cannons_core_tails_goal_door_models_model_pointer)[resourceIndex]);
        } else if (colorTicks >= 0xB) {
            fade = (f32)(colorTicks - 11) / 4.0f;
            shade = InterpolatePackedColors(
                -1U, cannonscoretails_background_uv_program_word_values_12, fade);
            (void)(s32)fabsf(tp->twp->scl.z);
            DrawChunkModelColorMultiply(
                (&cannons_core_tails_goal_door_models_model_pointer)[resourceIndex], shade);
        } else {
            (void)(s32)fabsf(tp->twp->scl.z);
            njCnkDrawDirectModel(
                (&cannons_core_tails_goal_door_models_model_pointer)[resourceIndex]);
        }
        phaseTick =
            sa2GameState.stageFrameCount %
            (u32)(cycleTicks = (riseTicks = cannonscoretails_background_uv_program_word_values_13) +
                               (fallTicks = cannonscoretails_background_uv_program_word_values_14));
        if (phaseTick < riseTicks) {
            alpha = (u8)(s32)(255.0f * ((f32)phaseTick / (f32)(riseTicks - 1)));
        } else {
            alpha =
                (u8)(s32)(255.0f * ((f32)((cycleTicks - 1) - phaseTick) / (f32)(fallTicks - 1)));
        }
        fadeColor = (u32)alpha | (((u32)alpha << 8) | (((u32)alpha << 24) | ((u32)alpha << 16)));
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 25.0f, 0.01f);
        njScale(NULL, 1.33f, 1.33f, 1.0f);
        DrawStageChunkTinted(&cannons_core_tails_goal_door_models_model_01, fadeColor);
        njPopMatrixEx();
        break;
    case 1:
        fade = 1.0f + njCos(sa2GameState.stageFrameCount *
                            cannonscoretails_background_uv_program_word_values_16);
        fade *= 0.5f;
        shade =
            InterpolatePackedColors(-1U, cannonscoretails_background_uv_program_word_values_15, fade);
        (void)(s32)fabsf(tp->twp->scl.z);
        resourceIndex = 0;
        njSetTexture((&cannons_core_tails_goal_door_models_texture_list_pointer_02)[resourceIndex]);
        colorTicks = tp->work.l;
        if (colorTicks == 0) {
            (void)(s32)fabsf(tp->twp->scl.z);
            SetChildModelColors(
                (&cannons_core_tails_goal_door_models_object_pointer_01)[resourceIndex], shade);
        } else if (colorTicks >= 0xB) {
            fade = (f32)(colorTicks - 11) / 4.0f;
            shade = InterpolatePackedColors(
                shade, cannonscoretails_background_uv_program_word_values_12, fade);
            (void)(s32)fabsf(tp->twp->scl.z);
            SetChildModelColors(
                (&cannons_core_tails_goal_door_models_object_pointer_01)[resourceIndex], shade);
        } else {
            (void)(s32)fabsf(tp->twp->scl.z);
            SetChildModelColors(
                (&cannons_core_tails_goal_door_models_object_pointer_01)[resourceIndex], shade);
        }
        break;
    case 2:
        fade = 1.0f + njCos(sa2GameState.stageFrameCount *
                            cannonscoretails_background_uv_program_word_values_16);
        fade *= 0.5f;
        shade =
            InterpolatePackedColors(-1U, cannonscoretails_background_uv_program_word_values_15, fade);
        (void)(s32)fabsf(tp->twp->scl.z);
        resourceIndex = 0;
        njSetTexture((&cannons_core_tails_goal_door_models_texture_list_pointer_03)[resourceIndex]);
        colorTicks = tp->work.l;
        if (colorTicks == 0) {
            (void)(s32)fabsf(tp->twp->scl.z);
            SetChildModelColors(
                (&cannons_core_tails_goal_door_models_object_pointer_02)[resourceIndex], shade);
        } else if (colorTicks >= 0xB) {
            fade = (f32)(colorTicks - 11) / 4.0f;
            shade = InterpolatePackedColors(
                shade, cannonscoretails_background_uv_program_word_values_12, fade);
            (void)(s32)fabsf(tp->twp->scl.z);
            SetChildModelColors(
                (&cannons_core_tails_goal_door_models_object_pointer_02)[resourceIndex], shade);
        } else {
            (void)(s32)fabsf(tp->twp->scl.z);
            SetChildModelColors(
                (&cannons_core_tails_goal_door_models_object_pointer_02)[resourceIndex], shade);
        }
        break;
    }
    njPopMatrixEx();
}

void ApplyCollisionMode(task *tp)
{
    taskwk *work =  tp ->twp;
    if (work->smode != -1) {
        work->mode = work->smode;
        SetConditionFlag( tp ,  tp ->twp->mode);
         tp ->twp->smode = -1;
    }
}

void SetCollisionMode(task *tp, int mode)
{
    tp->twp->smode = (s8)mode;
}

/** Counts successive hits until the first layer of the door breaks away. */
void GoalDoorWaitForHits(task *self)
{
    taskwk *work = self->twp;
    if (self->work.l > 0)
        self->work.l--;
    else if (work->cwp->flag & 1) {
        task *hit = work->cwp->hit_cwp->mytask;
        if ((hit && hit->twp) && (hit->twp->id == 6)) {
            self->work.l = 15;
            if ((++self->twp->wtimer) == cannonscoretails_background_uv_program_integer_value) {
                NJS_VECTOR velocity;
                velocity.x = 0.0f;
                velocity.y = 0.0f;
                velocity.z = 0.0f;
                PlayerDustSpawn(&hit->twp->pos, &velocity, 12.0f);
                SE_Call(0x8015, self, 0, 0);
                SE_SetVoiceVolume(self, -1,
                                  (signed char)cannonscoretails_background_uv_program_integer_value_2);
                CreateGoalDoorDebris(self, &cannons_core_tails_goal_door_models_object_26,
                                     &cannons_core_tails_goal_door_models_texture_list_03);
                CreateGoalDoorDebris(self, &cannons_core_tails_goal_door_models_object_37,
                                     &cannons_core_tails_goal_door_models_texture_list_04);
                CreateScatteredGoalDoorDebris(self, &cannons_core_tails_goal_door_models_model_76,
                                              &cannons_core_tails_goal_door_models_texture_list_09);
                CreateScatteredGoalDoorDebris(self, &cannons_core_tails_goal_door_models_model_77,
                                              &cannons_core_tails_goal_door_models_texture_list_10);
                SetCollisionMode(self, 1);
                self->twp->wtimer = 0;
                return;
            }
        }
    }
    CCL_Entry(self);
}

void PlayGoalDoorImpact(task *tp)
{
    NJS_POINT3 position = tp->twp->pos;
    NJS_ANGLE3 angles;
    u8 pad[32]; // stack padding
    GetShadowPos(position.x, 1.0f + position.y, position.z, &angles);
    SE_Call(11, tp, 0, 0);
    SE_SetVoiceVolume(tp, -1, (s8)cannons_core_tails_play_goal_door_impact_voice_volume);
    tp->work.l = 0;
}

/** Sheds debris as further hits break away the door's second layer. */
void GoalDoorShedDebris(task *self)
{
    taskwk *work = self->twp;
    if (!sa2GameState.timeStopMask) {
        int i;
        for (i = 0; i < 3; i++) {
            if ((0.000030517578125f * ((float)rand())) <
                cannonscoretails_background_uv_program_float_value) {
                NJS_POINT3 position = work->pos;
                NJS_VECTOR offset;
                NJS_VECTOR velocity;
                int spread;
                float vx;
                float vz;
                RotateStageVectorXZ(cannons_core_tails_collision_shape_vectors_01[i].x, 0.0f,
                                    work->ang.y, &offset);
                position.x += offset.x;
                position.y += cannons_core_tails_collision_shape_vectors_01[i].y;
                position.z += offset.z;
                velocity = cannons_core_tails_collision_shape_vectors_02;
                spread = cannonscoretails_background_uv_program_integer_value_3;
                GolemPolarPosition(
                    (int)((work->ang.y + (spread * (0.000030517578125f * ((float)rand())))) -
                          (spread / 2)),
                    velocity.z, &vx, &vz);
                velocity.x = vx * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                velocity.z = vz * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                velocity.y = velocity.y * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                CircleEmitParticle(&position, &velocity,
                                   cannonscoretails_background_uv_program_float_value_2 +
                                       (cannonscoretails_background_uv_program_float_value_3 *
                                        (0.000030517578125f * ((float)rand()))));
            }
            if (((sa2GameState.stageFrameCount %
                  cannonscoretails_background_uv_program_word_values_18[i]) <
                 cannonscoretails_background_uv_program_word_values_17) &&
                ((0.000030517578125f * ((float)rand())) <
                 cannonscoretails_background_uv_program_float_value_4)) {
                NJS_POINT3 position = work->pos;
                NJS_VECTOR offset;
                NJS_VECTOR velocity;
                float vx;
                float vz;
                RotateStageVectorXZ(cannons_core_tails_collision_shape_vectors_01[i].x, 0.0f,
                                    work->ang.y, &offset);
                position.x += offset.x;
                position.y += cannons_core_tails_collision_shape_vectors_01[i].y;
                position.z += offset.z;
                velocity = cannons_core_tails_collision_shape_vectors_03;
                GolemPolarPosition(work->ang.y, velocity.z, &vx, &vz);
                velocity.x = vx * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                velocity.z = vz * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                velocity.y = velocity.y * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                EmitRingSeed(&position, &velocity,
                             cannonscoretails_background_uv_program_float_value_5,
                             work->pos.y - 20.0f);
            }
        }
    }
    if (self->work.l > 0)
        self->work.l--;
    else if (work->cwp->flag & 1) {
        task *hit = work->cwp->hit_cwp->mytask;
        if ((hit && hit->twp) && (hit->twp->id == 6)) {
            self->work.l = 15;
            if ((++self->twp->wtimer) == cannonscoretails_background_uv_program_integer_value) {
                NJS_VECTOR velocity;
                velocity.x = 0.0f;
                velocity.y = 0.0f;
                velocity.z = 0.0f;
                PlayerDustSpawn(&hit->twp->pos, &velocity, 12.0f);
                SE_Call(0x8015, self, 0, 0);
                SE_SetVoiceVolume(self, -1,
                                  (signed char)cannonscoretails_background_uv_program_integer_value_2);
                CreateGoalDoorDebris(self, &cannons_core_tails_goal_door_models_object_60,
                                     &cannons_core_tails_goal_door_models_texture_list_06);
                CreateGoalDoorDebris(self, &cannons_core_tails_goal_door_models_object_71,
                                     &cannons_core_tails_goal_door_models_texture_list_07);
                CreateScatteredGoalDoorDebris(self, &cannons_core_tails_goal_door_models_model_76,
                                              &cannons_core_tails_goal_door_models_texture_list_09);
                CreateScatteredGoalDoorDebris(self, &cannons_core_tails_goal_door_models_model_77,
                                              &cannons_core_tails_goal_door_models_texture_list_10);
                SetCollisionMode(self, 2);
                self->twp->wtimer = 0;
                return;
            }
            if ((self->twp->wtimer % 2) == 0)
                CreateGoalDoorDebris(self, &cannons_core_tails_goal_door_models_object_88,
                                     &cannons_core_tails_goal_door_models_texture_list_11);
            else
                CreateGoalDoorDebris(self, &cannons_core_tails_goal_door_models_object_93,
                                     &cannons_core_tails_goal_door_models_texture_list_12);
        }
    }
    CCL_Entry(self);
}

void GoalDoorBreakApart(task *self)
{
    taskwk *work = self->twp;
    if (!sa2GameState.timeStopMask) {
        int i;
        for (i = 0; i < 4; i++) {
            if ((0.000030517578125f * ((float)rand())) <
                cannonscoretails_background_uv_program_float_value) {
                NJS_POINT3 position = work->pos;
                NJS_VECTOR offset;
                NJS_VECTOR velocity;
                int spread;
                float vx;
                float vz;
                RotateStageVectorXZ(cannons_core_tails_collision_shape_vectors_01[i].x, 0.0f,
                                    work->ang.y, &offset);
                position.x += offset.x;
                position.y += cannons_core_tails_collision_shape_vectors_01[i].y;
                position.z += offset.z;
                velocity = cannons_core_tails_collision_shape_vectors_02;
                spread = cannonscoretails_background_uv_program_integer_value_3;
                GolemPolarPosition(
                    (int)((work->ang.y + (spread * (0.000030517578125f * ((float)rand())))) -
                          (spread / 2)),
                    velocity.z, &vx, &vz);
                velocity.x = vx * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                velocity.z = vz * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                velocity.y = velocity.y * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                CircleEmitParticle(&position, &velocity,
                                   cannonscoretails_background_uv_program_float_value_2 +
                                       (cannonscoretails_background_uv_program_float_value_3 *
                                        (0.000030517578125f * ((float)rand()))));
            }
            if (((sa2GameState.stageFrameCount %
                  cannonscoretails_background_uv_program_word_values_18[i]) <
                 cannonscoretails_background_uv_program_word_values_17) &&
                ((0.000030517578125f * ((float)rand())) <
                 cannonscoretails_background_uv_program_float_value_4)) {
                NJS_POINT3 position = work->pos;
                NJS_VECTOR offset;
                NJS_VECTOR velocity;
                float vx;
                float vz;
                RotateStageVectorXZ(cannons_core_tails_collision_shape_vectors_01[i].x, 0.0f,
                                    work->ang.y, &offset);
                position.x += offset.x;
                position.y += cannons_core_tails_collision_shape_vectors_01[i].y;
                position.z += offset.z;
                velocity = cannons_core_tails_collision_shape_vectors_03;
                GolemPolarPosition(work->ang.y, velocity.z, &vx, &vz);
                velocity.x = vx * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                velocity.z = vz * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                velocity.y = velocity.y * (0.8 + (0.4 * (0.000030517578125f * ((float)rand()))));
                EmitRingSeed(&position, &velocity,
                             cannonscoretails_background_uv_program_float_value_5,
                             work->pos.y - 20.0f);
            }
        }
    }
    if (self->work.l > 0)
        self->work.l--;
    else if (work->cwp->flag & 1) {
        task *hit = work->cwp->hit_cwp->mytask;
        if ((hit && hit->twp) && (hit->twp->id == 6)) {
            self->work.l = 15;
            if ((++self->twp->wtimer) == cannonscoretails_background_uv_program_integer_value) {
                NJS_VECTOR velocity;
                velocity.x = 0.0f;
                velocity.y = 0.0f;
                velocity.z = 0.0f;
                PlayerDustSpawn(&hit->twp->pos, &velocity, 12.0f);
                PlayGoalDoorImpact(self);
                CreateGoalDoorBurstDebris(self, &cannons_core_tails_goal_door_models_object_80,
                                          &cannons_core_tails_goal_door_models_texture_list_08);
                CreateScatteredGoalDoorDebris(self, &cannons_core_tails_goal_door_models_model_76,
                                              &cannons_core_tails_goal_door_models_texture_list_09);
                CreateScatteredGoalDoorDebris(self, &cannons_core_tails_goal_door_models_model_77,
                                              &cannons_core_tails_goal_door_models_texture_list_10);
                {
                    NJS_VECTOR velocity;
                    NJS_POINT3 position;
                    velocity.x = (velocity.y = (velocity.z = 0.0f));
                    position = work->pos;
                    position.y += 25.0f;
                    CreateAnimatedEnemyParticle(&position, &velocity,
                                                cannonscoretails_background_uv_program_float_value_6);
                }
                SetCollisionMode(self, 3);
                self->twp->wtimer = 0;
                return;
            }
            if ((self->twp->wtimer % 2) == 0)
                CreateGoalDoorDebris(self, &cannons_core_tails_goal_door_models_object_88,
                                     &cannons_core_tails_goal_door_models_texture_list_11);
            else
                CreateGoalDoorDebris(self, &cannons_core_tails_goal_door_models_object_93,
                                     &cannons_core_tails_goal_door_models_texture_list_12);
        }
    }
    CCL_Entry(self);
}

/** Plays the door's final bursts before ending Tails's section. */
void GoalDoorFinish(task *self)
{
    taskwk *work = self->twp;
    if (self->work.l == cannonscoretails_background_uv_program_integer_value_4) {
        NJS_VECTOR velocity;
        NJS_POINT3 position;
        NJS_VECTOR offset;
        velocity.x = (velocity.y = (velocity.z = 0.0f));
        position = work->pos;
        RotateStageVectorXZ(cannons_core_tails_collision_shape_float_value_10, 0.0f, work->ang.y,
                            &offset);
        position.x += offset.x;
        position.y += cannons_core_tails_collision_shape_float_value_11;
        position.z += offset.z;
        CreateAnimatedEnemyParticle(&position, &velocity,
                                    cannons_core_tails_collision_shape_float_value_12);
        SE_Call(0x100C, self, 0, 0);
        SE_SetVoiceVolume(self, -1, (signed char)cannons_core_tails_goal_door_finish_voice_volume);
    }
    if (self->work.l == cannonscoretails_background_uv_program_integer_value_5) {
        NJS_VECTOR velocity;
        NJS_POINT3 position;
        NJS_VECTOR offset;
        velocity.x = (velocity.y = (velocity.z = 0.0f));
        position = work->pos;
        RotateStageVectorXZ(cannons_core_tails_collision_shape_float_value_13, 0.0f, work->ang.y,
                            &offset);
        position.x += offset.x;
        position.y += cannons_core_tails_collision_shape_float_value_14;
        position.z += offset.z;
        CreateAnimatedEnemyParticle(&position, &velocity,
                                    cannons_core_tails_collision_shape_float_value_15);
        SE_Call(0x100C, self, 0, 0);
        SE_SetVoiceVolume(self, -1, (signed char)cannons_core_tails_goal_door_finish_voice_volume);
    }
    if ((++self->work.l) >= 120)
        FinishStageRun(0);
    CCL_Entry(self);
}

#define DEBRIS_RANDOM (0.000030517578125f*(f32)rand())

void CreateGoalDoorDebris(task *parent, NJS_CNK_OBJECT *object, NJS_TEXLIST *textures)
{
    taskwk *work = parent->twp;
    NJS_CNK_OBJECT *part = object->child;
    task *child = CreateChildTask(2, UpdateDebrisPieces, parent);
    DebrisPiece *piece;
    Angle3 launchAngles;
    NJS_VECTOR launch;
    NJS_VECTOR dustVelocity;
    NJS_POINT3 dustPosition;
    NJS_POINT3 offset;
    float dustDistance;
    float dustSize;
    float translationZ;
    float launchRatio;
    int i;
    if (!child)
        return;
    if (!(child->awp = syCalloc(32, sizeof(DebrisPiece)))) {
        FreeTask(child);
        return;
    }
    child->disp = DrawDebrisPieces;
    child->dest = AshibaBrokenPartsExec_Destroy;
    child->work.l = 0;
    for (i = 0; i < 32; i++)
        ((DebrisPiece *)((char *)child->awp + i * sizeof(DebrisPiece)))->active = 0;
    piece = ((DebrisPiece *)child->awp);
    while (part) {
        RotateStageVectorXZ(part->pos.x, part->pos.z, work->ang.y, &offset);
        piece->position.x = work->pos.x + offset.x;
        piece->position.y = work->pos.y + part->pos.y;
        piece->position.z = work->pos.z + offset.z;
        piece->angle.x = part->ang.x;
        piece->angle.y = work->ang.y + part->ang.y;
        piece->angle.z = part->ang.z;
        launchRatio = part->pos.x / 25.0f;
        launchAngles.y =
            (int)(launchRatio * (float)cannons_core_tails_goal_door_debris_launch_yaw_scale);
        launchAngles.y *= (0.95f + 0.1f * DEBRIS_RANDOM);
        launchAngles.y ^= 0x8000; /* Original xori6BCC reverses the horizontal launch. */
        launchRatio = part->pos.y / 50.0f;
        launchAngles.x =
            (int)(launchRatio * (float)cannons_core_tails_goal_door_debris_launch_pitch_scale);
        launchAngles.x *= (0.95f + 0.1f * DEBRIS_RANDOM);
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, work->ang.y + launchAngles.y);
        njRotateX(0, launchAngles.x);
        njPushMatrixEx();
        translationZ =
            -cannons_core_tails_collision_shape_float_value_16 * (0.9f + 0.2f * DEBRIS_RANDOM);
        njTranslate(0, 0.0f, 0.0f, translationZ);
        njGetTranslation(0, &launch);
        njPopMatrixEx();
        njPushMatrixEx();
        translationZ =
            -cannons_core_tails_collision_shape_float_value_17 * (0.8f + 0.4f * DEBRIS_RANDOM);
        njTranslate(0, 0.0f, 0.0f, translationZ);
        njGetTranslation(0, &piece->velocity);
        njPopMatrixEx();
        piece->spin.x = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.x = -piece->spin.x;
        piece->spin.y = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.y = -piece->spin.y;
        piece->spin.z = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.z = -piece->spin.z;
        piece->age = 0;
        piece->lifetime = cannons_core_tails_goal_door_debris_lifetime;
        piece->active = 1;
        piece->flags = 0;
        piece->emitSmoke = 0;
        piece->fadeStart = (int)cannons_core_tails_collision_shape_float_value_18;
        if (object == &cannons_core_tails_goal_door_models_object_88 ||
            object == &cannons_core_tails_goal_door_models_object_93)
            piece->color = 0xFFFF4040;
        else
            piece->color = 0xFFFFFFFF;
        piece->model = part->model;
        piece->textures = textures;
        njPopMatrixEx();
        dustPosition = piece->position;
        dustVelocity.x = launch.x * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustVelocity.y = launch.y * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustVelocity.z = launch.z * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustDistance =
            cannons_core_tails_collision_shape_float_value_19 * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustSize =
            cannons_core_tails_collision_shape_float_value_20 * (0.8f + 0.4f * DEBRIS_RANDOM);
        if (object == &cannons_core_tails_goal_door_models_object_88 ||
            object == &cannons_core_tails_goal_door_models_object_93 || DEBRIS_RANDOM < 0.5f)
            SpawnStageDebrisDust(&dustPosition, &dustVelocity, dustDistance, dustSize);
        ++child->work.l;
        if (child->work.l >= 32)
            break;
        part = part->sibling;
        ++piece;
    }
}

void CreateGoalDoorBurstDebris(task *parent, NJS_CNK_OBJECT *object, NJS_TEXLIST *textures)
{
    taskwk *work = parent->twp;
    NJS_CNK_OBJECT *part = object->child;
    task *child = CreateChildTask(2, UpdateDebrisPieces, parent);
    DebrisPiece *piece;
    Angle3 launchAngles;
    NJS_VECTOR launch;
    NJS_VECTOR dustVelocity;
    NJS_POINT3 dustPosition;
    NJS_POINT3 offset;
    float dustDistance;
    float dustSize;
    float translationZ;
    float launchRatio;
    int i;
    if (!child)
        return;
    if (!(child->awp = syCalloc(32, sizeof(DebrisPiece)))) {
        FreeTask(child);
        return;
    }
    child->disp = DrawDebrisPieces;
    child->dest = AshibaBrokenPartsExec_Destroy;
    child->work.l = 0;
    for (i = 0; i < 32; i++)
        ((DebrisPiece *)((char *)child->awp + i * sizeof(DebrisPiece)))->active = 0;
    piece = ((DebrisPiece *)child->awp);
    while (part) {
        RotateStageVectorXZ(part->pos.x, part->pos.z, work->ang.y, &offset);
        piece->position.x = work->pos.x + offset.x;
        piece->position.y = work->pos.y + part->pos.y;
        piece->position.z = work->pos.z + offset.z;
        piece->angle.x = part->ang.x;
        piece->angle.y = work->ang.y + part->ang.y;
        piece->angle.z = part->ang.z;
        launchRatio = part->pos.x / 25.0f;
        launchAngles.y =
            (int)(launchRatio * (float)cannons_core_tails_goal_door_debris_launch_yaw_scale);
        launchAngles.y *= (0.95f + 0.1f * DEBRIS_RANDOM);
        launchAngles.y ^= 0x8000;
        launchRatio = part->pos.y / 50.0f;
        launchAngles.x =
            (int)(launchRatio * (float)cannons_core_tails_goal_door_debris_launch_pitch_scale);
        launchAngles.x *= (0.95f + 0.1f * DEBRIS_RANDOM);
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, work->ang.y + launchAngles.y);
        njRotateX(0, launchAngles.x);
        njPushMatrixEx();
        translationZ =
            -cannons_core_tails_collision_shape_float_value_16 * (0.9f + 0.2f * DEBRIS_RANDOM);
        njTranslate(0, 0.0f, 0.0f, translationZ);
        njGetTranslation(0, &launch);
        njPopMatrixEx();
        njPushMatrixEx();
        translationZ =
            -cannons_core_tails_collision_shape_float_value_23 * (0.8f + 0.4f * DEBRIS_RANDOM);
        njTranslate(0, 0.0f, 0.0f, translationZ);
        njGetTranslation(0, &piece->velocity);
        njPopMatrixEx();
        piece->spin.x = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.x = -piece->spin.x;
        piece->spin.y = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.y = -piece->spin.y;
        piece->spin.z = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.z = -piece->spin.z;
        piece->age = 0;
        piece->lifetime = cannons_core_tails_goal_door_debris_lifetime;
        piece->active = 1;
        piece->flags = 0;
        piece->emitSmoke = 0;
        piece->fadeStart = 1;
        piece->color = 0xFFFFFFFF;
        piece->model = part->model;
        piece->textures = textures;
        njPopMatrixEx();
        dustPosition = piece->position;
        dustVelocity.x = launch.x * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustVelocity.y = launch.y * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustVelocity.z = launch.z * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustDistance =
            cannons_core_tails_collision_shape_float_value_19 * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustSize =
            cannons_core_tails_collision_shape_float_value_20 * (0.8f + 0.4f * DEBRIS_RANDOM);
        if (DEBRIS_RANDOM < 0.5f)
            SpawnStageDebrisDust(&dustPosition, &dustVelocity, dustDistance, dustSize);
        ++child->work.l;
        if (child->work.l >= 32)
            break;
        part = part->sibling;
        ++piece;
    }
}

void CreateScatteredGoalDoorDebris(task *parent, NJS_CNK_MODEL *model, NJS_TEXLIST *textures)
{
    taskwk *work = parent->twp;
    task *child = CreateChildTask(2, UpdateDebrisPieces, parent);
    DebrisPiece *piece;
    Angle3 launchAngles;
    NJS_VECTOR launch;
    NJS_VECTOR dustVelocity;
    NJS_POINT3 dustPosition;
    NJS_POINT3 offset;
    NJS_POINT3 sourcePosition;
    float choice;
    float dustDistance;
    float dustSize;
    float translationZ;
    float launchRatio;
    int i;
    if (!child)
        return;
    if (!(child->awp = syCalloc(32, sizeof(DebrisPiece)))) {
        FreeTask(child);
        return;
    }
    child->disp = DrawDebrisPieces;
    child->dest = AshibaBrokenPartsExec_Destroy;
    child->work.l = 0;
    for (i = 0; i < 32; i++)
        ((DebrisPiece *)((char *)child->awp + i * sizeof(DebrisPiece)))->active = 0;
    for (i = 0; i < 10; i++) {
        piece = &((DebrisPiece *)child->awp)[i];
        sourcePosition.x = 50.0f * DEBRIS_RANDOM - 25.0f;
        sourcePosition.y = 10.0f + 40.0f * DEBRIS_RANDOM;
        sourcePosition.z = 0.0f;
        RotateStageVectorXZ(sourcePosition.x, sourcePosition.z, work->ang.y, &offset);
        piece->position.x = work->pos.x + offset.x;
        piece->position.y = work->pos.y + sourcePosition.y;
        piece->position.z = work->pos.z + offset.z;
        piece->angle.x = (int)(65536.0f * DEBRIS_RANDOM);
        piece->angle.y = (int)((float)work->ang.y + 65536.0f * DEBRIS_RANDOM);
        piece->angle.z = (int)(65536.0f * DEBRIS_RANDOM);
        launchRatio = sourcePosition.x / 25.0f;
        launchAngles.y =
            (int)(launchRatio * (float)cannons_core_tails_goal_door_debris_launch_yaw_scale);
        launchAngles.y *= (0.95f + 0.1f * DEBRIS_RANDOM);
        launchAngles.y ^= 0x8000;
        launchRatio = sourcePosition.y / 50.0f;
        launchAngles.x =
            (int)(launchRatio * (float)cannons_core_tails_goal_door_debris_launch_pitch_scale);
        launchAngles.x *= (0.95f + 0.1f * DEBRIS_RANDOM);
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, work->ang.y + launchAngles.y);
        njRotateX(0, launchAngles.x);
        njPushMatrixEx();
        translationZ =
            -cannons_core_tails_collision_shape_float_value_16 * (0.9f + 0.2f * DEBRIS_RANDOM);
        njTranslate(0, 0.0f, 0.0f, translationZ);
        njGetTranslation(0, &launch);
        njPopMatrixEx();
        njPushMatrixEx();
        translationZ =
            -cannons_core_tails_collision_shape_float_value_24 * (0.8f + 0.4f * DEBRIS_RANDOM);
        njTranslate(0, 0.0f, 0.0f, translationZ);
        njGetTranslation(0, &piece->velocity);
        njPopMatrixEx();
        piece->spin.x = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.x = -piece->spin.x;
        piece->spin.y = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.y = -piece->spin.y;
        piece->spin.z = (int)((float)cannons_core_tails_goal_door_debris_spin_scale *
                              (0.9f + 0.2f * DEBRIS_RANDOM));
        if (DEBRIS_RANDOM < 0.5f)
            piece->spin.z = -piece->spin.z;
        choice = DEBRIS_RANDOM;
        if (choice < 0.25f) {
            piece->scale.x = 0.3f * (0.75f + 0.5f * DEBRIS_RANDOM);
            piece->scale.y = 0.3f * (0.75f + 0.5f * DEBRIS_RANDOM);
            piece->scale.z = 0.3f * (0.75f + 0.5f * DEBRIS_RANDOM);
            piece->flags = 1;
        } else if (choice < 0.5f) {
            piece->scale.x = 0.6f * (0.75f + 0.5f * DEBRIS_RANDOM);
            piece->scale.y = 0.6f * (0.75f + 0.5f * DEBRIS_RANDOM);
            piece->scale.z = 0.6f * (0.75f + 0.5f * DEBRIS_RANDOM);
            piece->flags = 1;
        } else
            piece->flags = 0;
        piece->age = 0;
        piece->lifetime = cannons_core_tails_goal_door_debris_lifetime;
        piece->active = 1;
        piece->emitSmoke = 0;
        piece->fadeStart = 1;
        piece->color = 0xFFFFFFFF;
        piece->model = model;
        piece->textures = textures;
        njPopMatrixEx();
        dustPosition = piece->position;
        dustVelocity.x = launch.x * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustVelocity.y = launch.y * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustVelocity.z = launch.z * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustDistance =
            cannons_core_tails_collision_shape_float_value_19 * (0.9f + 0.2f * DEBRIS_RANDOM);
        dustSize =
            cannons_core_tails_collision_shape_float_value_20 * (0.8f + 0.4f * DEBRIS_RANDOM);
        if (DEBRIS_RANDOM < 0.5f)
            SpawnStageDebrisDust(&dustPosition, &dustVelocity, dustDistance, dustSize);
        ++child->work.l;
        if (child->work.l >= 32)
            break;
    }
}

void AshibaBrokenPartsExec_Destroy(task *tp)
{
    syFree(tp->awp);
    tp->awp =  0 ;
}


void UpdateDebrisPieces(task *self)
{
    int i;
    for (i = 0; i < 32; i++) {
        DebrisPiece *piece = &((DebrisPiece *)self->awp)[i];
        if (piece->active) {
            piece->position.x += piece->velocity.x;
            piece->position.y += piece->velocity.y;
            piece->position.z += piece->velocity.z;
            piece->velocity.y -= cannons_core_tails_goal_door_velocity_y_step;
            piece->velocity.x *= cannons_core_tails_goal_door_debris_velocity_damping;
            piece->velocity.y *= cannons_core_tails_goal_door_debris_velocity_damping;
            piece->velocity.z *= cannons_core_tails_goal_door_debris_velocity_damping;
            piece->angle.x += piece->spin.x;
            piece->angle.y += piece->spin.y;
            piece->angle.z += piece->spin.z;
            piece->spin.x =
                (int)(piece->spin.x * cannons_core_tails_goal_door_debris_spin_retention);
            piece->spin.y =
                (int)(piece->spin.y * cannons_core_tails_goal_door_debris_spin_retention);
            piece->spin.z =
                (int)(piece->spin.z * cannons_core_tails_goal_door_debris_spin_retention);
            if (piece->emitSmoke && ((0.000030517578125f * ((float)rand())) <
                                     cannons_core_tails_collision_shape_float_value_21))
                SpawnStageDebrisDust(&piece->position, &piece->velocity, 0.0f,
                                     (0.9f * cannons_core_tails_collision_shape_float_value_22) +
                                         (0.2f * (0.000030517578125f * ((float)rand()))));
            if ((++piece->age) >= piece->lifetime) {
                piece->active = 0;
                self->work.l--;
            }
        }
    }

    if (self->work.l <= 0)
        FreeTask(self);
}

void DrawDebrisPieces(task *tp)
{
    f32 ageFraction;
    f32 remaining;
    s32 fadeStart;
    s32 pieceIndex;
    s32 alpha;
    u32 color;
    u32 drawColor;
    DebrisPiece *piece;
    njSetTexture(((DebrisPiece *)tp->awp)->textures);
    for (pieceIndex = 0; pieceIndex < 0x20; pieceIndex += 1) {
        piece = &((DebrisPiece *)tp->awp)[pieceIndex];
        if (((s32)piece->active) != 0) {
            if (1.0f != ((f32)(fadeStart = piece->fadeStart))) {
                ageFraction = ((f32)piece->age) / ((f32)piece->lifetime);
                remaining = 1.0f - ageFraction;
                if (ageFraction < ((f32)fadeStart)) {
                    alpha = 0xFF;
                } else {
                    alpha = (s32)(255.0f * (remaining / (1.0f - ((f32)fadeStart))));
                }
                color = piece->color;
                drawColor =
                    ((u8)((s32)(((f32)((s32)(color & 0xFFU))) * remaining))) |
                    ((((u8)((s32)(((f32)((s32)((color >> 8U) & 0xFFU))) * remaining))) << 8) |
                     ((((u8)alpha) << 0x18) |
                      (((u8)((s32)(((f32)((s32)((color >> 0x10U) & 0xFFU))) * remaining)))
                       << 0x10)));
            }
            njPushMatrixEx();
            njTranslateEx(&piece->position);
            njRotateXYZ((void *)0, piece->angle.x, piece->angle.y, piece->angle.z);
            if (((s32)piece->flags) != 0) {
                if (1.0f != ((f32)piece->fadeStart)) {
                    SaveControl3D();
                    SaveConstantAttr();
                    OnControl3D(0x800U);
                    gjSetRenderControlMask(0xFF, 0x800);
                    DrawStageChunkScaleColor(piece->model, drawColor, &piece->scale);
                    LoadConstantAttr();
                    LoadControl3D();
                } else {
                    DrawStageChunkScale(piece->model, &piece->scale);
                }
            } else if (1.0f != ((f32)piece->fadeStart)) {
                SaveControl3D();
                SaveConstantAttr();
                OnControl3D(0x800U);
                gjSetRenderControlMask(0xFF, 0x800);
                DrawChunkModelColorMultiply(piece->model, drawColor);
                LoadConstantAttr();
                LoadControl3D();
            } else {
                njCnkDrawDirectModel(piece->model);
            }
            njPopMatrixEx();
        }
    }
}

void SetChildModelColors(NJS_CNK_OBJECT *object, u32 color)
{
    NJS_CNK_OBJECT *child = object->child;
    while (child) {
        DrawChunkModelColorMultiply(child->model, color);
        child = child->sibling;
    }
}
