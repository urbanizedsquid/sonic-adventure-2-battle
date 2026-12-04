/** First Sonic and Shadow arena startup, camera targeting, and jungle scenery callbacks. */
#include "assets/stg19D/stage_lifecycle.inc"

#include <include/STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>

// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void SonicVsShadowInit(void)
{
    if (GetStagePlayerCharacter(0) == 0)
        CreateShadowPlayer(1);
    else if (GetStagePlayerCharacter(0) == 1)
        CreateSonicPlayer(1);
    if (playertp[1]) {
        RestorePlayerCheckpoint(1);
        playertwp[1]->id = 3;
        DisablePlayerPadRead(1);
        CreateRivalArenaTask();
    }
    late_InitLandDraw(0x80, &sonic_shadow_stage_land_table);
    LoadTextureResourceGroups(sonic_shadow_stage_texture_and_set_catalog_texture_archive_table,
                              sonic_shadow_stage_texture_and_set_catalog_texture_lists_2);
    LoadNamedTextureList(sonic_shadow_bgtex03_texture_name,
                         &sonic_shadow_jungle_model_geometry_texture_list);
    sonic_shadow_stage_fog_state_word_state = set_read_stage(0, 0x800);
    set_start(&sonic_shadow_stage_texture_and_set_catalog_set_object_table,
              sonic_shadow_stage_fog_state_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    {
        task *tp = CreateElementalTask(2, 1, BgExec, (const char *)sonic_shadow_bg_exec_text);
        if (tp)
            tp->disp = BgExec_Display;
    }
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.20000000298023224f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, sonic_shadow_jungle_model_geometry_lights);
    SetLightRecord(1, sonic_shadow_jungle_model_geometry_lights + 1);
    SetLightRecord(2, sonic_shadow_jungle_model_geometry_lights);
    SetLightRecord(3, sonic_shadow_jungle_model_geometry_lights);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    CreateFogManager(sonic_shadow_stg19_fog_bin_filename, &sonic_shadow_stage_fog_state_fog_data);
    njEnableFog();
    gjSetFog();
    CreatePlayerFallDeathTask(sonic_shadow_jungle_model_geometry_kill_collision_regions);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback24)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    BGM_SetVolume(0);
    StgPlayMusic(sonic_shadow_boss_04_adx_filename);
    LoadStageDialogBanks(sonic_shadow_mh0019_label);
    SoundLoadMenuBank(sonic_shadow_se_ac_gf_mlt_text, sonic_shadow_stage_props_sound_entry);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void SonicVsShadowExit(void)
{
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = 0;
    BigSplashReleaseTextures();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    DeleteParticleCoreTask();
    njReleaseTextureList(&sonic_shadow_jungle_model_geometry_texture_list);
    ReleaseTextureResourceGroups(sonic_shadow_stage_texture_and_set_catalog_texture_archive_table,
                                 sonic_shadow_stage_texture_and_set_catalog_texture_lists_2);
    set_end();
    if (sonic_shadow_stage_fog_state_word_state) {
        FreeResourceBuffer(sonic_shadow_stage_fog_state_word_state);
        sonic_shadow_stage_fog_state_word_state = 0;
    }
    DestroyLandManagerTask();
}

/** Starts a camera follow and keeps its focus just above the rival. */
void UpdateRivalCameraTarget(task *tp)
{
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 0: {
        CameraFollowRequest camera;
        camera.target = &work->pos;
        camera.distance = 50.0f;
        camera.height = 50.0f;
        camera.blend = 0.5f;
        camera.adjust = 10;
        camera.flags.bytes.collision = 1;
        camera.flags.bytes.timer = 0;
        camera.offset = 20.0f;
        camera.mode = 0;
        StartCameraFollow(0, &camera);
        work->mode = 1;
    }
    case 1:
        if (playertwp[1]) {
            work->pos = playertwp[1]->pos;
            work->pos.y += 10.0f;
        }
        break;
    }
}

void BgExec(task *tp)
{
    Sint16 *flags;
    taskwk *work = tp->twp;
    ++work->wtimer;
    if (work->wtimer >= 14)
        work->wtimer = 0;
    flags = sonic_shadow_jungle_model_geometry_chunk_model_2.plist + 5;
    *flags = (*flags & 0xC000) | work->wtimer;
}

void BgExec_Display(task *tp)
{
    u8 stackPadding[8]; // stack padding
    const NJS_POINT3 *view;
    NJS_POINT3 offset;
    njEnableFog();
    gjSetFog();
    njSetTexture(&sonic_shadow_jungle_model_geometry_texture_list);
    njPushMatrixEx();
    view = &pCameraLocations[CurrentCameraNumber]->pos;
    offset.x = view->x;
    offset.y = 920.0f;
    offset.z = view->z;
    njTranslateEx(&offset);
    njCnkCacheDrawModel(&sonic_shadow_jungle_model_geometry_chunk_model_1);
    njSetTexture(&sonic_shadow_jungle_texture_and_model_records_texture_list_2);
    njCnkCacheDrawModel(&sonic_shadow_jungle_model_geometry_chunk_model_2);
    njPopMatrixEx();
}

void ObjectToboku(task *task)
{
     taskwk  *work =  task -> twp ;

    if (!CheckRangeOut( task )) {
        work-> smode  = 0;
        TobokuInit( task );
    }
}


void ObjectTobokuFar(task *tp)
{
    if (!CheckRangeOutWithR(tp, sonic_shadow_log_long_range_cull_limit)) {
        tp->twp->smode = 1;
        TobokuInit(tp);
    }
}

void TobokuInit(task *tp)
{
    taskwk *tw = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    tp->disp = TobokuDisp;
    tp->dest = TobokuDestructor;
    tp->exec = TobokuExec;
    object = LandAllocMobileObject();
    tp->mwp = (motionwk *)object;
    *object = *sonic_shadow_jungle_surface_models_objects;
    object->evalflags &= ~3;
    object->ang.y = tw->ang.y;
    object->ang.z = tw->ang.z;
    object->ang.x = tw->ang.x;
    object->pos.x = tw->pos.x;
    object->pos.y = tw->pos.y;
    object->pos.z = tw->pos.z;
    flags = 1;
    radius = object->model->r;
    if (!(radius > sonic_vs_shadow_1_stage_lifecycle_radius_threshold)) {
        if (radius > sonicvsshadow_lifecycle_float_value)
            flags |= 0x20000000;
        else if (radius > sonic_shadow_toboku_init_float_three)
            flags |= 0x40000000;
        else
            flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, object);
}

void TobokuDestructor(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->mwp);
        LandFreeMobileObject((NJS_OBJECT *)tp->mwp);
    }
    tp->mwp = 0;
}

void TobokuExec(task *tp)
{
    taskwk *tw = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 center;
    s32 range;
    if (tw->smode)
        range = CheckRangeOutWithR(tp, sonic_shadow_log_long_range_cull_limit);
    else
        range = CheckRangeOut(tp);
    if (!range) {
        object = (NJS_OBJECT *)tp->mwp;
        njPushMatrix(0);
        njUnitMatrix(0);
        njTranslateV(0, &tw->pos);
        njRotateZ(0, tw->ang.z);
        njRotateY(0, tw->ang.y);
        njRotateX(0, tw->ang.x);
        njCalcPoint(0, &object->model->center, &center);
        njPopMatrix(1);
        if (EitherPlayerWithinSphere(&center,
                                     sonicvsshadow_lifecycle_float_value + object->model->r))
            tw->flag |= 0x100;
        else
            tw->flag &= ~0x100;
    }
}

void TobokuDisp(task *task)
{
    taskwk *work = task->twp;
    OnControl3D(0x2400);
    njSetTexture(&sonic_shadow_jungle_surface_models_texture_lists);
    njPushMatrix(0);
    njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    late_DrawModel(sonic_shadow_jungle_surface_models_ginja_model_table);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

const f32 sonic_shadow_log_long_range_cull_limit =
    ASSET_lbl_19_rodata_80;
const f32 sonic_vs_shadow_1_stage_lifecycle_radius_threshold = ASSET_lbl_19_rodata_84;
const f32 sonicvsshadow_lifecycle_float_value = ASSET_lbl_19_rodata_88;
const f32 sonic_shadow_toboku_init_float_three = ASSET_sonic_shadow_toboku_init_float_three;

#include "assets/stg19D/stage_lifecycle_materials.inc"

/* The stage archive and texture resource tables. */

#include "OBJECT/chunk_geometry.h"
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
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/file_ctl.h"

extern char TextureNameJungle12811[13];
extern char sonic_shadow_jungle128_13_label_1[13];
extern char sonic_shadow_jungle128_5_label_1[12];
extern char TextureNameJungle2562[12];
extern char sonic_shadow_jungle256_6_label_1[12];
extern char TextureNameJungle2569[12];
extern char TextureNameJungle643[11];
extern NJS_TEXNAME sonic_shadow_jungle_resource_bank_texture_list_names[7];
extern NJS_TEXLIST sonic_shadow_jungle_resource_bank_texture_list;
extern NJS_MATERIAL sonic_shadow_jungle_resource_bank_materials_1[1];
extern Sint16 sonic_shadow_jungle_resource_bank_object_model_meshes_1_indices[36];
extern NJS_MESHSET_GC24 sonic_shadow_jungle_resource_bank_object_model_meshes[1];
extern NJS_POINT3 sonic_shadow_jungle_resource_bank_points[32];
extern NJS_MODEL sonic_shadow_jungle_resource_bank_object_model;
extern NJS_OBJECT sonic_shadow_jungle_resource_bank_object;
extern NJS_MATERIAL sonic_shadow_jungle_resource_bank_materials_2[1];

char TextureNameJungle12811[13] __attribute__((aligned(32))) = "jungle128_11";

char sonic_shadow_jungle128_13_label_1[13] __attribute__((aligned(4))) = "jungle128_13";

char sonic_shadow_jungle128_5_label_1[12] __attribute__((aligned(4))) = "jungle128_5";

char TextureNameJungle2562[12] __attribute__((aligned(4))) = "jungle256_2";

char sonic_shadow_jungle256_6_label_1[12] __attribute__((aligned(4))) = "jungle256_6";

char TextureNameJungle2569[12] __attribute__((aligned(4))) = "jungle256_9";

char TextureNameJungle643[11] __attribute__((aligned(4))) = "jungle64_3";

NJS_TEXNAME sonic_shadow_jungle_resource_bank_texture_list_names[7] = {
    {TextureNameJungle12811, 0, 0},
    {sonic_shadow_jungle128_13_label_1, 0, 0},
    {sonic_shadow_jungle128_5_label_1, 0, 0},
    {TextureNameJungle2562, 0, 0},
    {sonic_shadow_jungle256_6_label_1, 0, 0},
    {TextureNameJungle2569, 0, 0},
    {TextureNameJungle643, 0, 0},
};

NJS_TEXLIST sonic_shadow_jungle_resource_bank_texture_list = {
    sonic_shadow_jungle_resource_bank_texture_list_names, 7};

NJS_MATERIAL sonic_shadow_jungle_resource_bank_materials_1[1] = {
    ASSET_sonic_shadow_jungle_resource_bank_materials_1};

Sint16 sonic_shadow_jungle_resource_bank_object_model_meshes_1_indices[36] = {
    -32734, 1,  3,  2,  5,  4,  7,  6,  12, 13, 10, 11, 9,  8,  17, 16, 30, 31,
    28,     29, 27, 26, 24, 25, 22, 23, 20, 21, 19, 18, 14, 15, 0,  1,  3,  0};

NJS_MESHSET_GC24 sonic_shadow_jungle_resource_bank_object_model_meshes[1] = {
#include "assets/stg19D/jungle_resource_bank_object_model_meshes.inc"
    {jungle_resource_bank_object_model_meshes_fields_0(
        sonic_shadow_jungle_resource_bank_object_model_meshes_1_indices, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 sonic_shadow_jungle_resource_bank_points[32] = {
    ASSET_sonic_shadow_jungle_resource_bank_points};

NJS_MODEL sonic_shadow_jungle_resource_bank_object_model = {
#include "assets/stg19D/shadow_jungle_resource_bank_object_model.inc"
    shadow_jungle_resource_bank_object_model_fields_0(
        sonic_shadow_jungle_resource_bank_points, NULL,
        (NJS_MESHSET *)&sonic_shadow_jungle_resource_bank_object_model_meshes,
        sonic_shadow_jungle_resource_bank_materials_1)};

NJS_OBJECT sonic_shadow_jungle_resource_bank_object = {
#include "assets/stg19D/sonic_shadow_jungle_resource_bank_object.inc"
    sonic_shadow_jungle_resource_bank_object_fields_0(
        &sonic_shadow_jungle_resource_bank_object_model, NULL, NULL)};

NJS_MATERIAL sonic_shadow_jungle_resource_bank_materials_2[1] = {
    ASSET_sonic_shadow_jungle_resource_bank_materials_2};
#include "assets/stg19D/gpu_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern Sint16 sonic_shadow_gpu_geometry_object_model_meshes_1_indices[36];
extern NJS_MESHSET_GC24 sonic_shadow_gpu_geometry_object_model_meshes[1];
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_1[17];
extern NJS_MODEL sonic_shadow_gpu_geometry_object_model;
extern NJS_OBJECT sonic_shadow_gpu_geometry_object;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_2[45];
extern Uint32 sonic_shadow_gpu_geometry_object_1_model_vertex_arrays_2_components[45];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_1[78];
extern GJS_ARRAY sonic_shadow_gpu_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_1[10];
extern Uint8 sonic_shadow_gpu_geometry_meshes_1_1_display_list[352];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_1[1];
extern GJS_MODEL sonic_shadow_gpu_geometry_object_1_model;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_1;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_3[15];
extern Uint32 sonic_shadow_gpu_geometry_object_2_model_vertex_arrays_2_components[15];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_2[24];
extern GJS_ARRAY sonic_shadow_gpu_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_2[10];
extern Uint8 sonic_shadow_gpu_geometry_meshes_2_1_display_list[128];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_2[1];
extern GJS_MODEL sonic_shadow_gpu_geometry_object_2_model;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_2;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_4[26];
extern Uint32 sonic_shadow_gpu_geometry_object_3_model_vertex_arrays_2_components[26];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_3[32];
extern GJS_ARRAY sonic_shadow_gpu_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_3[10];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_4[2];
extern Uint8 sonic_shadow_gpu_geometry_meshes_3_1_display_list[96];
extern Uint8 sonic_shadow_gpu_geometry_meshes_3_2_display_list[96];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_3[2];
extern GJS_MODEL sonic_shadow_gpu_geometry_object_3_model;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_3;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_5[22];
extern Uint32 sonic_shadow_gpu_geometry_object_4_model_vertex_arrays_2_components[22];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_4[32];
extern GJS_ARRAY sonic_shadow_gpu_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_5[10];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_6[1];
extern Uint8 sonic_shadow_gpu_geometry_meshes_4_1_display_list[96];
extern Uint8 sonic_shadow_gpu_geometry_meshes_4_2_display_list[64];
extern Uint8 sonic_shadow_gpu_geometry_meshes_4_3_display_list[64];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_4[3];
extern GJS_MODEL sonic_shadow_gpu_geometry_object_4_model;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_4;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_6[45];
extern Uint32 sonic_shadow_gpu_geometry_object_5_model_vertex_arrays_2_components[45];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_5[78];
extern GJS_ARRAY sonic_shadow_gpu_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_7[10];
extern Uint8 sonic_shadow_gpu_geometry_meshes_5_1_display_list[352];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_5[1];
extern GJS_MODEL sonic_shadow_gpu_geometry_object_5_model;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_5;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_7[52];
extern Uint32 sonic_shadow_gpu_geometry_model_6_vertex_arrays_2_components[52];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_6[82];
extern GJS_ARRAY sonic_shadow_gpu_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_8[10];
extern Uint8 sonic_shadow_gpu_geometry_meshes_6_1_display_list[384];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_6[1];
extern GJS_MODEL sonic_shadow_gpu_geometry_model_6;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_6;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_8[42];
extern Uint32 sonic_shadow_gpu_geometry_model_7_vertex_arrays_2_components[42];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_7[56];
extern GJS_ARRAY sonic_shadow_gpu_geometry_model_7_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_9[10];
extern Uint8 sonic_shadow_gpu_geometry_meshes_7_1_display_list[256];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_7[1];
extern GJS_MODEL sonic_shadow_gpu_geometry_model_7;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_7;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_9[43];
extern Uint32 sonic_shadow_gpu_geometry_model_8_vertex_arrays_2_components[43];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_8[60];
extern GJS_ARRAY sonic_shadow_gpu_geometry_model_8_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_10[10];
extern Uint8 sonic_shadow_gpu_geometry_meshes_8_1_display_list[256];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_8[1];
extern GJS_MODEL sonic_shadow_gpu_geometry_model_8;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_8;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_10[50];
extern Uint32 sonic_shadow_gpu_geometry_object_9_model_vertex_arrays_2_components[50];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_9[74];
extern GJS_ARRAY sonic_shadow_gpu_geometry_object_9_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_11[10];
extern Uint8 sonic_shadow_gpu_geometry_meshes_9_1_display_list[288];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_9[1];
extern GJS_MODEL sonic_shadow_gpu_geometry_object_9_model;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_9;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_11[28];
extern Uint32 sonic_shadow_gpu_geometry_model_10_vertex_arrays_2_components[28];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_10[42];
extern GJS_ARRAY sonic_shadow_gpu_geometry_model_10_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_12[10];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_13[2];
extern Uint8 sonic_shadow_gpu_geometry_meshes_10_1_display_list[128];
extern Uint8 sonic_shadow_gpu_geometry_meshes_10_2_display_list[96];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_10[2];
extern GJS_MODEL sonic_shadow_gpu_geometry_model_10;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_10;
extern NJS_POINT3 sonic_shadow_gpu_geometry_points_12[23];
extern Uint32 sonic_shadow_gpu_geometry_model_11_vertex_arrays_2_components[23];
extern NJS_TEX sonic_shadow_gpu_geometry_textures_11[38];
extern GJS_ARRAY sonic_shadow_gpu_geometry_model_11_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_14[10];
extern GJS_MATERIAL sonic_shadow_gpu_geometry_materials_15[2];
extern Uint8 sonic_shadow_gpu_geometry_meshes_11_1_display_list[96];
extern Uint8 sonic_shadow_gpu_geometry_meshes_11_2_display_list[96];
extern GJS_MESHSET sonic_shadow_gpu_geometry_meshes_11[2];
extern GJS_MODEL sonic_shadow_gpu_geometry_model_11;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_11;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_12;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_13;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_14;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_15;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_16;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_17;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_18;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_19;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_20;
extern GJS_OBJECT sonic_shadow_gpu_geometry_object_21;
extern OBJ_LANDENTRY sonic_shadow_gpu_geometry_land_entries[23];
extern char sonic_shadow_landtx19_label[9];
extern NJS_OBJECT sonic_shadow_jungle_resource_bank_object;
extern NJS_MATERIAL sonic_shadow_jungle_resource_bank_materials_2[1];

Sint16 sonic_shadow_gpu_geometry_object_model_meshes_1_indices[36] = {
    ASSET_sonic_shadow_gpu_geometry_object_model_meshes_1_indices};

NJS_MESHSET_GC24 sonic_shadow_gpu_geometry_object_model_meshes[1] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_model_meshes.inc"
    {sonic_shadow_gpu_geometry_object_model_meshes_fields_0(
        sonic_shadow_gpu_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 sonic_shadow_gpu_geometry_points_1[17] = {ASSET_sonic_shadow_gpu_geometry_points_1};

NJS_MODEL sonic_shadow_gpu_geometry_object_model = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_model.inc"
    sonic_shadow_gpu_geometry_object_model_fields_0(
        sonic_shadow_gpu_geometry_points_1, NULL,
        (NJS_MESHSET *)&sonic_shadow_gpu_geometry_object_model_meshes,
        sonic_shadow_jungle_resource_bank_materials_2)};

NJS_OBJECT sonic_shadow_gpu_geometry_object = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object.inc"
    sonic_shadow_gpu_geometry_object_fields_0(&sonic_shadow_gpu_geometry_object_model, NULL, NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_2[45] = {ASSET_sonic_shadow_gpu_geometry_points_2};

Uint32 sonic_shadow_gpu_geometry_object_1_model_vertex_arrays_2_components[45] = {
    ASSET_sonic_shadow_gpu_geometry_object_1_model_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_1[78] = {ASSET_sonic_shadow_gpu_geometry_textures_1};

GJS_ARRAY sonic_shadow_gpu_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg19D/gpu_geometry_object_1_model_vertex_arrays.inc"
    {gpu_geometry_object_1_model_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_2)},
    {gpu_geometry_object_1_model_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_object_1_model_vertex_arrays_2_components)},
    {gpu_geometry_object_1_model_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_1)},
    {gpu_geometry_object_1_model_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_1[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_1};

Uint8 sonic_shadow_gpu_geometry_meshes_1_1_display_list[352]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_1_1_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_1[1] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_1.inc"
    {sonic_shadow_gpu_geometry_meshes_1_fields_0(
        sonic_shadow_gpu_geometry_materials_1, sonic_shadow_gpu_geometry_meshes_1_1_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_object_1_model = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_1_model.inc"
    sonic_shadow_gpu_geometry_object_1_model_fields_0(
        sonic_shadow_gpu_geometry_object_1_model_vertex_arrays, NULL,
        sonic_shadow_gpu_geometry_meshes_1, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_1 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_1.inc"
    sonic_shadow_gpu_geometry_object_1_fields_0(&sonic_shadow_gpu_geometry_object_1_model, NULL,
                                                NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_3[15] = {ASSET_sonic_shadow_gpu_geometry_points_3};

Uint32 sonic_shadow_gpu_geometry_object_2_model_vertex_arrays_2_components[15] = {
    ASSET_sonic_shadow_gpu_geometry_object_2_model_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_2[24] = {ASSET_sonic_shadow_gpu_geometry_textures_2};

GJS_ARRAY sonic_shadow_gpu_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg19D/gpu_geometry_object_2_model_vertex_arrays.inc"
    {gpu_geometry_object_2_model_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_3)},
    {gpu_geometry_object_2_model_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_object_2_model_vertex_arrays_2_components)},
    {gpu_geometry_object_2_model_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_2)},
    {gpu_geometry_object_2_model_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_2[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_2};

Uint8 sonic_shadow_gpu_geometry_meshes_2_1_display_list[128]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_2_1_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_2[1] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_2.inc"
    {sonic_shadow_gpu_geometry_meshes_2_fields_0(
        sonic_shadow_gpu_geometry_materials_2, sonic_shadow_gpu_geometry_meshes_2_1_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_object_2_model = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_2_model.inc"
    sonic_shadow_gpu_geometry_object_2_model_fields_0(
        sonic_shadow_gpu_geometry_object_2_model_vertex_arrays, NULL, NULL,
        sonic_shadow_gpu_geometry_meshes_2)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_2 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_2.inc"
    sonic_shadow_gpu_geometry_object_2_fields_0(&sonic_shadow_gpu_geometry_object_2_model, NULL,
                                                NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_4[26] = {ASSET_sonic_shadow_gpu_geometry_points_4};

Uint32 sonic_shadow_gpu_geometry_object_3_model_vertex_arrays_2_components[26] = {
    ASSET_sonic_shadow_gpu_geometry_object_3_model_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_3[32] = {ASSET_sonic_shadow_gpu_geometry_textures_3};

GJS_ARRAY sonic_shadow_gpu_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg19D/gpu_geometry_object_3_model_vertex_arrays.inc"
    {gpu_geometry_object_3_model_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_4)},
    {gpu_geometry_object_3_model_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_object_3_model_vertex_arrays_2_components)},
    {gpu_geometry_object_3_model_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_3)},
    {gpu_geometry_object_3_model_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_3[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_3};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_4[2] = {
    ASSET_sonic_shadow_gpu_geometry_materials_4};

Uint8 sonic_shadow_gpu_geometry_meshes_3_1_display_list[96]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_3_1_display_list};

Uint8 sonic_shadow_gpu_geometry_meshes_3_2_display_list[96]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_3_2_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_3[2] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_3.inc"
    {sonic_shadow_gpu_geometry_meshes_3_fields_0(
        sonic_shadow_gpu_geometry_materials_3, sonic_shadow_gpu_geometry_meshes_3_1_display_list)},
    {sonic_shadow_gpu_geometry_meshes_3_fields_1(
        sonic_shadow_gpu_geometry_materials_4, sonic_shadow_gpu_geometry_meshes_3_2_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_object_3_model = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_3_model.inc"
    sonic_shadow_gpu_geometry_object_3_model_fields_0(
        sonic_shadow_gpu_geometry_object_3_model_vertex_arrays, NULL,
        sonic_shadow_gpu_geometry_meshes_3, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_3 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_3.inc"
    sonic_shadow_gpu_geometry_object_3_fields_0(&sonic_shadow_gpu_geometry_object_3_model, NULL,
                                                NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_5[22] = {ASSET_sonic_shadow_gpu_geometry_points_5};

Uint32 sonic_shadow_gpu_geometry_object_4_model_vertex_arrays_2_components[22] = {
    ASSET_sonic_shadow_gpu_geometry_object_4_model_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_4[32] = {ASSET_sonic_shadow_gpu_geometry_textures_4};

GJS_ARRAY sonic_shadow_gpu_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg19D/gpu_geometry_object_4_model_vertex_arrays.inc"
    {gpu_geometry_object_4_model_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_5)},
    {gpu_geometry_object_4_model_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_object_4_model_vertex_arrays_2_components)},
    {gpu_geometry_object_4_model_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_4)},
    {gpu_geometry_object_4_model_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_5[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_5};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_6[1] = {
    ASSET_sonic_shadow_gpu_geometry_materials_6};

Uint8 sonic_shadow_gpu_geometry_meshes_4_1_display_list[96]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_4_1_display_list};

Uint8 sonic_shadow_gpu_geometry_meshes_4_2_display_list[64]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_4_2_display_list};

Uint8 sonic_shadow_gpu_geometry_meshes_4_3_display_list[64]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_4_3_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_4[3] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_4.inc"
    {sonic_shadow_gpu_geometry_meshes_4_fields_0(
        sonic_shadow_gpu_geometry_materials_5, sonic_shadow_gpu_geometry_meshes_4_1_display_list)},
    {sonic_shadow_gpu_geometry_meshes_4_fields_1(
        sonic_shadow_gpu_geometry_materials_6, sonic_shadow_gpu_geometry_meshes_4_2_display_list)},
    {sonic_shadow_gpu_geometry_meshes_4_fields_2(
        NULL, sonic_shadow_gpu_geometry_meshes_4_3_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_object_4_model = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_4_model.inc"
    sonic_shadow_gpu_geometry_object_4_model_fields_0(
        sonic_shadow_gpu_geometry_object_4_model_vertex_arrays, NULL,
        sonic_shadow_gpu_geometry_meshes_4, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_4 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_4.inc"
    sonic_shadow_gpu_geometry_object_4_fields_0(&sonic_shadow_gpu_geometry_object_4_model, NULL,
                                                NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_6[45] = {ASSET_sonic_shadow_gpu_geometry_points_6};

Uint32 sonic_shadow_gpu_geometry_object_5_model_vertex_arrays_2_components[45] = {
    ASSET_sonic_shadow_gpu_geometry_object_5_model_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_5[78] = {ASSET_sonic_shadow_gpu_geometry_textures_5};

GJS_ARRAY sonic_shadow_gpu_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg19D/gpu_geometry_object_5_model_vertex_arrays.inc"
    {gpu_geometry_object_5_model_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_6)},
    {gpu_geometry_object_5_model_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_object_5_model_vertex_arrays_2_components)},
    {gpu_geometry_object_5_model_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_5)},
    {gpu_geometry_object_5_model_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_7[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_7};

Uint8 sonic_shadow_gpu_geometry_meshes_5_1_display_list[352]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_5_1_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_5[1] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_5.inc"
    {sonic_shadow_gpu_geometry_meshes_5_fields_0(
        sonic_shadow_gpu_geometry_materials_7, sonic_shadow_gpu_geometry_meshes_5_1_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_object_5_model = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_5_model.inc"
    sonic_shadow_gpu_geometry_object_5_model_fields_0(
        sonic_shadow_gpu_geometry_object_5_model_vertex_arrays, NULL,
        sonic_shadow_gpu_geometry_meshes_5, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_5 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_5.inc"
    sonic_shadow_gpu_geometry_object_5_fields_0(&sonic_shadow_gpu_geometry_object_5_model, NULL,
                                                NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_7[52] = {ASSET_sonic_shadow_gpu_geometry_points_7};

Uint32 sonic_shadow_gpu_geometry_model_6_vertex_arrays_2_components[52] = {
    ASSET_sonic_shadow_gpu_geometry_model_6_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_6[82] = {ASSET_sonic_shadow_gpu_geometry_textures_6};

GJS_ARRAY sonic_shadow_gpu_geometry_model_6_vertex_arrays[4] = {
#include "assets/stg19D/shadow_gpu_geometry_model_6_vertex_arrays.inc"
    {shadow_gpu_geometry_model_6_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_7)},
    {shadow_gpu_geometry_model_6_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_model_6_vertex_arrays_2_components)},
    {shadow_gpu_geometry_model_6_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_6)},
    {shadow_gpu_geometry_model_6_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_8[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_8};

Uint8 sonic_shadow_gpu_geometry_meshes_6_1_display_list[384]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_6_1_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_6[1] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_6.inc"
    {sonic_shadow_gpu_geometry_meshes_6_fields_0(
        sonic_shadow_gpu_geometry_materials_8, sonic_shadow_gpu_geometry_meshes_6_1_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_model_6 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_model_6.inc"
    sonic_shadow_gpu_geometry_model_6_fields_0(sonic_shadow_gpu_geometry_model_6_vertex_arrays,
                                               NULL, sonic_shadow_gpu_geometry_meshes_6, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_6 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_6.inc"
    sonic_shadow_gpu_geometry_object_6_fields_0(&sonic_shadow_gpu_geometry_model_6, NULL, NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_8[42] = {ASSET_sonic_shadow_gpu_geometry_points_8};

Uint32 sonic_shadow_gpu_geometry_model_7_vertex_arrays_2_components[42] = {
    ASSET_sonic_shadow_gpu_geometry_model_7_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_7[56] = {ASSET_sonic_shadow_gpu_geometry_textures_7};

GJS_ARRAY sonic_shadow_gpu_geometry_model_7_vertex_arrays[4] = {
#include "assets/stg19D/shadow_gpu_geometry_model_7_vertex_arrays.inc"
    {shadow_gpu_geometry_model_7_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_8)},
    {shadow_gpu_geometry_model_7_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_model_7_vertex_arrays_2_components)},
    {shadow_gpu_geometry_model_7_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_7)},
    {shadow_gpu_geometry_model_7_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_9[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_9};

Uint8 sonic_shadow_gpu_geometry_meshes_7_1_display_list[256]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_7_1_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_7[1] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_7.inc"
    {sonic_shadow_gpu_geometry_meshes_7_fields_0(
        sonic_shadow_gpu_geometry_materials_9, sonic_shadow_gpu_geometry_meshes_7_1_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_model_7 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_model_7.inc"
    sonic_shadow_gpu_geometry_model_7_fields_0(sonic_shadow_gpu_geometry_model_7_vertex_arrays,
                                               NULL, sonic_shadow_gpu_geometry_meshes_7, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_7 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_7.inc"
    sonic_shadow_gpu_geometry_object_7_fields_0(&sonic_shadow_gpu_geometry_model_7, NULL, NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_9[43] = {ASSET_sonic_shadow_gpu_geometry_points_9};

Uint32 sonic_shadow_gpu_geometry_model_8_vertex_arrays_2_components[43] = {
    ASSET_sonic_shadow_gpu_geometry_model_8_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_8[60] = {ASSET_sonic_shadow_gpu_geometry_textures_8};

GJS_ARRAY sonic_shadow_gpu_geometry_model_8_vertex_arrays[4] = {
#include "assets/stg19D/shadow_gpu_geometry_model_8_vertex_arrays.inc"
    {shadow_gpu_geometry_model_8_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_9)},
    {shadow_gpu_geometry_model_8_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_model_8_vertex_arrays_2_components)},
    {shadow_gpu_geometry_model_8_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_8)},
    {shadow_gpu_geometry_model_8_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_10[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_10};

Uint8 sonic_shadow_gpu_geometry_meshes_8_1_display_list[256]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_8_1_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_8[1] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_8.inc"
    {sonic_shadow_gpu_geometry_meshes_8_fields_0(
        sonic_shadow_gpu_geometry_materials_10, sonic_shadow_gpu_geometry_meshes_8_1_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_model_8 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_model_8.inc"
    sonic_shadow_gpu_geometry_model_8_fields_0(sonic_shadow_gpu_geometry_model_8_vertex_arrays,
                                               NULL, sonic_shadow_gpu_geometry_meshes_8, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_8 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_8.inc"
    sonic_shadow_gpu_geometry_object_8_fields_0(&sonic_shadow_gpu_geometry_model_8, NULL, NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_10[50] = {ASSET_sonic_shadow_gpu_geometry_points_10};

Uint32 sonic_shadow_gpu_geometry_object_9_model_vertex_arrays_2_components[50] = {
    ASSET_sonic_shadow_gpu_geometry_object_9_model_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_9[74] = {ASSET_sonic_shadow_gpu_geometry_textures_9};

GJS_ARRAY sonic_shadow_gpu_geometry_object_9_model_vertex_arrays[4] = {
#include "assets/stg19D/gpu_geometry_object_9_model_vertex_arrays.inc"
    {gpu_geometry_object_9_model_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_10)},
    {gpu_geometry_object_9_model_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_object_9_model_vertex_arrays_2_components)},
    {gpu_geometry_object_9_model_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_9)},
    {gpu_geometry_object_9_model_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_11[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_11};

Uint8 sonic_shadow_gpu_geometry_meshes_9_1_display_list[288]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_9_1_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_9[1] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_9.inc"
    {sonic_shadow_gpu_geometry_meshes_9_fields_0(
        sonic_shadow_gpu_geometry_materials_11, sonic_shadow_gpu_geometry_meshes_9_1_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_object_9_model = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_9_model.inc"
    sonic_shadow_gpu_geometry_object_9_model_fields_0(
        sonic_shadow_gpu_geometry_object_9_model_vertex_arrays, NULL,
        sonic_shadow_gpu_geometry_meshes_9, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_9 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_9.inc"
    sonic_shadow_gpu_geometry_object_9_fields_0(&sonic_shadow_gpu_geometry_object_9_model, NULL,
                                                NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_11[28] = {ASSET_sonic_shadow_gpu_geometry_points_11};

Uint32 sonic_shadow_gpu_geometry_model_10_vertex_arrays_2_components[28] = {
    ASSET_sonic_shadow_gpu_geometry_model_10_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_10[42] = {ASSET_sonic_shadow_gpu_geometry_textures_10};

GJS_ARRAY sonic_shadow_gpu_geometry_model_10_vertex_arrays[4] = {
#include "assets/stg19D/shadow_gpu_geometry_model_10_vertex_arrays.inc"
    {shadow_gpu_geometry_model_10_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_11)},
    {shadow_gpu_geometry_model_10_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_model_10_vertex_arrays_2_components)},
    {shadow_gpu_geometry_model_10_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_10)},
    {shadow_gpu_geometry_model_10_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_12[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_12};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_13[2] = {
    ASSET_sonic_shadow_gpu_geometry_materials_13};

Uint8 sonic_shadow_gpu_geometry_meshes_10_1_display_list[128]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_10_1_display_list};

Uint8 sonic_shadow_gpu_geometry_meshes_10_2_display_list[96]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_10_2_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_10[2] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_10.inc"
    {sonic_shadow_gpu_geometry_meshes_10_fields_0(
        sonic_shadow_gpu_geometry_materials_12,
        sonic_shadow_gpu_geometry_meshes_10_1_display_list)},
    {sonic_shadow_gpu_geometry_meshes_10_fields_1(
        sonic_shadow_gpu_geometry_materials_13,
        sonic_shadow_gpu_geometry_meshes_10_2_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_model_10 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_model_10.inc"
    sonic_shadow_gpu_geometry_model_10_fields_0(sonic_shadow_gpu_geometry_model_10_vertex_arrays,
                                                NULL, sonic_shadow_gpu_geometry_meshes_10, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_10 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_10.inc"
    sonic_shadow_gpu_geometry_object_10_fields_0(&sonic_shadow_gpu_geometry_model_10, NULL, NULL)};

NJS_POINT3 sonic_shadow_gpu_geometry_points_12[23] = {ASSET_sonic_shadow_gpu_geometry_points_12};

Uint32 sonic_shadow_gpu_geometry_model_11_vertex_arrays_2_components[23] = {
    ASSET_sonic_shadow_gpu_geometry_model_11_vertex_arrays_2_components};

NJS_TEX sonic_shadow_gpu_geometry_textures_11[38] = {ASSET_sonic_shadow_gpu_geometry_textures_11};

GJS_ARRAY sonic_shadow_gpu_geometry_model_11_vertex_arrays[4] = {
#include "assets/stg19D/shadow_gpu_geometry_model_11_vertex_arrays.inc"
    {shadow_gpu_geometry_model_11_vertex_arrays_fields_0(sonic_shadow_gpu_geometry_points_12)},
    {shadow_gpu_geometry_model_11_vertex_arrays_fields_1(
        sonic_shadow_gpu_geometry_model_11_vertex_arrays_2_components)},
    {shadow_gpu_geometry_model_11_vertex_arrays_fields_2(sonic_shadow_gpu_geometry_textures_11)},
    {shadow_gpu_geometry_model_11_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_14[10] = {
    ASSET_sonic_shadow_gpu_geometry_materials_14};

GJS_MATERIAL sonic_shadow_gpu_geometry_materials_15[2] = {
    ASSET_sonic_shadow_gpu_geometry_materials_15};

Uint8 sonic_shadow_gpu_geometry_meshes_11_1_display_list[96]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_11_1_display_list};

Uint8 sonic_shadow_gpu_geometry_meshes_11_2_display_list[96]
    __attribute__((aligned(32))) = {ASSET_sonic_shadow_gpu_geometry_meshes_11_2_display_list};

GJS_MESHSET sonic_shadow_gpu_geometry_meshes_11[2] = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_meshes_11.inc"
    {sonic_shadow_gpu_geometry_meshes_11_fields_0(
        sonic_shadow_gpu_geometry_materials_14,
        sonic_shadow_gpu_geometry_meshes_11_1_display_list)},
    {sonic_shadow_gpu_geometry_meshes_11_fields_1(
        sonic_shadow_gpu_geometry_materials_15,
        sonic_shadow_gpu_geometry_meshes_11_2_display_list)},
};

GJS_MODEL sonic_shadow_gpu_geometry_model_11 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_model_11.inc"
    sonic_shadow_gpu_geometry_model_11_fields_0(sonic_shadow_gpu_geometry_model_11_vertex_arrays,
                                                NULL, sonic_shadow_gpu_geometry_meshes_11, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_11 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_11.inc"
    sonic_shadow_gpu_geometry_object_11_fields_0(&sonic_shadow_gpu_geometry_model_11, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_12 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_12.inc"
    sonic_shadow_gpu_geometry_object_12_fields_0(&sonic_shadow_gpu_geometry_model_6, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_13 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_13.inc"
    sonic_shadow_gpu_geometry_object_13_fields_0(&sonic_shadow_gpu_geometry_model_6, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_14 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_14.inc"
    sonic_shadow_gpu_geometry_object_14_fields_0(&sonic_shadow_gpu_geometry_model_7, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_15 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_15.inc"
    sonic_shadow_gpu_geometry_object_15_fields_0(&sonic_shadow_gpu_geometry_model_7, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_16 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_16.inc"
    sonic_shadow_gpu_geometry_object_16_fields_0(&sonic_shadow_gpu_geometry_model_8, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_17 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_17.inc"
    sonic_shadow_gpu_geometry_object_17_fields_0(&sonic_shadow_gpu_geometry_model_10, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_18 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_18.inc"
    sonic_shadow_gpu_geometry_object_18_fields_0(&sonic_shadow_gpu_geometry_model_11, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_19 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_19.inc"
    sonic_shadow_gpu_geometry_object_19_fields_0(&sonic_shadow_gpu_geometry_model_11, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_20 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_20.inc"
    sonic_shadow_gpu_geometry_object_20_fields_0(&sonic_shadow_gpu_geometry_model_11, NULL, NULL)};

GJS_OBJECT sonic_shadow_gpu_geometry_object_21 = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_object_21.inc"
    sonic_shadow_gpu_geometry_object_21_fields_0(&sonic_shadow_gpu_geometry_model_11, NULL, NULL)};

OBJ_LANDENTRY sonic_shadow_gpu_geometry_land_entries[23] __attribute__((aligned(8))) = {
#include "assets/stg19D/sonic_shadow_gpu_geometry_land_entries.inc"
    {sonic_shadow_gpu_geometry_land_entries_fields_0(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_21, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_1(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_20, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_2(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_19, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_3(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_18, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_4(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_11, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_5(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_17, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_6(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_10, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_7(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_9, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_8(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_16, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_9(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_8, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_10(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_15, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_11(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_14, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_12(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_7, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_13(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_13, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_14(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_12, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_15(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_6, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_16(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_5, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_17(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_4, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_18(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_3, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_19(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_2, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_20(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object_1, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_21(
        (ANY_OBJECT *)&sonic_shadow_jungle_resource_bank_object, NULL)},
    {sonic_shadow_gpu_geometry_land_entries_fields_22(
        (ANY_OBJECT *)&sonic_shadow_gpu_geometry_object, NULL)},
};
#include <samt/core.h>
#include <samt/sonic/land.h>

extern OBJ_LANDENTRY sonic_shadow_gpu_geometry_land_entries[23];
extern NJS_TEXLIST sonic_shadow_jungle_resource_bank_texture_list;

char sonic_shadow_landtx19_label[] __attribute__((aligned(4))) = "landtx19";

OBJ_LANDTABLE sonic_shadow_stage_land_table = {
    23,
    21,
    -1,
    0,
    1,
    0,
    3000.0f,
    sonic_shadow_gpu_geometry_land_entries,
    NULL,
    sonic_shadow_landtx19_label,
    &sonic_shadow_jungle_resource_bank_texture_list,
};
#include <include/STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>

GC_FOG_DATA sonic_shadow_stage_fog_state_fog_data;
OBJ_EDITTABLE *sonic_shadow_stage_fog_state_word_state;
