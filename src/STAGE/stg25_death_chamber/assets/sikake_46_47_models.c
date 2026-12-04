#include "assets/stg25D/sikake_46_47_models.inc"
#include "assets/stg59D/sikake_46_47_models_materials.inc"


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

extern char shared_sikake_46_47_models_sikake_46_128e_texture_name[15];
extern char shared_sikake_46_47_models_sikake_47_128e_texture_name[15];
extern NJS_TEXNAME shared_sikake_46_47_models_texture_names_copy[2];
extern NJS_TEXLIST shared_sikake_46_47_texture_list;
extern NJS_POINT3 shared_sikake_46_47_models_points[8];
extern NJS_VECTOR shared_sikake_46_47_models_vectors[8];
extern NJS_TEX shared_sikake_46_47_models_texture_coords[20];
extern GJS_ARRAY shared_sikake_46_47_models_vertex_arrays_copy[4];
extern GJS_MATERIAL shared_sikake_46_47_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_sikake_46_47_models_ginja_materials_2[1];
extern Uint8 shared_sikake_46_47_models_bytes_1[32];
extern Uint8 shared_sikake_46_47_models_bytes_2[96];
extern GJS_MESHSET shared_sikake_46_47_models_mesh_sets_copy[2];
extern GJS_MODEL shared_sikake_46_47_models_ginja_models_copy;

char shared_sikake_46_47_models_sikake_46_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_46_128e";

char shared_sikake_46_47_models_sikake_47_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME shared_sikake_46_47_models_texture_names_copy[2] = {
#include "assets/stg25D/shared_sikake_46_47_models_texture_names_copy.inc"
    { shared_sikake_46_47_models_texture_names_copy_fields_0(shared_sikake_46_47_models_sikake_46_128e_texture_name) },
    { shared_sikake_46_47_models_texture_names_copy_fields_1(shared_sikake_46_47_models_sikake_47_128e_texture_name) },
};

NJS_TEXLIST shared_sikake_46_47_texture_list = {
#include "assets/stg25D/shared_sikake_46_47_models_texture_lists_copy.inc"
    shared_sikake_46_47_models_texture_lists_copy_fields_0(shared_sikake_46_47_models_texture_names_copy)
};

NJS_POINT3 shared_sikake_46_47_models_points[8] = {
ASSET_shared_sikake_46_47_models_points
};

NJS_VECTOR shared_sikake_46_47_models_vectors[8] = {
ASSET_shared_sikake_46_47_models_vectors
};

NJS_TEX shared_sikake_46_47_models_texture_coords[20] = {
ASSET_shared_sikake_46_47_models_texture_coords
};

GJS_ARRAY shared_sikake_46_47_models_vertex_arrays_copy[4] = {
#include "assets/stg25D/shared_sikake_46_47_models_vertex_arrays_copy.inc"
    { shared_sikake_46_47_models_vertex_arrays_copy_fields_0(shared_sikake_46_47_models_points) },
    { shared_sikake_46_47_models_vertex_arrays_copy_fields_1(shared_sikake_46_47_models_vectors) },
    { shared_sikake_46_47_models_vertex_arrays_copy_fields_2(shared_sikake_46_47_models_texture_coords) },
    { shared_sikake_46_47_models_vertex_arrays_copy_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_46_47_models_ginja_materials_1[10] = {
ASSET_shared_sikake_46_47_models_ginja_materials_1
};

GJS_MATERIAL shared_sikake_46_47_models_ginja_materials_2[1] = {
ASSET_shared_sikake_46_47_models_ginja_materials_2
};

Uint8 shared_sikake_46_47_models_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_46_47_models_bytes_1
};

Uint8 shared_sikake_46_47_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_46_47_models_bytes_2
};

GJS_MESHSET shared_sikake_46_47_models_mesh_sets_copy[2] = {
#include "assets/stg25D/shared_sikake_46_47_models_mesh_sets_copy.inc"
    { shared_sikake_46_47_models_mesh_sets_copy_fields_0(shared_sikake_46_47_models_ginja_materials_1, shared_sikake_46_47_models_bytes_1) },
    { shared_sikake_46_47_models_mesh_sets_copy_fields_1(shared_sikake_46_47_models_ginja_materials_2, shared_sikake_46_47_models_bytes_2) },
};

GJS_MODEL shared_sikake_46_47_models_ginja_models_copy = {
#include "assets/stg25D/shared_sikake_46_47_models_ginja_models_copy.inc"
    shared_sikake_46_47_models_ginja_models_copy_fields_0(shared_sikake_46_47_models_vertex_arrays_copy, NULL, shared_sikake_46_47_models_mesh_sets_copy, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *death_chamber_sikake_46_47_models_texture_lists[2] = {
#include "assets/stg25D/death_chamber_sikake_46_47_models_texture_lists.inc"
    death_chamber_sikake_46_47_models_texture_lists_fields_0(&shared_sikake_46_47_texture_list),
};

CCL_INFO death_chamber_sikake_46_47_models_collision_shapes = {
ASSET_death_chamber_sikake_46_47_models_collision_shapes
};

char ModelLightTaskName[15] __attribute__((aligned(8))) = "EfObjLightExec";
char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";
NJS_VECTOR captureContactDirection = {
ASSET_captureContactDirection
};
char FootstepTaskName[17] __attribute__((aligned(8))) = "ObjectAsiotoExec";
f32 FootstepContactDotThreshold =
ASSET_FootstepContactDotThreshold
;

/* Death Chamber bindings for the shared Big Splash resources. */
#define aquatic_mine_2p_big_splash_pasha01_name death_chamber_pasha01_label
#define aquatic_mine_2p_big_splash_pasha03_name death_chamber_pasha03_label
#define aquatic_mine_2p_big_splash_water01_name death_chamber_water01_label
#define aquatic_mine_2p_big_splash_water02_name death_chamber_water02_label
#define aquatic_mine_2p_big_splash_water03_name death_chamber_water03_label
#define aquatic_mine_2p_big_splash_water04_name death_chamber_water04_label
#define aquatic_mine_2p_big_splash_water05_name death_chamber_water05_label
#define aquatic_mine_2p_big_splash_water06_name death_chamber_water06_label
#define aquatic_mine_2p_big_splash_water07_name death_chamber_water07_label
#define aquatic_mine_2p_big_splash_water08_name death_chamber_water08_label
#define aquatic_mine_2p_big_splash_texture_names_01 death_chamber_2p_big_splash_texture_names_01
#define aquatic_mine_2p_big_splash_texture_names death_chamber_2p_big_splash_texture_names
#define aquatic_mine_2p_big_splash_texture_list death_chamber_2p_big_splash_texture_list
#define aquatic_mine_2p_big_splash_vertices death_chamber_2p_big_splash_vertices
#define aquatic_mine_2p_big_splash_model death_chamber_2p_big_splash_model
#define aquatic_mine_2p_big_splash_shape death_chamber_2p_big_splash_shape
#define aquatic_mine_2p_big_splash_shape_01 death_chamber_2p_big_splash_shape_01
#define aquatic_mine_2p_big_splash_shape_02 death_chamber_2p_big_splash_shape_02
#define aquatic_mine_2p_big_splash_shape_03 death_chamber_2p_big_splash_shape_03
#define aquatic_mine_2p_big_splash_shape_04 death_chamber_2p_big_splash_shape_04
#define aquatic_mine_2p_big_splash_shape_05 death_chamber_2p_big_splash_shape_05
#define aquatic_mine_2p_big_splash_shape_06 death_chamber_2p_big_splash_shape_06
#define aquatic_mine_2p_big_splash_shape_07 death_chamber_2p_big_splash_shape_07
#define aquatic_mine_2p_big_splash_shape_keys death_chamber_2p_big_splash_shape_keys
#define aquatic_mine_2p_big_splash_motion_tracks_01 death_chamber_2p_big_splash_motion_tracks_01
#define aquatic_mine_2p_big_splash_motion_tracks_02 death_chamber_2p_big_splash_motion_tracks_02

#include "src/OBJECT/shared/assets/effects/water/big_splash_resources.inc"
