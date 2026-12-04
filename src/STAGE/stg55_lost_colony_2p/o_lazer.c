#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

#include <common/stage_collision_registration.h>

void RegisterStageCollision(task *tp)
{
    CCL_Entry(tp);
}

/** Lost Colony 2P's laser field, drawn in the placement bounds and tested near each player. */
#include "assets/stg55D/o_lazer.inc"

#include <common/stg14_stage.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/player_animation_local.h>
#include <MAIN/sound_voice_api.h>
#include <samt/sonic/file_ctl.h>
#include <stddef.h>

/* The only mapped heap object is the SDK's complete56-byte Ginja object. */
#define MOBILE(tp) ((GJS_OBJECT *)(void *)(tp)->mwp)
size_assert(GJS_OBJECT, 56);
size_assert(GJS_MODEL, 36);
size_assert(task, 80);
size_assert(taskwk, 48);
size_assert(playermot, 8);
size_assert(SE_ENTRY, 8);
size_assert(SE_TBL, 8);
size_assert(SUBPRG_HEADER, 24);
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(task, ctp) == 0xC && offsetof(task, mwp) == 0x38);
static_assert(offsetof(taskwk, pos) == 0x14 && offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(taskwk, btimer) == 3 && offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(CCL_INFO, angy) == 0x28 && offsetof(CCL_INFO, angz) == 0x2C);
static_assert(offsetof(playerwk, m) == 0x174 && offsetof(mtnwk, flag) == 0xC);
static_assert(offsetof(playermot, idx) == 0 && offsetof(playermot, num) == 2 &&
              offsetof(playermot, mot) == 4);
static_assert(offsetof(SE_ENTRY, entry_num) == 0 && offsetof(SE_ENTRY, se_tbl) == 4);
extern SUBPRG_HEADER lost_colony_2p_effect_chunk_geometry_subprg_header;
extern GJS_OBJECT lost_colony_2p_miu_cg007_scene_props_object_03;
extern GJS_OBJECT lost_colony_2p_miu_cg007_scene_props_object_01;
extern GJS_OBJECT lost_colony_2p_miu_cg007_scene_props_object_02;
extern NJS_TEXLIST lost_colony_2p_miu_cg007_scene_props_texture_list;
extern CCL_INFO lost_colony_2p_miu_cg007_scene_props_collision_shapes_01;
extern CCL_INFO lost_colony_2p_miu_cg007_scene_props_collision_shapes_02;
extern playermot lost_colony_2p_ginja_scene_playermot_values[];
/* Existing defining land_manager.c signature; no model-type cast is required. */
void LandRemoveMobileEntry(task *, void *);
/* Same defining player_sub_local.h interface, without unrelated draw globals. */
#include <MAIN/player_motion_api.h>

void RegisterStageCollision(task *);
void ObjectLazer(task *);
void ObjectLazerDest(task *);
void ObjectLazerExec(task *);
void ObjectLazerDisp(task *);
void DrawClippedStrip(f32, f32, f32);
void DrawAnimatedClippedStrips(const taskwk *, s32);
void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);

/* Actual sound entry: count26 and its independently relocated table. */
const SE_TBL LostColony2pSceneSeTblValues[26] = {ASSET_LostColony2pSceneSeTblValues};

const SE_ENTRY LostColony2pSceneSeEntry = {
#include "assets/stg55D/LostColony2pSceneSeEntry.inc"
    LostColony2pSceneSeEntry_fields_0((SE_TBL *)LostColony2pSceneSeTblValues)};

void ObjectLazer(task *tp)
{
    taskwk *work = tp->twp;
    s32 rows;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(GJS_OBJECT));
    if (tp->mwp) {
        tp->disp = ObjectLazerDisp;
        tp->exec = ObjectLazerExec;
        tp->dest = ObjectLazerDest;
        rows = (s32)work->scl.z;
        if (rows < 1)
            rows = 1;

        if (work->ang.x & 1) {
            CCL_Init(tp, &lost_colony_2p_miu_cg007_scene_props_collision_shapes_02, 1, 4);
            if (!work->cwp)
                return;
            work->cwp->info->a = 0.5f * (50.0f + work->scl.x);
            work->cwp->info->b = 0.5f * ((f32)rows * (10.0f + work->scl.y));
            work->cwp->info->c = 2.5f;
            work->cwp->info->angy = work->ang.y;
            work->cwp->info->angz = work->ang.z;
            CCL_CalcRange(tp);
        } else {
            s32 player;
            for (player = 0; player < 2; ++player) {
                if (playertwp[player]) {
                    task *child = CreateChildTask(2, RegisterStageCollision, tp);
                    if (child) {
                        CCL_Init(child, &lost_colony_2p_miu_cg007_scene_props_collision_shapes_01,
                                 1, 2);
                        child->twp->btimer = (u8)player;
                        child->twp->pos = work->pos;
                        child->twp->cwp->flag &= ~0x40;
                    }
                }
            }
        }
    }
}

void ObjectLazerDest(task *tp)
{
    if (MOBILE(tp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Clips the laser field to its placed bounds and keeps a collision probe for each active player. */
void ObjectLazerExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    taskwk **playerSlots;
    f32 widthFromScale;
    task *worldChild;
    task *localChild;
    task *createdChild;
    f32 rowCount;
    f32 top;
    s32 player;
    taskwk *destinationWork;
    f32 bottom;

    if (CheckRangeOut(tp) == 0) {
        f32 right;
        s32 rows;

        if ((s8)sa2GameState.timeStopMask) {
            if (tp->ctp) {
                FreeTaskC(tp);
            }
        } else {
            if (tp->ctp) {
                f32 left;

                rows = (s32)work->scl.z;
                if (rows < 1) {
                    rows = 1;
                }

                if (rows == 1) {
                    top = 2.5f;
                    bottom = (-2.5f);
                } else {
                    rowCount = (f32)rows;
                    top = 0.5f * (rowCount * (5.0f + work->scl.y));
                    bottom = -top;
                }

                widthFromScale = 2.0f * work->scl.x;
                right = 0.5f * (8.0f + widthFromScale);
                left = -right;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateZ(NULL, work->ang.z);
                njPushMatrixEx();
                njInvertMatrix(NULL);

                localChild = tp->ctp;
                do {
                    if (playertwp[localChild->twp->btimer]) {
                        njCalcPoint(NULL, &playertwp[localChild->twp->btimer]->pos, &point);
                        point.z = 0.0f;
                        if (point.y > top) {
                            point.y = top;
                        }
                        if (point.y < bottom) {
                            point.y = bottom;
                        }
                        if (point.x > right) {
                            point.x = right;
                        }
                        if (point.x < left) {
                            point.x = left;
                        }
                        destinationWork = localChild->twp;
                        destinationWork->pos = point;
                    }
                    localChild = localChild->next;
                } while (localChild && localChild != tp->ctp);

                njPopMatrixEx();
                worldChild = tp->ctp;
                do {
                    if (playertwp[worldChild->twp->btimer]) {
                        njCalcPoint(NULL, &worldChild->twp->pos, &worldChild->twp->pos);
                        /* Collision and sound use the head of the child list. */
                        if (tp->ctp->twp->cwp && CCL_IsHitPlayer(tp->ctp)) {
                            SE_CallTimed(15, tp->ctp, 1, 0, 120);
                        }
                    }
                    worldChild = worldChild->next;
                } while (worldChild && worldChild != tp->ctp);
                njPopMatrixEx();
            } else if (!(work->ang.x & 1)) {
                playerSlots = playertwp;
                for (player = 0; player < 2; ++player) {
                    if (playerSlots[player]) {
                        createdChild = CreateChildTask(2, RegisterStageCollision, tp);
                        if (createdChild) {
                            CCL_Init(createdChild,
                                     &lost_colony_2p_miu_cg007_scene_props_collision_shapes_01, 1,
                                     2);
                            createdChild->twp->btimer = (u8)player;
                            createdChild->twp->pos = work->pos;
                            createdChild->twp->cwp->flag &= ~0x40;
                        }
                    }
                }
            }
            if (work->cwp) {
                CCL_Entry(tp);
            }
        }
    }
}

void DrawClippedStrip(f32 center, f32 halfWidth, f32 limit)
{
    f32 high = center + halfWidth;
    f32 low = center - halfWidth;
    f32 scale;
    f32 position;

    if (high > limit)
        high = limit;
    if (high < -limit)
        high = -limit;
    if (low > limit)
        low = limit;
    if (low < -limit)
        low = -limit;

    position = 0.5f * (high + low);
    scale = 0.1f * (high - low);
    njPushMatrixEx();
    njTranslate(NULL, position, 0.0f, 0.0f);
    njScale(NULL, scale, 1.0f, 1.0f);
    late_DrawModel(lost_colony_2p_miu_cg007_scene_props_object_03.model);
    njPopMatrixEx();
}

void DrawAnimatedClippedStrips(const taskwk *work, s32 frame)
{
    if ((s8)sa2GameState.timeStopMask) {
        DrawClippedStrip(2.0f * work->scl.x - 10.0f, work->scl.x - 12.0f, work->scl.x);
    } else {
        s32 period;
        s32 tick = frame * 5;

        period = (s32)(4.0f * work->scl.x);
        if (period < 1)
            period = 1;
        if (frame & 1) {
            DrawClippedStrip((f32)(tick % period) - 2.0f * work->scl.x, work->scl.x - 10.0f,
                             work->scl.x);
        } else {
            DrawClippedStrip((f32)((tick + period / 2) % period) - 2.0f * work->scl.x,
                             work->scl.x - 12.0f, work->scl.x);
        }
    }

    njTranslate(NULL, work->scl.x, 0.0f, 0.0f);
    late_DrawModel(lost_colony_2p_miu_cg007_scene_props_object_01.model);
    njTranslate(NULL, -(2.0f * work->scl.x), 0.0f, 0.0f);
    late_DrawModel(lost_colony_2p_miu_cg007_scene_props_object_02.model);
}

void ObjectLazerDisp(task *tp)
{
    taskwk *work = tp->twp;
    s32 rows = (s32)work->scl.z;
    f32 halfHeight;
    s32 frame;

    if (rows < 1)
        rows = 1;
    halfHeight = 0.5f * ((10.0f + work->scl.y) * (f32)(rows - 1));
    njSetTexture(&lost_colony_2p_miu_cg007_scene_props_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, 0.0f, -halfHeight, 0.0f);
    njDisableFog();
    gjSetFog();
    frame = sa2GameState.stageFrameCount;
    while (rows--) {
        njPushMatrixEx();
        DrawAnimatedClippedStrips(work, frame);
        njPopMatrixEx();
        njTranslate(NULL, 0.0f, 10.0f + work->scl.y, 0.0f);
        frame += 20;
    }
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

/* Indexed Original motion-table helpers, using the maintained playermot ABI. */
void RegisterStagePlayerMotions(void)
{
    playermot *entry = lost_colony_2p_ginja_scene_playermot_values;
    for (;; ++entry) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *motion = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = motion;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = lost_colony_2p_ginja_scene_playermot_values;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}

void _prolog(void)
{
    SetActiveSubprogram(&lost_colony_2p_effect_chunk_geometry_subprg_header);
}

void _epilog(void)
{
}

#include "assets/stg55D/miu_cg007_scene_props.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char lost_colony_2p_miu_cg007_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

char lost_colony_2p_miu_cg007_miu64_cg021_name[12] __attribute__((aligned(4))) = "miu64_cg021";

char lost_colony_2p_miu_cg007_miu64_ee001_name[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME lost_colony_2p_miu_cg007_scene_props_texture_names[3] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_texture_names.inc"
    { lost_colony_2p_miu_cg007_scene_props_texture_names_fields_0(lost_colony_2p_miu_cg007_miu128_cg007_name) },
    { lost_colony_2p_miu_cg007_scene_props_texture_names_fields_1(lost_colony_2p_miu_cg007_miu64_cg021_name) },
    { lost_colony_2p_miu_cg007_scene_props_texture_names_fields_2(lost_colony_2p_miu_cg007_miu64_ee001_name) },
};

NJS_TEXLIST lost_colony_2p_miu_cg007_scene_props_texture_list = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_texture_list.inc"
    lost_colony_2p_miu_cg007_scene_props_texture_list_fields_0(lost_colony_2p_miu_cg007_scene_props_texture_names)
};

NJS_POINT3 lost_colony_2p_miu_cg007_scene_props_points_01[26] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_points_01
};

Uint32 lost_colony_2p_miu_cg007_scene_props_unsigned_words_01[26] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_unsigned_words_01
};

NJS_TEX lost_colony_2p_miu_cg007_scene_props_texcoords_01[48] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_texcoords_01
};

GJS_ARRAY lost_colony_2p_miu_cg007_scene_props_01_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_01_vertex_arrays.inc"
    { lost_colony_2p_miu_cg007_scene_props_01_vertex_arrays_fields_0(lost_colony_2p_miu_cg007_scene_props_points_01) },
    { lost_colony_2p_miu_cg007_scene_props_01_vertex_arrays_fields_1(lost_colony_2p_miu_cg007_scene_props_unsigned_words_01) },
    { lost_colony_2p_miu_cg007_scene_props_01_vertex_arrays_fields_2(lost_colony_2p_miu_cg007_scene_props_texcoords_01) },
    { lost_colony_2p_miu_cg007_scene_props_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_miu_cg007_scene_props_ginja_materials_01[10] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_ginja_materials_01
};

GJS_MATERIAL lost_colony_2p_miu_cg007_scene_props_ginja_materials_02[1] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_ginja_materials_02
};

GJS_MATERIAL lost_colony_2p_miu_cg007_scene_props_ginja_materials_03[1] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_ginja_materials_03
};

Uint8 lost_colony_2p_miu_cg007_scene_props_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_scene_props_byte_stream_01
};

Uint8 lost_colony_2p_miu_cg007_scene_props_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_scene_props_byte_stream_02
};

Uint8 lost_colony_2p_miu_cg007_scene_props_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_scene_props_byte_stream_03
};

GJS_MESHSET lost_colony_2p_miu_cg007_scene_props_01_opaque_mesh_sets[3] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_01_opaque_mesh_sets.inc"
    { lost_colony_2p_miu_cg007_scene_props_01_opaque_mesh_sets_fields_0(lost_colony_2p_miu_cg007_scene_props_ginja_materials_01, lost_colony_2p_miu_cg007_scene_props_byte_stream_01) },
    { lost_colony_2p_miu_cg007_scene_props_01_opaque_mesh_sets_fields_1(lost_colony_2p_miu_cg007_scene_props_ginja_materials_02, lost_colony_2p_miu_cg007_scene_props_byte_stream_02) },
    { lost_colony_2p_miu_cg007_scene_props_01_opaque_mesh_sets_fields_2(lost_colony_2p_miu_cg007_scene_props_ginja_materials_03, lost_colony_2p_miu_cg007_scene_props_byte_stream_03) },
};

GJS_MODEL lost_colony_2p_miu_cg007_scene_props_01_model = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_01_model.inc"
    lost_colony_2p_miu_cg007_scene_props_01_model_fields_0(lost_colony_2p_miu_cg007_scene_props_01_vertex_arrays, NULL, lost_colony_2p_miu_cg007_scene_props_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_miu_cg007_scene_props_object_01 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_object_01.inc"
    lost_colony_2p_miu_cg007_scene_props_object_01_fields_0(&lost_colony_2p_miu_cg007_scene_props_01_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_miu_cg007_scene_props_points_02[26] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_points_02
};

Uint32 lost_colony_2p_miu_cg007_scene_props_unsigned_words_02[26] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_unsigned_words_02
};

NJS_TEX lost_colony_2p_miu_cg007_scene_props_texcoords_02[48] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_texcoords_02
};

GJS_ARRAY lost_colony_2p_miu_cg007_scene_props_02_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_02_vertex_arrays.inc"
    { lost_colony_2p_miu_cg007_scene_props_02_vertex_arrays_fields_0(lost_colony_2p_miu_cg007_scene_props_points_02) },
    { lost_colony_2p_miu_cg007_scene_props_02_vertex_arrays_fields_1(lost_colony_2p_miu_cg007_scene_props_unsigned_words_02) },
    { lost_colony_2p_miu_cg007_scene_props_02_vertex_arrays_fields_2(lost_colony_2p_miu_cg007_scene_props_texcoords_02) },
    { lost_colony_2p_miu_cg007_scene_props_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_miu_cg007_scene_props_ginja_materials_04[10] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_ginja_materials_04
};

GJS_MATERIAL lost_colony_2p_miu_cg007_scene_props_ginja_materials_05[1] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_ginja_materials_05
};

GJS_MATERIAL lost_colony_2p_miu_cg007_scene_props_ginja_materials_06[1] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_ginja_materials_06
};

Uint8 lost_colony_2p_miu_cg007_scene_props_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_scene_props_byte_stream_04
};

Uint8 lost_colony_2p_miu_cg007_scene_props_byte_stream_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_scene_props_byte_stream_05
};

Uint8 lost_colony_2p_miu_cg007_scene_props_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_scene_props_byte_stream_06
};

GJS_MESHSET lost_colony_2p_miu_cg007_scene_props_02_opaque_mesh_sets[3] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_02_opaque_mesh_sets.inc"
    { lost_colony_2p_miu_cg007_scene_props_02_opaque_mesh_sets_fields_0(lost_colony_2p_miu_cg007_scene_props_ginja_materials_04, lost_colony_2p_miu_cg007_scene_props_byte_stream_04) },
    { lost_colony_2p_miu_cg007_scene_props_02_opaque_mesh_sets_fields_1(lost_colony_2p_miu_cg007_scene_props_ginja_materials_05, lost_colony_2p_miu_cg007_scene_props_byte_stream_05) },
    { lost_colony_2p_miu_cg007_scene_props_02_opaque_mesh_sets_fields_2(lost_colony_2p_miu_cg007_scene_props_ginja_materials_06, lost_colony_2p_miu_cg007_scene_props_byte_stream_06) },
};

GJS_MODEL lost_colony_2p_miu_cg007_scene_props_02_model = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_02_model.inc"
    lost_colony_2p_miu_cg007_scene_props_02_model_fields_0(lost_colony_2p_miu_cg007_scene_props_02_vertex_arrays, NULL, lost_colony_2p_miu_cg007_scene_props_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_miu_cg007_scene_props_object_02 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_object_02.inc"
    lost_colony_2p_miu_cg007_scene_props_object_02_fields_0(&lost_colony_2p_miu_cg007_scene_props_02_model, NULL, &lost_colony_2p_miu_cg007_scene_props_object_01)
};

NJS_POINT3 lost_colony_2p_miu_cg007_scene_props_points_03[10] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_points_03
};

Uint32 lost_colony_2p_miu_cg007_scene_props_unsigned_words_03[10] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_unsigned_words_03
};

GJS_ARRAY lost_colony_2p_miu_cg007_scene_props_03_vertex_arrays[3] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_03_vertex_arrays.inc"
    { lost_colony_2p_miu_cg007_scene_props_03_vertex_arrays_fields_0(lost_colony_2p_miu_cg007_scene_props_points_03) },
    { lost_colony_2p_miu_cg007_scene_props_03_vertex_arrays_fields_1(lost_colony_2p_miu_cg007_scene_props_unsigned_words_03) },
    { lost_colony_2p_miu_cg007_scene_props_03_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL lost_colony_2p_miu_cg007_scene_props_ginja_materials_07[7] = {
ASSET_lost_colony_2p_miu_cg007_scene_props_ginja_materials_07
};

Uint8 lost_colony_2p_miu_cg007_scene_props_byte_stream_07[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_scene_props_byte_stream_07
};

GJS_MESHSET lost_colony_2p_miu_cg007_scene_props_03_transparent_mesh_sets[1] = {
#include "assets/stg55D/lost/colony_2p_miu_cg007_scene_props_03_transparent_mesh_sets.inc"
    { colony_2p_miu_cg007_scene_props_03_transparent_mesh_sets_fields_0(lost_colony_2p_miu_cg007_scene_props_ginja_materials_07, lost_colony_2p_miu_cg007_scene_props_byte_stream_07) },
};

GJS_MODEL lost_colony_2p_miu_cg007_scene_props_03_model = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_03_model.inc"
    lost_colony_2p_miu_cg007_scene_props_03_model_fields_0(lost_colony_2p_miu_cg007_scene_props_03_vertex_arrays, NULL, NULL, lost_colony_2p_miu_cg007_scene_props_03_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_miu_cg007_scene_props_object_03 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_object_03.inc"
    lost_colony_2p_miu_cg007_scene_props_object_03_fields_0(&lost_colony_2p_miu_cg007_scene_props_03_model, &lost_colony_2p_miu_cg007_scene_props_object_02, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *lost_colony_2p_miu_cg007_scene_props_texture_list_table[2] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_scene_props_texture_list_table.inc"
    lost_colony_2p_miu_cg007_scene_props_texture_list_table_fields_0(&lost_colony_2p_miu_cg007_scene_props_texture_list),
};

CCL_INFO lost_colony_2p_miu_cg007_scene_props_collision_shapes_01 = {
ASSET_lost_colony_2p_miu_cg007_scene_props_collision_shapes_01
};

CCL_INFO lost_colony_2p_miu_cg007_scene_props_collision_shapes_02 = {
ASSET_lost_colony_2p_miu_cg007_scene_props_collision_shapes_02
};
