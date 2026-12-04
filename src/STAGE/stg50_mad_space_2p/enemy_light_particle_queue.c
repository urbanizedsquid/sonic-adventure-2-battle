/* Original module aliases and, where present, code-owned runtime state. */
#include <OBJECT/particle_queue_owned.h>

ParticleQueueEntry MadSpace2pEnemyLightQueue[512];
unsigned int MadSpace2pEnemyLightQueueCount;
task *MadSpace2pEnemyLightQueueTask __attribute__((aligned(8)));
#include <common/enemy_projectile_and_attachment.h>
task *EnemyLaserTextureTaskHandle __attribute__((aligned(8)));
task *BulletGCCacheTask __attribute__((aligned(8)));
task *ShrinkingTextureTask __attribute__((aligned(8)));
task *AttachmentGCCacheTask __attribute__((aligned(8)));
EnemyBombTextureTaskSlot enemy_bomb_word_state __attribute__((aligned(8)));
s32 spring_player_platform_signed_word_state __attribute__((aligned(8)));

#include <common/fade_sprite.h>
#include <MAIN/ninja_texture_draw_local.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>

typedef struct EnemyLightQuad {
    NJS_TEXTURE_VTX vertices[4];
} EnemyLightQuad;

size_assert(ParticleQueueEntry, 16);
static_assert(OFFSET_OF(ParticleQueueEntry, packed) == 0);
static_assert(OFFSET_OF(ParticleQueueEntry, position) == 4);

extern int CurrentCameraNumber;
extern const camposwk *pCameraLocations[CAMERA_NUM];
extern const EnemyLightQuad MadSpace2pEnemyLightBillboard;
extern const f32 MadSpace2pEnemyLightLargeScale[];
extern const f32 MadSpace2pEnemyLightSmallScale[];
extern const f32 MadSpace2pEnemyLightWideScale[];
extern const f32 MadSpace2pEnemyLightDefaultScale[];
extern char stg50_enemy_light_ptcl_draw_exec_name[];
extern task *MadSpace2pEnemyLightQueueTask;
extern unsigned int MadSpace2pEnemyLightQueueCount;
extern ParticleQueueEntry MadSpace2pEnemyLightQueue[512];

void EnemyLightPtclDrawExec_Display(task *tp)
{
    ParticleQueueEntry *particle = MadSpace2pEnemyLightQueue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (MadSpace2pEnemyLightQueueCount) {
        EnemyLightQuad quad = MadSpace2pEnemyLightBillboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = MadSpace2pEnemyLightLargeScale[0];
            break;
        case 2:
            texture = 0;
            scale = MadSpace2pEnemyLightLargeScale[0];
            break;
        case 3:
            texture = 0;
            scale = MadSpace2pEnemyLightSmallScale[0];
            break;
        case 4:
            texture = 0;
            scale = MadSpace2pEnemyLightWideScale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = MadSpace2pEnemyLightDefaultScale[0];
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
        --MadSpace2pEnemyLightQueueCount;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad MadSpace2pEnemyLightBillboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 MadSpace2pEnemyLightLargeScale[] = {2.08f};
const f32 MadSpace2pEnemyLightSmallScale[] = {0.96f};
const f32 MadSpace2pEnemyLightWideScale[] = {3.2f};
const f32 MadSpace2pEnemyLightDefaultScale[] = {2.4f};

void EnemyLightPtclDrawExec_Destroy(task *tp)
{
    MadSpace2pEnemyLightQueueTask = NULL;
}



void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    ParticleQueueEntry *entry;

    if (!MadSpace2pEnemyLightQueueTask) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, stg50_enemy_light_ptcl_draw_exec_name);
        MadSpace2pEnemyLightQueueTask = tp;
        if (!tp)
            return 0;
        tp->disp = EnemyLightPtclDrawExec_Display;
        tp->dest = EnemyLightPtclDrawExec_Destroy;
    }
    if (MadSpace2pEnemyLightQueueCount < 512) {
        (entry = &MadSpace2pEnemyLightQueue[MadSpace2pEnemyLightQueueCount])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++MadSpace2pEnemyLightQueueCount;
        return 1;
    }
    return 0;
}
