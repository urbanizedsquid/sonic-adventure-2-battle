#include "assets/stg32D/fade_sprite.inc"

#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry MeteorHerdFadeSpriteParticleQueueEntryValues[512];

#include <common/fade_sprite.h>
#include <MAIN/camera_position_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Vertex {
    Vector position;
    float u;
    float v;
    unsigned int color;
} Vertex;
typedef struct Quad {
    Vertex vertices[4];
} Quad;
#include <OBJECT/particle_queue_owned.h>
extern task *MeteorHerdFadeSpriteTaskPointer;
extern u32 meteorherd_enemy_light_word_values;
extern ParticleQueueEntry MeteorHerdFadeSpriteParticleQueueEntryValues[512];
extern const Quad stg32_fade_sprite_quad_storage;
extern const float MeteorHerdFadeSpriteFloatValues_01[];
extern const float MeteorHerdFadeSpriteFloatValues_02[];
extern const float MeteorHerdFadeSpriteFloatValues_03[];
extern const float MeteorHerdFadeSpriteFloatValues_04[];
extern void __njColorBlendingMode(int, int);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void njDrawTexture3DEx(const Vertex *, s32, s32);
void EnemyLightPtclDrawExec_Display(task *object)
{
    ParticleQueueEntry *particle = MeteorHerdFadeSpriteParticleQueueEntryValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (meteorherd_enemy_light_word_values) {
        Quad quad = stg32_fade_sprite_quad_storage;
        unsigned int type = particle->packed;
        int texture;
        float scale;
        switch ((unsigned char)type) {
        case 1:
            texture = 0;
            scale = MeteorHerdFadeSpriteFloatValues_01[0];
            break;
        case 2:
            texture = 0;
            scale = MeteorHerdFadeSpriteFloatValues_01[0];
            break;
        case 3:
            texture = 0;
            scale = MeteorHerdFadeSpriteFloatValues_02[0];
            break;
        case 4:
            texture = 0;
            scale = MeteorHerdFadeSpriteFloatValues_03[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = MeteorHerdFadeSpriteFloatValues_04[0];
            break;
        }
        njSetTextureNum(texture);
        njPushMatrixEx();
        njTranslateEx(&particle->position);
        njScale(0, scale, scale, scale);
        njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
        quad.vertices[3].color = quad.vertices[2].color = quad.vertices[1].color =
            quad.vertices[0].color = (type & 0xFF000000) | 0xFFFFFF;
        njDrawTexture3DEx(quad.vertices, 4, 1);
        njPopMatrixEx();
        ++particle;
        --meteorherd_enemy_light_word_values;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const Quad stg32_fade_sprite_quad_storage = {ASSET_stg32_fade_sprite_quad_storage};
const float MeteorHerdFadeSpriteFloatValues_01[] = {ASSET_MeteorHerdFadeSpriteFloatValues_01};
const float MeteorHerdFadeSpriteFloatValues_02[] = {ASSET_MeteorHerdFadeSpriteFloatValues_02};
const float MeteorHerdFadeSpriteFloatValues_03[] = {ASSET_MeteorHerdFadeSpriteFloatValues_03};
const float MeteorHerdFadeSpriteFloatValues_04[] = {ASSET_MeteorHerdFadeSpriteFloatValues_04};

#include <samt/core.h>
#include <stddef.h>

extern char SpriteQueueTaskName[];
extern void EnemyLightPtclDrawExec_Display(task *);
void EnemyLightPtclDrawExec_Destroy(task *tp)
{
    MeteorHerdFadeSpriteTaskPointer = 0;
}



void EnemyLightPtclDrawExec(task *tp)
{
}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    ParticleQueueEntry *entry;
    if (!MeteorHerdFadeSpriteTaskPointer) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, SpriteQueueTaskName);
        MeteorHerdFadeSpriteTaskPointer = tp;
        if (!tp)
            return 0;
        tp->disp = EnemyLightPtclDrawExec_Display;
        tp->dest = EnemyLightPtclDrawExec_Destroy;
    }
    if (meteorherd_enemy_light_word_values < 512) {
        (entry = &MeteorHerdFadeSpriteParticleQueueEntryValues
                     [meteorherd_enemy_light_word_values])
            ->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++meteorherd_enemy_light_word_values;
        return 1;
    }
    return 0;
}

typedef char ParticleQueueEntrySize[sizeof(ParticleQueueEntry) == 16 ? 1 : -1];
typedef char ParticleQueueEntryPosition[offsetof(ParticleQueueEntry, position) == 4 ? 1 : -1];

typedef char import_queue_layout[(sizeof(ParticleQueueEntry) == 16 &&
                                  offsetof(ParticleQueueEntry, packed) == 0 &&
                                  offsetof(ParticleQueueEntry, position) == 4 &&
                                  sizeof(((ParticleQueueEntry *)0)->position) == 12)
                                     ? 1
                                     : -1];


void FadeSpriteGCDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale = work->scl.z;
    if (FadeSpriteGCQueue(&work->pos, work->smode, (u32)(255.0f * work->scl.x) << 24) != 1) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
        njSetTexture(&BillboardTextures);
        njDisableFog();
        gjSetFog();
        FadeSpriteGCSprite.sx = FadeSpriteGCSprite.sy = scale;
        FadeSpriteGCSprite.p = work->pos;
        gjDrawWorldBillboard(&FadeSpriteGCSprite, 0, 50);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}



void FadeSpriteGCDestroy(task *tp)
{
}


void EnemyLightExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ptp == NULL && CheckRangeOut(tp) != 0)
        return;
    if (sa2GameState.timeStopMask == 0) {
        if (work->scl.x <= 0.0f) {
            FreeTask(tp);
        } else {
            work->scl.x -= work->scl.y;
            if (work->scl.x < 0.0f)
                work->scl.x = 0.0f;
            ++work->wtimer;
        }
    }
}

void InitializeEnemyLight(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x = 1.0f;
    switch (work->smode) {
    case 1:
        work->scl.y = 0.05f;
        work->scl.z = 0.26f;
        break;
    case 2:
        work->scl.y = 0.3f;
        work->scl.z = 0.26f;
        break;
    case 3:
        work->scl.y = 0.05f;
        work->scl.z = 0.12f;
        break;
    case 4:
        work->scl.y = 0.05f;
        work->scl.z = 0.4f;
        break;
    case 0:
    default:
        work->scl.y = 0.1f;
        work->scl.z = 0.3f;
        break;
    }
    tp->dest = FadeSpriteGCDestroy;
    tp->disp = FadeSpriteGCDisplay;
}

#include <common/enemy_projectile_and_attachment.h>

u32 meteorherd_enemy_light_word_values;
task *MeteorHerdFadeSpriteTaskPointer ATTRIBUTE_ALIGN(8);
struct Task *shared_enemy_laser_texture_state_word_state_bank ATTRIBUTE_ALIGN(8);
task *BulletGCCacheTask ATTRIBUTE_ALIGN(8);
task *MeteorHerdShrinkingTextureTask ATTRIBUTE_ALIGN(8);
EnemyBombTextureTaskSlot enemy_bomb_word_state ATTRIBUTE_ALIGN(8);
s32 spring_player_platform_signed_word_state ATTRIBUTE_ALIGN(8);

/* Enemy-light tasks share one billboard texture resource per stage. */
#include <common/fade_sprite.h>

extern task *EnemyLightTextureTask;
extern char EnemyLightTextureTaskName[];
extern char EnemyLightTaskName[];
extern s32 njReleaseTextureList(NJS_TEXLIST *);
extern s32 njLoadTexture(NJS_TEXLIST *);
// Release the billboard textures and clear their owner task.
void EnemyLightReleaseTexture(task *tp)
{
    njReleaseTextureList(&BillboardTextures);
    EnemyLightTextureTask = NULL;
}

#define ENEMY_LIGHT_IDLE_LINKAGE
ENEMY_LIGHT_IDLE_LINKAGE void EnemyLightTextureIdle(task *tp)
{
}
// Load the light textures once and register a task to release them.
void EnemyLightLoadTexture(void)
{
    if (EnemyLightTextureTask == NULL) {
        njLoadTexture(&BillboardTextures);
        EnemyLightTextureTask = CreateElementalTask(0, 0, EnemyLightTextureIdle, EnemyLightTextureTaskName);
        EnemyLightTextureTask->dest = EnemyLightReleaseTexture;
    }
}
// Create a light at the supplied position, attaching it to the parent when present.
void SpawnEnemyLight(task *parent, s32 kind, const NJS_POINT3 *position)
{
    task *light;

    if (parent != NULL)
        light = CreateChildTask(2, EnemyLightExecutor, parent);
    else
        light = CreateElementalTask(2, 3, EnemyLightExecutor, EnemyLightTaskName);
    if (light != NULL) {
        light->twp->smode = (s8)kind;
        light->twp->pos = *position;
        InitializeEnemyLight(light);
        EnemyLightLoadTexture();
    }
}

#include <types.h>

char EnemyLightTextureTaskName[] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[] __attribute__((aligned(4))) = "EnemyLightExecutor";
