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
extern NJS_TEXLIST boss_last1_scene_texture_list_07;
extern NJS_TEXLIST RingGinjaTextureList;
extern NJS_TEXLIST hudEffectTextureList;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST al_fast_animated_particle_textures;
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST BubbleGCRippleTextures;
extern NJS_TEXLIST boss_last1_scene_texture_list_05_01;
extern NJS_TEXLIST boss_last1_scene_texture_list_04_01;
extern NJS_TEXLIST BossGaugeGCTextureList;

extern NJS_TEXLIST *boss_last1_vertex_texture_list_table[];
extern NJS_TEXLIST *boss_last1_f006_texture_models_texture_list_table[];
extern NJS_TEXLIST *boss_last1_ground_monitor_runtime_texture_list_table[];
extern NJS_TEXLIST *boss_last1_item_monitor_runtime_texture_list_table[];
extern NJS_TEXLIST *boss_last1_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *boss_last1_sikake_texture_and_render_settings_texture_list_table[];
extern NJS_TEXLIST *boss_last1_spring_base_settings_texture_list_reference[];
extern NJS_TEXLIST *flying_dog_ring_target_models_texture_lists[];
extern NJS_TEXLIST *flying_dog_spring_platform_settings_texture_lists[];
extern NJS_TEXLIST *flying_dog_chao_pipe_settings_texture_lists[];
extern NJS_TEXLIST *boss_last1_fragment_collapse_texture_list_table[];
extern NJS_TEXLIST *flying_dog_wood_fragment_resources_texture_lists[];
extern NJS_TEXLIST *boss_last1_iron_fragment_bindings_texture_list_table[];
extern NJS_TEXLIST *boss_last1_chunk_models_texture_list_table[];
extern NJS_TEXLIST *boss_last1_movable_switch_settings_texture_list_table[];
extern NJS_TEXLIST *flying_dog_opacity_texture_registry_texture_lists[];
extern NJS_TEXLIST *BossLast1ParticleEmitterRegistryTextureListPointers[];
extern NJS_TEXLIST *boss_last1_omochao_render_texture_list_table[];

NJS_TEXLIST *boss_last1_arena_texture_registries_texture_list_table[] = {
    &spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList,
    &DashPadBaseTexture, &DashPadAnimatedTexture, &savepoint_body_texture_list,
    &mobileLandDiffuseTextureList, &mobileLandStaticAnimationTextureList, &family_texture_list_02, &family_texture_list_01,
    &boss_last1_scene_texture_list_07, &RingGinjaTextureList, &hudEffectTextureList,
    &FloatingRewardTextures, &al_fast_animated_particle_textures, &gLensTextureList, &BubbleGCRippleTextures, NULL,
};

NJS_TEXLIST **boss_last1_arena_texture_registries_texture_list_table_02[] = {
    boss_last1_arena_texture_registries_texture_list_table, boss_last1_vertex_texture_list_table, boss_last1_f006_texture_models_texture_list_table, boss_last1_ground_monitor_runtime_texture_list_table,
    boss_last1_item_monitor_runtime_texture_list_table, boss_last1_bunchin_models_texture_list_table, boss_last1_sikake_texture_and_render_settings_texture_list_table, boss_last1_spring_base_settings_texture_list_reference,
    flying_dog_ring_target_models_texture_lists, flying_dog_spring_platform_settings_texture_lists, flying_dog_chao_pipe_settings_texture_lists, boss_last1_fragment_collapse_texture_list_table,
    flying_dog_wood_fragment_resources_texture_lists, boss_last1_iron_fragment_bindings_texture_list_table, boss_last1_chunk_models_texture_list_table, boss_last1_movable_switch_settings_texture_list_table,
    flying_dog_opacity_texture_registry_texture_lists, BossLast1ParticleEmitterRegistryTextureListPointers, boss_last1_omochao_render_texture_list_table, NULL,
};

char boss_last1_arena_texture_registries_efftex_common_name[] __attribute__((aligned(4))) = "efftex_common";
char boss_last1_arena_texture_registries_objtex_common_name[] __attribute__((aligned(4))) = "objtex_common";
char boss_last1_arena_texture_registries_boss_pwguage_tex_name[] __attribute__((aligned(4))) = "boss_pwguage_tex";

TEX_PVMTABLE boss_last1_arena_texture_registries_texture_archives[] = {
    { boss_last1_arena_texture_registries_efftex_common_name, &boss_last1_scene_texture_list_05_01 },
    { boss_last1_arena_texture_registries_objtex_common_name, &boss_last1_scene_texture_list_04_01 },
    { boss_last1_arena_texture_registries_boss_pwguage_tex_name, &BossGaugeGCTextureList },
    { NULL, NULL },
};

char boss_last1_sample_s_name[9] __attribute__((aligned(4))) = "SAMPLE S";
char boss_last1_sample_m_name[9] __attribute__((aligned(4))) = "SAMPLE M";
char boss_last1_sample_l_name[9] __attribute__((aligned(4))) = "SAMPLE L";
char boss_last1_arena_texture_registries_samplesw_name[9] __attribute__((aligned(4))) = "SAMPLESW";
char boss_last1_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";
char boss_last1_arena_texture_registries_modmod_name[7] __attribute__((aligned(4))) = "MODMOD";
char boss_last1_arena_texture_registries_ring_name[5] __attribute__((aligned(4))) = "RING";
char boss_last1_arena_texture_registries_ringline_name[9] __attribute__((aligned(4))) = "RINGLINE";
char boss_last1_arena_texture_registries_ringcirc_name[9] __attribute__((aligned(4))) = "RINGCIRC";
char boss_last1_arena_texture_registries_springa_name[8] __attribute__((aligned(4))) = "SPRINGA";
char boss_last1_arena_texture_registries_springb_name[8] __attribute__((aligned(4))) = "SPRINGB";
char boss_last1_arena_texture_registries_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";
char boss_last1_arena_texture_registries_kasoku_name[7] __attribute__((aligned(4))) = "KASOKU";
char boss_last1_arena_texture_registries_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char boss_last1_arena_texture_registries_switch_name[7] __attribute__((aligned(4))) = "SWITCH";
char boss_last1_arena_texture_registries_itembox_name[8] __attribute__((aligned(4))) = "ITEMBOX";
char boss_last1_arena_texture_registries_itemboxair_name[11] __attribute__((aligned(4))) = "ITEMBOXAIR";
char boss_last1_arena_texture_registries_balloon_name[8] __attribute__((aligned(4))) = "BALLOON";
char boss_last1_arena_texture_registries_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";
char boss_last1_arena_texture_registries_bigjump_name[8] __attribute__((aligned(4))) = "BIGJUMP";
char boss_last1_arena_texture_registries_rocketk_name[8] __attribute__((aligned(4))) = "ROCKETK";
char boss_last1_arena_texture_registries_misssile_name[9] __attribute__((aligned(4))) = "MISSSILE";
char boss_last1_arena_texture_registries_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";
char boss_last1_arena_texture_registries_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";
char boss_last1_arena_texture_registries_ori_name[4] __attribute__((aligned(4))) = "ORI";
char boss_last1_arena_texture_registries_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";
char boss_last1_arena_texture_registries_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";
char boss_last1_arena_texture_registries_skull_name[6] __attribute__((aligned(4))) = "SKULL";
char boss_last1_arena_texture_registries_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";
char boss_last1_arena_texture_registries_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";
char boss_last1_arena_texture_registries_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";
char boss_last1_arena_texture_registries_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";
char boss_last1_arena_texture_registries_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";
char boss_last1_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";
char boss_last1_e_emi_name[6] __attribute__((aligned(4))) = "E EMI";
char boss_last1_e_ai_name[5] __attribute__((aligned(4))) = "E AI";
char boss_last1_e_kyoko_name[8] __attribute__((aligned(4))) = "E KYOKO";
char boss_last1_e_namie_name[8] __attribute__((aligned(4))) = "E NAMIE";
char boss_last1_e_shouko_name[9] __attribute__((aligned(4))) = "E SHOUKO";
char boss_last1_e_sw_shouko_name[12] __attribute__((aligned(4))) = "E SW SHOUKO";
char boss_last1_e_ghost_name[8] __attribute__((aligned(4))) = "E GHOST";
char boss_last1_soap_sw_name[8] __attribute__((aligned(4))) = "SOAP SW";
char boss_last1_arena_texture_registries_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";
char boss_last1_arena_texture_registries_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";
char boss_last1_arena_texture_registries_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";
