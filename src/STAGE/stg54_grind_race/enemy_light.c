
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <OBJECT/particle_queue_owned.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>
extern NJS_TEXLIST PyramidCave2pEnemyLightSpriteTextureList;
s32 FadeSpriteGCQueue(const NJS_POINT3 *,s32,u32);
void __njColorBlendingMode(int,int);
void gjSetFog(void);
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
typedef struct SpriteQueueQuad { NJS_TEXTURE_VTX vertices[4]; } SpriteQueueQuad;
size_assert(ParticleQueueEntry,16);
static_assert(offsetof(ParticleQueueEntry,position)==4);
size_assert(NJS_TEXTURE_VTX,24);
size_assert(SpriteQueueQuad,96);
static_assert(offsetof(camposwk,ang)==12);
extern task *PyramidCave2pSpriteQueueTask;
extern unsigned int grind_race_sprite_queue_count;
extern ParticleQueueEntry PyramidCave2pSpriteQueueEntries[512];
extern char stg54_enemy_light_ptcl_draw_exec_name[];
extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[4];
extern const SpriteQueueQuad PyramidCave2pSpriteQueueTemplate;
extern const f32 SpriteQueueScale0[];
extern const f32 SpriteQueueScale1[];
extern const f32 SpriteQueueScale2[];
extern const f32 SpriteQueueScale3[];
void njDisableFog(void);
void njEnableFog(void);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *,s32,s32);
void EnemyLightPtclDrawExec_Display(task *);
void EnemyLightPtclDrawExec_Destroy(task *);
void EnemyLightPtclDrawExec(task *);

ParticleQueueEntry PyramidCave2pSpriteQueueEntries[512];

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njdraw.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_SPRITE, 32);
size_assert(NJS_TEXANIM, 20);
static_assert(OFFSET_OF(task, ptp) == 8);
static_assert(OFFSET_OF(task, disp) == 0x14);
static_assert(OFFSET_OF(task, dest) == 0x18);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(taskwk, smode) == 1);
static_assert(OFFSET_OF(taskwk, wtimer) == 6);
static_assert(OFFSET_OF(taskwk, pos) == 0x14);
static_assert(OFFSET_OF(taskwk, scl) == 0x20);
static_assert(OFFSET_OF(NJS_SPRITE, sx) == 12);
static_assert(OFFSET_OF(NJS_SPRITE, sy) == 16);
static_assert(OFFSET_OF(NJS_SPRITE, tlist) == 24);
static_assert(OFFSET_OF(NJS_SPRITE, tanim) == 28);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);

/* Existing renderer assets and the packed-effect queue retain their owners. */
extern NJS_TEXLIST PyramidCave2pEnemyLightSpriteTextureList;
extern NJS_SPRITE PyramidCave2pFadeSpriteGcsprite;
s32 FadeSpriteGCQueue(const NJS_POINT3 *, s32, u32);
int32_t CheckRangeOut(task *);
void __njColorBlendingMode(int, int);
void constant_material_set(f32, f32, f32, f32);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void gjSetFog(void);
void FadeSpriteGCDisplay(task *);
void FadeSpriteGCDestroy(task *);
void EnemyLightExecutor(task *);
void InitializeEnemyLight(task *);
int32_t CheckRangeOut(task *);
void constant_material_set(f32, f32, f32, f32);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);

const SpriteQueueQuad PyramidCave2pSpriteQueueTemplate = {{
    {-1, 1, 0, 0, 0, 0xFFFFFFFF},
                                              {-1, -1, 0, 0, 1, 0xFFFFFFFF},
                                              {1, 1, 0, 1, 0, 0xFFFFFFFF},
                                              {1, -1, 0, 1, 1, 0xFFFFFFFF}
}};

void EnemyLightPtclDrawExec_Display(task *tp)
{
    ParticleQueueEntry *particle = PyramidCave2pSpriteQueueEntries;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&PyramidCave2pEnemyLightSpriteTextureList);
    njDisableFog();
    gjSetFog();
    while (grind_race_sprite_queue_count) {
        SpriteQueueQuad quad = PyramidCave2pSpriteQueueTemplate;
        unsigned int packed = particle->packed;
        int texture;
        f32 scale;

        switch ((u8)packed) {
        case 1:
            texture = 0;
            scale = 2.08f;
            break;
        case 2:
            texture = 0;
            scale = 2.08f;
            break;
        case 3:
            texture = 0;
            scale = 0.96f;
            break;
        case 4:
            texture = 0;
            scale = 3.2f;
            break;
        case 0:
        default:
            texture = 0;
            scale = 2.4f;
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
        --grind_race_sprite_queue_count;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void EnemyLightPtclDrawExec_Destroy(task *tp)
{
    PyramidCave2pSpriteQueueTask = NULL;
}



void EnemyLightPtclDrawExec(task *tp)
{
}

s32 FadeSpriteGCQueue(const NJS_POINT3 *position, s32 type, u32 color)
{
    task *tp;
    ParticleQueueEntry *entry;

    if (!PyramidCave2pSpriteQueueTask) {
        tp = CreateElementalTask(0, LEV_5, EnemyLightPtclDrawExec, stg54_enemy_light_ptcl_draw_exec_name);
        PyramidCave2pSpriteQueueTask = tp;
        if (!tp)
            return 0;
        tp->disp = EnemyLightPtclDrawExec_Display;
        tp->dest = EnemyLightPtclDrawExec_Destroy;
    }
    if (grind_race_sprite_queue_count < 512) {
        (entry = &PyramidCave2pSpriteQueueEntries[grind_race_sprite_queue_count])->packed = (color & ~255) | (type & 255);
        entry->position = *position;
        ++grind_race_sprite_queue_count;
        return 1;
    }
    return 0;
}

void FadeSpriteGCDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale = work->scl.z;
    if (FadeSpriteGCQueue(&work->pos, work->smode, (u32)(255.0f * work->scl.x) << 24) != 1) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
        njSetTexture(&PyramidCave2pEnemyLightSpriteTextureList);
        njDisableFog();
        gjSetFog();
        PyramidCave2pFadeSpriteGcsprite.sx = PyramidCave2pFadeSpriteGcsprite.sy = scale;
        PyramidCave2pFadeSpriteGcsprite.p = work->pos;
        gjDrawWorldBillboard(&PyramidCave2pFadeSpriteGcsprite, 0, 50);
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

/* Module bindings for the enemy-light texture and spawn callbacks. */



/* Enemy-light tasks share one billboard texture resource per stage. */

extern task *PyramidCave2pEnemyLightTextureTask;
extern char stg54_man_tex_name_02[];
extern char PyramidCave2pEnemyLightTaskName[];
extern s32 njReleaseTextureList(NJS_TEXLIST *);
extern s32 njLoadTexture(NJS_TEXLIST *);




// Release the billboard textures and clear their owner task.
// Load the billboard textures once and assign a task to release them.
// Create a child or independent light, then initialize its kind, position and textures.
/* Release the billboard textures and clear their owner task. */
void EnemyLightReleaseTexture(task *tp)
{
    njReleaseTextureList(&PyramidCave2pEnemyLightSpriteTextureList);
    PyramidCave2pEnemyLightTextureTask = NULL;
}
static void ManTex(task *tp)
{
}
/* Load the light textures once and register a task to release them. */
void EnemyLightLoadTexture(void)
{
    if (PyramidCave2pEnemyLightTextureTask == NULL) {
        njLoadTexture(&PyramidCave2pEnemyLightSpriteTextureList);
        PyramidCave2pEnemyLightTextureTask = CreateElementalTask(0, 0, ManTex, stg54_man_tex_name_02);
        PyramidCave2pEnemyLightTextureTask->dest = EnemyLightReleaseTexture;
    }
}
/* Create a light at the supplied position, attaching it to the parent when present. */
void SpawnEnemyLight(task *parent, s32 kind, const NJS_POINT3 *position)
{
    task *light;
    if (parent != NULL)
        light = CreateChildTask(2, EnemyLightExecutor, parent);
    else
        light = CreateElementalTask(2, 3, EnemyLightExecutor, PyramidCave2pEnemyLightTaskName);
    if (light != NULL) {
        light->twp->smode = (s8)kind;
        light->twp->pos = *position;
        InitializeEnemyLight(light);
        EnemyLightLoadTexture();
    }
}


#include "assets/stg54D/enemy_light_sprite.inc"

#include "samt/core.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"

size_assert(NJS_TEXANIM, 0x14);
size_assert(NJS_SPRITE, 0x20);

char pyramid_cave_2p_enemy_light_sprite_st_c20_texture_name[] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME pyramid_cave_2p_enemy_light_sprite_texture_descriptors[1] = {
#include "assets/stg54D/pyramid_cave_2p_enemy_light_sprite_texture_descriptors.inc"
    { pyramid_cave_2p_enemy_light_sprite_texture_descriptors_fields_0(pyramid_cave_2p_enemy_light_sprite_st_c20_texture_name) },
};

NJS_TEXLIST PyramidCave2pEnemyLightSpriteTextureList = {
#include "assets/stg54D/PyramidCave2pEnemyLightSpriteTextureList.inc"
    PyramidCave2pEnemyLightSpriteTextureList_fields_0(pyramid_cave_2p_enemy_light_sprite_texture_descriptors)
};

char stg54_enemy_light_ptcl_draw_exec_name[] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM PyramidCave2pEnemyLightSpriteTextureAnimation = {
ASSET_PyramidCave2pEnemyLightSpriteTextureAnimation
};

NJS_SPRITE PyramidCave2pFadeSpriteGcsprite = {
#include "assets/stg54D/PyramidCave2pFadeSpriteGcsprite.inc"
    PyramidCave2pFadeSpriteGcsprite_fields_0(&PyramidCave2pEnemyLightSpriteTextureList, &PyramidCave2pEnemyLightSpriteTextureAnimation)
};

char stg54_man_tex_name_02[] __attribute__((aligned(4))) = "ManTex";
char PyramidCave2pEnemyLightTaskName[] __attribute__((aligned(4))) = "EnemyLightExecutor";
