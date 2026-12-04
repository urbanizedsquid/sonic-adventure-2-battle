#include "assets/stg25D/vertical_warpwall_model.inc"
#include "assets/stg59D/vertical_warpwall_model_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "Dolphin/GX/GXEnum.h"




char TextureNameDzVerticalWarpwall[21] __attribute__((aligned(4))) = "dz_vertical_warpwall";

NJS_TEXNAME death_chamber_vertical_warpwall_model_texture_list_names[1] = {
#include "assets/stg25D/death_chamber_vertical_warpwall_model_texture_list_names.inc"
    { death_chamber_vertical_warpwall_model_texture_list_names_fields_0(TextureNameDzVerticalWarpwall) },
};

NJS_TEXLIST death_chamber_vertical_warpwall_model_texture_list = {
#include "assets/stg25D/death_chamber_vertical_warpwall_model_texture_list.inc"
    death_chamber_vertical_warpwall_model_texture_list_fields_0(death_chamber_vertical_warpwall_model_texture_list_names)
};

NJS_POINT3 death_chamber_vertical_warpwall_model_points[8] = {
ASSET_death_chamber_2p_vertical_warpwall_model_points
};

Uint32 death_chamber_vertical_warpwall_model_vertex_arrays_2_components[8] = {
ASSET_death_chamber_2p_vertical_warpwall_model_unsigned_words
};

NJS_TEX death_chamber_vertical_warpwall_model_textures[20] = {
ASSET_death_chamber_2p_vertical_warpwall_model_texcoords
};

GJS_ARRAY death_chamber_vertical_warpwall_model_vertex_arrays[4] = {
#include "assets/stg25D/death_chamber_vertical_warpwall_model_vertex_arrays.inc"
    { death_chamber_vertical_warpwall_model_vertex_arrays_fields_0(death_chamber_vertical_warpwall_model_points) },
    { death_chamber_vertical_warpwall_model_vertex_arrays_fields_1(death_chamber_vertical_warpwall_model_vertex_arrays_2_components) },
    { death_chamber_vertical_warpwall_model_vertex_arrays_fields_2(death_chamber_vertical_warpwall_model_textures) },
    { death_chamber_vertical_warpwall_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_vertical_warpwall_model_geometry_materials[10] = {
ASSET_death_chamber_2p_vertical_warpwall_model_ginja_materials
};

Uint8 death_chamber_vertical_warpwall_model_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_vertical_warpwall_model_byte_stream
};

GJS_MESHSET death_chamber_vertical_warpwall_model_geometry_meshes[1] = {
#include "assets/stg25D/death_chamber_vertical_warpwall_model_geometry_meshes.inc"
    { death_chamber_vertical_warpwall_model_geometry_meshes_fields_0(death_chamber_vertical_warpwall_model_geometry_materials, death_chamber_vertical_warpwall_model_geometry_meshes_1_display_list) },
};

GJS_MODEL death_chamber_vertical_warpwall_model_geometry_model = {
#include "assets/stg25D/death_chamber_vertical_warpwall_model_geometry_model.inc"
    death_chamber_vertical_warpwall_model_geometry_model_fields_0(death_chamber_vertical_warpwall_model_vertex_arrays, NULL, death_chamber_vertical_warpwall_model_geometry_meshes, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *death_chamber_vertical_warpwall_model_texture_lists_1[2] = {
#include "assets/stg25D/death_chamber_vertical_warpwall_model_texture_lists_1.inc"
    death_chamber_vertical_warpwall_model_texture_lists_1_fields_0(&death_chamber_vertical_warpwall_model_texture_list),
};
CCL_INFO death_chamber_vertical_warpwall_model_collision_shapes_1[1] = {
ASSET_death_chamber_vertical_warpwall_model_collision_shapes_1
};
NJS_VECTOR death_chamber_vertical_warpwall_model_vectors_1 = {
ASSET_death_chamber_vertical_warpwall_model_vectors_1
};

NJS_TEXLIST *death_chamber_vertical_warpwall_model_texture_lists_2[2] = {
#include "assets/stg25D/death_chamber_vertical_warpwall_model_texture_lists_2.inc"
    death_chamber_vertical_warpwall_model_texture_lists_2_fields_0(&death_chamber_vertical_warpwall_model_texture_list),
};
CCL_INFO death_chamber_vertical_warpwall_model_collision_shapes_2[1] = {
ASSET_death_chamber_vertical_warpwall_model_collision_shapes_2
};
NJS_VECTOR death_chamber_vertical_warpwall_model_vectors_2 = {
ASSET_death_chamber_vertical_warpwall_model_vectors_2
};
