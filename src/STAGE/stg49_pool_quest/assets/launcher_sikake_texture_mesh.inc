#include "assets/stg49D/launcher_sikake_texture_mesh.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

char aquatic_mine_2p_launcher_sikake_texture_mesh_sikake_01_128_texture_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char aquatic_mine_2p_launcher_sikake_texture_mesh_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char aquatic_mine_2p_launcher_sikake_texture_mesh_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME AquaticMine2pLauncherSikakeTextureMeshTextureNames[3] = {
#include "assets/stg49D/AquaticMine2pLauncherSikakeTextureMeshTextureNames.inc"
    { AquaticMine2pLauncherSikakeTextureMeshTextureNames_fields_0(aquatic_mine_2p_launcher_sikake_texture_mesh_sikake_01_128_texture_name) },
    { AquaticMine2pLauncherSikakeTextureMeshTextureNames_fields_1(aquatic_mine_2p_launcher_sikake_texture_mesh_sikake_02_128_texture_name) },
    { AquaticMine2pLauncherSikakeTextureMeshTextureNames_fields_2(aquatic_mine_2p_launcher_sikake_texture_mesh_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg49D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(AquaticMine2pLauncherSikakeTextureMeshTextureNames)
};

Sint16 pyramid_cave_trajectory_launcher_child_scene_child6_model_polygon_stream[326] = {
ASSET_lbl_28_data_10173C
};
