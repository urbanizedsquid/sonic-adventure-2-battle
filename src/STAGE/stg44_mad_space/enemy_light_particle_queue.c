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
extern const EnemyLightQuad MadSpaceEnemyLightBillboard;
extern const f32 MadSpaceEnemyLightLargeScale[];
extern const f32 MadSpaceEnemyLightSmallScale[];
extern const f32 MadSpaceEnemyLightWideScale[];
extern const f32 MadSpaceEnemyLightDefaultScale[];
extern char mad_space_expanding_projectile_runtime_models_enemylightptcldrawexec_name[];
extern task *mad_space_projectile_and_light_queue_state_task_pointer;
extern unsigned int mad_space_enemy_light_queue_count;
extern EnemyLightQueueEntry MadSpaceEnemyLightQueue[512];

void EnemyLightPtclDrawExec_Display(task *tp)
{
    EnemyLightQueueEntry *particle = MadSpaceEnemyLightQueue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (mad_space_enemy_light_queue_count) {
        EnemyLightQuad quad = MadSpaceEnemyLightBillboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = MadSpaceEnemyLightLargeScale[0];
            break;
        case 2:
            texture = 0;
            scale = MadSpaceEnemyLightLargeScale[0];
            break;
        case 3:
            texture = 0;
            scale = MadSpaceEnemyLightSmallScale[0];
            break;
        case 4:
            texture = 0;
            scale = MadSpaceEnemyLightWideScale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = MadSpaceEnemyLightDefaultScale[0];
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
        --mad_space_enemy_light_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad MadSpaceEnemyLightBillboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 MadSpaceEnemyLightLargeScale[] = {2.08f};
const f32 MadSpaceEnemyLightSmallScale[] = {0.96f};
const f32 MadSpaceEnemyLightWideScale[] = {3.2f};
const f32 MadSpaceEnemyLightDefaultScale[] = {2.4f};

void EnemyLightPtclDrawExec_Destroy(task *tp)
{
    mad_space_projectile_and_light_queue_state_task_pointer = NULL;
}



void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    EnemyLightQueueEntry *entry;

    if (!mad_space_projectile_and_light_queue_state_task_pointer) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, mad_space_expanding_projectile_runtime_models_enemylightptcldrawexec_name);
        mad_space_projectile_and_light_queue_state_task_pointer = tp;
        if (!tp)
            return 0;
        tp->disp = EnemyLightPtclDrawExec_Display;
        tp->dest = EnemyLightPtclDrawExec_Destroy;
    }
    if (mad_space_enemy_light_queue_count < 512) {
        (entry = &MadSpaceEnemyLightQueue[mad_space_enemy_light_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++mad_space_enemy_light_queue_count;
        return 1;
    }
    return 0;
}
