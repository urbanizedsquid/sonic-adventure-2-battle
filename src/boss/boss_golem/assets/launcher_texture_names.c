#include "assets/Boss_GolemD/launcher_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char egg_golem_sikake_01_128_label_6[] __attribute__((aligned(32))) = "sikake_01_128";
char egg_golem_sikake_02_128_label_6[] __attribute__((aligned(4))) = "sikake_02_128";
char egg_golem_sikake_03_64_label_3[] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME egg_golem_launcher_texture_names[3] = {
#include "assets/Boss_GolemD/egg_golem_launcher_texture_names.inc"
    { egg_golem_launcher_texture_names_fields_0(egg_golem_sikake_01_128_label_6) },
    { egg_golem_launcher_texture_names_fields_1(egg_golem_sikake_02_128_label_6) },
    { egg_golem_launcher_texture_names_fields_2(egg_golem_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/Boss_GolemD/family_texture_list_01.inc"
    family_texture_list_01_fields_0(egg_golem_launcher_texture_names)
};

#include "samt/ninja/njchunk.h"

Sint16 shared_chunk_scene_assets_chunk_models_1_polygon_commands[326] = {
ASSET_shared_chunk_scene_assets_chunk_models_1_polygon_commands
};
