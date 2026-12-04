#include "assets/stg49D/particle_emitter_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255

/* Particle emitter models and runtime resources. */
char aquatic_mine_2p_particle_emitter_models_miu64_loco002_name[14] __attribute__((aligned(4))) = "miu64_loco002";

char aquatic_mine_2p_particle_emitter_models_miu64_mo001_name[12] __attribute__((aligned(4))) = "miu64_mo001";

char aquatic_mine_2p_particle_emitter_models_miu64_mo002_name[12] __attribute__((aligned(4))) = "miu64_mo002";

char aquatic_mine_2p_particle_emitter_models_miu64_mo003_name[12] __attribute__((aligned(4))) = "miu64_mo003";

NJS_TEXNAME aquatic_mine_2p_particle_emitter_models_texture_names[4] = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_texture_names.inc"
    { aquatic_mine_2p_particle_emitter_models_texture_names_fields_0(aquatic_mine_2p_particle_emitter_models_miu64_loco002_name) },
    { aquatic_mine_2p_particle_emitter_models_texture_names_fields_1(aquatic_mine_2p_particle_emitter_models_miu64_mo001_name) },
    { aquatic_mine_2p_particle_emitter_models_texture_names_fields_2(aquatic_mine_2p_particle_emitter_models_miu64_mo002_name) },
    { aquatic_mine_2p_particle_emitter_models_texture_names_fields_3(aquatic_mine_2p_particle_emitter_models_miu64_mo003_name) },
};

NJS_TEXLIST aquatic_mine_2p_particle_emitter_models_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_texture_list.inc"
    aquatic_mine_2p_particle_emitter_models_texture_list_fields_0(aquatic_mine_2p_particle_emitter_models_texture_names)
};

NJS_POINT3 aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_positions[14] = {
ASSET_aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_positions
};

NJS_VECTOR aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_normals_01[14] = {
ASSET_aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_normals_01
};

NJS_TEX aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_uvs_02[20] = {
ASSET_aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_particle_emitter_models_01_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_01_vertex_arrays.inc"
    { aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_fields_0(aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_positions) },
    { aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_fields_1(aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_normals_01) },
    { aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_fields_2(aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_particle_emitter_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_mesh_materials_01[2] = {
ASSET_aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets[2] = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets.inc"
    { aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_fields_0(aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_fields_1(aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL aquatic_mine_2p_particle_emitter_models_01_model = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_01_model.inc"
    aquatic_mine_2p_particle_emitter_models_01_model_fields_0(aquatic_mine_2p_particle_emitter_models_01_vertex_arrays, NULL, aquatic_mine_2p_particle_emitter_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT aquatic_mine_2p_particle_emitter_models_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_object_01.inc"
    aquatic_mine_2p_particle_emitter_models_object_01_fields_0(&aquatic_mine_2p_particle_emitter_models_01_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_positions[8] = {
ASSET_aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_positions
};

NJS_VECTOR aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_normals_01[8] = {
ASSET_aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_normals_01
};

NJS_TEX aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_uvs_02[20] = {
ASSET_aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_particle_emitter_models_02_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_02_vertex_arrays.inc"
    { aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_fields_0(aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_positions) },
    { aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_fields_1(aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_normals_01) },
    { aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_fields_2(aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_particle_emitter_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_mesh_materials_01
};

Uint8 aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets[2] = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets.inc"
    { aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_fields_0(aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_fields_1(aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL aquatic_mine_2p_particle_emitter_models_02_model = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_02_model.inc"
    aquatic_mine_2p_particle_emitter_models_02_model_fields_0(aquatic_mine_2p_particle_emitter_models_02_vertex_arrays, NULL, aquatic_mine_2p_particle_emitter_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT aquatic_mine_2p_particle_emitter_models_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_object_02.inc"
    aquatic_mine_2p_particle_emitter_models_object_02_fields_0(&aquatic_mine_2p_particle_emitter_models_02_model, NULL, &aquatic_mine_2p_particle_emitter_models_object_01)
};

NJS_POINT3 aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_positions[47] = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_positions
};

NJS_VECTOR aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_normals_01[47] = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_normals_01
};

NJS_TEX aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_uvs_02[150] = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_particle_emitter_models_03_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_03_vertex_arrays.inc"
    { aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_fields_0(aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_positions) },
    { aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_fields_1(aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_normals_01) },
    { aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_fields_2(aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_particle_emitter_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_04
};

Uint8 aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_02
};

Uint8 aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_03
};

Uint8 aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_04
};

GJS_MESHSET aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets[5] = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets.inc"
    { aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_fields_0(aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_fields_1(aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_fields_2(aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_02) },
    { aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_fields_3(aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_03, aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_03) },
    { aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_fields_4(aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_mesh_materials_04, aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL aquatic_mine_2p_particle_emitter_models_03_model = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_03_model.inc"
    aquatic_mine_2p_particle_emitter_models_03_model_fields_0(aquatic_mine_2p_particle_emitter_models_03_vertex_arrays, NULL, aquatic_mine_2p_particle_emitter_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT aquatic_mine_2p_particle_emitter_models_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_object_03.inc"
    aquatic_mine_2p_particle_emitter_models_object_03_fields_0(&aquatic_mine_2p_particle_emitter_models_03_model, &aquatic_mine_2p_particle_emitter_models_object_02, NULL)
};

/* Stage49 names for the shared flame textures. */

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

extern char stg49_flame01_name[8];
extern char stg49_flame02_name[8];
extern char stg49_flame03_name[8];
extern char stg49_flame04_name[8];
extern char stg49_flame05_name[8];
extern char stg49_flame06_name[8];
extern char stg49_flame07_name[8];
extern char stg49_flame08_name[8];
extern char stg49_flame09_name[8];
extern char stg49_flame10_name[8];
extern NJS_TEXNAME stg49_particle_emitter_models_pointer_table[10];
extern NJS_TEXLIST pool_quest_flame_textures_texture_lists;

char stg49_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char stg49_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char stg49_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char stg49_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char stg49_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char stg49_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char stg49_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char stg49_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char stg49_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char stg49_flame10_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME stg49_particle_emitter_models_pointer_table[10] = {
#include "assets/Boss_GolemED/shared_flame_textures_texture_names.inc"
    { shared_flame_textures_texture_names_fields_0(stg49_flame01_name) },
    { shared_flame_textures_texture_names_fields_1(stg49_flame02_name) },
    { shared_flame_textures_texture_names_fields_2(stg49_flame03_name) },
    { shared_flame_textures_texture_names_fields_3(stg49_flame04_name) },
    { shared_flame_textures_texture_names_fields_4(stg49_flame05_name) },
    { shared_flame_textures_texture_names_fields_5(stg49_flame06_name) },
    { shared_flame_textures_texture_names_fields_6(stg49_flame07_name) },
    { shared_flame_textures_texture_names_fields_7(stg49_flame08_name) },
    { shared_flame_textures_texture_names_fields_8(stg49_flame09_name) },
    { shared_flame_textures_texture_names_fields_9(stg49_flame10_name) },
};

NJS_TEXLIST pool_quest_flame_textures_texture_lists = {
#include "assets/Boss_GolemED/shared_flame_textures_texture_lists.inc"
    shared_flame_textures_texture_lists_fields_0(stg49_particle_emitter_models_pointer_table)
};

f32 aquatic_mine_jizoo_fire_exec_float_half =
ASSET_lbl_49_data_817C
;
f32 aquaticmine_2p_particle_emitter_models_float_value =
ASSET_lbl_49_data_8180
;
NJS_TEXLIST *aquatic_mine_2p_particle_emitter_models_texture_list_table[3] = {
#include "assets/stg49D/aquatic_mine_2p_particle_emitter_models_texture_list_table.inc"
    aquatic_mine_2p_particle_emitter_models_texture_list_table_fields_0(&aquatic_mine_2p_particle_emitter_models_texture_list, &pool_quest_flame_textures_texture_lists),
};

size_assert(CCL_INFO, 48);

CCL_INFO aquatic_mine_2p_particle_emitter_models_collision_shapes_01[2] = {
ASSET_aquatic_mine_2p_particle_emitter_models_collision_shapes_01
};

NJS_VECTOR aquatic_mine_2p_particle_emitter_models_vectors_04 = {
ASSET_aquatic_mine_2p_particle_emitter_models_vectors_04
};
NJS_VECTOR aquatic_mine_2p_particle_emitter_models_vectors_05 = {
ASSET_aquatic_mine_2p_particle_emitter_models_vectors_05
};
f32 aquaticmine_2p_particle_emitter_models_float_value_2 =
ASSET_lbl_49_data_8208
;
f32 aquaticmine_2p_particle_emitter_models_float_value_3 =
ASSET_lbl_49_data_820C
;
f32 aquaticmine_2p_particle_emitter_models_float_value_4 =
ASSET_lbl_49_data_8210
;
f32 aquatic_mine_create_stage_emitter_particle_float_three =
ASSET_lbl_49_data_8214
;
f32 aquaticmine_2p_particle_emitter_models_float_value_5 =
ASSET_lbl_49_data_8218
;

CCL_INFO aquatic_mine_2p_particle_emitter_models_collision_shapes_02[1] = {
ASSET_aquatic_mine_2p_particle_emitter_models_collision_shapes_02
};

char aquatic_mine_2p_particle_emitter_models_jizoofireexec_name[14] __attribute__((aligned(4))) = "JizooFireExec";
