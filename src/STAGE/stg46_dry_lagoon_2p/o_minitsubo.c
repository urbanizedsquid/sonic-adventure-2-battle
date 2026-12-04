/* Pool Quest bindings for the shared alternate run-triggered animation. */

#include "assets/stg18D/run_triggered_animation_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
size_assert(CnkDiffuseStream60, 972);

char stg46_dz_dl_plant_happa128_name[21] __attribute__((aligned(4))) = "dz_dl_plant_happa128";

NJS_TEXNAME dry_lagoon_2p_run_triggered_animation_assets_texture_list_1_names[1] = { { stg46_dz_dl_plant_happa128_name, 0x0u, 0x0u } };

NJS_TEXLIST dry_lagoon_2p_run_triggered_animation_assets_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_texture_list_1.inc"
    dry_lagoon_run_triggered_animation_assets_texture_list_1_fields_0(dry_lagoon_2p_run_triggered_animation_assets_texture_list_1_names)
};

Sint16 dry_lagoon_2p_run_triggered_animation_assets_chunk_object_1_model_polygon_list[298] = {
ASSET_dry_lagoon_run_triggered_animation_assets_chunk_object_1_model_polygon_list
};

CnkDiffuseStream60 dry_lagoon_2p_run_triggered_animation_assets_vertex_list_1 = {
ASSET_dry_lagoon_run_triggered_animation_assets_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_2p_run_triggered_animation_assets_chunk_object_1_model = {
#include "assets/stg18D/dry/lagoon_run_triggered_animation_assets_chunk_object_1_model.inc"
    lagoon_run_triggered_animation_assets_chunk_object_1_model_fields_0((Sint32*)&dry_lagoon_2p_run_triggered_animation_assets_vertex_list_1, dry_lagoon_2p_run_triggered_animation_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_2p_run_triggered_animation_assets_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_chunk_object_1.inc"
    dry_lagoon_run_triggered_animation_assets_chunk_object_1_fields_0(&dry_lagoon_2p_run_triggered_animation_assets_chunk_object_1_model, NULL, NULL)
};

NJS_MDATA2 dry_lagoon_2p_run_triggered_animation_assets_motion_1_tracks[1] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_1_tracks.inc"
    { dry_lagoon_run_triggered_animation_assets_motion_1_tracks_fields_0(NULL, NULL) },
};
NJS_MOTION dry_lagoon_2p_run_triggered_animation_assets_motion_1 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_1.inc"
    dry_lagoon_run_triggered_animation_assets_motion_1_fields_0(dry_lagoon_2p_run_triggered_animation_assets_motion_1_tracks)
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_1_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_1_storage
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_2_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_2_storage
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_3_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_3_storage
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_4_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_4_storage
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_5_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_5_storage
};

NJS_MKEY_P dry_lagoon_2p_run_triggered_animation_assets_point_keys_1[5] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_point_keys_1.inc"
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_0(dry_lagoon_2p_run_triggered_animation_assets_points_1_storage) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_1(dry_lagoon_2p_run_triggered_animation_assets_points_2_storage) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_2(dry_lagoon_2p_run_triggered_animation_assets_points_3_storage) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_3(dry_lagoon_2p_run_triggered_animation_assets_points_4_storage) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_4(dry_lagoon_2p_run_triggered_animation_assets_points_5_storage) },
};
NJS_MDATA2 dry_lagoon_2p_run_triggered_animation_assets_motion_2_tracks[1] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_2_tracks.inc"
    { dry_lagoon_run_triggered_animation_assets_motion_2_tracks_fields_0(dry_lagoon_2p_run_triggered_animation_assets_point_keys_1, NULL) },
};
NJS_MOTION dry_lagoon_2p_run_triggered_animation_assets_motion_2 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_2.inc"
    dry_lagoon_run_triggered_animation_assets_motion_2_fields_0(dry_lagoon_2p_run_triggered_animation_assets_motion_2_tracks)
};

NJS_TEXNAME dry_lagoon_2p_run_triggered_animation_assets_texture_list_2_names[1] = {
    { stg46_dz_dl_plant_happa128_name, NJD_TEXATTR_TYPE_FILE, 0 },
};
NJS_TEXLIST dry_lagoon_2p_run_triggered_animation_assets_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_texture_list_2.inc"
    dry_lagoon_run_triggered_animation_assets_texture_list_2_fields_0(dry_lagoon_2p_run_triggered_animation_assets_texture_list_2_names)
};

Sint16 dry_lagoon_2p_run_triggered_animation_assets_chunk_object_2_model_polygon_list[298] = {
ASSET_dry_lagoon_run_triggered_animation_assets_chunk_object_2_model_polygon_list
};

CnkDiffuseStream60 dry_lagoon_2p_run_triggered_animation_assets_vertex_list_2 = {
ASSET_dry_lagoon_run_triggered_animation_assets_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_2p_run_triggered_animation_assets_chunk_object_2_model = {
#include "assets/stg18D/dry/lagoon_run_triggered_animation_assets_chunk_object_2_model.inc"
    lagoon_run_triggered_animation_assets_chunk_object_2_model_fields_0((Sint32*)&dry_lagoon_2p_run_triggered_animation_assets_vertex_list_2, dry_lagoon_2p_run_triggered_animation_assets_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_2p_run_triggered_animation_assets_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_chunk_object_2.inc"
    dry_lagoon_run_triggered_animation_assets_chunk_object_2_fields_0(&dry_lagoon_2p_run_triggered_animation_assets_chunk_object_2_model, 0, 0)
};

NJS_MDATA2 dry_lagoon_2p_run_triggered_animation_assets_motion_3_tracks[1] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_3_tracks.inc"
    { dry_lagoon_run_triggered_animation_assets_motion_3_tracks_fields_0(NULL, NULL) },
};
NJS_MOTION dry_lagoon_2p_run_triggered_animation_assets_motion_3 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_3.inc"
    dry_lagoon_run_triggered_animation_assets_motion_3_fields_0(dry_lagoon_2p_run_triggered_animation_assets_motion_3_tracks)
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_1[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_1_storage
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_2[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_2_storage
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_3[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_3_storage
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_4[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_4_storage
};

NJS_POINT3 dry_lagoon_2p_run_triggered_animation_assets_points_5[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_5_storage
};

NJS_MKEY_P dry_lagoon_2p_run_triggered_animation_assets_point_keys_2[5] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_point_keys_2.inc"
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_0(dry_lagoon_2p_run_triggered_animation_assets_points_1) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_1(dry_lagoon_2p_run_triggered_animation_assets_points_2) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_2(dry_lagoon_2p_run_triggered_animation_assets_points_3) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_3(dry_lagoon_2p_run_triggered_animation_assets_points_4) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_4(dry_lagoon_2p_run_triggered_animation_assets_points_5) },
};
NJS_MDATA2 dry_lagoon_2p_run_triggered_animation_assets_motion_4_tracks[1] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_4_tracks.inc"
    { dry_lagoon_run_triggered_animation_assets_motion_4_tracks_fields_0(dry_lagoon_2p_run_triggered_animation_assets_point_keys_2, NULL) },
};
NJS_MOTION dry_lagoon_2p_run_triggered_animation_assets_motion_4 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_4.inc"
    dry_lagoon_run_triggered_animation_assets_motion_4_fields_0(dry_lagoon_2p_run_triggered_animation_assets_motion_4_tracks)
};

NJS_CNK_OBJECT *RunTriggeredAnimationAltObjects[2] = {
    &dry_lagoon_2p_run_triggered_animation_assets_chunk_object_1, &dry_lagoon_2p_run_triggered_animation_assets_chunk_object_2,
};
NJS_TEXLIST *RunTriggeredAnimationAltTextures[3] = {
#include "assets/stg18D/RunTriggeredAnimationAltTextures.inc"
    RunTriggeredAnimationAltTextures_fields_0(&dry_lagoon_2p_run_triggered_animation_assets_texture_list_1, &dry_lagoon_2p_run_triggered_animation_assets_texture_list_2),
};
NJS_MOTION *RunTriggeredAnimationAltMotions[2] = {
    &dry_lagoon_2p_run_triggered_animation_assets_motion_1, &dry_lagoon_2p_run_triggered_animation_assets_motion_3,
};
NJS_MOTION *RunTriggeredAnimationAltShapes[2] = {
    &dry_lagoon_2p_run_triggered_animation_assets_motion_2, &dry_lagoon_2p_run_triggered_animation_assets_motion_4,
};
f32 RunTriggeredAnimationAltHeightFactor =
ASSET_RunTriggeredAnimationAltHeightFactor
;
f32 RunTriggeredAnimationAltRadiusFactor =
ASSET_RunTriggeredAnimationAltRadiusFactor
;
s32 RunTriggeredAnimationAltSoundVolume =
ASSET_RunTriggeredAnimationAltSoundVolume
;

#include "assets/stg46D/minitsubo_model.inc"

#include "OBJECT/chunk_geometry.h"

/* Small jar render model and texture list. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
size_assert(CnkDiffuseStream72, 1164);

char dry_lagoon_2p_minitsubo_model_dz_dl_tubo_small32_name[19] __attribute__((aligned(4))) =
    "dz_dl_tubo_small32";

NJS_TEXNAME dry_lagoon_2p_minitsubo_model_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_minitsubo_model_texture_names.inc"
    {dry_lagoon_2p_minitsubo_model_texture_names_fields_0(
        dry_lagoon_2p_minitsubo_model_dz_dl_tubo_small32_name)},
};

NJS_TEXLIST dry_lagoon_2p_minitsubo_model_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_minitsubo_model_texture_list.inc"
    dry_lagoon_2p_minitsubo_model_texture_list_fields_0(
        dry_lagoon_2p_minitsubo_model_texture_names)};

Sint16 dry_lagoon_2p_minitsubo_model_model_polygons[598] = {
    ASSET_dry_lagoon_2p_minitsubo_model_model_polygons};

CnkDiffuseStream72 dry_lagoon_2p_minitsubo_model_vertices = {
    ASSET_dry_lagoon_2p_minitsubo_model_vertices};

NJS_CNK_MODEL dry_lagoon_2p_minitsubo_model_model = {
#include "assets/stg46D/dry_lagoon_2p_minitsubo_model_model.inc"
    dry_lagoon_2p_minitsubo_model_model_fields_0((Sint32 *)&dry_lagoon_2p_minitsubo_model_vertices,
                                                 dry_lagoon_2p_minitsubo_model_model_polygons)};

NJS_TEXLIST *dry_lagoon_2p_minitsubo_model_texture_list_table[2] = {
#include "assets/stg46D/dry_lagoon_2p_minitsubo_model_texture_list_table.inc"
    dry_lagoon_2p_minitsubo_model_texture_list_table_fields_0(
        &dry_lagoon_2p_minitsubo_model_texture_list),
};

#include "assets/stg46D/o_minitsubo.inc"

#include <common/contact_work.h>
#include <MAIN/minimal_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/motionwk.h>
void InitializeMovableContact(task *tp);
void ReleaseMovableContact(task *tp);
s32 CheckRangeOut(task *tp);
int rand(void);
void SetConditionFlag(task *tp, s8 flag);
s32 FindPlayerHoldingTask(task *tp);
void UpdateMovableContact(task *tp);
void ObjectMinitsuboDisplay(task *tp);
CCL_INFO DryLagoon2pSceneCollisionShapes[3] = {ASSET_DryLagoon2pSceneCollisionShapes};
unsigned int DryLagoon2pSceneSignedWordValue_02 = ASSET_DryLagoon2pSceneSignedWordValue_02;
void ObjectMinitsuboDest(task *tp);
void ObjectMinitsuboExec(task *tp);

void ObjectMinitsubo(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectMinitsuboDisplay;
    tp->exec = ObjectMinitsuboExec;
    tp->dest = ObjectMinitsuboDest;
    work->btimer = work->ang.z & 255;
    CCL_Init(tp, DryLagoon2pSceneCollisionShapes, 3, 4);
    InitializeMovableContact(tp);
    if (tp->fwp) {
        ((ContactWork *)tp->fwp)->bounce = 0.39f;
        ((ContactWork *)tp->fwp)->flags |= 0x10;
    }
    work->smode = 0;
    motion->parameter_word = DryLagoon2pSceneSignedWordValue_02;
}

void ObjectMinitsuboDest(task *tp)
{
    ReleaseMovableContact( tp );
}

/** Turns the small pot with its carrier and rolls for a reward on its first pickup. */
    void ObjectMinitsuboExec(task *tp)
{
    /* Eight bytes of inferred unused storage preserve the original conversion slots and 64-byte frame. */
    unsigned int recovered_unused[2]; // stack padding
    taskwk *work = tp->twp;
    int player;
    if (CheckRangeOut(tp))
        return;
    if ((work->flag & 0x8000) && ((player = FindPlayerHoldingTask(tp)) >= 0)) {
        work->ang.y = 0x4000 - playertwp[player]->ang.y;
        if (tp->ocp && GetSetObjectUserFlag(tp) == 0) {
            SetConditionFlag(tp, 1);
            if (work->btimer & 0xF0) {
                float chance = (float)((unsigned char)(work->btimer & 0xF0) >> 4);
                chance *= 0.1f;
                if (0.000030517578125f * rand() < 0.05f + chance)
                    CreateResourceMinimalDrop(work->pos.x, 3.0f + work->pos.y, work->pos.z,
                                              (work->btimer & 15) % 3);
            }
        }
    }
    UpdateMovableContact(tp);
}

#include <sa2b_types.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST dry_lagoon_2p_minitsubo_model_texture_list;
extern NJS_CNK_MODEL dry_lagoon_2p_minitsubo_model_model;

void ObjectMinitsuboDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&dry_lagoon_2p_minitsubo_model_texture_list);
    njCnkDrawDirectModel(&dry_lagoon_2p_minitsubo_model_model);
    njPopMatrixEx();
}
