#include "assets/stg39D/monitor_model_and_reward_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/ground_monitor.h"
#include "common/item_monitor.h"

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST mission_2p_snow_particle_textures_texture_list;
extern void ItemMonitorGiveTenRings(task *, s32);
extern void ItemMonitorGiveLife(task *, s32);
extern void ItemMonitorGiveFiveRings(task *, s32);
extern void ItemMonitorGiveSpecial(task *, s32);
extern void ItemMonitorGiveTwentyRings(task *, s32);
extern void ItemMonitorGiveBarrier(task *, s32);
extern void ItemMonitorGiveGrowth(task *, s32);
extern void ItemMonitorGiveMechHealth(task *, s32);
extern void ItemMonitorGiveThunderBarrier(task *, s32);
extern void ItemMonitorGiveNothing(task *, s32);
extern void ItemMonitorGiveInvincibility(task *, s32);
extern NJS_TEXLIST mission_2p_snow_particle_textures_texture_list;

char mission_2p_monitor_model_and_reward_itemp_10ring_name[13] __attribute__((aligned(32))) = "itemp_10ring";

char mission_2p_monitor_model_and_reward_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mission_2p_monitor_model_and_reward_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 mission_2p_monitor_model_and_reward_model_01_polygons[60] = {
ASSET_mission_2p_monitor_model_and_reward_model_01_polygons
};

CnkNormalStream24 mission_2p_monitor_model_and_reward_01_vertices = {
ASSET_mission_2p_monitor_model_and_reward_01_vertices
};

NJS_CNK_MODEL mission_2p_monitor_model_and_reward_model_01 = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_model_01.inc"
    mission_2p_monitor_model_and_reward_model_01_fields_0((Sint32*)&mission_2p_monitor_model_and_reward_01_vertices, mission_2p_monitor_model_and_reward_model_01_polygons)
};

NJS_TEXNAME mission_2p_monitor_model_and_reward_01_texture_names[3] = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_01_texture_names.inc"
    { mission_2p_monitor_model_and_reward_01_texture_names_fields_0(mission_2p_monitor_model_and_reward_itemp_10ring_name) },
    { mission_2p_monitor_model_and_reward_01_texture_names_fields_1(mission_2p_monitor_model_and_reward_sikake_01_128_name) },
    { mission_2p_monitor_model_and_reward_01_texture_names_fields_2(mission_2p_monitor_model_and_reward_sikake_04_64_name) },
};

NJS_TEXLIST mission_2p_monitor_model_and_reward_texture_list_01 = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_texture_list_01.inc"
    mission_2p_monitor_model_and_reward_texture_list_01_fields_0(mission_2p_monitor_model_and_reward_01_texture_names)
};

NJS_POINT3 mission_2p_monitor_model_and_reward_positions_01[14] = {
ASSET_mission_2p_monitor_model_and_reward_positions_01
};

NJS_VECTOR mission_2p_monitor_model_and_reward_vectors_01[14] = {
ASSET_mission_2p_monitor_model_and_reward_vectors_01
};

NJS_TEX mission_2p_monitor_model_and_reward_uvs_01[50] = {
ASSET_mission_2p_monitor_model_and_reward_uvs_01
};

GJS_ARRAY mission_2p_monitor_model_and_reward_02_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_02_vertex_arrays.inc"
    { mission_2p_monitor_model_and_reward_02_vertex_arrays_fields_0(mission_2p_monitor_model_and_reward_positions_01) },
    { mission_2p_monitor_model_and_reward_02_vertex_arrays_fields_1(mission_2p_monitor_model_and_reward_vectors_01) },
    { mission_2p_monitor_model_and_reward_02_vertex_arrays_fields_2(mission_2p_monitor_model_and_reward_uvs_01) },
    { mission_2p_monitor_model_and_reward_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_monitor_model_and_reward_materials_01[10] = {
ASSET_mission_2p_monitor_model_and_reward_materials_01
};

GJS_MATERIAL mission_2p_monitor_model_and_reward_materials_02[1] = {
ASSET_mission_2p_monitor_model_and_reward_materials_02
};

Uint8 mission_2p_monitor_model_and_reward_02_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_monitor_model_and_reward_02_opaque_mesh_sets_display_list
};

Uint8 mission_2p_monitor_model_and_reward_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_monitor_model_and_reward_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mission_2p_monitor_model_and_reward_02_opaque_mesh_sets[2] = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_02_opaque_mesh_sets.inc"
    { mission_2p_monitor_model_and_reward_02_opaque_mesh_sets_fields_0(mission_2p_monitor_model_and_reward_materials_01, mission_2p_monitor_model_and_reward_02_opaque_mesh_sets_display_list) },
    { mission_2p_monitor_model_and_reward_02_opaque_mesh_sets_fields_1(mission_2p_monitor_model_and_reward_materials_02, mission_2p_monitor_model_and_reward_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mission_2p_monitor_model_and_reward_model_02 = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_model_02.inc"
    mission_2p_monitor_model_and_reward_model_02_fields_0(mission_2p_monitor_model_and_reward_02_vertex_arrays, NULL, mission_2p_monitor_model_and_reward_02_opaque_mesh_sets, NULL)
};

NJS_POINT3 mission_2p_monitor_model_and_reward_positions_02[37] = {
ASSET_mission_2p_monitor_model_and_reward_positions_02
};

NJS_VECTOR mission_2p_monitor_model_and_reward_vectors_02[37] = {
ASSET_mission_2p_monitor_model_and_reward_vectors_02
};

NJS_TEX mission_2p_monitor_model_and_reward_uvs_02[90] = {
ASSET_mission_2p_monitor_model_and_reward_uvs_02
};

GJS_ARRAY mission_2p_monitor_model_and_reward_03_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_03_vertex_arrays.inc"
    { mission_2p_monitor_model_and_reward_03_vertex_arrays_fields_0(mission_2p_monitor_model_and_reward_positions_02) },
    { mission_2p_monitor_model_and_reward_03_vertex_arrays_fields_1(mission_2p_monitor_model_and_reward_vectors_02) },
    { mission_2p_monitor_model_and_reward_03_vertex_arrays_fields_2(mission_2p_monitor_model_and_reward_uvs_02) },
    { mission_2p_monitor_model_and_reward_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_monitor_model_and_reward_materials_03[10] = {
ASSET_mission_2p_monitor_model_and_reward_materials_03
};

GJS_MATERIAL mission_2p_monitor_model_and_reward_materials_04[1] = {
ASSET_mission_2p_monitor_model_and_reward_materials_04
};

Uint8 mission_2p_monitor_model_and_reward_03_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_mission_2p_monitor_model_and_reward_03_opaque_mesh_sets_display_list
};

Uint8 mission_2p_monitor_model_and_reward_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_monitor_model_and_reward_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mission_2p_monitor_model_and_reward_03_opaque_mesh_sets[2] = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_03_opaque_mesh_sets.inc"
    { mission_2p_monitor_model_and_reward_03_opaque_mesh_sets_fields_0(mission_2p_monitor_model_and_reward_materials_03, mission_2p_monitor_model_and_reward_03_opaque_mesh_sets_display_list) },
    { mission_2p_monitor_model_and_reward_03_opaque_mesh_sets_fields_1(mission_2p_monitor_model_and_reward_materials_04, mission_2p_monitor_model_and_reward_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mission_2p_monitor_model_and_reward_model_03 = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_model_03.inc"
    mission_2p_monitor_model_and_reward_model_03_fields_0(mission_2p_monitor_model_and_reward_03_vertex_arrays, NULL, mission_2p_monitor_model_and_reward_03_opaque_mesh_sets, NULL)
};

NJS_TEXNAME mission_2p_monitor_model_and_reward_02_texture_names[3] = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_02_texture_names.inc"
    { mission_2p_monitor_model_and_reward_02_texture_names_fields_0(mission_2p_monitor_model_and_reward_itemp_10ring_name) },
    { mission_2p_monitor_model_and_reward_02_texture_names_fields_1(mission_2p_monitor_model_and_reward_sikake_01_128_name) },
    { mission_2p_monitor_model_and_reward_02_texture_names_fields_2(mission_2p_monitor_model_and_reward_sikake_04_64_name) },
};

NJS_TEXLIST mission_2p_monitor_model_and_reward_texture_list_02 = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_texture_list_02.inc"
    mission_2p_monitor_model_and_reward_texture_list_02_fields_0(mission_2p_monitor_model_and_reward_02_texture_names)
};

CCL_INFO mission_2p_monitor_model_and_reward_collision_shapes_01[2] = {
ASSET_mission_2p_monitor_model_and_reward_collision_shapes_01
};

CCL_INFO mission_2p_monitor_model_and_reward_collision_shapes_02[2] = {
ASSET_mission_2p_monitor_model_and_reward_collision_shapes_02
};

extern NJS_TEXLIST mission_2p_scene_texture_list_01;

NJS_TEXLIST *mission_2p_monitor_model_and_reward_texture_list_table[6] = {
#include "assets/stg39D/mission_2p_monitor_model_and_reward_texture_list_table.inc"
    mission_2p_monitor_model_and_reward_texture_list_table_fields_0(&mission_2p_monitor_model_and_reward_texture_list_01, &mission_2p_monitor_model_and_reward_texture_list_02, &HUDItemIconTextures, &mission_2p_snow_particle_textures_texture_list, &mission_2p_scene_texture_list_01),
};
