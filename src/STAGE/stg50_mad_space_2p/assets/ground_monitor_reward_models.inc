#include "assets/stg50D/ground_monitor_reward_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
extern char mad_space_2p_ground_monitor_reward_models_itemp_10ring_name[13];
extern char mad_space_2p_ground_monitor_reward_models_sikake_01_128_name[14];
extern char mad_space_2p_ground_monitor_reward_models_sikake_04_64_name[13];
extern Sint16 mad_space_2p_proximity_reward_model_polygons[60];
extern CnkNormalStream24 mad_space_2p_ground_monitor_reward_models_vertices;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME mad_space_2p_ground_monitor_reward_models_texture_names_01[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 mad_space_2p_ground_monitor_reward_models_positions_01[14];
extern NJS_VECTOR mad_space_2p_ground_monitor_reward_models_normals_01_01[14];
extern NJS_TEX mad_space_2p_ground_monitor_reward_models_uvs_02_01[50];
extern GJS_ARRAY mad_space_2p_ground_monitor_reward_models_vertex_arrays_01[4];
extern GJS_MATERIAL mad_space_2p_ground_monitor_reward_models_mesh_materials_01[10];
extern GJS_MATERIAL mad_space_2p_ground_monitor_reward_models_mesh_materials_01_01[1];
extern Uint8 mad_space_2p_ground_monitor_reward_models_display_list_01[160];
extern Uint8 mad_space_2p_ground_monitor_reward_models_display_list_01_01[64];
extern GJS_MESHSET mad_space_2p_ground_monitor_reward_models_mesh_sets_01[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 mad_space_2p_ground_monitor_reward_models_positions_02[37];
extern NJS_VECTOR mad_space_2p_ground_monitor_reward_models_normals_01_02[37];
extern NJS_TEX mad_space_2p_ground_monitor_reward_models_uvs_02_02[90];
extern GJS_ARRAY mad_space_2p_ground_monitor_reward_models_vertex_arrays_02[4];
extern GJS_MATERIAL mad_space_2p_ground_monitor_reward_models_mesh_materials_02[10];
extern GJS_MATERIAL mad_space_2p_ground_monitor_reward_models_mesh_materials_01_02[1];
extern Uint8 mad_space_2p_ground_monitor_reward_models_display_list_02[320];
extern Uint8 mad_space_2p_ground_monitor_reward_models_display_list_01_02[64];
extern GJS_MESHSET mad_space_2p_ground_monitor_reward_models_mesh_sets_02[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME mad_space_2p_ground_monitor_reward_models_texture_names[3];
extern NJS_TEXLIST mad_space_2p_ground_monitor_reward_models_texture_list;

/* string. */
char mad_space_2p_ground_monitor_reward_models_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

/* string. */
char mad_space_2p_ground_monitor_reward_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

/* string. */
char mad_space_2p_ground_monitor_reward_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

/* chunk_polygons. */
Sint16 mad_space_2p_proximity_reward_model_polygons[60] = {
ASSET_lbl_50_data_3F3B0
};

/* chunk_vertices. */
CnkNormalStream24 mad_space_2p_ground_monitor_reward_models_vertices = {
ASSET_mad_space_2p_ground_monitor_reward_models_vertices
};

/* model. */
NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg50D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&mad_space_2p_ground_monitor_reward_models_vertices, mad_space_2p_proximity_reward_model_polygons)
};

/* texture_names. */
NJS_TEXNAME mad_space_2p_ground_monitor_reward_models_texture_names_01[3] = {
#include "assets/stg50D/mad_space_2p_ground_monitor_reward_models_texture_names_01.inc"
    { mad_space_2p_ground_monitor_reward_models_texture_names_01_fields_0(mad_space_2p_ground_monitor_reward_models_itemp_10ring_name) },
    { mad_space_2p_ground_monitor_reward_models_texture_names_01_fields_1(mad_space_2p_ground_monitor_reward_models_sikake_01_128_name) },
    { mad_space_2p_ground_monitor_reward_models_texture_names_01_fields_2(mad_space_2p_ground_monitor_reward_models_sikake_04_64_name) },
};

/* texture_list. */
NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg50D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(mad_space_2p_ground_monitor_reward_models_texture_names_01)
};

/* positions. */
NJS_POINT3 mad_space_2p_ground_monitor_reward_models_positions_01[14] = {
ASSET_mad_space_2p_ground_monitor_reward_models_positions_01
};

/* normals. */
NJS_VECTOR mad_space_2p_ground_monitor_reward_models_normals_01_01[14] = {
ASSET_mad_space_2p_ground_monitor_reward_models_normals_01_01
};

/* uv. */
NJS_TEX mad_space_2p_ground_monitor_reward_models_uvs_02_01[50] = {
ASSET_mad_space_2p_ground_monitor_reward_models_uvs_02_01
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_ground_monitor_reward_models_vertex_arrays_01[4] = {
#include "assets/stg50D/mad_space_2p_ground_monitor_reward_models_vertex_arrays_01.inc"
    { mad_space_2p_ground_monitor_reward_models_vertex_arrays_01_fields_0(mad_space_2p_ground_monitor_reward_models_positions_01) },
    { mad_space_2p_ground_monitor_reward_models_vertex_arrays_01_fields_1(mad_space_2p_ground_monitor_reward_models_normals_01_01) },
    { mad_space_2p_ground_monitor_reward_models_vertex_arrays_01_fields_2(mad_space_2p_ground_monitor_reward_models_uvs_02_01) },
    { mad_space_2p_ground_monitor_reward_models_vertex_arrays_01_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_ground_monitor_reward_models_mesh_materials_01[10] = {
ASSET_mad_space_2p_ground_monitor_reward_models_mesh_materials_01
};

/* materials. */
GJS_MATERIAL mad_space_2p_ground_monitor_reward_models_mesh_materials_01_01[1] = {
ASSET_mad_space_2p_ground_monitor_reward_models_mesh_materials_01_01
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_ground_monitor_reward_models_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ground_monitor_reward_models_display_list_01
};

/* gx_displaylist. */
Uint8 mad_space_2p_ground_monitor_reward_models_display_list_01_01[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ground_monitor_reward_models_display_list_01_01
};

/* meshsets. */
GJS_MESHSET mad_space_2p_ground_monitor_reward_models_mesh_sets_01[2] = {
#include "assets/stg50D/mad_space_2p_ground_monitor_reward_models_mesh_sets_01.inc"
    { mad_space_2p_ground_monitor_reward_models_mesh_sets_01_fields_0(mad_space_2p_ground_monitor_reward_models_mesh_materials_01, mad_space_2p_ground_monitor_reward_models_display_list_01) },
    { mad_space_2p_ground_monitor_reward_models_mesh_sets_01_fields_1(mad_space_2p_ground_monitor_reward_models_mesh_materials_01_01, mad_space_2p_ground_monitor_reward_models_display_list_01_01) },
};

/* model. */
GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg50D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(mad_space_2p_ground_monitor_reward_models_vertex_arrays_01, NULL, mad_space_2p_ground_monitor_reward_models_mesh_sets_01, NULL)
};

/* positions. */
NJS_POINT3 mad_space_2p_ground_monitor_reward_models_positions_02[37] = {
ASSET_mad_space_2p_ground_monitor_reward_models_positions_02
};

/* normals. */
NJS_VECTOR mad_space_2p_ground_monitor_reward_models_normals_01_02[37] = {
ASSET_mad_space_2p_ground_monitor_reward_models_normals_01_02
};

/* uv. */
NJS_TEX mad_space_2p_ground_monitor_reward_models_uvs_02_02[90] = {
ASSET_mad_space_2p_ground_monitor_reward_models_uvs_02_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_ground_monitor_reward_models_vertex_arrays_02[4] = {
#include "assets/stg50D/mad_space_2p_ground_monitor_reward_models_vertex_arrays_02.inc"
    { mad_space_2p_ground_monitor_reward_models_vertex_arrays_02_fields_0(mad_space_2p_ground_monitor_reward_models_positions_02) },
    { mad_space_2p_ground_monitor_reward_models_vertex_arrays_02_fields_1(mad_space_2p_ground_monitor_reward_models_normals_01_02) },
    { mad_space_2p_ground_monitor_reward_models_vertex_arrays_02_fields_2(mad_space_2p_ground_monitor_reward_models_uvs_02_02) },
    { mad_space_2p_ground_monitor_reward_models_vertex_arrays_02_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_ground_monitor_reward_models_mesh_materials_02[10] = {
ASSET_mad_space_2p_ground_monitor_reward_models_mesh_materials_02
};

/* materials. */
GJS_MATERIAL mad_space_2p_ground_monitor_reward_models_mesh_materials_01_02[1] = {
ASSET_mad_space_2p_ground_monitor_reward_models_mesh_materials_01_02
};

/* gx_displaylist. */
Uint8 mad_space_2p_ground_monitor_reward_models_display_list_02[320] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ground_monitor_reward_models_display_list_02
};

/* gx_displaylist. */
Uint8 mad_space_2p_ground_monitor_reward_models_display_list_01_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ground_monitor_reward_models_display_list_01_02
};

/* meshsets. */
GJS_MESHSET mad_space_2p_ground_monitor_reward_models_mesh_sets_02[2] = {
#include "assets/stg50D/mad_space_2p_ground_monitor_reward_models_mesh_sets_02.inc"
    { mad_space_2p_ground_monitor_reward_models_mesh_sets_02_fields_0(mad_space_2p_ground_monitor_reward_models_mesh_materials_02, mad_space_2p_ground_monitor_reward_models_display_list_02) },
    { mad_space_2p_ground_monitor_reward_models_mesh_sets_02_fields_1(mad_space_2p_ground_monitor_reward_models_mesh_materials_01_02, mad_space_2p_ground_monitor_reward_models_display_list_01_02) },
};

/* model. */
GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg50D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(mad_space_2p_ground_monitor_reward_models_vertex_arrays_02, NULL, mad_space_2p_ground_monitor_reward_models_mesh_sets_02, NULL)
};

/* texture_names. */
NJS_TEXNAME mad_space_2p_ground_monitor_reward_models_texture_names[3] = {
#include "assets/stg50D/mad_space_2p_ground_monitor_reward_models_texture_names.inc"
    { mad_space_2p_ground_monitor_reward_models_texture_names_fields_0(mad_space_2p_ground_monitor_reward_models_itemp_10ring_name) },
    { mad_space_2p_ground_monitor_reward_models_texture_names_fields_1(mad_space_2p_ground_monitor_reward_models_sikake_01_128_name) },
    { mad_space_2p_ground_monitor_reward_models_texture_names_fields_2(mad_space_2p_ground_monitor_reward_models_sikake_04_64_name) },
};

/* texture_list. */
NJS_TEXLIST mad_space_2p_ground_monitor_reward_models_texture_list = {
#include "assets/stg50D/mad_space_2p_ground_monitor_reward_models_texture_list.inc"
    mad_space_2p_ground_monitor_reward_models_texture_list_fields_0(mad_space_2p_ground_monitor_reward_models_texture_names)
};

#include "assets/stg50D/ground_monitor_settin.inc"

#include <common/ground_item_controller.h>

extern NJS_TEXLIST mad_space_2p_ground_monitor_reward_models_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST mad_space_2p_ground_monitor_settings_texture_list;
extern NJS_TEXLIST mad_space_2p_chunk_vertex_model_texture_list;

extern void GroundMonitorGrantSpecial(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundItemGrantBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundItemGrantThunderBarrier(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundItemGrantInvincibility(task *, s32);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *mad_space_2p_ground_monitor_settings_texture_list_table[6] = {
#include "assets/stg50D/mad_space_2p_ground_monitor_settings_texture_list_table.inc"
    mad_space_2p_ground_monitor_settings_texture_list_table_fields_0(&ProximityRewardTextures, &mad_space_2p_ground_monitor_reward_models_texture_list, &HUDItemIconTextures, &mad_space_2p_ground_monitor_settings_texture_list, &mad_space_2p_chunk_vertex_model_texture_list),
};

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";
char mad_space_2p_ground_monitor_settings_itemp_10ring_name[13] __attribute__((aligned(16))) = "itemp_10ring";
