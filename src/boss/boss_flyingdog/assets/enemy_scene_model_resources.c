#include "assets/boss_fdogD/enemy_scene_model_resources.inc"

#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 0x6B4);

char flying_dog_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";

char flying_dog_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";

char AirforceTextureName[9] __attribute__((aligned(4))) = "airforce";

char LogoTextureName[5] __attribute__((aligned(4))) = "logo";

NJS_TEXNAME flying_dog_enemy_scene_model_resources_texture_names[4] = {
#include "assets/boss_fdogD/flying_dog_enemy_scene_model_resources_texture_names.inc"
    { flying_dog_enemy_scene_model_resources_texture_names_fields_0(flying_dog_enemy_01_label_2) },
    { flying_dog_enemy_scene_model_resources_texture_names_fields_1(flying_dog_gun_logo001_label_2) },
    { flying_dog_enemy_scene_model_resources_texture_names_fields_2(AirforceTextureName) },
    { flying_dog_enemy_scene_model_resources_texture_names_fields_3(LogoTextureName) },
};

NJS_TEXLIST enemy_shouko_texture_list = {
#include "assets/boss_fdogD/enemy_shouko_texture_list.inc"
    enemy_shouko_texture_list_fields_0(flying_dog_enemy_scene_model_resources_texture_names)
};

Sint16 flying_dog_ninja_meshes_chunk_object_1_model_polygon_list[508] = {
ASSET_flying_dog_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream71 flying_dog_enemy_scene_model_resources_vertex_list = {
ASSET_flying_dog_enemy_scene_model_resources_vertex_list
};
