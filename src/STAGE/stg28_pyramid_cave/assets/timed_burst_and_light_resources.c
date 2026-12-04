#include "assets/stg28D/timed_burst_and_light_resources.inc"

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
#include "samt/ninja/njdraw.h"
#include "samt/core.h"
#include "samt/ninja/njtexture.h"







char pyramid_cave_st_c20_label[7] __attribute__((aligned(8))) = "st_c20";

NJS_TEXNAME pyramid_cave_timed_burst_and_light_resources_texture_names[1] = {
#include "assets/stg28D/pyramid_cave_timed_burst_and_light_resources_texture_names.inc"
    { pyramid_cave_timed_burst_and_light_resources_texture_names_fields_0(pyramid_cave_st_c20_label) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg28D/BillboardTextures.inc"
    BillboardTextures_fields_0(pyramid_cave_timed_burst_and_light_resources_texture_names)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM pyramid_cave_timed_burst_and_light_resources_texture_animation = {
ASSET_pyramid_cave_timed_burst_and_light_resources_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg28D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &pyramid_cave_timed_burst_and_light_resources_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
