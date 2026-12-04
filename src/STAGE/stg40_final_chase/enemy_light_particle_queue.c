/* Original module aliases and, where present, code-owned runtime state. */
#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry FinalChaseEnemyLightQueue[512];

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
extern const EnemyLightQuad FinalChaseEnemyLightBillboard;
extern const f32 FinalChaseEnemyLightLargeScale[];
extern const f32 FinalChaseEnemyLightSmallScale[];
extern const f32 FinalChaseEnemyLightWideScale[];
extern const f32 FinalChaseEnemyLightDefaultScale[];
extern char final_chase_enemy_light_ptcl_draw_exec_text[];
extern task *FinalChaseEnemyLightQueueTask;
extern unsigned int FinalChaseEnemyLightQueueCount;
extern EnemyLightQueueEntry FinalChaseEnemyLightQueue[512];

void EnemyLightPtclDrawExec_Display(task *tp)
{
    EnemyLightQueueEntry *particle = FinalChaseEnemyLightQueue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (FinalChaseEnemyLightQueueCount) {
        EnemyLightQuad quad = FinalChaseEnemyLightBillboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = FinalChaseEnemyLightLargeScale[0];
            break;
        case 2:
            texture = 0;
            scale = FinalChaseEnemyLightLargeScale[0];
            break;
        case 3:
            texture = 0;
            scale = FinalChaseEnemyLightSmallScale[0];
            break;
        case 4:
            texture = 0;
            scale = FinalChaseEnemyLightWideScale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = FinalChaseEnemyLightDefaultScale[0];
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
        --FinalChaseEnemyLightQueueCount;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad FinalChaseEnemyLightBillboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 FinalChaseEnemyLightLargeScale[] = {2.08f};
const f32 FinalChaseEnemyLightSmallScale[] = {0.96f};
const f32 FinalChaseEnemyLightWideScale[] = {3.2f};
const f32 FinalChaseEnemyLightDefaultScale[] = {2.4f};

void EnemyLightPtclDrawExec_Destroy(task *tp)
{
    FinalChaseEnemyLightQueueTask = NULL;
}



void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    EnemyLightQueueEntry *entry;

    if (!FinalChaseEnemyLightQueueTask) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, final_chase_enemy_light_ptcl_draw_exec_text);
        FinalChaseEnemyLightQueueTask = tp;
        if (!tp)
            return 0;
        tp->disp = EnemyLightPtclDrawExec_Display;
        tp->dest = EnemyLightPtclDrawExec_Destroy;
    }
    if (FinalChaseEnemyLightQueueCount < 512) {
        (entry = &FinalChaseEnemyLightQueue[FinalChaseEnemyLightQueueCount])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++FinalChaseEnemyLightQueueCount;
        return 1;
    }
    return 0;
}
unsigned int FinalChaseEnemyLightQueueCount;
task *FinalChaseEnemyLightQueueTask;
