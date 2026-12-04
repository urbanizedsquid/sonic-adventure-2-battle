#include "assets/stg13D/placement_target_collision.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72)==1740)?1:-1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60)==972)?1:-1];
extern char city_escape_sikake_02_128_label_4[14];
extern char city_escape_sikake_51_64_label_2[13];
extern NJS_TEXNAME city_escape_placement_target_models_texture_names_1[2];
extern NJS_TEXLIST PlacementTargetBaseTextures;
extern Sint16 city_escape_placement_target_models_chunk_model_polygons[336];
extern CnkNormalStream72 city_escape_placement_target_models_chunk_model_vertices;
extern NJS_CNK_MODEL city_escape_placement_target_models_chunk_model;
extern NJS_CNK_OBJECT PlacementTargetChunkObject;
extern char city_escape_sikake_52_32_label_2[13];
extern NJS_TEXNAME city_escape_placement_target_models_texture_list_names[1];
extern NJS_TEXLIST city_escape_placement_target_models_texture_list;
extern NJS_TEXNAME city_escape_placement_target_models_texture_names_3[1];
extern NJS_TEXLIST PlacementTargetAccentTextures;
extern Sint16 city_escape_placement_target_models_signed_halfwords[264];
extern CnkDiffuseStream60 city_escape_placement_target_models_vertex_commands;
extern NJS_CNK_MODEL PlacementTargetAccentModel;
extern NJS_TEXNAME city_escape_placement_target_models_texture_names_4[1];
extern NJS_TEXLIST PlacementTargetFlareTextures;

char city_escape_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";

char city_escape_sikake_51_64_label_2[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME city_escape_placement_target_models_texture_names_1[2] = {
#include "assets/stg13D/city_escape_placement_target_models_texture_names_1.inc"
    { city_escape_placement_target_models_texture_names_1_fields_0(city_escape_sikake_02_128_label_4) },
    { city_escape_placement_target_models_texture_names_1_fields_1(city_escape_sikake_51_64_label_2) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg13D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(city_escape_placement_target_models_texture_names_1)
};

Sint16 city_escape_placement_target_models_chunk_model_polygons[336] = {
ASSET_city_escape_placement_target_models_chunk_model_polygons
};

CnkNormalStream72 city_escape_placement_target_models_chunk_model_vertices = {
ASSET_city_escape_placement_target_models_chunk_model_vertices
};

NJS_CNK_MODEL city_escape_placement_target_models_chunk_model = {
#include "assets/stg13D/city_escape_placement_target_models_chunk_model.inc"
    city_escape_placement_target_models_chunk_model_fields_0((Sint32*)&city_escape_placement_target_models_chunk_model_vertices, city_escape_placement_target_models_chunk_model_polygons)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg13D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&city_escape_placement_target_models_chunk_model, NULL, NULL)
};

char city_escape_sikake_52_32_label_2[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME city_escape_placement_target_models_texture_list_names[1] = {
#include "assets/stg13D/city_escape_placement_target_models_texture_list_names.inc"
    { city_escape_placement_target_models_texture_list_names_fields_0(city_escape_sikake_52_32_label_2) },
};

NJS_TEXLIST city_escape_placement_target_models_texture_list = {
#include "assets/stg13D/city_escape_placement_target_models_texture_list.inc"
    city_escape_placement_target_models_texture_list_fields_0(city_escape_placement_target_models_texture_list_names)
};

NJS_TEXNAME city_escape_placement_target_models_texture_names_3[1] = {
#include "assets/stg13D/city_escape_placement_target_models_texture_names_3.inc"
    { city_escape_placement_target_models_texture_names_3_fields_0(city_escape_sikake_02_128_label_4) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg13D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(city_escape_placement_target_models_texture_names_3)
};

Sint16 city_escape_placement_target_models_signed_halfwords[264] = {
ASSET_city_escape_placement_target_models_signed_halfwords
};

CnkDiffuseStream60 city_escape_placement_target_models_vertex_commands = {
ASSET_city_escape_placement_target_models_vertex_commands
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg13D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&city_escape_placement_target_models_vertex_commands, city_escape_placement_target_models_signed_halfwords)
};

NJS_TEXNAME city_escape_placement_target_models_texture_names_4[1] = {
#include "assets/stg13D/city_escape_placement_target_models_texture_names_4.inc"
    { city_escape_placement_target_models_texture_names_4_fields_0(city_escape_sikake_52_32_label_2) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg13D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(city_escape_placement_target_models_texture_names_4)
};

// The texture list table and render record follow the placement target models.
NJS_TEXLIST *city_escape_placement_target_models_texture_lists[5] = {
#include "assets/stg13D/city_escape_placement_target_models_texture_lists.inc"
    city_escape_placement_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &city_escape_placement_target_models_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg13D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_POINT3 PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};

f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;

#include "assets/stg13D/placement_target.inc"





#include <common/placement_target_api.h>

#include <common/model_render_info.h>
extern ModelRenderInfo PlacementTargetGinjaModels;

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









f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;

/* The real 80-entry breakable-object placement registry. */


PlacementTargetEntry PlacementTargetEntries[80];

static_assert(sizeof(PlacementTargetEntries) == 1600);

/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"

s32 PlacementTargetBreakCount;
s32 PlacementTargetUseClippedModel;
