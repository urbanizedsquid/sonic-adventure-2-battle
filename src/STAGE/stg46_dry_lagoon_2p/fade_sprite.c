/* Module-specific names of the original sprite queue callbacks and state. */


#include <common/enemy_projectile_and_attachment.h>
#include <common/sprite_queue.h>

extern task *DryLagoon2pSpriteQueueTask;
extern unsigned int DryLagoon2pSpriteQueueCount;
extern ParticleQueueEntry DryLagoon2pSpriteQueueEntries[512];
extern char dry_lagoon_2p_expanding_projectile_enemylightptcldrawexec_name[];
extern const SpriteQueueQuad DryLagoon2pSpriteQueueTemplate;
extern const f32 DryLagoon2pSpriteQueueScale0[];
extern const f32 DryLagoon2pSpriteQueueScale1[];
extern const f32 DryLagoon2pSpriteQueueScale2[];
extern const f32 DryLagoon2pSpriteQueueScale3[];

ParticleQueueEntry DryLagoon2pSpriteQueueEntries[512];
unsigned int DryLagoon2pSpriteQueueCount;
task *DryLagoon2pSpriteQueueTask ATTRIBUTE_ALIGN(8);

task *shared_enemy_laser_task_pointer_bank_2 ATTRIBUTE_ALIGN(8);
task *shared_enemy_bullet_model_task_state_task_pointer_bank ATTRIBUTE_ALIGN(8);
task *ShrinkingTextureTask ATTRIBUTE_ALIGN(8);
task *AttachmentGCCacheTask ATTRIBUTE_ALIGN(8);
EnemyBombTextureTaskSlot enemy_bomb_word_state ATTRIBUTE_ALIGN(8);
s32 spring_player_platform_signed_word_state ATTRIBUTE_ALIGN(8);


#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <common/sprite_queue.h>


void EnemyLightPtclDrawExec_Display(task *object)
{
    ParticleQueueEntry *particle = DryLagoon2pSpriteQueueEntries;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (DryLagoon2pSpriteQueueCount) {
        SpriteQueueQuad quad = DryLagoon2pSpriteQueueTemplate;
        unsigned int type = particle->packed;
        int texture;
        float scale;
        switch ((unsigned char)type) {
        case 1:
            texture = 0;
            scale = DryLagoon2pSpriteQueueScale0[0];
            break;
        case 2:
            texture = 0;
            scale = DryLagoon2pSpriteQueueScale0[0];
            break;
        case 3:
            texture = 0;
            scale = DryLagoon2pSpriteQueueScale1[0];
            break;
        case 4:
            texture = 0;
            scale = DryLagoon2pSpriteQueueScale2[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = DryLagoon2pSpriteQueueScale3[0];
            break;
        }
        njSetTextureNum(texture);
        njPushMatrixEx();
        njTranslateEx(&particle->position);
        njScale(0, scale, scale, scale);
        njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
        quad.vertices[3].col = quad.vertices[2].col = quad.vertices[1].col = quad.vertices[0].col =
            (type & 0xFF000000) | 0xFFFFFF;
        njDrawTexture3DEx(quad.vertices, 4, 1);
        njPopMatrixEx();
        ++particle;
        --DryLagoon2pSpriteQueueCount;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}


void EnemyLightPtclDrawExec_Destroy(task *tp)
{
    DryLagoon2pSpriteQueueTask = 0;
}




void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    ParticleQueueEntry *entry;
    if (!DryLagoon2pSpriteQueueTask) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, dry_lagoon_2p_expanding_projectile_enemylightptcldrawexec_name);
        DryLagoon2pSpriteQueueTask = tp;
        if (!tp)
            return 0;
        tp->disp = EnemyLightPtclDrawExec_Display;
        tp->dest = EnemyLightPtclDrawExec_Destroy;
    }
    if (DryLagoon2pSpriteQueueCount < 512) {
        (entry = &DryLagoon2pSpriteQueueEntries[DryLagoon2pSpriteQueueCount])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++DryLagoon2pSpriteQueueCount;
        return 1;
    }
    return 0;
}


const SpriteQueueQuad DryLagoon2pSpriteQueueTemplate = {{{-1, 1, 0, 0, 0, 0xFFFFFFFF},
                                              {-1, -1, 0, 0, 1, 0xFFFFFFFF},
                                              {1, 1, 0, 1, 0, 0xFFFFFFFF},
                                              {1, -1, 0, 1, 1, 0xFFFFFFFF}}};
const f32 DryLagoon2pSpriteQueueScale0[] = {2.08f};
const f32 DryLagoon2pSpriteQueueScale1[] = {0.96f};
const f32 DryLagoon2pSpriteQueueScale2[] = {3.2f};
const f32 DryLagoon2pSpriteQueueScale3[] = {2.4f};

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



void FadeSpriteGCDestroy(task *tp) {}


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
