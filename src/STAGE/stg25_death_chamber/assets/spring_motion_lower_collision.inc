#include "assets/stg25D/spring_motion_lower_collision.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_VECTOR death_chamber_stage_vectors_1[11];
extern NJS_VECTOR death_chamber_stage_vectors_2[11];
extern NJS_VECTOR death_chamber_stage_vectors_3[11];
extern NJS_VECTOR death_chamber_stage_vectors_4[11];

NJS_VECTOR death_chamber_stage_vectors_1[11] = {
ASSET_death_chamber_stage_vectors_1
};

NJS_VECTOR death_chamber_stage_vectors_2[11] = {
ASSET_death_chamber_stage_vectors_2
};

NJS_VECTOR death_chamber_stage_vectors_3[11] = {
ASSET_death_chamber_stage_vectors_3
};

NJS_VECTOR death_chamber_stage_vectors_4[11] = {
ASSET_death_chamber_stage_vectors_4
};

extern NJS_MKEY_P death_chamber_stage_point_keys[4];
extern NJS_MDATA2 death_chamber_stage_motion_tracks_3[1];
extern NJS_MOTION death_chamber_stage_motions_3;

NJS_MKEY_P death_chamber_stage_point_keys[4] = {
#include "assets/stg25D/death_chamber_stage_point_keys.inc"
    { death_chamber_stage_point_keys_fields_0(death_chamber_stage_vectors_1) },
    { death_chamber_stage_point_keys_fields_1(death_chamber_stage_vectors_2) },
    { death_chamber_stage_point_keys_fields_2(death_chamber_stage_vectors_3) },
    { death_chamber_stage_point_keys_fields_3(death_chamber_stage_vectors_4) },
};

NJS_MDATA2 death_chamber_stage_motion_tracks_3[1] = {
#include "assets/stg25D/death_chamber_stage_motion_tracks_3.inc"
    { death_chamber_stage_motion_tracks_3_fields_0(death_chamber_stage_point_keys, NULL) },
};

NJS_MOTION death_chamber_stage_motions_3 = {
#include "assets/stg25D/death_chamber_stage_motions_3.inc"
    death_chamber_stage_motions_3_fields_0(death_chamber_stage_motion_tracks_3)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    u32 header;
    u32 vertexRange;
    CnkNormalVertex vertices[13];
    u32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13, 324);
size_assert(CCL_INFO, 48);

extern char death_chamber_dz_sandglass_sand64_label[20];
extern NJS_TEXLIST death_chamber_sandglass_models_texture_list;
extern NJS_TEXLIST death_chamber_stage_texture_lists_16;
extern NJS_TEXLIST death_chamber_stage_texture_lists_17;
extern NJS_TEXLIST death_chamber_textured_chunk_motions_texture_list;

NJS_TEXNAME death_chamber_stage_texture_names_19[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_19.inc"
    { death_chamber_stage_texture_names_19_fields_0(death_chamber_dz_sandglass_sand64_label) },
};
NJS_TEXLIST death_chamber_stage_texture_lists_18 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_18.inc"
    death_chamber_stage_texture_lists_18_fields_0(death_chamber_stage_texture_names_19)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_25[60] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_25
};

CnkNormalStream13 death_chamber_stage_vertex_commands_25 = {
ASSET_death_chamber_stage_vertex_commands_25
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_25 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_25.inc"
    death_chamber_stage_chunk_models_25_fields_0((Sint32 *)&death_chamber_stage_vertex_commands_25, death_chamber_stage_resource_signed_halfwords_bank_25)
};

NJS_TEXLIST *death_chamber_stage_texture_list_table_5[6] = {
#include "assets/stg25D/death_chamber_stage_texture_list_table_5.inc"
    death_chamber_stage_texture_list_table_5_fields_0(&death_chamber_sandglass_models_texture_list, &death_chamber_stage_texture_lists_16, &death_chamber_stage_texture_lists_17, &death_chamber_textured_chunk_motions_texture_list, &death_chamber_stage_texture_lists_18),
};

CCL_INFO death_chamber_stage_collision_shapes_3[1] = {
ASSET_death_chamber_stage_collision_shapes_3
};

CCL_INFO SpringMotionLowerCollisionInfo[1] = {
ASSET_SpringMotionLowerCollisionInfo
};

#include "samt/sonic/task.h"

extern void SpringMotionResetFrame(task *tp);
extern void SpringMotionVerticalFall(task *tp);
extern void UpdateSpringAirborneMotion(task *tp);
extern void SpringMotionRecover(task *tp);
extern void SpringMotionFinished(task *tp);

f32 deathchamber_spring_motion_execute_float_value =
ASSET_lbl_25_data_A3F1C
;
f32 death_chamber_spring_motion_draw_mode_animation_float_three_quarters = 0.75f;

task_exec death_chamber_stage_resources_task_callbacks[5] = {
    SpringMotionResetFrame,
    SpringMotionVerticalFall,
    UpdateSpringAirborneMotion,
    SpringMotionRecover,
    SpringMotionFinished,
};

s32 death_chamber_spring_motion_signed_words_1 =
ASSET_death_chamber_spring_motion_signed_words_1
;
s32 death_chamber_spring_motion_signed_words_2 =
ASSET_death_chamber_spring_motion_signed_words_2
;
s32 death_chamber_spring_motion_signed_words_3 =
ASSET_death_chamber_spring_motion_signed_words_3
;
f32 deathchamber_spring_motion_execute_float_value_2 =
ASSET_lbl_25_data_A3F44
;
s32 death_chamber_spring_sound_level =
ASSET_death_chamber_spring_sound_level
;
s32 death_chamber_spring_selection_volume =
ASSET_death_chamber_spring_selection_volume
;

#include "assets/stg25D/ground_shadow_scale.inc"

#include <common/ground_shadow.h>

f32 GroundShadowScale =
ASSET_GroundShadowScale
;
