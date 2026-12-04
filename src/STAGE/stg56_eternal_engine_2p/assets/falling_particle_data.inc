#define pumpkin_hill_flame01_label_3 stg56_flame01_name
#define pumpkin_hill_flame05_label_3 stg56_flame05_name
#define pumpkin_hill_flame09_label_3 stg56_flame09_name
#define pumpkin_hill_flame02_label_3 stg56_flame02_name
#define pumpkin_hill_flame06_label_3 stg56_flame06_name
#define pumpkin_hill_flame10_label_3 stg56_flame10_name
#define pumpkin_hill_falling_particle_data_texture_lists EternalEngine2pStageRuntimeServicesTextureList
#define pumpkin_hill_flame03_label_3 stg56_flame03_name
#define pumpkin_hill_flame07_label_3 stg56_flame07_name
#define pumpkin_hill_falling_particle_data_texture_names stg56_falling_particle_data_pointer_table
#define FallingParticleStyle EternalEngine2pFallingParticleStyle
#define pumpkin_hill_flame04_label_3 stg56_flame04_name
#define pumpkin_hill_flame08_label_3 stg56_flame08_name
#define FallingParticleUpdate DriftingSpriteUpdate

#include <src/STAGE/shared/assets/effects/particles/falling_particle_data.inc>

#define flying_dog_exp01_label stg56_exp01_name
#define flying_dog_exp05_label stg56_exp05_name
#define flying_dog_particle_texture_list_texture_names stg56_flash_particle_textures_pointer_table
#define flying_dog_particle_texture_list_texture_lists eternal_engine_2p_flash_particle_style_texture_list
#define flying_dog_exp02_label stg56_exp02_name
#define flying_dog_exp06_label stg56_exp06_name
#define flying_dog_exp03_label stg56_exp03_name
#define flying_dog_exp07_label stg56_exp07_name
#define flying_dog_exp04_label stg56_exp04_name
#define flying_dog_exp08_label stg56_exp08_name

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <include/chao/shared/al_particle_gc_local.h>

char flying_dog_exp01_label[] __attribute__((aligned(4))) = "exp01";
char flying_dog_exp02_label[] __attribute__((aligned(4))) = "exp02";
char flying_dog_exp03_label[] __attribute__((aligned(4))) = "exp03";
char flying_dog_exp04_label[] __attribute__((aligned(4))) = "exp04";
char flying_dog_exp05_label[] __attribute__((aligned(4))) = "exp05";
char flying_dog_exp06_label[] __attribute__((aligned(4))) = "exp06";
char flying_dog_exp07_label[] __attribute__((aligned(4))) = "exp07";
char flying_dog_exp08_label[] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME flying_dog_particle_texture_list_texture_names[8] = {
    { flying_dog_exp01_label, 0, 0 },
    { flying_dog_exp02_label, 0, 0 },
    { flying_dog_exp03_label, 0, 0 },
    { flying_dog_exp04_label, 0, 0 },
    { flying_dog_exp05_label, 0, 0 },
    { flying_dog_exp06_label, 0, 0 },
    { flying_dog_exp07_label, 0, 0 },
    { flying_dog_exp08_label, 0, 0 },
};

NJS_TEXLIST flying_dog_particle_texture_list_texture_lists = { flying_dog_particle_texture_list_texture_names, 8 };

#include <include/chao/shared/al_particle_gc_local.h>

extern NJS_TEXLIST eternal_engine_2p_flash_particle_style_texture_list;
extern s32 UpdateStageFlashParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_flash_particle_style_particle_descriptors = {
    0x101, &eternal_engine_2p_flash_particle_style_texture_list, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    UpdateStageFlashParticle, 75000.0f, NULL, 0, NULL, NULL,
};

#define FlashManagerName EternalEngine2pFlashManagerName
#define FlashBurstHookData EternalEngine2pFlashBurstHookData
#define FlashHookDataRecord EternalEngine2pFlashHookDataRecord

#include "src/OBJECT/shared/assets/effects/emitters/flash_hook_settings.inc"

#define aquatic_mine_itemp_10ring_label_2 stg56_itemp_10ring_name
#define aquatic_mine_itemp_5ring_label_2 stg56_itemp_5ring_name
#define aquatic_mine_itemp_1up2_label_2 stg56_itemp_1up2_name
#define aquatic_mine_itemp_randomring_text_2 stg56_itemp_randomring_name
#define aquatic_mine_itemp_super_text_2 stg56_itemp_super_name
#define aquatic_mine_itemp_life_text_2 stg56_itemp_life_name
#define aquatic_mine_itemp_1up3_label_2 stg56_itemp_1up3_name
#define aquatic_mine_itemp_barrier_text_2 stg56_itemp_barrier_name
#define aquatic_mine_itemp_1up5_label_2 stg56_itemp_1up5_name
#define aquatic_mine_itemp_20ring_label_2 stg56_itemp_20ring_name
#define aquatic_mine_itemp_1up_label_2 stg56_itemp_1up_name
#define aquatic_mine_itemp_1up4_label_2 stg56_itemp_1up4_name
#define aquatic_mine_itemp_magnet_text_2 stg56_itemp_magnet_name
#define aquatic_mine_itemp_1up6_label_2 stg56_itemp_1up6_name
#define aquatic_mine_itemp_speed_text_2 stg56_itemp_speed_name
#define HUDItemIconTextures EternalEngine2pHuditemIconTextures
#define aquatic_mine_itemp_bomb_text_2 stg56_itemp_bomb_name
#define HUDItemIconTextures_texture_names stg56_item_icon_textures_pointer_table
#define WorldItemIconVertices EternalEngine2pWorldItemIconVertices
#define HUDItemIconTasks EternalEngine2pHUDItemIconTasks
#define HUDItemIconTaskName EternalEngine2pHUDItemIconTaskName

#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures_bindings.inc"
