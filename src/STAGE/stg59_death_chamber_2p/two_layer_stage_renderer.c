/* stg25D compiles this file with -O0. */

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <stdlib.h>

typedef struct StageLayerWork {
    s16 stateA;
    s16 timerA;
    s16 frameA;
    s16 stateB;
    s16 timerB;
    s16 frameB;
} StageLayerWork;
size_assert(StageLayerWork, 0xC);

#define LAYER_WORK(tp) ((StageLayerWork *)(tp)->awp)

extern s32 death_chamber_two_layer_stage_renderer_signed_words_1;
extern s32 death_chamber_two_layer_stage_renderer_signed_words_2;
extern s32 death_chamber_two_layer_stage_renderer_signed_words_3;
extern s32 death_chamber_two_layer_stage_renderer_signed_words_4;
extern CCL_INFO death_chamber_2p_positive_x_surface_model_collision_shapes;
extern GJS_MODEL *death_chamber_2p_positive_x_surface_model_model_table_01[3];
extern GJS_MODEL *death_chamber_2p_positive_x_surface_model_model_table_02[3];
extern NJS_TEXLIST *death_chamber_2p_positive_x_surface_model_texture_list_table[7];
extern NJS_TEXLIST Stg25MapTextures;
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_05;
extern NJS_TEXLIST death_chamber_2p_positive_x_surface_model_texture_list;
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_04;
extern NJS_CNK_MODEL death_chamber_2p_negative_x_surface_model_model;
extern NJS_CNK_MODEL death_chamber_2p_positive_x_surface_model_model;
extern NJS_CNK_MODEL death_chamber_2p_map_surface_models_model_07;
extern ChunkMaterialAnimationGC
    death_chamber_2p_map_surface_models_chunk_material_animation,
    death_chamber_2p_negative_x_surface_model_chunk_material_animation;
f32 fabsf(f32);
s32 CheckRangeOut(task *);
void gjSetFog(void);
void njEnableFog(void);
void njDisableFog(void);
void DrawBlendedChunkModelTint(NJS_CNK_MODEL *, u32);
void ObjectMap(task *);
void MapDestroy(task *);
void MapExecute(task *);
void ObjectMapDisplay(task *);

void ObjectMap(task *tp)
{
    taskwk *twp = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectMapDisplay;
    tp->exec = MapExecute;
    tp->dest = MapDestroy;
    LAYER_WORK(tp)->stateA = 0;
    LAYER_WORK(tp)->timerA = (f32)death_chamber_two_layer_stage_renderer_signed_words_2 +
                             (f32)death_chamber_two_layer_stage_renderer_signed_words_1 *
                                 (0.000030517578125f * (f32)rand());
    LAYER_WORK(tp)->stateB = 0;
    LAYER_WORK(tp)->timerB = (f32)death_chamber_two_layer_stage_renderer_signed_words_2 +
                             (f32)death_chamber_two_layer_stage_renderer_signed_words_1 *
                                 (0.000030517578125f * (f32)rand());
    CCL_Init(tp, &death_chamber_2p_positive_x_surface_model_collision_shapes, 1, 4);
}



void ObjectMapDest(task *tp)
{
}


void MapExecute(task *tp)
{
    taskwk *twp = tp->twp;

    if (CheckRangeOut(tp))
        return;

    CCL_Entry(tp);
    if (LAYER_WORK(tp)->stateA == 0) {
        LAYER_WORK(tp)->frameA += 2;
        LAYER_WORK(tp)->frameA %= (s16)256;
    }
    if (LAYER_WORK(tp)->stateB == 0) {
        LAYER_WORK(tp)->frameB += 2;
        LAYER_WORK(tp)->frameB %= (s16)256;
    }
    LAYER_WORK(tp)->timerA--;
    LAYER_WORK(tp)->timerB--;
}

void ObjectMapDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    s32 phase = (u32)sa2GameState.stageFrameCount % 60U;
    u32 color;

    if (phase < 5)
        color = (u32)(s32)(255.0f * (0.2f + 0.8f * ((f32)phase / 4.0f)));
    else
        color = (u32)(s32)(255.0f * (0.2f + 0.8f * ((f32)(59 - phase) / 54.0f)));
    color |= (color << 8) | ((color << 24) | (color << 16));

    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    OnControl3D(0x2400);
    njSetTexture(death_chamber_2p_positive_x_surface_model_texture_list_table[(s32)fabsf(tp->twp->scl.z) % 3]);
    gjDrawModel(death_chamber_2p_positive_x_surface_model_model_table_01[(s32)fabsf(tp->twp->scl.z) % 3]);
    njSetTexture(&Stg25MapTextures);
    gjDrawModel(death_chamber_2p_positive_x_surface_model_model_table_02[(s32)fabsf(tp->twp->scl.z) % 3]);
    OffControl3D(0x2400);

    njSetTexture(&death_chamber_2p_map_surface_models_texture_list_05);
    if (LAYER_WORK(tp)->stateA == 0) {
        OffsetChunkUVKeys(
            &death_chamber_2p_negative_x_surface_model_model,
            &death_chamber_2p_map_surface_models_chunk_material_animation, 0,
            LAYER_WORK(tp)->frameA);
        if (LAYER_WORK(tp)->timerA <= 0) {
            LAYER_WORK(tp)->stateA = 1;
            LAYER_WORK(tp)->timerA = (f32)death_chamber_two_layer_stage_renderer_signed_words_4 +
                                     (f32)death_chamber_two_layer_stage_renderer_signed_words_3 *
                                         (0.000030517578125f * (f32)rand());
        }
    } else if (LAYER_WORK(tp)->timerA <= 0) {
        LAYER_WORK(tp)->stateA = 0;
        LAYER_WORK(tp)->timerA = (f32)death_chamber_two_layer_stage_renderer_signed_words_2 +
                                 (f32)death_chamber_two_layer_stage_renderer_signed_words_1 *
                                     (0.000030517578125f * (f32)rand());
    }
    DrawBlendedChunkModelTint(&death_chamber_2p_negative_x_surface_model_model, 0xFFFFFFFFU);

    njSetTexture(&death_chamber_2p_positive_x_surface_model_texture_list);
    if (LAYER_WORK(tp)->stateB == 0) {
        OffsetChunkUVKeys(
            &death_chamber_2p_positive_x_surface_model_model,
            &death_chamber_2p_negative_x_surface_model_chunk_material_animation, 0,
            LAYER_WORK(tp)->frameB);
        if (LAYER_WORK(tp)->timerB <= 0) {
            LAYER_WORK(tp)->stateB = 1;
            LAYER_WORK(tp)->timerB = (f32)death_chamber_two_layer_stage_renderer_signed_words_4 +
                                     (f32)death_chamber_two_layer_stage_renderer_signed_words_3 *
                                         (0.000030517578125f * (f32)rand());
        }
    } else if (LAYER_WORK(tp)->timerB <= 0) {
        LAYER_WORK(tp)->stateB = 0;
        LAYER_WORK(tp)->timerB = (f32)death_chamber_two_layer_stage_renderer_signed_words_2 +
                                 (f32)death_chamber_two_layer_stage_renderer_signed_words_1 *
                                     (0.000030517578125f * (f32)rand());
    }
    DrawBlendedChunkModelTint(&death_chamber_2p_positive_x_surface_model_model, 0xFFFFFFFFU);

    njDisableFog();
    gjSetFog();
    njTranslate(NULL, tp->twp->scl.x, tp->twp->scl.y, 4.1f);
    njSetTexture(&death_chamber_2p_map_surface_models_texture_list_04);
    njScale(NULL, 7.0f, 7.0f, 1.0f);
    DrawBlendedChunkModelTint(&death_chamber_2p_map_surface_models_model_07, color);
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

#include "src/STAGE/stg59_death_chamber_2p/assets/map_surface_models.inc"
