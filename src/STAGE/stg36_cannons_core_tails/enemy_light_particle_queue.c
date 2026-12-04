/* Original module aliases and, where present, code-owned runtime state. */
#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry EnemyLightQueue[512];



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
extern const EnemyLightQuad CannonsCoreTailsEnemyLightBillboard;
extern const f32 CannonsCoreTailsEnemyLightLargeScale[];
extern const f32 CannonsCoreTailsEnemyLightSmallScale[];
extern const f32 CannonsCoreTailsEnemyLightWideScale[];
extern const f32 CannonsCoreTailsEnemyLightDefaultScale[];
extern char SpriteQueueTaskName[];
extern task *cannons_core_tails_projectile_effect_task_state_task_pointer_02;
extern unsigned int cannons_core_tails_enemy_light_queue_count;
extern EnemyLightQueueEntry EnemyLightQueue[512];

void DrawEnemyLightParticles(task *tp)
{
    EnemyLightQueueEntry *particle = EnemyLightQueue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (cannons_core_tails_enemy_light_queue_count) {
        EnemyLightQuad quad = CannonsCoreTailsEnemyLightBillboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = CannonsCoreTailsEnemyLightLargeScale[0];
            break;
        case 2:
            texture = 0;
            scale = CannonsCoreTailsEnemyLightLargeScale[0];
            break;
        case 3:
            texture = 0;
            scale = CannonsCoreTailsEnemyLightSmallScale[0];
            break;
        case 4:
            texture = 0;
            scale = CannonsCoreTailsEnemyLightWideScale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = CannonsCoreTailsEnemyLightDefaultScale[0];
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
        --cannons_core_tails_enemy_light_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad CannonsCoreTailsEnemyLightBillboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 CannonsCoreTailsEnemyLightLargeScale[] = {2.08f};
const f32 CannonsCoreTailsEnemyLightSmallScale[] = {0.96f};
const f32 CannonsCoreTailsEnemyLightWideScale[] = {3.2f};
const f32 CannonsCoreTailsEnemyLightDefaultScale[] = {2.4f};

void DestroyEnemyLightQueue(task *tp)
{
    cannons_core_tails_projectile_effect_task_state_task_pointer_02 = NULL;
}



void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    EnemyLightQueueEntry *entry;

    if (!cannons_core_tails_projectile_effect_task_state_task_pointer_02) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, SpriteQueueTaskName);
        cannons_core_tails_projectile_effect_task_state_task_pointer_02 = tp;
        if (!tp)
            return 0;
        tp->disp = DrawEnemyLightParticles;
        tp->dest = DestroyEnemyLightQueue;
    }
    if (cannons_core_tails_enemy_light_queue_count < 512) {
        (entry = &EnemyLightQueue[cannons_core_tails_enemy_light_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++cannons_core_tails_enemy_light_queue_count;
        return 1;
    }
    return 0;
}
