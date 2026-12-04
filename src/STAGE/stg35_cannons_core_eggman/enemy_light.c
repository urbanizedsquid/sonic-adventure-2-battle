struct task *EnemyLightTextureTask;

/* Original module aliases and, where present, code-owned runtime state. */
#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry EnemyLightQueue[512];
unsigned int EnemyLightQueueCount;
task *EnemyLightQueueTask;



#include <OBJECT/particle_queue_owned.h>
typedef ParticleQueueEntry EnemyLightQueueEntry;

#include <common/fade_sprite.h>
#include <MAIN/ninja_texture_draw_local.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>

typedef struct EnemyLightQuad {
    NJS_TEXTURE_VTX vertices[4];
} EnemyLightQuad;

size_assert(EnemyLightQueueEntry, 16);
static_assert(OFFSET_OF(EnemyLightQueueEntry, packed) == 0);
static_assert(OFFSET_OF(EnemyLightQueueEntry, position) == 4);

extern int CurrentCameraNumber;
extern const camposwk *pCameraLocations[CAMERA_NUM];
extern const EnemyLightQuad CannonsCoreEggmanEnemyLightBillboard;
extern const f32 CannonsCoreEggmanEnemyLightLargeScale[];
extern const f32 CannonsCoreEggmanEnemyLightSmallScale[];
extern const f32 CannonsCoreEggmanEnemyLightWideScale[];
extern const f32 CannonsCoreEggmanEnemyLightDefaultScale[];
extern char SpriteQueueTaskName[];
extern task *EnemyLightQueueTask;
extern unsigned int EnemyLightQueueCount;
extern EnemyLightQueueEntry EnemyLightQueue[512];

void DrawEnemyLightParticles(task *tp)
{
    EnemyLightQueueEntry *particle = EnemyLightQueue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (EnemyLightQueueCount) {
        EnemyLightQuad quad = CannonsCoreEggmanEnemyLightBillboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = CannonsCoreEggmanEnemyLightLargeScale[0];
            break;
        case 2:
            texture = 0;
            scale = CannonsCoreEggmanEnemyLightLargeScale[0];
            break;
        case 3:
            texture = 0;
            scale = CannonsCoreEggmanEnemyLightSmallScale[0];
            break;
        case 4:
            texture = 0;
            scale = CannonsCoreEggmanEnemyLightWideScale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = CannonsCoreEggmanEnemyLightDefaultScale[0];
            break;
        }

        njSetTextureNum(texture);
        njPushMatrixEx();
        njTranslateEx(&particle->position);
        njScale(NULL, scale, scale, scale);
        njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
        quad.vertices[3].col = quad.vertices[2].col =
            quad.vertices[1].col = quad.vertices[0].col = (packed & 0xFF000000) | 0xFFFFFF;
        njDrawTexture3DEx(quad.vertices, 4, 1);
        njPopMatrixEx();
        ++particle;
        --EnemyLightQueueCount;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad CannonsCoreEggmanEnemyLightBillboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 CannonsCoreEggmanEnemyLightLargeScale[] = {2.08f};
const f32 CannonsCoreEggmanEnemyLightSmallScale[] = {0.96f};
const f32 CannonsCoreEggmanEnemyLightWideScale[] = {3.2f};
const f32 CannonsCoreEggmanEnemyLightDefaultScale[] = {2.4f};

void DestroyEnemyLightQueue(task *tp)
{
    EnemyLightQueueTask = NULL;
}



void EnemyLightPtclDrawExec(task *tp)
{
}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    EnemyLightQueueEntry *entry;

    if (!EnemyLightQueueTask) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, SpriteQueueTaskName);
        EnemyLightQueueTask = tp;
        if (!tp)
            return 0;
        tp->disp = DrawEnemyLightParticles;
        tp->dest = DestroyEnemyLightQueue;
    }
    if (EnemyLightQueueCount < 512) {
        (entry = &EnemyLightQueue[EnemyLightQueueCount])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++EnemyLightQueueCount;
        return 1;
    }
    return 0;
}


#include "src/STAGE/stg35_cannons_core_eggman/assets/enemy_light_resources.inc"


#include <common/fade_sprite.h>

// TODO: Native .rodata ends with four extra zero bytes.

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

#include <common/enemy_light_tasks.h>

#define ENEMY_LIGHT_IDLE_LINKAGE

/* Release the billboard textures and clear their owner task. */
    void EnemyLightReleaseTexture(task *tp)
    {
        njReleaseTextureList(&BillboardTextures);
        EnemyLightTextureTask = NULL;
    }
    ENEMY_LIGHT_IDLE_LINKAGE void EnemyLightTextureIdle(task *tp)
    {
    }
    /* Load the light textures once and register a task to release them. */
    void EnemyLightLoadTexture(void)
    {
        if (EnemyLightTextureTask == NULL) {
            njLoadTexture(&BillboardTextures);
            EnemyLightTextureTask = CreateElementalTask(0, 0, EnemyLightTextureIdle, EnemyLightTextureTaskName);
            EnemyLightTextureTask->dest = EnemyLightReleaseTexture;
        }
    }
    /* Create a light at the supplied position, attaching it to the parent when present. */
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


#include <common/enemy_light_tasks.h>



#include <sa2b_types.h>
#include <samt/sonic/task.h>

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
