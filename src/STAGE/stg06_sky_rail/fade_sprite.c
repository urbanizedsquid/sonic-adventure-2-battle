/* Module-specific names of the original sprite queue callbacks and state. */



#include <common/sprite_queue.h>

extern task * sky_rail_sprite_queue_task;
extern unsigned int sky_rail_sprite_queue_count;
extern ParticleQueueEntry sky_rail_sprite_queue_entries [ 512 ];
extern char sky_rail_enemy_light_ptcl_draw_exec_text [ ];
extern const SpriteQueueQuad sky_rail_sprite_queue_template;
extern const f32 sky_rail_sprite_queue_scale0 [ ];
extern const f32 sky_rail_sprite_queue_scale1 [ ];
extern const f32 sky_rail_sprite_queue_scale2 [ ];
extern const f32 sky_rail_sprite_queue_scale3 [ ];

ParticleQueueEntry sky_rail_sprite_queue_entries[512];
unsigned int sky_rail_sprite_queue_count;
task *sky_rail_sprite_queue_task ATTRIBUTE_ALIGN(8);

task *shared_enemy_laser_task_pointer_bank_2 ATTRIBUTE_ALIGN(8);
task *shared_enemy_bullet_model_task_state_task_pointer_bank ATTRIBUTE_ALIGN(8);
task *ShrinkingTextureTask ATTRIBUTE_ALIGN(8);
task *AttachmentGCCacheTask ATTRIBUTE_ALIGN(8);


#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <common/sprite_queue.h>


void SpriteQueueDisplay(task *object)
{
    ParticleQueueEntry *particle = sky_rail_sprite_queue_entries;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (sky_rail_sprite_queue_count) {
        SpriteQueueQuad quad = sky_rail_sprite_queue_template;
        unsigned int type = particle->packed;
        int texture;
        float scale;
        switch ((unsigned char)type) {
        case 1:
            texture = 0;
            scale = sky_rail_sprite_queue_scale0[0];
            break;
        case 2:
            texture = 0;
            scale = sky_rail_sprite_queue_scale0[0];
            break;
        case 3:
            texture = 0;
            scale = sky_rail_sprite_queue_scale1[0];
            break;
        case 4:
            texture = 0;
            scale = sky_rail_sprite_queue_scale2[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = sky_rail_sprite_queue_scale3[0];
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
        --sky_rail_sprite_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}


void SpriteQueueDestroy(task *tp)
{
    sky_rail_sprite_queue_task = 0;
}




void EnemyLightPtclDrawExec(task *tp) {}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    ParticleQueueEntry *entry;
    if (!sky_rail_sprite_queue_task) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, sky_rail_enemy_light_ptcl_draw_exec_text);
        sky_rail_sprite_queue_task = tp;
        if (!tp)
            return 0;
        tp->disp = SpriteQueueDisplay;
        tp->dest = SpriteQueueDestroy;
    }
    if (sky_rail_sprite_queue_count < 512) {
        (entry = &sky_rail_sprite_queue_entries[sky_rail_sprite_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++sky_rail_sprite_queue_count;
        return 1;
    }
    return 0;
}


const SpriteQueueQuad sky_rail_sprite_queue_template = {{{-1, 1, 0, 0, 0, 0xFFFFFFFF},
                                              {-1, -1, 0, 0, 1, 0xFFFFFFFF},
                                              {1, 1, 0, 1, 0, 0xFFFFFFFF},
                                              {1, -1, 0, 1, 1, 0xFFFFFFFF}}};
const f32 sky_rail_sprite_queue_scale0[] = {2.08f};
const f32 sky_rail_sprite_queue_scale1[] = {0.96f};
const f32 sky_rail_sprite_queue_scale2[] = {3.2f};
const f32 sky_rail_sprite_queue_scale3[] = {2.4f};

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
