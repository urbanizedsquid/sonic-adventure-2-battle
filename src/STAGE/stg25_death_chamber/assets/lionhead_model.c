#include "assets/stg25D/lionhead_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* Lionhead Ginja model and texture list. */

size_assert(GJS_MODEL, 36);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

char TextureNameDzDcLionhead64[17] __attribute__((aligned(4))) = "dz_dc_lionhead64";

NJS_TEXNAME death_chamber_lionhead_model_texture_list_names[1] = {
#include "assets/stg25D/death_chamber_lionhead_model_texture_list_names.inc"
    { death_chamber_lionhead_model_texture_list_names_fields_0(TextureNameDzDcLionhead64) },
};

NJS_TEXLIST death_chamber_lionhead_model_texture_list = {
#include "assets/stg25D/death_chamber_lionhead_model_texture_list.inc"
    death_chamber_lionhead_model_texture_list_fields_0(death_chamber_lionhead_model_texture_list_names)
};

NJS_POINT3 death_chamber_lionhead_model_points[30] = {
ASSET_death_chamber_lionhead_model_points
};

Uint32 death_chamber_lionhead_model_vertex_arrays_2_components[30] = {
ASSET_death_chamber_lionhead_model_vertex_arrays_2_components
};

NJS_TEX death_chamber_lionhead_model_textures[76] = {
ASSET_death_chamber_lionhead_model_textures
};

GJS_ARRAY death_chamber_lionhead_model_vertex_arrays[4] = {
#include "assets/stg25D/death_chamber_lionhead_model_vertex_arrays.inc"
    { death_chamber_lionhead_model_vertex_arrays_fields_0(death_chamber_lionhead_model_points) },
    { death_chamber_lionhead_model_vertex_arrays_fields_1(death_chamber_lionhead_model_vertex_arrays_2_components) },
    { death_chamber_lionhead_model_vertex_arrays_fields_2(death_chamber_lionhead_model_textures) },
    { death_chamber_lionhead_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_lionhead_model_geometry_materials[10] = {
ASSET_death_chamber_lionhead_model_geometry_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 death_chamber_lionhead_model_geometry_meshes_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_death_chamber_lionhead_model_geometry_meshes_1_display_list
};

GJS_MESHSET death_chamber_lionhead_model_geometry_meshes[1] = {
#include "assets/stg25D/death_chamber_lionhead_model_geometry_meshes.inc"
    { death_chamber_lionhead_model_geometry_meshes_fields_0(death_chamber_lionhead_model_geometry_materials, death_chamber_lionhead_model_geometry_meshes_1_display_list) },
};

GJS_MODEL death_chamber_lionhead_model_geometry_model = {
#include "assets/stg25D/death_chamber_lionhead_model_geometry_model.inc"
    death_chamber_lionhead_model_geometry_model_fields_0(death_chamber_lionhead_model_vertex_arrays, NULL, death_chamber_lionhead_model_geometry_meshes, NULL)
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njtexture.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST death_chamber_lionhead_model_texture_list;

NJS_TEXLIST *death_chamber_lionhead_model_texture_lists[2] = {
#include "assets/stg25D/death_chamber_lionhead_model_texture_lists.inc"
    death_chamber_lionhead_model_texture_lists_fields_0(&death_chamber_lionhead_model_texture_list),
};

CCL_INFO death_chamber_lionhead_model_collision_shapes[3] = {
ASSET_death_chamber_lionhead_model_collision_shapes
};

s32 death_chamber_lion_head_parameter =
ASSET_death_chamber_lion_head_parameter
;
