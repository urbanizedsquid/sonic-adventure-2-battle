#include "assets/stg50D/line_effect_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char mad_space_2p_line_effect_model_8orange_name[8];
extern NJS_TEXNAME mad_space_2p_line_effect_model_texture_names[1];
extern NJS_TEXLIST LineEffectTextures;
extern NJS_POINT3 mad_space_2p_line_effect_model_vertex_arrays_positions[8];
extern Uint32 mad_space_2p_line_effect_model_vertex_arrays_colors_01[8];
extern NJS_TEX mad_space_2p_line_effect_model_vertex_arrays_uvs_02[8];
extern GJS_ARRAY mad_space_2p_line_effect_model_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_line_effect_model_transparent_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_line_effect_model_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET mad_space_2p_line_effect_model_transparent_mesh_sets[1];
extern GJS_MODEL mad_space_2p_line_effect_model_model;
extern GJS_OBJECT LineEffectObject;

char mad_space_2p_line_effect_model_8orange_name[8] __attribute__((aligned(4))) = "8orange";

NJS_TEXNAME mad_space_2p_line_effect_model_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_line_effect_model_texture_names.inc"
    { mad_space_2p_line_effect_model_texture_names_fields_0(mad_space_2p_line_effect_model_8orange_name) },
};

NJS_TEXLIST LineEffectTextures = {
#include "assets/stg50D/LineEffectTextures.inc"
    LineEffectTextures_fields_0(mad_space_2p_line_effect_model_texture_names)
};

NJS_POINT3 mad_space_2p_line_effect_model_vertex_arrays_positions[8] = {
ASSET_mad_space_2p_line_effect_model_vertex_arrays_positions
};

Uint32 mad_space_2p_line_effect_model_vertex_arrays_colors_01[8] = {
ASSET_mad_space_2p_line_effect_model_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_line_effect_model_vertex_arrays_uvs_02[8] = {
ASSET_mad_space_2p_line_effect_model_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_line_effect_model_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_line_effect_model_vertex_arrays.inc"
    { mad_space_2p_line_effect_model_vertex_arrays_fields_0(mad_space_2p_line_effect_model_vertex_arrays_positions) },
    { mad_space_2p_line_effect_model_vertex_arrays_fields_1(mad_space_2p_line_effect_model_vertex_arrays_colors_01) },
    { mad_space_2p_line_effect_model_vertex_arrays_fields_2(mad_space_2p_line_effect_model_vertex_arrays_uvs_02) },
    { mad_space_2p_line_effect_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_line_effect_model_transparent_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_line_effect_model_transparent_mesh_sets_mesh_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_line_effect_model_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_line_effect_model_transparent_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_line_effect_model_transparent_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_line_effect_model_transparent_mesh_sets.inc"
    { mad_space_2p_line_effect_model_transparent_mesh_sets_fields_0(mad_space_2p_line_effect_model_transparent_mesh_sets_mesh_materials, mad_space_2p_line_effect_model_transparent_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_line_effect_model_model = {
#include "assets/stg50D/mad_space_2p_line_effect_model_model.inc"
    mad_space_2p_line_effect_model_model_fields_0(mad_space_2p_line_effect_model_vertex_arrays, NULL, NULL, mad_space_2p_line_effect_model_transparent_mesh_sets)
};

GJS_OBJECT LineEffectObject = {
#include "assets/stg50D/LineEffectObject.inc"
    LineEffectObject_fields_0(&mad_space_2p_line_effect_model_model, NULL, NULL)
};

extern NJS_TEXLIST LineEffectTextures;
NJS_TEXLIST *mad_space_2p_line_effect_model_texture_list_table[] = {
#include "assets/stg50D/mad_space_2p_line_effect_model_texture_list_table.inc"
    mad_space_2p_line_effect_model_texture_list_table_fields_0(&LineEffectTextures),
};
