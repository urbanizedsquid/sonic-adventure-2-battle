#include "assets/stg49D/mine_scenery_models.inc"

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

/* Mine scenery, door textures and collision. */
char aquatic_mine_2p_mine_miu128_loco002_name[15] __attribute__((aligned(4))) = "miu128_loco002";

char aquatic_mine_2p_mine_miu64_loco002_name[14] __attribute__((aligned(4))) = "miu64_loco002";

NJS_TEXNAME aquatic_mine_2p_mine_scenery_models_texture_names_01[2] = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_texture_names_01.inc"
    { aquatic_mine_2p_mine_scenery_models_texture_names_01_fields_0(aquatic_mine_2p_mine_miu128_loco002_name) },
    { aquatic_mine_2p_mine_scenery_models_texture_names_01_fields_1(aquatic_mine_2p_mine_miu64_loco002_name) },
};

NJS_TEXLIST CmDoorTextures = {
#include "assets/stg49D/CmDoorTextures.inc"
    CmDoorTextures_fields_0(aquatic_mine_2p_mine_scenery_models_texture_names_01)
};

NJS_POINT3 aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_positions[206] = {
ASSET_aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_colors_01[206] = {
ASSET_aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_uvs_02[250] = {
ASSET_aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_mine_scenery_models_01_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_01_vertex_arrays.inc"
    { aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_fields_0(aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_positions) },
    { aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_fields_1(aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_colors_01) },
    { aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_fields_2(aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_mine_scenery_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_display_list_01[736] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets[2] = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets.inc"
    { aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_fields_0(aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_fields_1(aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL aquatic_mine_2p_mine_scenery_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_model_01.inc"
    aquatic_mine_2p_mine_scenery_models_model_01_fields_0(aquatic_mine_2p_mine_scenery_models_01_vertex_arrays, NULL, aquatic_mine_2p_mine_scenery_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT CmDoorObject = {
#include "assets/stg49D/CmDoorObject.inc"
    CmDoorObject_fields_0(&aquatic_mine_2p_mine_scenery_models_model_01, NULL, NULL)
};

char aquatic_mine_2p_mine_miu128_am001_name[13] __attribute__((aligned(4))) = "miu128_am001";

char aquatic_mine_2p_mine_miu128_am002_name[13] __attribute__((aligned(4))) = "miu128_am002";

char aquatic_mine_2p_mine_miu64_mo002_name[12] __attribute__((aligned(4))) = "miu64_mo002";

NJS_TEXNAME aquatic_mine_2p_mine_scenery_models_texture_names[3] = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_texture_names.inc"
    { aquatic_mine_2p_mine_scenery_models_texture_names_fields_0(aquatic_mine_2p_mine_miu128_am001_name) },
    { aquatic_mine_2p_mine_scenery_models_texture_names_fields_1(aquatic_mine_2p_mine_miu128_am002_name) },
    { aquatic_mine_2p_mine_scenery_models_texture_names_fields_2(aquatic_mine_2p_mine_miu64_mo002_name) },
};

NJS_TEXLIST aquatic_mine_2p_mine_scenery_models_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_texture_list.inc"
    aquatic_mine_2p_mine_scenery_models_texture_list_fields_0(aquatic_mine_2p_mine_scenery_models_texture_names)
};

NJS_POINT3 aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_positions[32] = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_colors_01[32] = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_uvs_02[38] = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_mine_scenery_models_02_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_02_vertex_arrays.inc"
    { aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_fields_0(aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_positions) },
    { aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_fields_1(aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_colors_01) },
    { aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_fields_2(aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_mine_scenery_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials_02
};

Uint8 aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets[3] = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets.inc"
    { aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_fields_0(aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_fields_1(aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_fields_2(aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL aquatic_mine_2p_mine_scenery_models_model = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_model.inc"
    aquatic_mine_2p_mine_scenery_models_model_fields_0(aquatic_mine_2p_mine_scenery_models_02_vertex_arrays, NULL, aquatic_mine_2p_mine_scenery_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT aquatic_mine_2p_mine_scenery_models_object = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_object.inc"
    aquatic_mine_2p_mine_scenery_models_object_fields_0(&aquatic_mine_2p_mine_scenery_models_model, NULL, NULL)
};

NJS_TEXLIST *aquatic_mine_2p_mine_scenery_models_texture_list_table[3] = {
#include "assets/stg49D/aquatic_mine_2p_mine_scenery_models_texture_list_table.inc"
    aquatic_mine_2p_mine_scenery_models_texture_list_table_fields_0(&CmDoorTextures, &aquatic_mine_2p_mine_scenery_models_texture_list),
};

size_assert(CCL_INFO, 48);

CCL_INFO CmDoorCollision[1] = {
ASSET_CmDoorCollision
};
