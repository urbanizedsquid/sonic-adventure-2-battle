

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/enemy_control.h>
#include <MAIN/enemy_work_api.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stddef.h>
#include <common/proximity_reward_icon_api.h>
typedef task Task;
typedef taskwk Work;
typedef NJS_POINT3 Vector;
typedef EnemyControlPrefix Heap;
#define MONITOR_ENEMY(tp) ((Heap *)(tp)->mwp)
/* Preserve the actual callback contracts used by each monitor owner. */
typedef task ItemMonitorRewardOwner;
typedef int ItemMonitorRewardPlayer;
typedef int ItemMonitorRewardKind;
typedef struct ItemMonitorAction {
 ItemMonitorRewardKind kind;void (*grant)(ItemMonitorRewardOwner *,ItemMonitorRewardPlayer);
} Reward;
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_VECTOR,12);
size_assert(CCL_INFO,0x30);
size_assert(NJS_CNK_MODEL,0x18);
size_assert(NJS_TEXLIST,8);
size_assert(Reward,8);
static_assert(offsetof(Reward,kind)==0);
static_assert(offsetof(Reward,grant)==4);
static_assert(offsetof(Heap,damager)==0x44);
static_assert(sizeof(Heap)<=0x210);
static_assert(offsetof(task,ptp)==8);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(CCL_INFO,center)==8);
static_assert(offsetof(playerwk,item)==0x10);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
extern Reward PyramidCave2pItemMonitorActions[11];
extern NJS_POINT3 PyramidCave2pItemMonitorCollisionOffset;
extern CCL_INFO PyramidCave2pItemMonitorCollision[1];

#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>

extern NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_03;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_02;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_01;
extern NJS_TEXLIST pyramid_cave_2p_sikake_01_04_texture_list;




BOOL CheckBroken(task *);
int CheckFlag0x20(task *);
void SetBroken(task *);
void SetFlag0x20(task *);
task *CCL_GetBulletHitTask(task *);
EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void HUDItemIconAdd(s32,s32);
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void EnemyBounceAttackingPlayer(s32);
void SetPlayerRumble(s32,s32,s32,s32);
s32 ProximityRewardDrawIcon(s32,const NJS_POINT3 *,Angle,f32);
void AddScore(s32);
void AddNumRing(s32,s16);
void AddMechHP(s32,f32);
void AddPlayerLives(s32,s16);
void CreatePlayerSpeedUp(s32);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void ItemMonitorDrawBase(task *);
void ItemMonitorDrawOverlay(task *);
void ItemMonitorDestroy(task *);






#include "assets/stg00D/ground_monitor_reward_models.inc"
#include "assets/stg05D/ground_monitor_reward_models.inc"
#include "assets/stg14D/ground_monitor_reward_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalStream24, 0x24C);
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

char stg54_itemp_10ring_name[13] __attribute__((aligned(32))) = "itemp_10ring";

char stg54_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char stg54_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 grind_race_pyramid_cave2p_proximity_reward_model_polygon_stream[60] = {
ASSET_shared_ground_monitor_reward_models_signed_halfwords
};

CnkNormalStream24 grind_race_ground_monitor_reward_models_vertex_commands = {
ASSET_shared_ground_monitor_reward_models_vertex_commands
};

NJS_CNK_MODEL PyramidCave2pProximityRewardModel = {
#include "assets/stg00D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&grind_race_ground_monitor_reward_models_vertex_commands, grind_race_pyramid_cave2p_proximity_reward_model_polygon_stream)
};

NJS_TEXNAME stg54_ground_monitor_reward_models_pointer_table_01[3] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_names_1.inc"
    { shared_ground_monitor_reward_models_texture_names_1_fields_0(stg54_itemp_10ring_name) },
    { shared_ground_monitor_reward_models_texture_names_1_fields_1(stg54_sikake_01_128_name) },
    { shared_ground_monitor_reward_models_texture_names_1_fields_2(stg54_sikake_04_64_name) },
};

NJS_TEXLIST PyramidCave2pProximityRewardTextures = {
#include "assets/stg00D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(stg54_ground_monitor_reward_models_pointer_table_01)
};

NJS_POINT3 grind_race_ground_monitor_reward_models_points_1[14] = {
ASSET_shared_ground_monitor_reward_models_points_1
};

NJS_VECTOR grind_race_ground_monitor_reward_models_vectors_1[14] = {
ASSET_shared_ground_monitor_reward_models_vectors_1
};

NJS_TEX grind_race_ground_monitor_reward_models_texcoords_1[50] = {
ASSET_shared_ground_monitor_reward_models_texcoords_1
};

GJS_ARRAY grind_race_ground_monitor_reward_models_vertex_arrays_1[4] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_vertex_arrays_1.inc"
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_0(grind_race_ground_monitor_reward_models_points_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_1(grind_race_ground_monitor_reward_models_vectors_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_2(grind_race_ground_monitor_reward_models_texcoords_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL grind_race_ground_monitor_reward_models_ginja_materials_1[10] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_1
};

GJS_MATERIAL grind_race_ground_monitor_reward_models_ginja_materials_1_group_2[1] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_1_group_2
};

Uint8 grind_race_ground_monitor_reward_mesh_set_1_01_display_list[160] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D4AC0
};

Uint8 grind_race_ground_monitor_reward_mesh_set_1_02_display_list[64] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D4B60
};

GJS_MESHSET grind_race_ground_monitor_reward_models_mesh_sets_1[2] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_mesh_sets_1.inc"
    { shared_ground_monitor_reward_models_mesh_sets_1_fields_0(grind_race_ground_monitor_reward_models_ginja_materials_1, grind_race_ground_monitor_reward_mesh_set_1_01_display_list) },
    { shared_ground_monitor_reward_models_mesh_sets_1_fields_1(grind_race_ground_monitor_reward_models_ginja_materials_1_group_2, grind_race_ground_monitor_reward_mesh_set_1_02_display_list) },
};

GJS_MODEL PyramidCave2pProximityRewardBaseModel = {
#include "assets/stg00D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(grind_race_ground_monitor_reward_models_vertex_arrays_1, NULL, grind_race_ground_monitor_reward_models_mesh_sets_1, NULL)
};

NJS_POINT3 grind_race_ground_monitor_reward_models_points_2[37] = {
ASSET_shared_ground_monitor_reward_models_points_2
};

NJS_VECTOR grind_race_ground_monitor_reward_models_vectors_2[37] = {
ASSET_shared_ground_monitor_reward_models_vectors_2
};

NJS_TEX grind_race_ground_monitor_reward_models_texcoords_2[90] = {
ASSET_shared_ground_monitor_reward_models_texcoords_2
};

GJS_ARRAY grind_race_ground_monitor_reward_models_vertex_arrays_2[4] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_vertex_arrays_2.inc"
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_0(grind_race_ground_monitor_reward_models_points_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_1(grind_race_ground_monitor_reward_models_vectors_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_2(grind_race_ground_monitor_reward_models_texcoords_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL grind_race_ground_monitor_reward_models_ginja_materials_2[10] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_2
};

GJS_MATERIAL grind_race_ground_monitor_reward_models_ginja_materials_2_group_2[1] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_2_group_2
};

Uint8 grind_race_ground_monitor_reward_mesh_set_2_01_display_list[320] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D5160
};

Uint8 grind_race_ground_monitor_reward_mesh_set_2_02_display_list[64] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D52A0
};

GJS_MESHSET grind_race_ground_monitor_reward_models_mesh_sets_2[2] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_mesh_sets_2.inc"
    { shared_ground_monitor_reward_models_mesh_sets_2_fields_0(grind_race_ground_monitor_reward_models_ginja_materials_2, grind_race_ground_monitor_reward_mesh_set_2_01_display_list) },
    { shared_ground_monitor_reward_models_mesh_sets_2_fields_1(grind_race_ground_monitor_reward_models_ginja_materials_2_group_2, grind_race_ground_monitor_reward_mesh_set_2_02_display_list) },
};

GJS_MODEL PyramidCave2pProximityRewardCoverModel = {
#include "assets/stg00D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(grind_race_ground_monitor_reward_models_vertex_arrays_2, NULL, grind_race_ground_monitor_reward_models_mesh_sets_2, NULL)
};

NJS_TEXNAME stg54_ground_monitor_reward_models_pointer_table_02[3] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_names_2.inc"
    { shared_ground_monitor_reward_models_texture_names_2_fields_0(stg54_itemp_10ring_name) },
    { shared_ground_monitor_reward_models_texture_names_2_fields_1(stg54_sikake_01_128_name) },
    { shared_ground_monitor_reward_models_texture_names_2_fields_2(stg54_sikake_04_64_name) },
};

NJS_TEXLIST pyramid_cave_2p_monitor_resource_bindings_texture_list = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_lists.inc"
    shared_ground_monitor_reward_models_texture_lists_fields_0(stg54_ground_monitor_reward_models_pointer_table_02)
};




#include "assets/stg54D/monitor_resource_bindings.inc"

/* Model and material bindings after the reward monitor models. */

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
#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/debris_piece_canonical_types.h"

typedef struct RuntimeRewardAction {
    Sint32 action;
    void (*callback)(task*,Sint32);
} RuntimeRewardAction;
extern void GroundMonitorGrantRing10(task*,Sint32);
extern void GroundMonitorGrantLife(task*,Sint32);
extern void GroundMonitorGrantRing5(task*,Sint32);
extern void GroundMonitorGrantSpeedUp(task*,Sint32);
extern void GroundMonitorGrantRing20(task*,Sint32);
extern void GroundMonitorGrantBarrier(task*,Sint32);
extern void GroundItemGrantGrowth(task*,Sint32);
extern void GroundItemGrantMechHP12(task*,Sint32);
extern void GroundMonitorGrantThunderBarrier(task*,Sint32);
extern void GroundItemGrantNone(task*,Sint32);
extern void GroundMonitorGrantInvincibility(task*,Sint32);
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_02;
extern NJS_TEXLIST PyramidCave2pProximityRewardTextures;
extern NJS_TEXLIST pyramid_cave_2p_monitor_resource_bindings_texture_list;
extern CCL_INFO pyramid_cave_2p_monitor_resource_bindings_collision_shapes_01[2];
extern CCL_INFO PyramidCave2pGroundMonitorBrokenCollision[2];
extern NJS_TEXLIST* pyramid_cave_2p_monitor_resource_bindings_texture_list_table[6];
extern RuntimeRewardAction pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[11];
extern char pyramid_cave_2p_monitor_resource_bindings_expmanexec_name[11];
extern char pyramid_cave_2p_monitor_resource_bindings_itemp_10ring_name[13];
extern NJS_TEXLIST grind_race_bombfire_model_texture_list;

CCL_INFO pyramid_cave_2p_monitor_resource_bindings_collision_shapes_01[2] = {
ASSET_pyramid_cave_2p_monitor_resource_bindings_collision_shapes_01
};

CCL_INFO PyramidCave2pGroundMonitorBrokenCollision[2] = {
ASSET_PyramidCave2pGroundMonitorBrokenCollision
};

NJS_TEXLIST* pyramid_cave_2p_monitor_resource_bindings_texture_list_table[6] = { &PyramidCave2pProximityRewardTextures, &pyramid_cave_2p_monitor_resource_bindings_texture_list, &HUDItemIconTextures, &pyramid_cave_2p_rocket_and_snow_textures_texture_list_02, &grind_race_bombfire_model_texture_list, NULL };

RuntimeRewardAction pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[11] = {
    { 8, GroundMonitorGrantSpeedUp },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundMonitorGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundMonitorGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundMonitorGrantInvincibility }
};

char pyramid_cave_2p_monitor_resource_bindings_expmanexec_name[11] __attribute__((aligned(4))) = "ExpManExec";

char pyramid_cave_2p_monitor_resource_bindings_itemp_10ring_name[13] __attribute__((aligned(8))) = "itemp_10ring";

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_01_04_assets.inc"


extern NJS_TEXLIST pyramid_cave_2p_sikake_01_04_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_02;

extern void ItemMonitorGrantSpeedUp(task *, int);
extern void ItemMonitorGrantRing5(task *, int);
extern void ItemMonitorGrantLife(task *, int);
extern void ItemMonitorGrantRing10(task *, int);
extern void ItemMonitorGrantRing20(task *, int);
extern void ItemMonitorGrantBarrier(task *, int);
extern void ItemMonitorGrantGrowth(task *, int);
extern void ItemMonitorGrantMechHP12(task *, int);
extern void ItemMonitorGrantThunderBarrier(task *, int);
extern void GroundMonitorGrantNone(task *, int);
extern void ItemMonitorGrantInvincibility(task *, int);

NJS_TEXLIST *pyramid_cave_2p_item_monitor_rewards_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_item_monitor_rewards_texture_list_table.inc"
    pyramid_cave_2p_item_monitor_rewards_texture_list_table_fields_0(&pyramid_cave_2p_sikake_01_04_texture_list, &HUDItemIconTextures, &pyramid_cave_2p_rocket_and_snow_textures_texture_list_02),
};

Reward PyramidCave2pItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpeedUp },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, ItemMonitorGrantBarrier },
    { 4, ItemMonitorGrantGrowth },
    { 5, ItemMonitorGrantMechHP12 },
    { 6, ItemMonitorGrantThunderBarrier },
    { 7, GroundMonitorGrantNone },
    { 9, ItemMonitorGrantInvincibility },
};
#include <common/item_growth_task.h>

GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *position);
void GetBarrierP(s32);
void GetThunderBarrierP(s32);
void GetInvincibleBodyForAMomentP(s32);

void ItemMonitorInitialize(task *);
void ItemMonitorAppear(task *);
void ItemMonitorCollect(task *);
void ItemMonitorStartBreak(task *);
void ItemMonitorBreak(task *);
void ItemMonitorDestroy(task *);
void ObjectItemBoxAir(task *tp)
{

    taskwk *twp = tp->twp;
    s8 active = twp->smode;
    if (active || !CheckRangeOut(tp)) {
        s32 mode = twp->mode;
        switch (mode) {
        case 0:
            ItemMonitorInitialize(tp);
            break;

        case 1:
            ItemMonitorAppear(tp);
            break;

        case 2:
            ItemMonitorCollect(tp);
            break;

        case 3:
            ItemMonitorStartBreak(tp);
            break;

        case 4:
            ItemMonitorBreak(tp);
            break;

        case 5:
            CCL_Entry(tp);
            break;

        case 6:
            ItemMonitorDestroy(tp);
            /* fall through */

        default:
            twp->mode = 0;
        }
    }
}

void ItemMonitorInitialize(task *tp)
{
    taskwk *work = tp->twp;
    int i;

    if (tp->ocp && CheckBroken(tp)) {
        DeadOut(tp);
        return;
    }

    if (work->smode && tp->ptp->ocp && CheckBroken(tp->ptp)) {
        DeadOut(tp->ptp);
        return;
    }

    work->mode = 1;
    work->scl.z = 0.0f;
    work->scl.y = 0.0f;
    work->btimer = (u8)(int)work->scl.x;
    if (work->btimer >= 11)
        work->btimer = 10;
    // DEV: Retain the common item monitor clamp's unreachable lower arm.
    else if (work->btimer < 0)
        work->btimer = 0;

    if ((tp->ocp && !CheckBroken(tp) && CheckFlag0x20(tp)) ||
        (work->smode && tp->ptp->ocp && !CheckBroken(tp->ptp) &&
         CheckFlag0x20(tp->ptp))) {
        if (PyramidCave2pItemMonitorActions[work->btimer].kind == 10) {
            for (i = 0; i < 11; ++i) {
                if (PyramidCave2pItemMonitorActions[i].kind == 7) {
                    work->btimer = (u8)i;
                    break;
                }
            }
        }
    }

    CCL_Init(tp, PyramidCave2pItemMonitorCollision, 1, 2);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njCalcPoint(NULL, &PyramidCave2pItemMonitorCollisionOffset, &work->cwp->info[0].center);
    njPopMatrixEx();
    CCL_CalcRange(tp);
    EnemyAllocWork(tp);

    tp->dest = ItemMonitorDestroy;
    tp->disp = ItemMonitorDrawBase;
    tp->disp_sort = ItemMonitorDrawOverlay;
}

void ItemMonitorAppear(task *tp)
{
    taskwk *work = tp->twp;

    if (sa2GameState.timeStopMask) {
        work->scl.z = 1.0f;
        work->mode = 2;
    } else {
        work->scl.z += 0.05f;
        if (work->scl.z >= 1.0f) {
            work->mode = 2;
            work->scl.z = 1.0f;
        }
        work->scl.y += 5.0f;
    }
}

/** Credits the monitor to the player who touched or damaged it and marks the placement broken. */
void ItemMonitorCollect(task *tp)
{
    task *hit = NULL;
    taskwk *work = tp->twp;
    int player;
    EnemyControlPrefix *enemy = MONITOR_ENEMY(tp);

    if (((work->flag & 4) && enemy->damager != -1) || (hit = CCL_IsHitPlayer(tp)) ||
        (hit = CCL_GetBulletHitTask(tp))) {
        if (!hit || (player = IsThisTaskPlayer(hit)) < 0)
            player = enemy->damager;

        if (player >= 0) {
            NJS_VECTOR impulse;
            f32 initialX;
            f32 initialY;
            f32 initialZ;

            if (!(playerpwp[player]->item & 0x4000)) {
                HUDItemIconAdd(player, PyramidCave2pItemMonitorActions[work->btimer].kind);
                PyramidCave2pItemMonitorActions[work->btimer].grant(tp, player);
                EnemyBounceAttackingPlayer(player);
            }

            work->mode = 3;
            initialX = 0.0f;
            impulse.x = initialX;
            initialY = 0.1f;
            impulse.y = initialY;
            initialZ = 0.0f;
            impulse.z = initialZ;
            ItemBoxCreateSnowParticle(&work->pos, &impulse, 6.0f);
            SE_Call(0x800D, 0, 0, 0);
            SetPlayerRumble(player, 1, 48, 0);

            if (tp->ocp)
                SetBroken(tp);
            if (work->smode && tp->ptp->ocp)
                SetBroken(tp->ptp);
        }
    }
    if (work->mode != 3)
        CCL_Entry(tp);
    if (!sa2GameState.timeStopMask)
        work->scl.y += 5.0f;
}

void ItemMonitorStartBreak(task *tp)
{
     tp ->twp->mode = 4;
}


/** Grows the break effect until the monitor or its owning placement can be removed. */
void ItemMonitorBreak(task *tp)
{
    taskwk *work = tp->twp;

    work->scl.z += 0.2;
    if (work->scl.z > 5.0f) {
        work->scl.z = 5.0f;
        if (work->smode) {
            if (tp->ptp->ocp)
                DeadOut(tp->ptp);
            else
                FreeTask(tp->ptp);
        } else {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
    }
}

void ItemMonitorDrawBase(task *tp)
{
    taskwk *work = tp->twp;

    if (work->scl.z > 1.0f)
        return;

    if (work->mode == 4) {
        njDisableFog();
        gjSetFog();
    }

    njSetTexture(&pyramid_cave_2p_sikake_01_04_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njScale(NULL, work->scl.z, work->scl.z, work->scl.z);
    njCnkCacheDrawModel(&pyramid_cave_2p_sikake_01_04_model_03);
    njCnkCacheDrawModel(&pyramid_cave_2p_sikake_01_04_model_02);
    njPopMatrixEx();

    if (work->mode == 4) {
        njEnableFog();
        gjSetFog();
    }
}

void ItemMonitorDrawOverlay(task *tp)
{
    taskwk *work = tp->twp;
    f32 fade;
    f32 alpha;
    NJS_POINT3 offset;

    if (work->mode == 4) {
        njDisableFog();
        gjSetFog();
    }

    if (work->scl.z > 1.0f) {
        fade = 0.25f;
        fade = (work->scl.z - 1.0f) * fade;
        fade = 1.0f - fade;
        alpha = fade;

        if (fade > 1.0f)
            alpha = 1.0f;
        if (alpha < 0.0f)
            alpha = 0.0f;
        alpha *= 0.7f;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njScale(NULL, work->scl.z, work->scl.z, work->scl.z);

    if (PyramidCave2pItemMonitorActions[work->btimer].kind != 7) {
        offset.x = 0.0f;
        offset.y = 14.5f;
        offset.z = 0.0f;
        ProximityRewardDrawIcon(PyramidCave2pItemMonitorActions[work->btimer].kind,
                                &offset, (int)(182.04445f * work->scl.y), 9.0f);
    }

    njSetTexture(&pyramid_cave_2p_sikake_01_04_texture_list);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&pyramid_cave_2p_sikake_01_04_model_03);
    njCnkCacheDrawModel(&pyramid_cave_2p_sikake_01_04_model_01);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&pyramid_cave_2p_sikake_01_04_model_02);
    njPopMatrixEx();

    if (work->scl.z > 1.0f) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }

    if (work->mode == 4) {
        njEnableFog();
        gjSetFog();
    }
}

void ItemMonitorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
     tp -> fwp  =  NULL ;
}


void ItemMonitorGrantRing10(task *tp, int player)
{
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}

void ItemMonitorGrantLife(task *tp, int player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    if (tp->twp->smode)
        SetFlag0x20(tp->ptp);
    else
        SetFlag0x20(tp);
}

void ItemMonitorGrantRing5(task *tp, int player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}

void ItemMonitorGrantSpeedUp(task *tp, int player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}


void ItemMonitorGrantRing20(task *tp, int player)
{
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}



void ItemMonitorGrantBarrier(task *tp, int player)
{
    AddScore(200);
    GetBarrierP(player);
}


void ItemMonitorGrantGrowth(task *tp, int player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}


void ItemMonitorGrantMechHP12(task *tp, int player)
{
    AddScore(200);
    AddMechHP(player, 12.0f);
}

void ItemMonitorGrantThunderBarrier(task *tp, int player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


void GroundMonitorGrantNone(task *tp, int player)
{
}

void ItemMonitorGrantInvincibility(task *tp, int player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}


NJS_POINT3 PyramidCave2pItemMonitorCollisionOffset = {0.0f, 14.0f, 0.0f};
