#include "assets/Boss_Last2D/super_player.inc"

#include "assets/Boss_Last2D/super_player_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <include/boss/boss_finalhazard/super_player_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);
extern char SuperS06TextureName[10];
extern NJS_TEXNAME boss_last2_object_meshes_texture_descriptors[15];
extern NJS_TEXLIST boss_last2_object_meshes_texture_list;
extern Sint16 boss_last2_object_meshes_polygons_01[367];
extern CnkNormalStream49 boss_last2_object_meshes_vertices_01;
extern NJS_CNK_MODEL boss_last2_object_meshes_01_model;
extern NJS_CNK_OBJECT boss_last2_object_meshes_object_01;
extern Sint16 boss_last2_object_meshes_polygons_02[361];
extern CnkDiffuseStream49 boss_last2_object_meshes_vertices_02;
extern NJS_CNK_MODEL boss_last2_object_meshes_02_model;
extern NJS_CNK_OBJECT boss_last2_object_meshes_object_02;

char Masatsu01TextureName[10] __attribute__((aligned(4))) = "masatsu01";
char SWindTextureName[7] __attribute__((aligned(4))) = "s_wind";
char CSpearTextureName[8] __attribute__((aligned(4))) = "c_spear";
char Super01TextureName[8] __attribute__((aligned(4))) = "super01";
char Super02TextureName[8] __attribute__((aligned(4))) = "super02";
char Super03TextureName[8] __attribute__((aligned(4))) = "super03";
char Super04TextureName[8] __attribute__((aligned(4))) = "super04";
char Super05TextureName[8] __attribute__((aligned(4))) = "super05";
char Super06TextureName[8] __attribute__((aligned(4))) = "super06";
char SuperS01TextureName[10] __attribute__((aligned(4))) = "super_s01";
char SuperS02TextureName[10] __attribute__((aligned(4))) = "super_s02";
char SuperS03TextureName[10] __attribute__((aligned(4))) = "super_s03";
char SuperS04TextureName[10] __attribute__((aligned(4))) = "super_s04";
char SuperS05TextureName[10] __attribute__((aligned(4))) = "super_s05";
char SuperS06TextureName[10] __attribute__((aligned(4))) = "super_s06";

NJS_TEXNAME boss_last2_object_meshes_texture_descriptors[15] = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_texture_descriptors.inc"
    {boss_last2_object_meshes_texture_descriptors_fields_0(Masatsu01TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_1(SWindTextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_2(CSpearTextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_3(Super01TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_4(Super02TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_5(Super03TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_6(Super04TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_7(Super05TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_8(Super06TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_9(SuperS01TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_10(SuperS02TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_11(SuperS03TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_12(SuperS04TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_13(SuperS05TextureName)},
    {boss_last2_object_meshes_texture_descriptors_fields_14(SuperS06TextureName)},
};

NJS_TEXLIST boss_last2_object_meshes_texture_list = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_texture_list.inc"
    boss_last2_object_meshes_texture_list_fields_0(boss_last2_object_meshes_texture_descriptors)};

Sint16 boss_last2_object_meshes_polygons_01[367] = {ASSET_boss_last2_object_meshes_polygons_01};

CnkNormalStream49 boss_last2_object_meshes_vertices_01 = {
    ASSET_boss_last2_object_meshes_vertices_01};

NJS_CNK_MODEL boss_last2_object_meshes_01_model = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_01_model.inc"
    boss_last2_object_meshes_01_model_fields_0((Sint32 *)&boss_last2_object_meshes_vertices_01,
                                               boss_last2_object_meshes_polygons_01)};

NJS_CNK_OBJECT boss_last2_object_meshes_object_01 = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_object_01.inc"
    boss_last2_object_meshes_object_01_fields_0(&boss_last2_object_meshes_01_model, NULL, NULL)};

Sint16 boss_last2_object_meshes_polygons_02[361] = {ASSET_boss_last2_object_meshes_polygons_02};

CnkDiffuseStream49 boss_last2_object_meshes_vertices_02 = {
    ASSET_boss_last2_object_meshes_vertices_02};

NJS_CNK_MODEL boss_last2_object_meshes_02_model = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_02_model.inc"
    boss_last2_object_meshes_02_model_fields_0((Sint32 *)&boss_last2_object_meshes_vertices_02,
                                               boss_last2_object_meshes_polygons_02)};

NJS_CNK_OBJECT boss_last2_object_meshes_object_02 = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_object_02.inc"
    boss_last2_object_meshes_object_02_fields_0(&boss_last2_object_meshes_02_model, NULL, NULL)};

/* UV animation and geometry used with the super-player texture list. */

Sint16 boss_last2_object_meshes_chunk_material_animation_01_keys[250] = {
    ASSET_lbl_89_data_3D7BC};

ChunkMaterialAnimationGC boss_last2_object_meshes_chunk_material_animation_01 = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_chunk_material_animation_01.inc"
    boss_last2_object_meshes_chunk_material_animation_01_fields_0(
        NULL, (const ChunkAnimationKeys *)boss_last2_object_meshes_chunk_material_animation_01_keys,
        NULL, NULL, NULL)};

Sint16 boss_last2_object_meshes_03_model_polygons[322] = {
    ASSET_lbl_89_data_3D9D4};

CnkDiffuseStream64 boss_last2_super_player_models_vertex_commands_01 = {
    ASSET_boss_last2_super_player_models_vertex_commands_01};

NJS_CNK_MODEL boss_last2_object_meshes_03_model = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_03_model.inc"
    boss_last2_object_meshes_03_model_fields_0(
        (Sint32 *)&boss_last2_super_player_models_vertex_commands_01,
        boss_last2_object_meshes_03_model_polygons)};

NJS_CNK_OBJECT boss_last2_object_meshes_object_03 = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_object_03.inc"
    boss_last2_object_meshes_object_03_fields_0(&boss_last2_object_meshes_03_model)};

Sint16 boss_last2_object_meshes_chunk_material_animation_02_keys[212] = {
    ASSET_lbl_89_data_3E0B4};

ChunkMaterialAnimationGC boss_last2_object_meshes_chunk_material_animation_02 = {
#include "assets/Boss_Last2D/boss_last2_object_meshes_chunk_material_animation_02.inc"
    boss_last2_object_meshes_chunk_material_animation_02_fields_0(
        NULL, (const ChunkAnimationKeys *)boss_last2_object_meshes_chunk_material_animation_02_keys,
        NULL, NULL, NULL)};

#include <include/boss/boss_finalhazard/super_player.h>
#include <include/boss/boss_finalhazard/transition.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>

void ReleaseSuperPlayerTextures(task *tp)
{
    njReleaseTextureList(&boss_last2_object_meshes_texture_list);
    boss_last2_super_player_runtime_state_task_pointer = NULL;
}

void ManTex(task *tp)
{
}

Sint16 BossLast2SuperPlayerModel_polygons[322] = {
    ASSET_lbl_89_data_3E280};

CnkDiffuseStream64 boss_last2_super_player_models_vertex_commands_02 = {
    ASSET_boss_last2_super_player_models_vertex_commands_02};

NJS_CNK_MODEL BossLast2SuperPlayerModel = {
#include "assets/Boss_Last2D/BossLast2SuperPlayerModel.inc"
    BossLast2SuperPlayerModel_fields_0((Sint32 *)&boss_last2_super_player_models_vertex_commands_02,
                                       BossLast2SuperPlayerModel_polygons)};

NJS_CNK_OBJECT BossLast2SuperPlayerObject = {NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG |
                                                 NJD_EVAL_UNIT_SCL | NJD_EVAL_BREAK,
                                             &BossLast2SuperPlayerModel,
                                             {0.0f, 0.0f, 0.0f},
                                             {0, 0, 0},
                                             {1.0f, 1.0f, 1.0f},
                                             NULL,
                                             NULL,
                                             0.0f};

Sint16 finalHazardSuperPlayerUvAnimationKeys[212] = {
    ASSET_lbl_89_data_3E960};

ChunkMaterialAnimationGC BossLast2SuperPlayerChunkMaterialAnimation = {
#include "assets/Boss_Last2D/BossLast2SuperPlayerChunkMaterialAnimation.inc"
    BossLast2SuperPlayerChunkMaterialAnimation_fields_0(
        NULL, (const ChunkAnimationKeys *)finalHazardSuperPlayerUvAnimationKeys,
        NULL, NULL, NULL)};

/* The renderer reads these original diffuse colors as a reference. */
BossColorReference BossLast2SuperPlayerBossColorReference = {
    ASSET_BossLast2SuperPlayerBossColorReference};

size_assert(PL_ACTION, 16);

PL_ACTION finalhazardSuperSonicActions[110] = {
    ASSET_finalhazardSuperSonicActions};

PL_ACTION finalhazardSuperShadowActions[117] = {
    ASSET_finalhazardSuperShadowActions};

CCL_INFO BossLast2SuperPlayerCollisionShapes[2] = {ASSET_BossLast2SuperPlayerCollisionShapes};

char boss_last2_super_sonic_name[11] __attribute__((aligned(4))) = "SuperSonic";
char boss_last2_ssonictex_name[10] __attribute__((aligned(4))) = "SSONICTEX";
char boss_last2_ssonicmdl_prs_name[14] __attribute__((aligned(4))) = "SSONICMDL.PRS";
char boss_last2_ssonicmtn_prs_name[14] __attribute__((aligned(4))) = "SSONICMTN.PRS";
char boss_last2_ssonefftex_name[11] __attribute__((aligned(4))) = "SSONEFFTEX";
char boss_last2_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char boss_last2_sshadowtex_name[11] __attribute__((aligned(4))) = "SSHADOWTEX";
char boss_last2_sshadowmdl_prs_name[15] __attribute__((aligned(4))) = "SSHADOWMDL.PRS";
char boss_last2_sshadowmtn_prs_name[15] __attribute__((aligned(4))) = "SSHADOWMTN.PRS";

void CreateBL2SuperSonic(s32 player)
{
    taskwk *twp;
    task *tp;
    Last2SuperWork *super;
    playerwk *pwp;

    tp = CreateElementalTask(IM_MWK | IM_TWK | IM_FWK, LEV_1, SuperSonic,
                             boss_last2_super_sonic_name);
    if (tp == NULL)
        return;
    super = syCalloc(1, sizeof *super);
    if (super == NULL) {
        DestroyTask(tp);
        return;
    }
    tp->awp = (anywk *)super;
    pwp = &super->player;
    twp = tp->twp;
    pwp->player = (s8)player;
    pwp->basechar = 9;
    pwp->character = 9;
    twp->smode = 0;
    twp->mode = 0x3B;
    pwp->waittimer = 0;
    InitPlayerTaskWork(player, tp);
    pwp->m.plactptr = finalhazardSuperSonicActions;
    pwp->m.reqaction = 0;
    CCL_Init(tp, BossLast2SuperPlayerCollisionShapes, 2, 0);
    twp->cwp->info->a = pwp->p.rad;
    super->textures = CreateTextureListFromArchive(boss_last2_ssonictex_name);
    LoadIndexedStageTextureList(pwp->basechar);
    super->objects = LoadPlayerObjectArchive(boss_last2_ssonicmdl_prs_name);
    super->motions = LoadPlayerMotionArchive(boss_last2_ssonicmtn_prs_name);
    player_anim_step(&pwp->m);
    BossLast2SuperPlayerObjectPointers_01[0] = playerObjectCatalog[331].obj;
    BossLast2SuperPlayerObjectPointers_01[1] = playerObjectCatalog[332].obj;
    BossLast2SuperPlayerObjectPointers_01[2] = playerObjectCatalog[333].obj;
    CreatePlayerLookController(player, BossLast2SuperPlayerObjectPointers_01);
    super->deformation = CreateReformWork(playerObjectCatalog[349].obj->child);
    super->deformation->mode = 0x12;
    super->deformation->inten = (0.400000006f);
    super->deformation->freq = 0;
    super->deformation->speed = 0x400;
    super->deformation->altobj1 = NULL;
    super->previous_position = twp->pos;
    CreatePlayerActionPrompt(pwp->player);
    tp->dest = SuperSonic_Destroy;
    tp->disp = SuperSonic_Display;
    tp->disp_late = SuperSonic_DisplayLate;
    /* Original contains these two equal arms; retain their source spelling. */
    if (sa2GameState.demoMode != 0)
        pwp->equipment = 0x8000;
    else
        pwp->equipment = 0x8000;
    CreateLastBoss2GamePlayersManager();
    if (boss_last2_super_player_runtime_state_task_pointer == NULL) {
        LoadNamedTextureList(boss_last2_ssonefftex_name, &boss_last2_object_meshes_texture_list);
        boss_last2_super_player_runtime_state_task_pointer =
            CreateElementalTask(0, LEV_0, ManTex, boss_last2_man_tex_name);
        boss_last2_super_player_runtime_state_task_pointer->dest = ReleaseSuperPlayerTextures;
    }
}

void CreateBL2SuperShadow(s32 player)
{
    taskwk *twp;
    task *tp;
    Last2SuperWork *super;
    playerwk *pwp;

    tp = CreateElementalTask(IM_MWK | IM_TWK | IM_FWK, LEV_1, SuperSonic,
                             boss_last2_super_sonic_name);
    if (tp == NULL)
        return;
    super = syCalloc(1, sizeof *super);
    if (super == NULL) {
        DestroyTask(tp);
        return;
    }
    tp->awp = (anywk *)super;
    pwp = &super->player;
    twp = tp->twp;
    pwp->player = (s8)player;
    pwp->basechar = 10;
    pwp->character = 10;
    twp->smode = 0;
    twp->mode = 0x3B;
    pwp->waittimer = 0;
    InitPlayerTaskWork(player, tp);
    pwp->m.plactptr = finalhazardSuperShadowActions;
    pwp->m.reqaction = 0;
    CCL_Init(tp, BossLast2SuperPlayerCollisionShapes, 2, 0);
    twp->cwp->info->a = pwp->p.rad;
    super->textures = CreateTextureListFromArchive(boss_last2_sshadowtex_name);
    LoadIndexedStageTextureList(pwp->basechar);
    super->objects = LoadPlayerObjectArchive(boss_last2_sshadowmdl_prs_name);
    super->motions = LoadPlayerMotionArchive(boss_last2_sshadowmtn_prs_name);
    player_anim_step(&pwp->m);
    BossLast2SuperPlayerObjectPointers_02[0] = playerObjectCatalog[358].obj;
    BossLast2SuperPlayerObjectPointers_02[1] = playerObjectCatalog[359].obj;
    BossLast2SuperPlayerObjectPointers_02[2] = playerObjectCatalog[360].obj;
    CreatePlayerLookController(player, BossLast2SuperPlayerObjectPointers_02);
    super->deformation = CreateReformWork(playerObjectCatalog[376].obj->child);
    super->deformation->mode = 0x13;
    super->deformation->inten = (0.400000006f);
    super->deformation->freq = 0;
    super->deformation->speed = 0x400;
    super->deformation->altobj1 = NULL;
    super->previous_position = twp->pos;
    CreatePlayerActionPrompt(pwp->player);
    tp->dest = SuperSonic_Destroy;
    tp->disp = SuperSonic_Display;
    tp->disp_late = SuperSonic_DisplayLate;
    if (sa2GameState.demoMode != 0)
        pwp->equipment = 0x8000;
    else
        pwp->equipment = 0x8000;
    CreateLastBoss2GamePlayersManager();
    if (boss_last2_super_player_runtime_state_task_pointer == NULL) {
        LoadNamedTextureList(boss_last2_ssonefftex_name, &boss_last2_object_meshes_texture_list);
        boss_last2_super_player_runtime_state_task_pointer =
            CreateElementalTask(0, LEV_0, ManTex, boss_last2_man_tex_name);
        boss_last2_super_player_runtime_state_task_pointer->dest = ReleaseSuperPlayerTextures;
    }
}

void SuperSonic(task *tp)
{
    Last2SuperWork *super = (Last2SuperWork *)tp->awp;
    playerwk *pwp = &super->player;
    taskwk *twp = tp->twp;
    motionwk *mwp = tp->mwp;
    CCL_INFO *info;
    s32 kind;
    s32 damage;
    s32 i;
    Angle pitch;
    Angle yaw;
    f32 random;
    f32 radius;
    f32 speed;
    f32 old_value;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    NJS_VECTOR sonic_delta;
    NJS_VECTOR shadow_delta;

    UpdatePlayerContactActions(tp, twp, mwp, pwp);
    if (!(sa2GameState.timeStopMask & (1 << pwp->player)))
        BL2SuperCheckAction(twp, mwp, pwp, super);
    if (twp->cwp != NULL) {
        info = twp->cwp->info;
        info->attr &= ~0x4000U;
        if (pwp->item & 0x8000) {
            kind = 3;
            damage = 3;
        } else if (twp->flag & 0x400) {
            kind = 2;
            damage = 1;
            info->attr |= 0x4000;
        } else {
            kind = 0;
            damage = 0;
        }
        info->damage = (s8)(((u8)info->damage & ~3U) | (kind & 3));
        info->damage = (s8)(((u8)info->damage & ~12U) | ((damage << 2) & 0xC));
        if (twp->mode == 0x3D || (u8)((u8)twp->mode - 0x3E) <= 2 || twp->mode == 0x43)
            info[1].attr &= ~0x10U;
        else
            info[1].attr |= 0x10;
    }
    if (sa2GameState.timeStopMask & (1 << pwp->player)) {
        BL2SuperUpdateCollisionCenter(twp, mwp, pwp);
        UpdatePlayerShadow(twp, pwp);
        if (pwp->m.action != 0x36 && (u16)(pwp->m.action - 0x64) > 2 &&
            (u16)(pwp->m.action - 0x70) > 1 && pwp->m.action != 0x55) {
            CCL_Entry(tp);
            CCL_SetRange(tp, pwp->p.height + njScalor(&pwp->spd));
        } else {
            twp->cwp->hit_num = -1;
            twp->cwp->hit_cwp = NULL;
            twp->cwp->flag &= ~31;
        }
        player_finish_step(twp, mwp, pwp);
        return;
    }
    ++super->phase;
    if (super->phase >= 6)
        super->phase = 0;
    if (twp->mode != 0xF && twp->mode != 0x35 && twp->mode != 0 && twp->mode != 0x3B &&
        twp->mode != 0x39 && njScalor(&pwp->spd) > pwp->p.rush_speed) {
        CreatePlayerLineEffect(pwp->player, (s32)(3.0f * njRandom()), &pwp->user0_pos, &mwp->spd);
    }
    switch (twp->mode) {
    case 0:
        twp->mode = 0x3B;
        /* fall through */
    case 0x3B:
        if (pwp->m.action != 0x63) {
            player_turn_to_stick(twp, mwp, pwp);
            BL2SuperApplyFlightAcceleration(twp, mwp, pwp);
        } else {
            BL2SuperApplyDrag(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 0x3C:
        BL2SuperApplyFlightAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        BL2SuperCheckSpeedAction(pwp);
        break;
    case 0x3D:
        pwp->spd.y = ApproachFloat(pwp->spd.y, (4.0f), 0.1f);
        BL2SuperApplyFlightAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 0x3E:
        pwp->spd.y = ApproachFloat(pwp->spd.y, (-4.0f), 0.1f);
        BL2SuperApplyFlightAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 0x3F:
        pwp->spd.y = ApproachFloat(pwp->spd.y, (2.0f), 0.4f);
        BL2SuperApplyFlightAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 0x40:
        pwp->spd.y = ApproachFloat(pwp->spd.y, (-2.0f), 0.4f);
        BL2SuperApplyFlightAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 0x43:
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        BL2SuperCreateAfterimage(twp, pwp, super);
        break;
    case 0xF:
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 0x35:
        BL2SuperApplyDrag(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 0x39:
        if (super->timer++ > 40 && pwp->m.action != 0x68) {
            pwp->m.start_frame = pwp->m.nframe;
            pwp->m.reqaction = 0x68;
            for (i = 0; i < 15; ++i) {
                velocity.x = (-0.1f) - 0.3f * njRandom();
                velocity.y = 0.1f - 0.15f * njRandom();
                velocity.z = (-0.1f) + 0.2f * njRandom();
                radius = (5.5f) + (4.0f) * njRandom();
                pitch = (s32)((16384.0f) - (32768.0f) * njRandom());
                yaw = (s32)((65536.0f) * njRandom());
                position.x = radius * njCos(pitch) * njSin(yaw);
                position.y = radius * njSin(pitch);
                position.z = radius * njCos(pitch) * njCos(yaw);
                njAddVector(&position, &pwp->root_pos);
                SineParticleCreate(&position, &velocity, (2.0f) + njRandom());
            }
        }
        player_turn_upright(twp, mwp, pwp);
        BL2SuperApplyDrag(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 0x3A:
        BL2SuperFreeMove(twp, mwp, pwp, super);
        break;
    /* fn_89_BAD0 handles these modes before movement dispatch. */
    case 12:
    case 18:
    case 0x36:
    case 0x42:
    default:
        break;
    }
    player_anim_step(&pwp->m);
    BL2SuperUpdateCollisionCenter(twp, mwp, pwp);
    if (super->deformation != NULL) {
        random = njRandom();
        if (pwp->basechar == 9) {
            sonic_delta = pwp->user0_pos;
            njSubVector(&sonic_delta, &super->previous_position);
            speed = (0.25f) * njScalor(&sonic_delta);
            super->previous_position = pwp->user0_pos;
            old_value = fabsf(super->deformation->inten);
            if (fabsf(speed) > old_value)
                super->deformation->inten = speed;
            if (fabsf(speed) >= 0.8f) {
                super->deformation->phase += 8192.0f + 8192.0f * random;
            } else if (fabsf(speed) > 0.4f) {
                super->deformation->phase = 0x4000;
            }
            UpdateReformVertices(super->deformation);
        }
        if (pwp->basechar == 10) {
            shadow_delta = pwp->user0_pos;
            njSubVector(&shadow_delta, &super->previous_position);
            speed = 0.2f * njScalor(&shadow_delta);
            super->previous_position = pwp->user0_pos;
            old_value = fabsf(super->deformation->inten);
            if (fabsf(speed) > old_value)
                super->deformation->inten = speed;
            if (fabsf(speed) >= 0.64f) {
                super->deformation->phase += 6144.0f + 4096.0f * random;
            } else if (fabsf(speed) > 0.4f) {
                super->deformation->phase = 0x4000;
            }
            UpdateReformVertices(super->deformation);
        }
    }
    if (CheckPlayerForcedStop(pwp->player) != 0) {
        twp->mode = 0x3A;
        twp->flag &= ~0x3500;
    }
    UpdatePlayerShadow(twp, pwp);
    if (pwp->m.action != 0x36 && pwp->m.action != 0x55 && twp->mode != 0x36) {
        CCL_Entry(tp);
        CCL_SetRange(tp, pwp->p.height + njScalor(&pwp->spd));
    } else {
        twp->cwp->hit_num = -1;
        twp->cwp->hit_cwp = NULL;
        twp->cwp->flag &= ~31;
    }
    player_finish_step(twp, mwp, pwp);
}

void BL2SuperCheckAction(taskwk *twp, motionwk *mwp, playerwk *pwp, Last2SuperWork *super)
{
    s16 action;
    s32 player;
    if (pwp != NULL && (pwp->item & 0x8000)) {
        twp->flag |= 0x8000;
        twp->wtimer = 0;
    } else if (twp->wtimer == 0) {
        CheckPlayerDamage(twp, pwp);
        if (twp->wtimer != 0) {
            if (pwp->basechar == 9)
                SE_CallAtPoint(0x300B, NULL, 0, 0x7F, &twp->pos);
            else if (pwp->basechar == 10)
                SE_CallAtPoint(0x301D, NULL, 0, 0x7F, &twp->pos);
            twp->flag |= 0x8000;
            twp->flag &= ~0x1400;
            if (pwp->item & 3)
                pwp->item &= ~3;
            twp->mode = 0xF;
            pwp->m.reqaction = 0x15;
            twp->flag &= ~4;
            pwp->spd.x = -pwp->p.run_speed;
        } else {
            twp->flag &= ~0x8000;
        }
    } else {
        --twp->wtimer;
        twp->flag &= ~4;
    }
    switch (twp->mode) {
    case 0:
        twp->mode = 0x3B;
        /* fall through */
    case 0x3B:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super))
            break;
        action = pwp->m.action;
        /* Retail's three simultaneous equality tests are preserved. */
        if (action == 0x63 && action == 0x6D && action == 0x74)
            break;
        if (player_read_stick(twp, pwp, NULL, NULL)) {
            twp->mode = 0x3C;
            pwp->m.reqaction = 0x58;
            break;
        }
        player = pwp->player;
        if (playerJumpButtonHeld[player] != 0) {
            twp->mode = 0x3D;
            pwp->m.reqaction = 0x5A;
            twp->flag |= 0x400;
            if (pwp->spd.y < 2.7f)
                pwp->spd.y = 2.7f;
            SE_CallAtPoint(4, NULL, 0, 0x4C, &twp->pos);
            SetPlayerRumble(0, 4, 15, 0);
        } else if (playerActionButtonHeld[player] != 0) {
            twp->mode = 0x3E;
            pwp->m.reqaction = 0x5C;
            twp->flag |= 0x400;
            if (pwp->spd.y > (-2.7f))
                pwp->spd.y = (-2.7f);
            SE_CallAtPoint(4, NULL, 0, 0x4C, &twp->pos);
            SetPlayerRumble(0, 4, 15, 0);
        }
        break;
    case 0x3C:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super) || BL2SuperCheckIdle(twp, pwp))
            break;
        player = pwp->player;
        if ((playerJumpButtonPressed[player] != 0 || playerActionButtonPressed[player] != 0) &&
            BL2SuperAimAtWeakPoint(twp, mwp, pwp, super)) {
            SE_CallAtPoint(4, NULL, 0, 0x4C, &twp->pos);
            SetPlayerRumble(pwp->player, 3, 7, 0);
            super->timer = 0;
            break;
        }
        player = pwp->player;
        if (playerJumpButtonHeld[player] != 0) {
            twp->mode = 0x3F;
            pwp->m.reqaction = 0x5E;
            twp->flag |= 0x400;
            if (pwp->spd.y < 2.7f)
                pwp->spd.y = 2.7f;
            SE_CallAtPoint(4, NULL, 0, 0x4C, &twp->pos);
            SetPlayerRumble(pwp->player, 4, 15, 0);
        } else if (playerActionButtonHeld[player] != 0) {
            twp->mode = 0x40;
            pwp->m.reqaction = 0x60;
            twp->flag |= 0x400;
            if (pwp->spd.y > (-2.7f))
                pwp->spd.y = (-2.7f);
            SE_CallAtPoint(4, NULL, 0, 0x4C, &twp->pos);
            SetPlayerRumble(pwp->player, 4, 15, 0);
        }
        break;
    case 0x3D:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super))
            break;
        if (player_read_stick(twp, pwp, NULL, NULL)) {
            twp->mode = 0x3F;
            pwp->m.reqaction = 0x5E;
        } else if (playerJumpButtonHeld[pwp->player] == 0) {
            twp->mode = 0x3B;
            pwp->m.reqaction = 0x57;
            twp->flag &= ~0x400;
        }
        break;
    case 0x3E:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super))
            break;
        if (player_read_stick(twp, pwp, NULL, NULL)) {
            twp->mode = 0x40;
            pwp->m.reqaction = 0x60;
        } else if (playerActionButtonHeld[pwp->player] == 0) {
            twp->mode = 0x3B;
            pwp->m.reqaction = 0x57;
            twp->flag &= ~0x400;
        }
        break;
    case 0x3F:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super))
            break;
        if (BL2SuperCheckIdle(twp, pwp)) {
            twp->flag &= ~0x400;
        } else if (playerJumpButtonHeld[pwp->player] == 0) {
            twp->mode = 0x3C;
            BL2SuperCheckSpeedAction(pwp);
            twp->flag &= ~0x400;
        }
        break;
    case 0x40:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super))
            break;
        if (BL2SuperCheckIdle(twp, pwp)) {
            twp->flag &= ~0x400;
        } else if (playerActionButtonHeld[pwp->player] == 0) {
            twp->mode = 0x3C;
            BL2SuperCheckSpeedAction(pwp);
            twp->flag &= ~0x400;
        }
        break;
    case 0x43:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super))
            break;
        if (BL2SuperCheckIdle(twp, pwp)) {
            twp->flag &= ~0x400;
            break;
        }
        player = pwp->player;
        if ((playerJumpButtonHeld[player] != 0 || playerActionButtonHeld[player] != 0) &&
            BL2SuperAimAtWeakPoint(twp, mwp, pwp, super) && super->timer++ <= 120)
            break;
        twp->mode = 0x3C;
        BL2SuperCheckSpeedAction(pwp);
        twp->flag &= ~0x400;
        super->timer = 0;
        break;
    case 12:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super))
            break;
        if (pwp->spd.x <= (0.0f) && player_stick_back(twp, pwp)) {
            twp->mode = 1;
            pwp->m.reqaction = 0x1B;
            player_turn_to_stick(twp, mwp, pwp);
            twp->ang.y = mwp->ang_aim.y;
        } else if ((s16)pwp->m.reqaction != 0x12) {
            twp->mode = 0x3B;
            pwp->waittimer = 0;
            pwp->m.reqaction = 0x57;
        }
        break;
    case 15:
        if (BL2SuperCheckRequestedMode(twp, mwp, pwp, super))
            break;
        action = *(const s16 *)&pwp->m.reqaction;
        if (action != 0x15 && action != 0x16) {
            if (BL2SuperCheckIdle(twp, pwp)) {
                twp->mode = 0x3B;
                pwp->m.reqaction = 0x63;
            }
        } else if (twp->wtimer == 0) {
            twp->mode = 0x3B;
            pwp->m.reqaction = 0x63;
        }
        break;
    case 18:
        BL2SuperCheckRequestedMode(twp, mwp, pwp, super);
        break;
    case 0x35:
        if (!BL2SuperCheckRequestedMode(twp, mwp, pwp, super) && (pwp->m.flag & 1)) {
            twp->mode = 0x3B;
            pwp->waittimer = 0;
            pwp->m.reqaction = 0x57;
        }
        break;
    case 0x42:
        if (!BL2SuperCheckRequestedMode(twp, mwp, pwp, super) && (pwp->m.flag & 1)) {
            twp->mode = 0x3B;
            pwp->waittimer = 0;
            pwp->m.reqaction = 0x57;
        }
        break;
    case 0x36:
        if (twp->smode == 15) {
            twp->mode = 0x3B;
            pwp->waittimer = 0;
            pwp->m.reqaction = 0x57;
            twp->flag &= ~0x2500;
        }
        break;
    case 0x3A:
        if (pds_peripheral_table[pwp->player].press & 4) {
            twp->mode = 0x3B;
            pwp->m.reqaction = 0x57;
        }
        break;
    }
}

void SuperSonic_Destroy(task *tp)
{
    taskwk *work = tp->twp;
    Last2SuperWork *super = (Last2SuperWork *)tp->awp;
    if (super->deformation) {
        FreeReformWork(super->deformation);
        super->deformation = NULL;
    }
    ReleasePlayerSlotResources(super->player.player);
    SE_Stop_ID(work);
    njReleaseTextureList(super->textures);
    syFree(super->textures);
    super->textures = NULL;
    ReleaseIndexedStageTextureList(super->player.basechar);
    ReleasePlayerObjectArchive(super->objects);
    super->objects = NULL;
    ReleasePlayerMotionArchive(super->motions);
    super->motions = NULL;
}

void BL2SuperUpdateCollisionCenter(taskwk *work, motionwk *motion, const playerwk *player)
{
    CCL_INFO *collision = work->cwp->info;
    NJS_VECTOR point;
    if (work->mode != 0x43) {
        motion->ang_aim.z = 0;
        motion->ang_aim.x = 0;
        work->ang.z = 0;
        work->ang.x = 0;
    }
    point.x = point.z = (0.0f);
    point.y = player->p.center_height;
    PlayerVectorToWorld(work, &point);
    collision[0].center = point;
    collision[0].center.x += work->pos.x;
    collision[0].center.y += work->pos.y;
    collision[0].center.z += work->pos.z;
    collision[1].center = collision[0].center;
}

void BL2SuperCreateAfterimage(taskwk *work, playerwk *player, Last2SuperWork *super)
{
    s16 action;
    NJS_CNK_OBJECT *object;

    if ((sa2GameState.stageFrameCount & 1) == 0) {
        action = player->m.action;
        object = playerObjectCatalog[(s16)player->m.plactptr[action].objnum].obj;
        njPushMatrix(&nj_unit_matrix);
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0x8000UL - (u32)work->ang.y));
        CreatePlayerMotionAfterimageIfSingle(
            object,
            playerMotionCatalog[(s16)player->m.plactptr[(s16)player->m.plactptr[action].actnum]
                                    .actnum]
                .mot,
            super->textures, player->m.nframe, NULL, player->player);
        njPopMatrixEx();
    }
}

void BL2SuperSonicNodeCallback(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_VECTOR direction;
    taskwk *work;
    playerwk *player;

    player = boss_last2_super_player_runtime_state_playerwk_pointer;
    point.x = point.y = point.z = 0.0f;
    if ((object == playerObjectCatalog[1].obj) || (object == playerObjectCatalog[329].obj)) {
        direction.x = (1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point, &player->root_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->root_vec);
    } else if ((object == playerObjectCatalog[2].obj) || (object == playerObjectCatalog[330].obj)) {
        work = playertwp[player->player];
        if (work->mode == 1) {
            njRotateX(0, player->lean);
        }
    } else if ((object == playerObjectCatalog[3].obj) || (object == playerObjectCatalog[331].obj)) {
        direction.x = (1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point, &player->user0_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->user0_vec);
    } else if ((object == playerObjectCatalog[8].obj) || (object == playerObjectCatalog[336].obj)) {
        direction.x = (1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point, &player->user1_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->user1_vec);
    } else if ((object == playerObjectCatalog[15].obj) ||
               (object == playerObjectCatalog[343].obj)) {
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point,
                    &player->righthand_pos);
        direction.z = (1.0f);
        direction.x = direction.y = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->righthand_inv);
        direction.y = (-1.0f);
        direction.z = direction.x = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->righthand_vec);
    } else if ((object == playerObjectCatalog[16].obj) ||
               (object == playerObjectCatalog[344].obj)) {
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point,
                    &player->lefthand_pos);
        direction.z = (-1.0f);
        direction.x = direction.y = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->lefthand_inv);
        direction.y = (-1.0f);
        direction.z = direction.x = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->lefthand_vec);
    } else if ((object == playerObjectCatalog[9].obj) || (object == playerObjectCatalog[337].obj)) {
        direction.x = (-1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point,
                    &player->rightfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->rightfoot_vec);
    } else if ((object == playerObjectCatalog[10].obj) ||
               (object == playerObjectCatalog[338].obj)) {
        direction.x = (-1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point,
                    &player->leftfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->leftfoot_vec);
    }
    if ((object == playerObjectCatalog[23].obj) || (object == playerObjectCatalog[351].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_02);
    } else if ((object == playerObjectCatalog[24].obj) ||
               (object == playerObjectCatalog[352].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_03);
    }
    if ((object == playerObjectCatalog[11].obj) || (object == playerObjectCatalog[339].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_04);
        return;
    }
    if ((object == playerObjectCatalog[12].obj) || (object == playerObjectCatalog[340].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_05);
    }
}

void BL2SuperShadowNodeCallback(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_VECTOR direction;
    taskwk *work;
    playerwk *player;

    player = boss_last2_super_player_runtime_state_playerwk_pointer;
    point.x = point.y = point.z = 0.0f;
    if ((object == playerObjectCatalog[66].obj) || (object == playerObjectCatalog[356].obj)) {
        direction.x = (1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point, &player->root_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->root_vec);
    } else if ((object == playerObjectCatalog[67].obj) ||
               (object == playerObjectCatalog[357].obj)) {
        work = playertwp[player->player];
        if (work->mode == 1) {
            njRotateX(0, player->lean);
        }
    } else if ((object == playerObjectCatalog[68].obj) ||
               (object == playerObjectCatalog[358].obj)) {
        direction.x = (1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point, &player->user0_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->user0_vec);
    } else if ((object == playerObjectCatalog[73].obj) ||
               (object == playerObjectCatalog[363].obj)) {
        direction.x = (1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point, &player->user1_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->user1_vec);
    } else if ((object == playerObjectCatalog[80].obj) ||
               (object == playerObjectCatalog[370].obj)) {
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point,
                    &player->righthand_pos);
        direction.z = (1.0f);
        direction.x = direction.y = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->righthand_inv);
        direction.y = (-1.0f);
        direction.z = direction.x = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->righthand_vec);
    } else if ((object == playerObjectCatalog[81].obj) ||
               (object == playerObjectCatalog[371].obj)) {
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point,
                    &player->lefthand_pos);
        direction.z = (-1.0f);
        direction.x = direction.y = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->lefthand_inv);
        direction.y = (-1.0f);
        direction.z = direction.x = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->lefthand_vec);
    } else if ((object == playerObjectCatalog[74].obj) ||
               (object == playerObjectCatalog[364].obj)) {
        direction.x = (-1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point,
                    &player->rightfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->rightfoot_vec);
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_06);
    } else if ((object == playerObjectCatalog[75].obj) ||
               (object == playerObjectCatalog[365].obj)) {
        direction.x = (-1.0f);
        direction.y = direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&boss_last2_super_player_runtime_state_matrix_01, &point,
                    &player->leftfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&boss_last2_super_player_runtime_state_matrix_01, &direction,
                     &player->leftfoot_vec);
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_07);
    } else if ((object == playerObjectCatalog[90].obj) ||
               (object == playerObjectCatalog[380].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_08);
    } else if ((object == playerObjectCatalog[91].obj) ||
               (object == playerObjectCatalog[381].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_09);
    }
    if ((object == playerObjectCatalog[88].obj) || (object == playerObjectCatalog[378].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_02);
    } else if ((object == playerObjectCatalog[89].obj) ||
               (object == playerObjectCatalog[379].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_03);
    }
    if ((object == playerObjectCatalog[76].obj) || (object == playerObjectCatalog[366].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_04);
        return;
    }
    if ((object == playerObjectCatalog[77].obj) || (object == playerObjectCatalog[367].obj)) {
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_05);
    }
}

void SuperSonic_Display(task *tp)
{
    taskwk *work = tp->twp;
    Last2SuperWork *super = (Last2SuperWork *)tp->awp;
    playerwk *player = &super->player;
    s16 action;
    NJS_CNK_MODEL *savedModel;
    NJS_CNK_MODEL **modelSlot;
    NJS_CNK_OBJECT *object;
    s8 light;
    u8 framePad[40]; // stack padding

    if (BossLast2TransitionTaskLast2TransitionPointer->player == player->player ||
        (s8)sa2GameState.controllerAndMenuBytes[4] == 1) {
        SaveConstantAttr();
        OffConstantAttr(0, 0x200);
        light = playerActiveStageLightIndex[player->player];
        if (light != 1 && light != 5)
            OnControl3D(0x2400);
        ApplyPlayerLight(player->player);
        boss_last2_super_player_runtime_state_playerwk_pointer = player;
        njGetMatrix(&boss_last2_super_player_runtime_state_matrix_01);
        njInvertMatrix(&boss_last2_super_player_runtime_state_matrix_01);
        if (player->basechar == 9)
            njSetChunkMotionCallback(BL2SuperSonicNodeCallback);
        else
            njSetChunkMotionCallback(BL2SuperShadowNodeCallback);
        action = player->m.action;
        njSetTexture(super->textures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0x8000UL - (u32)work->ang.y));
        gjScaleCurrentMatrix(&work->scl);
        if (super->deformation != NULL) {
            if (player->basechar == 9) {
                modelSlot = &playerObjectCatalog[349].obj->child->model;
                savedModel = *modelSlot;
                *modelSlot = super->deformation->workobj->model;
            } else if (player->basechar == 10) {
                modelSlot = &playerObjectCatalog[376].obj->child->model;
                savedModel = *modelSlot;
                *modelSlot = super->deformation->workobj->model;
            }
        }
        if (work->mode == 0x36 && player->motion_list != NULL) {
            player_hide_event_models(player->player);
            object = playerObjectCatalog[(s16)player->m.plactptr[0].objnum].obj;
            njCnkDrawCachedMotion(object, player->motion_list[0], miniEventMotionFrame);
            player_draw_event_parts(player->player);
        } else {
            object = playerObjectCatalog[(s16)player->m.plactptr[action].objnum].obj;
            if (player->m.mtnmode != 2) {
                njCnkDrawCachedMotion(
                    object,
                    playerMotionCatalog
                        [(s16)player->m.plactptr[(s16)player->m.plactptr[action].actnum].actnum]
                            .mot,
                    player->m.nframe);
            } else {
                njCnkDrawCachedMotion(object, player->m.plmtnptr, player->m.nframe);
            }
        }
        /* Reload the flags, character, and model chain after rendering. */
        if (super->deformation != NULL) {
            if (player->basechar == 9)
                playerObjectCatalog[349].obj->child->model = savedModel;
            else if (player->basechar == 10)
                playerObjectCatalog[376].obj->child->model = savedModel;
        }
        njPopMatrixEx();
        njSetChunkMotionCallback(NULL);
        OffControl3D(0x2400);
        LoadConstantAttr();
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void SuperSonic_DisplayLate(task *tp)
{
    taskwk *work = tp->twp;
    Last2SuperWork *super = (Last2SuperWork *)tp->awp;
    playerwk *player = &super->player;
    s16 action;
    NJS_CNK_OBJECT *object;
    s32 color;
    s32 characterOffset;
    s32 vertex;
    s16 command;
    u8 framePad[24]; // stack padding

    if (BossLast2TransitionTaskLast2TransitionPointer->player == player->player ||
        (s8)sa2GameState.controllerAndMenuBytes[4] == 1) {
        action = player->m.action;
        njSetTexture(super->textures);
        njPushMatrixEx();
        if (player->basechar == 10 && (u32)(action - 8) <= 2) {
            NJS_CNK_OBJECT *trailObject;
            /* Both discarded trigonometric calls really occur in retail. */
            njSin((sa2GameState.stageFrameCount & 31) << 11);
            njCos((sa2GameState.stageFrameCount & 31) << 11);
            njPushMatrixEx();
            if (sa2GameState.stageFrameCount & 1)
                trailObject = playerObjectCatalog[382].obj;
            else
                trailObject = playerObjectCatalog[383].obj;
            njSetMatrix(NULL, &boss_last2_super_player_runtime_state_matrix_07);
            njCnkDrawDirectObject(trailObject);
            if (sa2GameState.stageFrameCount & 1)
                trailObject = playerObjectCatalog[386].obj;
            else
                trailObject = playerObjectCatalog[387].obj;
            njSetMatrix(NULL, &boss_last2_super_player_runtime_state_matrix_06);
            njCnkDrawDirectObject(trailObject);
            if (sa2GameState.stageFrameCount & 1)
                trailObject = playerObjectCatalog[384].obj;
            else
                trailObject = playerObjectCatalog[385].obj;
            njSetMatrix(NULL, &boss_last2_super_player_runtime_state_matrix_09);
            njCnkDrawDirectObject(trailObject);
            if (sa2GameState.stageFrameCount & 1)
                trailObject = playerObjectCatalog[388].obj;
            else
                trailObject = playerObjectCatalog[389].obj;
            njSetMatrix(NULL, &boss_last2_super_player_runtime_state_matrix_08);
            njCnkDrawDirectObject(trailObject);
            njPopMatrixEx();
        }
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0x8000UL - (u32)work->ang.y));
        gjScaleCurrentMatrix(&work->scl);
        if (player->m.action == 100) {
            njSetTexture(&boss_last2_object_meshes_texture_list);
            if (player->basechar == 10)
                characterOffset = 6;
            else
                characterOffset = 0;
            command = boss_last2_object_meshes_polygons_01[7];
            boss_last2_object_meshes_polygons_01[7] =
                (s16)((command & 0xC000) | (3 + super->phase + characterOffset));
            njPushMatrixEx();
            njTranslate(NULL, (0.0f), (-3.0f), (0.0f));
            njCnkDrawDirectObject(&boss_last2_object_meshes_object_01);
            njPopMatrixEx();
        } else if (!(work->flag & 0x400) && (s8)sa2GameState.controllerAndMenuBytes[5] != 1) {
            /* MULLI wraps at 32 bits; MULHW implements signed division. */
            color = (s32)((sa2GameState.stageFrameCount - 14400UL) * 255UL) / 18000;
            if (color <= 0) {
                color = 0;
            } else {
                color += 128;
                if (color > 255)
                    color = -1;
                else
                    color = color | ((u32)color << 8 | ((u32)color << 24 | (u32)color << 16));
            }
            if (color != 0) {
                const u32 *reference = (const u32 *)&BossLast2SuperPlayerBossColorReference;
                u32 *destination = (u32 *)&boss_last2_object_meshes_vertices_02;

                reference += offsetof(BossColorReference, vertices[0].diffuse) / sizeof(*reference);
                destination +=
                    offsetof(CnkDiffuseStream49, vertices[0].diffuse) / sizeof(*destination);
                for (vertex = 49; vertex > 0; --vertex) {
                    if ((*reference & 0xFF000000U) == 0xFF000000U)
                        *destination = color;
                    reference += sizeof(BossColorVertex) / sizeof(*reference);
                    destination += sizeof(CnkDiffuseVertex) / sizeof(*destination);
                }
                njSetTexture(&boss_last2_object_meshes_texture_list);
                AnimateChunkMaterial(&boss_last2_object_meshes_02_model,
                                     &boss_last2_object_meshes_chunk_material_animation_01,
                                     (s32)sa2GameState.stageFrameCount);
                njPopMatrixEx();
                njPushMatrixEx();
                njTranslateEx(&player->user0_pos);
                njRotateZ(NULL, 0xD800);
                njTranslate(NULL, (0.0f), (-14.0f), (0.0f));
                njScale(NULL, (1.20000005f), (1.29999995f), (1.20000005f));
                njTranslate(NULL, (0.0f), (5.0f), (0.0f));
                njCnkDrawCachedObject(&boss_last2_object_meshes_object_02);
            }
        }
        njPopMatrixEx();
        if (work->flag & 0x400) {
            njPushMatrixEx();
            njSetTexture(&boss_last2_object_meshes_texture_list);
            njTranslateEx(&player->root_pos);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0x8000UL - (u32)work->ang.y));
            gjScaleCurrentMatrix(&work->scl);
            if (player->basechar == 9) {
                object = &boss_last2_object_meshes_object_03;
                AnimateChunkMaterial(object->model,
                                     &boss_last2_object_meshes_chunk_material_animation_02,
                                     (s32)sa2GameState.stageFrameCount);
            } else if (player->basechar == 10) {
                object = &BossLast2SuperPlayerObject;
                AnimateChunkMaterial(object->model, &BossLast2SuperPlayerChunkMaterialAnimation,
                                     (s32)sa2GameState.stageFrameCount);
            }
            switch (player->m.action) {
            case 90:
            case 91:
                njRotateZ(NULL, 0xC000);
                break;
            case 92:
            case 93:
                njRotateZ(NULL, 0x4000);
                break;
            case 94:
            case 95:
                njRotateZ(NULL, 0xF4A0);
                break;
            case 96:
            case 97:
                njRotateZ(NULL, 0x105B);
                break;
            }
            /* Valid retail characters9/10 initialize this pointer above. */
            njCnkDrawCachedObject(object);
            njPopMatrixEx();
        }
    }
}

const f32 BossLast2SuperPlayerFloatConstant = ASSET_BossLast2SuperPlayerFloatConstant;

void BL2SuperFreeMove(taskwk *work, motionwk *motion, playerwk *player, Last2SuperWork *super)
{
    PDS_PERIPHERAL *input;
    f32 x;
    f32 y;
    f32 direction;
    Angle angle;
    f32 step;

    f32 height;

    if (pds_peripheral_table[player->player].press & 2)
        RestorePlayerCheckpoint(player->player);
    input = pds_peripheral_table;
    input += player->player;
    if (input->on & 0x400) {
        x = (f32)input->x1;
        y = (f32)input->y1;
        if (!(x <= (14.0f)) || !(x >= (-14.0f)) || !(y <= (14.0f)) || !(y >= (-14.0f))) {
            if ((0.0f) != y)
                direction = y / sqrtf(y * y);
            else
                direction = (0.0f);
            step = (5.0f) * direction;
            height = work->pos.y;
            work->pos.y = height - step;
        }
    } else {
        x = (f32)input->x1;
        y = (f32)input->y1;
        if (!(x <= (14.0f)) || !(x >= (-14.0f)) || !(y <= (14.0f)) || !(y >= (-14.0f))) {
            /* The scale is double, and atan2f returns float. Truncation occurs
             * after their double product, before the camera-angle subtraction. */
            angle = (Angle)(10430.38043493439 * atan2f(y, x));
            angle = (Angle)((u32)angle - (u32)pCameraLocations[0]->ang.y);
            step = (5.0f) * njCos(angle);
            work->pos.x = work->pos.x + step;
            step = (5.0f) * njSin(angle);
            work->pos.z = work->pos.z + step;
        }
    }
}

s32 BL2SuperCheckRequestedMode(taskwk *work, motionwk *motion, playerwk *player,
                               Last2SuperWork *super)
{
    if (!(work->flag & 0x1000))
        return 0;
    /* Cases are the verified29-entry Original relocation table at .data3FF70. */
    switch (work->smode) {
    case 9:
        work->mode = 0x12;
        player->m.reqaction = (s16)player->inputModeArgument;
        ClearPlayerVelocities(motion, player);
        work->flag &= (s16)~0x2500;
        break;
    case 15:
        if (player->inputModeArgument != 0) {
            work->mode = 0x3B;
            player->m.reqaction = (s16)player->inputModeArgument;
            player->waittimer = 0;
        } else {
            work->mode = 0x3B;
            player->waittimer = 0;
            player->m.reqaction = 0x57;
        }
        work->flag &= (s16)~0x2500;
        break;
    case 33:
        work->mode = 0x35;
        player->m.reqaction = (s16)player->inputModeArgument;
        work->flag &= (s16)~0x2500;
        break;
    case 36:
        work->flag &= (s16)~0x3C;
        player->item &= ~0xC003;
        work->mode = 0x3B;
        player->waittimer = 0;
        player->m.reqaction = 0x57;
        work->flag &= (s16)~0x2500;
        break;
    case 37:
        work->mode = 0x39;
        player->m.reqaction = 0x3B;
        work->flag &= (s16)~0x2500;
        if (player->basechar == 9)
            voice_play_priority_2(0x61F);
        else if (player->basechar == 10)
            voice_play_priority_2(0x61C);
        super->timer = 0;
        break;
    default:
        return 0;
    }
    return 1;
}

s32 BL2SuperCheckIdle(taskwk *work, playerwk *player)
{
    if (player_read_stick(work, player, NULL, NULL) == 0 && (0.0f) == player->spd.x) {
        work->mode = 0x3B;
        player->waittimer = 0;
        player->m.reqaction = 0x57;
        return 1;
    }
    return 0;
}

void BL2SuperCheckSpeedAction(playerwk *player)
{
    s16 action = player->m.action;
    /* Preserve the contradictory Original action guard. */
    if (action != 99 || action != 109 || action != 116)
        return;
    if (player->spd.x >= (2.0f))
        player->m.reqaction = 89;
    else
        player->m.reqaction = 88;
}

s32 BL2SuperAimAtWeakPoint(taskwk *work, motionwk *motion, playerwk *player, Last2SuperWork *super)
{
    task *target = BL2GetBossActor();
    taskwk *targetWork;
    NJS_VECTOR direction;
    Bool transformed;

    if (target == NULL || (targetWork = target->twp) == NULL)
        return 0;
    if (targetWork->flag & 4)
        return 0;
    direction = targetWork->pos;
    njSubVector(&direction, &work->pos);
    if (njScalor(&direction) > 200.0f)
        return 0;
    njUnitVector(&direction);
    player_face_along(player->player, direction.x, direction.y, direction.z);
    direction.x *= 10.0f;
    direction.y *= 10.0f;
    direction.z *= 10.0f;
    motion->spd = direction;
    transformed = PlayerVectorToLocal(work, &direction);
    player->spd = direction;
    work->mode = 0x43;
    player->m.reqaction = 0x59;
    work->flag |= 0x400;
    return transformed;
}

void BL2SuperApplyFlightAcceleration(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR acceleration = motion->acc;
    NJS_VECTOR force;
    const f32 *threshold;
    Angle targetAngle;
    Angle difference;
    f32 forwardAcceleration;
    s32 controlled;

    force.x = force.y = force.z = 0.0f;
    PlayerVectorToLocal(work, &acceleration);
    controlled = player_read_stick(work, player, &targetAngle, &forwardAcceleration);
    if (controlled == 0 && player->spd.x > player->p.run_speed) {
        acceleration.x += player->p.air_resist * player->spd.x;
    } else if (controlled != 0 && player->spd.x > player->p.max_x_spd) {
        acceleration.x +=
            ((1.70000005f) * player->p.air_resist) * (player->spd.x - player->p.max_x_spd);
    } else {
        if (player->spd.x > player->p.max_x_spd)
            acceleration.x += player->p.air_resist * (player->spd.x - player->p.max_x_spd);
        else if (player->spd.x < (0.0f))
            acceleration.x += player->p.air_resist * player->spd.x;
    }
    acceleration.y += player->p.air_resist_y * player->spd.y;
    acceleration.z += player->p.air_resist_z * player->spd.z;
    if (controlled == 0) {
        if (player->spd.x > (0.0f))
            force.x = player->p.slow_down;
        else if (player->spd.x < (0.0f))
            force.x = -player->p.slow_down;
        player->stickDrive = (0.0f);
    } else {
        if (player->spd.x < player->p.max_x_spd) {
            if (player->spd.x < player->p.jog_speed) {
                if (forwardAcceleration > (0.600000024f)) {
                    forwardAcceleration *= player->p.run_accel;
                } else if (player->spd.x < (0.400000006f) * player->p.jog_speed) {
                    if (forwardAcceleration < (0.5f))
                        forwardAcceleration = (0.5f);
                    forwardAcceleration *= player->p.run_accel;
                } else {
                    forwardAcceleration = (0.0f);
                }
            } else {
                if (player->spd.x < player->p.run_speed) {
                    threshold = &BossLast2SuperPlayerFloatConstant;
                    if (forwardAcceleration > *threshold)
                        forwardAcceleration *= player->p.run_accel;
                    else if (player->spd.x < (0.5f) * (player->p.run_speed + player->p.run_speed))
                        forwardAcceleration *= player->p.run_accel;
                    else
                        forwardAcceleration = (0.0f);
                } else if (player->spd.x < player->p.rush_speed) {
                    if (forwardAcceleration > (0.899999976f))
                        forwardAcceleration *= player->p.run_accel;
                    else
                        forwardAcceleration =
                            forwardAcceleration * ((0.300000012f) * player->p.run_accel);
                } else {
                    forwardAcceleration *= player->p.run_accel;
                }
            }
        } else {
            /* E6A0 CROR uses the E530 comparison. This is ordered>=,
             * including its distinct unordered fallthrough to the other arm. */
            if (player->spd.x >= player->p.max_x_spd && player->dotp < (0.0f))
                forwardAcceleration *= player->p.run_accel;
            else
                forwardAcceleration = forwardAcceleration * ((0.400000006f) * player->p.run_accel);
        }
        if (njScalor(&player->wall_normal) > (0.0f)) {
            NJS_VECTOR forward;
            NJS_VECTOR basis;
            basis.x = (1.0f);
            basis.y = basis.z = 0.0f;
            njPushUnitMatrix();
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0UL - (u32)targetAngle));
            njCalcVector(NULL, &basis, &forward);
            njPopMatrixEx();
            if (njInnerProduct(&forward, &player->wall_normal) < (0.0f)) {
                NJS_PLANE wall;
                NJS_PLANE floor;
                NJS_LINE line;
                NJS_VECTOR *intersection;
                wall.px = (0.0f);
                wall.py = (0.0f);
                wall.pz = (0.0f);
                wall.vx = player->wall_normal.x;
                wall.vy = player->wall_normal.y;
                wall.vz = player->wall_normal.z;
                floor.px = (0.0f);
                floor.py = (0.0f);
                floor.pz = (0.0f);
                floor.vx = player->floor_normal.x;
                floor.vy = player->floor_normal.y;
                floor.vz = player->floor_normal.z;
                njDistancePL2PL(&wall, &floor, &line);
                intersection = (NJS_VECTOR *)&line.vx;
                if (njInnerProduct(intersection, &forward) < (0.0f)) {
                    intersection->x = -intersection->x;
                    intersection->y = -intersection->y;
                    intersection->z = -intersection->z;
                }
                targetAngle = (Angle)((u32)targetAngle - (u32)VectorAngle(&forward, intersection,
                                                                          &player->floor_normal));
            }
        }
        difference = DiffAngle(work->ang.y, targetAngle);
        if ((0.0f) == player->spd.x && difference > 0x1000) {
            motion->ang_aim.y = targetAngle;
            forwardAcceleration = (0.0f);
            player_turn_on_course(work, motion, player, motion->ang_aim.y);
        } else {
            if (player->spd.x >= (0.5f) * (player->p.jog_speed + player->p.run_speed) &&
                difference > 0x1000) {
                motion->ang_aim.y = targetAngle;
                forwardAcceleration = player->p.slow_down;
                player_turn_toward(work, motion, player, motion->ang_aim.y);
            } else if (player->spd.x >= player->p.jog_speed && difference < 0x1000) {
                motion->ang_aim.y = targetAngle;
                player_turn_at_speed(work, motion, player, motion->ang_aim.y);
            } else if (player->spd.x >= player->p.jog_speed &&
                       player->spd.x <= player->p.rush_speed && difference > 0x2000) {
                motion->ang_aim.y = targetAngle;
                forwardAcceleration *= (0.800000012f);
                player_turn_toward(work, motion, player, motion->ang_aim.y);
            } else {
                motion->ang_aim.y = targetAngle;
                player_turn_toward(work, motion, player, motion->ang_aim.y);
            }
        }
        player->stickDrive = forwardAcceleration;
        force.x = forwardAcceleration;
    }
    njAddVector(&acceleration, &force);
    player->acc = acceleration;
}

void BL2SuperApplyDrag(taskwk *work, motionwk *motion, playerwk *player)
{
    const NJS_VECTOR *source = &motion->acc;
    NJS_VECTOR acceleration = *source;
    NJS_VECTOR force;
    f32 forwardDrag;
    f32 verticalDrag;
    f32 sideDrag;
    f32 sideSpeed;
    force.x = force.y = force.z = 0.0f;
    PlayerVectorToLocal(work, &acceleration);
    if (player->spd.x > player->p.run_speed) {
        forwardDrag = player->p.air_resist * player->spd.x;
        acceleration.x += forwardDrag;
    } else if (player->spd.x < 0.0f) {
        forwardDrag = player->p.air_resist * player->spd.x;
        acceleration.x += forwardDrag;
    }
    verticalDrag = player->p.air_resist_y * player->spd.y;
    acceleration.y += verticalDrag;
    sideSpeed = player->spd.z;
    sideDrag = player->p.air_resist_z * sideSpeed;
    acceleration.z += sideDrag;
    if (player->spd.x > 0.0f) {
        force.x = player->p.slow_down;
    } else if (player->spd.x < 0.0f) {
        force.x = -player->p.slow_down;
    }
    player->stickDrive = 0.0f;
    njAddVector(&acceleration, &force);
    player->acc = acceleration;
}

s32 BL2SuperPrepareVoiceChannels(void)
{
    s32 i;
    s32 result = 0;
    if (bgmPlaybackWork) {
        for (i = 0; i < 2; ++i) {
            switch (bgmPlaybackWork->channel[i].status) {
            case -1:
            case 0:
            case 5:
                break;
            default:
                if (bgmPlaybackWork->channel[i].priority == 3)
                    Serif_StopNum(i);
                else {
                    result = -1;
                    goto done;
                }
                break;
            }
        }
    }
done:
    return result;
}

void BL2StartPlayerSwitch(void)
{
    s32 voice;
    s32 active;
    s32 other;

    BossLast2TransitionTaskLast2TransitionPointer->phase = 1;
    BossLast2TransitionTaskLast2TransitionPointer->timer = 0;
    DisableStagePauseInput();
    DisablePlayerPadRead(3);
    sa2GameState.stageControlBytes[0] = 0;

    if (BossLast2TransitionTaskLast2TransitionPointer
            ->switches[BossLast2TransitionTaskLast2TransitionPointer->player] == 0) {
        if (BossLast2TransitionTaskLast2TransitionPointer->player == 0) {
            voice = 0x86B;
        } else {
            voice = 0x86E;
        }
    } else if (BossLast2TransitionTaskLast2TransitionPointer->damage == 1) {
        if (BossLast2TransitionTaskLast2TransitionPointer->player == 0) {
            voice = 0x86D;
        } else {
            voice = 0x870;
        }
    } else if (BossLast2TransitionTaskLast2TransitionPointer->player == 0) {
        voice = 0x86C;
    } else {
        voice = 0x86F;
    }

    if (voice != -1 && BL2SuperPrepareVoiceChannels() == 0 &&
        (s8)sa2GameState.controllerAndMenuBytes[4] != 1 &&
        (s8)sa2GameState.controllerAndMenuBytes[5] != 1) {
        voice_play(voice, 3);
    }

    if (BossLast2TransitionTaskLast2TransitionPointer->damage == 1) {
        ++BossLast2TransitionTaskLast2TransitionPointer->damage_count;
        switch (BossLast2TransitionTaskLast2TransitionPointer->damage_count) {
        case 0:
        case 1:
            BossLast2TransitionTaskLast2TransitionPointer->ring_limit = 50;
            break;
        case 2:
        case 3:
            BossLast2TransitionTaskLast2TransitionPointer->ring_limit = 50;
            break;
        case 4:
        case 5:
        default:
            BossLast2TransitionTaskLast2TransitionPointer->ring_limit = 40;
            break;
        }

        if (BossLast2TransitionTaskLast2TransitionPointer->player == 0) {
            active = 0;
            other = 1;
        } else {
            active = 1;
            other = 0;
        }
        AddNumRing(other, BossLast2TransitionTaskLast2TransitionPointer->ring_limit -
                              GetRingNumber(other));
        AddNumRing(active, -GetRingNumber(active));

        switch (playerpwp[active]->basechar) {
        case 9:
            playerpwp[active]->m.reqaction = 0x6D;
            break;
        case 10:
            playerpwp[active]->m.reqaction = 0x74;
            break;
        }
    }

    BossLast2TransitionTaskLast2TransitionPointer->damage = 0;
    if (BossLast2TransitionTaskLast2TransitionPointer
            ->switches[BossLast2TransitionTaskLast2TransitionPointer->player] < 127) {
        ++BossLast2TransitionTaskLast2TransitionPointer
              ->switches[BossLast2TransitionTaskLast2TransitionPointer->player];
    }
}

NJS_POINT3 BossLast2SuperPlayerPositions = {ASSET_BossLast2SuperPlayerPositions};
f32 finalhazardPlayerHorizontalLimitRadius = ASSET_finalhazardPlayerHorizontalLimitRadius;
f32 finalhazardPlayerCeilingY = ASSET_finalhazardPlayerCeilingY;
f32 finalhazardPlayerFloorY = ASSET_finalhazardPlayerFloorY;
f32 finalhazardPlayerMaxX = ASSET_finalhazardPlayerMaxX;
f32 finalhazardPlayerSonicSwitchZ = ASSET_finalhazardPlayerSonicSwitchZ;
f32 finalhazardPlayerShadowSwitchZ = ASSET_finalhazardPlayerShadowSwitchZ;

void BL2ClampSuperPlayers(void)
{
    s32 i;
    NJS_POINT3 pos;
    NJS_POINT3 center;
    f32 dx;
    f32 factor;
    BOOL aboveCeiling;
    if (((Last2Transition *)BossLast2TransitionTaskLast2TransitionPointer)->phase == 4) {
        return;
    }
    for (i = 0; i < 2; i++) {
        if (playertp[i] != NULL) {
            f32 dz;
            pos = playertwp[i]->pos;
            center = BossLast2SuperPlayerPositions;
            pos.y = 0.0f;
            center.y = 0.0f;
            if (njDistanceP2P(&pos, &center) > finalhazardPlayerHorizontalLimitRadius) {
                dx = pos.x - center.x;
                dz = pos.z - center.z;
                factor = (finalhazardPlayerHorizontalLimitRadius - 1.0f) *
                         (1.0f / sqrtf((dx * dx) + (dz * dz)));
                pos.x = center.x + (dx * factor);
                pos.z = center.z + (dz * factor);
            }
            if (pos.x > finalhazardPlayerMaxX) {
                pos.x = finalhazardPlayerMaxX;
            }
            pos.y = playertwp[i]->pos.y;
            aboveCeiling = pos.y > finalhazardPlayerCeilingY;
            if (aboveCeiling) {
                pos.y = finalhazardPlayerCeilingY;
            }
            if (pos.y < finalhazardPlayerFloorY) {
                pos.y = finalhazardPlayerFloorY;
            }
            SetPlayerPositionWithHistory(i, pos.x, pos.y, pos.z);
        }
    }
}

void BL2UpdateBattleAnnouncements(task *tp, Last2Transition *state)
{
    s32 mode;
    s32 allowed;
    NJS_POINT3 position = {0.0f, 0.0f, 0.0f};
    s32 message = -1;
    s32 i;
    s32 frame = (s32)sa2GameState.stageFrameCount;
    if (((s8)sa2GameState.controllerAndMenuBytes[4]) == 1 ||
        ((s8)sa2GameState.controllerAndMenuBytes[5]) == 1) {
        if (tp->ctp != NULL)
            FreeTask(tp->ctp);
        return;
    }
    if (state->voice_delay <= 0 && (frame & 3) == 0) {
        switch (state->announcement) {
        case 0:
            if (frame >= 1800) {
                if (state->player == 0)
                    message = 4;
                else
                    message = 5;
                state->announcement = 1;
            }
            break;
        case 1:
            if (frame >= 3600) {
                if (state->player == 0)
                    message = 14;
                else
                    message = 15;
                state->announcement = 2;
            }
            break;
        case 2:
            if (frame >= 5400) {
                if (state->player == 0)
                    message = 6;
                else
                    message = 7;
                state->announcement = 3;
            }
            break;
        case 3:
            if (frame >= 7200) {
                if (state->player == 0)
                    message = 8;
                else
                    message = 9;
                state->announcement = 4;
            }
            break;
        case 4:
            if (frame >= 9000) {
                if (state->player == 0)
                    message = 10;
                else
                    message = 11;
                state->announcement = 5;
            }
            break;
        case 5:
            if (frame >= 10800) {
                if (state->player == 0)
                    message = 12;
                else
                    message = 13;
                state->announcement = 6;
            }
            break;
        case 6:
            if (frame >= 12600) {
                if (state->player == 0)
                    message = 16;
                else
                    message = 17;
                state->announcement = 7;
            }
            break;
        case 7:
            if (frame >= 14400) {
                if (state->player == 0)
                    message = 18;
                else
                    message = 19;
                state->announcement = 8;
            }
            break;
        case 8:
            if (frame >= 16200) {
                if (state->player == 0)
                    message = 20;
                else
                    message = 21;
                state->announcement = 9;
            }
            break;
        case 9:
            if (frame >= 17400) {
                if (state->player == 0)
                    message = 22;
                else
                    message = 23;
                state->announcement = 10;
            }
            break;
        }
        if (message != -1) {
            allowed = 1;
            if (bgmPlaybackWork != NULL)
                for (i = 0; i < 2; i++) {
                    mode = bgmPlaybackWork->channel[i].status;
                    switch (mode) {
                    case -1:
                    case 0:
                    case 5:
                        break;
                    default:
                        if (bgmPlaybackWork->channel[i].priority == 3) {
                            Serif_StopNum(i);
                            allowed = 0;
                        }
                        break;
                    }
                }
            if (tp->ctp != NULL) {
                FreeTask(tp->ctp);
                allowed = 0;
            }
            if (allowed == 0) {
                state->announcement--;
                return;
            }
            MessengerActorCreate(&position, 0, 0, message, 1, tp);
        }
    }
}

void LastBoss2GamePlayersManagerExecutor(task *tp)
{
    s32 active;
    Last2Transition *state = (Last2Transition *)tp->awp;
    s32 other;
    s32 voice;
    s32 pitch;
    s32 yaw;
    s32 i;
    s16 missing;
    f32 radius;
    task *boss;
    if (GetStageSubprogramStep() == 7) {
        state->player = 0;
        state->phase = 0;
        state->timer = 0;
        state->ring_limit = 50;
        state->damage_count = 0;
        state->damage = 0;
        state->switches[0] = 0;
        state->switches[1] = 0;
        state->announcement = 0;
    }
    CopyPrimaryControllerToSecondPlayer();
    if (state->player == 0) {
        active = 0;
        other = 1;
        sa2GameState.controllerAndMenuBytes[13] = 0;
    } else {
        active = 1;
        other = 0;
        sa2GameState.controllerAndMenuBytes[13] = 1;
    }
    if (sa2GameState.stageFrameCount == 14400)
        SE_Call(14, 0, 0, 0);
    if (state->voice_delay > 0)
        state->voice_delay--;
    switch (state->phase) {
    case 1:
        if (state->timer > 120 && StepStageFadeColor(255, 0, 0, 0) != 0) {
            CameraMotionInput camera;
            state->phase = 2;
            state->timer = 0;
            if (state->player == 0)
                state->player = 1;
            else
                state->player = 0;
            ClearPlayerVelocities(playermwp[0], playerpwp[0]);
            PlacePlayerPreservingStageStatus(0);
            ClearPlayerVelocities(playermwp[1], playerpwp[1]);
            PlacePlayerPreservingStageStatus(1);
            playertwp[active]->mode = 0x42;
            playerpwp[active]->m.reqaction = 0x6B;
            camera.origin = &playertwp[state->player]->pos;
            camera.yaw = (Angle)(0x8000U - (u32)playertwp[state->player]->ang.y);
            camera.motion = NULL;
            camera.flags = 0x51;
            camera.on_finish = NULL;
            if (playerpwp[state->player]->basechar == 9)
                camera.motion = playerMotionCatalog[108].mot;
            else
                camera.motion = playerMotionCatalog[115].mot;
            camera.speed = 1.0f;
            if (GetActiveCameraTaskLevel(0) > 13)
                ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            StartCameraMotion(0, &camera);
        }
        break;
    case 2:
        if (StepStageFadeColor(0, 0, 0, 0) != 0) {
            CameraMotionInput camera;
            state->phase = 3;
            state->timer = 0;
            playertwp[active]->mode = 0x42;
            playerpwp[active]->m.reqaction = 0x64;
            playerpwp[active]->m.nextaction = 0x57;
            EndCameraMotion(0);
            camera.origin = &playertwp[state->player]->pos;
            camera.yaw = (Angle)(0x8000U - (u32)playertwp[state->player]->ang.y);
            camera.motion = NULL;
            camera.flags = 0x51;
            camera.on_finish = NULL;
            if (playerpwp[state->player]->basechar == 9)
                camera.motion = playerMotionCatalog[106].mot;
            else
                camera.motion = playerMotionCatalog[111].mot;
            camera.speed = 0.5f;
            if (GetActiveCameraTaskLevel(0) > 13)
                ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            StartCameraMotion(0, &camera);
            if (BL2SuperPrepareVoiceChannels() != -1) {
                if (state->player == 0) {
                    if (state->switches[active] <= 1)
                        voice_play(0x871, 3);
                    else
                        voice_play(0x872, 3);
                } else {
                    if (state->switches[active] <= 0)
                        voice_play(0x873, 3);
                    else
                        voice_play(0x874, 3);
                }
                state->voice_delay = 20;
            }
        }
        break;
    case 3:
        if (state->timer > 180) {
            state->phase = 0;
            state->timer = 0;
            EnableStagePauseInput();
            EnablePlayerPadRead(3);
            sa2GameState.stageControlBytes[0] = 1;
            EndCameraMotion(0);
        }
        break;
    case 4:
        if ((sa2GameState.stageFrameCount & 3) == 0) {
            NJS_POINT3 origin;
            NJS_VECTOR velocity;
            NJS_POINT3 position;
            const NJS_POINT3 *root;
            root = &playerpwp[active]->root_pos;
            origin = *root;
            for (i = 0; i < 1; ++i) {
                velocity.x = -0.2f - 0.1f * njRandom();
                velocity.y = 0.08f - 0.04f * njRandom();
                velocity.z = -0.05f + 0.1f * njRandom();
                radius = 4.0f + 3.0f * njRandom();
                pitch = (s32)(16384.0f - 32768.0f * njRandom());
                yaw = (s32)(65536.0f * njRandom());
                position.x = radius * njCos(pitch) * njSin(yaw);
                position.y = radius * njSin(pitch);
                position.z = radius * njCos(pitch) * njCos(yaw);
                njAddVector(&position, &origin);
                SineParticleCreate(&position, &velocity, 1.0f + 0.5f * njRandom());
            }
        }
        playermwp[active]->acc.x = 0.2f;
        playermwp[active]->acc.y = 0.01f;
        break;
    case 0:
        if (finalHazardRingDrainInhibit == 0 &&
            ((s8)sa2GameState.controllerAndMenuBytes[4]) != 1 &&
            ((s8)sa2GameState.controllerAndMenuBytes[5]) != 1) {
            state->ring_timer++;
            if (state->ring_timer > 60) {
                voice = -2;
                if (((s8)sa2GameState.controllerAndMenuBytes[4]) == 1)
                    voice = -1;
                state->ring_timer = 0;
                if (sa2GameState.stageFrameCount >= 18000) {
                    AddNumRing(0, -GetRingNumber(0));
                    AddNumRing(1, -GetRingNumber(1));
                    state->ring_limit = 0;
                } else {
                    AddNumRing(active, -1);
                    missing = state->ring_limit - GetRingNumber(active);
                    AddNumRing(other, missing - GetRingNumber(other));
                }
                if (GetRingNumber(active) == 15) {
                    if (voice != -1) {
                        if (state->player == 0)
                            voice = 0x869;
                        else
                            voice = 0x867;
                    }
                    if (voice >= 0 && BL2SuperPrepareVoiceChannels() == 0) {
                        voice_play(voice, 3);
                        state->voice_delay = 20;
                    }
                } else if (GetRingNumber(active) == 4) {
                    if (voice != -1) {
                        if (state->player == 0)
                            voice = 0x86A;
                        else
                            voice = 0x868;
                    }
                    if (voice >= 0 && BL2SuperPrepareVoiceChannels() == 0) {
                        voice_play(voice, 3);
                        state->voice_delay = 20;
                    }
                } else if (GetRingNumber(active) == 0) {
                    KillPlayer(active);
                    state->phase = 4;
                    DisablePlayerPadRead(3);
                    PushCameraTaskMode(0, 11);
                    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
                }
            }
        }
        boss = (task *)BL2GetBossActor();
        if ((boss == NULL || boss->twp == NULL || (boss->twp->flag & 4) == 0) &&
            state->damage != 1 && (s16)playerpwp[0]->m.action != 0x6D &&
            (s16)playerpwp[0]->m.reqaction != 0x6D && (s16)playerpwp[1]->m.action != 0x74 &&
            (s16)playerpwp[1]->m.reqaction != 0x74) {
            if (state->player == 0) {
                if (playertwp[0] != NULL && playertwp[0]->pos.z < finalhazardPlayerSonicSwitchZ)
                    BL2StartPlayerSwitch();
            } else if (playertwp[1] != NULL &&
                       playertwp[1]->pos.z > finalhazardPlayerShadowSwitchZ)
                BL2StartPlayerSwitch();
        }
        /* Fall through to restore player input. */
    default:
        if (IsPlayerPadReadEnabled(0) != 0 && IsPlayerPadReadEnabled(1) != 0) {
            if (state->player == 0) {
                EnablePlayerPadRead(0);
                DisablePlayerPadRead(1);
            } else {
                EnablePlayerPadRead(1);
                DisablePlayerPadRead(0);
            }
        }
        break;
    }
    BL2ClampSuperPlayers();
    BL2UpdateBattleAnnouncements(tp, state);
    state->timer++;
}

#include <include/boss/boss_finalhazard/super_player.h>

s32 finalHazardRingDrainInhibit;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_09;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_08;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_07;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_06;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_05;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_04;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_03;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_02;
NJS_MATRIX boss_last2_super_player_runtime_state_matrix_01;
playerwk *boss_last2_super_player_runtime_state_playerwk_pointer;
task *boss_last2_super_player_runtime_state_task_pointer;

Last2Transition *BossLast2TransitionTaskLast2TransitionPointer;
NJS_CNK_OBJECT *BossLast2SuperPlayerObjectPointers_02[3];
NJS_CNK_OBJECT *BossLast2SuperPlayerObjectPointers_01[3];
char boss_last2_last_boss2_game_players_manager_executor_name[] = {
    ASSET_boss_last2_last_boss2_game_players_manager_executor_name};
void LastBoss2GamePlayersManagerExecutor(task *tp);

void LastBoss2GamePlayersManagerExecutor_Destroy(task *tp)
{
    if ((Last2Transition *)tp->awp == BossLast2TransitionTaskLast2TransitionPointer) {
        BossLast2TransitionTaskLast2TransitionPointer = NULL;
    }
}

void CreateLastBoss2GamePlayersManager(void)
{
    task *tp;
    Last2Transition *state;

    if (!BossLast2TransitionTaskLast2TransitionPointer) {
        tp = CreateElementalTask(IM_NONE, LEV_0, LastBoss2GamePlayersManagerExecutor,
                                 boss_last2_last_boss2_game_players_manager_executor_name);
        if (tp) {
            state = syCalloc(1, sizeof(*state));
            if (!state) {
                FreeTask(tp);
                return;
            }
            tp->awp = (struct anywk *)state;
            BossLast2TransitionTaskLast2TransitionPointer = state;
            tp->dest = LastBoss2GamePlayersManagerExecutor_Destroy;
        }
    }
}
