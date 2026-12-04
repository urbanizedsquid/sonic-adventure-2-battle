#include <samt/core.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST RingChunkTextureList;
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST DashPadBaseTexture;
extern NJS_TEXLIST DashPadAnimatedTexture;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST mobileLandDiffuseTextureList;
extern NJS_TEXLIST mobileLandStaticAnimationTextureList;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST flying_dog_tsuchi_yama_texture_texture_list;
extern NJS_TEXLIST RingGinjaTextureList;
extern NJS_TEXLIST hudEffectTextureList;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST al_fast_animated_particle_textures;
extern NJS_TEXLIST big_foot_grobo_missile_models_texture_list_2;
extern NJS_TEXLIST big_foot_stage_texture_lists_texture_list_2;
extern NJS_TEXLIST big_foot_stage_texture_lists_texture_list_1;
extern NJS_TEXLIST big_foot_grobo_missile_models_texture_list_1;
extern NJS_TEXLIST big_foot_stage_texture_lists_texture_list_3;

extern NJS_TEXLIST *big_foot_scene_resources_texture_lists[];
extern NJS_TEXLIST *big_foot_collectible_models_texture_lists[];
extern NJS_TEXLIST *big_foot_ground_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *big_foot_item_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *big_foot_bunchin_models_texture_lists[];
extern NJS_TEXLIST *big_foot_sikake_texture_and_render_settings_texture_lists[];
extern NJS_TEXLIST *big_foot_spring_base_settings_texture_list_references[];
extern NJS_TEXLIST *big_foot_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *big_foot_spring_platform_settings_texture_lists[];
extern NJS_TEXLIST *flying_dog_chao_pipe_settings_texture_lists[];
extern NJS_TEXLIST *big_foot_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *big_foot_wood_fragment_resources_texture_lists[];
extern NJS_TEXLIST *big_foot_iron_fragment_resources_texture_lists[];
extern NJS_TEXLIST *big_foot_chao_effect_textures_texture_lists[];
extern NJS_TEXLIST *big_foot_movable_switch_settings_texture_lists[];
extern NJS_TEXLIST *big_foot_opacity_texture_registry_texture_lists[];
extern NJS_TEXLIST *big_foot_particle_texture_registry_texture_lists[];
extern NJS_TEXLIST *shared_omochao_models_texture_lists[];
extern NJS_TEXLIST *big_foot_bunchin_stage_textures_texture_lists[];
extern NJS_TEXLIST *big_foot_vertex_resources_texture_lists[];
extern NJS_TEXLIST *big_foot_ginja_scene_assets_texture_lists[];
extern NJS_TEXLIST *big_foot_arena_texture_list_bindings_texture_lists[];
extern NJS_TEXLIST *big_foot_additional_stage_texture_names_texture_lists[];
extern NJS_TEXLIST *big_foot_legacy_debris_and_light_suffix_texture_lists[];

NJS_TEXLIST *big_foot_arena_texture_registries_texture_lists_1[] = {
    &spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList,
    &DashPadBaseTexture, &DashPadAnimatedTexture, &savepoint_body_texture_list,
    &mobileLandDiffuseTextureList, &mobileLandStaticAnimationTextureList, &family_texture_list_02, &family_texture_list_01,
    &flying_dog_tsuchi_yama_texture_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures,
    &al_fast_animated_particle_textures, &big_foot_grobo_missile_models_texture_list_2, NULL,
};

NJS_TEXLIST **big_foot_arena_texture_registries_texture_lists_2[] = {
    big_foot_arena_texture_registries_texture_lists_1, big_foot_scene_resources_texture_lists, big_foot_collectible_models_texture_lists, big_foot_ground_monitor_runtime_data_texture_lists,
    big_foot_item_monitor_runtime_data_texture_lists, big_foot_bunchin_models_texture_lists, big_foot_sikake_texture_and_render_settings_texture_lists, big_foot_spring_base_settings_texture_list_references,
    big_foot_placement_target_models_texture_list_table, big_foot_spring_platform_settings_texture_lists, flying_dog_chao_pipe_settings_texture_lists, big_foot_fragment_collapse_resources_texture_lists,
    big_foot_wood_fragment_resources_texture_lists, big_foot_iron_fragment_resources_texture_lists, big_foot_chao_effect_textures_texture_lists, big_foot_movable_switch_settings_texture_lists,
    big_foot_opacity_texture_registry_texture_lists, big_foot_particle_texture_registry_texture_lists, shared_omochao_models_texture_lists, big_foot_bunchin_stage_textures_texture_lists,
    big_foot_vertex_resources_texture_lists, big_foot_ginja_scene_assets_texture_lists, big_foot_arena_texture_list_bindings_texture_lists, big_foot_additional_stage_texture_names_texture_lists,
    big_foot_legacy_debris_and_light_suffix_texture_lists, NULL,
};

char big_foot_efftex_common_texture_name[] __attribute__((aligned(4))) = "efftex_common";
char big_foot_objtex_common_texture_name[] __attribute__((aligned(4))) = "objtex_common";
char big_foot_grobo_eff_tex_texture_name[] __attribute__((aligned(4))) = "grobo_eff_tex";
char big_foot_objtex_stgbbf_texture_name[] __attribute__((aligned(4))) = "objtex_stgbbf";

TEX_PVMTABLE big_foot_arena_texture_registries_texture_archive_table[] = {
    { big_foot_efftex_common_texture_name, &big_foot_stage_texture_lists_texture_list_2 },
    { big_foot_objtex_common_texture_name, &big_foot_stage_texture_lists_texture_list_1 },
    { big_foot_grobo_eff_tex_texture_name, &big_foot_grobo_missile_models_texture_list_1 },
    { big_foot_objtex_stgbbf_texture_name, &big_foot_stage_texture_lists_texture_list_3 },
    { NULL, NULL },
};

char big_foot_sample_s_text[9] __attribute__((aligned(4))) = "SAMPLE S";
char big_foot_sample_m_text[9] __attribute__((aligned(4))) = "SAMPLE M";
char big_foot_sample_l_text[9] __attribute__((aligned(4))) = "SAMPLE L";
char big_foot_samplesw_text[9] __attribute__((aligned(4))) = "SAMPLESW";
char big_foot_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char big_foot_modmod_text[7] __attribute__((aligned(4))) = "MODMOD";
char big_foot_ring_text[5] __attribute__((aligned(4))) = "RING";
char big_foot_ringline_text[9] __attribute__((aligned(4))) = "RINGLINE";
char big_foot_ringcirc_text[9] __attribute__((aligned(4))) = "RINGCIRC";
char big_foot_springa_text[8] __attribute__((aligned(4))) = "SPRINGA";
char big_foot_springb_text[8] __attribute__((aligned(4))) = "SPRINGB";
char big_foot_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char big_foot_kasoku_text[7] __attribute__((aligned(4))) = "KASOKU";
char big_foot_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char big_foot_switch_text[7] __attribute__((aligned(4))) = "SWITCH";
char big_foot_itembox_text[8] __attribute__((aligned(4))) = "ITEMBOX";
char big_foot_itemboxair_text[11] __attribute__((aligned(4))) = "ITEMBOXAIR";
char big_foot_balloon_text[8] __attribute__((aligned(4))) = "BALLOON";
char big_foot_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char big_foot_bigjump_text[8] __attribute__((aligned(4))) = "BIGJUMP";
char big_foot_rocketk_text[8] __attribute__((aligned(4))) = "ROCKETK";
char big_foot_misssile_text[9] __attribute__((aligned(4))) = "MISSSILE";
char big_foot_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char big_foot_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char big_foot_ori_text[4] __attribute__((aligned(4))) = "ORI";
char big_foot_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char big_foot_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char big_foot_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char big_foot_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char big_foot_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char big_foot_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char big_foot_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char big_foot_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char big_foot_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char big_foot_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char big_foot_e_ai_text[5] __attribute__((aligned(4))) = "E AI";
char big_foot_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";
char big_foot_e_namie_text[8] __attribute__((aligned(4))) = "E NAMIE";
char big_foot_e_shouko_text[9] __attribute__((aligned(4))) = "E SHOUKO";
char big_foot_e_sw_shouko_text[12] __attribute__((aligned(4))) = "E SW SHOUKO";
char big_foot_e_ghost_text[8] __attribute__((aligned(4))) = "E GHOST";
char big_foot_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";
char big_foot_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";
char big_foot_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char big_foot_sb_s_text[5] __attribute__((aligned(4))) = "SB_S";
char big_foot_carkaz_text[7] __attribute__((aligned(4))) = "CARKAZ";
char big_foot_glight2_label[8] __attribute__((aligned(4))) = "GLIGHT2";
char big_foot_robj_text[5] __attribute__((aligned(4))) = "ROBJ";
char big_foot_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char big_foot_glight_text[7] __attribute__((aligned(4))) = "GLIGHT";
char big_foot_treest_text[7] __attribute__((aligned(4))) = "TREEST";
char big_foot_signboards_text[11] __attribute__((aligned(4))) = "SIGNBOARDS";
