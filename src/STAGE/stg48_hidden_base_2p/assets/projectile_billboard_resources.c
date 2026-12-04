#include "assets/stg48D/projectile_billboard_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njdraw.h"







char hidden_base_2p_projectile_billboard_st_c20_name[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME hidden_base_2p_projectile_billboard_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_projectile_billboard_texture_names.inc"
    { hidden_base_2p_projectile_billboard_texture_names_fields_0(hidden_base_2p_projectile_billboard_st_c20_name) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg48D/BillboardTextures.inc"
    BillboardTextures_fields_0(hidden_base_2p_projectile_billboard_texture_names)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM hidden_base_2p_projectile_billboard_texture_animation = {
ASSET_hidden_base_2p_projectile_billboard_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg48D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &hidden_base_2p_projectile_billboard_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
