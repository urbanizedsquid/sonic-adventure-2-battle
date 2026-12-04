#include "assets/stg54D/ship_geometry.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[320];
    Uint32 end;
} CnkDiffuseStream320;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream320[(sizeof(CnkDiffuseStream320)==5132)?1:-1];
extern char pyramid_cave_2p_ship_geometry_dc_pc_crouchwall64_texture_name[19];
extern char pyramid_cave_2p_ship_geometry_dz_pc_chain8_texture_name[13];
extern char pyramid_cave_2p_ship_geometry_dz_pc_hasira128_texture_name[16];
extern char pyramid_cave_2p_stage_startup_names_dz_pc_pot_wall128_name[18];
extern char pyramid_cave_2p_ship_geometry_dz_pc_ship128_texture_name[14];
extern char TextureNameDzPcShipdeck[15];
extern char TextureNameDzPcShiprust64[17];
extern char TextureNameKdPcDoor1[12];
extern char pyramid_cave_2p_ship_geometry_kd_pc_hasira1_name[14];
extern char TextureNameKdPcHasiraShip[18];
extern char TextureNameKdPcHasiraShipb[19];
extern char TextureNameKdPcYuka1[12];
extern char pyramid_cave_2p_ship_geometry_kd_pc_yuka3_name[12];
extern NJS_TEXNAME pyramid_cave_2p_ship_geometry_texture_names[13];
extern NJS_TEXLIST pyramid_cave_2p_ship_geometry_texture_list;
extern Sint16 pyramid_cave_2p_ship_geometry_01_model_polygon_commands[2326];
extern CnkDiffuseStream320 pyramid_cave_2p_ship_geometry_vertex_commands;
extern NJS_CNK_MODEL pyramid_cave_2p_ship_geometry_01_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_ship_geometry_object_01;
extern NJS_MATERIAL pyramid_cave_2p_ship_geometry_ninja_materials[1];
extern Sint16 pyramid_cave_2p_ship_geometry_02_model_mesh_sets_polygon_indices[94];
extern NJS_MESHSET_GC24 pyramid_cave_2p_ship_geometry_02_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_ship_geometry_points[31];
extern NJS_VECTOR pyramid_cave_2p_ship_geometry_vectors[31];
extern NJS_MODEL pyramid_cave_2p_ship_geometry_02_model;
extern NJS_OBJECT pyramid_cave_2p_ship_geometry_object_02;
extern NJS_MKEY_A pyramid_cave_2p_ship_geometry_angle_keys[186];
extern NJS_MDATA2 pyramid_cave_2p_ship_geometry_motion_tracks[1];
extern NJS_MOTION pyramid_cave_2p_ship_geometry_motion;

char TextureNameDzPcShipdeck[15] __attribute__((aligned(4))) = "dz_pc_shipdeck";

char TextureNameDzPcShiprust64[17] __attribute__((aligned(4))) = "dz_pc_shiprust64";

char TextureNameKdPcDoor1[12] __attribute__((aligned(4))) = "kd_pc_door1";

char pyramid_cave_2p_ship_geometry_kd_pc_hasira1_name[14] __attribute__((aligned(4))) = "kd_pc_hasira1";

char TextureNameKdPcHasiraShip[18] __attribute__((aligned(4))) = "kd_pc_hasira_ship";

char TextureNameKdPcHasiraShipb[19] __attribute__((aligned(4))) = "kd_pc_hasira_shipb";

char TextureNameKdPcYuka1[12] __attribute__((aligned(4))) = "kd_pc_yuka1";

char pyramid_cave_2p_ship_geometry_kd_pc_yuka3_name[12] __attribute__((aligned(4))) = "kd_pc_yuka3";

NJS_TEXNAME pyramid_cave_2p_ship_geometry_texture_names[13] = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_texture_names.inc"
    { pyramid_cave_2p_ship_geometry_texture_names_fields_0(pyramid_cave_2p_ship_geometry_dc_pc_crouchwall64_texture_name) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_1(pyramid_cave_2p_ship_geometry_dz_pc_chain8_texture_name) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_2(pyramid_cave_2p_ship_geometry_dz_pc_hasira128_texture_name) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_3(pyramid_cave_2p_stage_startup_names_dz_pc_pot_wall128_name) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_4(pyramid_cave_2p_ship_geometry_dz_pc_ship128_texture_name) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_5(TextureNameDzPcShipdeck) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_6(TextureNameDzPcShiprust64) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_7(TextureNameKdPcDoor1) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_8(pyramid_cave_2p_ship_geometry_kd_pc_hasira1_name) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_9(TextureNameKdPcHasiraShip) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_10(TextureNameKdPcHasiraShipb) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_11(TextureNameKdPcYuka1) },
    { pyramid_cave_2p_ship_geometry_texture_names_fields_12(pyramid_cave_2p_ship_geometry_kd_pc_yuka3_name) },
};

NJS_TEXLIST pyramid_cave_2p_ship_geometry_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_texture_list.inc"
    pyramid_cave_2p_ship_geometry_texture_list_fields_0(pyramid_cave_2p_ship_geometry_texture_names)
};

Sint16 pyramid_cave_2p_ship_geometry_01_model_polygon_commands[2326] = {
ASSET_pyramid_cave_2p_ship_geometry_01_model_polygon_commands
};

CnkDiffuseStream320 pyramid_cave_2p_ship_geometry_vertex_commands = {
ASSET_pyramid_cave_2p_ship_geometry_vertex_commands
};

NJS_CNK_MODEL pyramid_cave_2p_ship_geometry_01_model = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_01_model.inc"
    pyramid_cave_2p_ship_geometry_01_model_fields_0((Sint32*)&pyramid_cave_2p_ship_geometry_vertex_commands, pyramid_cave_2p_ship_geometry_01_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_ship_geometry_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_object_01.inc"
    pyramid_cave_2p_ship_geometry_object_01_fields_0(&pyramid_cave_2p_ship_geometry_01_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_ship_geometry_ninja_materials[1] = {
ASSET_pyramid_cave_2p_ship_geometry_ninja_materials
};

Sint16 pyramid_cave_2p_ship_geometry_02_model_mesh_sets_polygon_indices[94] = {
ASSET_pyramid_cave_2p_ship_geometry_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_ship_geometry_02_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_02_model_mesh_sets.inc"
    { pyramid_cave_2p_ship_geometry_02_model_mesh_sets_fields_0(pyramid_cave_2p_ship_geometry_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_ship_geometry_points[31] = {
ASSET_pyramid_cave_2p_ship_geometry_points
};

NJS_VECTOR pyramid_cave_2p_ship_geometry_vectors[31] = {
ASSET_pyramid_cave_2p_ship_geometry_vectors
};

NJS_MODEL pyramid_cave_2p_ship_geometry_02_model = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_02_model.inc"
    pyramid_cave_2p_ship_geometry_02_model_fields_0(pyramid_cave_2p_ship_geometry_points, pyramid_cave_2p_ship_geometry_vectors, (NJS_MESHSET*)&pyramid_cave_2p_ship_geometry_02_model_mesh_sets, pyramid_cave_2p_ship_geometry_ninja_materials)
};

NJS_OBJECT pyramid_cave_2p_ship_geometry_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_object_02.inc"
    pyramid_cave_2p_ship_geometry_object_02_fields_0(&pyramid_cave_2p_ship_geometry_02_model, NULL, NULL)
};

NJS_MKEY_A pyramid_cave_2p_ship_geometry_angle_keys[186] = {
ASSET_pyramid_cave_2p_ship_geometry_angle_keys
};

NJS_MDATA2 pyramid_cave_2p_ship_geometry_motion_tracks[1] = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_motion_tracks.inc"
    { pyramid_cave_2p_ship_geometry_motion_tracks_fields_0(NULL, pyramid_cave_2p_ship_geometry_angle_keys) },
};

NJS_MOTION pyramid_cave_2p_ship_geometry_motion = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_motion.inc"
    pyramid_cave_2p_ship_geometry_motion_fields_0(pyramid_cave_2p_ship_geometry_motion_tracks)
};

NJS_TEXLIST *pyramid_cave_2p_ship_geometry_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_ship_geometry_texture_list_table.inc"
    pyramid_cave_2p_ship_geometry_texture_list_table_fields_0(&pyramid_cave_2p_ship_geometry_texture_list),
};

s32 grind_race_animated_platform_word_values =
ASSET_lbl_54_data_134C80
;
s32 grind_race_animated_platform_word_values_2 =
ASSET_lbl_54_data_134C84
;
f32 grind_race_animated_platform_float_value =
ASSET_lbl_54_data_134C88
;
f32 grind_race_animated_platform_float_value_2 =
ASSET_lbl_54_data_134C8C
;

char pyramid_cave_2p_ship_geometry_efobjlightexec_name[] __attribute__((aligned(4))) = "EfObjLightExec";
