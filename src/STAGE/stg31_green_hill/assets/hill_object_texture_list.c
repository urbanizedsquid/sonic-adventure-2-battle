#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char green_hill_hill_object_texture_list_hill_obj_texture_name[9] __attribute__((aligned(32))) = "hill_obj";
NJS_TEXNAME green_hill_hill_object_texture_list_texture_descriptors[1] = {
#include "assets/stg31D/green_hill_hill_object_texture_list_texture_descriptors.inc"
    { green_hill_hill_object_texture_list_texture_descriptors_fields_0(green_hill_hill_object_texture_list_hill_obj_texture_name) },
};
NJS_TEXLIST GreenHillHillObjectTextureListTextureList = {
#include "assets/stg31D/GreenHillHillObjectTextureListTextureList.inc"
    GreenHillHillObjectTextureListTextureList_fields_0(green_hill_hill_object_texture_list_texture_descriptors)
};

#include "assets/stg31D/hill_object_models.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"
#include "OBJECT/chunk_geometry.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX11(index0, index1) index0, index1
#define GX_INDEX111(index0, index1, index2) index0, index1, index2

NJS_POINT3 green_hill_hill_object_models_positions_01[143] = {
ASSET_green_hill_hill_object_models_positions_01
};

Uint32 green_hill_hill_object_models_01_vertex_arrays_colors_01[143] = {
ASSET_green_hill_hill_object_models_01_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_object_models_uvs[70] = {
ASSET_green_hill_hill_object_models_uvs
};

GJS_ARRAY green_hill_hill_object_models_01_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_object_models_01_vertex_arrays.inc"
    { green_hill_hill_object_models_01_vertex_arrays_fields_0(green_hill_hill_object_models_positions_01) },
    { green_hill_hill_object_models_01_vertex_arrays_fields_1(green_hill_hill_object_models_01_vertex_arrays_colors_01) },
    { green_hill_hill_object_models_01_vertex_arrays_fields_2(green_hill_hill_object_models_uvs) },
    { green_hill_hill_object_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_object_models_materials_01[7] = {
ASSET_green_hill_hill_object_models_materials_01
};

GJS_MATERIAL green_hill_hill_object_models_materials_02[7] = {
ASSET_green_hill_hill_object_models_materials_02
};

GJS_MATERIAL green_hill_hill_object_models_materials_03[2] = {
ASSET_green_hill_hill_object_models_materials_03
};

Uint8 green_hill_hill_object_models_01_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_01_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_object_models_01_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_01_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_object_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_01_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_object_models_01_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_object_models_01_opaque_mesh_sets.inc"
    { green_hill_hill_object_models_01_opaque_mesh_sets_fields_0(green_hill_hill_object_models_materials_01, green_hill_hill_object_models_01_opaque_mesh_sets_display_list) },
    { green_hill_hill_object_models_01_opaque_mesh_sets_fields_1(green_hill_hill_object_models_materials_02, green_hill_hill_object_models_01_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_object_models_01_opaque_mesh_sets_fields_2(green_hill_hill_object_models_materials_03, green_hill_hill_object_models_01_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_object_models_01_model = {
#include "assets/stg31D/green_hill_hill_object_models_01_model.inc"
    green_hill_hill_object_models_01_model_fields_0(green_hill_hill_object_models_01_vertex_arrays, NULL, green_hill_hill_object_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_object_models_object_01 = {
#include "assets/stg31D/green_hill_hill_object_models_object_01.inc"
    green_hill_hill_object_models_object_01_fields_0(&green_hill_hill_object_models_01_model, NULL, NULL)
};

NJS_POINT3 green_hill_hill_object_models_positions_02[116] = {
ASSET_green_hill_hill_object_models_positions_02
};

Uint32 green_hill_hill_object_models_02_vertex_arrays_colors_01[116] = {
ASSET_green_hill_hill_object_models_02_vertex_arrays_colors_01
};

GJS_ARRAY green_hill_hill_object_models_02_vertex_arrays[3] = {
#include "assets/stg31D/green_hill_hill_object_models_02_vertex_arrays.inc"
    { green_hill_hill_object_models_02_vertex_arrays_fields_0(green_hill_hill_object_models_positions_02) },
    { green_hill_hill_object_models_02_vertex_arrays_fields_1(green_hill_hill_object_models_02_vertex_arrays_colors_01) },
    { green_hill_hill_object_models_02_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL green_hill_hill_object_models_materials_04[7] = {
ASSET_green_hill_hill_object_models_materials_04
};

Uint8 green_hill_hill_object_models_02_opaque_mesh_sets_display_list[352] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_02_opaque_mesh_sets_display_list
};

GJS_MESHSET green_hill_hill_object_models_02_opaque_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_object_models_02_opaque_mesh_sets.inc"
    { green_hill_hill_object_models_02_opaque_mesh_sets_fields_0(green_hill_hill_object_models_materials_04, green_hill_hill_object_models_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL green_hill_hill_object_models_02_model = {
#include "assets/stg31D/green_hill_hill_object_models_02_model.inc"
    green_hill_hill_object_models_02_model_fields_0(green_hill_hill_object_models_02_vertex_arrays, NULL, green_hill_hill_object_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_object_models_object_02 = {
#include "assets/stg31D/green_hill_hill_object_models_object_02.inc"
    green_hill_hill_object_models_object_02_fields_0(&green_hill_hill_object_models_02_model, NULL, NULL)
};

NJS_POINT3 green_hill_hill_object_models_positions_03[53] = {
ASSET_green_hill_hill_object_models_positions_03
};

Uint32 green_hill_hill_object_models_03_vertex_arrays_colors_01[53] = {
ASSET_green_hill_hill_object_models_03_vertex_arrays_colors_01
};

GJS_ARRAY green_hill_hill_object_models_03_vertex_arrays[3] = {
#include "assets/stg31D/green_hill_hill_object_models_03_vertex_arrays.inc"
    { green_hill_hill_object_models_03_vertex_arrays_fields_0(green_hill_hill_object_models_positions_03) },
    { green_hill_hill_object_models_03_vertex_arrays_fields_1(green_hill_hill_object_models_03_vertex_arrays_colors_01) },
    { green_hill_hill_object_models_03_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL green_hill_hill_object_models_materials_05[7] = {
ASSET_green_hill_hill_object_models_materials_05
};

Uint8 green_hill_hill_object_models_03_transparent_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_03_transparent_mesh_sets_display_list
};

GJS_MESHSET green_hill_hill_object_models_03_transparent_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_object_models_03_transparent_mesh_sets.inc"
    { green_hill_hill_object_models_03_transparent_mesh_sets_fields_0(green_hill_hill_object_models_materials_05, green_hill_hill_object_models_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL green_hill_hill_object_models_03_model = {
#include "assets/stg31D/green_hill_hill_object_models_03_model.inc"
    green_hill_hill_object_models_03_model_fields_0(green_hill_hill_object_models_03_vertex_arrays, NULL, NULL, green_hill_hill_object_models_03_transparent_mesh_sets)
};

GJS_OBJECT green_hill_hill_object_models_object_03 = {
#include "assets/stg31D/green_hill_hill_object_models_object_03.inc"
    green_hill_hill_object_models_object_03_fields_0(&green_hill_hill_object_models_03_model, &green_hill_hill_object_models_object_02, NULL)
};

NJS_POINT3 green_hill_hill_object_models_positions_04[116] = {
ASSET_green_hill_hill_object_models_positions_04
};

Uint32 green_hill_hill_object_models_04_vertex_arrays_colors_01[116] = {
ASSET_green_hill_hill_object_models_04_vertex_arrays_colors_01
};

GJS_ARRAY green_hill_hill_object_models_04_vertex_arrays[3] = {
#include "assets/stg31D/green_hill_hill_object_models_04_vertex_arrays.inc"
    { green_hill_hill_object_models_04_vertex_arrays_fields_0(green_hill_hill_object_models_positions_04) },
    { green_hill_hill_object_models_04_vertex_arrays_fields_1(green_hill_hill_object_models_04_vertex_arrays_colors_01) },
    { green_hill_hill_object_models_04_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL green_hill_hill_object_models_materials_06[7] = {
ASSET_green_hill_hill_object_models_materials_06
};

Uint8 green_hill_hill_object_models_04_opaque_mesh_sets_display_list[352] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_04_opaque_mesh_sets_display_list
};

GJS_MESHSET green_hill_hill_object_models_04_opaque_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_object_models_04_opaque_mesh_sets.inc"
    { green_hill_hill_object_models_04_opaque_mesh_sets_fields_0(green_hill_hill_object_models_materials_06, green_hill_hill_object_models_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL green_hill_hill_object_models_04_model = {
#include "assets/stg31D/green_hill_hill_object_models_04_model.inc"
    green_hill_hill_object_models_04_model_fields_0(green_hill_hill_object_models_04_vertex_arrays, NULL, green_hill_hill_object_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_object_models_object_04 = {
#include "assets/stg31D/green_hill_hill_object_models_object_04.inc"
    green_hill_hill_object_models_object_04_fields_0(&green_hill_hill_object_models_04_model, NULL, NULL)
};

NJS_POINT3 green_hill_hill_object_models_positions_05[77] = {
ASSET_green_hill_hill_object_models_positions_05
};

Uint32 green_hill_hill_object_models_05_vertex_arrays_colors_01[77] = {
ASSET_green_hill_hill_object_models_05_vertex_arrays_colors_01
};

GJS_ARRAY green_hill_hill_object_models_05_vertex_arrays[3] = {
#include "assets/stg31D/green_hill_hill_object_models_05_vertex_arrays.inc"
    { green_hill_hill_object_models_05_vertex_arrays_fields_0(green_hill_hill_object_models_positions_05) },
    { green_hill_hill_object_models_05_vertex_arrays_fields_1(green_hill_hill_object_models_05_vertex_arrays_colors_01) },
    { green_hill_hill_object_models_05_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL green_hill_hill_object_models_materials_07[7] = {
ASSET_green_hill_hill_object_models_materials_07
};

Uint8 green_hill_hill_object_models_05_transparent_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_05_transparent_mesh_sets_display_list
};

GJS_MESHSET green_hill_hill_object_models_05_transparent_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_object_models_05_transparent_mesh_sets.inc"
    { green_hill_hill_object_models_05_transparent_mesh_sets_fields_0(green_hill_hill_object_models_materials_07, green_hill_hill_object_models_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL green_hill_hill_object_models_05_model = {
#include "assets/stg31D/green_hill_hill_object_models_05_model.inc"
    green_hill_hill_object_models_05_model_fields_0(green_hill_hill_object_models_05_vertex_arrays, NULL, NULL, green_hill_hill_object_models_05_transparent_mesh_sets)
};

GJS_OBJECT green_hill_hill_object_models_object_05 = {
#include "assets/stg31D/green_hill_hill_object_models_object_05.inc"
    green_hill_hill_object_models_object_05_fields_0(&green_hill_hill_object_models_05_model, &green_hill_hill_object_models_object_04, NULL)
};

NJS_POINT3 green_hill_hill_object_models_positions_06[90] = {
ASSET_green_hill_hill_object_models_positions_06
};

Uint32 green_hill_hill_object_models_06_vertex_arrays_colors_01[90] = {
ASSET_green_hill_hill_object_models_06_vertex_arrays_colors_01
};

GJS_ARRAY green_hill_hill_object_models_06_vertex_arrays[3] = {
#include "assets/stg31D/green_hill_hill_object_models_06_vertex_arrays.inc"
    { green_hill_hill_object_models_06_vertex_arrays_fields_0(green_hill_hill_object_models_positions_06) },
    { green_hill_hill_object_models_06_vertex_arrays_fields_1(green_hill_hill_object_models_06_vertex_arrays_colors_01) },
    { green_hill_hill_object_models_06_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL green_hill_hill_object_models_materials_08[7] = {
ASSET_green_hill_hill_object_models_materials_08
};

Uint8 green_hill_hill_object_models_06_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_06_opaque_mesh_sets_display_list
};

GJS_MESHSET green_hill_hill_object_models_06_opaque_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_object_models_06_opaque_mesh_sets.inc"
    { green_hill_hill_object_models_06_opaque_mesh_sets_fields_0(green_hill_hill_object_models_materials_08, green_hill_hill_object_models_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL green_hill_hill_object_models_06_model = {
#include "assets/stg31D/green_hill_hill_object_models_06_model.inc"
    green_hill_hill_object_models_06_model_fields_0(green_hill_hill_object_models_06_vertex_arrays, NULL, green_hill_hill_object_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_object_models_object_06 = {
#include "assets/stg31D/green_hill_hill_object_models_object_06.inc"
    green_hill_hill_object_models_object_06_fields_0(&green_hill_hill_object_models_06_model, NULL, NULL)
};

NJS_POINT3 green_hill_hill_object_models_positions_07[33] = {
ASSET_green_hill_hill_object_models_positions_07
};

Uint32 green_hill_hill_object_models_07_vertex_arrays_colors_01[33] = {
ASSET_green_hill_hill_object_models_07_vertex_arrays_colors_01
};

GJS_ARRAY green_hill_hill_object_models_07_vertex_arrays[3] = {
#include "assets/stg31D/green_hill_hill_object_models_07_vertex_arrays.inc"
    { green_hill_hill_object_models_07_vertex_arrays_fields_0(green_hill_hill_object_models_positions_07) },
    { green_hill_hill_object_models_07_vertex_arrays_fields_1(green_hill_hill_object_models_07_vertex_arrays_colors_01) },
    { green_hill_hill_object_models_07_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL green_hill_hill_object_models_materials_09[7] = {
ASSET_green_hill_hill_object_models_materials_09
};

Uint8 green_hill_hill_object_models_07_transparent_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_07_transparent_mesh_sets_display_list
};

GJS_MESHSET green_hill_hill_object_models_07_transparent_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_object_models_07_transparent_mesh_sets.inc"
    { green_hill_hill_object_models_07_transparent_mesh_sets_fields_0(green_hill_hill_object_models_materials_09, green_hill_hill_object_models_07_transparent_mesh_sets_display_list) },
};

GJS_MODEL green_hill_hill_object_models_07_model = {
#include "assets/stg31D/green_hill_hill_object_models_07_model.inc"
    green_hill_hill_object_models_07_model_fields_0(green_hill_hill_object_models_07_vertex_arrays, NULL, NULL, green_hill_hill_object_models_07_transparent_mesh_sets)
};

GJS_OBJECT green_hill_hill_object_models_object_07 = {
#include "assets/stg31D/green_hill_hill_object_models_object_07.inc"
    green_hill_hill_object_models_object_07_fields_0(&green_hill_hill_object_models_07_model, &green_hill_hill_object_models_object_06, NULL)
};

NJS_POINT3 green_hill_hill_object_models_positions_08[99] = {
ASSET_green_hill_hill_object_models_positions_08
};

Uint32 green_hill_hill_object_models_08_vertex_arrays_colors_01[99] = {
ASSET_green_hill_hill_object_models_08_vertex_arrays_colors_01
};

GJS_ARRAY green_hill_hill_object_models_08_vertex_arrays[3] = {
#include "assets/stg31D/green_hill_hill_object_models_08_vertex_arrays.inc"
    { green_hill_hill_object_models_08_vertex_arrays_fields_0(green_hill_hill_object_models_positions_08) },
    { green_hill_hill_object_models_08_vertex_arrays_fields_1(green_hill_hill_object_models_08_vertex_arrays_colors_01) },
    { green_hill_hill_object_models_08_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL green_hill_hill_object_models_materials_10[7] = {
ASSET_green_hill_hill_object_models_materials_10
};

Uint8 green_hill_hill_object_models_08_transparent_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_models_08_transparent_mesh_sets_display_list
};

GJS_MESHSET green_hill_hill_object_models_08_transparent_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_object_models_08_transparent_mesh_sets.inc"
    { green_hill_hill_object_models_08_transparent_mesh_sets_fields_0(green_hill_hill_object_models_materials_10, green_hill_hill_object_models_08_transparent_mesh_sets_display_list) },
};

GJS_MODEL green_hill_hill_object_models_08_model = {
#include "assets/stg31D/green_hill_hill_object_models_08_model.inc"
    green_hill_hill_object_models_08_model_fields_0(green_hill_hill_object_models_08_vertex_arrays, NULL, NULL, green_hill_hill_object_models_08_transparent_mesh_sets)
};

GJS_OBJECT green_hill_hill_object_models_object_08 = {
#include "assets/stg31D/green_hill_hill_object_models_object_08.inc"
    green_hill_hill_object_models_object_08_fields_0(&green_hill_hill_object_models_08_model, NULL, NULL)
};

NJS_MATERIAL green_hill_hill_object_models_09_materials[1] = {
ASSET_green_hill_hill_object_models_09_materials
};

Sint16 green_hill_hill_object_models_09_model_mesh_sets_polygon_indices[20] = {
ASSET_green_hill_hill_object_models_09_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 green_hill_hill_object_models_09_model_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_object_models_09_model_mesh_sets.inc"
    { green_hill_hill_object_models_09_model_mesh_sets_fields_0(green_hill_hill_object_models_09_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_hill_hill_object_models_09_positions[8] = {
ASSET_green_hill_hill_object_models_09_positions
};

NJS_VECTOR green_hill_hill_object_models_09_normals[8] = {
ASSET_green_hill_hill_object_models_09_normals
};

NJS_MODEL green_hill_hill_object_models_09_model = {
#include "assets/stg31D/green_hill_hill_object_models_09_model.inc"
    green_hill_hill_object_models_09_model_fields_0(green_hill_hill_object_models_09_positions, green_hill_hill_object_models_09_normals, (NJS_MESHSET*)&green_hill_hill_object_models_09_model_mesh_sets, green_hill_hill_object_models_09_materials)
};

NJS_OBJECT green_hill_hill_object_models_object_09 = {
#include "assets/stg31D/green_hill_hill_object_models_object_09.inc"
    green_hill_hill_object_models_object_09_fields_0(&green_hill_hill_object_models_09_model, NULL, NULL)
};

#include "assets/stg31D/hill_object_texture_list.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

char green_hill_rock_texture_list_rock_texture_name[5] __attribute__((aligned(4))) = "rock";
NJS_TEXNAME green_hill_rock_texture_list_texture_descriptors[1] = {
#include "assets/stg31D/green_hill_rock_texture_list_texture_descriptors.inc"
    { green_hill_rock_texture_list_texture_descriptors_fields_0(green_hill_rock_texture_list_rock_texture_name) },
};
NJS_TEXLIST GreenHillRockTextureListTextureList = {
#include "assets/stg31D/GreenHillRockTextureListTextureList.inc"
    GreenHillRockTextureListTextureList_fields_0(green_hill_rock_texture_list_texture_descriptors)
};

NJS_POINT3 green_hill_rock_texture_list_positions[61] = {
ASSET_green_hill_rock_texture_list_positions
};

Uint32 green_hill_rock_texture_list_colors_01[61] = {
ASSET_green_hill_rock_texture_list_colors_01
};

NJS_TEX green_hill_rock_texture_list_uvs_02[114] = {
ASSET_green_hill_rock_texture_list_uvs_02
};

GJS_ARRAY green_hill_rock_model_01_model_vertex_components[4] = {
#include "assets/stg31D/green_hill_rock_model_01_model_vertex_components.inc"
    { green_hill_rock_model_01_model_vertex_components_fields_0(green_hill_rock_texture_list_positions) },
    { green_hill_rock_model_01_model_vertex_components_fields_1(green_hill_rock_texture_list_colors_01) },
    { green_hill_rock_model_01_model_vertex_components_fields_2(green_hill_rock_texture_list_uvs_02) },
    { green_hill_rock_model_01_model_vertex_components_fields_3(NULL) },
};

GJS_MATERIAL green_hill_rock_model_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_green_hill_rock_model_01_opaque_mesh_sets_mesh_materials
};
