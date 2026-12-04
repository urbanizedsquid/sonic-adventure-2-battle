
#include "assets/stg30D/surface_uv_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/ninja/gjmodel.h"

#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, color, uv) (position), (color), (uv)

char final_rush_surface_uv_models_miu32_fr007_name[12] __attribute__((aligned(4))) = "miu32_fr007";

NJS_TEXNAME final_rush_surface_uv_models_texture_names_01[1] = {
#include "assets/stg30D/final_rush_surface_uv_models_texture_names_01.inc"
    { final_rush_surface_uv_models_texture_names_01_fields_0(final_rush_surface_uv_models_miu32_fr007_name) },
};

NJS_TEXLIST SurfaceUvBaseTextures = {
#include "assets/stg30D/SurfaceUvBaseTextures.inc"
    SurfaceUvBaseTextures_fields_0(final_rush_surface_uv_models_texture_names_01)
};

char final_rush_surface_uv_models_miu32_fr006_name[12] __attribute__((aligned(4))) = "miu32_fr006";

NJS_TEXNAME final_rush_surface_uv_models_texture_names_02[1] = {
#include "assets/stg30D/final_rush_surface_uv_models_texture_names_02.inc"
    { final_rush_surface_uv_models_texture_names_02_fields_0(final_rush_surface_uv_models_miu32_fr006_name) },
};

NJS_TEXLIST SurfaceUvAlternateTextures = {
#include "assets/stg30D/SurfaceUvAlternateTextures.inc"
    SurfaceUvAlternateTextures_fields_0(final_rush_surface_uv_models_texture_names_02)
};

NJS_POINT3 final_rush_surface_uv_models_positions[20] = {
ASSET_final_rush_surface_uv_models_positions
};

Uint32 final_rush_surface_uv_models_vertex_arrays_colors_01[20] = {
ASSET_final_rush_surface_uv_models_vertex_arrays_colors_01
};

NJS_TEX final_rush_surface_uv_models_uvs[20] = {
ASSET_final_rush_surface_uv_models_uvs
};

GJS_ARRAY final_rush_surface_uv_models_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_surface_uv_models_vertex_arrays.inc"
    { final_rush_surface_uv_models_vertex_arrays_fields_0(final_rush_surface_uv_models_positions) },
    { final_rush_surface_uv_models_vertex_arrays_fields_1(final_rush_surface_uv_models_vertex_arrays_colors_01) },
    { final_rush_surface_uv_models_vertex_arrays_fields_2(final_rush_surface_uv_models_uvs) },
    { final_rush_surface_uv_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_surface_uv_models_materials[10] = {
ASSET_final_rush_surface_uv_models_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_rush_surface_uv_models_transparent_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_rush_surface_uv_models_transparent_mesh_sets_display_list
};

GJS_MESHSET final_rush_surface_uv_models_transparent_mesh_sets[1] = {
#include "assets/stg30D/final_rush_surface_uv_models_transparent_mesh_sets.inc"
    { final_rush_surface_uv_models_transparent_mesh_sets_fields_0(final_rush_surface_uv_models_materials, final_rush_surface_uv_models_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_rush_surface_uv_models_model = {
#include "assets/stg30D/final_rush_surface_uv_models_model.inc"
    final_rush_surface_uv_models_model_fields_0(final_rush_surface_uv_models_vertex_arrays, NULL, NULL, final_rush_surface_uv_models_transparent_mesh_sets)
};

GJS_OBJECT SurfaceUvObject = {
#include "assets/stg30D/SurfaceUvObject.inc"
    SurfaceUvObject_fields_0(&final_rush_surface_uv_models_model, NULL, NULL)
};

NJS_TEXLIST *final_rush_surface_uv_models_texture_list_table[3] = {
#include "assets/stg30D/final_rush_surface_uv_models_texture_list_table.inc"
    final_rush_surface_uv_models_texture_list_table_fields_0(&SurfaceUvBaseTextures, &SurfaceUvAlternateTextures),
};

Sint32 SurfaceUvUrate =
ASSET_SurfaceUvUrate
;
