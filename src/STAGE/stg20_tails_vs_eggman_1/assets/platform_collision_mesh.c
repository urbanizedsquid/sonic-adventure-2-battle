#include "assets/stg20D/platform_collision_mesh.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2



#include <STAGE/stg20_tails_vs_eggman_1/objects.h>
extern GJS_ARRAY eggman_tails_platform_collision_mesh_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_1[10];
extern GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_2[1];
extern GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_3[1];
extern GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_4[1];
extern GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_5[1];

Uint8 eggman_tails_platform_collision_mesh_geometry_meshes_1_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_eggman_tails_platform_collision_mesh_geometry_meshes_1_1_display_list
};

Uint8 eggman_tails_platform_collision_mesh_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_platform_collision_mesh_geometry_meshes_1_2_display_list
};

Uint8 eggman_tails_platform_collision_mesh_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_platform_collision_mesh_geometry_meshes_1_3_display_list
};

Uint8 eggman_tails_platform_collision_mesh_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_platform_collision_mesh_geometry_meshes_1_4_display_list
};

Uint8 eggman_tails_platform_collision_mesh_geometry_meshes_1_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_eggman_tails_platform_collision_mesh_geometry_meshes_1_5_display_list
};

GJS_MESHSET eggman_tails_platform_collision_mesh_geometry_meshes_1[5] = {
#include "assets/stg20D/eggman_tails_platform_collision_mesh_geometry_meshes_1.inc"
    { eggman_tails_platform_collision_mesh_geometry_meshes_1_fields_0(eggman_tails_stage_startup_and_scene_bindings_geometry_materials_1, eggman_tails_platform_collision_mesh_geometry_meshes_1_1_display_list) },
    { eggman_tails_platform_collision_mesh_geometry_meshes_1_fields_1(eggman_tails_stage_startup_and_scene_bindings_geometry_materials_2, eggman_tails_platform_collision_mesh_geometry_meshes_1_2_display_list) },
    { eggman_tails_platform_collision_mesh_geometry_meshes_1_fields_2(eggman_tails_stage_startup_and_scene_bindings_geometry_materials_3, eggman_tails_platform_collision_mesh_geometry_meshes_1_3_display_list) },
    { eggman_tails_platform_collision_mesh_geometry_meshes_1_fields_3(eggman_tails_stage_startup_and_scene_bindings_geometry_materials_4, eggman_tails_platform_collision_mesh_geometry_meshes_1_4_display_list) },
    { eggman_tails_platform_collision_mesh_geometry_meshes_1_fields_4(eggman_tails_stage_startup_and_scene_bindings_geometry_materials_5, eggman_tails_platform_collision_mesh_geometry_meshes_1_5_display_list) },
};

GJS_MATERIAL eggman_tails_platform_collision_mesh_geometry_materials[10] = {
ASSET_eggman_tails_platform_collision_mesh_geometry_materials
};

Uint8 eggman_tails_platform_collision_mesh_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_platform_collision_mesh_geometry_meshes_2_1_display_list
};

GJS_MESHSET eggman_tails_platform_collision_mesh_geometry_meshes_2[1] = {
#include "assets/stg20D/eggman_tails_platform_collision_mesh_geometry_meshes_2.inc"
    { eggman_tails_platform_collision_mesh_geometry_meshes_2_fields_0(eggman_tails_platform_collision_mesh_geometry_materials, eggman_tails_platform_collision_mesh_geometry_meshes_2_1_display_list) },
};

GJS_MODEL eggman_tails_platform_collision_mesh_geometry_object_model = {
#include "assets/stg20D/eggman_tails_platform_collision_mesh_geometry_object_model.inc"
    eggman_tails_platform_collision_mesh_geometry_object_model_fields_0(eggman_tails_platform_collision_mesh_geometry_object_model_vertex_arrays, NULL, eggman_tails_platform_collision_mesh_geometry_meshes_1, eggman_tails_platform_collision_mesh_geometry_meshes_2)
};

GJS_OBJECT eggman_tails_platform_collision_mesh_geometry_object = {
#include "assets/stg20D/eggman_tails_platform_collision_mesh_geometry_object.inc"
    eggman_tails_platform_collision_mesh_geometry_object_fields_0(&eggman_tails_platform_collision_mesh_geometry_object_model, NULL, NULL)
};

NJS_TEXLIST *eggman_tails_platform_collision_mesh_texture_lists[2] = {
#include "assets/stg20D/eggman_tails_platform_collision_mesh_texture_lists.inc"
    eggman_tails_platform_collision_mesh_texture_lists_fields_0(&eggman_tails_stage_startup_and_scene_bindings_texture_list),
};

CCL_INFO eggman_tails_platform_collision_mesh_collision_shapes[1] = {
ASSET_eggman_tails_platform_collision_mesh_collision_shapes
};
