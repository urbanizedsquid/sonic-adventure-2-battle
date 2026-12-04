#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char cosmic_wall_2p_scene_texture_registry_meteo128_13_texture_name[12] __attribute__((aligned(4))) = "meteo128_13";

char TextureNameMiu128Cw001[13] __attribute__((aligned(4))) = "miu128_cw001";

char TextureNameMiu128Cw002[13] __attribute__((aligned(4))) = "miu128_cw002";

char TextureNameMiu128Cw003[13] __attribute__((aligned(4))) = "miu128_cw003";

char TextureNameMiu256Cw002[13] __attribute__((aligned(4))) = "miu256_cw002";

char TextureNameMiu32Cw004[12] __attribute__((aligned(4))) = "miu32_cw004";

char TextureNameMiu64Cw001[12] __attribute__((aligned(4))) = "miu64_cw001";

char cosmic_wall_2p_scene_texture_registry_miu64_cw003_texture_name[12] __attribute__((aligned(4))) = "miu64_cw003";

char cosmic_wall_2p_scene_texture_registry_miu64_cw005_texture_name[12] __attribute__((aligned(4))) = "miu64_cw005";

char TextureNameMiu64Cw007[12] __attribute__((aligned(4))) = "miu64_cw007";

char TextureNameMiu64Cw008[12] __attribute__((aligned(4))) = "miu64_cw008";

char TextureNameMiu64Cw009[12] __attribute__((aligned(4))) = "miu64_cw009";

char cosmic_wall_2p_scene_texture_registry_miu64_fr001_texture_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char cosmic_wall_2p_scene_texture_registry_miu64_fr004_texture_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_2p_scene_texture_registry_texture_descriptors_01[14] = {
    { cosmic_wall_2p_scene_texture_registry_meteo128_13_texture_name, 0x0u, 0x0u },
    { TextureNameMiu128Cw001, 0x0u, 0x0u },
    { TextureNameMiu128Cw002, 0x0u, 0x0u },
    { TextureNameMiu128Cw003, 0x0u, 0x0u },
    { TextureNameMiu256Cw002, 0x0u, 0x0u },
    { TextureNameMiu32Cw004, 0x0u, 0x0u },
    { TextureNameMiu64Cw001, 0x0u, 0x0u },
    { cosmic_wall_2p_scene_texture_registry_miu64_cw003_texture_name, 0x0u, 0x0u },
    { cosmic_wall_2p_scene_texture_registry_miu64_cw005_texture_name, 0x0u, 0x0u },
    { TextureNameMiu64Cw007, 0x0u, 0x0u },
    { TextureNameMiu64Cw008, 0x0u, 0x0u },
    { TextureNameMiu64Cw009, 0x0u, 0x0u },
    { cosmic_wall_2p_scene_texture_registry_miu64_fr001_texture_name, 0x0u, 0x0u },
    { cosmic_wall_2p_scene_texture_registry_miu64_fr004_texture_name, 0x0u, 0x0u },
};

NJS_TEXLIST CosmicWall2pSceneTextureRegistryTextureList_01 = {
#include "assets/stg53D/CosmicWall2pSceneTextureRegistryTextureList_01.inc"
    CosmicWall2pSceneTextureRegistryTextureList_01_fields_0(cosmic_wall_2p_scene_texture_registry_texture_descriptors_01)
};

NJS_TEXNAME cosmic_wall_2p_scene_texture_registry_texture_descriptors_02[2] = {
    { TextureNameMiu128Cw001, 0x0u, 0x0u },
    { TextureNameMiu128Cw002, 0x0u, 0x0u },
};

NJS_TEXLIST CosmicWall2pSceneTextureRegistryTextureList_02 = {
#include "assets/stg53D/CosmicWall2pSceneTextureRegistryTextureList_02.inc"
    CosmicWall2pSceneTextureRegistryTextureList_02_fields_0(cosmic_wall_2p_scene_texture_registry_texture_descriptors_02)
};

char TextureNameCosmic1283[12] __attribute__((aligned(4))) = "cosmic128_3";

char TextureNameCosmic643[11] __attribute__((aligned(4))) = "cosmic64_3";

char cosmic_wall_2p_scene_texture_registry_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cosmic_wall_2p_scene_texture_registry_texture_descriptors_03[4] = {
    { TextureNameCosmic1283, 0x0u, 0x0u },
    { TextureNameCosmic643, 0x0u, 0x0u },
    { TextureNameMiu64Cw001, 0x0u, 0x0u },
    { cosmic_wall_2p_scene_texture_registry_sikake_04_64_texture_name, 0x0u, 0x0u },
};

NJS_TEXLIST CosmicWall2pSceneTextureRegistryTextureList_03 = {
#include "assets/stg53D/CosmicWall2pSceneTextureRegistryTextureList_03.inc"
    CosmicWall2pSceneTextureRegistryTextureList_03_fields_0(cosmic_wall_2p_scene_texture_registry_texture_descriptors_03)
};

NJS_TEXLIST *CosmicWall2pSceneTextureRegistryTextureListPointers[4] = {
#include "assets/stg53D/CosmicWall2pSceneTextureRegistryTextureListPointers.inc"
    CosmicWall2pSceneTextureRegistryTextureListPointers_fields_0(&CosmicWall2pSceneTextureRegistryTextureList_01, &CosmicWall2pSceneTextureRegistryTextureList_02, &CosmicWall2pSceneTextureRegistryTextureList_03),
};
