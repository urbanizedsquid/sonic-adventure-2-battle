#define radical_highway_bombfire_text_2 stg54_bombfire_name
#define radical_highway_shared_bombfire_model_texture_names_copy grind_race_bombfire_model_texture_names_copy
#define radical_highway_bombfire_model_resource_payload grind_race_bombfire_model_chunk_models_polygon_stream
#define radical_highway_bombfire_model_chunk_models_vertex_list grind_race_bombfire_model_chunk_models_vertex_stream
#define shared_bombfire_model_texture_list grind_race_bombfire_model_texture_list
#define shared_bombfire_model_chunk_models grind_race_bombfire_model_chunk_models
#define shared_bombfire_model_unsigned_words PyramidCave2pBlendedRadiusChunkFirstColor
#define shared_bombfire_blend_end_color PyramidCave2pBlendedRadiusChunkSecondColor

#include "src/STAGE/shared/assets/radical_highway/geometry/radical_highway_bombfire_model.inc"

#include "assets/stg54D/scenery_bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/fragment_and_flame_labels.inc"

char pyramid_cave_2p_flame02_name[] = {
ASSET_pyramid_cave_2p_flame02_name
};
char pyramid_cave_2p_flame03_name[] = {
ASSET_pyramid_cave_2p_flame03_name
};
char pyramid_cave_2p_flame04_name[] = {
ASSET_pyramid_cave_2p_flame04_name
};
char pyramid_cave_2p_flame05_name[] = {
ASSET_pyramid_cave_2p_flame05_name
};
char pyramid_cave_2p_flame06_name[] = {
ASSET_pyramid_cave_2p_flame06_name
};
char pyramid_cave_2p_flame07_name[] = {
ASSET_pyramid_cave_2p_flame07_name
};
char pyramid_cave_2p_flame08_name[] = {
ASSET_pyramid_cave_2p_flame08_name
};
char pyramid_cave_2p_flame09_name[] = {
ASSET_pyramid_cave_2p_flame09_name
};
char pyramid_cave_2p_flame10_name[] = {
ASSET_pyramid_cave_2p_flame10_name
};

NJS_TEXNAME pyramid_cave_2p_scene_texture_names[10] = {
#include "assets/stg54D/pyramid_cave_2p_scene_texture_names.inc"
    { pyramid_cave_2p_scene_texture_names_fields_0(pyramid_cave_2p_flame01_name) },
    { pyramid_cave_2p_scene_texture_names_fields_1(pyramid_cave_2p_flame02_name) },
    { pyramid_cave_2p_scene_texture_names_fields_2(pyramid_cave_2p_flame03_name) },
    { pyramid_cave_2p_scene_texture_names_fields_3(pyramid_cave_2p_flame04_name) },
    { pyramid_cave_2p_scene_texture_names_fields_4(pyramid_cave_2p_flame05_name) },
    { pyramid_cave_2p_scene_texture_names_fields_5(pyramid_cave_2p_flame06_name) },
    { pyramid_cave_2p_scene_texture_names_fields_6(pyramid_cave_2p_flame07_name) },
    { pyramid_cave_2p_scene_texture_names_fields_7(pyramid_cave_2p_flame08_name) },
    { pyramid_cave_2p_scene_texture_names_fields_8(pyramid_cave_2p_flame09_name) },
    { pyramid_cave_2p_scene_texture_names_fields_9(pyramid_cave_2p_flame10_name) },
};

NJS_TEXLIST pyramid_cave_2p_scene_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_scene_texture_list.inc"
    pyramid_cave_2p_scene_texture_list_fields_0(pyramid_cave_2p_scene_texture_names)
};
