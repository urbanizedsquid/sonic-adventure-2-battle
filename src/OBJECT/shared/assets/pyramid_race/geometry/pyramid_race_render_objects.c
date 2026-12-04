#ifdef STAGE_23_PYRAMID_RACE_RENDER_OBJECTS_BINDINGS
#include "assets/stg23D/render_objects.inc"
#endif

#include "src/OBJECT/shared/assets/pyramid_race/geometry/pyramid_race_render_objects.inc"

#ifdef STAGE_23_PYRAMID_RACE_RENDER_OBJECTS_BINDINGS

#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(ExplosionPiece_t, 0x20);
size_assert(CCL_INFO, 0x30);

ExplosionPiece_t hidden_base_render_objects_explosion_pieces[6] = {
#include "assets/stg23D/hidden_base_render_objects_explosion_pieces.inc"
hidden_base_render_objects_explosion_pieces_fields_0(&shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_10, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_9, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_8, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_7, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_6, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_5)
};

NJS_TEXLIST *hidden_base_render_objects_texture_lists[4] = {
#include "assets/stg23D/hidden_base_render_objects_texture_lists.inc"
    hidden_base_render_objects_texture_lists_fields_0(&shared_render_objects_texture_lists_3, &shared_render_objects_texture_lists_2, &shared_render_objects_texture_lists_1),
};

CCL_INFO hidden_base_render_objects_collision_shapes = {
ASSET_hidden_base_render_objects_collision_shapes
};

f32 hidden_base_pillar_intact_lower_section_height =
ASSET_lbl_23_data_8A138
;

NJS_VECTOR hidden_base_render_objects_vectors[3] = {
ASSET_hidden_base_render_objects_vectors
};

s32 hidden_base_render_objects_signed_words_1 =
ASSET_hidden_base_render_objects_signed_words_1
;

extern void HashiraSectionWaitForDrop(task *);
extern void HashiraSectionFall(task *);
extern void HashiraSectionSettle(task *);

void (*hidden_base_render_objects_pointer_table[3])(task *) = { HashiraSectionWaitForDrop, HashiraSectionFall, HashiraSectionSettle };

f32 hiddenbase_render_float_value =
ASSET_lbl_23_data_8A170
;
s32 hidden_base_render_objects_signed_words_2 =
ASSET_hidden_base_render_objects_signed_words_2
;
s32 hidden_base_render_objects_signed_words_3 =
ASSET_hidden_base_render_objects_signed_words_3
;
s32 hidden_base_render_objects_signed_words_4 =
ASSET_hidden_base_render_objects_signed_words_4
;
s32 hidden_base_render_objects_signed_words_5 =
ASSET_hidden_base_render_objects_signed_words_5
;
f32 hiddenbase_render_float_value_2 =
ASSET_lbl_23_data_8A184
;
f32 hiddenbase_render_float_value_3 =
ASSET_lbl_23_data_8A188
;
s32 hidden_base_render_objects_signed_words_6 =
ASSET_hidden_base_render_objects_signed_words_6
;
f32 hiddenbase_render_float_value_4 =
ASSET_lbl_23_data_8A190
;
f32 hiddenbase_render_float_value_5 =
ASSET_lbl_23_data_8A194
;
f32 hiddenbase_render_float_value_6 =
ASSET_lbl_23_data_8A198
;
#endif

#ifdef STAGE_47_PYRAMID_RACE_RENDER_OBJECTS_BINDINGS

#include "OBJECT/ef_crash3D.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST shared_render_objects_texture_lists_2;
extern NJS_TEXLIST shared_render_objects_texture_lists_3;
extern NJS_TEXLIST shared_render_objects_texture_lists_1;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_10;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_9;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_8;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_7;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_6;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_5;

ExplosionPiece_t short_pyramid_2p_packed_smoke_debris_explosion_piece_t_values[6] = {
#include "assets/stg47D/short_pyramid_2p_packed_smoke_debris_explosi_piece_t_values.inc"
short_pyramid_2p_packed_smoke_debris_explosi_piece_t_values_fields_0(&shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_10, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_9, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_8, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_7, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_6, &shared_render_objects_texture_lists_2, &shared_render_objects_chunk_models_5)
};

NJS_TEXLIST *short_pyramid_2p_packed_smoke_debris_texture_list_table[4] = {
#include "assets/stg47D/short_pyramid_2p_packed_smoke_debris_texture_list_table.inc"
    short_pyramid_2p_packed_smoke_debris_texture_list_table_fields_0(&shared_render_objects_texture_lists_3, &shared_render_objects_texture_lists_2, &shared_render_objects_texture_lists_1),
};

#include "assets/stg47D/stacked_pillar_collis.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

typedef struct Task Task;
void HashiraSectionWaitForDrop(Task *);
void HashiraSectionFall(Task *);
void HashiraSectionSettle(Task *);

CCL_INFO short_pyramid_2p_stacked_pillar_collision_and_settings_collision_shapes[1] = {
ASSET_short_pyramid_2p_stacked_pillar_collision_and_settings_collision_shapes
};

Float pyramid_race_hashira_intact_section_height = 50.0f;

NJS_POINT3 short_pyramid_2p_stacked_pillar_collision_and_settings_positions[3] = {
ASSET_short_pyramid_2p_stacked_pillar_collision_and_settings_positions
};

Sint32 pyramid_race_hashira_section_landing_sound_volume = 125;

void (*stg47_hashira_section_update_callback_table[3])(Task *) = {
    HashiraSectionWaitForDrop,
    HashiraSectionFall,
    HashiraSectionSettle,
};

Float pyramid_race_hashira_section_landing_camera_shake_intensity = 150.0f;
Sint32 pyramid_race_hashira_section_landing_camera_shake_duration = 3;
Sint32 pyramid_race_hashira_section_landing_rumble_intensity = 18;
Sint32 pyramid_race_hashira_section_landing_rumble_frequency = 20;
Sint32 pyramid_race_hashira_section_landing_rumble_duration = 1;
Float pyramid_race_scenery_models_and_shadows_float_value = 7.5f;
Float pyramid_race_scenery_models_and_shadows_float_value_2 = 15.5f;
Sint32 pyramid_race_scenery_models_and_shadows_word_values = 25;
Float pyramid_race_hashira_section_debris_speed = 0.7f;
Float pyramid_race_hashira_section_debris_dispersion = 0.35f;
Float pyramid_race_hashira_section_debris_upward_drift = -0.25f;

#include "assets/stg47D/saku_shadow_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char short_pyramid_2p_saku_shadow_models_kd_hb_kage3_name[12];
extern char short_pyramid_2p_saku_shadow_models_kd_hb_saku1_name[12];
extern NJS_TEXNAME short_pyramid_2p_saku_shadow_models_01_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_saku_shadow_models_texture_list_01;
extern Sint16 short_pyramid_2p_saku_shadow_models_model_01_polygon_commands[76];
extern CnkDiffuseStream12 short_pyramid_2p_saku_shadow_models_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_saku_shadow_models_model_01;
extern NJS_TEXNAME short_pyramid_2p_saku_shadow_models_02_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_saku_shadow_models_texture_list_02;
extern Sint16 short_pyramid_2p_saku_shadow_models_model_02_polygon_commands[58];
extern CnkDiffuseStream8 short_pyramid_2p_saku_shadow_models_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_saku_shadow_models_model_02;

char short_pyramid_2p_saku_shadow_models_kd_hb_kage3_name[12] __attribute__((aligned(8))) = "kd_hb_kage3";

char short_pyramid_2p_saku_shadow_models_kd_hb_saku1_name[12] __attribute__((aligned(4))) = "kd_hb_saku1";

NJS_TEXNAME short_pyramid_2p_saku_shadow_models_01_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_saku_shadow_models_01_texture_names.inc"
    { short_pyramid_2p_saku_shadow_models_01_texture_names_fields_0(short_pyramid_2p_saku_shadow_models_kd_hb_kage3_name) },
    { short_pyramid_2p_saku_shadow_models_01_texture_names_fields_1(short_pyramid_2p_saku_shadow_models_kd_hb_saku1_name) },
};

NJS_TEXLIST short_pyramid_2p_saku_shadow_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_saku_shadow_models_texture_list_01.inc"
    short_pyramid_2p_saku_shadow_models_texture_list_01_fields_0(short_pyramid_2p_saku_shadow_models_01_texture_names)
};

Sint16 short_pyramid_2p_saku_shadow_models_model_01_polygon_commands[76] = {
ASSET_short_pyramid_2p_saku_shadow_models_model_01_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_saku_shadow_models_vertex_commands_01 = {
ASSET_short_pyramid_2p_saku_shadow_models_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_saku_shadow_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_saku_shadow_models_model_01.inc"
    short_pyramid_2p_saku_shadow_models_model_01_fields_0((Sint32*)&short_pyramid_2p_saku_shadow_models_vertex_commands_01, short_pyramid_2p_saku_shadow_models_model_01_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_saku_shadow_models_02_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_saku_shadow_models_02_texture_names.inc"
    { short_pyramid_2p_saku_shadow_models_02_texture_names_fields_0(short_pyramid_2p_saku_shadow_models_kd_hb_saku1_name) },
};

NJS_TEXLIST short_pyramid_2p_saku_shadow_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_saku_shadow_models_texture_list_02.inc"
    short_pyramid_2p_saku_shadow_models_texture_list_02_fields_0(short_pyramid_2p_saku_shadow_models_02_texture_names)
};

Sint16 short_pyramid_2p_saku_shadow_models_model_02_polygon_commands[58] = {
ASSET_short_pyramid_2p_saku_shadow_models_model_02_polygon_commands
};

CnkDiffuseStream8 short_pyramid_2p_saku_shadow_models_vertex_commands_02 = {
ASSET_short_pyramid_2p_saku_shadow_models_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_saku_shadow_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_saku_shadow_models_model_02.inc"
    short_pyramid_2p_saku_shadow_models_model_02_fields_0((Sint32*)&short_pyramid_2p_saku_shadow_models_vertex_commands_02, short_pyramid_2p_saku_shadow_models_model_02_polygon_commands)
};

NJS_CNK_MODEL *short_pyramid_2p_saku_shadow_models_model_table[2] = { &short_pyramid_2p_saku_shadow_models_model_01, &short_pyramid_2p_saku_shadow_models_model_02 };
NJS_TEXLIST *short_pyramid_2p_saku_shadow_models_texture_list_table[3] = {
#include "assets/stg47D/short_pyramid_2p_saku_shadow_models_texture_list_table.inc"
    short_pyramid_2p_saku_shadow_models_texture_list_table_fields_0(&short_pyramid_2p_saku_shadow_models_texture_list_01, &short_pyramid_2p_saku_shadow_models_texture_list_02),
};
#endif
