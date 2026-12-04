/* Original module aliases and, where present, code-owned runtime state. */
#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry EnemyLightQueue[512];
#include <stddef.h>
typedef char ParticleQueueLayout[(sizeof(ParticleQueueEntry) == 16 && offsetof(ParticleQueueEntry, packed) == 0 && offsetof(ParticleQueueEntry, position) == 4 && sizeof(EnemyLightQueue) == 8192) ? 1 : -1];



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
extern const EnemyLightQuad CannonsCoreSonicEnemyLightBillboard;
extern const f32 CannonsCoreSonicEnemyLightLargeScale[];
extern const f32 CannonsCoreSonicEnemyLightSmallScale[];
extern const f32 CannonsCoreSonicEnemyLightWideScale[];
extern const f32 CannonsCoreSonicEnemyLightDefaultScale[];
extern char SpriteQueueTaskName[];
extern task *cannons_core_sonic_projectile_and_light_queue_state_task_pointer;
extern unsigned int cannons_core_sonic_enemy_light_queue_count;
extern EnemyLightQueueEntry EnemyLightQueue[512];

void DrawEnemyLightParticles(task *tp)
{
    EnemyLightQueueEntry *particle = EnemyLightQueue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (cannons_core_sonic_enemy_light_queue_count) {
        EnemyLightQuad quad = CannonsCoreSonicEnemyLightBillboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = CannonsCoreSonicEnemyLightLargeScale[0];
            break;
        case 2:
            texture = 0;
            scale = CannonsCoreSonicEnemyLightLargeScale[0];
            break;
        case 3:
            texture = 0;
            scale = CannonsCoreSonicEnemyLightSmallScale[0];
            break;
        case 4:
            texture = 0;
            scale = CannonsCoreSonicEnemyLightWideScale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = CannonsCoreSonicEnemyLightDefaultScale[0];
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
        --cannons_core_sonic_enemy_light_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad CannonsCoreSonicEnemyLightBillboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 CannonsCoreSonicEnemyLightLargeScale[] = {2.08f};
const f32 CannonsCoreSonicEnemyLightSmallScale[] = {0.96f};
const f32 CannonsCoreSonicEnemyLightWideScale[] = {3.2f};
const f32 CannonsCoreSonicEnemyLightDefaultScale[] = {2.4f};

void DestroyEnemyLightQueue(task *tp)
{
    cannons_core_sonic_projectile_and_light_queue_state_task_pointer = NULL;
}



void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    EnemyLightQueueEntry *entry;

    if (!cannons_core_sonic_projectile_and_light_queue_state_task_pointer) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, SpriteQueueTaskName);
        cannons_core_sonic_projectile_and_light_queue_state_task_pointer = tp;
        if (!tp)
            return 0;
        tp->disp = DrawEnemyLightParticles;
        tp->dest = DestroyEnemyLightQueue;
    }
    if (cannons_core_sonic_enemy_light_queue_count < 512) {
        (entry = &EnemyLightQueue[cannons_core_sonic_enemy_light_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++cannons_core_sonic_enemy_light_queue_count;
        return 1;
    }
    return 0;
}
