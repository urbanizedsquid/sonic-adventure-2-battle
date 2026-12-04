#include "assets/stg17D/rh007_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char mission_street_miu64_rh007_label_1[12];
extern NJS_TEXNAME mission_street_rh007_model_texture_list_names[1];
extern NJS_TEXLIST mission_street_rh007_model_texture_list;
extern NJS_POINT3 mission_street_rh007_model_points_1[17];
extern Uint32 mission_street_rh007_model_geometry_model_vertex_arrays_2_components[17];
extern NJS_TEX mission_street_rh007_model_textures[22];
extern GJS_ARRAY mission_street_rh007_model_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL mission_street_rh007_model_geometry_materials[10];
extern Uint8 mission_street_rh007_model_geometry_meshes_1_display_list[96];
extern GJS_MESHSET mission_street_rh007_model_geometry_meshes[1];
extern GJS_MODEL mission_street_rh007_model_geometry_model;
extern char mission_street_miu64_rh013_label_1[12];
extern NJS_TEXNAME mission_street_rh007_model_texture_names_2[1];
extern NJS_TEXLIST GlowSpriteTextures;

char mission_street_miu64_rh007_label_1[12] __attribute__((aligned(4))) = "miu64_rh007";

NJS_TEXNAME mission_street_rh007_model_texture_list_names[1] = {
#include "assets/stg17D/mission_street_rh007_model_texture_list_names.inc"
    { mission_street_rh007_model_texture_list_names_fields_0(mission_street_miu64_rh007_label_1) },
};

NJS_TEXLIST mission_street_rh007_model_texture_list = {
#include "assets/stg17D/mission_street_rh007_model_texture_list.inc"
    mission_street_rh007_model_texture_list_fields_0(mission_street_rh007_model_texture_list_names)
};

NJS_POINT3 mission_street_rh007_model_points_1[17] = {
ASSET_mission_street_rh007_model_points_1
};

Uint32 mission_street_rh007_model_geometry_model_vertex_arrays_2_components[17] = {
ASSET_mission_street_rh007_model_geometry_model_vertex_arrays_2_components
};

NJS_TEX mission_street_rh007_model_textures[22] = {
ASSET_mission_street_rh007_model_textures
};

GJS_ARRAY mission_street_rh007_model_geometry_model_vertex_arrays[4] = {
#include "assets/stg17D/mission_street_rh007_model_geometry_model_vertex_arrays.inc"
    { mission_street_rh007_model_geometry_model_vertex_arrays_fields_0(mission_street_rh007_model_points_1) },
    { mission_street_rh007_model_geometry_model_vertex_arrays_fields_1(mission_street_rh007_model_geometry_model_vertex_arrays_2_components) },
    { mission_street_rh007_model_geometry_model_vertex_arrays_fields_2(mission_street_rh007_model_textures) },
    { mission_street_rh007_model_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_street_rh007_model_geometry_materials[10] = {
ASSET_mission_street_rh007_model_geometry_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mission_street_rh007_model_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_street_rh007_model_geometry_meshes_1_display_list
};

GJS_MESHSET mission_street_rh007_model_geometry_meshes[1] = {
#include "assets/stg17D/mission_street_rh007_model_geometry_meshes.inc"
    { mission_street_rh007_model_geometry_meshes_fields_0(mission_street_rh007_model_geometry_materials, mission_street_rh007_model_geometry_meshes_1_display_list) },
};

GJS_MODEL mission_street_rh007_model_geometry_model = {
#include "assets/stg17D/mission_street_rh007_model_geometry_model.inc"
    mission_street_rh007_model_geometry_model_fields_0(mission_street_rh007_model_geometry_model_vertex_arrays, NULL, mission_street_rh007_model_geometry_meshes, NULL)
};

char mission_street_miu64_rh013_label_1[12] __attribute__((aligned(4))) = "miu64_rh013";

NJS_TEXNAME mission_street_rh007_model_texture_names_2[1] = {
#include "assets/stg17D/mission_street_rh007_model_texture_names_2.inc"
    { mission_street_rh007_model_texture_names_2_fields_0(mission_street_miu64_rh013_label_1) },
};

NJS_TEXLIST GlowSpriteTextures = {
#include "assets/stg17D/GlowSpriteTextures.inc"
    GlowSpriteTextures_fields_0(mission_street_rh007_model_texture_names_2)
};

NJS_TEXLIST *mission_street_rh007_model_texture_lists[3] = {
#include "assets/stg17D/mission_street_rh007_model_texture_lists.inc"
    mission_street_rh007_model_texture_lists_fields_0(&mission_street_rh007_model_texture_list, &GlowSpriteTextures),
};

f32 GlowSpriteScale =
ASSET_GlowSpriteScale
;
u32 GlowSpriteFirstColor =
ASSET_GlowSpriteFirstColor
;
u32 GlowSpriteSecondColor =
ASSET_GlowSpriteSecondColor
;
NJS_POINT3 mission_street_rh007_model_points_2 = {
ASSET_mission_street_rh007_model_points_2
};
NJS_POINT3 GlowSpritePosition = {
ASSET_GlowSpritePosition
};
s32 mission_street_rh007_model_signed_words =
ASSET_mission_street_rh007_model_signed_words
;
