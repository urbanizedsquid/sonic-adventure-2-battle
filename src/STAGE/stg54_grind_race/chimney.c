#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/game_state.h>
#include <stdlib.h>
#include <set.h>

extern CCL_INFO pyramid_cave_2p_chunk_scene_collision_shapes;
extern s32 chimney_burst_start_sound_volume;
extern s32 chimney_burst_active_sound_volume;
extern f32 pyramid_cave_2p_chunk_scene_float_value;
extern s32 chimney_burst_frame_resource_indices[];
extern NJS_TEXLIST *pyramid_cave_2p_chunk_scene_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_chunk_scene_texture_list_table_02[];
extern NJS_CNK_MODEL *pyramid_cave_2p_chunk_scene_model_table_01[];
extern NJS_CNK_MODEL *pyramid_cave_2p_chunk_scene_model_table_02[];

void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, f32 scale);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void SaveControl3D(void);
void LoadControl3D(void);
void OnControl3D(u32);
void gjSetChunkBlendFlags(u32);
#include <MAIN/particle_rectangle_api.h>
void ObjectChimneyDest(task *tp);
void ObjectChimneyExec(task *tp);
void ObjectChimneyDisp(task *tp);

void ObjectChimney(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectChimneyDisp;
        tp->exec = ObjectChimneyExec;
        tp->dest = ObjectChimneyDest;
        tp->work.l = 0;
        tp->twp->mode = 0;
        CCL_Init(tp, &pyramid_cave_2p_chunk_scene_collision_shapes, 1, 4);
        tp->twp->cwp->info->center.y *= 1.0f + tp->twp->scl.x;
        tp->twp->cwp->info->a *= 1.0f + tp->twp->scl.x;
        tp->twp->cwp->info->b *= 1.0f + tp->twp->scl.x;
    }
}



void ObjectChimneyDest(task *tp)
{
}


/** Plays brief chimney bursts at random intervals and adds sound when player one is nearby. */
void ObjectChimneyExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
        if (tp->twp->mode == 1 && !(sa2GameState.stageFrameCount & 1)) {
            if (++tp->work.l == 10) {
                tp->twp->mode = 0;
                tp->work.l = 0;
            }
        }
        if (tp->twp->mode == 1) {
            NJS_POINT3 position = work->pos;
            position.y += 120.0f;
            if (njDistanceP2P(&playertwp[0]->pos, &position) < pyramid_cave_2p_chunk_scene_float_value)
                SE_CallV2_Timer(13, tp, 1, (s16)chimney_burst_active_sound_volume, 15, &position);
        }
        if (tp->twp->mode == 0 && (1.0f / 32768.0f) * rand() < 1.0f / 300.0f) {
            NJS_POINT3 position = work->pos;
            position.y += 120.0f;
            tp->twp->mode = 1;
            tp->work.l = 0;
            if (njDistanceP2P(&playertwp[0]->pos, &position) < pyramid_cave_2p_chunk_scene_float_value)
                SE_CallAtPoint(12, NULL, 0, (s16)chimney_burst_start_sound_volume, &position);
        }
    }
}

void ObjectChimneyDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (tp->twp->mode == 1) {
        njSetTexture(pyramid_cave_2p_chunk_scene_texture_list_table_01[chimney_burst_frame_resource_indices[tp->work.l]]);
        DrawUniformScaledChunkModel(pyramid_cave_2p_chunk_scene_model_table_01[chimney_burst_frame_resource_indices[tp->work.l]], 1.0f + tp->twp->scl.x);
        njTranslate(NULL, 0.0f, 110.0f, 0.0f);
        njGetTranslation(NULL, &position);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&position);
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x900);
        njSetTexture(pyramid_cave_2p_chunk_scene_texture_list_table_02[tp->work.l]);
        DrawUniformScaledChunkModel(pyramid_cave_2p_chunk_scene_model_table_02[tp->work.l], 1.0f + tp->twp->scl.x);
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadControl3D();
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    } else {
        njSetTexture(pyramid_cave_2p_chunk_scene_texture_list_table_01[0]);
        DrawUniformScaledChunkModel(pyramid_cave_2p_chunk_scene_model_table_01[0], 1.0f + tp->twp->scl.x);
    }
    njPopMatrixEx();
}

extern char pyramid_cave_2p_chunk_chimneybgexec_name[];
void ChimneyBGExec(task *tp);

void CreateChimneyBackgroundTasks(NJS_CNK_OBJECT *root)
{
    CCL_INFO *info;
    NJS_CNK_OBJECT *node;
    float scale = 3.0f;

    for (node = root->child; node; node = node->sibling) {
        task *tp = CreateElementalTask(IM_TWK, LEV_2, ChimneyBGExec, pyramid_cave_2p_chunk_chimneybgexec_name);
        taskwk *work;

        if (!tp)
            break;
        work = tp->twp;
        tp->exec = ChimneyBGExec;
        work->pos.x = node->pos.x;
        work->pos.y = node->pos.y;
        work->pos.z = node->pos.z;
        work->ang.x = node->ang.x;
        work->ang.y = node->ang.y;
        work->ang.z = node->ang.z;
        work->scl.x = work->scl.y = work->scl.z = scale;
        CCL_Init(tp, &pyramid_cave_2p_chunk_scene_collision_shapes, 1, 4);
        info = work->cwp->info;
        info->center.y *= scale;
        work->cwp->info->a *= scale * 1.1f;
        work->cwp->info->b *= scale;
    }
}

void ChimneyBGExec(task *tp)
{
    CCL_Entry( tp );
}


void DrawChimneyBackgroundModels(NJS_CNK_OBJECT *root)
{
    int offset;
    NJS_CNK_OBJECT *node = root->child;

    for (offset = 0; node; node = node->sibling, offset += 11) {
        NJS_POINT3 position;

        njPushMatrixEx();
        njTranslate(NULL, node->pos.x, node->pos.y, node->pos.z);
        njRotateXYZ(NULL, node->ang.x, node->ang.y, node->ang.z);
        njGetTranslation(NULL, &position);
        if (position.z < 100.0f) {
            int frame = (sa2GameState.stageFrameCount + offset) % 300;
            if (frame < 10) {
                njSetTexture(pyramid_cave_2p_chunk_scene_texture_list_table_01[chimney_burst_frame_resource_indices[frame]]);
                DrawUniformScaledChunkModel(pyramid_cave_2p_chunk_scene_model_table_01[chimney_burst_frame_resource_indices[frame]], 3.0f);
            } else {
                njSetTexture(pyramid_cave_2p_chunk_scene_texture_list_table_01[0]);
                DrawUniformScaledChunkModel(pyramid_cave_2p_chunk_scene_model_table_01[0], 3.0f);
            }
        }
        njPopMatrixEx();
    }
}

void DrawChimneyBackgroundFlames(NJS_CNK_OBJECT *root)
{
    int offset;
    NJS_CNK_OBJECT *node = root->child;

    for (offset = 0; node; node = node->sibling, offset += 11) {
        NJS_POINT3 position;

        njPushMatrixEx();
        njTranslate(NULL, node->pos.x, node->pos.y, node->pos.z);
        njRotateXYZ(NULL, node->ang.x, node->ang.y, node->ang.z);
        njTranslate(NULL, 0.0f, 330.0f, 0.0f);
        njGetTranslation(NULL, &position);
        if (position.z < 100.0f) {
            int frame = (sa2GameState.stageFrameCount + offset) % 300;
            if (frame < 10) {
                NJS_POINT3 flamePosition;
                njGetTranslation(NULL, &flamePosition);
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&flamePosition);
                njDisableFog();
                gjSetFog();
                SaveControl3D();
                OnControl3D(0x8000);
                gjSetChunkBlendFlags(0x900);
                njSetTexture(pyramid_cave_2p_chunk_scene_texture_list_table_02[frame]);
                DrawUniformScaledChunkModel(pyramid_cave_2p_chunk_scene_model_table_02[frame], 3.0f);
                gjSetChunkBlendFlags(0x2500);
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 6);
                LoadControl3D();
                njEnableFog();
                gjSetFog();
                njPopMatrixEx();
            }
        }
        njPopMatrixEx();
    }
}
