#include "assets/boss_bigbogyD/arena_land_and.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#include <samt/sonic/land.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20, 332);

extern NJS_TEXLIST king_boom_boo_scenery_texture_list;
extern NJS_OBJECT king_boom_boo_scenery_object_1;
extern NJS_OBJECT king_boom_boo_scenery_object_2;
extern NJS_OBJECT king_boom_boo_scenery_object_3;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_1;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_2;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_3;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_4;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_5;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_6;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_7;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_8;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_9;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_10;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_11;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_12;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_13;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_14;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_15;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_16;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_17;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_18;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_19;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_20;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_21;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_22;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_23;
extern OBJ_LANDENTRY king_boom_boo_arena_land_and_chunk_resources_land_entries[26];
extern char king_boom_boo_bosstx_bigbogy_text[15];
extern OBJ_LANDTABLE king_boom_boo_arena_land_and_chunk_resources_land_table;
extern char DzGhostceilingdoorTextureName[20];
extern NJS_TEXNAME king_boom_boo_arena_land_and_chunk_resources_texture_list_1_names[1];
extern NJS_TEXLIST king_boom_boo_arena_land_and_chunk_resources_texture_list_1;
extern Sint16 king_boom_boo_arena_land_and_chunk_resources_chunk_model_1_polygon_list[92];
extern CnkDiffuseStream20 king_boom_boo_arena_land_and_chunk_resources_vertex_list_1;
extern NJS_CNK_MODEL king_boom_boo_arena_land_and_chunk_resources_chunk_model_1;
extern NJS_TEXNAME king_boom_boo_arena_land_and_chunk_resources_texture_list_2_names[1];
extern NJS_TEXLIST king_boom_boo_arena_land_and_chunk_resources_texture_list_2;
extern Sint16 king_boom_boo_arena_land_and_chunk_resources_chunk_model_2_polygon_list[92];
extern CnkDiffuseStream20 king_boom_boo_arena_land_and_chunk_resources_vertex_list_2;
extern NJS_CNK_MODEL king_boom_boo_arena_land_and_chunk_resources_chunk_model_2;

OBJ_LANDENTRY king_boom_boo_arena_land_and_chunk_resources_land_entries[26] __attribute__((aligned(8))) = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_land_and_chunk_resources_land_entries.inc"
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_0((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_17, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_1((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_16, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_2((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_15, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_3((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_14, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_4((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_13, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_5((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_23, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_6((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_22, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_7((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_21, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_8((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_12, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_9((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_11, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_10((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_10, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_11((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_9, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_12((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_8, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_13((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_7, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_14((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_6, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_15((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_5, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_16((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_20, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_17((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_19, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_18((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_18, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_19((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_4, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_20((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_3, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_21((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_2, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_22((ANY_OBJECT*)&king_boom_boo_scenery_geometry_object_1, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_23((ANY_OBJECT*)&king_boom_boo_scenery_object_1, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_24((ANY_OBJECT*)&king_boom_boo_scenery_object_2, NULL) },
    { king_boom_boo_arena_land_and_chunk_resources_land_entries_fields_25((ANY_OBJECT*)&king_boom_boo_scenery_object_3, NULL) },
};

char king_boom_boo_bosstx_bigbogy_text[15] __attribute__((aligned(4))) = "bosstx_bigbogy";

OBJ_LANDTABLE king_boom_boo_arena_land_and_chunk_resources_land_table = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_land_and_chunk_resources_land_table.inc"
    king_boom_boo_arena_land_and_chunk_resources_land_table_fields_0(king_boom_boo_arena_land_and_chunk_resources_land_entries, NULL, king_boom_boo_bosstx_bigbogy_text, &king_boom_boo_scenery_texture_list)
};

char DzGhostceilingdoorTextureName[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

NJS_TEXNAME king_boom_boo_arena_land_and_chunk_resources_texture_list_1_names[1] = { { DzGhostceilingdoorTextureName, 0x0u, 0x0u } };

NJS_TEXLIST king_boom_boo_arena_land_and_chunk_resources_texture_list_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_land_and_chunk_resources_texture_list_1.inc"
    king_boom_boo_arena_land_and_chunk_resources_texture_list_1_fields_0(king_boom_boo_arena_land_and_chunk_resources_texture_list_1_names)
};

Sint16 king_boom_boo_arena_land_and_chunk_resources_chunk_model_1_polygon_list[92] = {
ASSET_king_boom_boo_arena_land_and_chunk_resources_chunk_model_1_polygon_list
};

CnkDiffuseStream20 king_boom_boo_arena_land_and_chunk_resources_vertex_list_1 = {
ASSET_king_boom_boo_arena_land_and_chunk_resources_vertex_list_1
};

NJS_CNK_MODEL king_boom_boo_arena_land_and_chunk_resources_chunk_model_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_land_and_chunk_resources_chunk_model_1.inc"
    king_boom_boo_arena_land_and_chunk_resources_chunk_model_1_fields_0((Sint32*)&king_boom_boo_arena_land_and_chunk_resources_vertex_list_1, king_boom_boo_arena_land_and_chunk_resources_chunk_model_1_polygon_list)
};

NJS_TEXNAME king_boom_boo_arena_land_and_chunk_resources_texture_list_2_names[1] = { { DzGhostceilingdoorTextureName, 0x0u, 0x0u } };

NJS_TEXLIST king_boom_boo_arena_land_and_chunk_resources_texture_list_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_land_and_chunk_resources_texture_list_2.inc"
    king_boom_boo_arena_land_and_chunk_resources_texture_list_2_fields_0(king_boom_boo_arena_land_and_chunk_resources_texture_list_2_names)
};

Sint16 king_boom_boo_arena_land_and_chunk_resources_chunk_model_2_polygon_list[92] = {
ASSET_king_boom_boo_arena_land_and_chunk_resources_chunk_model_2_polygon_list
};

CnkDiffuseStream20 king_boom_boo_arena_land_and_chunk_resources_vertex_list_2 = {
ASSET_king_boom_boo_arena_land_and_chunk_resources_vertex_list_2
};

NJS_CNK_MODEL king_boom_boo_arena_land_and_chunk_resources_chunk_model_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_land_and_chunk_resources_chunk_model_2.inc"
    king_boom_boo_arena_land_and_chunk_resources_chunk_model_2_fields_0((Sint32*)&king_boom_boo_arena_land_and_chunk_resources_vertex_list_2, king_boom_boo_arena_land_and_chunk_resources_chunk_model_2_polygon_list)
};

NJS_TEXLIST *king_boom_boo_arena_land_and_chunk_resources_texture_lists[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_arena_land_and_chunk_resources_texture_lists.inc"
    king_boom_boo_arena_land_and_chunk_resources_texture_lists_fields_0(&king_boom_boo_arena_land_and_chunk_resources_texture_list_2, &king_boom_boo_arena_land_and_chunk_resources_texture_list_1),
};

#include "assets/boss_bigbogyD/moving_object.inc"

#include <include/boss/boss_bigbogy/render_context.h>
#include <include/boss/boss_bigbogy/prop_api.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/land.h>

extern s32 king_boom_boo_moving_object_signed_words_1;
extern s32 king_boom_boo_moving_object_signed_words_2;
extern s32 king_boom_boo_moving_object_signed_words_5;
extern s32 king_boom_boo_moving_object_signed_words_6;
extern f32 kingBoomBooDoorOpenSoundHeightRange;
extern f32 kingBoomBooDoorResetSoundHeightRange;
extern s32 king_boom_boo_moving_object_signed_words_7;
extern s32 king_boom_boo_moving_object_signed_words_8;
extern s32 king_boom_boo_moving_object_signed_words_9;
extern const f32 kingBoomBooMaterialClearComponent;
extern const f64 kingBoomBooOpaqueMaterialAlpha;

void BigBogyDoorDestroy(task *tp);
void BigBogyDoorExec(task *tp);
void BigBogyDoorDisplay(task *tp);
void BreakablePropApplyMode(task *tp);
void SetCollisionMode(task *tp, s32 mode);
void PlayBigBogyDoorOpenSound(task *tp);
void PlayBigBogyDoorResetSound(task *tp);

void BigBogyDoorInit(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = BigBogyDoorDisplay;
    tp->exec = BigBogyDoorExec;
    tp->dest = BigBogyDoorDestroy;
    if (tp->twp->ang.x == 0) {
        CCL_Init(tp, king_boom_boo_moving_object_collision_shapes_1, 1, 4);
    } else {
        CCL_Init(tp, king_boom_boo_moving_object_collision_shapes_2, 1, 4);
    }
    tp->twp->scl.x = 0.0f;
    tp->twp->mode = 0;
    tp->twp->smode = -1;
    tp->mwp->acc = work->pos;
}



void BigBogyDoorDestroy(task *tp)
{
}


void BigBogyDoorExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 x;
    f32 z;

    if (CheckRangeOut(tp)) {
        return;
    }
    BreakablePropApplyMode(tp);
    king_boom_boo_moving_object_task_callbacks[tp->twp->mode](tp);
    if (tp->twp->ang.x == 0) {
        work->pos.y = tp->mwp->acc.y + tp->twp->scl.x;
    } else {
        GolemPolarPosition(work->ang.y, tp->twp->scl.x, &x, &z);
        work->pos.x = tp->mwp->acc.x + x;
        work->pos.z = tp->mwp->acc.z + z;
    }
    CCL_Entry(tp);
}

void BigBogyDoorDisplay(task *tp)
{
    taskwk *work = tp->twp;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    if (tp->twp->ang.x == 0) {
        njSetTexture(&king_boom_boo_arena_land_and_chunk_resources_texture_list_2);
        njCnkDrawDirectModel(&king_boom_boo_arena_land_and_chunk_resources_chunk_model_2);
    } else {
        njSetTexture(&king_boom_boo_arena_land_and_chunk_resources_texture_list_1);
        njCnkDrawDirectModel(&king_boom_boo_arena_land_and_chunk_resources_chunk_model_1);
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void BreakablePropApplyMode(task *tp)
{
    taskwk * work  = tp->twp;
    if ( work ->smode != -1) {
         work ->mode =  work ->smode;
        tp->twp->smode = -1;
    }
}


void SetCollisionMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}

void WaitBigBogyDoorTrigger(task *tp)
{
    task *owner = GetBigBogyDoorSandglass(tp->twp->ang.z);
    if (owner && owner->twp->mode == 3)
        SetCollisionMode(tp, 1);
}

void OpenBigBogyDoor(task *tp)
{
    task *other = GetBigBogyDoorSandglass(tp->twp->ang.z);
    if (other) {
        tp->twp->scl.x = (f32)(48.0 *
            (1.0 - njCos(other->awp->work.sl[1] * 1365)));
        if (other->awp->work.sl[1] >= 12) {
            tp->twp->scl.x = 48.0f;
            tp->twp->scl.y = 0.2f;
            PlayBigBogyDoorOpenSound(tp);
            SetCollisionMode(tp, 2);
        }
        if (other->twp->mode != 3) {
            tp->twp->scl.x = 0.0f;
            PlayBigBogyDoorResetSound(tp);
            SetCollisionMode(tp, 0);
        }
    }
}

void SettleBigBogyDoor(task *tp)
{
    task *owner = GetBigBogyDoorSandglass(tp->twp->ang.z);
    taskwk *work;
    if (owner != NULL) {
        work = tp->twp;
        work->scl.x = 48.0f + work->scl.y * njCos((s32)((u32)(owner->awp->work.sl[1] - 12) << 15));
        tp->twp->scl.y *= 0.9f;
        if ((f32)owner->awp->work.sl[1] >= 12.0f + 0.0667f * owner->twp->scl.x) {
            tp->twp->scl.x = 48.0f;
            SetCollisionMode(tp, 3);
        }
        if ((s8)owner->twp->mode != 3) {
            tp->twp->scl.x = 0.0f;
            PlayBigBogyDoorResetSound(tp);
            SetCollisionMode(tp, 0);
        }
    }
}

void CloseBigBogyDoor(task *tp)
{
    f32 remaining;
    f32 frameTime;
    task *owner = GetBigBogyDoorSandglass(tp->twp->ang.z);
    f32 duration;
    f32 threshold;
    f32 period;
    f32 oscillation;
    s32 elapsed;
    if (owner != NULL) {
        duration = owner->twp->scl.x;
        threshold = 12.0f + 0.0667f * duration;
        remaining = duration - threshold;
        period = (f32)(s32)remaining / 16.0f;
        frameTime = (f32)owner->awp->work.sl[1];
        elapsed = (s32)(frameTime - threshold);
        PlayBigBogyDoorCloseSound(tp);
        oscillation = (f32)(3.0 * (1.0 - njCos((s32)(16384.0f * (WrapFloatPeriod((f32)elapsed, period) / period)))));
        duration = 3.0f * (f32)(s32)((f32)elapsed / period);
        tp->twp->scl.x = 48.0f - (duration + oscillation);
        if (tp->twp->scl.x <= 0.0f) tp->twp->scl.x = 0.0f;
        if ((s8)owner->twp->mode != 3) {
            tp->twp->scl.x = 0.0f;
            SetCollisionMode(tp, 0);
        }
    }
}

task *GetBigBogyDoorSandglass(s32 id)
{
    task *tp = FindBogySandglass(id);
    if (tp == NULL || tp->twp == NULL) {
        return NULL;
    }
    return tp;
}

void PlayBigBogyDoorOpenSound(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 listener = pCameraLocations[CurrentCameraNumber]->pos;
    s32 minimum = king_boom_boo_moving_object_signed_words_1;
    s32 maximum = king_boom_boo_moving_object_signed_words_2;
    f32 offset = ((f32)(maximum - minimum) / kingBoomBooDoorOpenSoundHeightRange) * fabsf(listener.y - work->pos.y);

    minimum = (s32)((f32)minimum + offset);
    SE_CallTimed(6, (const void *)tp->exec, 1, 0, 120);
    SE_SetVoiceVolume((void *)tp->exec, -1, (s8)minimum);
}

void PlayBigBogyDoorCloseSound(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 listener = pCameraLocations[CurrentCameraNumber]->pos;
    s32 minimum;
    s32 maximum;
    f32 offset;
    minimum = king_boom_boo_moving_object_signed_words_3;
    maximum = king_boom_boo_moving_object_signed_words_4;
    offset = ((f32)(maximum - minimum) / kingBoomBooDoorCloseSoundHeightRange) * fabsf(listener.y - work->pos.y);
    minimum = (s32)((f32)minimum + offset);
    SE_CallTimed(7, (const void *)tp->exec, 1, 0, 10);
    SE_SetVoiceVolume((void *)tp->exec, -1, (s8)minimum);
}

void PlayBigBogyDoorResetSound(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 listener = pCameraLocations[CurrentCameraNumber]->pos;
    s32 minimum = king_boom_boo_moving_object_signed_words_5;
    s32 maximum = king_boom_boo_moving_object_signed_words_6;
    f32 offset = ((f32)(maximum - minimum) / kingBoomBooDoorResetSoundHeightRange) * fabsf(listener.y - work->pos.y);
    minimum = (s32)((f32)minimum + offset);

    SE_Call(8, (const void *)tp->exec, 0, 0);
    SE_SetVoiceVolume((void *)tp->exec, -1, (s8)minimum);
}

s32 CanPlayerHitBogySandglass(task *tp)
{
    s32 player = IsThisTaskPlayer(tp);
    taskwk *work = playertwp[player];
    playerwk *pw = playerpwp[player];
    s32 mode;

    if (pw->basechar != 4) {
        return 0;
    }
    mode = work->mode;
    return mode == 59 || mode == 71 || mode == 72 || mode == 73 ||
           mode == 74 || mode == 75 || mode == 76 || mode == 77 || mode == 78;
}

s32 ShouldStopPlayerAtBogySandglass(task *tp)
{
    s32 player = IsThisTaskPlayer(tp);
    taskwk *work = playertwp[player];
    s8 character = (s8)playerpwp[player]->basechar;
    s32 mode;

    if (character != 4 && character != 5)
        return 0;
    mode = work->mode;
    return (long)mode == 0x47L || mode == 0x48 || mode == 0x49 ||
           mode == 0x4A || mode == 0x4B || mode == 0x4C;
}

void GolemPolarPosition(int angle, f32 radius, f32 *sine, f32 *cosine)
{
    * sine  =  radius  * njSin(angle);
    * cosine  =  radius  * njCos(angle);
}


int AngleDelta(int first, int second)
{
    return (short)(( second  -  first ) &  0xFFFF );
}


void DrawBigBogyTintedModel(NJS_CNK_MODEL *model, f32 a, f32 b, f32 c, f32 d)
{
    SaveControl3D();
    SaveConstantAttr();
    if (kingBoomBooOpaqueMaterialAlpha != a) {
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 2048);
    } else {
        OffControl3D(0x220);
        OnControl3D(0x10);
    }
    constant_material_set(a, b, c, d);
    njCnkCacheDrawModel(model);
    constant_material_set(kingBoomBooMaterialClearComponent, kingBoomBooMaterialClearComponent, kingBoomBooMaterialClearComponent, kingBoomBooMaterialClearComponent);
    LoadConstantAttr();
    LoadControl3D();
}

void PlayBogySandglassHitSound(const void *owner)
{
    SE_Call(5, owner, 0, 0);
    SE_SetVoiceVolume(owner, -1, (s8)king_boom_boo_moving_object_signed_words_7);
}

void PlayBogySandglassTickSound(const void *owner)
{
    SE_Call(4, owner, 0, 0);
    SE_SetVoiceVolume(owner, -1, (s8)king_boom_boo_moving_object_signed_words_8);
}

void SpringStartSound(const void *owner)
{
    SE_Call(3, owner, 0, 0);
    SE_SetVoiceVolume(owner, -1, (s8)king_boom_boo_moving_object_signed_words_9);
}

void BogySandglassPostDraw(void)
{
}

const f32 kingBoomBooMaterialClearComponent =
ASSET_kingBoomBooMaterialClearComponent
;
const f64 kingBoomBooOpaqueMaterialAlpha =
ASSET_kingBoomBooOpaqueMaterialAlpha
;

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/task/taskexec.h>

CCL_INFO king_boom_boo_moving_object_collision_shapes_1[1] = {
ASSET_king_boom_boo_moving_object_collision_shapes_1
};

CCL_INFO king_boom_boo_moving_object_collision_shapes_2[1] = {
ASSET_king_boom_boo_moving_object_collision_shapes_2
};

s32 king_boom_boo_moving_object_signed_words_1 =
ASSET_king_boom_boo_moving_object_signed_words_1
;
s32 king_boom_boo_moving_object_signed_words_2 =
ASSET_king_boom_boo_moving_object_signed_words_2
;
f32 kingBoomBooDoorOpenSoundHeightRange =
ASSET_lbl_85_data_3C618
;

s32 king_boom_boo_moving_object_signed_words_3 =
ASSET_king_boom_boo_moving_object_signed_words_3
;
s32 king_boom_boo_moving_object_signed_words_4 =
ASSET_king_boom_boo_moving_object_signed_words_4
;
f32 kingBoomBooDoorCloseSoundHeightRange =
ASSET_lbl_85_data_3C624
;

s32 king_boom_boo_moving_object_signed_words_5 =
ASSET_king_boom_boo_moving_object_signed_words_5
;
s32 king_boom_boo_moving_object_signed_words_6 =
ASSET_king_boom_boo_moving_object_signed_words_6
;
f32 kingBoomBooDoorResetSoundHeightRange =
ASSET_lbl_85_data_3C630
;

void WaitBigBogyDoorTrigger(task *);
void OpenBigBogyDoor(task *);
void SettleBigBogyDoor(task *);
void CloseBigBogyDoor(task *);

task_exec king_boom_boo_moving_object_task_callbacks[5] = {
    WaitBigBogyDoorTrigger, OpenBigBogyDoor, SettleBigBogyDoor, CloseBigBogyDoor, NULL,
};

s32 king_boom_boo_moving_object_signed_words_7 =
ASSET_king_boom_boo_moving_object_signed_words_7
;
s32 king_boom_boo_moving_object_signed_words_8 =
ASSET_king_boom_boo_moving_object_signed_words_8
;
s32 king_boom_boo_moving_object_signed_words_9 =
ASSET_king_boom_boo_moving_object_signed_words_9
;
