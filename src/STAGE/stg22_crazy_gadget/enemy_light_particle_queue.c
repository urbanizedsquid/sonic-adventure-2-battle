/* Original module aliases and, where present, code-owned runtime state. */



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
extern const EnemyLightQuad crazy_gadget_enemy_light_billboard;
extern const f32 crazy_gadget_enemy_light_large_scale[];
extern const f32 crazy_gadget_enemy_light_small_scale[];
extern const f32 crazy_gadget_enemy_light_wide_scale[];
extern const f32 crazy_gadget_enemy_light_default_scale[];
extern char SpriteQueueTaskName[];
extern task *crazy_gadget_enemy_light_queue_task;
extern unsigned int crazy_gadget_enemy_light_queue_count;
extern EnemyLightQueueEntry crazy_gadget_enemy_light_queue[512];

void DrawEnemyLightParticles(task *tp)
{
    EnemyLightQueueEntry *particle = crazy_gadget_enemy_light_queue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (crazy_gadget_enemy_light_queue_count) {
        EnemyLightQuad quad = crazy_gadget_enemy_light_billboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = crazy_gadget_enemy_light_large_scale[0];
            break;
        case 2:
            texture = 0;
            scale = crazy_gadget_enemy_light_large_scale[0];
            break;
        case 3:
            texture = 0;
            scale = crazy_gadget_enemy_light_small_scale[0];
            break;
        case 4:
            texture = 0;
            scale = crazy_gadget_enemy_light_wide_scale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = crazy_gadget_enemy_light_default_scale[0];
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
        --crazy_gadget_enemy_light_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad crazy_gadget_enemy_light_billboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 crazy_gadget_enemy_light_large_scale[] = {2.08f};
const f32 crazy_gadget_enemy_light_small_scale[] = {0.96f};
const f32 crazy_gadget_enemy_light_wide_scale[] = {3.2f};
const f32 crazy_gadget_enemy_light_default_scale[] = {2.4f};

void DestroyEnemyLightQueue(task *tp)
{
    crazy_gadget_enemy_light_queue_task = NULL;
}



void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    EnemyLightQueueEntry *entry;

    if (!crazy_gadget_enemy_light_queue_task) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, SpriteQueueTaskName);
        crazy_gadget_enemy_light_queue_task = tp;
        if (!tp)
            return 0;
        tp->disp = DrawEnemyLightParticles;
        tp->dest = DestroyEnemyLightQueue;
    }
    if (crazy_gadget_enemy_light_queue_count < 512) {
        (entry = &crazy_gadget_enemy_light_queue[crazy_gadget_enemy_light_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++crazy_gadget_enemy_light_queue_count;
        return 1;
    }
    return 0;
}
#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry crazy_gadget_enemy_light_queue[512];
#include <stddef.h>
typedef char ParticleQueueSize[sizeof(ParticleQueueEntry)==16?1:-1];
typedef char ParticleQueuePacked[offsetof(ParticleQueueEntry,packed)==0?1:-1];
typedef char ParticleQueuePosition[offsetof(ParticleQueueEntry,position)==4?1:-1];
unsigned int crazy_gadget_enemy_light_queue_count;
task *crazy_gadget_enemy_light_queue_task;
