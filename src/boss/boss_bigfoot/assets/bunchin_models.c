#if defined(BOSS_BOSS_BIOLIZARD_ASSETS_BUNCHIN_MODELS_VARIANT)
#define big_foot_bunchin_models_texture_lists boss_last1_bunchin_models_texture_list_table
#define big_foot_bunchin_models_texture_lists_fields_0 boss_last1_bunchin_models_texture_list_table_fields_0
#define big_foot_phase_particle_settings_texture_list boss_last1_scene_texture_list_13
#endif

#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include "common/bunchin.h"

extern NJS_TEXLIST big_foot_phase_particle_settings_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#if defined(BOSS_BOSS_BIOLIZARD_ASSETS_BUNCHIN_MODELS_VARIANT)
#include "assets/boss_last1D/BunchinCompiledModelBinding.inc"
#else
#include "assets/boss_bigfootD/BunchinCompiledModelBinding.inc"
#endif
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *big_foot_bunchin_models_texture_lists[5] = {
#if defined(BOSS_BOSS_BIOLIZARD_ASSETS_BUNCHIN_MODELS_VARIANT)
#include "assets/boss_last1D/boss_last1_bunchin_models_texture_list_table.inc"
#else
#include "assets/boss_bigfootD/big_foot_bunchin_models_texture_lists.inc"
#endif
    big_foot_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &big_foot_phase_particle_settings_texture_list, &BunchinSurfaceTextureList),
};
