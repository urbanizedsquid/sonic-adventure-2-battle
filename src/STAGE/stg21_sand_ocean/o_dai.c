/** Sand Ocean stacked platforms with independent break and fall states for each tier. */
#include <MAIN/camera_shake_api.h>
#include <common/stage_model_draw_api.h>
#include <common/phase_particle_api.h>
struct cnkmdl;
extern struct cnkmdl sand_ocean_asiba_diffuse_models_chunk_model_5;
extern int njCnkDrawDirectModel(const struct cnkmdl *);
typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Angles {
    int x;
    int y;
    int z;
}
Angles;
typedef union Scalar {
    float f;
    int i;
}
Scalar;
typedef struct Work {
    signed char mode;
    signed char index;
    unsigned char b2;
    unsigned char count;
    short flags;
    unsigned short done;
    Angles angle;
    Vec3 position;
    Scalar color;
    float speed;
    float phase;
}
Work;
typedef struct Motion {
    Vec3 velocity;
    Vec3 offset;
}
Motion;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    char fields[24];
    Work *work;
    Motion *motion;
    void *other3C;
    Task **parts;
    void *other44[2];
    int request;
};
extern float fabsf(float);
extern float njDistanceP2P(Vec3 *, Vec3 *);
extern float GetShadowPos(float, float, float, Vec3 *);
extern int CheckRangeOut(Task *);
extern int rand(void);
extern int InterpolatePackedColors(int, int);
extern int GetSetObjectUserFlag(Task *);
extern void *syCalloc(int, int);
extern Task *CreateChildTask(int, void (*)(Task *), Task *);
extern void syFree(void *);
extern void DestroyTask(Task *);
extern void SetConditionFlag(Task *, int);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateY(void *, int);
extern void njTranslate(void *, float, float, float);
extern void njSetTexture(void *);
extern void njPopMatrixEx(void);
extern void CCL_Init(Task *, void *, int, int);
extern void GolemPolarPosition(int, float, float *, float *);
extern void CCL_Entry(Task *);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void SE_CallV2_Timer(int, void *, int, short, int, Vec3 *);
extern void DebrisCreateFragmentGroup(Vec3 *, int, void *, int, float, float, float, Vec3 *, int);
extern void CreateAnimatedEnemyParticle(Vec3 *, Vec3 *, float);
extern void CCL_FreeWork(Task *);
extern void SE_CallAtPoint(int, int, int, short, Vec3 *);
extern void EnemyAllocWork(Task *);
extern void EnemyReleaseGroup(Task *);
extern void FlashTaskCreateWithCount(float, float, float, float, unsigned char, float);
extern void FreeTask(Task *);
extern struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
extern void EmitPlayerDustRectangle(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
extern struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
extern char sand_ocean_asiba_diffuse_models_texture_list_5[];
extern char sand_ocean_stage_collision_shapes_2[];
extern char sand_ocean_stage_collision_shapes_1[];
extern char sand_ocean_asiba_diffuse_models_explosion_pieces[];
extern char sand_ocean_stage_collision_shapes_3[];
extern float sandocean_fence_models_and_collision_float_value;
extern float sandocean_fence_models_and_collision_float_value_3;
extern float sand_ocean_stacked_layer_update_position_y_step;
extern float sand_ocean_stacked_layer_update_float_one;
extern float sandocean_fence_models_and_collision_float_value_2;
extern float sand_ocean_platform_speed_rebound_factor;
extern float sandocean_fence_models_and_collision_float_value_4;
extern float sandocean_fence_models_and_collision_float_value_5;
extern float sandocean_fence_models_and_collision_float_value_6;
extern float sandocean_fence_models_and_collision_float_value_7;
extern int sand_ocean_o_dai_signed_words_4;
extern int sand_ocean_o_dai_signed_words_3;
extern int sand_ocean_o_dai_signed_words_8;
extern int sand_ocean_o_dai_signed_words_7;
extern int sand_ocean_o_dai_signed_words_2;
extern int sand_ocean_o_dai_signed_words_5;
extern int sand_ocean_o_dai_signed_words_6;
extern int sand_ocean_o_dai_signed_words_1;
extern Vec3 sand_ocean_stage_resources_vectors;
extern void *sand_ocean_asiba_diffuse_models_texture_lists_2[];
extern void *sand_ocean_asiba_diffuse_models_texture_lists_1[];
extern struct cnkmdl *sand_ocean_asiba_diffuse_models_chunk_model_table_2[2];
extern struct cnkmdl *sand_ocean_asiba_diffuse_models_chunk_model_table_1[2];
extern void (*sand_ocean_stage_resources_task_callbacks[])(Task *);
extern Work *playertwp[];
void ObjectDaiDisp(Task *);
void ObjectDaiExec(Task *);
void FreePlatformParts(Task *);
void DaiInitChild(Task *);
void StackedLayerDisplay(Task *);
void StackedLayerUpdate(Task *);
void PlatformPartsDestroyHook(Task *);
void DaiInitCollisionChild(Task *);
void DaiApplyQueuedMode(Task *);
void BreakStackedPlatformLayer(Task *);
void UpdateDaiLayerColors(Task *);
void StackedLayerCollisionChildUpdate(Task *);
void StackedLayerCollisionChildDestroy(Task *);
void ObjectDai(Task *t) {
    Work *w = t->work;
    float y;
    int i;
    if (CheckRangeOut(t)) return;
    t->display = ObjectDaiDisp;
    t->exec = ObjectDaiExec;
    t->destroy = FreePlatformParts;
    t->work->count = 0;
    if (!(t->parts = syCalloc(4, (int)fabsf(t->work->phase) % 8 + 1))) return;
    t->work->count = (int)fabsf(t->work->phase) % 8 + 1;
    y = w->position.y;
    for (i = 0; i < (int)fabsf(t->work->phase) % 8 + 1; i++) {
        if (!(t->parts[i] = CreateChildTask(3, DaiInitChild, t))) {
            DestroyTask(t);
            return;
        }
        t->parts[i]->work->angle.x = i;
        t->parts[i]->work->done = (((signed char)GetSetObjectUserFlag(t) >> (2 * i)) & 3) == 3;
        t->parts[i]->work->index = ((signed char)GetSetObjectUserFlag(t) >> (2 * i)) & 3;
        t->parts[i]->work->position = w->position;
        t->parts[i]->work->position.y = y;
        t->parts[i]->work->angle.y = w->angle.y;
        y += t->parts[i]->work->done ? 15.0f : 70.0f;
    }
}

void FreePlatformParts(Task *t) {
    if (t->parts) {
        syFree(t->parts);
        t->parts = 0;
    }
}

void ObjectDaiExec(Task *t) {
    int i;
    int flags;
    if (!CheckRangeOut(t)) {
        flags = GetSetObjectUserFlag(t);
        for (i = 0; i < (int)fabsf(t->work->phase) % 8 + 1; i++) {
            if (t->parts[i]->work->done) flags |= 3 << (2 * i);
        }
        SetConditionFlag(t, flags);
    }
}

void ObjectDaiDisp(Task *t) {
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, w->angle.y);
    njTranslate(0, 0.0f, 0.01f, 0.0f);
    njSetTexture(sand_ocean_asiba_diffuse_models_texture_list_5);
    njCnkDrawDirectModel(&sand_ocean_asiba_diffuse_models_chunk_model_5);
    njPopMatrixEx();
}

void DaiInitChild(Task *t) {
    Task *first;
    t->display = StackedLayerDisplay;
    t->exec = StackedLayerUpdate;
    t->destroy = PlatformPartsDestroyHook;
    if (t->work->done) CCL_Init(t, sand_ocean_stage_collision_shapes_2, 1, 5);
    else {
        if (!(t->work->index & 1)) {
            first = CreateChildTask(2, DaiInitCollisionChild, t);
            first->work->speed = 35.0f;
            first->work->count = 0;
        }
        if (!(t->work->index & 2)) {
            Task *second = CreateChildTask(2, DaiInitCollisionChild, t);
            second->work->speed = 50.0f;
            first->work->count = 1;
        }
        CCL_Init(t, sand_ocean_stage_collision_shapes_1, 1, 5);
    }
    t->work->mode = 0;
    t->request = -1;
    t->work->speed = 0.0f;
    t->work->color.i = -1;
    t->work->phase = 0.0f;
    t->work->angle.z = 0;
}

void PlatformPartsDestroyHook(Task *t) {
}

void StackedLayerUpdate(Task *t) {
    Work *w = t->work;
    DaiApplyQueuedMode(t);
    sand_ocean_stage_resources_task_callbacks[t->work->mode](t);
    if (!t->work->done && t->work->index != 0 && (unsigned char)(t->work->index - 1) <= 1) {
        if (0.000030517578125f * rand() < sandocean_fence_models_and_collision_float_value) {
            Vec3 position = w->position;
            Vec3 velocity;
            float x;
            float z;
            float vx;
            float vz;
            GolemPolarPosition(w->angle.y + sand_ocean_o_dai_signed_words_4, sandocean_fence_models_and_collision_float_value_3, &x, &z);
            position.x += x;
            position.y += sand_ocean_stacked_layer_update_position_y_step;
            position.z += z;
            velocity = sand_ocean_stage_resources_vectors;
            GolemPolarPosition(w->angle.y + sand_ocean_o_dai_signed_words_4, velocity.z, &vx, &vz);
            velocity.x = vx;
            velocity.z = vz;
            SpawnRandomPhaseParticle((const struct njpt3 *)(&position), (const struct njpt3 *)(&velocity), sandocean_fence_models_and_collision_float_value_2 + sand_ocean_stacked_layer_update_float_one * (0.000030517578125f * rand()));
            position.x = w->position.x - x;
            position.z = w->position.z - z;
            velocity.x = -vx;
            velocity.z = -vz;
            SpawnRandomPhaseParticle((const struct njpt3 *)(&position), (const struct njpt3 *)(&velocity), sandocean_fence_models_and_collision_float_value_2 + sand_ocean_stacked_layer_update_float_one * (0.000030517578125f * rand()));
        }
    }
    if (!t->work->done && t->work->index == 3) {
        BreakStackedPlatformLayer(t);
        t->work->done = 1;
    }
    else {
        CCL_Entry(t);
        t->motion->offset.x += t->motion->velocity.x;
        t->motion->offset.y += t->motion->velocity.y;
        t->motion->offset.z += t->motion->velocity.z;
        t->motion->velocity.x = 0.82f * t->motion->velocity.x - 0.63f * t->motion->offset.x;
        t->motion->velocity.y = 0.8f * t->motion->velocity.y - 0.62f * t->motion->offset.y;
        t->motion->velocity.z = 0.82f * t->motion->velocity.z - 0.68f * t->motion->offset.z;
        UpdateDaiLayerColors(t);
    }
}

void StackedLayerDisplay(Task *t) {
    Task *parent = t->parent;
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, w->angle.y);
    njTranslate(0, 0.0f, t->motion->offset.y, 0.0f);
    if (t->work->done) {
        OnControl3D(0x2400);
        njSetTexture(sand_ocean_asiba_diffuse_models_texture_lists_2[(int)fabsf(parent->work->color.f) % 2]);
        DrawTintedVertexList(sand_ocean_asiba_diffuse_models_chunk_model_table_2[(int)fabsf(parent->work->color.f) % 2], sand_ocean_o_dai_signed_words_3);
        OffControl3D(0x2400);
    }
    else {
        njSetTexture(sand_ocean_asiba_diffuse_models_texture_lists_2[(int)fabsf(parent->work->color.f) % 2]);
        njCnkDrawDirectModel(sand_ocean_asiba_diffuse_models_chunk_model_table_2[(int)fabsf(parent->work->color.f) % 2]);
        njSetTexture(sand_ocean_asiba_diffuse_models_texture_lists_1[(int)fabsf(parent->work->color.f) % 2]);
        DrawTintedVertexList(sand_ocean_asiba_diffuse_models_chunk_model_table_1[(int)fabsf(parent->work->color.f) % 2], t->work->color.i);
    }
    njPopMatrixEx();
}

void DaiApplyQueuedMode(Task *t) {
    if (t->request != -1) {
        t->work->mode = (signed char)t->request;
        t->request = -1;
    }
}

void DaiQueueMode(Task *t, int mode)
{
     t -> request  = mode;
}


/** Drops a tier when the section below it can no longer hold it at its current height. */
void DaiWaitForDrop(Task *t) {
    Work *w = t->work;
    int *index = &w->angle.x;
    if (*index > 0) {
        Work *below = t->parent->parts[*index - 1]->work;
        float y = below->position.y;
        y += below->done ? 15.0f : 70.0f;
        if (w->position.y > y) DaiQueueMode(t, 1);
    }
}

/** Lands a falling tier on the next part of the stack and shakes the camera at impact. */
void DaiLayerFall(Task *t) {
    Work *w = t->work;
    Work *below = t->parent->parts[w->angle.x - 1]->work;
    float y = below->position.y;
    y += below->done ? 15.0f : 70.0f;
    w->speed -= 0.08f;
    t->work->speed *= 0.997f;
    w->position.y += t->work->speed;
    if (w->position.y <= y) {
        w->position.y = y;
        t->work->speed = -t->work->speed * sand_ocean_platform_speed_rebound_factor;
        EmitPlayerDustRectangle((const struct njpt3 *)(&w->position), 5.0f, 5.0f, (const struct njang3 *)(&w->angle), 4.0f, 2.0f, 1.0f);
        DaiQueueMode(t, 2);
        {
            float distance = njDistanceP2P(&w->position, &playertwp[0]->position);
            StartCameraShake(0, sandocean_fence_models_and_collision_float_value_4 / distance, sand_ocean_o_dai_signed_words_8);
        }
        SE_CallV2_Timer(3, (char *)t + 1, 1, (short)sand_ocean_o_dai_signed_words_7, 90, &w->position);
    }
}

void StackedLayerSettle(Task *t) {
    Work *w = t->work;
    Work *below = t->parent->parts[w->angle.x - 1]->work;
    float y = below->position.y;
    y += below->done ? 15.0f : 70.0f;
    w->speed -= 0.08f;
    t->work->speed *= 0.997f;
    w->position.y += t->work->speed;
    if (w->position.y <= y) {
        w->position.y = y;
        DaiQueueMode(t, 0);
    }
}

void BreakStackedPlatformLayer(Task *t) {
    Work *w = t->work;
    Vec3 position = w->position;
    Vec3 shadow;
    Vec3 velocity;
    Vec3 smoke;
    float height;
    position.y += 25.0f;
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    height = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadow);
    DebrisCreateFragmentGroup(&position, w->angle.y, sand_ocean_asiba_diffuse_models_explosion_pieces, 7, sandocean_fence_models_and_collision_float_value_5, sandocean_fence_models_and_collision_float_value_6, height, &velocity, 112);
    smoke.x = smoke.y = smoke.z = 0.0f;
    position = w->position;
    position.y += 35.0f;
    CreateAnimatedEnemyParticle(&position, &smoke, sandocean_fence_models_and_collision_float_value_7);
    CCL_FreeWork(t);
    CCL_Init(t, sand_ocean_stage_collision_shapes_2, 1, 5);
    t->work->color.i = sand_ocean_o_dai_signed_words_2;
    SE_CallAtPoint(0x8015, 0, 0, (short)sand_ocean_o_dai_signed_words_5, &w->position);
}

void DaiInitCollisionChild(Task *t) {
    Work *w = t->work;
    Task *parent = t->parent;
    t->exec = StackedLayerCollisionChildUpdate;
    t->destroy = StackedLayerCollisionChildDestroy;
    w->position = parent->work->position;
    w->position.x += t->work->color.f;
    w->position.y += t->work->speed;
    w->position.z += t->work->phase;
    CCL_Init(t, sand_ocean_stage_collision_shapes_3, 1, 2);
    EnemyAllocWork(t);
}

void StackedLayerCollisionChildDestroy(Task *t)
{
    EnemyReleaseGroup( t );
}


void StackedLayerCollisionChildUpdate(Task *t) {
    Task *parent = t->parent;
    Work *w = t->work;
    w->position = parent->work->position;
    w->position.x += t->work->color.f;
    w->position.y += t->work->speed;
    w->position.z += t->work->phase;
    if (w->flags & 4) {
        Vec3 velocity;
        Vec3 position;
        parent->work->index |= 1 << t->work->count;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = w->position;
        SpawnFadingPhaseParticle((const struct njpt3 *)(&position), (const struct njpt3 *)(&velocity), 6.0f);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3, 30.0f);
        parent->motion->velocity.y += 1.0f;
        FreeTask(t);
        SE_CallAtPoint(0x8015, 0, 0, (short)sand_ocean_o_dai_signed_words_6, &w->position);
    }
    else CCL_Entry(t);
}

void UpdateDaiLayerColors(Task *t) {
    switch (t->work->angle.z) {
    case 0: if (t->work->index != 0) {
            t->work->angle.z = 1;
            t->work->phase = 0.0f;
            t->work->color.i = -1;
        }
        break;
    case 1: t->work->phase += 0.05f;
        if (t->work->phase >= 1.0f) {
            t->work->phase = 0.0f;
            t->work->color.i = sand_ocean_o_dai_signed_words_2;
            t->work->angle.z = 2;
        }
        else t->work->color.i = InterpolatePackedColors(-1, sand_ocean_o_dai_signed_words_2);
        break;
    case 2: t->work->phase += 0.033333335f;
        if (t->work->phase >= 1.0f) {
            t->work->phase = 0.0f;
            t->work->color.i = sand_ocean_o_dai_signed_words_1;
            t->work->angle.z = 3;
        }
        else t->work->color.i = InterpolatePackedColors(sand_ocean_o_dai_signed_words_2, sand_ocean_o_dai_signed_words_1);
        break;
    case 3: t->work->phase += 0.05f;
        if (t->work->phase >= 1.0f) {
            t->work->phase = 0.0f;
            t->work->color.i = sand_ocean_o_dai_signed_words_2;
            t->work->angle.z = 2;
        }
        else t->work->color.i = InterpolatePackedColors(sand_ocean_o_dai_signed_words_1, sand_ocean_o_dai_signed_words_2);
        break;
    }
}

struct cnkmdl;
extern struct cnkmdl sand_ocean_asiba_diffuse_models_chunk_model_6;
extern struct cnkmdl sand_ocean_asiba_diffuse_models_chunk_model_7;
extern struct cnkmdl sand_ocean_asiba_diffuse_models_chunk_model_8;
extern struct cnkmdl sand_ocean_asiba_diffuse_models_chunk_model_9;
extern struct cnkmdl sand_ocean_asiba_diffuse_models_chunk_model_10;
extern struct cnkmdl sand_ocean_asiba_diffuse_models_chunk_model_11;
extern struct cnkmdl sand_ocean_asiba_diffuse_models_chunk_model_12;
extern unsigned int sand_ocean_o_dai_unsigned_words;
extern void ApplyChunkVertexTint(struct cnkmdl *, unsigned int);
void PrepareDaiModelColors(void) {
    ApplyChunkVertexTint(&sand_ocean_asiba_diffuse_models_chunk_model_6, sand_ocean_o_dai_unsigned_words);
    ApplyChunkVertexTint(&sand_ocean_asiba_diffuse_models_chunk_model_7, sand_ocean_o_dai_unsigned_words);
    ApplyChunkVertexTint(&sand_ocean_asiba_diffuse_models_chunk_model_8, sand_ocean_o_dai_unsigned_words);
    ApplyChunkVertexTint(&sand_ocean_asiba_diffuse_models_chunk_model_9, sand_ocean_o_dai_unsigned_words);
    ApplyChunkVertexTint(&sand_ocean_asiba_diffuse_models_chunk_model_10, sand_ocean_o_dai_unsigned_words);
    ApplyChunkVertexTint(&sand_ocean_asiba_diffuse_models_chunk_model_11, sand_ocean_o_dai_unsigned_words);
    ApplyChunkVertexTint(&sand_ocean_asiba_diffuse_models_chunk_model_12, sand_ocean_o_dai_unsigned_words);
}

__declspec(weak) float fabsf(float x)
{
    return  __fabsf ( x );
}
