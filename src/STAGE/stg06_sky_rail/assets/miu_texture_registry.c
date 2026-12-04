#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char sky_rail_miu_scenery_collision_texture_list[];
extern NJS_TEXLIST sky_rail_texture_list_4_f398_texture_lists;

TEX_PVMTABLE sky_rail_miu_texture_registry_texture_archive_table[2] = {{sky_rail_miu_scenery_collision_texture_list,&sky_rail_texture_list_4_f398_texture_lists},{0,0}};

char sky_rail_miu128_loco002_label_1[15] __attribute__((aligned(4))) = "miu128_loco002";

char sky_rail_miu32_mo004_label_1[12] __attribute__((aligned(4))) = "miu32_mo004";

char sky_rail_miu64_mo014_label_2[12] __attribute__((aligned(4))) = "miu64_mo014";

char sky_rail_miu64_ms003_label_1[12] __attribute__((aligned(4))) = "miu64_ms003";

char sky_rail_miu64_ms004_label_2[12] __attribute__((aligned(4))) = "miu64_ms004";

char sky_rail_miu64_ms009_label_1[12] __attribute__((aligned(4))) = "miu64_ms009";

char sky_rail_pum128_1_label_2[9] __attribute__((aligned(4))) = "pum128_1";

char sky_rail_pum32_1_label_3[8] __attribute__((aligned(4))) = "pum32_1";

/* Keep the Stage06 bindings for the shared provider. */
/* Sky Rail binds the registry to its separately defined texture names. */

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char sky_rail_miu128_loco002_label_1[];
extern char sky_rail_miu32_mo004_label_1[];
extern char sky_rail_miu64_mo014_label_2[];
extern char sky_rail_miu64_ms003_label_1[];
extern char sky_rail_miu64_ms004_label_2[];
extern char sky_rail_miu64_ms009_label_1[];
extern char sky_rail_pum128_1_label_2[];
extern char sky_rail_pum32_1_label_3[];

NJS_TEXNAME shared_timed_effect_texture_registry_texture_names[8] = {
#include "assets/Boss_Last2D/shared_timed_effect_texture_registry_texture_names.inc"
    { shared_timed_effect_texture_registry_texture_names_fields_0(sky_rail_miu128_loco002_label_1) },
    { shared_timed_effect_texture_registry_texture_names_fields_1(sky_rail_miu32_mo004_label_1) },
    { shared_timed_effect_texture_registry_texture_names_fields_2(sky_rail_miu64_mo014_label_2) },
    { shared_timed_effect_texture_registry_texture_names_fields_3(sky_rail_miu64_ms003_label_1) },
    { shared_timed_effect_texture_registry_texture_names_fields_4(sky_rail_miu64_ms004_label_2) },
    { shared_timed_effect_texture_registry_texture_names_fields_5(sky_rail_miu64_ms009_label_1) },
    { shared_timed_effect_texture_registry_texture_names_fields_6(sky_rail_pum128_1_label_2) },
    { shared_timed_effect_texture_registry_texture_names_fields_7(sky_rail_pum32_1_label_3) },
};

NJS_TEXLIST sky_rail_timed_effect_texture_registry_texture_lists = {
#include "assets/Boss_Last2D/boss_last2_timed_effect_texture_registry_texture_list.inc"
    boss_last2_timed_effect_texture_registry_texture_list_fields_0(shared_timed_effect_texture_registry_texture_names)
};

#include "assets/stg06D/miu_texture_registry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"


NJS_POINT3 sky_rail_miu_scenery_materials_points[52] = {
ASSET_sky_rail_miu_scenery_materials_points
};

Uint32 sky_rail_miu_scenery_meshes_geometry_object_1_model_vertex_arrays_2_components[52] = {
ASSET_sky_rail_miu_scenery_meshes_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_miu_scenery_materials_textures[64] = {
ASSET_sky_rail_miu_scenery_materials_textures
};

GJS_ARRAY sky_rail_miu_scenery_meshes_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail_miu/scenery_meshes_50f80_geometry_object_1_model_vertex_arrays.inc"
    scenery_meshes_50f80_geometry_object_1_model_vertex_arrays_fields_0(sky_rail_miu_scenery_materials_points, sky_rail_miu_scenery_meshes_geometry_object_1_model_vertex_arrays_2_components, sky_rail_miu_scenery_materials_textures),
};

GJS_MATERIAL sky_rail_miu_scenery_materials_geometry_materials_1[10] = {
ASSET_sky_rail_miu_scenery_materials_geometry_materials_1
};

GJS_MATERIAL sky_rail_miu_scenery_materials_geometry_materials_2[1] = {
ASSET_sky_rail_miu_scenery_materials_geometry_materials_2
};

GJS_MATERIAL sky_rail_miu_scenery_materials_geometry_materials_3[1] = {
ASSET_sky_rail_miu_scenery_materials_geometry_materials_3
};
