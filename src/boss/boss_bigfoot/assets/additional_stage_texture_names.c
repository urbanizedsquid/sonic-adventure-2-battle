#include "assets/boss_bigfootD/additional_stage_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

char Miu128Rh004TextureName[13] __attribute__((aligned(4))) = "miu128_rh004";

char Miu32Rh003TextureName[12] __attribute__((aligned(4))) = "miu32_rh003";

NJS_TEXNAME big_foot_additional_stage_texture_names_texture_list_names[2] = {
#include "assets/boss_bigfootD/big_foot_additional_stage_texture_names_texture_list_names.inc"
    { big_foot_additional_stage_texture_names_texture_list_names_fields_0(Miu128Rh004TextureName) },
    { big_foot_additional_stage_texture_names_texture_list_names_fields_1(Miu32Rh003TextureName) },
};

NJS_TEXLIST big_foot_additional_stage_texture_names_texture_list = {
#include "assets/boss_bigfootD/big_foot_additional_stage_texture_names_texture_list.inc"
    big_foot_additional_stage_texture_names_texture_list_fields_0(big_foot_additional_stage_texture_names_texture_list_names)
};

#include <common/trail_buffer_types.h>

NJS_TEXLIST *big_foot_additional_stage_texture_names_texture_lists[2] = {
#include "assets/boss_bigfootD/big_foot_additional_stage_texture_names_texture_lists.inc"
    big_foot_additional_stage_texture_names_texture_lists_fields_0(&big_foot_additional_stage_texture_names_texture_list),
};

AL_TRAIL_STYLE big_foot_flare_style = {
    1, 2.0f, 1.6f, 0x50FFFFA0u, 0x03A0FFFFu, &big_foot_additional_stage_texture_names_texture_list, 1,
};
f32 bigfoot_camera_flare_size =
ASSET_lbl_82_data_28058
;
u32 big_foot_flare_color =
ASSET_big_foot_flare_color
;

f32 bigfoot_camera_flare_rotation_scale =
ASSET_lbl_82_data_28060
;
f32 bigFootDopplerDistanceStepLimit __attribute__((aligned(8))) = 6.5f;
