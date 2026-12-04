/** Biolizard encounter phases, attack motion, and contact around the orbital arena. */
#include "common/boss_contact_point_extension.h"
#include "assets/boss_last1D/boss_controller_polygon_streams.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {
    Sint32 axis[3];
} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[87];
    Uint32 end;
} CnkDiffuseStream87;
typedef char CheckSize_CnkDiffuseStream87[(sizeof(CnkDiffuseStream87) == 1404) ? 1 : -1];
extern char boss_last1_biolizard_character_motion_keys_kd_ls_water3_001_name[17];
extern char boss_last1_biolizard_character_motion_keys_kd_ls_water3_002_name[17];
extern char boss_last1_biolizard_character_motion_keys_kd_ls_water3_003_name[17];
extern char boss_last1_biolizard_character_motion_keys_kd_ls_water3_004_name[17];
extern char boss_last1_biolizard_character_motion_keys_kd_ls_water3_005_name[17];
extern char KdLsWater3006TextureName[17];
extern char KdLsWater3007TextureName[17];
extern char KdLsWater3008TextureName[17];
extern char KdLsWater3009TextureName[17];
extern char KdLsWater3010TextureName[17];
extern char KdLsWater3011TextureName[17];
extern char KdLsWater3012TextureName[17];
extern char KdLsWater3013TextureName[17];
extern char KdLsWater3014TextureName[17];
extern char KdLsWater3015TextureName[17];
extern char KdLsWater3016TextureName[17];
extern NJS_TEXNAME boss_last1_scene_02_texture_names[16];
extern NJS_TEXLIST boss_last1_scene_texture_list_02;
extern char Last1ATextureName[8];
extern char Last1BTextureName[8];
extern char Last1Bar0TextureName[11];
extern char Last1Bar1TextureName[11];
extern char Last1Bar10TextureName[12];
extern char Last1Bar11TextureName[12];
extern char Last1Bar12TextureName[12];
extern char Last1Bar13TextureName[12];
extern char Last1Bar14TextureName[12];
extern char Last1Bar2TextureName[11];
extern char Last1Bar3TextureName[11];
extern char Last1Bar4TextureName[11];
extern char Last1Bar5TextureName[11];
extern char Last1Bar6TextureName[11];
extern char Last1Bar7TextureName[11];
extern char Last1Bar8TextureName[11];
extern char Last1Bar9TextureName[11];
extern char Last1DTextureName[8];
extern char Last1ETextureName[8];
extern char Last1HTextureName[8];
extern char Last1ITextureName[8];
extern char Last1LTextureName[8];
extern char Last1OTextureName[8];
extern char Last1RTextureName[8];
extern char Last1TTextureName[8];
extern char Last1ZTextureName[8];
extern NJS_TEXNAME boss_last1_scene_03_texture_names[26];
extern NJS_TEXLIST boss_last1_scene_texture_list_03;
extern Sint16 boss_last1_scene_15_model_polygons[502];
extern CnkDiffuseStream87 boss_last1_scene_16_vertices;
extern NJS_CNK_MODEL boss_last1_scene_15_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_15;

char KdLsWater3006TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_006";

char KdLsWater3007TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_007";

char KdLsWater3008TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_008";

char KdLsWater3009TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_009";

char KdLsWater3010TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_010";

char KdLsWater3011TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_011";

char KdLsWater3012TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_012";

char KdLsWater3013TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_013";

char KdLsWater3014TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_014";

char KdLsWater3015TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_015";

char KdLsWater3016TextureName[17] __attribute__((aligned(4))) = "kd_ls_water3_016";

NJS_TEXNAME boss_last1_scene_02_texture_names[16] = {
#include "assets/boss_last1D/boss_last1_scene_02_texture_names.inc"
    {boss_last1_scene_02_texture_names_fields_0(
        boss_last1_biolizard_character_motion_keys_kd_ls_water3_001_name)},
    {boss_last1_scene_02_texture_names_fields_1(
        boss_last1_biolizard_character_motion_keys_kd_ls_water3_002_name)},
    {boss_last1_scene_02_texture_names_fields_2(
        boss_last1_biolizard_character_motion_keys_kd_ls_water3_003_name)},
    {boss_last1_scene_02_texture_names_fields_3(
        boss_last1_biolizard_character_motion_keys_kd_ls_water3_004_name)},
    {boss_last1_scene_02_texture_names_fields_4(
        boss_last1_biolizard_character_motion_keys_kd_ls_water3_005_name)},
    {boss_last1_scene_02_texture_names_fields_5(KdLsWater3006TextureName)},
    {boss_last1_scene_02_texture_names_fields_6(KdLsWater3007TextureName)},
    {boss_last1_scene_02_texture_names_fields_7(KdLsWater3008TextureName)},
    {boss_last1_scene_02_texture_names_fields_8(KdLsWater3009TextureName)},
    {boss_last1_scene_02_texture_names_fields_9(KdLsWater3010TextureName)},
    {boss_last1_scene_02_texture_names_fields_10(KdLsWater3011TextureName)},
    {boss_last1_scene_02_texture_names_fields_11(KdLsWater3012TextureName)},
    {boss_last1_scene_02_texture_names_fields_12(KdLsWater3013TextureName)},
    {boss_last1_scene_02_texture_names_fields_13(KdLsWater3014TextureName)},
    {boss_last1_scene_02_texture_names_fields_14(KdLsWater3015TextureName)},
    {boss_last1_scene_02_texture_names_fields_15(KdLsWater3016TextureName)},
};

NJS_TEXLIST boss_last1_scene_texture_list_02 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_02.inc"
    boss_last1_scene_texture_list_02_fields_0(boss_last1_scene_02_texture_names)};

char Last1ATextureName[8] __attribute__((aligned(4))) = "last1_a";

char Last1BTextureName[8] __attribute__((aligned(4))) = "last1_b";

char Last1Bar0TextureName[11] __attribute__((aligned(4))) = "last1_bar0";

char Last1Bar1TextureName[11] __attribute__((aligned(4))) = "last1_bar1";

char Last1Bar10TextureName[12] __attribute__((aligned(4))) = "last1_bar10";

char Last1Bar11TextureName[12] __attribute__((aligned(4))) = "last1_bar11";

char Last1Bar12TextureName[12] __attribute__((aligned(4))) = "last1_bar12";

char Last1Bar13TextureName[12] __attribute__((aligned(4))) = "last1_bar13";

char Last1Bar14TextureName[12] __attribute__((aligned(4))) = "last1_bar14";

char Last1Bar2TextureName[11] __attribute__((aligned(4))) = "last1_bar2";

char Last1Bar3TextureName[11] __attribute__((aligned(4))) = "last1_bar3";

char Last1Bar4TextureName[11] __attribute__((aligned(4))) = "last1_bar4";

char Last1Bar5TextureName[11] __attribute__((aligned(4))) = "last1_bar5";

char Last1Bar6TextureName[11] __attribute__((aligned(4))) = "last1_bar6";

char Last1Bar7TextureName[11] __attribute__((aligned(4))) = "last1_bar7";

char Last1Bar8TextureName[11] __attribute__((aligned(4))) = "last1_bar8";

char Last1Bar9TextureName[11] __attribute__((aligned(4))) = "last1_bar9";

char Last1DTextureName[8] __attribute__((aligned(4))) = "last1_d";

char Last1ETextureName[8] __attribute__((aligned(4))) = "last1_e";

char Last1HTextureName[8] __attribute__((aligned(4))) = "last1_h";

char Last1ITextureName[8] __attribute__((aligned(4))) = "last1_i";

char Last1LTextureName[8] __attribute__((aligned(4))) = "last1_l";

char Last1OTextureName[8] __attribute__((aligned(4))) = "last1_o";

char Last1RTextureName[8] __attribute__((aligned(4))) = "last1_r";

char Last1TTextureName[8] __attribute__((aligned(4))) = "last1_t";

char Last1ZTextureName[8] __attribute__((aligned(4))) = "last1_z";

NJS_TEXNAME boss_last1_scene_03_texture_names[26] = {
#include "assets/boss_last1D/boss_last1_scene_03_texture_names.inc"
    {boss_last1_scene_03_texture_names_fields_0(Last1ATextureName)},
    {boss_last1_scene_03_texture_names_fields_1(Last1BTextureName)},
    {boss_last1_scene_03_texture_names_fields_2(Last1Bar0TextureName)},
    {boss_last1_scene_03_texture_names_fields_3(Last1Bar1TextureName)},
    {boss_last1_scene_03_texture_names_fields_4(Last1Bar10TextureName)},
    {boss_last1_scene_03_texture_names_fields_5(Last1Bar11TextureName)},
    {boss_last1_scene_03_texture_names_fields_6(Last1Bar12TextureName)},
    {boss_last1_scene_03_texture_names_fields_7(Last1Bar13TextureName)},
    {boss_last1_scene_03_texture_names_fields_8(Last1Bar14TextureName)},
    {boss_last1_scene_03_texture_names_fields_9(Last1Bar2TextureName)},
    {boss_last1_scene_03_texture_names_fields_10(Last1Bar3TextureName)},
    {boss_last1_scene_03_texture_names_fields_11(Last1Bar4TextureName)},
    {boss_last1_scene_03_texture_names_fields_12(Last1Bar5TextureName)},
    {boss_last1_scene_03_texture_names_fields_13(Last1Bar6TextureName)},
    {boss_last1_scene_03_texture_names_fields_14(Last1Bar7TextureName)},
    {boss_last1_scene_03_texture_names_fields_15(Last1Bar8TextureName)},
    {boss_last1_scene_03_texture_names_fields_16(Last1Bar9TextureName)},
    {boss_last1_scene_03_texture_names_fields_17(Last1DTextureName)},
    {boss_last1_scene_03_texture_names_fields_18(Last1ETextureName)},
    {boss_last1_scene_03_texture_names_fields_19(Last1HTextureName)},
    {boss_last1_scene_03_texture_names_fields_20(Last1ITextureName)},
    {boss_last1_scene_03_texture_names_fields_21(Last1LTextureName)},
    {boss_last1_scene_03_texture_names_fields_22(Last1OTextureName)},
    {boss_last1_scene_03_texture_names_fields_23(Last1RTextureName)},
    {boss_last1_scene_03_texture_names_fields_24(Last1TTextureName)},
    {boss_last1_scene_03_texture_names_fields_25(Last1ZTextureName)},
};

NJS_TEXLIST boss_last1_scene_texture_list_03 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_03.inc"
    boss_last1_scene_texture_list_03_fields_0(boss_last1_scene_03_texture_names)};

Sint16 boss_last1_scene_15_model_polygons[502] = {ASSET_boss_last1_scene_15_model_polygons};

CnkDiffuseStream87 boss_last1_scene_16_vertices = {ASSET_boss_last1_scene_16_vertices};

NJS_CNK_MODEL boss_last1_scene_15_model = {
#include "assets/boss_last1D/boss_last1_scene_15_model.inc"
    boss_last1_scene_15_model_fields_0((Sint32 *)&boss_last1_scene_16_vertices,
                                       boss_last1_scene_15_model_polygons)};

NJS_CNK_OBJECT boss_last1_scene_object_15 = {
#include "assets/boss_last1D/boss_last1_scene_object_15.inc"
    boss_last1_scene_object_15_fields_0(&boss_last1_scene_15_model, NULL, NULL)};

#include "assets/boss_last1D/arena_surface_an.inc"

#include <samt/core.h>
#include <common/title_text.h>

typedef struct BiolizardSurfaceParams {
    f32 riseSpeed;
    f32 maximumHeight;
    f32 playerLift;
    f32 depthScale;
    f32 parameter10;
    f32 minimumImpulse;
    f32 gravity;
    f32 parameter1C;
    f32 maximumSpeed;
    f32 maximumImpulse;
    f32 deepImpulse;
    f32 damping;
    f32 releaseAcceleration;
    f32 releaseLift;
    s32 playerCooldown;
    s32 objectCooldown;
} BiolizardSurfaceParams;

size_assert(BiolizardSurfaceParams, 64);

BiolizardSurfaceParams boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params = {
    ASSET_boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params};

Glyph boss_last1_arena_surface_and_title_glyphs_glyphs_01[15] = {
    ASSET_boss_last1_arena_surface_and_title_glyphs_glyphs_01};

Glyph boss_last1_arena_surface_and_title_glyphs_glyphs_02[13] = {
    ASSET_boss_last1_arena_surface_and_title_glyphs_glyphs_02};

#include "assets/boss_last1D/boss_controller.inc"

#include <include/boss/boss_biolizard/control.h>

extern NJS_MOTION boss_last1_ninja_vertex_motion_01;
extern NJS_MOTION boss_last1_ninja_vertex_motion_02;
extern NJS_MOTION boss_last1_ninja_vertex_motion_03;
extern NJS_MOTION boss_last1_ninja_vertex_motion_04;
extern NJS_MOTION boss_last1_ninja_vertex_motion_06;
extern NJS_MOTION boss_last1_ninja_vertex_motion_08;
extern NJS_MOTION boss_last1_ninja_vertex_motion_09;
extern NJS_MOTION boss_last1_ninja_vertex_motion_10;
extern NJS_MOTION boss_last1_ninja_vertex_motion_12;
extern NJS_MOTION boss_last1_ninja_vertex_motion_14;
extern NJS_MOTION boss_last1_ninja_vertex_motion_16;
extern NJS_MOTION boss_last1_ninja_vertex_motion_18;
extern NJS_MOTION boss_last1_ninja_vertex_motion_19;
extern NJS_MOTION boss_last1_ninja_vertex_motion_20;
extern NJS_MOTION boss_last1_ninja_vertex_motion_21;
extern NJS_MOTION boss_last1_ninja_vertex_motion_22;
extern NJS_MOTION boss_last1_ninja_vertex_motion_24;

const MOTION_TABLE BossLast1BossControllerMotionTable[26] = {
#include "assets/boss_last1D/BossLast1BossControllerMotionTable.inc"
    {BossLast1BossControllerMotionTable_fields_0(&boss_last1_ninja_vertex_motion_20)},
    {BossLast1BossControllerMotionTable_fields_1(&boss_last1_ninja_vertex_motion_22)},
    {BossLast1BossControllerMotionTable_fields_2(&boss_last1_ninja_vertex_motion_24)},
    {BossLast1BossControllerMotionTable_fields_3(&boss_last1_ninja_vertex_motion_10)},
    {BossLast1BossControllerMotionTable_fields_4(&boss_last1_ninja_vertex_motion_10)},
    {BossLast1BossControllerMotionTable_fields_5(&boss_last1_ninja_vertex_motion_12)},
    {BossLast1BossControllerMotionTable_fields_6(&boss_last1_ninja_vertex_motion_12)},
    {BossLast1BossControllerMotionTable_fields_7(&boss_last1_ninja_vertex_motion_04)},
    {BossLast1BossControllerMotionTable_fields_8(&boss_last1_ninja_vertex_motion_06)},
    {BossLast1BossControllerMotionTable_fields_9(&boss_last1_ninja_vertex_motion_02)},
    {BossLast1BossControllerMotionTable_fields_10(&boss_last1_ninja_vertex_motion_03)},
    {BossLast1BossControllerMotionTable_fields_11(&boss_last1_ninja_vertex_motion_14)},
    {BossLast1BossControllerMotionTable_fields_12(&boss_last1_ninja_vertex_motion_16)},
    {BossLast1BossControllerMotionTable_fields_13(&boss_last1_ninja_vertex_motion_08)},
    {BossLast1BossControllerMotionTable_fields_14(&boss_last1_ninja_vertex_motion_08)},
    {BossLast1BossControllerMotionTable_fields_15(&boss_last1_ninja_vertex_motion_09)},
    {BossLast1BossControllerMotionTable_fields_16(&boss_last1_ninja_vertex_motion_01)},
    {BossLast1BossControllerMotionTable_fields_17(&boss_last1_ninja_vertex_motion_18)},
    {BossLast1BossControllerMotionTable_fields_18(&boss_last1_ninja_vertex_motion_19)},
    {BossLast1BossControllerMotionTable_fields_19(&boss_last1_ninja_vertex_motion_21)},
    {BossLast1BossControllerMotionTable_fields_20(&boss_last1_ninja_vertex_motion_04)},
    {BossLast1BossControllerMotionTable_fields_21(&boss_last1_ninja_vertex_motion_04)},
    {BossLast1BossControllerMotionTable_fields_22(&boss_last1_ninja_vertex_motion_04)},
    {BossLast1BossControllerMotionTable_fields_23(&boss_last1_ninja_vertex_motion_06)},
    {BossLast1BossControllerMotionTable_fields_24(&boss_last1_ninja_vertex_motion_06)},
    {BossLast1BossControllerMotionTable_fields_25(&boss_last1_ninja_vertex_motion_06)},
};

const s16 BossLast1BossControllerSignedShortValues[8][2] = {
    ASSET_BossLast1BossControllerSignedShortValues};

const Last1CameraRecord BossLast1BossControllerLast1CameraRecordValues[6] = {
#include "assets/boss_last1D/BossLast1BossControllerLast1CameraRecordValues.inc"
    {BossLast1BossControllerLast1CameraRecordValues_fields_0(
        &boss_last1_arena_lighting_and_center_positions)},
    {BossLast1BossControllerLast1CameraRecordValues_fields_1(&BossLast1ModelMotionPositions[0])},
    {BossLast1BossControllerLast1CameraRecordValues_fields_2(&BossLast1ModelMotionPositions[1])},
    {BossLast1BossControllerLast1CameraRecordValues_fields_3(
        &boss_last1_arena_lighting_and_center_positions)},
    {BossLast1BossControllerLast1CameraRecordValues_fields_4(&BossLast1ModelMotionPositions[2])},
    {BossLast1BossControllerLast1CameraRecordValues_fields_5(&BossLast1ModelMotionPositions[5])},
};

const s8 BossLast1BossControllerSignedByteValues[6][4] = {
    ASSET_BossLast1BossControllerSignedByteValues};

const Last1ModeMap BossLast1BossControllerLast1ModeMapValues[10] = {
    ASSET_BossLast1BossControllerLast1ModeMapValues};

task *CreateLastBoss1(const NJS_POINT3 *position, Angle heading)
{
    task *tp = CreateElementalTask(2, LEV_2, LastBoss1Exec, boss_last1_last_boss1_exec_name);
    taskwk *work;
    Last1BossAux44 *aux;
    Last1BossState56 *state;
    Last1BossMovement116 *movement;
    f32 x;
    f32 y;

    if (tp == NULL) {
        return NULL;
    }
    work = tp->twp;
    aux = CreateBossAuxiliaryWork(tp, 0, 1);
    state = AllocateBossState(aux, 56);
    if (!state) {
        FreeTask(tp);
        return NULL;
    }
    movement = syCalloc(116, 1);
    if (!movement) {
        FreeTask(tp);
        return NULL;
    }
    tp->mwp = (motionwk *)movement;
    state->object = BL1PrepareModelTree(&boss_last1_ninja_vertex_object_43);
    if (!state->object) {
        FreeTask(tp);
        return NULL;
    }
    {
        const NJS_POINT3 origin = *position;
        work->pos = origin;
    }
    work->ang.y = heading;
    work->scl.x = work->scl.y = work->scl.z = 1.0f;
    LAST1_AUX_HEALTH(aux) = 6.0f;
    work->mode = 1;
    MotionInit(LAST1_AUX_MOTION(aux), (MOTION_TABLE *)BossLast1BossControllerMotionTable);
    CCL_Init(tp, BossLast1BossControllerCollisionShapes, 58, 3);
    tp->twp->cwp->flag &= ~0x40;
    CCL_SetRange(tp, 400.0f);
    x = 265.0f * njSin((Angle)((u32)work->ang.y + 0x4000u));
    y = 10.0f;
    SetPlayerPositionWithHistory(0, x, y, 265.0f * njCos((Angle)((u32)work->ang.y + 0x4000u)));
    boss_last1_arena_control_state_task_pointer = tp;
    state->effect = CreateBL1CameraControl(tp, work, &LAST1_AUX_CAMERA(aux),
                                           BossLast1BossControllerLast1CameraRecordValues);
    state->helper =
        (task *)CreateBL1Pulse((struct Task *)tp, (struct Vec3 *)&BossLast1ModelMotionPositions[2]);
    /* Selected651C intentionally stores this point address in ang.x. */
    CreateBL1SplashTrigger(tp, &BossLast1ModelMotionPositions[3], (-56.0f));
    CreateBL1SplashTrigger(tp, &BossLast1ModelMotionPositions[4], (-56.0f));
    CreateBL1AngleSoundTrigger(tp, &BossLast1ModelMotionPositions[1],
                               &BossLast1ModelMotionPositions[23]);
    work->flag &= ~0x100;
    biolizardAttackOverrideMode = 0;
    biolizardPlayerHitFlag = 0;
    tp->disp = LastBoss1Exec_Display;
    tp->dest = LastBoss1Exec_Destroy;
    return tp;
}

void LastBoss1Exec_Destroy(task *tp)
{
    Last1BossState56 *state = BOSS_STATE(tp);
    if (state->attack) {
        FreeTask(state->attack);
        state->attack = 0;
    }
    if (state->effect) {
        FreeTask(state->effect);
        state->effect = 0;
    }
    FreeBL1ModelTree();
    DestroyBossTaskWork(tp);
    syFree(tp->mwp);
    tp->mwp = 0;
    boss_last1_arena_control_state_task_pointer = 0;
}

f32 BL1GetPlayerRadiusFactor(void)
{
    f32 height = BL1GetArenaRadius(&playertwp[0]->pos, 0);
    if (height < 200.0f)
        return 0.0f;
    if (height > 400.0f)
        return 1.0f;
    return 0.005f * (height - 200.0f);
}

void BL1ApproachPlayerRadiusFactor(f32 *value)
{
    f32 target = BL1GetPlayerRadiusFactor();
    if (fabsf(*value - target) > 0.02f) {
        if (*value - target < 0.0f)
            *value += 0.02f;
        else
            *value -= 0.02f;
    } else
        *value = target;
}
/** Read the weak-point hit flag and choose damage or defeat, then update the active arena side. */
void BL1UpdateBossStatus(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    Last1BossMovement116 *movement = BOSS_MOVE(tp);
    BL1UpdateBossReferencePoint(tp);
    LAST1_AIM_HEADING_OF(movement) = BL1GetArenaBearing(&BossLast1ModelMotionPositions[5]);
    if ((s8)BL1PulseGetHitFlag((struct Task *)state->helper) == 1 && work->mode != 10 &&
        work->mode != 12) {
        if (LAST1_AUX_HEALTH(aux) > 1.0f) {
            work->flag |= 4;
            BL1ChangeMode(tp, 10);
        } else
            BL1ChangeMode(tp, 12);
    }
    if ((s8)BL1IsPlayerOnNegativeSide() == 1)
        state->flags |= 4;
    else
        state->flags &= ~4;
    if (state->flags & 0x10) {
        if (state->flags & 4) {
            work->flag |= 0x100;
            state->flags |= 1;
        } else {
            work->flag &= ~0x100;
            state->flags &= ~1;
        }
        state->flags &= ~0x10;
    }
    if (!(work->flag & 0x200))
        BL1ApproachPlayerRadiusFactor(&state->baseline);
}

task *GetCurrentBossTask(void)
{
    if (boss_last1_arena_control_state_task_pointer == 0)
        return 0;
    return boss_last1_arena_control_state_task_pointer;
}

void *BL1GetPulseTask(void)
{
    task *tp = GetCurrentBossTask();
    Last1BossAux44 *aux;
    Last1BossState56 *state;
    if (!tp)
        return 0;
    aux = BOSS_AUX(tp);
    if (!aux)
        return 0;
    state = LAST1_AUX_STATE(aux);
    if (!state)
        return 0;
    return state->helper;
}

s32 BL1GetAttackKind(void)
{
    task *tp = GetCurrentBossTask();
    if (!tp)
        return -1;
    return (u8)BOSS_STATE(tp)->attackKind;
}

s32 BL1IsPlayerOnNegativeSide(void)
{
    if (BL1GetSignedArenaAngleDifference(&BossLast1ModelMotionPositions[5], &playertwp[0]->pos) < 0)
        return 1;
    return 0;
}

const NJS_VECTOR BossLast1BossControllerVectors_01 = {ASSET_BossLast1BossControllerVectors_01};

void BL1UpdateBossReferencePoint(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 local = BossLast1BossControllerVectors_01;
    njPushUnitMatrix();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njRotateY(0, 0x4000);
    gjScaleCurrentMatrix(&work->scl);
    njCalcPoint(0, &local, &BossLast1ModelMotionPositions[5]);
    njPopMatrixEx();
}

u32 BL1GetAimHeading(void)
{
    task *tp = GetCurrentBossTask();
    if (!tp)
        return 0;
    return (u16)LAST1_AIM_HEADING(tp);
}

s32 IsBossOrbitReversed(void)
{
    task *tp = GetCurrentBossTask();
    if (tp == 0)
        return -1;
    if (tp->twp->flag & 0x100)
        return 1;
    return 0;
}

int GetBL1PlayerHitFlag(void)
{
    return biolizardPlayerHitFlag;
}

void BL1SetPlayerHitFlag(void)
{
    biolizardPlayerHitFlag = 1;
}

void ClearBL1PlayerHitFlag(void)
{
    biolizardPlayerHitFlag = 0;
}
/** Check whether the player is on the side covered by the current attack. */
s32 BL1CheckAttackSide(task *tp)
{
    u16 a = tp->twp->flag & 0x100;
    Last1BossState56 *state = BOSS_STATE(tp);
    u8 active = state->flags & 4;
    if (!a && !active)
        return 1;
    if (a && active)
        return 1;
    return 0;
}

s8 BL1SetAttackKind(s8 kind)
{
    s8 sequence;
    task *tp = GetCurrentBossTask();
    Last1BossAux44 *aux;
    Last1BossState56 *state;

    if (tp == NULL) {
        return -1;
    }
    aux = BOSS_AUX(tp);
    state = LAST1_AUX_STATE(aux);
    state->attackKind = kind;
    sequence = -1;
    state->sequence = sequence;
    return BL1GetAttackMode(kind);
}

void BL1ApplyPlayerImpulse(NJS_VECTOR *input, f32 speed)
{
    if (input == NULL) {
        NJS_VECTOR velocity;
        const NJS_VECTOR playerSpeed = playermwp[0]->spd;

        velocity = playerSpeed;
        SetBossVectorLength(&velocity, speed, &velocity);
        velocity.y = 1.0f;
        SetVelocityP(0, velocity.x, velocity.y, velocity.z);
    } else {
        NJS_VECTOR impulse;
        const NJS_VECTOR contact = *input;
        f32 vertical;

        impulse = contact;
        vertical = impulse.y;
        impulse.y = 0.0f;
        SetBossVectorLength(&impulse, speed, &impulse);
        impulse.y = vertical;
        SetVelocityP(0, impulse.x, impulse.y, impulse.z);
    }
}

CCL_INFO *BL1GetCollisionInfo(task *tp, const s8 *index)
{
    CCL_INFO *info = tp->twp->cwp->info + *index;
    if (!info)
        return 0;
    return info;
}

s32 BL1GetPlayerContactDirection(const CCL_HIT_INFO *hit, const NJS_POINT3 *position,
                                 const NJS_VECTOR *direction, NJS_VECTOR *output)
{
    u32 heading;
    s32 result = (s32)hit;
    /* Original returns the incidental incoming pointer when output is NULL. */
    if (output != NULL) {
        if (position->y > 60.0f) {
            SubtractVectors(position, &boss_last1_arena_lighting_and_center_positions, output);
            output->y = 1.0f;
            return 1;
        }
        if (playerpwp[0]->m.action == 0xCA) {
            output->x = direction->x;
            output->y = 0.0f;
            output->z = direction->z;
            njUnitVector(output);
            output->y = 2.0f;
            return 0;
        }
        if (hit->my_num >= 0x15 && hit->my_num <= 0x1A) {
            if ((s8)BL1IsPlayerOnNegativeSide() == 1)
                heading = BL1GetAimHeading() - 0x4000;
            else
                heading = BL1GetAimHeading() + 0x4000;
            heading &= 0xFFFFu;
            output->x = njSin(heading);
            output->y = 0.5f;
            output->z = njCos(heading);
            return 1;
        }
        if (hit->my_num == 10 && position->y < 60.0f) {
            if ((s8)BL1IsPlayerOnNegativeSide() == 1)
                heading = BL1GetAimHeading() - 0x4000;
            else
                heading = BL1GetAimHeading() + 0x4000;
            heading &= 0xFFFFu;
            output->x = njSin(heading);
            output->y = 0.5f;
            output->z = njCos(heading);
            return 1;
        }
        *output = *direction;
        njUnitVector(output);
        result = 0;
    }
    return result;
}

f32 PointDistance(const NJS_POINT3 *origin, const NJS_POINT3 *point);
void SubtractVectors(const NJS_VECTOR *a, const NJS_VECTOR *b, NJS_VECTOR *result);
void AddVectors(const NJS_VECTOR *a, const NJS_VECTOR *b, NJS_VECTOR *result);

void ExtendBossContactPoint(const NJS_POINT3 *origin, const NJS_POINT3 *point,
                            f32 extension, NJS_POINT3 *output)
{
    NJS_VECTOR direction;
    f32 distance = PointDistance(origin, point);
    f32 length;

    SubtractVectors(point, origin, &direction);
    njUnitVector(&direction);
    direction.x *= (length = extension + distance);
    direction.y *= length;
    direction.z *= length;
    AddVectors(origin, &direction, output);
}
/** Resolve body contact using the hit bone and push the player away from the collider. */
s32 BL1HandlePlayerContact(task *tp)
{
    Last1BossState56 *state = BOSS_STATE(tp);
    CCL_HIT_INFO *hit;
    CCL_INFO *info;
    u8 frameGap[8]; // stack padding
    NJS_VECTOR delta;
    NJS_VECTOR impulse;
    NJS_POINT3 point;
    f32 force;
    u32 hitAddress = (u32)CCL_IsHitPlayerEx(tp);

    if ((hit = (CCL_HIT_INFO *)hitAddress) == NULL) {
        return 0;
    }
    if ((s8)playertwp[0]->mode == 0x39 || (s8)playertwp[0]->mode == 15) {
        return (s32)hitAddress;
    }
    if (state->hitCooldown) {
        --state->hitCooldown;
        return 0;
    }
    info = BL1GetCollisionInfo(tp, &hit->my_num);
    if (info) {
        ExtendBossContactPoint(&info->center, &playertwp[0]->pos, 10.0f, &point);
        SubtractVectors(&point, &info->center, &delta);
        BL1GetPlayerContactDirection(hit, &point, &delta, &impulse);
        CreateBossDefendCtl(&point, &delta);
        SE_CallTimed(9, tp, 1, 0, 30);
        SE_SetVoiceVolume(tp, 9, 30);
    }
    /* As in Original, the exceptional null-info path does not initialize impulse. */
    if (playerpwp[0]->m.action == 0xCA) {
        force = 7.0f;
        playertwp[0]->flag &= ~0x2000;
    } else if (hit->my_num >= 0x15 && hit->my_num <= 0x1A)
        force = 10.0f;
    else if ((u8)(hit->my_num - 9) <= 1)
        force = 7.0f;
    else if (hit->my_num >= 14 && hit->my_num <= 20)
        force = 7.0f;
    else
        force = 5.0f;
    if (playertwp[0]->pos.y < 12.0f)
        impulse.y += 2.0f;
    BL1ApplyPlayerImpulse(&impulse, force);
    SetPlayerRumble(0, 1, 7, 1);
    /* Existing Compare prefix has the same actual signed collision indices;
     * its private nominal provider boundary remains explicit. */
    if (BossAttackExceedsDefense(tp, hit) == 1)
        BL1SetPlayerHitFlag();
    state->hitCooldown = 7;
    return 1;
}

void BL1UpdateBoneCollider(task *tp, s8 index)
{
    Last1CollisionOffset32 *entry = &BossLast1BossControllerLast1CollisionOffset32Values[index];
    if (LAST1_COLLISION_BONE(entry) >= 0) {
        AddVectors(&BossLast1ModelMotionPositions[LAST1_COLLISION_BONE(entry)],
                   &LAST1_COLLISION_OFFSET(entry), &LAST1_COLLISION_POSITION(entry));
        CCL_SetInfoCenter(tp, index, &LAST1_COLLISION_POSITION(entry));
    }
}
/** Keep body colliders aligned to animated joints outside the opening sequence. */
void BL1UpdateBodyCollision(task *tp)
{
    taskwk *work = tp->twp;
    s8 index;

    for (index = 0; index < 58; ++index) {
        BL1UpdateBoneCollider(tp, index);
    }
    if (work->mode != 1) {
        CCL_Entry(tp);
    }
}

s32 BL1GetDirectionalMotion(u32 index)
{
    if (index >= 8)
        return 0;
    if ((s8)IsBossOrbitReversed())
        return BossLast1BossControllerSignedShortValues[index][1];
    return BossLast1BossControllerSignedShortValues[index][0];
}

s8 BL1GetAttackMode(s8 input)
{
    const s8 *key = (const s8 *)(const void *)&BossLast1BossControllerLast1ModeMapValues;
    const u8 *value = (const u8 *)(const void *)&BossLast1BossControllerLast1ModeMapValues + 1;
    for (; *key >= 0; key += 2, value += 2) {
        if ((s8)input == *key)
            return *value;
    }
    return -1;
}

s8 BL1AdvanceAttackSequence(task *tp)
{
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    u8 next = (u8)state->sequence;
    s8 row;

    ++next;
    row = (s8)((s8)LAST1_AUX_HEALTH(aux) - 1);
    if (BossLast1BossControllerSignedByteValues[row][(s8)next] < 0) {
        next = 0;
    }
    state->sequence = (u8)next;
    state->attackKind = BossLast1BossControllerSignedByteValues[row][(s8)next];
    return BL1GetAttackMode((u8)state->attackKind);
}

s8 BL1ResetAttackSequence(task *tp)
{
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    s32 row = (s32)LAST1_AUX_HEALTH(aux) - 1;
    state->sequence = 0;
    state->attackKind = BossLast1BossControllerSignedByteValues[(s8)row][state->sequence];
    return BL1GetAttackMode((u8)state->attackKind);
}

s32 BL1GetMotionTurnStep(task *unused, s32 index, f32 speed)
{
    s32 i = (s8)index;
    const MOTION_TABLE *entry;
    f32 denominator;
    if (i >= 26 || i < 0)
        return 0;
    entry = &BossLast1BossControllerMotionTable[i];
    denominator = 1.0f + fabsf(entry->start - entry->end);
    return (s32)(1820.0f * ((entry->spd * speed) / denominator));
}
/** Select the turn motion from the player's side of the arena and the boss's current orientation. */
s32 BL1ChooseTurnDirection(task *tp, s8 *direction, s32 force)
{
    const NJS_POINT3 *axis;
    Last1BossState56 *state = BOSS_STATE(tp);
    s8 target;
    s32 transition;
    s32 currentAxial = 0;
    s32 targetAxial = 0;
    s32 angle;
    s32 threshold;
    axis = &BossLast1ModelMotionPositions[5];
    angle = BL1GetSignedArenaAngleDifference(axis, &playertwp[0]->pos);
    threshold = force ? 0x5000 : 0x4000;
    if (angle < 0 && angle >= -threshold)
        target = 2;
    else if (angle >= 0 && angle <= threshold)
        target = 0;
    else if (BL1GetSignedArenaAngleDifference(&BossLast1ModelMotionPositions[1],
                                              &playertwp[0]->pos) < 0)
        target = 1;
    else
        target = 3;
    if (state->direction == 2 || state->direction == 0)
        currentAxial = 1;
    if (target == 2 || target == 0)
        targetAxial = 1;
    if (force == 0) {
        if (state->direction != target) {
            if (currentAxial == 1 && targetAxial == 1) {
                if (BL1GetArenaAngleDistance(axis, &playertwp[0]->pos) > 0x1800)
                    transition = 2;
                else
                    transition = 0;
            } else if (currentAxial == 0 && targetAxial == 0) {
                if (BL1GetArenaAngleDistance(&BossLast1ModelMotionPositions[1],
                                             &playertwp[0]->pos) > 0x1800)
                    transition = 2;
                else
                    transition = 0;
            } else if (state->direction != target) {
                if (currentAxial == 1) {
                    if (BL1GetArenaAngleDistance(&BossLast1ModelMotionPositions[0],
                                                 &playertwp[0]->pos) < 0x3800) {
                        transition = 0;
                        target = state->direction;
                    } else
                        transition = 1;
                } else
                    transition = 1;
            }
        } else if (currentAxial == 0) {
            if (BL1GetArenaAngleDistance(&BossLast1ModelMotionPositions[1], &playertwp[0]->pos) >
                0x3800) {
                transition = 1;
                if (state->direction == 3)
                    target = 2;
                else
                    target = 0;
            } else
                transition = 0;
        } else
            transition = 0;
    } else
        transition = 2;
    *direction = target;
    return transition;
}
/** Apply the walking motion's turn rate and update its animation when the arena heading changes. */
void BL1UpdateTurnMotion(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    Last1BossMovement116 *movement = BOSS_MOVE(tp);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(aux);
    s8 direction;
    u8 pad[4]; // stack padding
    s32 transition;
    f32 frame;
    if (motion->flag & 2) {
        state->flags |= 8;
        return;
    }
    state->flags &= ~8;
    state->flags |= 0x10;
    transition = BL1ChooseTurnDirection(tp, &direction, 0);
    switch ((s8)transition) {
    case 2:
        SetMotionLink(motion, direction + 3);
        state->direction = direction;
        break;
    case 1:
        frame = 64.0f - GetMotionFrame(motion);
        if (64.0f == frame)
            frame = 0.0f;
        SetMotionSkip(motion, direction + 3);
        SetMotionFrameClamped(motion, frame);
        state->direction = direction;
        break;
    case 0:
        if (state->direction == 0 || state->direction == 3)
            work->ang.y = (Angle)((u32)work->ang.y + (u32)LAST1_TURN_STEP_OF(movement));
        else
            work->ang.y = (Angle)((u32)work->ang.y - (u32)LAST1_TURN_STEP_OF(movement));
        break;
    }
    if ((u8)(transition - 1) <= 1) {
        if (state->direction == 0 || state->direction == 2) {
            BL1CameraSelectFollowSide(state->effect, 1);
            return;
        }
        BL1CameraSelectFollowSide(state->effect, 2);
    }
}

s8 BL1SetWalkSpeed(task *tp)
{
    u8 pad[4]; // stack padding
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    Last1BossMovement116 *movement = BOSS_MOVE(tp);
    if (state->attackKind == 1)
        state->speed = BossLast1BossControllerFloatValues[1];
    else
        state->speed = BossLast1BossControllerFloatValues[0];
    /* OriginalR3 remains the actual incoming task before R4=3/F1=speed. */
    LAST1_TURN_STEP_OF(movement) = (Angle)((u32)BL1GetMotionTurnStep(tp, 3, state->speed) * 2u);
    return 4;
}
/** Change attack phases and retire their temporary collision, or save the phase for a brief interruption. */
s32 BL1ChangeMode(task *tp, s8 requestedMode)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    s8 nextMode;
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(aux);
    CCL_INFO *info;

    work->flag &= ~0x200;
    state->flags |= 0x10;
    if ((s8)requestedMode == 11) {
        state->previousMode = work->mode;
        work->mode = requestedMode;
        state->timer = 120;
        switch (state->previousMode) {
        case 7:
            SetMotionLinkStep(motion, BL1GetDirectionalMotion(0), 30);
            break;
        case 4:
        case 6:
            state->previousMode = 3;
            break;
        case 9:
        case 5:
            break;
        }
        // DEV: original bug. The mode transition exits without assigning a result. All sixteen game callers discard it.
        return;
    }

    if ((s8)requestedMode == 10) {
        switch (work->mode) {
        case 9:
            if (state->activeAttack != NULL) {
                task *activeAttack = state->activeAttack;
                BL1StartPoolBurst(activeAttack);
                state->activeAttack = NULL;
            }
            break;
        }
    } else {
        ClearBL1PlayerHitFlag();
    }
    if ((s8)work->mode == 9) {
        if (state->child != NULL) {
            task *child = state->child;
            FreeTask(child);
        }
        info = &work->cwp->info[3];
        info[0].attr &= ~0x10;
        info[1].attr &= ~0x10;
    }
    if ((s8)requestedMode == 2) {
        nextMode = BL1SetWalkSpeed(tp);
        work->wtimer = 900;
    } else if ((s8)requestedMode == 3) {
        nextMode = BL1SetWalkSpeed(tp);
    } else {
        nextMode = requestedMode;
    }
    state->previousMode = work->mode;
    work->mode = nextMode;
    work->smode = 0;
}
/** Hold player input through the opening animation, then start the attack sequence. */
void BL1Appear(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(aux);
    f32 frame;
    switch ((s8)work->smode) {
    case 0:
        DisablePlayerPadRead(0);
        SetMotionSkip(motion, 0);
        work->wtimer = (s16)(270.0f * (1.0f / BossLast1BossControllerMotionTable[0].spd));
        BossGaugeGCCreate(tp, &LAST1_AUX_HEALTH(aux));
        /* Text creator retains its actual selected legacyTask/TextData tags. */
        CreateBossTitle((struct Task *)tp, &BossLast1BossControllerTextData);
        ++work->smode;
        /* fall through */
    case 1:
        frame = motion->minfo[0].frame;
        if (frame > 150.0f && frame < 160.0f) {
            SE_CallTimed(0x10, tp, 1, 0, 0x96);
            SE_SetVoiceVolume(tp, 3, 0x7F);
        }
        if (work->wtimer-- == 0) {
            EnablePlayerPadRead(0);
            BL1ChangeMode(tp, BL1ResetAttackSequence(tp));
            CreateBossOmochaoHint(0, 5, tp);
            StartBossTitleFade(0.05f);
            SE_CallTimed(3, tp, 1, 0, 0x96);
            SE_SetVoiceVolume(tp, 3, 0x78);
        }
        break;
    }
}
/** Walk the arena arc while checking for a nearby player, a hit, or the next scheduled attack. */
void BL1Walk(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(aux);
    switch ((s8)work->smode) {
    case 0:
        state->baseline = BL1GetPlayerRadiusFactor();
        BL1ChooseTurnDirection(tp, &state->direction, 1);
        if (state->direction == 0 || state->direction == 2)
            BL1CameraSelectFollowSide(state->effect, 1);
        else
            BL1CameraSelectFollowSide(state->effect, 2);
        SetMotionLink(motion, state->direction + 3);
        ++work->smode;
        /* fall through */
    case 1:
        SetMotionSpd(motion, state->speed);
        BL1UpdateTurnMotion(tp);
        break;
    }
    if (sa2GameState.stageFrameCount % 140 == 0)
        SE_CallV2_Timer(19, tp, 1, 25, 130, &BossLast1ModelMotionPositions[6]);
    if (work->wtimer != 0)
        --work->wtimer;
    if (GetBL1PlayerHitFlag() == 1)
        BL1ChangeMode(tp, 11);
    else if (!(motion->flag & 2)) {
        if (PointDistance(&BossLast1ModelMotionPositions[7], &playertwp[0]->pos) < 35.0f)
            BL1ChangeMode(tp, 6);
        if (work->wtimer == 0)
            BL1ChangeMode(tp, BL1AdvanceAttackSequence(tp));
    }
}
/** Turn with the attack animation, then resume the walk in the new direction. */
void BL1TurnAttack(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    Last1BossMovement116 *movement = BOSS_MOVE(tp);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(aux);
    switch ((s8)work->smode) {
    case 0:
        state->baseline = BL1GetPlayerRadiusFactor();
        SetMotionLinkStep(motion, BL1GetDirectionalMotion(3), 15);
        SE_Call(18, 0, 0, 0);
        SE_SetVoiceVolume(0, 18, 100);
        ++work->smode;
        /* fall through */
    case 1:
        if ((motion->flag & 2) ||
            motion->curr_num == BossLast1BossControllerSignedShortValues[3][1] ||
            (motion->curr_num == BossLast1BossControllerSignedShortValues[3][0] &&
             motion->minfo[0].frame < 15.0f)) {
            if (state->direction == 0 || state->direction == 3)
                work->ang.y = (Angle)((u32)work->ang.y + (u32)LAST1_TURN_STEP_OF(movement));
            else
                work->ang.y = (Angle)((u32)work->ang.y - (u32)LAST1_TURN_STEP_OF(movement));
        }
        if (IsMotionStop(motion))
            BL1ChangeMode(tp, 3);
        break;
    }
    if (GetBL1PlayerHitFlag() == 1)
        BL1ChangeMode(tp, 11);
}
/** Create the attack path, run the breath attack, and wait for its riders to leave before advancing. */
void BL1PathAttack(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossState56 *state = BOSS_STATE(tp);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(BOSS_AUX(tp));
    NJS_VECTOR speed;
    NJS_VECTOR direction;
    f32 frame;
    s32 finish;
    s8 ready;
    s8 path;
    switch ((s8)work->smode) {
    case 0:
        SetMotionLink(motion, BL1GetDirectionalMotion(2));
        state->flags |= 8;
        state->capturedVelocity.x = state->capturedVelocity.y = state->capturedVelocity.z = 0.0f;
        ++work->smode;
        /* fall through */
    case 1:
        if (motion->flag & 2)
            break;
        state->capturedVelocity.x = state->capturedVelocity.y = state->capturedVelocity.z = 0.0f;
        work->wtimer = 900;
        if (work->flag & 0x100) {
            path = 1;
        } else {
            path = 0;
        }
        state->attack = BL1CreatePathTriggerChain(
            &biolizardAttackPathTablePointer[path], 1,
            (Angle)((u32)work->ang.y + 0x4000u));
        state->flags &= ~8;
        ++work->smode;
        break;
    case 2:
        if ((s8)playertwp[0]->mode == 0x47) {
            if (0.0f == state->capturedVelocity.x) {
                speed.x = 2.0f + fabsf(playermwp[0]->spd.x);
                speed.y = 1.0f + playermwp[0]->spd.y;
                speed.z = fabsf(playermwp[0]->spd.z);
                state->capturedVelocity = speed;
            } else
                speed = state->capturedVelocity;
            SetPlayerLocalVelocity(0, speed.x, speed.y, speed.z);
            SE_CallTimed(14, tp, 1, 0, 5);
        } else {
            state->capturedVelocity.x = state->capturedVelocity.y = state->capturedVelocity.z =
                0.0f;
            SE_CallV2_Timer(14, tp, 1, 0, 5, &BossLast1ModelMotionPositions[6]);
        }
        frame = motion->minfo[0].frame;
        if ((frame > 24.0f && frame < 28.0f) || (frame > 47.0f && frame < 51.0f) ||
            100.0f * (0.000030517578125f * (f32)rand()) < 4.0f) {
            SubtractVectors(&BossLast1ModelMotionPositions[7], &BossLast1ModelMotionPositions[6],
                            &direction);
            njUnitVector(&direction);
            direction.y = 0.0f;
            BL1EmitNarrowBreath(&BossLast1ModelMotionPositions[7], &direction,
                                BossLast1BossControllerFloatValue);
        }
        if (sa2GameState.stageFrameCount % 215 == 0)
            SE_CallV2_Timer(19, tp, 1, 5, 0x82, &BossLast1ModelMotionPositions[6]);
        finish = 0;
        if (playertwp[0]->pos.y < 60.0f) {
            if (BL1CheckAttackSide(tp) == 0)
                finish = 1;
            else if (BL1GetArenaAngleDistance(&BossLast1ModelMotionPositions[5],
                                              &playertwp[0]->pos) < 0xA0)
                finish = 1;
        }
        if (finish == 1) {
            if (state->attack) {
                FreeTask(state->attack);
                state->attack = NULL;
            }
            SetMotionLinkStep(motion, BL1GetDirectionalMotion(4), 10);
            state->flags |= 8;
            work->smode = 3;
        }
        if (work->wtimer)
            --work->wtimer;
        if (work->wtimer == 0 && biolizardAttackOverrideMode != 6) {
            ready = 0;
            if (state->attack) {
                if (GetPlayerPathUsersMask(GetBL1AttackPath()) == 0)
                    ready = 1;
            } else
                ready = 1;
            if (ready == 1) {
                if (state->attack) {
                    FreeTask(state->attack);
                    state->attack = NULL;
                }
                BL1ChangeMode(tp, BL1AdvanceAttackSequence(tp));
                return;
            }
        }
        break;
    case 3:
        state->flags |= 8;
        if (IsMotionEnd(motion)) {
            if (motion->curr_num == 18) {
                SetMotionLinkStep(motion, 9, 10);
                work->flag &= ~0x100;
                state->flags &= ~1;
            } else {
                SetMotionLinkStep(motion, 10, 10);
                work->flag |= 0x100;
                state->flags |= 1;
            }
            state->flags |= 8;
            work->smode = 1;
        }
        break;
    }
}

s8 BL1GetProjectilePattern(s8 mode)
{
    switch (mode) {
    case 3:
        mode = 0;
        break;
    case 4:
        mode = 1;
        break;
    case 5:
        mode = 2;
        break;
    }
    return mode;
}
/** Launch each projectile on its attack cue and wait for the last volley to clear. */
void BL1ProjectileAttack(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossState56 *state = BOSS_STATE(tp);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(BOSS_AUX(tp));
    f32 startFrame;
    f32 endFrame;
    Last1EffectConfig config;
    u16 id;
    NJS_VECTOR direction;
    s8 index;
    s8 kind;
    switch ((s8)work->smode) {
    case 0:
        state->baseline = BL1GetPlayerRadiusFactor();
        SetMotionLink(motion, BL1GetDirectionalMotion(5));
        if (!state->activeAttack) {
            kind = BL1GetProjectilePattern(state->attackKind);
            if (biolizardAttackOverrideMode == 1) {
                config.kind = 0;
                config.variant = -1;
                config.anchor = &BossLast1ModelMotionPositions[6];
                config.position = &BossLast1ModelMotionPositions[1];
                config.speed = 2.0f;
                config.motion = NULL;
                startFrame = 0.0f;
                config.start = startFrame;
                endFrame = 0.0f;
                config.end = endFrame;
                config.index = kind;
            } else {
                config.kind = 8;
                config.variant = -1;
                config.anchor = &BossLast1ModelMotionPositions[6];
                config.position = &BossLast1ModelMotionPositions[1];
                config.speed = 2.0f;
                config.motion = NULL;
                config.start = 8.0f;
                config.end = 17.0f;
                config.index = kind;
            }
            state->activeAttack = CreateBL1ProjectileAttack(tp, &config, &id);
            state->speed = 0.0125f * (f32)id;
            ++work->smode;
        } else if ((s16)BL1GetProjectileAttackRemaining(state->activeAttack) == 0) {
            SetMotionLink(motion, BL1GetDirectionalMotion(0));
            work->smode = 4;
        } else
            ++work->smode;
        /* fall through */
    case 1:
        SetMotionSpd(motion, state->speed);
        if (GetBL1PlayerHitFlag() == 1) {
            BL1ChangeMode(tp, 11);
            return;
        }
        if (!IsMotionEnd(motion))
            return;
        work->flag &= ~0x200;
        BL1FireNextProjectile(state->activeAttack);
        SetMotionSkip(motion, motion->curr_num + 1);
        ++work->smode;
        return;
    case 2:
        SetMotionSpd(motion, state->speed);
        if (IsMotionEnd(motion)) {
            work->flag |= 0x200;
            BL1ReleaseAttachedProjectiles(state->activeAttack);
            SE_Call(8, NULL, 0, 0);
            SE_SetVoiceVolume(NULL, 8, 60);
            SetMotionSkip(motion, motion->curr_num + 1);
            SubtractVectors(&BossLast1ModelMotionPositions[7], &BossLast1ModelMotionPositions[6],
                            &direction);
            njUnitVector(&direction);
            direction.y = 0.0f;
            for (index = 0; index < 15; ++index)
                BL1EmitWideBreath(&BossLast1ModelMotionPositions[7], &direction,
                                  BossLast1BossControllerFloatValue);
            ++work->smode;
            return;
        }
        break;
    case 3:
        SetMotionSpd(motion, state->speed);
        if (GetBL1PlayerHitFlag() == 1) {
            BL1ChangeMode(tp, 11);
            return;
        }
        if (IsMotionEnd(motion)) {
            if ((s16)BL1GetProjectileAttackRemaining(state->activeAttack) == 0) {
                work->flag &= ~0x200;
                SetMotionLinkStep(motion, BL1GetDirectionalMotion(0), 30);
                ++work->smode;
                return;
            }
            SetMotionSkip(motion, BL1GetDirectionalMotion(5));
            work->smode = 1;
            return;
        }
        break;
    case 4:
        if ((s8)BL1HasAttackChildren(state->activeAttack) != 1) {
            FreeTask(state->activeAttack);
            state->activeAttack = NULL;
            BL1ChangeMode(tp, BL1AdvanceAttackSequence(tp));
            work->flag &= ~0x200;
        }
        break;
    }
}
/** Raise the projectile pool around the boss and open the aerial path during the attack. */
void BL1IkuraAttack(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossState56 *state = BOSS_STATE(tp);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(BOSS_AUX(tp));
    switch ((s8)work->smode) {
    case 0:
        if (state->activeAttack) {
            work->smode = 4;
            break;
        }
        SetMotionLink(motion, 13);
        work->smode++;
    case 1:
        if (!(motion->flag & 2)) {
            BL1CameraStartAttackMotion(state->effect);
            DisablePlayerPadRead(0);
            work->smode++;
        }
        break;
    case 2:
        if (IsMotionEnd(motion)) {
            if (!biolizardAttackOverrideMode) {
                if (state->attackKind == 7)
                    state->activeAttack = CreateBL1ChildPool(tp, 1, 0, 0);
                else
                    state->activeAttack = CreateBL1ChildPool(
                        tp, 0, BossLast1BossControllerLast1CollisionOffset32Values, 35);
            } else
                state->activeAttack = BL1CreateSelectedPoolAttack(
                    tp, BossLast1BossControllerLast1CollisionOffset32Values, 35);
            {
                f32 radius = 10.0f;
                BL1CameraShake(90, radius);
            }
            SetPlayerRumble(0, 2, 20, 4);
            SE_CallTimed(16, tp, 1, 0, 150);
            SE_SetVoiceVolume(tp, 3, 127);
            SE_CallTimed(13, tp, 1, 0, 120);
            SE_SetVoiceVolume(tp, 13, 127);
            work->smode++;
        }
        break;
    case 3:
        if (IsMotionStop(motion)) {
            SetMotionLink(motion, 15);
            BL1StartPoolAttack(state->activeAttack);
            if (state->attackKind == 7) {
                CreateBL1Surface(tp);
                state->attack = BL1CreatePathTriggerChain(
                    biolizardAttackPathTablePointer + 2, 4,
                    (Angle)((u32)work->ang.y + 0x4000u));
                state->child = (task *)CreateBL1FixedCollider((struct Task *)tp);
                {
                    CCL_INFO *info = &work->cwp->info[3];
                    info[0].attr |= 0x10;
                    info[1].attr |= 0x10;
                }
            }
            BL1CameraEnterPlayerFollow(state->effect, (u8)state->attackKind);
            EnablePlayerPadRead(0);
            work->smode++;
        }
        break;
    case 4:
        if (GetBL1PlayerHitFlag() == 1)
            BL1ChangeMode(tp, 11);
        if (BL1FinishChildPool(state->activeAttack) == 1) {
            if (state->activeAttack)
                state->activeAttack = 0;
            if (state->attack) {
                FreeTask(state->attack);
                state->attack = 0;
            }
            SetMotionLink(motion, 1);
            work->wtimer = 180;
            work->smode++;
        }
        break;
    case 5:
        if (work->wtimer-- == 0)
            BL1ChangeMode(tp, BL1AdvanceAttackSequence(tp));
        break;
    }
}

const NJS_VECTOR BossLast1BossControllerVectors_02 = {ASSET_BossLast1BossControllerVectors_02};
const NJS_VECTOR BossLast1BossControllerVectors_03 = {ASSET_BossLast1BossControllerVectors_03};
/** Push the player away on a weak-point hit and reset the attack sequence after recovery. */
void BL1Damage(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    Last1BossMovement116 *movement = BOSS_MOVE(tp);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(aux);
    NJS_VECTOR velocity1;
    Angle3 rotation1;
    NJS_VECTOR velocity2;
    Angle3 rotation2;
    f32 x;
    f32 radius;
    switch ((s8)work->smode) {
    case 0:
        if (state->activeAttack) {
            FreeTask(state->activeAttack);
            state->activeAttack = NULL;
        }
        if (state->attack) {
            FreeTask(state->attack);
            state->attack = NULL;
        }
        LAST1_AUX_HEALTH(aux) -= 1.0f;
        SetMotionLink(motion, 16);
        velocity1 = BossLast1BossControllerVectors_02;
        rotation1.x = rotation1.z = 0;
        if ((s8)BL1IsPlayerOnNegativeSide() == 1) {
            rotation1.y = (u16)((u32)work->ang.y + 0x8000u);
        } else {
            rotation1.y = (u16)work->ang.y;
        }
        if (rotation1.y > 0x3800 && rotation1.y < 0x4800)
            LAST1_SAVED_HEADING(movement) = 0x4800;
        else if (rotation1.y > 0xB800 && rotation1.y < 0xC800)
            LAST1_SAVED_HEADING(movement) = 0xC800;
        else
            LAST1_SAVED_HEADING(movement) = rotation1.y;
        SetPlayerLaunchVelocityAndRotation(0, &velocity1, &rotation1, 60);
        DisablePlayerPadRead(0);
        {
            f32 cueRadius = 15.0f;
            BL1CameraShake(60, cueRadius);
        }
        SetPlayerRumble(0, 3, 25, 5);
        SE_Call(0, NULL, 0, 0);
        SE_SetVoiceVolume(NULL, 0, 127);
        SE_CallTimed(13, tp, 1, 0, 100);
        SE_SetVoiceVolume(tp, 13, 127);
        ++work->smode;
        /* fall through */
    case 1:
        x = playertwp[0]->pos.x;
        radius = sqrtf(x * x + playertwp[0]->pos.z * playertwp[0]->pos.z);
        if (radius < 300.0f && playertwp[0]->pos.y > 10.0f) {
            velocity2 = BossLast1BossControllerVectors_03;
            rotation2.x = rotation2.z = 0;
            rotation2.y = LAST1_SAVED_HEADING(movement);
            SetPlayerLaunchVelocityAndRotation(0, &velocity2, &rotation2, 60);
        } else
            EnablePlayerPadRead(0);
        SE_CallTimed(17, tp, 1, 0, 5);
        SE_SetVoiceVolume(tp, 17, 127);
        if (IsMotionEnd(motion)) {
            BL1ChangeMode(tp, BL1ResetAttackSequence(tp));
            work->flag &= ~4;
            BL1PulseResetCollision((struct Task *)state->helper);
            EnablePlayerPadRead(0);
        }
        break;
    }
}
/** Wait out a player-hit interruption before returning to the saved attack phase. */
void BL1ResumePreviousMode(task *tp)
{
    Last1BossState56 *state = BOSS_STATE(tp);
    if (state->timer-- == 0) {
        BL1ChangeMode(tp, (u8)state->previousMode);
        ClearBL1PlayerHitFlag();
    }
}

const NJS_VECTOR BossLast1BossControllerVectors_04 = {ASSET_BossLast1BossControllerVectors_04};
const NJS_VECTOR BossLast1BossControllerVectors_05 = {ASSET_BossLast1BossControllerVectors_05};
/** Remove player control and stage the defeat animation with its launch and camera cues. */
void BL1Defeat(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    Last1BossMovement116 *movement = BOSS_MOVE(tp);
    MOTION_CTRL *motion = LAST1_AUX_MOTION(aux);
    NJS_VECTOR velocity1;
    Angle3 rotation1;
    NJS_VECTOR velocity2;
    Angle3 rotation2;
    f32 x;
    f32 radius;
    f32 frame;
    switch ((s8)work->smode) {
    case 0:
        if (state->activeAttack) {
            FreeTask(state->activeAttack);
            state->activeAttack = NULL;
        }
        if (state->attack) {
            FreeTask(state->attack);
            state->attack = NULL;
        }
        LAST1_AUX_HEALTH(aux) -= 1.0f;
        SetMotionLink(motion, 19);
        velocity1 = BossLast1BossControllerVectors_04;
        rotation1.x = rotation1.z = 0;
        if ((s8)BL1IsPlayerOnNegativeSide() == 1) {
            rotation1.y = (Angle)((u32)work->ang.y + 0x8000u);
        } else {
            rotation1.y = work->ang.y;
        }
        LAST1_SAVED_HEADING(movement) = rotation1.y;
        SetPlayerLaunchVelocityAndRotation(0, &velocity1, &rotation1, 60);
        DisablePlayerPadRead(0);
        {
            f32 cueRadius = 50.0f;
            BL1CameraShake(120, cueRadius);
        }
        SetPlayerRumble(0, 3, 25, 7);
        SE_CallTimed(13, tp, 1, 0, 300);
        SE_SetVoiceVolume(tp, 13, 127);
        playertwp[0]->wtimer = 300;
        ++work->smode;
        /* fall through */
    case 1:
        x = playertwp[0]->pos.x;
        radius = sqrtf(x * x + playertwp[0]->pos.z * playertwp[0]->pos.z);
        if (radius < 300.0f && playertwp[0]->pos.y > 10.0f) {
            velocity2 = BossLast1BossControllerVectors_05;
            rotation2.x = rotation2.z = 0;
            rotation2.y = LAST1_SAVED_HEADING(movement);
            SetPlayerLaunchVelocityAndRotation(0, &velocity2, &rotation2, 60);
        }
        if (!(motion->flag & 2)) {
            BL1CameraStartLaunchMotion(state->effect);
            ++work->smode;
        }
        break;
    case 2:
        if (sa2GameState.stageFrameCount % 45 == 0) {
            SE_Call(1, NULL, 0, 0);
            SE_SetVoiceVolume(NULL, 0, 100);
        }
        if (motion->curr_num == 19) {
            frame = motion->minfo[0].frame;
            if (frame > 18.0f && frame < 19.0f) {
                SE_CallTimed(17, tp, 1, 0, 240);
                SE_SetVoiceVolume(tp, 17, 127);
            }
            if (frame > 38.0f && frame < 39.0f) {
                SE_CallTimed(17, (u8 *)tp + 1, 1, 0, 240);
                SE_SetVoiceVolume((u8 *)tp + 1, 17, 127);
                SE_SetVoicePitch((u8 *)tp + 1, 17, 0x2000);
            }
            if (frame > 58.0f && frame < 59.0f) {
                SE_CallTimed(17, (u8 *)tp + 1, 1, 0, 240);
                SE_SetVoiceVolume((u8 *)tp + 1, 17, 127);
                SE_SetVoicePitch((u8 *)tp + 1, 17, 0x3FFF);
            }
            if (frame > 118.0f && frame < 119.0f) {
                SE_CallTimed(15, tp, 1, 0, 240);
                SE_SetVoiceVolume(tp, 15, 127);
                SE_SetVoicePitch(tp, 15, 0x2000);
                SetPlayerRumble(0, 3, 10, 1);
            }
            if (frame > 135.0f && frame < 136.0f) {
                SE_CallTimed(15, (u8 *)tp + 1, 1, 0, 240);
                SE_SetVoiceVolume((u8 *)tp + 1, 15, 90);
                SE_SetVoicePitch((u8 *)tp + 1, 15, -0x3000);
                SetPlayerRumble(0, 3, 10, 1);
            }
        }
        if (IsMotionEnd(motion)) {
            FinishStageRun(0);
            StopAllPlayerRumble();
            ++work->smode;
        }
        break;
    case 3:
        if (((const s8 *)&sa2GameState)[0x43] == 1)
            work->ang.y = 0;
        break;
    }
    if ((s8)playertwp[0]->smode != 9 && playertwp[0]->pos.y <= 2.0f) {
        SetInputP(0, 9, 0);
        playertwp[0]->pos.y = 2.0f;
    }
}

#include <sa2b_types.h>
#include <common/title_text.h>

extern Glyph boss_last1_arena_surface_and_title_glyphs_glyphs_02[13];
extern Glyph boss_last1_arena_surface_and_title_glyphs_glyphs_01[15];
extern NJS_TEXLIST boss_last1_scene_texture_list_03;

TextData BossLast1BossControllerTextData = {
#include "assets/boss_last1D/BossLast1BossControllerTextData.inc"
    BossLast1BossControllerTextData_fields_0(boss_last1_arena_surface_and_title_glyphs_glyphs_02,
                                             boss_last1_arena_surface_and_title_glyphs_glyphs_01,
                                             &boss_last1_scene_texture_list_03)};

CCL_INFO BossLast1BossControllerCollisionShapes[58] = {
    ASSET_BossLast1BossControllerCollisionShapes};

Last1CollisionOffset32 BossLast1BossControllerLast1CollisionOffset32Values[58] = {
    ASSET_BossLast1BossControllerLast1CollisionOffset32Values};

char boss_last1_last_boss1_exec_name[14] __attribute__((aligned(4))) = "LastBoss1Exec";

f32 BossLast1BossControllerFloatValues[2] = {ASSET_BossLast1BossControllerFloatValues};
f32 BossLast1BossControllerFloatValue = ASSET_BossLast1BossControllerFloatValue;

#include <include/boss/boss_biolizard/control.h>
#include <MAIN/ninja_debug_text_local.h>

extern s8 biolizardDebugMotionIndex;
extern char BossLast1TaskUpdateCharacters[];
extern char *BossLast1DebugMotionCharactersPointers[19];

void BL1DebugMotion(task *tp)
{
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = LAST1_AUX_MOTION(BOSS_AUX(tp));

    if (work->wtimer == 0) {
        ++biolizardDebugMotionIndex;
        if (biolizardDebugMotionIndex == 26)
            biolizardDebugMotionIndex = 0;
        SetMotionLink(motion, biolizardDebugMotionIndex);
        work->wtimer = 180;
    } else {
        --work->wtimer;
    }
    // DEV: original bug. Motion indices 19 through 25 read past the 19-name table.
    njQueuePrintf(0x140004, BossLast1TaskUpdateCharacters,
                  BossLast1DebugMotionCharactersPointers
                      [biolizardDebugMotionIndex]);
}

char boss_last1_mtn_appear_name[11] __attribute__((aligned(4))) = "MTN_APPEAR";
char boss_last1_mtn_stand_l_name[12] __attribute__((aligned(4))) = "MTN_STAND_L";
char boss_last1_mtn_stand_r_name[12] __attribute__((aligned(4))) = "MTN_STAND_R";
char boss_last1_mtn_walkll_name[11] __attribute__((aligned(4))) = "MTN_WALKLL";
char boss_last1_mtn_walklr_name[11] __attribute__((aligned(4))) = "MTN_WALKLR";
char boss_last1_mtn_walkrr_name[11] __attribute__((aligned(4))) = "MTN_WALKRR";
char boss_last1_mtn_walkrl_name[11] __attribute__((aligned(4))) = "MTN_WALKRL";
char boss_last1_mtn_energy_l_name[13] __attribute__((aligned(4))) = "MTN_ENERGY_L";
char boss_last1_mtn_energy_r_name[13] __attribute__((aligned(4))) = "MTN_ENERGY_R";
char boss_last1_mtn_glide_l_name[12] __attribute__((aligned(4))) = "MTN_GLIDE_L";
char boss_last1_mtn_glide_r_name[12] __attribute__((aligned(4))) = "MTN_GLIDE_R";
char boss_last1_mtn_attack_l_name[13] __attribute__((aligned(4))) = "MTN_ATTACK_L";
char boss_last1_mtn_attack_r_name[13] __attribute__((aligned(4))) = "MTN_ATTACK_R";
char boss_last1_mtn_ikura_0_name[12] __attribute__((aligned(4))) = "MTN_IKURA_0";
char boss_last1_mtn_ikura_1_name[12] __attribute__((aligned(4))) = "MTN_IKURA_1";

char boss_last1_mtn_damage_name[11] __attribute__((aligned(4))) = "MTN_DAMAGE";
char boss_last1_mtn_ltor_name[9] __attribute__((aligned(4))) = "MTN_LTOR";
char boss_last1_mtn_rtol_name[9] __attribute__((aligned(4))) = "MTN_RTOL";
char boss_last1_mtn_dead_name[9] __attribute__((aligned(4))) = "MTN_DEAD";

char *BossLast1DebugMotionCharactersPointers[19] = {
    boss_last1_mtn_appear_name,   boss_last1_mtn_stand_l_name,  boss_last1_mtn_stand_r_name,
    boss_last1_mtn_walkll_name,   boss_last1_mtn_walklr_name,   boss_last1_mtn_walkrr_name,
    boss_last1_mtn_walkrl_name,   boss_last1_mtn_energy_l_name, boss_last1_mtn_energy_r_name,
    boss_last1_mtn_glide_l_name,  boss_last1_mtn_glide_r_name,  boss_last1_mtn_attack_l_name,
    boss_last1_mtn_attack_r_name, boss_last1_mtn_ikura_0_name,  boss_last1_mtn_ikura_1_name,
    boss_last1_mtn_damage_name,   boss_last1_mtn_ltor_name,     boss_last1_mtn_rtol_name,
    boss_last1_mtn_dead_name,
};

#include <include/boss/boss_biolizard/control.h>

void BL1ClearActiveCamera(void);
void BL1DebugMotion(task *tp);

char BossLast1TaskUpdateCharacters[] = {ASSET_BossLast1TaskUpdateCharacters};
/** Advance the active attack, then update animation and collision while the battle is running. */
void LastBoss1Exec(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);
    Last1BossState56 *state = LAST1_AUX_STATE(aux);
    state->currentMode = work->mode;
    if (sa2GameState.timeStopMask == 0) {
        if (sa2GameState.stopped39Signed) {
            MotionControl(LAST1_AUX_MOTION(aux));
        } else {
            switch ((s8)work->mode) {
            case 1:
                BL1Appear(tp);
                break;
            case 4:
                BL1Walk(tp);
                break;
            case 6:
                BL1TurnAttack(tp);
                break;
            case 8:
                BL1PathAttack(tp);
                break;
            case 7:
                BL1ProjectileAttack(tp);
                break;
            case 9:
                BL1IkuraAttack(tp);
                break;
            case 10:
                BL1Damage(tp);
                break;
            case 11:
                BL1ResumePreviousMode(tp);
                break;
            case 12:
                BL1Defeat(tp);
                break;
            case 13:
                BL1ClearActiveCamera();
                break;
            case 14:
                BL1DebugMotion(tp);
                break;
            }
            MotionControl(LAST1_AUX_MOTION(aux));
            BL1UpdateBossStatus(tp);
            BL1HandlePlayerContact(tp);
            BL1UpdateBodyCollision(tp);
        }
    }
}

#include <include/boss/boss_biolizard/control.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST boss_last1_body_texture_and_polygon_texture_list;
extern s8 defaultObjectLightIndex;

void BL1SaveInverseModelMatrix(void);
void BL1DrawBlendedMotion(NJS_CNK_OBJECT *root, MOTION_CTRL *motion, Float blend);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
void ApplyIndexedLight(s32 index);

void LastBoss1Exec_Display(task *tp)
{
    taskwk *work = tp->twp;
    Last1BossAux44 *aux = BOSS_AUX(tp);

    njPushMatrixEx();
    BL1SaveInverseModelMatrix();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njRotateY(NULL, 0x4000);
    gjScaleCurrentMatrix(&work->scl);
    {
        NJS_TEXLIST *texture = &boss_last1_body_texture_and_polygon_texture_list;
        njSetTexture(texture);
    }
    ApplyIndexedLight(8);
    {
        MOTION_CTRL *motion = LAST1_AUX_MOTION(aux);
        Last1BossState56 *state = LAST1_AUX_STATE(aux);
        BL1DrawBlendedMotion(&boss_last1_ninja_vertex_object_43, motion, state->baseline);
    }
    ApplyIndexedLight(defaultObjectLightIndex);
    njPopMatrixEx();
}

int BL1IsDefeated(void)
{
    task *tp = boss_last1_arena_control_state_task_pointer;
    taskwk *work;

    if (!tp)
        return 0;
    work = tp->twp;
    if (!work)
        return 0;
    if (work->mode == 12)
        return 1;
    else
        return 0;
}

#include <include/boss/boss_biolizard/player_motion_table.h>

void RegisterBL1PlayerMotions(void)
{
    const playermot *entry = boss_last1_ginja_scene_playermot_values;

    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            struct njmot *motion = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = motion;
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <include/boss/boss_biolizard/player_motion_table.h>

void RestorePlayerActionPlayback(mtnwk *);
void player_stand(taskwk *, motionwk *, playerwk *);

// DEV: The player motion resets and table cleanup are inlined into the module shutdown routine.
#pragma push
#pragma dont_inline off
#pragma inline_depth(1)
static inline void ResetPlayerMotion(s32 slot)
{
    playerwk *player = playerpwp[slot];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[slot], playermwp[slot], player);
    }
}

static inline void UnregisterMotions(const playermot *cursor)
{
    for (;; cursor++) {
        if (cursor->idx == -1)
            break;
        if (cursor->idx >= 0 && cursor->idx < 300 &&
            playerMotionCatalog[cursor->idx].mot == cursor->mot) {
            playerMotionCatalog[cursor->idx].mot = NULL;
            playerMotionCatalog[cursor->idx].num = 0;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *cursor = boss_last1_ginja_scene_playermot_values;

    ResetPlayerMotion(0);
    ResetPlayerMotion(1);
    UnregisterMotions(cursor);
}
#pragma pop

#include <include/boss/boss_biolizard/control.h>

s8 biolizardDebugMotionIndex;
s8 biolizardAttackOverrideMode;
int biolizardPlayerHitFlag;
task *boss_last1_arena_control_state_task_pointer;
