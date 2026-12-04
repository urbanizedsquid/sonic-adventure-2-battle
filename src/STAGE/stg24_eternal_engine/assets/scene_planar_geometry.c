#include "assets/stg24D/scene_planar_geometry.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "include/STAGE/stg22_crazy_gadget/gravity_crate.h"


#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

#define GX_INDEX111(position, normal, uv) position, normal, uv

extern NJS_TEXLIST shared_crazy_gadget_prop_geometry_texture_list;
extern GJS_ARRAY eternal_engine_scene_planar_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_scene_ginja_vertex_settings_geometry_materials[10];
extern NJS_TEXLIST ScrollingPropTextures;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_4;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_4;

Uint8 eternal_engine_scene_planar_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_scene_planar_geometry_meshes_1_1_display_list
};

GJS_MESHSET eternal_engine_scene_planar_geometry_meshes_1[1] = {
#include "assets/stg24D/eternal_engine_scene_planar_geometry_meshes_1.inc"
    { eternal_engine_scene_planar_geometry_meshes_1_fields_0(eternal_engine_scene_ginja_vertex_settings_geometry_materials, eternal_engine_scene_planar_geometry_meshes_1_1_display_list) },
};

GJS_MODEL eternal_engine_scene_planar_geometry_object_model = {
#include "assets/stg24D/eternal_engine_scene_planar_geometry_object_model.inc"
    eternal_engine_scene_planar_geometry_object_model_fields_0(eternal_engine_scene_planar_geometry_object_model_vertex_arrays, NULL, NULL, eternal_engine_scene_planar_geometry_meshes_1)
};

GJS_OBJECT eternal_engine_scene_planar_geometry_object = {
#include "assets/stg24D/eternal_engine_scene_planar_geometry_object.inc"
    eternal_engine_scene_planar_geometry_object_fields_0(&eternal_engine_scene_planar_geometry_object_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_scene_planar_geometry_points[12] = {
ASSET_eternal_engine_scene_planar_geometry_points
};

Uint32 eternal_engine_scene_planar_geometry_model_2_vertex_arrays_2_components[12] = {
ASSET_eternal_engine_scene_planar_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX eternal_engine_scene_planar_geometry_textures[20] = {
ASSET_eternal_engine_scene_planar_geometry_textures
};

GJS_ARRAY eternal_engine_scene_planar_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine_scene_planar_geometry_model_2_vertex_arrays.inc"
    { eternal_engine_scene_planar_geometry_model_2_vertex_arrays_fields_0(eternal_engine_scene_planar_geometry_points) },
    { eternal_engine_scene_planar_geometry_model_2_vertex_arrays_fields_1(eternal_engine_scene_planar_geometry_model_2_vertex_arrays_2_components) },
    { eternal_engine_scene_planar_geometry_model_2_vertex_arrays_fields_2(eternal_engine_scene_planar_geometry_textures) },
    { eternal_engine_scene_planar_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_scene_planar_geometry_materials_1[10] = {
ASSET_eternal_engine_scene_planar_geometry_materials_1
};

GJS_MATERIAL eternal_engine_scene_planar_geometry_materials_2[1] = {
ASSET_eternal_engine_scene_planar_geometry_materials_2
};

Uint8 eternal_engine_scene_planar_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_scene_planar_geometry_meshes_2_1_display_list
};

Uint8 eternal_engine_scene_planar_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_scene_planar_geometry_meshes_2_2_display_list
};

GJS_MESHSET eternal_engine_scene_planar_geometry_meshes_2[2] = {
#include "assets/stg24D/eternal_engine_scene_planar_geometry_meshes_2.inc"
    { eternal_engine_scene_planar_geometry_meshes_2_fields_0(eternal_engine_scene_planar_geometry_materials_1, eternal_engine_scene_planar_geometry_meshes_2_1_display_list) },
    { eternal_engine_scene_planar_geometry_meshes_2_fields_1(eternal_engine_scene_planar_geometry_materials_2, eternal_engine_scene_planar_geometry_meshes_2_2_display_list) },
};

GJS_MODEL eternal_engine_scene_planar_geometry_model_2 = {
#include "assets/stg24D/eternal_engine_scene_planar_geometry_model_2.inc"
    eternal_engine_scene_planar_geometry_model_2_fields_0(eternal_engine_scene_planar_geometry_model_2_vertex_arrays, NULL, eternal_engine_scene_planar_geometry_meshes_2, NULL)
};

GJS_OBJECT shared_crazy_gadget_prop_geometry_word_data = {
#include "assets/stg24D/shared_crazy_gadget_prop_geometry_word_data.inc"
    shared_crazy_gadget_prop_geometry_word_data_fields_0(&eternal_engine_scene_planar_geometry_model_2, &eternal_engine_scene_planar_geometry_object, NULL)
};

NJS_TEXLIST *eternal_engine_scene_planar_geometry_texture_lists[2] = {
#include "assets/stg24D/eternal_engine_scene_planar_geometry_texture_lists.inc"
    eternal_engine_scene_planar_geometry_texture_lists_fields_0(&shared_crazy_gadget_prop_geometry_texture_list),
};

s32 shared_crazy_gadget_prop_geometry_signed_words =
ASSET_shared_crazy_gadget_prop_geometry_signed_words
;
