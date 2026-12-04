#include "assets/stg49D/omochao_runtime_settings.inc"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST OmochaoFallbackTextureList;

Float omochao_fallback_dialogue_follow_boost_acceleration_step = 0.00300000003f;

Float omochao_fallback_dialogue_follow_boost_progress_threshold = 0.100000001f;

Float omochao_fallback_dialogue_follow_acceleration_damping = 0.959999979f;

Sint32 omochao_fallback_dialogue_signed_word_01 = 6144;

Sint32 omochao_fallback_dialogue_signed_word_02 = 384;

Sint32 omochao_fallback_dialogue_signed_word_03 = 273;

Sint32 omochao_fallback_dialogue_signed_word_04 = 640;

Float omochao_fallback_dialogue_scale_growth_step = 0.100000001f;

Float omochao_fallback_dialogue_scale_shrink_step = 0.0500000007f;

Float omochao_fallback_dialogue_animation_speed_step = 9.0f;

Float omochao_fallback_dialogue_animation_speed_scale = 0.985000014f;

/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;
extern NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_03;
extern NJS_TEXLIST al_fast_animated_particle_textures;
char aquatic_mine_2p_omochao_runtime_settings_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";
NJS_TEXNAME aquatic_mine_2p_omochao_runtime_settings_texture_names[1] = {{aquatic_mine_2p_omochao_runtime_settings_sikake_24_64_name,0,0}};
NJS_TEXLIST aquatic_mine_2p_omochao_runtime_settings_texture_list = {aquatic_mine_2p_omochao_runtime_settings_texture_names,1};
ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {8, 0.300000012f, 0.0299999993f, 0x3E8080FFu, 0x08FF8080u, &aquatic_mine_2p_omochao_runtime_settings_texture_list, 0};
NJS_TEXLIST *aquatic_mine_2p_omochao_runtime_settings_texture_list_table[5] = {&OmochaoFallbackTextureList,&aquatic_mine_2p_stage_particle_and_hud_texture_list_03,&al_fast_animated_particle_textures,&aquatic_mine_2p_omochao_runtime_settings_texture_list,NULL};
ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
    {0,&OmochaoFallbackTextureList,0,NULL},
    {0,&OmochaoFallbackTextureList,0,NULL},
    {0,&OmochaoFallbackTextureList,0,NULL},
    {0,&OmochaoFallbackTextureList,0,NULL},
    {0,&OmochaoFallbackTextureList,0,NULL},
    {0,&OmochaoFallbackTextureList,0,NULL},
    {0,&OmochaoFallbackTextureList,0,NULL},
    {0,&OmochaoFallbackTextureList,0,NULL},
    {0,&OmochaoFallbackTextureList,0,NULL}
};
Sint32 omochao_fallback_dialogue_signed_word_05=-1;
Sint32 omochao_fallback_dialogue_signed_word_06=-1;
char MhsysDialogBankName[6] __attribute__((aligned(4)))="mhsys";
Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08=1;
Sint32 omochao_fallback_dialogue_signed_word_09=5;
Float omochao_fallback_dialogue_position_y_offset=5.0f;
/* Original Shift-JIS fallback dialogue. */
char omochao_fallback_dialogue_characters[40] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
Float omochao_fallback_dialogue_takeoff_vertical_impulse=0.234999999f;
CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
    {0,1,112,0,0x00780008u,{0.0f,5.0f,0.0f},10.0f,6.0f,0.0f,0.0f,0,0,0},
    {0,1,0,4,0x00000400u,{0.0f,4.5f,0.0f},3.0f,6.0f,0.0f,0.0f,0,0,0}
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
    {0,1,112,0,0x00000008u,{0.0f,5.0f,0.0f},10.0f,6.0f,0.0f,0.0f,0,0,0},
    {0,1,0,0,0x00000000u,{0.0f,4.5f,0.0f},3.0f,6.0f,0.0f,0.0f,0,0,0}
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
    {0,0,112,-46,0x00440400u,{0.0f,4.5f,0.0f},5.0f,0.0f,0.0f,0.0f,0,0,0}
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
    {0,0,112,0,0x00440000u,{0.0f,4.5f,0.0f},5.0f,0.0f,0.0f,0.0f,0,0,0}
};
Sint32 omochao_fallback_dialogue_signed_word_10=0x7000;
