/** Wild Canyon enemy light sprite effects and their texture bindings. */
#include "assets/stg10D/expanding_projectile_polygon_commands.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 expandingProjectileStartPolygonCommands[100];

/* Original stg10D .data0x1A6160: polygons */
Sint16 expandingProjectileStartPolygonCommands[100] = {
ASSET_expanding_projectile_polygon_commands_polygon_stream
};

#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg16D/enemy_light.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"

extern Sint16 expandingProjectileStartPolygonCommands[100];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

CnkDiffuseStream24 wild_canyon_expanding_projectile_resources_vertex_list = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include "assets/stg16D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
    shared_expanding_projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&wild_canyon_expanding_projectile_resources_vertex_list, expandingProjectileStartPolygonCommands)
};

char TextureNameENEMY5[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME wild_canyon_expanding_projectile_resources_texture_names[1] = {
#include "assets/stg16D/wild_canyon_expanding_projectile_resources_texture_names.inc"
    { wild_canyon_expanding_projectile_resources_texture_names_fields_0(TextureNameENEMY5) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#include "assets/stg16D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
    shared_expanding_projectile_resources_texture_lists_copy_1_fields_0(wild_canyon_expanding_projectile_resources_texture_names)
};

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1
};

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

#include <common/fade_sprite.h>


task *EnemyLightTextureTask;

#include <common/sprite_queue.h>

ParticleQueueEntry SpriteQueueEntries[512];
unsigned int SpriteQueueCount;
task *SpriteQueueTask;



#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <common/sprite_queue.h>


void SpriteQueueDisplay(task *object)
{
    ParticleQueueEntry *particle = SpriteQueueEntries;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (SpriteQueueCount) {
        SpriteQueueQuad quad = SpriteQueueTemplate;
        unsigned int type = particle->packed;
        int texture;
        float scale;
        switch ((unsigned char)type) {
        case 1:
            texture = 0;
            scale = SpriteQueueScale0[0];
            break;
        case 2:
            texture = 0;
            scale = SpriteQueueScale0[0];
            break;
        case 3:
            texture = 0;
            scale = SpriteQueueScale1[0];
            break;
        case 4:
            texture = 0;
            scale = SpriteQueueScale2[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = SpriteQueueScale3[0];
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
        --SpriteQueueCount;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}


void SpriteQueueDestroy(task *tp)
{
    SpriteQueueTask = 0;
}




void EnemyLightPtclDrawExec(task *tp)
{
}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    ParticleQueueEntry *entry;
    if (!SpriteQueueTask) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, SpriteQueueTaskName);
        SpriteQueueTask = tp;
        if (!tp)
            return 0;
        tp->disp = SpriteQueueDisplay;
        tp->dest = SpriteQueueDestroy;
    }
    if (SpriteQueueCount < 512) {
        (entry = &SpriteQueueEntries[SpriteQueueCount])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++SpriteQueueCount;
        return 1;
    }
    return 0;
}


const SpriteQueueQuad SpriteQueueTemplate = {{{-1, 1, 0, 0, 0, 0xFFFFFFFF},
                                              {-1, -1, 0, 0, 1, 0xFFFFFFFF},
                                              {1, 1, 0, 1, 0, 0xFFFFFFFF},
                                              {1, -1, 0, 1, 1, 0xFFFFFFFF}}};
const f32 SpriteQueueScale0[] = {2.08f};
const f32 SpriteQueueScale1[] = {0.96f};
const f32 SpriteQueueScale2[] = {3.2f};
const f32 SpriteQueueScale3[] = {2.4f};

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

#define ENEMY_LIGHT_IDLE_LINKAGE


    /* Release the billboard textures and clear their owner task. */
    void EnemyLightReleaseTexture(task *tp)
    {
        njReleaseTextureList(&BillboardTextures);
        EnemyLightTextureTask = NULL;
    }
    ENEMY_LIGHT_IDLE_LINKAGE void EnemyLightTextureIdle(task *tp)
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


#include "assets/stg16D/billboard_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njdraw.h"

char wild_canyon_st_c20_label[7] __attribute__((aligned(4))) = "st_c20";
NJS_TEXNAME wild_canyon_billboard_texture_names[1] = {
#include "assets/stg16D/wild_canyon_billboard_texture_names.inc"
    { wild_canyon_billboard_texture_names_fields_0(wild_canyon_st_c20_label) },
};
NJS_TEXLIST BillboardTextures = {
#include "assets/stg16D/BillboardTextures.inc"
    BillboardTextures_fields_0(wild_canyon_billboard_texture_names)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM wild_canyon_billboard_texture_names_texture_animation = {
ASSET_wild_canyon_billboard_texture_names_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg16D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &wild_canyon_billboard_texture_names_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
