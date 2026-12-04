#include "assets/Boss_GolemD/body_parts.inc"

#include <include/boss/boss_golem/parts_private.h>
/* Boss limbs, collision children, shockwave and ten-slot shard effects. */
size_assert(CCL_INFO, 0x30);

const CCL_INFO egg_golem_body_parts_collision_shapes_1 = {
ASSET_egg_golem_body_parts_collision_shapes_1
};

void GolemCreateBodyParts(task *parent) {
    u32 landFlags = 0x18000000u;
    task *parts[4];
    task *colliders[3];
    CCL_INFO collision;
    NJS_POINT3 origin;
    NJS_CNK_OBJECT *object;
    s32 i;
    for (i = 0; i < 4; i++) {
        object = LandAllocMobileObject();
        if (i < 3) {
            parts[i] = CreateChildTask(6, GolemArmExec, parent);
            parts[i]->dest = GolemArmPlatformDest;
            parts[i]->disp = GolemArmPlatformDisp;
            parts[i]->awp = MAlloc(sizeof(GolemArm92));
            ARM(parts[i])->position.x = egg_golem_golem_create_body_parts_position_x;
            ARM(parts[i])->position.y = egg_golem_golem_create_body_parts_position_y;
            ARM(parts[i])->position.z = egg_golem_golem_create_body_parts_position_z;
            ARM(parts[i])->active = 1;
            ARM(parts[i])->mode = 0;
            ARM(parts[i])->timer = 0;
            ARM(parts[i])->index = i;
            ARM(parts[i])->enabled = 1;
            ARM(parts[i])->primary = egg_golem_body_parts_chunk_objects_2[i];
            ARM(parts[i])->secondary = egg_golem_body_parts_geometry_objects[i];
            ARM(parts[i])->textures = egg_golem_body_parts_texture_lists[i];
            InitializeGolemArmState(parts[i], 1);
        }
        else {
            parts[i] = CreateChildTask(6, GolemBodyParticleExec, parent);
            parts[i]->dest = DestroyGolemBodyPartCollision;
            parts[i]->disp = GolemBodyPartDisp;
        }
        egg_golem_body_parts_task_1[i] = parts[i];
        egg_golem_body_parts_task_1[i]->mwp = (motionwk *)object;
        *object = *egg_golem_body_parts_chunk_objects_1[i];
        object->evalflags &= ~3;
        object->scl.x = object->scl.y = object->scl.z = 1.0f;
        object->ang.x = object->ang.y = object->ang.z = 0;
        origin.x = origin.y = origin.z = 0.0f;
        object->pos.z = origin.z;
        object->pos.y = origin.y;
        object->pos.x = origin.x;
        {
            u32 flags = landFlags + 1u;
            flags |= GolemDistanceFlags(egg_golem_body_parts_float_values_2[i]);
            LandAddMobileEntry(flags, parts[i], object);
        }
    }
    for (i = 0; i < 3; i++) {
        colliders[i] = CreateChildTask(2, GolemArmHitExec, parts[i]);
        colliders[i]->dest = GolemArmHitDest;
        collision = egg_golem_body_parts_collision_shapes_1;
        GolemGetArmEndpoint(egg_golem_body_parts_chunk_objects_2[i], &ARM(parts[i])->endpoint);
        collision.a = golemBodyPartHitCollisionExtentA;
        colliders[i]->mwp = (motionwk *)EnemyInitRewardGroup(colliders[i]);
        CCL_Init(colliders[i], &collision, 1, 2);
        egg_golem_body_parts_task_2[i] = colliders[i];
    }
    ARM(parts[0])->id = 0x1E;
    parts[0]->twp->id = 0x1E;
    ARM(parts[1])->id = 0x1F;
    parts[1]->twp->id = 0x1F;
    ARM(parts[2])->id = 0x20;
    parts[2]->twp->id = 0x20;
    ARM(parts[0])->scaleY = ARM(parts[0])->scaleX = golemFirstBodyPartScale;
    ARM(parts[1])->scaleY = ARM(parts[1])->scaleX = golemMiddleBodyPartScale;
    ARM(parts[2])->scaleY = ARM(parts[2])->scaleX = golemLastBodyPartScale;
    ARM(parts[0])->upperBound = ARM(parts[0])->lowerBound = golemFirstBodyPartInitialBound;
    ARM(parts[1])->upperBound = ARM(parts[1])->lowerBound = egg_golem_body_parts_float_values_1;
    ARM(parts[2])->upperBound = ARM(parts[2])->lowerBound = golemLastBodyPartInitialBound;
    ARM(parts[1])->depth = golemMiddleBodyPartDepth;
    ARM(parts[0])->depth = ARM(parts[2])->depth = 0.0f;
}

void DestroyGolemBodyPartCollision(task *tp) {
    if (tp->mwp != NULL) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

void GolemBodyPartDisp(task *tp) {
    AnimateChunkMaterial(egg_golem_ninja_meshes_chunk_object_2.model, &egg_golem_uv_change_info_uv_program, sa2GameState.stageFrameCount >> 1);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njMultiMatrix(0, &egg_golem_golem_joint_state_matrix_4[1]);
    njSetTexture(&egg_golem_ninja_meshes_texture_list_3);
    if (egg_golem_golem->state == 10) {
        SaveControl3D();
        OffControl3D(0x220);
        OnControl3D(0x8010);
        constant_material_set(1.0f, golemBodyPartMaterialIntensity, golemBodyPartMaterialIntensity, golemBodyPartMaterialIntensity);
        njCnkDrawDirectModel(egg_golem_ninja_meshes_chunk_object_1.model);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadControl3D();
    }
    else njCnkDrawDirectModel(egg_golem_ninja_meshes_chunk_object_1.model);
    njPushMatrixEx();
    njTranslate(0, -0.019804999232292175f, 102.32736206054688f, 10.183712959289551f);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x2100);
    constant_material_set(golemBodyPartDisplayAlpha, 1.0f, 1.0f, 1.0f);
    gjSetRenderControlMask(-257, 0);
    njSetTexture(&egg_golem_ninja_meshes_texture_list_4);
    njCnkDrawDirectModel(egg_golem_ninja_meshes_chunk_object_2.model);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrixEx();
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void GolemBodyParticleExec(task *tp) {
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    (void)tp;
    if ((egg_golem_golem)->state == 10 && sa2GameState.stageFrameCount % egg_golem_body_parts_unsigned_words == 0) {
        njPushMatrixEx();
        njSetMatrix(0, &egg_golem_golem_joint_state_matrix_4[1]);
        njTranslate(0, -0.019804999232292175f, 102.32736206054688f, 10.183712959289551f);
        njGetTranslation(0, &position);
        njPopMatrixEx();
        velocity.x = velocity.z = 0.0f;
        velocity.y = 0.10000000149011612f;
        FlutterParticleEmitCircle(&position, &velocity, golemBodyPartFlutterRadius, golemBodyPartFlutterSpeed, egg_golem_body_parts_signed_words_3);
    }
}

void GolemArmHitExec(task *t) {
    NJS_POINT3 pos;
    task *p = t->ptp;
    taskwk *w = t->twp;
    colliwk *collision = w->cwp;
    if (!ARM(p)->mode) {
        if (EnemyCheckDamage(w, (EnemyWork *)t->mwp)) {
            w->flag &= ~4;
            collision->flag &= ~1;
            ARM(p)->mode = 1;
            ARM(p)->timer = 0;
            w->cwp->flag &= ~0x40;
            SE_Call(0x8015, (const u8 *)p + 10, 0, 0);
            SE_SetVoiceVolume((const u8 *)p + 10, -1, (signed char)egg_golem_body_parts_signed_words_2);
            SpawnTimedBurst(4, &w->pos);
        }
        njPushMatrixEx();
        njSetMatrix(0, &egg_golem_golem_joint_state_matrix_2[ARM(p)->index]);
        njTranslateEx(&ARM(p)->endpoint);
        njGetTranslation(0, &pos);
        GetMatrixAnglesZXY(&w->ang.x, &w->ang.y, &w->ang.z);
        njPopMatrixEx();
        w->pos = pos;
        CCL_Entry(t);
    }
    else {
        w->flag &= ~4;
        if ((s32)++ARM(p)->timerWord >= 180) {
            ARM(p)->mode = 0;
            w->cwp->flag |= 0x40;
        }
    }
}

void GolemArmHitDest(task *t) {
    if (t->mwp) EnemyReleaseGroup(t);
}

void GolemUpdateBodyPartTransforms(void) {
    int i;
    sonicwk *pw;
    Candidate *cursor;
    pw = (sonicwk *)playertp[0]->awp;
    cursor = ccl_player1_other_search_entries;
    for (i = 0; i < 4; i++) {
        float scale;
        void *nearest;
        njPushMatrixEx();
        if (i < 3) njTranslate(0, ARM(egg_golem_body_parts_task_1[i])->lowerBound, 0.0f, ARM(egg_golem_body_parts_task_1[i])->scaleX);
        scale = egg_golem_body_parts_float_values_2[i];
        if (i < 3 && (s8)playertwp[0]->mode == 13 && (nearest = cursor->work) && pw->counter364 == 0) {
            float distance = cursor->distance;
            while (cursor->work) {
                if (cursor->distance < distance) {
                    distance = cursor->distance;
                    nearest = cursor->work;
                }
                ++cursor;
            }
            if (((taskwk *)nearest)->cwp->mytask == egg_golem_body_parts_task_1[i]->ctp) scale = -1000.0f;
        }
        GolemUpdateMobileJoint(egg_golem_body_parts_task_1[i], egg_golem_body_parts_task_1[i]->mwp, &egg_golem_golem_joint_state_matrix_2[i], scale, &egg_golem_body_parts_matrix[i]);
        njPopMatrixEx();
    }
}

const CCL_INFO egg_golem_body_parts_collision_shapes_2 = {
ASSET_egg_golem_body_parts_collision_shapes_2
};

task *GolemCreateShockwave(task *parent, s32 kind) {
    task *t = CreateChildTask(2, GolemShockwaveExec, parent);
    t->disp = GolemShockwaveDisp;
    t->dest = GolemShockwaveDest;
    t->awp = MAlloc(48);
    WAVE(t)->kind = kind;
    WAVE(t)->ticks = 0;
    WAVE(t)->radius = golemShockwaveInitialRadius;
    WAVE(t)->height = golemShockwaveInitialHeight;
    njPushMatrixEx();
    njSetMatrix(0, &egg_golem_golem_joint_state_matrix_4[1]);
    njTranslate(0, 0.0f, golemShockwaveSpawnOffsetY, 0.0f);
    njGetTranslation(0, &t->twp->pos);
    njPopMatrixEx();
    if (WAVE(t)->kind == 0) {
        /* CCL_Init copies the template into task-owned storage. */
        CCL_Init(t, (CCL_INFO *)&egg_golem_body_parts_collision_shapes_2, 1, 4);
    }
    if (WAVE(t)->kind == 0) {
        WAVE(t)->radialRate = golemCollidingShockwaveRadialRate;
        WAVE(t)->verticalRate = golemCollidingShockwaveVerticalRate;
    }
    else {
        WAVE(t)->radialRate = golemShockwaveInitialRadialRate;
        WAVE(t)->verticalRate = golemVisualShockwaveVerticalRate;
    }
    WAVE(t)->firstScale.x = GOLEM_SIZE_RANDOM;
    WAVE(t)->firstScale.y = GOLEM_SIZE_RANDOM;
    WAVE(t)->firstScale.z = GOLEM_SIZE_RANDOM;
    WAVE(t)->secondScale.x = golemShockwaveSecondScaleFactor * GOLEM_SIZE_RANDOM;
    WAVE(t)->secondScale.y = golemShockwaveSecondScaleFactor * GOLEM_SIZE_RANDOM;
    WAVE(t)->secondScale.z = golemShockwaveSecondScaleFactor * GOLEM_SIZE_RANDOM;
    SE_Call(8, t, 0, 0);
    if (WAVE(t)->kind == 0) SE_SetVoiceVolume(t, -1, (s8)egg_golem_body_parts_signed_words_1);
    else SE_SetVoiceVolume(t, -1, (s8)egg_golem_body_parts_signed_words_6);
    return t;
}

void GolemShockwaveDest(task *t)
{
    SE_Stop_ID( t );
    if ( t ->awp) {
        syFree( t ->awp);
         t ->awp =  0 ;
    }
}


void GolemShockwaveExec(task *t) {
    taskwk *w = t->twp;
    f32 fall;
    s32 grow;
    s32 end;
    fall = WAVE(t)->kind == 0 ? golemCollidingShockwaveFallStep : golemVisualShockwaveFallStep;
    if (WAVE(t)->kind == 0) {
        grow = egg_golem_body_parts_signed_words_4;
        end = egg_golem_body_parts_signed_words_5;
    }
    else {
        grow = egg_golem_body_parts_signed_words_7;
        end = egg_golem_body_parts_signed_words_8;
    }
    w->pos.y -= fall;
    if (WAVE(t)->ticks < grow) {
        WAVE(t)->radius += WAVE(t)->radialRate;
        WAVE(t)->height += WAVE(t)->verticalRate;
        WAVE(t)->radialRate *= 0.94999999999999996;
        WAVE(t)->verticalRate *= 0.94999999999999996;
        if (WAVE(t)->kind == 0) {
            w->cwp->info->a = egg_golem_body_parts_collision_shapes_2.a * WAVE(t)->radius;
            w->cwp->info->b = egg_golem_body_parts_collision_shapes_2.b * WAVE(t)->height;
            CCL_CalcRange(t);
        }
    }
    WAVE(t)->firstScale.x = GOLEM_SIZE_RANDOM;
    WAVE(t)->firstScale.y = GOLEM_SIZE_RANDOM;
    WAVE(t)->firstScale.z = GOLEM_SIZE_RANDOM;
    WAVE(t)->secondScale.x = golemShockwaveSecondScaleFactor * GOLEM_SIZE_RANDOM;
    WAVE(t)->secondScale.y = golemShockwaveSecondScaleFactor * GOLEM_SIZE_RANDOM;
    WAVE(t)->secondScale.z = golemShockwaveSecondScaleFactor * GOLEM_SIZE_RANDOM;
    if ((s32)++WAVE(t)->tickWord > end) FreeTask(t);
    else if (WAVE(t)->kind == 0) CCL_Entry(t);
}

void GolemShockwaveDisp(task *t) {
    taskwk *w = t->twp;
    f32 alpha;
    Vec3 scale;
    if (WAVE(t)->ticks >= (s32)((u32)egg_golem_body_parts_signed_words_5 - (u32)egg_golem_body_parts_signed_words_10)) alpha = (f32)((s32)((u32)egg_golem_body_parts_signed_words_5 - (u32)WAVE(t)->ticks)) / (f32)egg_golem_body_parts_signed_words_10;
    else alpha = 1.0f;
    if (WAVE(t)->kind == 1) alpha *= golemVisualShockwaveAlphaScale;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, (s32)((u32)sa2GameState.stageFrameCount * (u32)egg_golem_body_parts_signed_words_9));
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(544);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(8448);
    constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
    gjSetRenderControlMask(-257, 0);
    scale.x = scale.z = WAVE(t)->radius;
    scale.y = WAVE(t)->height;
    scale.x *= WAVE(t)->firstScale.x;
    scale.y *= WAVE(t)->firstScale.y;
    scale.z *= WAVE(t)->firstScale.z;
    njPushMatrixEx();
    njSetTexture(&egg_golem_ninja_meshes_texture_list_4);
    DrawPlatformBase(egg_golem_ninja_meshes_chunk_object_2.model, &scale);
    njPopMatrixEx();
    scale.x = scale.z = WAVE(t)->radius;
    scale.y = WAVE(t)->height;
    scale.x *= WAVE(t)->secondScale.x;
    scale.y *= WAVE(t)->secondScale.y;
    scale.z *= WAVE(t)->secondScale.z;
    njRotateY(0, 16384);
    DrawPlatformBase(egg_golem_ninja_meshes_chunk_object_2.model, &scale);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrixEx();
}

void GolemCreateShardBurst(task *parent, s32 joint)
{
    u8 conversionFrame[16]; // stack padding
    NJS_VECTOR transformedOffset;
    NJS_VECTOR emissionVelocity;
    NJS_VECTOR motionDelta;
    NJS_POINT3 worldPosition;
    NJS_POINT3 previousOrigin;
    NJS_POINT3 currentOrigin;
    NJS_POINT3 emissionPosition;
    const NJS_POINT3 *position;
    NJS_VECTOR localOffset;
    NJS_VECTOR localVelocity;
    Angle yaw;
    Angle pitch;
    task *burst;
    s32 pieceCount;
    GolemShard88 *pieces;
    NJS_MATRIX *currentMatrix;
    f32 emissionSize;
    s32 pieceIndex;
    GolemShard88 *piece;

    pieceCount = (s32)(1.0f + (f32)(s32)((u32)egg_golem_body_parts_signed_words_13 - 1U) * SHARD_RANDOM);
    njPushMatrixEx();
    njSetMatrix(NULL, &egg_golem_golem_joint_state_matrix_3[joint]);
    njGetTranslation(NULL, &previousOrigin);
    njSetMatrix(NULL, currentMatrix = &egg_golem_golem_joint_state_matrix_4[joint]);
    njGetTranslation(NULL, &currentOrigin);
    njPopMatrixEx();
    position = &currentOrigin;
    motionDelta.x = position->x - previousOrigin.x;
    motionDelta.y = position->y - previousOrigin.y;
    motionDelta.z = position->z - previousOrigin.z;

    if (egg_golem_golem->activeDebris <= egg_golem_body_parts_signed_words_14
        && njScalor2(&motionDelta) > golemShardMotionDeltaThreshold * golemShardMotionDeltaThreshold
        && SHARD_RANDOM < golemJointShardBurstChance
        && (burst = CreateChildTask(IM_TWK, GolemShardBurstExec, parent)) != NULL)
    {
        pieces = syCalloc(10, sizeof(*pieces));
        burst->awp = (anywk *)pieces;
        if (pieces == NULL)
        {
            FreeTask(burst);
            return;
        }
        burst->disp = GolemShardBurstDisp;
        burst->dest = DestroyGolemBurstWork;
        njPushMatrixEx();
        njSetMatrix(NULL, currentMatrix);
        njGetTranslation(NULL, &worldPosition);

        for (pieceIndex = 0; pieceIndex < pieceCount; ++pieceIndex)
        {
            f32 randomAngle;
            f32 yawOffset;

            piece = &((GolemShard88 *)burst->awp)[pieceIndex];
            randomAngle = 32768.0f * SHARD_RANDOM - 16384.0f;
            yawOffset = 16384.0f * njSin((Angle)randomAngle);
            yaw = (Angle)(yawOffset + (f32)pCameraLocations[CurrentCameraNumber]->ang.y) ^ 0x8000;
            // DEV: original bug: the Hero shard pitch truncates a normalized random draw to zero before njSin
            pitch = (Angle)(-16384.0f + 4096.0f * njSin((Angle)SHARD_RANDOM));
            njPushMatrixEx();
            njRotateY(NULL, yaw);
            njRotateX(NULL, pitch);
            njPushMatrixEx();
            localOffset.x = localOffset.y = 0.0f;
            localOffset.z = -golemJointShardLocalOffsetZ * (0.9f + 0.2f * SHARD_RANDOM);
            njCalcVector(NULL, &localOffset, &transformedOffset);
            njPopMatrixEx();
            piece->position.x = worldPosition.x + transformedOffset.x;
            piece->position.y = worldPosition.y + transformedOffset.y;
            piece->position.z = worldPosition.z + transformedOffset.z;
            njPushMatrixEx();
            localVelocity.x = localVelocity.y = 0.0f;
            localVelocity.z = -egg_golem_body_parts_float_values_3 * (0.8f + 0.4f * SHARD_RANDOM);
            njCalcVector(NULL, &localVelocity, &piece->velocity);
            piece->velocity.x += motionDelta.x * golemJointShardInheritedVelocityScale;
            piece->velocity.y += motionDelta.y * golemJointShardInheritedVelocityScale;
            piece->velocity.z += motionDelta.z * golemJointShardInheritedVelocityScale;
            njPopMatrixEx();
            piece->angularVelocity.x = (Angle)((f32)egg_golem_body_parts_signed_words_11 * (0.9f + 0.2f * SHARD_RANDOM));
            if (SHARD_RANDOM < 0.5f)
            {
                piece->angularVelocity.x = (s32)(0U - (u32)piece->angularVelocity.x);
            }
            piece->angularVelocity.y = (Angle)((f32)egg_golem_body_parts_signed_words_11 * (0.9f + 0.2f * SHARD_RANDOM));
            if (SHARD_RANDOM < 0.5f)
            {
                piece->angularVelocity.y = (s32)(0U - (u32)piece->angularVelocity.y);
            }
            piece->angularVelocity.z = (Angle)((f32)egg_golem_body_parts_signed_words_11 * (0.9f + 0.2f * SHARD_RANDOM));
            if (SHARD_RANDOM < 0.5f)
            {
                piece->angularVelocity.z = (s32)(0U - (u32)piece->angularVelocity.z);
            }
            piece->scale.x = golemShardBaseScale * (0.75f + 0.5f * SHARD_RANDOM);
            piece->scale.y = golemShardBaseScale * (0.75f + 0.5f * SHARD_RANDOM);
            piece->scale.z = golemShardBaseScale * (0.75f + 0.5f * SHARD_RANDOM);
            piece->age = 0;
            piece->lifetime = egg_golem_body_parts_signed_words_12;
            piece->active = 1;
            piece->emitParticles = SHARD_RANDOM <= golemShardEmissionProbability;
            piece->alpha = (s32)golemShardInitialAlpha;
            piece->model = &egg_golem_ginja_scene_assets_chunk_model_20;
            piece->textures = &egg_golem_ginja_scene_assets_texture_list_1;
            njPopMatrixEx();
            emissionPosition.x = worldPosition.x + ((transformedOffset.x * golemJointShardDustOffsetScale) * (0.9f + 0.2f * SHARD_RANDOM));
            emissionPosition.y = worldPosition.y + ((transformedOffset.y * golemJointShardDustOffsetScale) * (0.9f + 0.2f * SHARD_RANDOM));
            emissionPosition.z = worldPosition.z + ((transformedOffset.z * golemJointShardDustOffsetScale) * (0.9f + 0.2f * SHARD_RANDOM));
            emissionVelocity.x = (piece->velocity.x * golemShardEmissionVelocityFactor) * (0.9f + 0.2f * SHARD_RANDOM);
            emissionVelocity.y = (piece->velocity.y * golemShardEmissionVelocityFactor) * (0.9f + 0.2f * SHARD_RANDOM);
            emissionVelocity.z = (piece->velocity.z * golemShardEmissionVelocityFactor) * (0.9f + 0.2f * SHARD_RANDOM);
            emissionSize = egg_golem_body_parts_float_values_5 * (0.9f + 0.2f * SHARD_RANDOM);
            SpawnStageDebrisDust(&emissionPosition, &emissionVelocity, emissionSize, golemJointShardDustRateBase * (0.8f + 0.4f * SHARD_RANDOM));
        }

        burst->work.l = pieceCount;
        egg_golem_golem->activeDebrisWord += (u32)burst->work.l;
        njPopMatrixEx();
    }
}

void DestroyGolemBurstWork(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}


void GolemShardBurstExec(task *t) {
    s32 i;
    GolemShard88 *p;
    for (i = 0; i < 10; i++) {
        p = &((GolemShard88 *)t->awp)[i];
        if (p->active) {
            p->position.x += p->velocity.x;
            p->position.y += p->velocity.y;
            p->position.z += p->velocity.z;
            p->velocity.y -= egg_golem_golem_shard_burst_exec_velocity_y_step;
            p->velocity.x *= golemShardVelocityDamping;
            p->velocity.y *= golemShardVelocityDamping;
            p->velocity.z *= golemShardVelocityDamping;
            p->angles.x = (s32)((u32)p->angles.x + (u32)p->angularVelocity.x);
            p->angles.y = (s32)((u32)p->angles.y + (u32)p->angularVelocity.y);
            p->angles.z = (s32)((u32)p->angles.z + (u32)p->angularVelocity.z);
            p->angularVelocity.x *= golemShardAngularVelocityDamping;
            p->angularVelocity.y *= golemShardAngularVelocityDamping;
            p->angularVelocity.z *= golemShardAngularVelocityDamping;
            if (p->emitParticles) {
                if (3.0517578125e-05f * (f32)rand() < golemShardTrailDustChance) {
                    SpawnStageDebrisDust(&p->position, &p->velocity, 0.0f, 0.89999997615814209f * golemShardTrailDustRateBase + 0.20000000298023224f * (3.0517578125e-05f * (f32)rand()));
                }
            }
            if ((p->age = (s32)((u32)p->age + 1U)) >= p->lifetime || p->position.y < 0.0f) {
                p->active = 0;
                t->work.l = (s32)((u32)t->work.l - 1U);
                --egg_golem_golem->activeDebrisWord;
            }
        }
    }
    if (t->work.l <= 0) {
        egg_golem_golem->activeDebrisWord -= (unsigned int)t->work.l;
        FreeTask(t);
    }
}

void GolemShardBurstDisp(task *tp) {
    GolemShard88 *piece;
    Vec3 scale;
    u8 pad[4];
    // stack padding
    s32 index;
    f32 ageRatio;
    f32 remaining;
    f32 shrink;
    f32 opacity;
    njSetTexture(((GolemShard88 *)tp->awp)->textures);
    for (index = 0; index < 10; ++index) {
        piece = &((GolemShard88 *)tp->awp)[index];
        if (!piece->active) continue;
        ageRatio = (f32)piece->age / (f32)piece->lifetime;
        remaining = 1.0f - ageRatio;
        shrink = ageRatio;
        shrink *= 0.5f;
        shrink = 1.0f - shrink;
        scale.x = piece->scale.x * shrink;
        scale.y = piece->scale.y * shrink;
        scale.z = piece->scale.z * shrink;
        /* Both Original creator and reader use the signed integer field. */
        if (ageRatio < (f32)piece->alpha) opacity = 1.0f;
        else opacity = remaining / (1.0f - (f32)piece->alpha);
        njPushMatrixEx();
        njTranslateEx(&piece->position);
        njRotateXYZ(NULL, piece->angles.x, piece->angles.y, piece->angles.z);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0xB00);
        constant_material_set(opacity, remaining, remaining, remaining);
        DrawPlatformBase(piece->model, &scale);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
}

extern NJS_CNK_OBJECT egg_golem_golem_model_object_11;
extern NJS_CNK_OBJECT egg_golem_golem_model_object_12;
extern NJS_CNK_OBJECT egg_golem_golem_model_object_13;
extern NJS_CNK_OBJECT egg_golem_golem_model_object_1;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_23;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_25;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_27;
extern GJS_OBJECT egg_golem_ginja_scene_assets_geometry_object_2;
extern GJS_OBJECT egg_golem_ginja_scene_assets_geometry_object_4;
extern GJS_OBJECT egg_golem_ginja_scene_assets_geometry_object_6;
extern NJS_TEXLIST egg_golem_ginja_scene_assets_texture_list_2;
extern NJS_TEXLIST egg_golem_ginja_scene_assets_texture_list_3;
extern NJS_TEXLIST egg_golem_ginja_scene_assets_texture_list_4;

NJS_CNK_OBJECT *egg_golem_body_parts_chunk_objects_1[4] = {
    &egg_golem_golem_model_object_11, &egg_golem_golem_model_object_12, &egg_golem_golem_model_object_13, &egg_golem_golem_model_object_1,
};

f32 egg_golem_body_parts_float_values_2[4] = {
ASSET_egg_golem_body_parts_float_values_2
};

f32 golemBodyPartHitCollisionExtentA =
ASSET_lbl_87_data_538
;
f32 golemFirstBodyPartInitialBound =
ASSET_lbl_87_data_53C
;
f32 golemLastBodyPartInitialBound =
ASSET_lbl_87_data_540
;
f32 golemFirstBodyPartScale =
ASSET_lbl_87_data_544
;
f32 golemMiddleBodyPartScale =
ASSET_lbl_87_data_548
;
f32 golemLastBodyPartScale =
ASSET_lbl_87_data_54C
;

NJS_CNK_OBJECT *egg_golem_body_parts_chunk_objects_2[3] = {
    &egg_golem_ginja_scene_assets_chunk_object_23, &egg_golem_ginja_scene_assets_chunk_object_25, &egg_golem_ginja_scene_assets_chunk_object_27,
};

GJS_OBJECT *egg_golem_body_parts_geometry_objects[3] = {
    &egg_golem_ginja_scene_assets_geometry_object_2, &egg_golem_ginja_scene_assets_geometry_object_4, &egg_golem_ginja_scene_assets_geometry_object_6,
};

NJS_TEXLIST *egg_golem_body_parts_texture_lists[3] = {
    &egg_golem_ginja_scene_assets_texture_list_2, &egg_golem_ginja_scene_assets_texture_list_3, &egg_golem_ginja_scene_assets_texture_list_4,
};

f32 golemBodyPartDisplayAlpha =
ASSET_lbl_87_data_574
;
f32 egg_golem_golem_create_body_parts_position_z =
ASSET_egg_golem_golem_create_body_parts_position_z
;
f32 egg_golem_golem_create_body_parts_position_x =
ASSET_egg_golem_golem_create_body_parts_position_x
;
f32 egg_golem_golem_create_body_parts_position_y =
ASSET_egg_golem_golem_create_body_parts_position_y
;
f32 golemMiddleBodyPartDepth =
ASSET_lbl_87_data_584
;
s32 egg_golem_body_parts_signed_words_1 =
ASSET_egg_golem_body_parts_signed_words_1
;
s32 egg_golem_body_parts_signed_words_2 =
ASSET_egg_golem_body_parts_signed_words_2
;
f32 egg_golem_golem_shard_burst_exec_velocity_y_step =
ASSET_egg_golem_golem_shard_burst_exec_velocity_y_step
;
f32 golemShardVelocityDamping =
ASSET_lbl_87_data_594
;
f32 golemShardAngularVelocityDamping =
ASSET_lbl_87_data_598
;
f32 golemBodyPartMaterialIntensity =
ASSET_golemBodyPartMaterialIntensity
;
f32 golemBodyPartFlutterRadius =
ASSET_lbl_87_data_5A0
;
f32 golemBodyPartFlutterSpeed =
ASSET_lbl_87_data_5A4
;
s32 egg_golem_body_parts_signed_words_3 =
ASSET_egg_golem_body_parts_signed_words_3
;
u32 egg_golem_body_parts_unsigned_words =
ASSET_egg_golem_body_parts_unsigned_words
;
f32 golemCollidingShockwaveRadialRate =
ASSET_lbl_87_data_5B0
;
f32 golemCollidingShockwaveVerticalRate =
ASSET_lbl_87_data_5B4
;
f32 golemShockwaveInitialRadialRate =
ASSET_golemShockwaveInitialRadialRate
;
f32 golemVisualShockwaveVerticalRate =
ASSET_lbl_87_data_5BC
;
f32 golemCollidingShockwaveFallStep =
ASSET_lbl_87_data_5C0
;
f32 golemVisualShockwaveFallStep =
ASSET_lbl_87_data_5C4
;
s32 egg_golem_body_parts_signed_words_4 =
ASSET_egg_golem_body_parts_signed_words_4
;
s32 egg_golem_body_parts_signed_words_5 =
ASSET_egg_golem_body_parts_signed_words_5
;
s32 egg_golem_body_parts_signed_words_7 =
ASSET_egg_golem_body_parts_signed_words_7
;
s32 egg_golem_body_parts_signed_words_8 =
ASSET_egg_golem_body_parts_signed_words_8
;
f32 golemShockwaveInitialRadius =
ASSET_golemShockwaveInitialRadius
;
f32 golemShockwaveInitialHeight =
ASSET_golemShockwaveInitialHeight
;
f32 golemShockwaveSpawnOffsetY =
ASSET_lbl_87_data_5E0
;
f32 golemShockwaveSecondScaleFactor =
ASSET_lbl_87_data_5E4
;
f32 golemShockwaveSizeRandomRange =
ASSET_lbl_87_data_5E8
;
f32 golemShockwaveBaseSize =
ASSET_lbl_87_data_5EC
;
f32 golemVisualShockwaveAlphaScale =
ASSET_lbl_87_data_5F0
;
s32 egg_golem_body_parts_signed_words_9 =
ASSET_egg_golem_body_parts_signed_words_9
;
s32 egg_golem_body_parts_signed_words_10 =
ASSET_egg_golem_body_parts_signed_words_10
;
f32 golemJointShardLocalOffsetZ =
ASSET_lbl_87_data_5FC
;
f32 egg_golem_body_parts_float_values_3 =
ASSET_egg_golem_body_parts_float_values_3
;
s32 egg_golem_body_parts_signed_words_11 =
ASSET_egg_golem_body_parts_signed_words_11
;
s32 egg_golem_body_parts_signed_words_12 =
ASSET_egg_golem_body_parts_signed_words_12
;
f32 golemShardBaseScale =
ASSET_golemShardBaseScale
;
f32 golemShardInitialAlpha =
ASSET_golemShardInitialAlpha
;
f32 golemJointShardDustOffsetScale =
ASSET_lbl_87_data_614
;
f32 golemShardEmissionVelocityFactor =
ASSET_golemShardEmissionVelocityFactor
;
f32 egg_golem_body_parts_float_values_5 =
ASSET_egg_golem_body_parts_float_values_5
;
f32 golemJointShardDustRateBase =
ASSET_lbl_87_data_620
;
f32 golemShardMotionDeltaThreshold =
ASSET_golemShardMotionDeltaThreshold
;
f32 golemJointShardInheritedVelocityScale =
ASSET_lbl_87_data_628
;
f32 golemJointShardBurstChance =
ASSET_lbl_87_data_62C
;
s32 egg_golem_body_parts_signed_words_13 =
ASSET_egg_golem_body_parts_signed_words_13
;
f32 golemShardEmissionProbability =
ASSET_golemShardEmissionProbability
;
f32 golemShardTrailDustChance =
ASSET_lbl_87_data_638
;
f32 golemShardTrailDustRateBase =
ASSET_lbl_87_data_63C
;
s32 egg_golem_body_parts_signed_words_14 =
ASSET_egg_golem_body_parts_signed_words_14
;

s32 egg_golem_body_parts_signed_words_6;
NJS_MATRIX egg_golem_body_parts_matrix[4];
task *egg_golem_body_parts_task_2[3];
task *egg_golem_body_parts_task_1[4];
f32 egg_golem_body_parts_float_values_1;
