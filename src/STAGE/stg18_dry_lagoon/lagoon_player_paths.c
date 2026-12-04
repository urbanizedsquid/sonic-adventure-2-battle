#include "src/STAGE/stg18_dry_lagoon/assets/lagoon_player_paths_and_scene_geometry.inc"

SUBPRG_HEADER StageSubprogram = {
    "STG18   ", 0, { DryLagoonInit, DryLagoonExit, CreateLagoonBackground2 },
};

char dry_lagoon_bg_clip_text[7] __attribute__((aligned(4))) = "BgClip";
char dry_lagoon_stg18_light_bin_filename[16] __attribute__((aligned(4))) = "stg18_light.bin";
char dry_lagoon_d_lagoon_adx_filename[13] __attribute__((aligned(4))) = "d_lagoon.adx";
char dry_lagoon_t9_rouge_adx_filename[13] __attribute__((aligned(4))) = "t9_rouge.adx";
char dry_lagoon_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char dry_lagoon_stg18_fog_bin_filename[14] __attribute__((aligned(4))) = "stg18_fog.bin";
char dry_lagoon_eh0018_label[7] __attribute__((aligned(4))) = "eh0018";
char dry_lagoon_mh0018_label[7] __attribute__((aligned(4))) = "mh0018";
char dry_lagoon_bh0018_label[7] __attribute__((aligned(4))) = "bh0018";
char dry_lagoon_se_ac_dl_mlt_text[13] __attribute__((aligned(4))) = "se_ac_dl.mlt";
char dry_lagoon_bg2_exec_label[8] __attribute__((aligned(4))) = "Bg2Exec";

s32 dry_lagoon_stage_setup_data_signed_words_1 =
ASSET_dry_lagoon_stage_setup_data_signed_words_1
;
s32 dry_lagoon_stage_setup_data_signed_words_2 =
ASSET_dry_lagoon_stage_setup_data_signed_words_2
;
u32 dry_lagoon_stage_setup_data_unsigned_words =
ASSET_dry_lagoon_stage_setup_data_unsigned_words
;
f32 dry_lagoon_bg_exec_display_sorted_float_four =
ASSET_dry_lagoon_bg_exec_display_sorted_float_four
;

size_assert(GC_FOG_DATA, 0x210);

GC_FOG_DATA dry_lagoon_stage_setup_data_fog_data;
task *dry_lagoon_stage_setup_data_task_3;
struct _OBJ_EDITTABLE *dry_lagoon_stage_setup_data_word_state;
task *dry_lagoon_stage_setup_data_task_2;
task *dry_lagoon_stage_setup_data_task_1;
void *dry_lagoon_stage_setup_data_runtime_pointer;
