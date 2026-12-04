#include "assets/stg26D/bomber_texture_list.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char gunEnemyBodyTextureName[];
extern char gunEnemyLogoTextureName[];
extern char gunEnemyNumberTextureName[];

char egg_quarters_bomber_texture_list_bytes[6] = {
ASSET_egg_quarters_bomber_texture_list_bytes
};

NJS_TEXNAME egg_quarters_bomber_texture_list_texture_names[4] = {
#include "assets/stg26D/egg_quarters_bomber_texture_list_texture_names.inc"
    { egg_quarters_bomber_texture_list_texture_names_fields_0(gunEnemyBodyTextureName) },
    { egg_quarters_bomber_texture_list_texture_names_fields_1(egg_quarters_bomber_texture_list_bytes) },
    { egg_quarters_bomber_texture_list_texture_names_fields_2(gunEnemyLogoTextureName) },
    { egg_quarters_bomber_texture_list_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg26D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(egg_quarters_bomber_texture_list_texture_names)
};
