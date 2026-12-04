
#include "assets/stg42D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
extern char sonic_vs_shadow_final_render_objects_itemp_10ring_name[13];
extern char sonic_vs_shadow_final_render_objects_sikake_01_128_name[14];
extern char sonic_vs_shadow_final_render_objects_sikake_04_64_name[13];
extern Sint16 sonic_vs_shadow_final_render_objects_model_01_polygons[59];
extern CnkNormalStream24 sonic_vs_shadow_final_render_objects_01_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_render_objects_model_01;
extern NJS_TEXNAME sonic_vs_shadow_final_render_objects_01_texture_names[3];
extern NJS_TEXLIST sonic_vs_shadow_final_render_objects_texture_list_01;
extern NJS_POINT3 sonic_vs_shadow_final_render_objects_positions_01[14];
extern NJS_VECTOR sonic_vs_shadow_final_render_objects_vectors_01[14];
extern NJS_TEX sonic_vs_shadow_final_render_objects_uvs_01[50];
extern GJS_ARRAY sonic_vs_shadow_final_render_objects_02_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_render_objects_materials_01[10];
extern GJS_MATERIAL sonic_vs_shadow_final_render_objects_materials_02[1];
extern Uint8 sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_display_list[160];
extern Uint8 sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets[2];
extern GJS_MODEL sonic_vs_shadow_final_render_objects_model_02;
extern NJS_POINT3 sonic_vs_shadow_final_render_objects_positions_02[37];
extern NJS_VECTOR sonic_vs_shadow_final_render_objects_vectors_02[37];
extern NJS_TEX sonic_vs_shadow_final_render_objects_uvs_02[90];
extern GJS_ARRAY sonic_vs_shadow_final_render_objects_03_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_render_objects_materials_03[10];
extern GJS_MATERIAL sonic_vs_shadow_final_render_objects_materials_04[1];
extern Uint8 sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_display_list[320];
extern Uint8 sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets[2];
extern GJS_MODEL sonic_vs_shadow_final_render_objects_model_03;
extern NJS_TEXNAME sonic_vs_shadow_final_render_objects_02_texture_names[3];
extern NJS_TEXLIST sonic_vs_shadow_final_render_objects_texture_list_02;

char sonic_vs_shadow_final_render_objects_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char sonic_vs_shadow_final_render_objects_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char sonic_vs_shadow_final_render_objects_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 sonic_vs_shadow_final_render_objects_model_01_polygons[59] = {
ASSET_sonic_vs_shadow_final_render_objects_model_01_polygons
};

CnkNormalStream24 sonic_vs_shadow_final_render_objects_01_vertices = {
ASSET_sonic_vs_shadow_final_render_objects_01_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_render_objects_model_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_model_01.inc"
    sonic_vs_shadow_final_render_objects_model_01_fields_0((Sint32*)&sonic_vs_shadow_final_render_objects_01_vertices, sonic_vs_shadow_final_render_objects_model_01_polygons)
};

NJS_TEXNAME sonic_vs_shadow_final_render_objects_01_texture_names[3] = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_01_texture_names.inc"
    { sonic_vs_shadow_final_render_objects_01_texture_names_fields_0(sonic_vs_shadow_final_render_objects_itemp_10ring_name) },
    { sonic_vs_shadow_final_render_objects_01_texture_names_fields_1(sonic_vs_shadow_final_render_objects_sikake_01_128_name) },
    { sonic_vs_shadow_final_render_objects_01_texture_names_fields_2(sonic_vs_shadow_final_render_objects_sikake_04_64_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_render_objects_texture_list_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_texture_list_01.inc"
    sonic_vs_shadow_final_render_objects_texture_list_01_fields_0(sonic_vs_shadow_final_render_objects_01_texture_names)
};

NJS_POINT3 sonic_vs_shadow_final_render_objects_positions_01[14] = {
ASSET_sonic_vs_shadow_final_render_objects_positions_01
};

NJS_VECTOR sonic_vs_shadow_final_render_objects_vectors_01[14] = {
ASSET_sonic_vs_shadow_final_render_objects_vectors_01
};

NJS_TEX sonic_vs_shadow_final_render_objects_uvs_01[50] = {
ASSET_sonic_vs_shadow_final_render_objects_uvs_01
};

GJS_ARRAY sonic_vs_shadow_final_render_objects_02_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_02_vertex_arrays.inc"
    { sonic_vs_shadow_final_render_objects_02_vertex_arrays_fields_0(sonic_vs_shadow_final_render_objects_positions_01) },
    { sonic_vs_shadow_final_render_objects_02_vertex_arrays_fields_1(sonic_vs_shadow_final_render_objects_vectors_01) },
    { sonic_vs_shadow_final_render_objects_02_vertex_arrays_fields_2(sonic_vs_shadow_final_render_objects_uvs_01) },
    { sonic_vs_shadow_final_render_objects_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sonic_vs_shadow_final_render_objects_materials_01[10] = {
ASSET_sonic_vs_shadow_final_render_objects_materials_01
};

GJS_MATERIAL sonic_vs_shadow_final_render_objects_materials_02[1] = {
ASSET_sonic_vs_shadow_final_render_objects_materials_02
};

Uint8 sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_display_list
};

Uint8 sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_render_objects_materials_01, sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_display_list) },
    { sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_fields_1(sonic_vs_shadow_final_render_objects_materials_02, sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL sonic_vs_shadow_final_render_objects_model_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_model_02.inc"
    sonic_vs_shadow_final_render_objects_model_02_fields_0(sonic_vs_shadow_final_render_objects_02_vertex_arrays, NULL, sonic_vs_shadow_final_render_objects_02_opaque_mesh_sets, NULL)
};

NJS_POINT3 sonic_vs_shadow_final_render_objects_positions_02[37] = {
ASSET_sonic_vs_shadow_final_render_objects_positions_02
};

NJS_VECTOR sonic_vs_shadow_final_render_objects_vectors_02[37] = {
ASSET_sonic_vs_shadow_final_render_objects_vectors_02
};

NJS_TEX sonic_vs_shadow_final_render_objects_uvs_02[90] = {
ASSET_sonic_vs_shadow_final_render_objects_uvs_02
};

GJS_ARRAY sonic_vs_shadow_final_render_objects_03_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_03_vertex_arrays.inc"
    { sonic_vs_shadow_final_render_objects_03_vertex_arrays_fields_0(sonic_vs_shadow_final_render_objects_positions_02) },
    { sonic_vs_shadow_final_render_objects_03_vertex_arrays_fields_1(sonic_vs_shadow_final_render_objects_vectors_02) },
    { sonic_vs_shadow_final_render_objects_03_vertex_arrays_fields_2(sonic_vs_shadow_final_render_objects_uvs_02) },
    { sonic_vs_shadow_final_render_objects_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sonic_vs_shadow_final_render_objects_materials_03[10] = {
ASSET_sonic_vs_shadow_final_render_objects_materials_03
};

GJS_MATERIAL sonic_vs_shadow_final_render_objects_materials_04[1] = {
ASSET_sonic_vs_shadow_final_render_objects_materials_04
};

Uint8 sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_display_list
};

Uint8 sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_render_objects_materials_03, sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_display_list) },
    { sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_fields_1(sonic_vs_shadow_final_render_objects_materials_04, sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL sonic_vs_shadow_final_render_objects_model_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_model_03.inc"
    sonic_vs_shadow_final_render_objects_model_03_fields_0(sonic_vs_shadow_final_render_objects_03_vertex_arrays, NULL, sonic_vs_shadow_final_render_objects_03_opaque_mesh_sets, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_render_objects_02_texture_names[3] = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_02_texture_names.inc"
    { sonic_vs_shadow_final_render_objects_02_texture_names_fields_0(sonic_vs_shadow_final_render_objects_itemp_10ring_name) },
    { sonic_vs_shadow_final_render_objects_02_texture_names_fields_1(sonic_vs_shadow_final_render_objects_sikake_01_128_name) },
    { sonic_vs_shadow_final_render_objects_02_texture_names_fields_2(sonic_vs_shadow_final_render_objects_sikake_04_64_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_render_objects_texture_list_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_render_objects_texture_list_02.inc"
    sonic_vs_shadow_final_render_objects_texture_list_02_fields_0(sonic_vs_shadow_final_render_objects_02_texture_names)
};

/* Sonic vs. Shadow 2 uses stage-local names for the shared monitor bindings. */

#include "assets/boss_fdogD/ground_monitor_runtime_data.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST sonic_vs_shadow_final_render_objects_texture_list_02;
extern NJS_TEXLIST sonic_vs_shadow_final_snow_particle_settings_texture_list;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

void ItemMonitorGiveSpecial(task *tp, s32 player);
void ItemMonitorGiveFiveRings(task *tp, s32 player);
void ItemMonitorGiveLife(task *tp, s32 player);
void ItemMonitorGiveTenRings(task *tp, s32 player);
void ItemMonitorGiveTwentyRings(task *tp, s32 player);
void ItemMonitorGiveBarrier(task *tp, s32 player);
void ItemMonitorGiveGrowth(task *tp, s32 player);
void ItemMonitorGiveMechHealth(task *tp, s32 player);
void ItemMonitorGiveThunderBarrier(task *tp, s32 player);
void ItemMonitorGiveNothing(task *tp, s32 player);
void ItemMonitorGiveInvincibility(task *tp, s32 player);

CCL_INFO SonicVsShadowFinalGroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO SonicVsShadowFinalGroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *stg42_sonic_vs_shadow_final_stage_setup_texture_list_pointers_02_pointer_table[6] = {
#include "assets/boss_fdogD/flying_dog_ground_monitor_runtime_data_texture_lists.inc"
    flying_dog_ground_monitor_runtime_data_texture_lists_fields_0(&sonic_vs_shadow_final_render_objects_texture_list_01, &sonic_vs_shadow_final_render_objects_texture_list_02, &HUDItemIconTextures, &sonic_vs_shadow_final_snow_particle_settings_texture_list, &shared_bombfire_model_texture_list),
};

GroundMonitorAction SonicVsShadowFinalGroundMonitorActions[11] = {
    { 8, ItemMonitorGiveSpecial },
    { 2, ItemMonitorGiveFiveRings },
    { 10, ItemMonitorGiveLife },
    { 0, ItemMonitorGiveTenRings },
    { 1, ItemMonitorGiveTwentyRings },
    { 3, ItemMonitorGiveBarrier },
    { 4, ItemMonitorGiveGrowth },
    { 5, ItemMonitorGiveMechHealth },
    { 6, ItemMonitorGiveThunderBarrier },
    { 7, ItemMonitorGiveNothing },
    { 9, ItemMonitorGiveInvincibility },
};



char sonic_vs_shadow_final_ground_monitor_runtime_expmanexec_name[11] __attribute__((aligned(4))) = "ExpManExec";
char sonic_vs_shadow_final_ground_monitor_runtime_itemp_10ring_name[13] __attribute__((aligned(8))) = "itemp_10ring";
