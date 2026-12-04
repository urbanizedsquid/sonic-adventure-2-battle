#include "assets/boss_fdogD/proximity_reward_texture_and_vertex_data_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char Itemp10ringTextureName[13] __attribute__((aligned(16))) = "itemp_10ring";

char Sikake01128TextureName[14] __attribute__((aligned(4))) = "sikake_01_128";

char Sikake0464TextureName[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 flying_dog_proximity_reward_texture_and_vertex_data_signed_halfwords[60] = {
ASSET_flying_dog_proximity_reward_texture_and_vertex_data_signed_halfwords
};

CnkNormalStream24 flying_dog_proximity_reward_texture_and_vertex_data_vertex_list = {
ASSET_flying_dog_proximity_reward_texture_and_vertex_data_vertex_list
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/boss_fdogD/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&flying_dog_proximity_reward_texture_and_vertex_data_vertex_list, flying_dog_proximity_reward_texture_and_vertex_data_signed_halfwords)
};

NJS_TEXNAME flying_dog_proximity_reward_texture_and_vertex_data_texture_names[3] = { { Itemp10ringTextureName, 0x0u, 0x0u }, { Sikake01128TextureName, 0x0u, 0x0u }, { Sikake0464TextureName, 0x0u, 0x0u } };

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/boss_fdogD/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(flying_dog_proximity_reward_texture_and_vertex_data_texture_names)
};

NJS_POINT3 flying_dog_proximity_reward_texture_and_vertex_data_points[14] = {
ASSET_flying_dog_proximity_reward_texture_and_vertex_data_points
};

NJS_VECTOR flying_dog_proximity_reward_texture_and_vertex_data_vectors[14] = {
ASSET_flying_dog_proximity_reward_texture_and_vertex_data_vectors
};

NJS_TEX flying_dog_proximity_reward_texture_and_vertex_data_textures[50] = {
ASSET_flying_dog_proximity_reward_texture_and_vertex_data_textures
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

extern NJS_POINT3 flying_dog_proximity_reward_texture_and_vertex_data_points[14];
extern NJS_VECTOR flying_dog_proximity_reward_texture_and_vertex_data_vectors[14];
extern NJS_TEX flying_dog_proximity_reward_texture_and_vertex_data_textures[50];

GJS_ARRAY flying_dog_proximity_reward_base_array_bindings_vertex_arrays[4] = {
#include "assets/boss_fdogD/flying/dog_proximity_reward_base_array_bindings_vertex_arrays.inc"
    dog_proximity_reward_base_array_bindings_vertex_arrays_fields_0(flying_dog_proximity_reward_texture_and_vertex_data_points, flying_dog_proximity_reward_texture_and_vertex_data_vectors, flying_dog_proximity_reward_texture_and_vertex_data_textures),
};

#include "assets/boss_fdogD/proximity_reward_texture_and_vertex_data.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

GJS_MATERIAL flying_dog_proximity_reward_materials_geometry_materials_1[10] = {
ASSET_flying_dog_proximity_reward_materials_geometry_materials_1
};

GJS_MATERIAL flying_dog_proximity_reward_materials_geometry_materials_2[1] = {
ASSET_flying_dog_proximity_reward_materials_geometry_materials_2
};
