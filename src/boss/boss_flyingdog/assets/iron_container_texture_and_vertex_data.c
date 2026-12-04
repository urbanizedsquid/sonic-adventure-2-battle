#include "assets/boss_fdogD/iron_container_texture_and_vertex_data.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

char Sikake20128TextureName[14] __attribute__((aligned(16))) = "sikake_20_128";

char Sikake21128TextureName[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME flying_dog_iron_container_texture_and_vertex_data_texture_names[2] = { { Sikake20128TextureName, 0x0u, 0x0u }, { Sikake21128TextureName, 0x0u, 0x0u } };

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/boss_fdogD/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(flying_dog_iron_container_texture_and_vertex_data_texture_names)
};

NJS_POINT3 flying_dog_iron_container_texture_and_vertex_data_points[8] = {
ASSET_flying_dog_iron_container_texture_and_vertex_data_points
};

NJS_VECTOR flying_dog_iron_container_texture_and_vertex_data_vectors[8] = {
ASSET_flying_dog_iron_container_texture_and_vertex_data_vectors
};

NJS_TEX flying_dog_iron_container_texture_and_vertex_data_textures[20] = {
ASSET_flying_dog_iron_container_texture_and_vertex_data_textures
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

extern NJS_POINT3 flying_dog_iron_container_texture_and_vertex_data_points[8];
extern NJS_VECTOR flying_dog_iron_container_texture_and_vertex_data_vectors[8];
extern NJS_TEX flying_dog_iron_container_texture_and_vertex_data_textures[20];

GJS_ARRAY flying_dog_iron_container_array_bindings_vertex_arrays[4] = {
#include "assets/boss_fdogD/flying_dog_iron_container_array_bindings_vertex_arrays.inc"
    { flying_dog_iron_container_array_bindings_vertex_arrays_fields_0(flying_dog_iron_container_texture_and_vertex_data_points) },
    { flying_dog_iron_container_array_bindings_vertex_arrays_fields_1(flying_dog_iron_container_texture_and_vertex_data_vectors) },
    { flying_dog_iron_container_array_bindings_vertex_arrays_fields_2(flying_dog_iron_container_texture_and_vertex_data_textures) },
    { flying_dog_iron_container_array_bindings_vertex_arrays_fields_3(NULL) },
};

#include "assets/boss_fdogD/iron_container_ma.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

GJS_MATERIAL flying_dog_iron_container_materials_geometry_materials_1[10] = {
ASSET_flying_dog_iron_container_materials_geometry_materials_1
};

GJS_MATERIAL flying_dog_iron_container_materials_geometry_materials_2[1] = {
ASSET_flying_dog_iron_container_materials_geometry_materials_2
};
