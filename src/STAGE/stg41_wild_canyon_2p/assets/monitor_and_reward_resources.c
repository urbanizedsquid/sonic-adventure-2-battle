




#include "assets/stg41D/monitor_and_reward_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"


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
typedef s32 ItemMonitorRewardPlayer;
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
extern Reward ItemMonitorActions[11];
extern NJS_POINT3 ItemMonitorCollisionOffset;
extern CCL_INFO ItemMonitorCollision;
#include <common/item_monitor_assets.h>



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


#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, normal, uv) (position), (normal), (uv)

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST wild_canyon_2p_snow_and_trail_texture_list_01;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

char wild_canyon_2p_monitor_and_reward_itemp_10ring_texture_name_01[13] __attribute__((aligned(4))) = "itemp_10ring";

char wild_canyon_2p_monitor_and_reward_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char wild_canyon_2p_monitor_and_reward_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 monitor_reward_polygon_words_1[60] = {
ASSET_lbl_41_data_770D0
};

CnkNormalStream24 wild_canyon_2p_monitor_and_reward_vertices_01 = {
ASSET_wild_canyon_2p_monitor_and_reward_vertices_01
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg41D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32 *)&wild_canyon_2p_monitor_and_reward_vertices_01, monitor_reward_polygon_words_1)
};

Sint16 wild_canyon_2p_monitor_and_reward_model_01_polygons[60] = {
ASSET_wild_canyon_2p_monitor_and_reward_model_01_polygons
};

CnkNormalStream24 wild_canyon_2p_monitor_and_reward_01_vertices = {
ASSET_wild_canyon_2p_monitor_and_reward_01_vertices
};

NJS_CNK_MODEL wild_canyon_2p_monitor_and_reward_model_01 = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_model_01.inc"
    wild_canyon_2p_monitor_and_reward_model_01_fields_0((Sint32 *)&wild_canyon_2p_monitor_and_reward_01_vertices, wild_canyon_2p_monitor_and_reward_model_01_polygons)
};

NJS_TEXNAME wild_canyon_2p_monitor_and_reward_texture_names_01[3] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_texture_names_01.inc"
    { wild_canyon_2p_monitor_and_reward_texture_names_01_fields_0(wild_canyon_2p_monitor_and_reward_itemp_10ring_texture_name_01) },
    { wild_canyon_2p_monitor_and_reward_texture_names_01_fields_1(wild_canyon_2p_monitor_and_reward_sikake_01_128_texture_name_01) },
    { wild_canyon_2p_monitor_and_reward_texture_names_01_fields_2(wild_canyon_2p_monitor_and_reward_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg41D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(wild_canyon_2p_monitor_and_reward_texture_names_01)
};

NJS_POINT3 wild_canyon_2p_monitor_and_reward_positions_01[14] = {
ASSET_wild_canyon_2p_monitor_and_reward_positions_01
};

NJS_VECTOR wild_canyon_2p_monitor_and_reward_vectors_01[14] = {
ASSET_wild_canyon_2p_monitor_and_reward_vectors_01
};

NJS_TEX wild_canyon_2p_monitor_and_reward_uvs_01[50] = {
ASSET_wild_canyon_2p_monitor_and_reward_uvs_01
};

GJS_ARRAY wild_canyon_2p_monitor_and_reward_vertex_arrays_01[4] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_vertex_arrays_01.inc"
    { wild_canyon_2p_monitor_and_reward_vertex_arrays_01_fields_0(wild_canyon_2p_monitor_and_reward_positions_01) },
    { wild_canyon_2p_monitor_and_reward_vertex_arrays_01_fields_1(wild_canyon_2p_monitor_and_reward_vectors_01) },
    { wild_canyon_2p_monitor_and_reward_vertex_arrays_01_fields_2(wild_canyon_2p_monitor_and_reward_uvs_01) },
    { wild_canyon_2p_monitor_and_reward_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_monitor_and_reward_materials_01[10] = {
ASSET_wild_canyon_2p_monitor_and_reward_materials_01
};

GJS_MATERIAL wild_canyon_2p_monitor_and_reward_materials_02[1] = {
ASSET_wild_canyon_2p_monitor_and_reward_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 wild_canyon_2p_monitor_and_reward_mesh_sets_01_display_list[160] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_monitor_and_reward_mesh_sets_01_display_list
};

Uint8 wild_canyon_2p_monitor_and_reward_mesh_sets_01_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_monitor_and_reward_mesh_sets_01_display_list_01
};

GJS_MESHSET wild_canyon_2p_monitor_and_reward_mesh_sets_01[2] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_mesh_sets_01.inc"
    { wild_canyon_2p_monitor_and_reward_mesh_sets_01_fields_0(wild_canyon_2p_monitor_and_reward_materials_01, wild_canyon_2p_monitor_and_reward_mesh_sets_01_display_list) },
    { wild_canyon_2p_monitor_and_reward_mesh_sets_01_fields_1(wild_canyon_2p_monitor_and_reward_materials_02, wild_canyon_2p_monitor_and_reward_mesh_sets_01_display_list_01) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg41D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(wild_canyon_2p_monitor_and_reward_vertex_arrays_01, NULL, wild_canyon_2p_monitor_and_reward_mesh_sets_01, NULL)
};

NJS_POINT3 wild_canyon_2p_monitor_and_reward_positions_02[37] = {
ASSET_wild_canyon_2p_monitor_and_reward_positions_02
};

NJS_VECTOR wild_canyon_2p_monitor_and_reward_vectors_02[37] = {
ASSET_wild_canyon_2p_monitor_and_reward_vectors_02
};

NJS_TEX wild_canyon_2p_monitor_and_reward_uvs_02[90] = {
ASSET_wild_canyon_2p_monitor_and_reward_uvs_02
};

GJS_ARRAY wild_canyon_2p_monitor_and_reward_vertex_arrays_02[4] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_vertex_arrays_02.inc"
    { wild_canyon_2p_monitor_and_reward_vertex_arrays_02_fields_0(wild_canyon_2p_monitor_and_reward_positions_02) },
    { wild_canyon_2p_monitor_and_reward_vertex_arrays_02_fields_1(wild_canyon_2p_monitor_and_reward_vectors_02) },
    { wild_canyon_2p_monitor_and_reward_vertex_arrays_02_fields_2(wild_canyon_2p_monitor_and_reward_uvs_02) },
    { wild_canyon_2p_monitor_and_reward_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_monitor_and_reward_materials_03[10] = {
ASSET_wild_canyon_2p_monitor_and_reward_materials_03
};

GJS_MATERIAL wild_canyon_2p_monitor_and_reward_materials_04[1] = {
ASSET_wild_canyon_2p_monitor_and_reward_materials_04
};

Uint8 wild_canyon_2p_monitor_and_reward_mesh_sets_02_display_list[320] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_monitor_and_reward_mesh_sets_02_display_list
};

Uint8 wild_canyon_2p_monitor_and_reward_mesh_sets_02_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_monitor_and_reward_mesh_sets_02_display_list_01
};

GJS_MESHSET wild_canyon_2p_monitor_and_reward_mesh_sets_02[2] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_mesh_sets_02.inc"
    { wild_canyon_2p_monitor_and_reward_mesh_sets_02_fields_0(wild_canyon_2p_monitor_and_reward_materials_03, wild_canyon_2p_monitor_and_reward_mesh_sets_02_display_list) },
    { wild_canyon_2p_monitor_and_reward_mesh_sets_02_fields_1(wild_canyon_2p_monitor_and_reward_materials_04, wild_canyon_2p_monitor_and_reward_mesh_sets_02_display_list_01) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg41D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(wild_canyon_2p_monitor_and_reward_vertex_arrays_02, NULL, wild_canyon_2p_monitor_and_reward_mesh_sets_02, NULL)
};

NJS_TEXNAME wild_canyon_2p_monitor_and_reward_texture_names[3] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_texture_names.inc"
    { wild_canyon_2p_monitor_and_reward_texture_names_fields_0(wild_canyon_2p_monitor_and_reward_itemp_10ring_texture_name_01) },
    { wild_canyon_2p_monitor_and_reward_texture_names_fields_1(wild_canyon_2p_monitor_and_reward_sikake_01_128_texture_name_01) },
    { wild_canyon_2p_monitor_and_reward_texture_names_fields_2(wild_canyon_2p_monitor_and_reward_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST wild_canyon_2p_monitor_and_reward_texture_list = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_texture_list.inc"
    wild_canyon_2p_monitor_and_reward_texture_list_fields_0(wild_canyon_2p_monitor_and_reward_texture_names)
};

NJS_POINT3 wild_canyon_2p_monitor_and_reward_positions_03[14] = {
ASSET_wild_canyon_2p_monitor_and_reward_positions_03
};

NJS_VECTOR wild_canyon_2p_monitor_and_reward_vectors_03[14] = {
ASSET_wild_canyon_2p_monitor_and_reward_vectors_03
};

NJS_TEX wild_canyon_2p_monitor_and_reward_uvs_03[50] = {
ASSET_wild_canyon_2p_monitor_and_reward_uvs_03
};

GJS_ARRAY wild_canyon_2p_monitor_and_reward_02_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_02_vertex_arrays.inc"
    { wild_canyon_2p_monitor_and_reward_02_vertex_arrays_fields_0(wild_canyon_2p_monitor_and_reward_positions_03) },
    { wild_canyon_2p_monitor_and_reward_02_vertex_arrays_fields_1(wild_canyon_2p_monitor_and_reward_vectors_03) },
    { wild_canyon_2p_monitor_and_reward_02_vertex_arrays_fields_2(wild_canyon_2p_monitor_and_reward_uvs_03) },
    { wild_canyon_2p_monitor_and_reward_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_monitor_and_reward_materials_05[10] = {
ASSET_wild_canyon_2p_monitor_and_reward_materials_05
};

GJS_MATERIAL wild_canyon_2p_monitor_and_reward_materials_06[1] = {
ASSET_wild_canyon_2p_monitor_and_reward_materials_06
};

Uint8 wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets.inc"
    { wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets_fields_0(wild_canyon_2p_monitor_and_reward_materials_05, wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets_fields_1(wild_canyon_2p_monitor_and_reward_materials_06, wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_monitor_and_reward_model_02 = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_model_02.inc"
    wild_canyon_2p_monitor_and_reward_model_02_fields_0(wild_canyon_2p_monitor_and_reward_02_vertex_arrays, NULL, wild_canyon_2p_monitor_and_reward_02_opaque_mesh_sets, NULL)
};

NJS_POINT3 wild_canyon_2p_monitor_and_reward_positions_04[37] = {
ASSET_wild_canyon_2p_monitor_and_reward_positions_04
};

NJS_VECTOR wild_canyon_2p_monitor_and_reward_vectors_04[37] = {
ASSET_wild_canyon_2p_monitor_and_reward_vectors_04
};

NJS_TEX wild_canyon_2p_monitor_and_reward_uvs_04[90] = {
ASSET_wild_canyon_2p_monitor_and_reward_uvs_04
};

GJS_ARRAY wild_canyon_2p_monitor_and_reward_03_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_03_vertex_arrays.inc"
    { wild_canyon_2p_monitor_and_reward_03_vertex_arrays_fields_0(wild_canyon_2p_monitor_and_reward_positions_04) },
    { wild_canyon_2p_monitor_and_reward_03_vertex_arrays_fields_1(wild_canyon_2p_monitor_and_reward_vectors_04) },
    { wild_canyon_2p_monitor_and_reward_03_vertex_arrays_fields_2(wild_canyon_2p_monitor_and_reward_uvs_04) },
    { wild_canyon_2p_monitor_and_reward_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_monitor_and_reward_materials_07[10] = {
ASSET_wild_canyon_2p_monitor_and_reward_materials_07
};

GJS_MATERIAL wild_canyon_2p_monitor_and_reward_materials_08[1] = {
ASSET_wild_canyon_2p_monitor_and_reward_materials_08
};

Uint8 wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets.inc"
    { wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets_fields_0(wild_canyon_2p_monitor_and_reward_materials_07, wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets_fields_1(wild_canyon_2p_monitor_and_reward_materials_08, wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_monitor_and_reward_model_03 = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_model_03.inc"
    wild_canyon_2p_monitor_and_reward_model_03_fields_0(wild_canyon_2p_monitor_and_reward_03_vertex_arrays, NULL, wild_canyon_2p_monitor_and_reward_03_opaque_mesh_sets, NULL)
};

CCL_INFO wild_canyon_2p_monitor_and_reward_collision_shapes_01[2] = {
ASSET_wild_canyon_2p_monitor_and_reward_collision_shapes_01
};

CCL_INFO wild_canyon_2p_monitor_and_reward_collision_shapes_02[2] = {
ASSET_wild_canyon_2p_monitor_and_reward_collision_shapes_02
};

NJS_TEXLIST *wild_canyon_2p_monitor_and_reward_texture_list_table_01[6] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_texture_list_table_01.inc"
    wild_canyon_2p_monitor_and_reward_texture_list_table_01_fields_0(&ProximityRewardTextures, &wild_canyon_2p_monitor_and_reward_texture_list, &HUDItemIconTextures, &wild_canyon_2p_snow_and_trail_texture_list_01, &shared_bombfire_model_texture_list),
};

extern void GroundMonitorGrantSpeedUp(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundMonitorGrantBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundMonitorGrantThunderBarrier(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundMonitorGrantInvincibility(task *, s32);

Reward WildCanyon2pGroundMonitorActions[11] = {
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
    { 9, GroundMonitorGrantInvincibility },
};

char wild_canyon_2p_monitor_and_reward_expmanexec_name[11] __attribute__((aligned(4))) = "ExpManExec";

char wild_canyon_2p_monitor_and_reward_itemp_10ring_texture_name_02[13] __attribute__((aligned(4))) = "itemp_10ring";

char wild_canyon_2p_monitor_and_reward_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char wild_canyon_2p_monitor_and_reward_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME wild_canyon_2p_monitor_and_reward_texture_names_02[3] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_texture_names_02.inc"
    { wild_canyon_2p_monitor_and_reward_texture_names_02_fields_0(wild_canyon_2p_monitor_and_reward_itemp_10ring_texture_name_02) },
    { wild_canyon_2p_monitor_and_reward_texture_names_02_fields_1(wild_canyon_2p_monitor_and_reward_sikake_01_128_texture_name_02) },
    { wild_canyon_2p_monitor_and_reward_texture_names_02_fields_2(wild_canyon_2p_monitor_and_reward_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg41D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(wild_canyon_2p_monitor_and_reward_texture_names_02)
};

Sint16 monitor_reward_polygon_words_2[76] = {
ASSET_lbl_41_data_78EBC
};

CnkNormalStream30 wild_canyon_2p_monitor_and_reward_vertices_02 = {
ASSET_wild_canyon_2p_monitor_and_reward_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg41D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&wild_canyon_2p_monitor_and_reward_vertices_02, monitor_reward_polygon_words_2)
};

Sint16 monitor_reward_polygon_words_3[178] = {
ASSET_lbl_41_data_79248
};

CnkNormalStream14 wild_canyon_2p_monitor_and_reward_vertices_03 = {
ASSET_wild_canyon_2p_monitor_and_reward_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg41D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&wild_canyon_2p_monitor_and_reward_vertices_03, monitor_reward_polygon_words_3)
};

Sint16 monitor_reward_polygon_words_4[218] = {
ASSET_lbl_41_data_79520
};

CnkNormalStream14 wild_canyon_2p_monitor_and_reward_vertices_04 = {
ASSET_wild_canyon_2p_monitor_and_reward_vertices_04
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg41D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&wild_canyon_2p_monitor_and_reward_vertices_04, monitor_reward_polygon_words_4)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *wild_canyon_2p_monitor_and_reward_texture_list_table_02[4] = {
#include "assets/stg41D/wild_canyon_2p_monitor_and_reward_texture_list_table_02.inc"
    wild_canyon_2p_monitor_and_reward_texture_list_table_02_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &wild_canyon_2p_snow_and_trail_texture_list_01),
};

extern void ItemMonitorGrantSpecial(task *, s32);
extern void ItemMonitorGrantRing5(task *, s32);
extern void ItemMonitorGrantLife(task *, s32);
extern void ItemMonitorGrantRing10(task *, s32);
extern void ItemMonitorGrantRing20(task *, s32);
extern void GroundMonitorGiveBarrierAndScore(task *, s32);
extern void GroundMonitorGrantGrowth(task *, s32);
extern void GroundMonitorGrantMechHP12(task *, s32);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, s32);
extern void GroundMonitorGrantNone(task *, s32);
extern void GroundMonitorGiveInvincibilityAndScore(task *, s32);

Reward ItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpecial },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore },
};
