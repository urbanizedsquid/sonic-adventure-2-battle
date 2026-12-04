/** Knuckles and Rouge duel setup and animated arena effects. */
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/trail_buffer_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/ninja/njmatrix.h>

typedef struct BackgroundTextureMotion {
    s32 type;
    NJS_CNK_OBJECT *object;
    ChunkMaterialAnimationGC *parameters;
    s32 u;
    s32 v;
} BackgroundTextureMotion;

size_assert(BackgroundTextureMotion, 0x14);
static_assert(offsetof(BackgroundTextureMotion, parameters) == 8);
extern OBJ_LANDTABLE knuckles_vs_rouge_model_land_table_01;
extern OBJ_LANDTABLE knuckles_vs_rouge_model_land_table_02;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern OBJ_ITEMTABLE knuckles_vs_rouge_ninja_vertex_placement_catalog;
extern LIGHT knuckles_vs_rouge_arena_chunk_models_lighting_values[2];
extern char knuckles_vs_rouge_arena_effect_models_set0033_s_bin_name[];
extern char knuckles_vs_rouge_arena_effect_models_set0033_u_bin_name[];
extern char BgExecTaskName[];
extern char knuckles_vs_rouge_arena_effect_models_stg33_fog_bin_name[];
extern char knuckles_vs_rouge_arena_effect_models_mh0033_name[];
extern char knuckles_vs_rouge_arena_effect_models_boss_03_adx_name[];
extern BackgroundTextureMotion knuckles_vs_rouge_arena_effect_models_chunk_uvmotion_values[2];
extern NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_05_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_03;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_02;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_01;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_04;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_05;
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_03;
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_02;
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_01;
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_04;
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_05;
extern u32 knuckles_vs_rouge_bg_exec_blend_start_color;
extern u32 knuckles_vs_rouge_bg_exec_blend_end_color;
extern s32 knucklesvsrouge_arena_chunk_models_word_values;
extern s32 knucklesvsrouge_arena_chunk_models_word_values_2;
extern s32 knucklesvsrouge_arena_chunk_models_word_values_3;
extern s32 knucklesvsrouge_arena_chunk_models_word_values_4;
extern s32 knucklesvsrouge_arena_chunk_models_word_values_5;
extern s32 knucklesvsrouge_arena_chunk_models_word_values_6;
extern s32 knucklesvsrouge_arena_chunk_models_word_values_7;
extern f32 knuckles_vs_rouge_arena_backdrop_horizontal_scale;
extern f32 knuckles_vs_rouge_arena_backdrop_height_offset;
extern f32 knuckles_vs_rouge_arena_fourth_backdrop_pivot_y_offset;
extern f32 knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale;
extern f32 knucklesvsrouge_arena_chunk_models_float_value;
extern s32 CurrentCameraNumber;

GC_FOG_DATA KnucklesVsRougeStageSetupGcFogData;
f32 KnucklesVsRougeStageSetupFloatValue;
s32 stage_setup_signed_word_state;
OBJ_EDITTABLE *stage_setup_word_state_01;

int GetStagePlayerCharacter(s32 player);
void knuckles_create(s32);
void rouge_create(s32);
void RestorePlayerCheckpoint(s32);
void DisablePlayerPadRead(s32);
void CreateControlRouge(void);
void FreeStageDialogBanks(void);
int LoadStageDialogBanks(const char *name);
void late_InitLandDraw(s32 capacity, OBJ_LANDTABLE *land);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void njDisableFog(void);
void gjSetFog(void);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
s32 SetChunkVertexColors(u32 *vertices, u32 color);
u32 InterpolatePackedColors(u32 from, u32 to, f32 amount);
void DrawChunkLandTable(OBJ_LANDTABLE *table);
void BgExec(task *tp);
void BgExec_Destroy(task *tp);
void BgExec_Display(task *tp);

/** Creates the opposing hunter in the second player slot and hands it to the arena AI. */
void InitHunterRivalStage(void)
{
    task *background;
    if (GetStagePlayerCharacter(0) == 5)
        knuckles_create(1);
    else if (GetStagePlayerCharacter(0) == 4)
        rouge_create(1);
    if (playertp[1]) {
        RestorePlayerCheckpoint(1);
        playertwp[1]->id = 3;
        DisablePlayerPadRead(1);
        CreateControlRouge();
    }
    late_InitLandDraw(0x80, &knuckles_vs_rouge_model_land_table_01);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    stage_setup_word_state_01 = set_read(knuckles_vs_rouge_arena_effect_models_set0033_s_bin_name, knuckles_vs_rouge_arena_effect_models_set0033_u_bin_name, 0x200);
    set_start(&knuckles_vs_rouge_ninja_vertex_placement_catalog, stage_setup_word_state_01);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &knuckles_vs_rouge_arena_chunk_models_lighting_values[0]);
    SetLightRecord(1, &knuckles_vs_rouge_arena_chunk_models_lighting_values[1]);
    SetLightRecord(2, &knuckles_vs_rouge_arena_chunk_models_lighting_values[0]);
    SetLightRecord(3, &knuckles_vs_rouge_arena_chunk_models_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (background) {
        background->disp = BgExec_Display;
        background->dest = BgExec_Destroy;
    }
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.flash_with_count)
        stagePlayerEffectCallbacks.flash_with_count = FlashTaskCreateWithCount;
    CreateFogManager(knuckles_vs_rouge_arena_effect_models_stg33_fog_bin_name, &KnucklesVsRougeStageSetupGcFogData);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(knuckles_vs_rouge_arena_effect_models_mh0033_name);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;
    BGM_SetVolume(0);
    StgPlayMusic(knuckles_vs_rouge_arena_effect_models_boss_03_adx_name);
}

void CloseHunterBattleEnvironment(void)
{
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount)
        stagePlayerEffectCallbacks.flash_with_count = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (stage_setup_word_state_01) {
        FreeResourceBuffer(stage_setup_word_state_01);
        stage_setup_word_state_01 = NULL;
    }
    DestroyLandManagerTask();
}


void StageMainUpdate(task *tp) { }

/** Updates the arena material animation and cycles the textures of the updraft effect. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    s32 phase = (sa2GameState.stageFrameCount * knucklesvsrouge_arena_chunk_models_word_values_2) & 0xFFFF;
    BackgroundTextureMotion *motion = knuckles_vs_rouge_arena_effect_models_chunk_uvmotion_values;
    u32 i;
    u32 color = InterpolatePackedColors(knuckles_vs_rouge_bg_exec_blend_start_color, knuckles_vs_rouge_bg_exec_blend_end_color,
                                0.5f + 0.5f * njSin(sa2GameState.stageFrameCount * knucklesvsrouge_arena_chunk_models_word_values));

    for (i = 0; i < 2; i++, motion++) {
        if (motion->type == 0) {
            OffsetChunkUVKeys(motion->object->model, motion->parameters,
                        (motion->v * phase) & 511, (motion->u * phase) & 511);
        } else {
            SetChunkVertexColors((u32 *)motion->object->model->vlist, color);
        }
    }
    work->wtimer++;
    if (work->wtimer >= 13)
        work->wtimer = 0;
    {
        s16 *texture = &knuckles_vs_rouge_arena_chunk_models_05_model.plist[5];
        *texture = (*texture & 0xC000) | work->wtimer;
    }
}



void BgExec_Destroy(task *tp)
{
}


void BgExec_Display(task *tp)
{
    NJS_CNK_OBJECT *object;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, knuckles_vs_rouge_arena_backdrop_height_offset, 0.0f);
    njSetTexture(&knuckles_vs_rouge_arena_chunk_models_texture_list_03);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, KnucklesVsRougeStageSetupFloatValue, 0.0f);
    njScale(NULL, knuckles_vs_rouge_arena_backdrop_horizontal_scale, 1.0f, knuckles_vs_rouge_arena_backdrop_horizontal_scale);
    njCnkDrawDirectObject(&knuckles_vs_rouge_arena_chunk_models_object_03);
    njPopMatrixEx();

    njPushMatrixEx();
    object = &knuckles_vs_rouge_arena_chunk_models_object_02;
    njSetTexture(&knuckles_vs_rouge_arena_chunk_models_texture_list_02);
    njTranslateEx(&object->pos);
    njTranslate(NULL, object->model->center.x, object->model->center.y, object->model->center.z);
    njRotateX(NULL, knucklesvsrouge_arena_chunk_models_word_values_3 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, knucklesvsrouge_arena_chunk_models_word_values_4 * sa2GameState.stageFrameCount);
    njScale(NULL, knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale, knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale, knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale);
    njTranslate(NULL, -object->model->center.x, -object->model->center.y, -object->model->center.z);
    njCnkDrawDirectModel(object->model);
    njPopMatrixEx();

    njPushMatrixEx();
    object = &knuckles_vs_rouge_arena_chunk_models_object_01;
    njSetTexture(&knuckles_vs_rouge_arena_chunk_models_texture_list_01);
    njTranslateEx(&object->pos);
    njTranslate(NULL, object->model->center.x, object->model->center.y, object->model->center.z);
    njRotateX(NULL, knucklesvsrouge_arena_chunk_models_word_values_5 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, knucklesvsrouge_arena_chunk_models_word_values_6 * sa2GameState.stageFrameCount);
    njScale(NULL, knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale, knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale, knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale);
    njTranslate(NULL, -object->model->center.x, -object->model->center.y, -object->model->center.z);
    njCnkDrawDirectModel(object->model);
    njPopMatrixEx();

    njPushMatrixEx();
    object = &knuckles_vs_rouge_arena_chunk_models_object_04;
    njSetTexture(&knuckles_vs_rouge_arena_chunk_models_texture_list_04);
    njTranslateEx(&object->pos);
    njTranslate(NULL, object->model->center.x, object->model->center.y + knuckles_vs_rouge_arena_fourth_backdrop_pivot_y_offset, object->model->center.z);
    njRotateX(NULL, stage_setup_signed_word_state * sa2GameState.stageFrameCount);
    njRotateY(NULL, knucklesvsrouge_arena_chunk_models_word_values_7 * sa2GameState.stageFrameCount);
    njScale(NULL, knucklesvsrouge_arena_chunk_models_float_value, knucklesvsrouge_arena_chunk_models_float_value, knucklesvsrouge_arena_chunk_models_float_value);
    njTranslate(NULL, -object->model->center.x, -object->model->center.y, -object->model->center.z);
    njCnkDrawDirectModel(object->model);
    njPopMatrixEx();

    njPushMatrixEx();
    njPopMatrix(2);
    DrawChunkLandTable(&knuckles_vs_rouge_model_land_table_02);
    njSetTexture(&knuckles_vs_rouge_arena_chunk_models_texture_list_05);
    njCnkDrawDirectObject(&knuckles_vs_rouge_arena_chunk_models_object_05);
}
