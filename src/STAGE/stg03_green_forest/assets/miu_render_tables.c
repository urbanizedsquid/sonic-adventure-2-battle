#include "assets/stg03D/miu_render_tables.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char green_forest_miu32_gf001_label_1[12] __attribute__((aligned(32))) = "miu32_gf001";

char green_forest_miu64_green008_label_1[15] __attribute__((aligned(4))) = "miu64_green008";

NJS_TEXNAME green_forest_miu_render_tables_texture_list_names[2] = {
#include "assets/stg03D/green_forest_miu_render_tables_texture_list_names.inc"
    { green_forest_miu_render_tables_texture_list_names_fields_0(green_forest_miu32_gf001_label_1) },
    { green_forest_miu_render_tables_texture_list_names_fields_1(green_forest_miu64_green008_label_1) },
};

NJS_TEXLIST green_forest_miu_render_tables_texture_list = {
#include "assets/stg03D/green_forest_miu_render_tables_texture_list.inc"
    green_forest_miu_render_tables_texture_list_fields_0(green_forest_miu_render_tables_texture_list_names)
};

NJS_POINT3 green_forest_miu_render_tables_points[32] = {
ASSET_green_forest_miu_render_tables_points
};

Uint32 green_forest_wj001_display_mesh_geometry_model_vertex_arrays_2_components[32] = {
ASSET_green_forest_wj001_display_mesh_geometry_model_vertex_arrays_2_components
};

NJS_TEX green_forest_miu_render_tables_textures[68] = {
ASSET_green_forest_miu_render_tables_textures
};

GJS_ARRAY green_forest_wj001_display_mesh_geometry_model_vertex_arrays[4] = {
#include "assets/stg03D/green/forest_wj001_display_mesh_geometry_model_vertex_arrays.inc"
    forest_wj001_display_mesh_geometry_model_vertex_arrays_fields_0(green_forest_miu_render_tables_points, green_forest_wj001_display_mesh_geometry_model_vertex_arrays_2_components, green_forest_miu_render_tables_textures),
};

GJS_MATERIAL green_forest_miu_render_tables_geometry_materials_1[10] = {
ASSET_green_forest_miu_render_tables_geometry_materials_1
};

GJS_MATERIAL green_forest_miu_render_tables_geometry_materials_2[1] = {
ASSET_green_forest_miu_render_tables_geometry_materials_2
};
