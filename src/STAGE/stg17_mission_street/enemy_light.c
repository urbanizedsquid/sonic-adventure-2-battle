/** Mission Street's fading enemy light sprites. */
#include <common/fade_sprite.h>


task *EnemyLightTextureTask;

/* Module-specific names of the original sprite queue callbacks and state. */



#include <common/sprite_queue.h>

extern task *mission_street_sprite_queue_task;
extern unsigned int mission_street_sprite_queue_count;
extern ParticleQueueEntry mission_street_sprite_queue_entries[512];
extern char mission_street_enemy_light_ptcl_draw_exec_text[];
extern const SpriteQueueQuad mission_street_sprite_queue_template;
extern const f32 mission_street_sprite_queue_scale0[];
extern const f32 mission_street_sprite_queue_scale1[];
extern const f32 mission_street_sprite_queue_scale2[];
extern const f32 mission_street_sprite_queue_scale3[];

ParticleQueueEntry mission_street_sprite_queue_entries[512];
unsigned int mission_street_sprite_queue_count;
task *mission_street_sprite_queue_task;


#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <common/sprite_queue.h>


void SpriteQueueDisplay(task *object)
{
    ParticleQueueEntry *particle = mission_street_sprite_queue_entries;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (mission_street_sprite_queue_count) {
        SpriteQueueQuad quad = mission_street_sprite_queue_template;
        unsigned int type = particle->packed;
        int texture;
        float scale;
        switch ((unsigned char)type) {
        case 1:
            texture = 0;
            scale = mission_street_sprite_queue_scale0[0];
            break;
        case 2:
            texture = 0;
            scale = mission_street_sprite_queue_scale0[0];
            break;
        case 3:
            texture = 0;
            scale = mission_street_sprite_queue_scale1[0];
            break;
        case 4:
            texture = 0;
            scale = mission_street_sprite_queue_scale2[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = mission_street_sprite_queue_scale3[0];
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
        --mission_street_sprite_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}


void SpriteQueueDestroy(task *tp)
{
    mission_street_sprite_queue_task = 0;
}




void EnemyLightPtclDrawExec(task *tp)
{
}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    ParticleQueueEntry *entry;
    if (!mission_street_sprite_queue_task) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, mission_street_enemy_light_ptcl_draw_exec_text);
        mission_street_sprite_queue_task = tp;
        if (!tp)
            return 0;
        tp->disp = SpriteQueueDisplay;
        tp->dest = SpriteQueueDestroy;
    }
    if (mission_street_sprite_queue_count < 512) {
        (entry = &mission_street_sprite_queue_entries[mission_street_sprite_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++mission_street_sprite_queue_count;
        return 1;
    }
    return 0;
}


const SpriteQueueQuad mission_street_sprite_queue_template = {{{-1, 1, 0, 0, 0, 0xFFFFFFFF},
                                              {-1, -1, 0, 0, 1, 0xFFFFFFFF},
                                              {1, 1, 0, 1, 0, 0xFFFFFFFF},
                                              {1, -1, 0, 1, 1, 0xFFFFFFFF}}};
const f32 mission_street_sprite_queue_scale0[] = {2.08f};
const f32 mission_street_sprite_queue_scale1[] = {0.96f};
const f32 mission_street_sprite_queue_scale2[] = {3.2f};
const f32 mission_street_sprite_queue_scale3[] = {2.4f};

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


/* Release the billboard textures and clear their owner task. */
void EnemyLightReleaseTexture(task *tp)
{
    njReleaseTextureList(&BillboardTextures);
    EnemyLightTextureTask = NULL;
}
 void EnemyLightTextureIdle(task *tp)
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


#include "assets/stg17D/enemy_light.inc"

#include <common/fade_sprite.h>

char TextureNameStC20[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME mission_street_billboard_fade_and_enemy_light_data_texture_names[1] = {
    { TextureNameStC20, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg17D/BillboardTextures.inc"
    BillboardTextures_fields_0(mission_street_billboard_fade_and_enemy_light_data_texture_names)
};

char mission_street_enemy_light_ptcl_draw_exec_text[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM mission_street_billboard_fade_and_enemy_light_data_texture_animation = {
ASSET_mission_street_billboard_fade_and_enemy_light_data_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg17D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &mission_street_billboard_fade_and_enemy_light_data_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
