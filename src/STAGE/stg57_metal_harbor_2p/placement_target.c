

#include <common/enemy_work.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

/* The 80-entry registry is external BSS. Keys store SET entry identities. */
#include <common/placement_registry.h>
typedef CityPlacementRegistryEntryGC PlacementTargetEntry;
typedef struct GrowthNode GrowthNode;
size_assert(PlacementTargetEntry,20);
size_assert(NJS_QUAD_TEXTURE,32);
static_assert(OFFSET_OF(PlacementTargetEntry,position)==8);
static_assert(OFFSET_OF(EnemyWork,playerIndex)==0x44);
static_assert(OFFSET_OF(task,fwp)==0x3C);
static_assert(sizeof(uintptr_t)==4);
extern PlacementTargetEntry PlacementTargetEntries[80];
extern int movableObjectUpdateFlags;
extern s32 PlacementTargetUseClippedModel;
extern s32 PlacementTargetBreakCount;
extern CCL_INFO PlacementTargetCollision;
#include <common/placement_target_assets.h>




#include <common/model_render_info.h>
extern ModelRenderInfo PlacementTargetGinjaModels;
extern NJS_POINT3 PlacementTargetFlarePoint;
extern f32 PlacementTargetFlareSize;
extern f32 PlacementTargetFlareOffset;
EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void AddScore(s32);
void DeadOut(task *);
void Dead(task *);
s32 SE_CallAtPoint(s32,s32,s32,s16,const NJS_POINT3 *);
void SetPlayerRumble(s32,s32,s32,s32);
void LoadTimedBurstTexture(void);
void SpawnTimedBurst(s32,const NJS_POINT3 *);
GrowthNode *ItemBoxCreateGrowthLimit(NJS_POINT3 *,f32);
void ds_DrawModelClip(GJS_MODEL *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *,u32);
f32 CapturePeriodicScalar(u32,s32,s32);
u32 InterpolatePackedColors(u32,u32,f32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
#include <MAIN/constant_material_api.h>
s32 CaptureProjectPoint(const NJS_POINT3 *,NJS_POINT3 *);
void __njColorBlendingMode(s32,s32);
void gjBeginTexturedQuadDraw(s32);
void gjSetQuadTextureAndColor(s32,u32);
void gjDrawTexturedQuad(NJS_QUAD_TEXTURE *,f32);
void gjEndScreenTextureQuad(void);
void PlacementTargetRegistryClear(void);
void PlacementTargetRegistryAdd(task *);
void PlacementTargetRegistryRemove(task *);
void PlacementTargetInit(task *);
void PlacementTargetDestroy(task *);
void PlacementTargetExec(task *);
void PlacementTargetDisplay(task *);
void PlacementTargetDisplaySorted(task *);
// Clear all 80 target keys, kinds, and positions.
void PlacementTargetRegistryClear(void)
{
    s32 i;
    for (i = 0; i < 80; ++i) {
        PlacementTargetEntries[i].key = 0;
        PlacementTargetEntries[i].kind = 0;
        PlacementTargetEntries[i].position.x = 0.0f;
        PlacementTargetEntries[i].position.y = 0.0f;
        PlacementTargetEntries[i].position.z = 0.0f;
    }
}
// Record a new placement key, kind, and position in the first free slot.
void PlacementTargetRegistryAdd(task *tp)
// original bug - placement target registry reads task work before checking the task pointer.
{
    // original bug - placement target registry reads task work before checking the task pointer.
    taskwk *twp = tp->twp;
    s32 key;
    s32 i;
    PlacementTargetEntry *entry;
    if (!(movableObjectUpdateFlags & 1)) {
        movableObjectUpdateFlags |= 1;
        PlacementTargetRegistryClear();
    }
    if (tp && tp->ocp) {
        OBJ_CONDITION *condition = tp->ocp;
        if (condition && condition->pObjEditEntry) {
            key = (s32)(uintptr_t)condition->pObjEditEntry;
            entry = PlacementTargetEntries;
            if (key) {
                for (i = 0; i < 80; ++i, ++entry)
                    if (entry->key == key) return;
                entry = PlacementTargetEntries;
                for (i = 0; i < 80; ++i, ++entry) {
                    if (!entry->key) {
                        entry->key = key;
                        entry->kind = twp->ang.x & 255;
                        entry->position = twp->pos;
                        break;
                    }
                }
            }
        }
    }
}

// Mark the matching placement slot free by clearing its key.
void PlacementTargetRegistryRemove(task *tp)
{
    s32 key;
    s32 i;
    PlacementTargetEntry *entry;
    if (movableObjectUpdateFlags & 1) {
        if (tp && tp->ocp) {
            OBJ_CONDITION *condition = tp->ocp;
            if (condition && condition->pObjEditEntry) {
                key = (s32)(uintptr_t)condition->pObjEditEntry;
                entry = PlacementTargetEntries;
                if (key) {
                    for (i = 0; i < 80; ++i, ++entry) {
                        if (entry->key == key) {
                            entry->key = 0;
                            break;
                        }
                    }
                }
            }
        }
    }
}

// Register the placement, then set up collision and enemy work when it is in range.
void PlacementTargetInit(task *tp)
{
    LoadTimedBurstTexture();
    PlacementTargetRegistryAdd(tp);
    if (CheckRangeOut(tp)) return;
    tp->fwp = syCalloc(1, 8);
    if (tp->fwp) {
        tp->disp = PlacementTargetDisplay;
        tp->disp_sort = PlacementTargetDisplaySorted;
        tp->exec = PlacementTargetExec;
        tp->dest = PlacementTargetDestroy;
        CCL_Init(tp, &PlacementTargetCollision, 1, 2);
        EnemyAllocWork(tp);
    }
}

// Release the target work and award 100 points if the unbroken placement qualifies.
void PlacementTargetDestroy(task *tp)
{
    taskwk *twp = tp->twp;
    EnemyReleaseGroup(tp);
    if (tp->ocp && !twp->btimer && !(tp->ocp->ssCondition & 0x8001)) {
        AddScore(100);
        PlacementTargetRegistryRemove(tp);
    }
    syFree(tp->fwp);
    tp->fwp = 0;
}
// Award the break bonus on a hit and retire the target after its break timer passes 20.
void PlacementTargetExec(task *tp)

{
    taskwk *twp = tp->twp;
    EnemyWork *enemy;
    if (CheckRangeOut(tp)) return;
    if (twp->btimer) {
        if (twp->btimer > 20) {
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
        }
        ++twp->btimer;
    } else {
        enemy = (EnemyWork *)tp->mwp;
        // original bug - placement target update reads collision flags after unchecked CCL_Init.
        if (((twp->flag & 4) && (enemy->playerIndex == 0 || enemy->playerIndex == 1)) ||
            ((twp->cwp->flag & 1) && twp->cwp->hit_cwp->mytask->twp->id == 7)) {
            twp->mode = 1;
            twp->btimer = 1;
            AddScore(100);
            ItemBoxCreateGrowthLimit(&twp->pos, 100.0f);
            SpawnTimedBurst(6, &twp->pos);
            SE_CallAtPoint(0x100C, 0, 0, 127, &twp->pos);
            PlacementTargetRegistryRemove(tp);
            ++PlacementTargetBreakCount;
            SetPlayerRumble(enemy->playerIndex, 2, 20, 0);
            if (tp->ocp) Dead(tp);
        } else CCL_Entry(tp);
    }
}
// Draw the intact target and pulse the brightness of its accent model.
void PlacementTargetDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_CNK_OBJECT *object;
    njSetTexture(&PlacementTargetBaseTextures);
    object = &PlacementTargetChunkObject;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(0, twp->ang.z);
    njRotateY(0, twp->ang.y);
    njRotateX(0, twp->ang.x & 0xFF00);
    if (!twp->btimer) {
        if (PlacementTargetUseClippedModel) ds_DrawModelClip(PlacementTargetGinjaModels.cachedModel);
        else njCnkDrawDirectModel(object->model);
    }
    njDisableFog();
    gjSetFog();
    njSetTexture(&PlacementTargetAccentTextures);
    DrawChunkModelColorMultiply(&PlacementTargetAccentModel, InterpolatePackedColors(0xFF202020, -1, CapturePeriodicScalar(18, 6, 5)));
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}
// Fade the broken target and draw its pulsing flare at the projected screen position.
void PlacementTargetDisplaySorted(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_CNK_OBJECT *object;
    f32 fade;
    f32 size;
    f32 glow;
    f32 offset;
    u32 color;
    NJS_POINT3 point;
    NJS_POINT3 screen;
    NJS_QUAD_TEXTURE quad;
    njSetTexture(&PlacementTargetBaseTextures);
    object = &PlacementTargetChunkObject;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(0, twp->ang.z);
    njRotateY(0, twp->ang.y);
    njRotateX(0, twp->ang.x & 0xFF00);
    if (twp->btimer) {
        SaveControl3D();
        SaveConstantAttr();
        fade = 1.0f - (f32)twp->btimer / 20.0f;
        OffControl3D(0x220);
        OnControl3D(0x10);
        OnControl3D(0x800);
        gjSetRenderControlMask(255, 0x900);
        constant_material_set(0.5f + fade, 1.0f, fade, fade);
        njCnkCacheDrawModel(object->model);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njDisableFog();
    gjSetFog();
    glow = CapturePeriodicScalar(22, 8, 5);
    color = InterpolatePackedColors(0xFFFF0000, -1, glow);
    point = PlacementTargetFlarePoint;
    size = PlacementTargetFlareSize;
    if (CaptureProjectPoint(&point, &screen)) {
        if (glow > 0.5f) offset = 0.5f * PlacementTargetFlareOffset;
        else offset = 0.5f * -PlacementTargetFlareOffset;
        quad.x1 = screen.x - size;
        quad.y1 = offset + (screen.y - size);
        quad.x2 = screen.x + size;
        quad.y2 = offset + (screen.y + size);
        quad.u1 = 0.0f;
        quad.v1 = 0.0f;
        quad.u2 = 1.0f;
        quad.v2 = 1.0f;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&PlacementTargetFlareTextures);
        gjBeginTexturedQuadDraw(1);
        gjSetQuadTextureAndColor(0, color);
        gjDrawTexturedQuad(&quad, screen.z);
        gjEndScreenTextureQuad();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}



#include "assets/stg10D/placement_target_settings.inc"

#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST PlacementTargetBaseTextures;

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg10D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_VECTOR PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;


PlacementTargetEntry PlacementTargetEntries[80];
static_assert(sizeof(PlacementTargetEntries)==1600);
/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"

s32 PlacementTargetBreakCount;
s32 PlacementTargetUseClippedModel;
