/** City Escape enemy light flashes and their queued sprite rendering. */
struct task *EnemyLightTextureTask;

/* Original module aliases and, where present, code-owned runtime state. */
#include <OBJECT/stg13_runtime_registries_gc.h>
CityParticleQueueEntryGC city_escape_enemy_light_queue[512];

unsigned int city_escape_enemy_light_queue_count;
struct task *city_escape_enemy_light_particle_queue_task;

#include <common/fade_sprite.h>
#include <MAIN/ninja_texture_draw_local.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>

typedef struct EnemyLightQuad {
    NJS_TEXTURE_VTX vertices[4];
} EnemyLightQuad;

size_assert(CityParticleQueueEntryGC, 16);
static_assert(OFFSET_OF(CityParticleQueueEntryGC, packed) == 0);
static_assert(OFFSET_OF(CityParticleQueueEntryGC, position) == 4);

extern int CurrentCameraNumber;
extern const camposwk *pCameraLocations[CAMERA_NUM];
extern const EnemyLightQuad city_escape_enemy_light_billboard;
extern const f32 city_escape_enemy_light_large_scale[];
extern const f32 city_escape_enemy_light_small_scale[];
extern const f32 city_escape_enemy_light_wide_scale[];
extern const f32 city_escape_enemy_light_default_scale[];
extern char city_escape_enemy_light_ptcl_draw_exec_text[];
extern task *city_escape_enemy_light_particle_queue_task;
extern unsigned int city_escape_enemy_light_queue_count;
extern CityParticleQueueEntryGC city_escape_enemy_light_queue[512];

void EnemyLightPtclDrawExec_Display(task *tp)
{
    CityParticleQueueEntryGC *particle = city_escape_enemy_light_queue;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&BillboardTextures);
    njDisableFog();
    gjSetFog();
    while (city_escape_enemy_light_queue_count) {
        EnemyLightQuad quad = city_escape_enemy_light_billboard;
        u32 packed = particle->packed;
        s32 texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = city_escape_enemy_light_large_scale[0];
            break;
        case 2:
            texture = 0;
            scale = city_escape_enemy_light_large_scale[0];
            break;
        case 3:
            texture = 0;
            scale = city_escape_enemy_light_small_scale[0];
            break;
        case 4:
            texture = 0;
            scale = city_escape_enemy_light_wide_scale[0];
            break;
        case 0:
        default:
            texture = 0;
            scale = city_escape_enemy_light_default_scale[0];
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
        --city_escape_enemy_light_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const EnemyLightQuad city_escape_enemy_light_billboard = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
    {-1, -1, 0, 0, 1, 0xFFFFFFFF},
    {1, 1, 0, 1, 0, 0xFFFFFFFF},
    {1, -1, 0, 1, 1, 0xFFFFFFFF},
}};

const f32 city_escape_enemy_light_large_scale[] = {2.08f};
const f32 city_escape_enemy_light_small_scale[] = {0.96f};
const f32 city_escape_enemy_light_wide_scale[] = {3.2f};
const f32 city_escape_enemy_light_default_scale[] = {2.4f};

void DestroyEnemyLightQueue(task *tp)
{
    city_escape_enemy_light_particle_queue_task = NULL;
}



void EnemyLightPtclDrawExec(task *tp)
{
}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    CityParticleQueueEntryGC *entry;

    if (!city_escape_enemy_light_particle_queue_task) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, city_escape_enemy_light_ptcl_draw_exec_text);
        city_escape_enemy_light_particle_queue_task = tp;
        if (!tp)
            return 0;
        tp->disp = EnemyLightPtclDrawExec_Display;
        tp->dest = DestroyEnemyLightQueue;
    }
    if (city_escape_enemy_light_queue_count < 512) {
        (entry = &city_escape_enemy_light_queue[city_escape_enemy_light_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++city_escape_enemy_light_queue_count;
        return 1;
    }
    return 0;
}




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


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct { Sint32 axis[3]; } StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char EnemyLightTextureTaskName[7];
extern char EnemyLightTaskName[19];

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";

#include <OBJECT/stg13_runtime_registries_gc.h>
