#include "assets/stg24D/scene_background_textures.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "include/STAGE/stg22_crazy_gadget/gravity_crate.h"


extern NJS_TEXLIST ScrollingPropTextures;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_4;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_4;

char eternal_engine_miu32_cg001_label_3[12] __attribute__((aligned(32))) = "miu32_cg001";

char eternal_engine_miu64_cg009_label_9[12] __attribute__((aligned(4))) = "miu64_cg009";

char eternal_engine_miu64_cg020_label_6[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME eternal_engine_scene_background_textures_texture_names[3] = {
#include "assets/stg24D/eternal_engine_scene_background_textures_texture_names.inc"
    { eternal_engine_scene_background_textures_texture_names_fields_0(eternal_engine_miu32_cg001_label_3) },
    { eternal_engine_scene_background_textures_texture_names_fields_1(eternal_engine_miu64_cg009_label_9) },
    { eternal_engine_scene_background_textures_texture_names_fields_2(eternal_engine_miu64_cg020_label_6) },
};

NJS_TEXLIST shared_crazy_gadget_prop_geometry_texture_list = {
#include "assets/stg24D/shared_crazy_gadget_prop_geometry_texture_list.inc"
    shared_crazy_gadget_prop_geometry_texture_list_fields_0(eternal_engine_scene_background_textures_texture_names)
};

NJS_POINT3 eternal_engine_scene_background_textures_points[12] = {
ASSET_eternal_engine_scene_background_textures_points
};

Uint32 eternal_engine_scene_planar_geometry_object_model_vertex_arrays_2_components[12] = {
ASSET_eternal_engine_scene_planar_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_scene_background_textures[12] = {
ASSET_eternal_engine_scene_background_textures
};
