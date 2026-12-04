#include "assets/stg54D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);
extern char pyramid_cave_2p_object_meshes_sikake_25_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_object_meshes_texture_names[1];
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST white_jungle_skull_textures;
extern Sint16 grind_race_object_halfwords[539];
extern CnkNormalStream51 pyramid_cave_2p_object_meshes_vertices;
extern NJS_CNK_MODEL white_jungle_skull_model;

char pyramid_cave_2p_object_meshes_sikake_25_64_name[13] __attribute__((aligned(32))) = "sikake_25_64";

NJS_TEXNAME pyramid_cave_2p_object_meshes_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_object_meshes_texture_names.inc"
    { pyramid_cave_2p_object_meshes_texture_names_fields_0(pyramid_cave_2p_object_meshes_sikake_25_64_name) },
};

NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg54D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(pyramid_cave_2p_object_meshes_texture_names)
};

Sint16 grind_race_object_halfwords[539] = {
ASSET_lbl_54_data_163684
};

CnkNormalStream51 pyramid_cave_2p_object_meshes_vertices = {
ASSET_pyramid_cave_2p_object_meshes_vertices
};

NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg54D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&pyramid_cave_2p_object_meshes_vertices, grind_race_object_halfwords)
};

NJS_TEXLIST *pyramid_cave_2p_object_meshes_texture_list_table[2] = {
#include "assets/stg54D/pyramid_cave_2p_object_meshes_texture_list_table.inc"
    pyramid_cave_2p_object_meshes_texture_list_table_fields_0(&white_jungle_skull_textures),
};

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};
