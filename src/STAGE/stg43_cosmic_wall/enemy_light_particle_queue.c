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
extern const EnemyLightQuad CosmicWallEnemyLightBillboard;
extern const f32 CosmicWallEnemyLightLargeScale[];
extern const f32 CosmicWallEnemyLightSmallScale[];
extern const f32 CosmicWallEnemyLightWideScale[];
extern const f32 CosmicWallEnemyLightDefaultScale[];
extern char cosmic_wall_expanding_projectile_enemylightptcldrawexec_name[];
extern task *cosmic_wall_enemy_light_queue_state_task_pointer;
extern unsigned int cosmic_wall_enemy_light_queue_count;
extern EnemyLightQueueEntry CosmicWallEnemyLightQueue[512];

void EnemyLightPtclDrawExec_Display(task *tp)
{
    EnemyLightQueueEntry *particle = CosmicWallEnemyLightQueue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (cosmic_wall_enemy_light_queue_count) {
        EnemyLightQuad quad = CosmicWallEnemyLightBillboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = CosmicWallEnemyLightLargeScale[0];
            break;
        case 2:
            texture = 0;
            scale = CosmicWallEnemyLightLargeScale[0];
            break;
        case 3:
            texture = 0;
            scale = CosmicWallEnemyLightSmallScale[0];
            break;
        case 4:
            texture = 0;
            scale = CosmicWallEnemyLightWideScale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = CosmicWallEnemyLightDefaultScale[0];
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
        --cosmic_wall_enemy_light_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad CosmicWallEnemyLightBillboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 CosmicWallEnemyLightLargeScale[] = {2.08f};
const f32 CosmicWallEnemyLightSmallScale[] = {0.96f};
const f32 CosmicWallEnemyLightWideScale[] = {3.2f};
const f32 CosmicWallEnemyLightDefaultScale[] = {2.4f};

void EnemyLightPtclDrawExec_Destroy(task *tp)
{
    cosmic_wall_enemy_light_queue_state_task_pointer = NULL;
}



void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    EnemyLightQueueEntry *entry;

    if (!cosmic_wall_enemy_light_queue_state_task_pointer) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, cosmic_wall_expanding_projectile_enemylightptcldrawexec_name);
        cosmic_wall_enemy_light_queue_state_task_pointer = tp;
        if (!tp)
            return 0;
        tp->disp = EnemyLightPtclDrawExec_Display;
        tp->dest = EnemyLightPtclDrawExec_Destroy;
    }
    if (cosmic_wall_enemy_light_queue_count < 512) {
        (entry = &CosmicWallEnemyLightQueue[cosmic_wall_enemy_light_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++cosmic_wall_enemy_light_queue_count;
        return 1;
    }
    return 0;
}

#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry CosmicWallEnemyLightQueue[512];

#include <samt/core.h>
#include <samt/sonic/task.h>

unsigned int cosmic_wall_enemy_light_queue_count;
task *cosmic_wall_enemy_light_queue_state_task_pointer;
