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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char boss_last1_sikake_09_32_name[13];
extern NJS_TEXNAME boss_last1_scene_08_texture_names[1];
extern NJS_TEXLIST boss_last1_scene_texture_list_08;
extern NJS_TEXNAME boss_last1_scene_09_texture_names[1];
extern NJS_TEXLIST boss_last1_scene_texture_list_09;

char boss_last1_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME boss_last1_scene_08_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_scene_08_texture_names.inc"
    { boss_last1_scene_08_texture_names_fields_0(boss_last1_sikake_09_32_name) },
};

NJS_TEXLIST boss_last1_scene_texture_list_08 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_08.inc"
    boss_last1_scene_texture_list_08_fields_0(boss_last1_scene_08_texture_names)
};

NJS_TEXNAME boss_last1_scene_09_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_scene_09_texture_names.inc"
    { boss_last1_scene_09_texture_names_fields_0(boss_last1_sikake_09_32_name) },
};

NJS_TEXLIST boss_last1_scene_texture_list_09 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_09.inc"
    boss_last1_scene_texture_list_09_fields_0(boss_last1_scene_09_texture_names)
};

#include "assets/boss_last1D/f006_texture_mod.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18, 300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
size_assert(CnkDiffuseStream21, 348);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
size_assert(CnkDiffuseStream17, 284);
extern char boss_last1_sikake_09_32_name[13];

NJS_TEXNAME boss_last1_f006_texture_models_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_f006_texture_models_texture_names.inc"
    { boss_last1_f006_texture_models_texture_names_fields_0(boss_last1_sikake_09_32_name) },
};

NJS_TEXLIST boss_last1_f006_texture_models_texture_list = {
#include "assets/boss_last1D/boss_last1_f006_texture_models_texture_list.inc"
    boss_last1_f006_texture_models_texture_list_fields_0(boss_last1_f006_texture_models_texture_names)
};

Sint16 biolizardEmeraldPolygons[168] = {
ASSET_lbl_86_data_B5974
};

CnkNormalStream44 boss_last1_f006_texture_models_vertices = {
ASSET_boss_last1_f006_texture_models_vertices
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/boss_last1D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&boss_last1_f006_texture_models_vertices, biolizardEmeraldPolygons)
};

Sint16 boss_last1_texture_models_model_01_polygons[36] = {
ASSET_boss_last1_texture_models_model_01_polygons
};

CnkDiffuseStream18 boss_last1_f006_texture_models_01_vertices = {
ASSET_boss_last1_f006_texture_models_01_vertices
};

NJS_CNK_MODEL boss_last1_texture_models_model_01 = {
#include "assets/boss_last1D/boss_last1_f006_texture_models_model_01.inc"
    boss_last1_f006_texture_models_model_01_fields_0((Sint32*)&boss_last1_f006_texture_models_01_vertices, boss_last1_texture_models_model_01_polygons)
};

Sint16 boss_last1_texture_models_model_02_polygons[40] = {
ASSET_boss_last1_texture_models_model_02_polygons
};

CnkDiffuseStream21 boss_last1_f006_texture_models_02_vertices = {
ASSET_boss_last1_f006_texture_models_02_vertices
};

NJS_CNK_MODEL boss_last1_texture_models_model_02 = {
#include "assets/boss_last1D/boss_last1_f006_texture_models_model_02.inc"
    boss_last1_f006_texture_models_model_02_fields_0((Sint32*)&boss_last1_f006_texture_models_02_vertices, boss_last1_texture_models_model_02_polygons)
};

Sint16 boss_last1_texture_models_model_03_polygons[36] = {
ASSET_boss_last1_texture_models_model_03_polygons
};

CnkDiffuseStream17 boss_last1_f006_texture_models_03_vertices = {
ASSET_boss_last1_f006_texture_models_03_vertices
};

NJS_CNK_MODEL boss_last1_texture_models_model_03 = {
#include "assets/boss_last1D/boss_last1_f006_texture_models_model_03.inc"
    boss_last1_f006_texture_models_model_03_fields_0((Sint32*)&boss_last1_f006_texture_models_03_vertices, boss_last1_texture_models_model_03_polygons)
};

extern NJS_TEXLIST boss_last1_scene_texture_list_08;
extern NJS_TEXLIST boss_last1_scene_texture_list_09;
extern NJS_TEXLIST boss_last1_f006_texture_models_texture_list;
extern NJS_TEXLIST boss_last1_scene_texture_list_05;
extern NJS_TEXLIST boss_last1_kiran_textures_texture_list;

NJS_TEXLIST *boss_last1_f006_texture_models_texture_list_table[6] = {
#include "assets/boss_last1D/boss_last1_f006_texture_models_texture_list_table.inc"
    boss_last1_f006_texture_models_texture_list_table_fields_0(&boss_last1_scene_texture_list_08, &boss_last1_scene_texture_list_09, &boss_last1_f006_texture_models_texture_list, &boss_last1_scene_texture_list_05, &boss_last1_kiran_textures_texture_list),
};
s32 emerald_path_count =
ASSET_emerald_path_count
;

#include "assets/boss_last1D/emerald_dispatch.inc"

#include <common/emerald.h>

void EmeraldPickupInitialize(task *tp);
void EmeraldPickupCollect(task *tp);
void EmeraldPickupDraw(task *tp);
void EmeraldPickupDrawVariant(task *tp);
void EmeraldPickupDestroy(task *tp);

extern NJS_TEXLIST boss_last1_scene_texture_list_08;
extern NJS_TEXLIST boss_last1_scene_texture_list_09;
extern NJS_TEXLIST boss_last1_f006_texture_models_texture_list;
extern NJS_CNK_MODEL boss_last1_texture_models_model_01;
extern NJS_CNK_MODEL boss_last1_texture_models_model_02;
extern NJS_CNK_MODEL boss_last1_texture_models_model_03;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0, 0, 0 },
    { &boss_last1_scene_texture_list_08, &boss_last1_scene_texture_list_09, &boss_last1_f006_texture_models_texture_list },
    0x300, 0.0f, 0
};

char boss_last1_b_normal_name[] __attribute__((aligned(4))) = "B NORMAL";
char boss_last1_c_normal_name[] __attribute__((aligned(4))) = "C NORMAL";
char boss_last1_b_hidden_name[] __attribute__((aligned(4))) = "B HIDDEN";
char boss_last1_c_hidden_name[] __attribute__((aligned(4))) = "C HIDDEN";
char boss_last1_a_undergnd_name[] __attribute__((aligned(4))) = "A UNDERGND";
char boss_last1_b_undergnd_name[] __attribute__((aligned(4))) = "B UNDERGND";
char boss_last1_a_2_p_undgnd_name[] __attribute__((aligned(4))) = "A 2P UNDGND";
char boss_last1_a_pathmove_name[] __attribute__((aligned(4))) = "A PATHMOVE";
char boss_last1_a_1_p_te_ch_name[] __attribute__((aligned(4))) = "A 1P TeCH";
char boss_last1_emerald_dispatch_characters_10[] __attribute__((aligned(4))) = "? FINAL";
char boss_last1_emerald_dispatch_characters_11[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, boss_last1_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, boss_last1_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, boss_last1_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, boss_last1_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, boss_last1_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, boss_last1_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, boss_last1_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, boss_last1_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, boss_last1_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, boss_last1_emerald_dispatch_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, boss_last1_emerald_dispatch_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 emerald_unsigned_word = 30;
s32 emerald_signed_word_02 = 5;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &boss_last1_texture_models_model_01, &boss_last1_texture_models_model_02, &boss_last1_texture_models_model_03 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};


/* Lost Colony owns its model bank and its original pickup lifecycle. */



#include "common/emerald.h"

// TODO: Match the remaining stack, temporary and literal-pool differences.
#define F006_RECORD(work) emerald_resource_descriptor[(((work)->ang.x>>8)&255)%11]
#define F006_PATH(work) emerald_word_state[(u32)(work)->scl.x%(u32)emerald_path_count]
void CollectibleDrawDirectionalTintModel(void)
{
    NJS_VECTOR direction;
    f32 brightness;
    f32 weight;
    s32 modelIndex;
    u32 color;
    direction.x = 0.0f;
    direction.y = 0.0f;
    direction.z = 1.0f;
    njCalcVector(NULL, &direction, &direction);
    if (direction.x == 0.0f && direction.z == 0.0f) direction.z = 1.0f;
    direction.y = 0.0f;
    njUnitVector(&direction);
    brightness = 3.0f * (0.5f * (1.0f + direction.x));
    modelIndex = (s32)brightness;
    if (modelIndex > 2) modelIndex = 2;
    if (modelIndex < 0) modelIndex = 0;
    weight = brightness - (f32)modelIndex;
    if (weight < 0.0f) weight = 0.0f;
    if (weight > 1.0f) weight = 1.0f;
    if (weight > 0.3f) weight = (1.0f - weight) / 0.7f;
    else weight = weight / 0.3f;
    color = InterpolatePackedColors(0x00FFFFFF, 0xE0FFFFFF, weight);
    njCnkCacheDrawModel(&emerald_chunk_model);
    DrawChunkModelColorMultiply(emerald_chunk_model_pointers[modelIndex], color);
}

// Restrict kinds four through six by the player's mode and stage when the player is present.
#include <OBJECT/emerald_behavior.h>

s32 CanPlayerTakeCollectible(s32 kind, s32 player)
{
    switch (kind)
    {
    case 4:

    case 5:

    case 6:
        if (playertwp[player])
        {
            switch ((s8)playertwp[player]->mode)
            {
            case 0x3E:

            case 0x42:
                return 1;

            }

            switch (GetStageNum())
            {
            case 8:

            case 0x10:

            case 0x12:

            case 0x29:

            case 0x2E:
                return 1;

            default:
                return 0;

            }

        }

    }

    return 1;
}

void CollectibleApplyStyleLight(void)
{
    ApplyIndexedLight(4);
}


void CollectibleApplyDefaultLight(void)
{
    ApplyIndexedLight(4);
}


void CollectibleRestoreStageLight(void)
{
    ApplyIndexedLight(defaultObjectLightIndex);
}
// Install the placement callbacks and select the regular or sorted draw slot before initialization.
void ObjectEmerald(task *tp)
{
    taskwk *work = tp->twp;
    if (F006_RECORD(work).drawSorted == CollectiblePathDisp && late_GetDrawTableCapacity())
        tp->disp = F006_RECORD(work).drawSorted;
    else tp->disp_sort = F006_RECORD(work).drawSorted;
    tp->dest = F006_RECORD(work).destroy;
    tp->exec = F006_RECORD(work).execute;
    F006_RECORD(work).initialize(tp);
}

// Draw the collectible and pulse overlay with the style's bobbing and the supplied rotation.
void EmeraldDrawRotated(NJS_POINT3 *position, Angle3 *angle, s32 index)
{
    njDisableFog();
    gjSetFog();
    if (EmeraldStyle.flags & 1) CollectibleApplyStyleLight();
    else CollectibleApplyDefaultLight();
    njPushMatrixEx();
    if (EmeraldStyle.bobSpeed)
        njTranslate(NULL, position->x, position->y + EmeraldStyle.bobAmplitude * njSin(sa2GameState.stageFrameCount * EmeraldStyle.bobSpeed), position->z);
    else njTranslateEx(position);
    njRotateZ(NULL, angle->z);
    njRotateX(NULL, angle->x);
    njRotateY(NULL, angle->y);
    njSetTexture(EmeraldStyle.textures[index]);
    if (EmeraldStyle.models[index] == &emerald_chunk_model) CollectibleDrawDirectionalTintModel();
    else njCnkCacheDrawModel(EmeraldStyle.models[index]);
    CollectibleDrawPulseOverlay(index);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}


void EmeraldDrawYaw(NJS_POINT3 *position, s32 angle, s32 index)
{
    Angle3 rotation;
    rotation.x = 0;
    rotation.y = angle;
    rotation.z = 0;
    EmeraldDrawRotated(position, &rotation, index);
}

void CollectibleDrawPulsingModel(NJS_POINT3 *position, Angle3 *angle, s32 index)
{
    f32 sx;
    f32 sy;
    f32 sz;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    if (EmeraldStyle.bobSpeed)
        njTranslate(NULL, position->x, position->y + EmeraldStyle.bobAmplitude * njSin(sa2GameState.stageFrameCount * EmeraldStyle.bobSpeed), position->z);
    else njTranslateEx(position);
    njRotateZ(NULL, angle->z);
    njRotateX(NULL, angle->x);
    njRotateY(NULL, angle->y);
    sz = 1.5f + 0.5f * njCos(sa2GameState.stageFrameCount * 0x300);
    sy = 4.0f + 2.0f * njSin(sa2GameState.stageFrameCount * 0x300);
    sx = 1.5f + 0.5f * njCos(sa2GameState.stageFrameCount * 0x300);
    njScale(NULL, sx, sy, sz);
    if (EmeraldStyle.flags & 1) CollectibleApplyStyleLight();
    else CollectibleApplyDefaultLight();
    njSetTexture(EmeraldStyle.textures[index]);
    if (EmeraldStyle.models[index] == &emerald_chunk_model) CollectibleDrawDirectionalTintModel();
    else njCnkCacheDrawModel(EmeraldStyle.models[index]);
    CollectibleDrawPulseOverlay(index);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}


void CollectibleDrawPulsingYaw(NJS_POINT3 *position, s32 angle, s32 index)
{
    Angle3 rotation;
    rotation.x = 0;
    rotation.y = angle;
    rotation.z = 0;
    CollectibleDrawPulsingModel(position, &rotation, index);
}


void CollectibleDrawPickupRadius(NJS_POINT3 *position, f32 scale)
/** Shows the emerald's pickup radius as a field marker. */
{
    NJS_POINT3 size;
    size.x = scale;
    size.y = scale;
    size.z = scale;
    DrawFieldMarkerModel(position, NULL, &size, 4);
}


void CollectiblePreviewDisp(task *tp)
{
    taskwk *work = tp->twp;
    CollectibleDrawPulsingYaw(&work->pos, tp->work.l, emerald_resource_descriptor[((work->ang.x >> 8) & 255) % 11].textureIndex);
    CollectibleDrawPickupRadius(&work->pos, 1.0f + work->scl.y);
}


void CollectibleInitializeCollision(task *tp)
{
    taskwk *work = tp->twp;
    hunt_add_place(F006_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if (!work->mode && CheckRangeOut(tp)) return;
    CCL_Init(tp, EmeraldPickupCollision, 1, 6);
    work->cwp->info->a = 1.0f + work->scl.y;
}


void CollectibleClearPickupWork(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}

// For stage 8, require a hit on shape zero for kinds 4, 5 and variant 2 of kind 9.
s32 CollectibleCheckPlayerContact(taskwk *work, s8 kind, s8 variant)
/** Checks physical pickup contact and applies Security Hall's extra hunt restrictions. */
{
    CCL_HIT_INFO *hit;
    task *owner;
    CCL_ClearSearch();
    owner = work->cwp->mytask;
    while ((hit = CCL_IsHitPlayerEx(owner)) != NULL) if (hit->hit_num == 0) return 1;
    if (GetStageNum() != 8) return 1;
    switch (kind) {
    case 4:
    case 5:
        return 0;
    case 9:
        if (variant == 2) return 0;
    }
    return 1;
}


void CollectibleExecute(task *tp)
/** Activates a selected hunt placement and credits an eligible player when they touch it. */
{
    taskwk *work = tp->twp;
    colliwk *other;
    s32 status;
    s32 player;
    if (!work->mode && CheckRangeOut(tp)) return;
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(F006_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) {
            case 0:
                work->smode = 3;
                break;
            case 1:
            case 2:
            case 3:
                work->smode = 2;
                break;
            }
        }
        else work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER && F006_RECORD(work).kind == 9) goto update;
        if (!CollectibleCheckPlayerContact(work, (s8)F006_RECORD(work).kind, (u8)work->ang.x)) goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1) goto update;
        if (!CanPlayerTakeCollectible(F006_RECORD(work).kind, IsThisTaskPlayer(other->mytask))) goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(F006_RECORD(work).kind, (u8)work->ang.x, player, &work->pos);
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if ((work->mode == 4 || work->mode == 5) && work->smode >= 2)
        hunt_find_piece(F006_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if (work->smode == 2 && work->mode != 5) {
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.angularVelocity;
    }
}


void CollectibleSortedPickupDisp(task *tp)
// stack padding
{
    u8 stackPadding[16]; // stack padding
    taskwk *work = tp->twp;
    if (work->smode == 2 && work->mode != 5) {
        if (work->mode == 4 && tp->ptp && work->btimer == 255) {
            Angle3 rotation;
            Angle3 *parentAngles = &tp->ptp->twp->ang;
            rotation.x = parentAngles->x;
            rotation.y = tp->work.l;
            rotation.z = parentAngles->z;
            EmeraldDrawRotated(&work->pos, &rotation, F006_RECORD(work).textureIndex);
        }
        else EmeraldDrawYaw(&work->pos, tp->work.l, F006_RECORD(work).textureIndex);
    }
}


static const f32 EmeraldRandomUnit[] = {1.0f / 32768.0f};

void CollectiblePickupDisp(task *tp)
// stack padding
/** Queues a hunt item's draw when space is available, with a direct draw for active pickups otherwise. */
{
    u8 stackPadding[16]; // stack padding
    taskwk *work = tp->twp;
    if (tp->disp && late_GetDrawTableCapacity())
        late_EntryDrawTaskAt(tp, &work->pos, CollectibleSortedPickupDisp, 20.0f);
    else if (work->smode == 2 && work->mode != 5) {
        if (work->mode == 4 && tp->ptp && work->btimer == 255) {
            Angle3 rotation;
            Angle3 *parentAngles = &tp->ptp->twp->ang;
            rotation.x = parentAngles->x;
            rotation.y = tp->work.l;
            rotation.z = parentAngles->z;
            EmeraldDrawRotated(&work->pos, &rotation, F006_RECORD(work).textureIndex);
        }
        else EmeraldDrawYaw(&work->pos, tp->work.l, F006_RECORD(work).textureIndex);
    }
}


u32 CollectibleRandomPlacementByte(void)
{
    u32 value = (u32)(256.0f * (EmeraldRandomUnit[0] * rand()));
    if (value > 255) value = 255;
    return value;
}

// Decode the packed placement into a local offset and transform it into world space.
void CollectibleTransformPackedPlacement(NJS_POINT3 *size, NJS_POINT3 *position, Angle3 *angle, NJS_POINT3 *output, u32 packed)
// stack padding
/** Turns a packed hunt placement into a world position inside the placed search area. */
{
    u8 stackPadding[8]; // stack padding
    NJS_POINT3 offset;
    s32 heading = (s32)(182.04445f * (s32)((packed & 15) << 12));
    f32 radius = (f32)((packed & 0xF0) >> 4) / 15.0f;
    offset.x = size->x * (radius * njCos(heading));
    offset.y = 2.0f * ((f32)((packed & 0x2C) >> 2) / 15.0f - 0.5f) * size->y;
    offset.z = size->z * (radius * njSin(heading));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateY(NULL, angle->y);
    njRotateZ(NULL, angle->z);
    njCalcPoint(NULL, &offset, output);
    njPopMatrixEx();
}


void CollectiblePackedDebugDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 size;
    Angle3 angle;
    NJS_POINT3 position;
    njQueuePrintString(0x110011, emerald_characters_01);
    njQueuePrintString(0x110012, emerald_characters_02);
    njQueuePrintString(0x110013, emerald_characters_03);
    njQueuePrintString(0x110015, emerald_characters_04);
    size.x = work->scl.x;
    size.y = 1.0f;
    size.z = work->scl.z;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = work->ang.z;
    njPushMatrixEx();
    njTranslateEx(&emerald_points);
    njRotateY(NULL, angle.y);
    njRotateZ(NULL, angle.z);
    DrawFieldMarkerModel(&emerald_points, NULL, &size, 2);
    njPopMatrixEx();
    CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position, CollectibleRandomPlacementByte());
    CollectibleDrawPulsingYaw(&position, tp->work.l, F006_RECORD(work).textureIndex);
    CollectibleDrawPickupRadius(&position, 1.0f + work->scl.y);
}


void CollectiblePackedInit(task *tp)
/** Chooses or restores a packed emerald position, then registers it with the hunt. */
{
    taskwk *work = tp->twp;
    u32 packed = 0;
    NJS_POINT3 size;
    NJS_POINT3 position;
    Angle3 angle;
    if (tp->ocp) packed = (GetSetObjectUserFlag(tp) & 255);
    if (!packed) packed = CollectibleRandomPlacementByte();
    if (tp->ocp) SetConditionFlag(tp, (s8)packed);
    size.x = work->scl.x;
    size.y = 0.0f;
    size.z = work->scl.z;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = work->ang.z;
    CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position, packed);
    work->pos = position;
    hunt_add_place(F006_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if (!work->mode && CheckRangeOut(tp)) return;
    CCL_Init(tp, EmeraldPickupCollision, 1, 4);
    work->cwp->info->a = 1.0f + work->scl.y;
}


void CollectibleClearPackedWork(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}


void CollectiblePackedExec(task *tp)
/** Handles player pickup for hunt items whose spawn position was chosen from a packed placement. */
{
    taskwk *work = tp->twp;
    colliwk *other;
    s32 status;
    s32 player;
    if (!work->mode && CheckRangeOut(tp)) return;
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(F006_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) {
            case 0:
                work->smode = 3;
                break;
            case 1:
            case 2:
            case 3:
                work->smode = 2;
                break;
            }
        }
        else work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER && F006_RECORD(work).kind == 9) goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1) goto update;
        if (!CanPlayerTakeCollectible(F006_RECORD(work).kind, IsThisTaskPlayer(other->mytask))) goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(F006_RECORD(work).kind, (u8)work->ang.x, player, &work->pos);
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if (work->smode == 2 && work->mode != 5) {
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.angularVelocity;
    }
}


void CollectiblePackedDisp(task *tp)
{
    taskwk *work = tp->twp;
    if ((s8)work->smode == 2 && (s8)work->mode != 5)
        EmeraldDrawYaw(&work->pos, tp->work.l, emerald_resource_descriptor[((work->ang.x >> 8) & 255) % 11].textureIndex);
}


s32 CollectibleCalcPathHeading(NJS_POINT3 *from, NJS_POINT3 *to)
{
    struct {
        f32 x;
        f32 z;
    }
    delta;
    delta.x = from->x - to->x;
    delta.z = from->z - to->z;
    return (s32)(10430.38043493439 * atan2f(-delta.x, -delta.z));
}

/* Advance a closed polyline in either direction.
   The task slots hold the segment and interpolation fraction. Heading is
   interpolated using signed 16-bit angular differences across wraparound. */
s32 CollectibleAdvanceClosedPath(taskwk *work, s32 *segment, f32 *fraction, f32 distance, NJS_POINT3 *position, s32 *heading)
/** Advances a signed distance around a hunt route, interpolates its heading, and reports a wrap. */
{
    s32 looped = 0;
    NJS_POINT3 *points;
    if (F006_PATH(work)->type == 0) {
        points = F006_PATH(work)->points;
        if (distance > 0.0f) {
            s32 index = *segment;
            f32 t = *fraction;
            f32 length;
            f32 remaining;
            f32 weight;
            for (;;) {
                s32 count = F006_PATH(work)->count;
                s32 next;
                s32 after;
                index %= count;
                next = (index + 1) % count;
                after = (index + 2) % count;
                length = njDistanceP2P(&points[index], &points[next]);
                remaining = length - length * t;
                if (remaining < 0.0f) remaining = 0.0f;
                if (distance > remaining) {
                    distance -= remaining;
                }
                else {
                    remaining -= distance;
                    weight = remaining / length;
                    t = 1.0f - weight;
                    if (t < 0.0f) {
                        t = 0.0f;
                        weight = 1.0f;
                    }
                    *segment = index;
                    *fraction = t;
                    {
                        NJS_POINT3 *a = &points[index];
                        NJS_POINT3 *b = &points[next];
                        s16 angle;
                        s16 difference;
                        position->x = a->x * weight + b->x * t;
                        position->y = a->y * weight + b->y * t;
                        position->z = a->z * weight + b->z * t;
                        angle = (s16)CollectibleCalcPathHeading(a, b);
                        difference = (s16)((s16)CollectibleCalcPathHeading(b, &points[after]) - angle);
                        difference = (s16)(s32)((f32)difference * t);
                        *heading = difference + angle;
                    }
                    return looped;
                }
                t = 0.0f;
                ++index;
                if (index >= F006_PATH(work)->count) looped = 1;
            }
        }
        else {
            s32 index = *segment;
            f32 t = *fraction;
            f32 length;
            f32 remaining;
            f32 weight;
            f32 traveled;
            for (;;) {
                s32 count = F006_PATH(work)->count;
                s32 next;
                s32 after;
                index %= count;
                next = (index + 1) % count;
                after = (index + 2) % count;
                length = njDistanceP2P(&points[index], &points[next]);
                traveled = length * t;
                remaining = length - traveled;
                if (remaining < 0.0f) traveled = length;
                if (-distance > traveled) {
                    distance += traveled;
                }
                else {
                    traveled += distance;
                    t = traveled / length;
                    weight = 1.0f - t;
                    if (weight < 0.0f) {
                        t = 1.0f;
                        weight = 0.0f;
                    }
                    *segment = index;
                    *fraction = t;
                    {
                        NJS_POINT3 *a = &points[index];
                        NJS_POINT3 *b = &points[next];
                        s16 angle;
                        s16 difference;
                        position->x = a->x * weight + b->x * t;
                        position->y = a->y * weight + b->y * t;
                        position->z = a->z * weight + b->z * t;
                        angle = (s16)CollectibleCalcPathHeading(a, b);
                        difference = (s16)((s16)CollectibleCalcPathHeading(b, &points[after]) - angle);
                        difference = (s16)(s32)((f32)difference * t);
                        *heading = difference + angle;
                    }
                    return looped;
                }
                t = 1.0f;
                --index;
                if (index < 0) {
                    index = F006_PATH(work)->count - 1;
                    looped = 1;
                }
            }
        }
    }
    return 0;
}


void CollectibleGetPathBoundsCenter(task *tp, NJS_POINT3 *center)
/* The Original also leaves the extrema unassigned for an empty path. */
/** Finds the center of a moving emerald's route for the placement transform. */
{
    taskwk *work = tp->twp;
    NJS_POINT3 *points = F006_PATH(work)->points;
    s32 i;
    /* The Original also leaves the extrema unassigned for an empty path. */
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;
    for (i = 0; i < F006_PATH(work)->count; ++i) {
        if (i == 0) {
            maxX = minX = points[i].x;
            maxY = minY = points[i].y;
            maxZ = minZ = points[i].z;
        }
        else {
            f32 x = points[i].x;
            f32 y = points[i].y;
            f32 z = points[i].z;
            if (maxX < x) maxX = x;
            if (maxY < y) maxY = y;
            if (maxZ < z) maxZ = z;
            if (minX > x) minX = x;
            if (minY > y) minY = y;
            if (minZ > z) minZ = z;
        }
    }
    center->x = 0.5f * (maxX + minX);
    center->y = 0.5f * (maxY + minY);
    center->z = 0.5f * (maxZ + minZ);
}


void CollectiblePathDebugDisplay(task *tp)
{
    taskwk *work = tp->twp;
    EmeraldPathTask *pathTask = (EmeraldPathTask *)tp;
    s32 heading;
    s32 i;
    NJS_POINT3 *points;
    NJS_POINT3 position;
    NJS_POINT3 center;
    char text[256];
    if (emerald_path_count < 0) return;
    points = F006_PATH(work)->points;
    njQueuePrintString(0x110011, emerald_characters_01);
    njQueuePrintString(0x110012, emerald_characters_02);
    njQueuePrintString(0x110013, emerald_characters_05);
    njQueuePrintString(0x110015, emerald_characters_06);
    njQueuePrintDecimal(0x1C0013, (u32)work->scl.x % (u32)emerald_path_count, 2);
    CollectibleAdvanceClosedPath(work, &pathTask->pathSegment, &pathTask->pathFraction, 3.0f + work->scl.z, &position, &heading);
    CollectibleGetPathBoundsCenter(tp, &center);
    sprintf(text, emerald_cen_5_3f_5_3f_5_3f_name, center.x, center.y, center.z);
    njQueuePrintString(0x10018, text);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, -center.x, -center.y, -center.z);
    for (i = 0; i < F006_PATH(work)->count - 1; ++i) line_draw_points(&points[i], &points[i + 1]);
    CollectibleDrawPulsingYaw(&position, tp->work.l, F006_RECORD(work).textureIndex);
    CollectibleDrawPickupRadius(&position, 1.0f + work->scl.y);
    njPopMatrixEx();
}


void CollectibleClearPathPlacementWork(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}


void CollectiblePathInitialize(task *tp)
// stack padding
/** Starts a hunt piece on its placed path segment and registers its first world position. */
{
    taskwk *work = tp->twp;
    EmeraldPathTask *pathTask = (EmeraldPathTask *)tp;
    NJS_POINT3 position;
    u8 pad[12]; // stack padding
    s32 heading;
    if (emerald_path_count < 0) return;
    pathTask->center = syCalloc(1, 24);
    if (!pathTask->center) return;
    if (tp->ocp) pathTask->pathSegment = (u8)GetSetObjectUserFlag(tp);
    CollectibleAdvanceClosedPath(work, &pathTask->pathSegment, &pathTask->pathFraction, 3.0f + work->scl.z, &position, &heading);
    CollectibleGetPathBoundsCenter(tp, &pathTask->center->offset);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, -pathTask->center->offset.x, -pathTask->center->offset.y, -pathTask->center->offset.z);
    njCalcPoint(NULL, &position, &pathTask->center->center);
    njPopMatrixEx();
    hunt_add_place(F006_RECORD(work).kind, (u8)work->ang.x, &pathTask->center->center);
    if (!work->mode && CheckRangeOut(tp)) return;
    CCL_Init(tp, emerald_collision_shapes, 1, 6);
    work->cwp->info->a = 1.0f + work->scl.y;
    work->cwp->info->center = pathTask->center->center;
    CCL_CalcRangeFromWork(work->cwp);
}


void CollectiblePathDestroy(task *tp)
{
    u8 condition;
    if (tp->ocp) {
        condition = (u8)(u32)tp->fwp;
        SetConditionFlag(tp, condition);
    }
    if (tp->awp) syFree(tp->awp);
    tp->awp = NULL;
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}


void CollectiblePathExecute(task *tp)
/** Moves an emerald along its looping route and keeps its radar position and pickup volume together. */
{
    taskwk *work = tp->twp;
    EmeraldPathTask *pathTask = (EmeraldPathTask *)tp;
    NJS_POINT3 position;
    s32 heading;
    s32 status;
    s32 player;
    colliwk *other;
    if (!work->mode && CheckRangeOut(tp)) return;
    if (!pathTask->center) return;
    if (work->smode != 3) {
        CollectibleAdvanceClosedPath(work, &pathTask->pathSegment, &pathTask->pathFraction, 3.0f + work->scl.z, &position, &heading);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, work->ang.z);
        njTranslate(NULL, -pathTask->center->offset.x, -pathTask->center->offset.y, -pathTask->center->offset.z);
        njCalcPoint(NULL, &position, &pathTask->center->center);
        njPopMatrixEx();
    }
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(F006_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) {
            case 0:
                work->smode = 3;
                break;
            case 1:
            case 2:
            case 3:
                work->smode = 2;
                break;
            }
        }
        else work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER && F006_RECORD(work).kind == 9) goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1) goto update;
        if (!CanPlayerTakeCollectible(F006_RECORD(work).kind, IsThisTaskPlayer(other->mytask))) goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(F006_RECORD(work).kind, (u8)work->ang.x, player, &pathTask->center->center);
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if (work->smode == 2 && work->mode != 5) {
        work->cwp->info->a = 1.0f + work->scl.y;
        work->cwp->info->center = pathTask->center->center;
        CCL_CalcRangeFromWork(work->cwp);
        hunt_find_piece(F006_RECORD(work).kind, (u8)work->ang.x, &pathTask->center->center);
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.angularVelocity;
    }
}


void CollectibleSortedPathDisp(task *tp)
{
    taskwk *work = tp->twp;
    if ((s8)work->smode == 2 && (s8)work->mode != 5)
        EmeraldDrawYaw((NJS_POINT3 *)tp->awp, tp->work.l, emerald_resource_descriptor[((work->ang.x >> 8) & 255) % 11].textureIndex);
}


void CollectiblePathDisp(task *tp)
{
    taskwk *work = tp->twp;
    EmeraldPathTask *pathTask = (EmeraldPathTask *)tp;
    if (!pathTask->center) return;
    if (tp->disp && late_GetDrawTableCapacity()) late_EntryDrawTaskAt(tp, &pathTask->center->center, CollectibleSortedPathDisp, 20.0f);
    else if (work->smode == 2 && work->mode != 5) EmeraldDrawYaw(&pathTask->center->center, tp->work.l, F006_RECORD(work).textureIndex);
}


void CollectibleDrawPulseOverlay(s32 index)
/** Adds a stage-timed glow to emerald styles that use a second pass. */
{
    s32 phase;
    f32 intensity;
    extern u32 emerald_unsigned_word;
    extern s32 emerald_signed_word_02;
    extern void SaveControl3D(void);
    extern void SaveConstantAttr(void);
    extern void LoadConstantAttr(void);
    extern void LoadControl3D(void);
    extern void OffControl3D(u32);
    extern void OnControl3D(u32);
    extern void gjSetRenderControlMask(s32, s32);
    extern void gjSetChunkBlendFlags(s32);
    extern void constant_material_set(f32, f32, f32, f32);
    if (!EmeraldStyle.overlayEnabled[index]) return;
    phase = sa2GameState.stageFrameCount % emerald_unsigned_word;
    if (phase < emerald_signed_word_02) intensity = (f32)phase / (f32)(emerald_signed_word_02 - 1);
    else intensity = (f32)(s32)(emerald_unsigned_word - phase) / (f32)(s32)(emerald_unsigned_word - emerald_signed_word_02 - 1);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetRenderControlMask(255, 0xB00);
    gjSetChunkBlendFlags(0x900);
    constant_material_set(intensity, intensity, intensity, intensity);
    if (EmeraldStyle.models[index] == &emerald_chunk_model) CollectibleDrawDirectionalTintModel();
    else njCnkCacheDrawModel(EmeraldStyle.models[index]);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}



#include <common/emerald_types.h>
#include <MAIN/treasure_collect_api.h>
#include <samt/sonic/player.h>

extern EmeraldRenderStyle EmeraldStyle;
task *CCL_IsHitPlayer(task *);
void EmeraldDrawYaw(NJS_POINT3 *, Angle, s32);
void EmeraldDrawRotated(NJS_POINT3 *, Angle3 *, s32);

extern CCL_INFO EmeraldPickupCollision[];
const float EmeraldPickupRadius[2] = {7.0f, 0.0f};
// Set the pickup radius and use the hunt result to select its mode or remove it.
void EmeraldPickupInitialize(task *tp)
{
    taskwk *work = tp->twp;

    CCL_Init(tp, EmeraldPickupCollision, 1, CID_ITEM);
    work->cwp->info->a = EmeraldPickupRadius[0];
    work->cwp->colli_range = EmeraldPickupRadius[0];
    switch (hunt_find_piece(10, (u8)work->ang.x, NULL)) {
    case 1:
        work->smode = 2;
        break;
    case 2:
        work->smode = 0;
        break;
    default:
        FreeTask(tp);
        break;
    }
}

// Award the piece on player contact and keep the pickup spinning until then.
void EmeraldPickupCollect(task *tp)
{
    taskwk *work = tp->twp;
    task *player = CCL_IsHitPlayer(tp);

    if (player) {
        hunt_take_piece(10, work->ang.x & 255, IsThisTaskPlayer(player), &work->pos);
        FreeTask(tp);
    } else {
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.angularVelocity;
    }
}


void EmeraldPickupDraw(task *tp)
{
    taskwk *work = tp->twp;
    EmeraldDrawYaw(&work->pos, tp->work.l, work->smode);
}




void EmeraldPickupDestroy(task * tp)
{
}
// Choose the model by piece kind and use the parent's pitch and roll for the attached variant.
void EmeraldPickupDrawVariant(task *tp)
{
    taskwk *work = tp->twp;
    int model;
    int kind;
    int variant;
    int mode;
    int rotation;
    Angle3 angles;
    kind = work->ang.x & 255;
    switch (kind) {
    case 0: model = 2;
    break;
    case 1: model = 0;
    break;
    case 2:
    default: model = 1;
    break;
    }
    variant = work->smode;
    if (variant == 2 && work->mode != 5) {
        mode = work->mode;
        if (mode == 4 && tp->ptp && work->btimer == 255) {
            Angle3 *parent_angles = &tp->ptp->twp->ang;
            angles.x = parent_angles->x;

            rotation = tp->work.l;
            angles.y = rotation;
            angles.z = parent_angles->z;

            EmeraldDrawRotated(&work->pos, &angles, model);
        } else {
            EmeraldDrawYaw(&work->pos, tp->work.l, model);
        }
    }
}













char emerald_characters_01[11] __attribute__((aligned(4))) = "<- ANGLE Y";
char emerald_characters_02[11] __attribute__((aligned(4))) = "<- ANGLE Z";
char emerald_characters_03[8] __attribute__((aligned(4))) = "<- SCLX";
char emerald_characters_04[8] __attribute__((aligned(4))) = "<- SCLZ";

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */



CCL_INFO emerald_collision_shapes[1] = {
    {0, 0, -16, 0, 0x00788020u, {0.0f, 0.0f, 0.0f}, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
};

#include <common/emerald.h>

EmeraldPathDefinition **emerald_word_state;

char emerald_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";

char emerald_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char emerald_cen_5_3f_5_3f_5_3f_name[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

char boss_last1_emerald_diagnostic_and_texture_names_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";
