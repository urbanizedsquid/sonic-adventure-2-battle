
/** Dry Lagoon breakable pots, their debris, and the nearby leaf placement. */
#include <common/ef_crash3d.h>
#include <samt/sonic/shadow.h>
#include <common/stage_collision_model.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/ginja.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/set_user_flag.h>
void SetConditionFlag(task *, s8);
task *CCL_IsHitPlayer(task *);
int PlayerCanBreakObject(task *);
void TsuboSpawnFragments(task *);
void SetPlayerRumble(s32, s32, s32, s32);
extern CCL_INFO DryLagoon2pSceneCollisionShapes_01[];
extern NJS_TEXLIST DryLagoon2pSceneTextureList;
extern GJS_MODEL DryLagoon2pSceneModel_01;
extern int DryLagoon2pSceneSignedWordValue_01;
extern void (*stg46_object_tsubo_exec_callback_table[])(task *);
void ObjectTsubo(task *);
void ObjectTsuboDest(task *);
void ObjectTsuboExec(task *);
void ObjectTsuboDisp(task *);
void BreakablePropApplyMode(task *);
void SetCollisionMode(task *, int);
void TsuboWaitForHit(task *);

extern float DryLagoon2pSceneFloatValue_03;
extern float DryLagoon2pSceneFloatValue_01;
extern float DryLagoon2pSceneFloatValue_02;
extern ExplosionPiece_t DryLagoon2pSceneExplosionPieceTValues[];

void ObjectTsubo(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectTsuboDisp;
        tp->exec = ObjectTsuboExec;
        tp->dest = ObjectTsuboDest;
        if ((s8)GetSetObjectUserFlag(tp))
            tp->twp->mode = 1;
        else {
            CCL_Init(tp, DryLagoon2pSceneCollisionShapes_01, 2, 4);
            tp->twp->mode = 0;
        }
        tp->twp->smode = -1;
    }
}



void ObjectTsuboDest(task *tp)
{
}


void ObjectTsuboExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        BreakablePropApplyMode(tp);
        stg46_object_tsubo_exec_callback_table[tp->twp->mode](tp);
    }
}

void ObjectTsuboDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    switch (tp->twp->mode) {
    default:
        break;
    case 0:
        njSetTexture(&DryLagoon2pSceneTextureList);
        gjDrawModel(&DryLagoon2pSceneModel_01);
        break;
    }
    njPopMatrixEx();
}

void BreakablePropApplyMode(task *tp)
{
    taskwk * twp  = tp->twp;
    if ( twp ->smode != -1) {
         twp ->mode =  twp ->smode;
        tp->twp->smode = -1;
    }
}

void SetCollisionMode(task *tp, int mode)
{
    tp->twp->smode = (signed char)mode;
}

/** Leaves the pot solid until it is hit by an attack that can break it. */
void TsuboWaitForHit(task *tp)
{
    task *player;
    if ((tp->twp->cwp->flag & 1) && (player = CCL_IsHitPlayer(tp)) &&
        PlayerCanBreakObject(player)) {
        TsuboSpawnFragments(tp);
        SetCollisionMode(tp, 1);
        SE_Call(7, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (signed char)DryLagoon2pSceneSignedWordValue_01);
        SetPlayerRumble(IsThisTaskPlayer(player), 3, 7, 0);
    } else
        CCL_Entry(tp);
}

void TsuboSpawnFragments(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR position;
    Angle3 shadow;
    NJS_VECTOR velocity;
    float ground;
    position = work->pos;
    velocity.x = 0.0f;
    velocity.y = DryLagoon2pSceneFloatValue_03;
    velocity.z = 0.0f;
    ground = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadow);
    DebrisCreateFragmentGroup(
        &position, work->ang.y, DryLagoon2pSceneExplosionPieceTValues, 6,
        DryLagoon2pSceneFloatValue_01,
        DryLagoon2pSceneFloatValue_02, ground, &velocity, 80);
    SetConditionFlag(tp, 1);
}

#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
#include <samt/core.h>
#include <samt/sonic/task.h>

extern void RunTriggeredAnimationAltDraw(task *);
extern void RunTriggeredAnimationAltUpdate(task *);
void ObjectLeafDest(task *);
void TsuboBroken(task *tp)
{
}

#include <common/run_triggered_animation.h>

void RunTriggeredAnimationAltDraw(task *tp);
void RunTriggeredAnimationAltUpdate(task *tp);
void ObjectLeafDest(task *tp);

void ObjectLeaf(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp_sort = RunTriggeredAnimationAltDraw;
        tp->exec = RunTriggeredAnimationAltUpdate;
        tp->dest = ObjectLeafDest;
        tp->work.l = 0;
    }
}

void ObjectLeafDest(task *tp)
{
}

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char dry_lagoon_2p_run_triggered_animation_textures_kd_dl_kame1_vq_name[15] __attribute__((aligned(32))) = "kd_dl_kame1_VQ";
char dry_lagoon_2p_run_triggered_animation_textures_kd_dl_kame2_vq_name[15] __attribute__((aligned(4))) = "kd_dl_kame2_VQ";
NJS_TEXNAME dry_lagoon_2p_run_triggered_animation_textures_texture_names[2] = {
    { dry_lagoon_2p_run_triggered_animation_textures_kd_dl_kame1_vq_name, 0, 0 },
    { dry_lagoon_2p_run_triggered_animation_textures_kd_dl_kame2_vq_name, 0, 0 },
};
NJS_TEXLIST dry_lagoon_2p_run_triggered_animation_textures_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_run_triggered_animation_textures_texture_list.inc"
    dry_lagoon_2p_run_triggered_animation_textures_texture_list_fields_0(dry_lagoon_2p_run_triggered_animation_textures_texture_names)
};
NJS_TEXLIST *dry_lagoon_2p_run_triggered_animation_textures_texture_list_table[8] = {
    &dry_lagoon_2p_run_triggered_animation_textures_texture_list, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
};

/* Pool Quest texture, model, and task bindings for the shared breakable assets. */


#include "assets/stg18D/lagoon_breakable_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[41];
    Uint32 end;
} CnkDiffuseStream41;
size_assert(CnkDiffuseStream41, 668);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12, 204);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
size_assert(CnkDiffuseStream30, 492);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
size_assert(CnkDiffuseStream23, 380);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38, 620);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

char stg46_dz_dl_kanoe_deck64_name[19] __attribute__((aligned(4))) = "dz_dl_kanoe_deck64";

char stg46_dz_dl_palmetto_leaf128_name[23] __attribute__((aligned(4))) = "dz_dl_palmetto_leaf128";

NJS_TEXNAME stg46_pool_quest_breakable_assets_pointer_table_01[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_list_1_names.inc"
    { dry_lagoon_lagoon_breakable_assets_texture_list_1_names_fields_0(stg46_dz_dl_kanoe_deck64_name) },
    { dry_lagoon_lagoon_breakable_assets_texture_list_1_names_fields_1(stg46_dz_dl_palmetto_leaf128_name) },
};

NJS_TEXLIST DryLagoon2pSceneTextureList = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_list_1.inc"
    dry_lagoon_lagoon_breakable_assets_texture_list_1_fields_0(stg46_pool_quest_breakable_assets_pointer_table_01)
};

NJS_POINT3 dry_lagoon_2p_lagoon_breakable_assets_points[96] = {
ASSET_dry_lagoon_lagoon_breakable_assets_points
};

Uint32 dry_lagoon_2p_lagoon_breakable_assets_vertex_arrays_2_components[96] = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_arrays_2_components
};

NJS_TEX dry_lagoon_2p_lagoon_breakable_assets_textures[162] = {
ASSET_dry_lagoon_lagoon_breakable_assets_textures
};

GJS_ARRAY dry_lagoon_2p_lagoon_breakable_assets_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_vertex_arrays.inc"
    { dry_lagoon_lagoon_breakable_assets_vertex_arrays_fields_0(dry_lagoon_2p_lagoon_breakable_assets_points) },
    { dry_lagoon_lagoon_breakable_assets_vertex_arrays_fields_1(dry_lagoon_2p_lagoon_breakable_assets_vertex_arrays_2_components) },
    { dry_lagoon_lagoon_breakable_assets_vertex_arrays_fields_2(dry_lagoon_2p_lagoon_breakable_assets_textures) },
    { dry_lagoon_lagoon_breakable_assets_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_2p_lagoon_breakable_assets_geometry_materials_1[10] = {
ASSET_dry_lagoon_lagoon_breakable_assets_geometry_materials_1
};

GJS_MATERIAL dry_lagoon_2p_lagoon_breakable_assets_geometry_materials_2[1] = {
ASSET_dry_lagoon_lagoon_breakable_assets_geometry_materials_2
};

Uint8 dry_lagoon_2p_lagoon_breakable_assets_geometry_meshes_1_display_list[576] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_breakable_assets_geometry_meshes_1_display_list
};

Uint8 dry_lagoon_2p_lagoon_breakable_assets_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_breakable_assets_geometry_meshes_2_display_list
};

GJS_MESHSET dry_lagoon_2p_lagoon_breakable_assets_geometry_meshes[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_geometry_meshes.inc"
    { dry_lagoon_lagoon_breakable_assets_geometry_meshes_fields_0(dry_lagoon_2p_lagoon_breakable_assets_geometry_materials_1, dry_lagoon_2p_lagoon_breakable_assets_geometry_meshes_1_display_list) },
    { dry_lagoon_lagoon_breakable_assets_geometry_meshes_fields_1(dry_lagoon_2p_lagoon_breakable_assets_geometry_materials_2, dry_lagoon_2p_lagoon_breakable_assets_geometry_meshes_2_display_list) },
};

GJS_MODEL DryLagoon2pSceneModel_01 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_geometry_model.inc"
    dry_lagoon_lagoon_breakable_assets_geometry_model_fields_0(dry_lagoon_2p_lagoon_breakable_assets_vertex_arrays, NULL, dry_lagoon_2p_lagoon_breakable_assets_geometry_meshes, NULL)
};

NJS_TEXNAME stg46_pool_quest_breakable_assets_pointer_table_02[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_list_2_names.inc"
    { dry_lagoon_lagoon_breakable_assets_texture_list_2_names_fields_0(stg46_dz_dl_kanoe_deck64_name) },
    { dry_lagoon_lagoon_breakable_assets_texture_list_2_names_fields_1(stg46_dz_dl_palmetto_leaf128_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_breakable_assets_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_list_2.inc"
    dry_lagoon_lagoon_breakable_assets_texture_list_2_fields_0(stg46_pool_quest_breakable_assets_pointer_table_02)
};

Sint16 dry_lagoon_2p_lagoon_breakable_assets_chunk_model_1_polygon_list[208] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_1_polygon_list
};

CnkDiffuseStream41 dry_lagoon_2p_lagoon_breakable_assets_vertex_list_1 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_breakable_assets_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_1.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_1_fields_0((Sint32*)&dry_lagoon_2p_lagoon_breakable_assets_vertex_list_1, dry_lagoon_2p_lagoon_breakable_assets_chunk_model_1_polygon_list)
};

Sint16 dry_lagoon_2p_lagoon_breakable_assets_chunk_model_2_polygon_list[64] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_2_polygon_list
};

CnkDiffuseStream12 dry_lagoon_2p_lagoon_breakable_assets_vertex_list_2 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_breakable_assets_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_2.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_2_fields_0((Sint32*)&dry_lagoon_2p_lagoon_breakable_assets_vertex_list_2, dry_lagoon_2p_lagoon_breakable_assets_chunk_model_2_polygon_list)
};

Sint16 dry_lagoon_2p_lagoon_breakable_assets_chunk_model_3_polygon_list[148] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_3_polygon_list
};

CnkDiffuseStream30 dry_lagoon_2p_lagoon_breakable_assets_vertex_list_3 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_breakable_assets_chunk_model_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_3.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_3_fields_0((Sint32*)&dry_lagoon_2p_lagoon_breakable_assets_vertex_list_3, dry_lagoon_2p_lagoon_breakable_assets_chunk_model_3_polygon_list)
};

Sint16 dry_lagoon_2p_lagoon_breakable_assets_chunk_model_4_polygon_list[122] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_4_polygon_list
};

CnkDiffuseStream23 dry_lagoon_2p_lagoon_breakable_assets_vertex_list_4 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_4
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_breakable_assets_chunk_model_4 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_4.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_4_fields_0((Sint32*)&dry_lagoon_2p_lagoon_breakable_assets_vertex_list_4, dry_lagoon_2p_lagoon_breakable_assets_chunk_model_4_polygon_list)
};

Sint16 dry_lagoon_2p_lagoon_breakable_assets_chunk_model_5_polygon_list[78] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_5_polygon_list
};

CnkDiffuseStream13 dry_lagoon_2p_lagoon_breakable_assets_vertex_list_5 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_5
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_breakable_assets_chunk_model_5 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_5.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_5_fields_0((Sint32*)&dry_lagoon_2p_lagoon_breakable_assets_vertex_list_5, dry_lagoon_2p_lagoon_breakable_assets_chunk_model_5_polygon_list)
};

Sint16 dry_lagoon_2p_lagoon_breakable_assets_chunk_model_6_polygon_list[198] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_6_polygon_list
};

CnkDiffuseStream38 dry_lagoon_2p_lagoon_breakable_assets_vertex_list_6 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_6
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_breakable_assets_chunk_model_6 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_6.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_6_fields_0((Sint32*)&dry_lagoon_2p_lagoon_breakable_assets_vertex_list_6, dry_lagoon_2p_lagoon_breakable_assets_chunk_model_6_polygon_list)
};

size_assert(ExplosionPiece_t, 32);
size_assert(CCL_INFO, 48);

void TsuboWaitForHit(task *);
void TsuboBroken(task *);

ExplosionPiece_t DryLagoon2pSceneExplosionPieceTValues[6] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_explosion_pieces.inc"
dry_lagoon_lagoon_breakable_assets_explosion_pieces_fields_0(&dry_lagoon_2p_lagoon_breakable_assets_texture_list_2, &dry_lagoon_2p_lagoon_breakable_assets_chunk_model_5, &dry_lagoon_2p_lagoon_breakable_assets_texture_list_2, &dry_lagoon_2p_lagoon_breakable_assets_chunk_model_4, &dry_lagoon_2p_lagoon_breakable_assets_texture_list_2, &dry_lagoon_2p_lagoon_breakable_assets_chunk_model_6, &dry_lagoon_2p_lagoon_breakable_assets_texture_list_2, &dry_lagoon_2p_lagoon_breakable_assets_chunk_model_3, &dry_lagoon_2p_lagoon_breakable_assets_texture_list_2, &dry_lagoon_2p_lagoon_breakable_assets_chunk_model_2, &dry_lagoon_2p_lagoon_breakable_assets_texture_list_2, &dry_lagoon_2p_lagoon_breakable_assets_chunk_model_1)
};

NJS_TEXLIST *stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_01[3] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_lists.inc"
    dry_lagoon_lagoon_breakable_assets_texture_lists_fields_0(&DryLagoon2pSceneTextureList, &dry_lagoon_2p_lagoon_breakable_assets_texture_list_2),
};

CCL_INFO DryLagoon2pSceneCollisionShapes_01[2] = {
ASSET_dry_lagoon_lagoon_breakable_assets_collision_shapes
};

int DryLagoon2pSceneSignedWordValue_01 =
ASSET_dry_lagoon_lagoon_breakable_assets_signed_words
;
void (*stg46_object_tsubo_exec_callback_table[2])(task *) = { TsuboWaitForHit, TsuboBroken };
float DryLagoon2pSceneFloatValue_01 =
ASSET_lbl_18_data_8D5E8
;
float DryLagoon2pSceneFloatValue_02 =
ASSET_lbl_18_data_8D5EC
;
float DryLagoon2pSceneFloatValue_03 =
ASSET_dry_lagoon_breakable_pot_create_debris_velocity_y
;
