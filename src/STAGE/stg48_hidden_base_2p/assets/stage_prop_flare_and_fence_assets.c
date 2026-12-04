#include "assets/stg48D/runtime_consumer_records_a248_c758.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[104];
    Uint32 end;
} CnkDiffuseStream104;
typedef char CheckSize_CnkDiffuseStream104[(sizeof(CnkDiffuseStream104) == 1676) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
typedef char CheckSize_CnkDiffuseStream28[(sizeof(CnkDiffuseStream28) == 460) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
typedef char CheckSize_CnkDiffuseStream7[(sizeof(CnkDiffuseStream7) == 124) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];

extern Float hidden_base_2p_debris_spread;
extern Float hiddenbase_2p_prop_flare_and_fence_float_value;
extern char hidden_base_2p_stacked_layer_child_dz_hb_asiba128_name[15];
extern char hidden_base_2p_stacked_layer_child_dz_hb_asiba32_name[14];
extern char hidden_base_2p_stacked_layer_child_kd_hb_asiba4_name[13];
extern NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_01_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_01;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_01[444];
extern CnkDiffuseStream104 hidden_base_2p_stacked_layer_child_01_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_01;
extern char hidden_base_2p_stacked_layer_child_kd_hb_ami2_name[11];
extern NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_02_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_02;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_02[180];
extern CnkDiffuseStream28 hidden_base_2p_stacked_layer_child_02_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_02;
extern NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_03_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_03;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_03[444];
extern CnkDiffuseStream104 hidden_base_2p_stacked_layer_child_03_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_03;
extern NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_04_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_04;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_04[180];
extern CnkDiffuseStream28 hidden_base_2p_stacked_layer_child_04_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_04;
extern NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_05_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_05;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_05[94];
extern CnkDiffuseStream16 hidden_base_2p_stacked_layer_child_05_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_05;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_06[46];
extern CnkDiffuseStream8 hidden_base_2p_stacked_layer_child_06_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_06;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_07[38];
extern CnkDiffuseStream8 hidden_base_2p_stacked_layer_child_07_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_07;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_08[42];
extern CnkDiffuseStream7 hidden_base_2p_stacked_layer_child_08_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_08;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_09[46];
extern CnkDiffuseStream8 hidden_base_2p_stacked_layer_child_09_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_09;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_10[36];
extern CnkDiffuseStream7 hidden_base_2p_stacked_layer_child_10_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_10;
extern Sint16 hidden_base_2p_stacked_layer_child_polygons_11[50];
extern CnkDiffuseStream10 hidden_base_2p_stacked_layer_child_11_vertices;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_11;
extern NJS_CNK_MODEL* hidden_base_2p_stacked_layer_child_model_table_01[2];
extern NJS_CNK_MODEL* hidden_base_2p_stacked_layer_child_model_table_02[2];
extern NJS_TEXLIST* hidden_base_2p_stacked_layer_child_texture_list_table_01[2];
extern NJS_TEXLIST* hidden_base_2p_stacked_layer_child_texture_list_table_02[2];
extern DebrisPiece hidden_base_2p_stacked_layer_child_debris_pieces[7];
extern NJS_TEXLIST* hidden_base_2p_stacked_layer_child_texture_list_table_03[6];
extern CCL_INFO hidden_base_2p_stacked_layer_child_collision_shapes_01[1];
extern CCL_INFO hidden_base_2p_stacked_layer_child_collision_shapes_02[1];
extern Float hidden_base_2p_stacked_layer_bounce_restitution;
extern Uint32 hidden_base_2p_stacked_layer_damage_pulse_dark_tint;
extern Uint32 hidden_base_2p_stacked_layer_damage_pulse_light_tint;
extern Uint32 hidden_base_2p_stacked_layer_short_layer_draw_tint;

Float hidden_base_2p_debris_spread = 0.349999994f;

Float hiddenbase_2p_prop_flare_and_fence_float_value = 0.25f;

char hidden_base_2p_stacked_layer_child_dz_hb_asiba128_name[15] __attribute__((aligned(4))) = "dz_hb_asiba128";

char hidden_base_2p_stacked_layer_child_dz_hb_asiba32_name[14] __attribute__((aligned(4))) = "dz_hb_asiba32";

char hidden_base_2p_stacked_layer_child_kd_hb_asiba4_name[13] __attribute__((aligned(4))) = "kd_hb_asiba4";

NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_01_texture_names[3] = {
    { hidden_base_2p_stacked_layer_child_dz_hb_asiba128_name, 0x0u, 0x0u },
    { hidden_base_2p_stacked_layer_child_dz_hb_asiba32_name, 0x0u, 0x0u },
    { hidden_base_2p_stacked_layer_child_kd_hb_asiba4_name, 0x0u, 0x0u }
};

NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_01 = { hidden_base_2p_stacked_layer_child_model_01_texture_names, 3 };

Sint16 hidden_base_2p_stacked_layer_child_polygons_01[444] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_01
};

CnkDiffuseStream104 hidden_base_2p_stacked_layer_child_01_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_01 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_01.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_01_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_01_vertices, hidden_base_2p_stacked_layer_child_polygons_01)
};

char hidden_base_2p_stacked_layer_child_kd_hb_ami2_name[11] __attribute__((aligned(4))) = "kd_hb_ami2";

NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_02_texture_names[2] = { { hidden_base_2p_stacked_layer_child_dz_hb_asiba128_name, 0x0u, 0x0u }, { hidden_base_2p_stacked_layer_child_kd_hb_ami2_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_02 = { hidden_base_2p_stacked_layer_child_model_02_texture_names, 2 };

Sint16 hidden_base_2p_stacked_layer_child_polygons_02[180] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_02
};

CnkDiffuseStream28 hidden_base_2p_stacked_layer_child_02_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_02 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_02.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_02_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_02_vertices, hidden_base_2p_stacked_layer_child_polygons_02)
};

NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_03_texture_names[3] = {
    { hidden_base_2p_stacked_layer_child_dz_hb_asiba128_name, 0x0u, 0x0u },
    { hidden_base_2p_stacked_layer_child_dz_hb_asiba32_name, 0x0u, 0x0u },
    { hidden_base_2p_stacked_layer_child_kd_hb_asiba4_name, 0x0u, 0x0u }
};

NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_03 = { hidden_base_2p_stacked_layer_child_model_03_texture_names, 3 };

Sint16 hidden_base_2p_stacked_layer_child_polygons_03[444] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_03
};

CnkDiffuseStream104 hidden_base_2p_stacked_layer_child_03_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_03 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_03.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_03_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_03_vertices, hidden_base_2p_stacked_layer_child_polygons_03)
};

NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_04_texture_names[2] = { { hidden_base_2p_stacked_layer_child_dz_hb_asiba128_name, 0x0u, 0x0u }, { hidden_base_2p_stacked_layer_child_kd_hb_ami2_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_04 = { hidden_base_2p_stacked_layer_child_model_04_texture_names, 2 };

Sint16 hidden_base_2p_stacked_layer_child_polygons_04[180] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_04
};

CnkDiffuseStream28 hidden_base_2p_stacked_layer_child_04_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_04 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_04.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_04_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_04_vertices, hidden_base_2p_stacked_layer_child_polygons_04)
};

NJS_TEXNAME hidden_base_2p_stacked_layer_child_model_05_texture_names[2] = { { hidden_base_2p_stacked_layer_child_dz_hb_asiba128_name, 0x0u, 0x0u }, { hidden_base_2p_stacked_layer_child_kd_hb_ami2_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_stacked_layer_child_texture_list_05 = { hidden_base_2p_stacked_layer_child_model_05_texture_names, 2 };

Sint16 hidden_base_2p_stacked_layer_child_polygons_05[94] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_05
};

CnkDiffuseStream16 hidden_base_2p_stacked_layer_child_05_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_05_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_05 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_05.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_05_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_05_vertices, hidden_base_2p_stacked_layer_child_polygons_05)
};

Sint16 hidden_base_2p_stacked_layer_child_polygons_06[46] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_06
};

CnkDiffuseStream8 hidden_base_2p_stacked_layer_child_06_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_06_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_06 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_06.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_06_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_06_vertices, hidden_base_2p_stacked_layer_child_polygons_06)
};

Sint16 hidden_base_2p_stacked_layer_child_polygons_07[38] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_07
};

CnkDiffuseStream8 hidden_base_2p_stacked_layer_child_07_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_07_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_07 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_07.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_07_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_07_vertices, hidden_base_2p_stacked_layer_child_polygons_07)
};

Sint16 hidden_base_2p_stacked_layer_child_polygons_08[42] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_08
};

CnkDiffuseStream7 hidden_base_2p_stacked_layer_child_08_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_08_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_08 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_08.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_08_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_08_vertices, hidden_base_2p_stacked_layer_child_polygons_08)
};

Sint16 hidden_base_2p_stacked_layer_child_polygons_09[46] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_09
};

CnkDiffuseStream8 hidden_base_2p_stacked_layer_child_09_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_09_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_09 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_09.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_09_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_09_vertices, hidden_base_2p_stacked_layer_child_polygons_09)
};

Sint16 hidden_base_2p_stacked_layer_child_polygons_10[36] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_10
};

CnkDiffuseStream7 hidden_base_2p_stacked_layer_child_10_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_10_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_10 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_10.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_10_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_10_vertices, hidden_base_2p_stacked_layer_child_polygons_10)
};

Sint16 hidden_base_2p_stacked_layer_child_polygons_11[50] = {
ASSET_hidden_base_2p_stacked_layer_child_polygons_11
};

CnkDiffuseStream10 hidden_base_2p_stacked_layer_child_11_vertices = {
ASSET_hidden_base_2p_stacked_layer_child_11_vertices
};

NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_11 = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_c758_model_11.inc"
    hidden_base_2p_runtime_consumer_records_a248_c758_model_11_fields_0((Sint32*)&hidden_base_2p_stacked_layer_child_11_vertices, hidden_base_2p_stacked_layer_child_polygons_11)
};

NJS_CNK_MODEL* hidden_base_2p_stacked_layer_child_model_table_01[2] = { &hidden_base_2p_stacked_layer_child_model_02, &hidden_base_2p_stacked_layer_child_model_04 };

NJS_CNK_MODEL* hidden_base_2p_stacked_layer_child_model_table_02[2] = { &hidden_base_2p_stacked_layer_child_model_01, &hidden_base_2p_stacked_layer_child_model_03 };

NJS_TEXLIST* hidden_base_2p_stacked_layer_child_texture_list_table_01[2] = { &hidden_base_2p_stacked_layer_child_texture_list_02, &hidden_base_2p_stacked_layer_child_texture_list_04 };

NJS_TEXLIST* hidden_base_2p_stacked_layer_child_texture_list_table_02[2] = { &hidden_base_2p_stacked_layer_child_texture_list_01, &hidden_base_2p_stacked_layer_child_texture_list_03 };

DebrisPiece hidden_base_2p_stacked_layer_child_debris_pieces[7] = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_a248_s_piece_values.inc"
hidden_base_2p_runtime_consumer_records_a248_s_piece_values_fields_0(&hidden_base_2p_stacked_layer_child_texture_list_05, &hidden_base_2p_stacked_layer_child_model_05, &hidden_base_2p_stacked_layer_child_texture_list_05, &hidden_base_2p_stacked_layer_child_model_11, &hidden_base_2p_stacked_layer_child_texture_list_05, &hidden_base_2p_stacked_layer_child_model_10, &hidden_base_2p_stacked_layer_child_texture_list_05, &hidden_base_2p_stacked_layer_child_model_09, &hidden_base_2p_stacked_layer_child_texture_list_05, &hidden_base_2p_stacked_layer_child_model_08, &hidden_base_2p_stacked_layer_child_texture_list_05, &hidden_base_2p_stacked_layer_child_model_07, &hidden_base_2p_stacked_layer_child_texture_list_05, &hidden_base_2p_stacked_layer_child_model_06)
};

NJS_TEXLIST* hidden_base_2p_stacked_layer_child_texture_list_table_03[6] = { &hidden_base_2p_stacked_layer_child_texture_list_02, &hidden_base_2p_stacked_layer_child_texture_list_04, &hidden_base_2p_stacked_layer_child_texture_list_01, &hidden_base_2p_stacked_layer_child_texture_list_03, &hidden_base_2p_stacked_layer_child_texture_list_05, NULL };

CCL_INFO hidden_base_2p_stacked_layer_child_collision_shapes_01[1] = {
ASSET_hidden_base_2p_stacked_layer_child_collision_shapes_01
};

CCL_INFO hidden_base_2p_stacked_layer_child_collision_shapes_02[1] = {
ASSET_hidden_base_2p_stacked_layer_child_collision_shapes_02
};

Float hidden_base_2p_stacked_layer_bounce_restitution = 0.109999999f;

Uint32 hidden_base_2p_stacked_layer_damage_pulse_dark_tint = 0xFF808080u;

Uint32 hidden_base_2p_stacked_layer_damage_pulse_light_tint = 0xFFC0C0C0u;

Uint32 hidden_base_2p_stacked_layer_short_layer_draw_tint = 0xFFA0A0A0u;

#include "assets/stg48D/stacked_layer_particl.inc"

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
#include <samt/core.h>







u32 hidden_base_2p_stacked_layer_particle_chance_unsigned_word =
ASSET_hidden_base_2p_stacked_layer_particle_chance_unsigned_word
;

f32 hidden_base_stacked_layer_particle_probability =
ASSET_lbl_23_data_83F74
;

#include "assets/stg48D/scene_consumer_collision_and_explosion_controls.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern void StackedLayerWaitForDrop(task *);
extern void StackedLayerFall(task *);
extern void StackedLayerSettle(task *);
extern Float stacked_layer_particle_base_speed;
extern Float stacked_layer_particle_speed_range;
extern NJS_VECTOR hiddenbase_stacked_layer_root_vectors;
extern Float hiddenbase_stacked_layer_root_float_value;
extern Float hiddenbase_stacked_layer_root_float_value_2;
extern Sint32 hiddenbase_stacked_layer_root_angle;
extern Sint32 hidden_base_2p_stacked_layer_break_sound_volume;
extern Sint32 hidden_base_2p_stacked_layer_wall_piece_break_sound_volume;
extern Sint32 hidden_base_2p_stacked_layer_landing_sound_volume;
extern task_exec hiddenbase_stacked_layer_root_task_callbacks[3];
extern Float hidden_base_2p_stacked_layer_debris_speed;
extern Float hidden_base_2p_stacked_layer_debris_dispersion;
extern Float hidden_base_2p_stacked_layer_break_particle_size;
extern Float hidden_base_2p_stacked_layer_particle_height_offset;
extern CCL_INFO hidden_base_2p_stacked_layer_initial_collision_shapes[1];

Float stacked_layer_particle_base_speed =
ASSET_stacked_layer_particle_base_speed
;

Float stacked_layer_particle_speed_range =
ASSET_stacked_layer_particle_speed_range
;

NJS_VECTOR hiddenbase_stacked_layer_root_vectors = {
ASSET_shared_consumer_assets_c7_d8_vectors_copy
};

Float hiddenbase_stacked_layer_root_float_value =
ASSET_lbl_23_data_83F8C
;

Float hiddenbase_stacked_layer_root_float_value_2 =
ASSET_lbl_23_data_83F90
;

Sint32 hiddenbase_stacked_layer_root_angle =
ASSET_lbl_23_data_83F94
;

Sint32 hidden_base_2p_stacked_layer_break_sound_volume =
ASSET_hidden_base_2p_consumer_assets_signed_word_01
;

Sint32 hidden_base_2p_stacked_layer_wall_piece_break_sound_volume =
ASSET_hidden_base_2p_consumer_assets_signed_word_02
;

Sint32 hidden_base_2p_stacked_layer_landing_sound_volume =
ASSET_hidden_base_2p_consumer_assets_signed_word_03
;

task_exec hiddenbase_stacked_layer_root_task_callbacks[3] = { StackedLayerWaitForDrop, StackedLayerFall, StackedLayerSettle };

Float hidden_base_2p_stacked_layer_debris_speed =
ASSET_hidden_base_2p_consumer_assets_float_value_01
;

Float hidden_base_2p_stacked_layer_debris_dispersion =
ASSET_hidden_base_2p_consumer_assets_float_value_02
;

Float hidden_base_2p_stacked_layer_break_particle_size =
ASSET_hidden_base_2p_consumer_assets_float_value_03
;

Float hidden_base_2p_stacked_layer_particle_height_offset =
ASSET_hidden_base_2p_consumer_assets_float_value_04
;

CCL_INFO hidden_base_2p_stacked_layer_initial_collision_shapes[1] = {
ASSET_hidden_base_2p_consumer_assets_collision_shapes_01
};

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>

#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/light.h>

#include <common/placement_target.h>

typedef struct RingModelRegistrySlot {
    u32 status;
    NJS_TEXLIST *textures;
    u32 opaque08;
    GJS_MODEL *model;
} RingModelRegistrySlot;
size_assert(RingModelRegistrySlot,16);

extern CCL_INFO hidden_base_2p_placement_target_child_collision_shapes[1];
extern RingModelRegistrySlot ChildClipModel[1];

CCL_INFO hidden_base_2p_placement_target_child_collision_shapes[1] = {
ASSET_hidden_base_2p_consumer_assets_collision_shapes_02
};

RingModelRegistrySlot ChildClipModel[1] = {
#include "assets/stg48D/ChildClipModel.inc"
    { ChildClipModel_fields_0(&PlacementTargetBaseTextures, NULL) },
};

#include "assets/stg48D/flare_and_fence_model.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njdraw.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[79];
    Uint32 end;
} CnkDiffuseStream79;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[82];
    Uint32 end;
} CnkDiffuseStream82;



NJS_POINT3 ChildFlarePoint = {
ASSET_ChildFlarePoint
};

f32 ChildFlareSize =
ASSET_ChildFlareSize
;

f32 ChildFlareLimit[2] = {
ASSET_ChildFlareLimit
};

char hidden_base_2p_flare_and_fence_models_kd_so_saku1_name[12] __attribute__((aligned(4))) = "kd_so_saku1";

NJS_TEXNAME hidden_base_2p_flare_and_fence_models_01_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_flare_and_fence_models_01_texture_names.inc"
    { hidden_base_2p_flare_and_fence_models_01_texture_names_fields_0(hidden_base_2p_flare_and_fence_models_kd_so_saku1_name) },
};

NJS_TEXLIST hidden_base_2p_flare_and_fence_models_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_flare_and_fence_models_texture_list_01.inc"
    hidden_base_2p_flare_and_fence_models_texture_list_01_fields_0(hidden_base_2p_flare_and_fence_models_01_texture_names)
};

Sint16 hidden_base_2p_flare_and_fence_models_polygons_01[294] = {
ASSET_hidden_base_2p_flare_and_fence_models_polygons_01
};

CnkDiffuseStream79 hidden_base_2p_flare_and_fence_models_01_vertices = {
ASSET_hidden_base_2p_flare_and_fence_models_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_flare_and_fence_models_model_01 = {
#include "assets/stg48D/hidden_base_2p_flare_and_fence_models_model_01.inc"
    hidden_base_2p_flare_and_fence_models_model_01_fields_0((Sint32*)&hidden_base_2p_flare_and_fence_models_01_vertices, hidden_base_2p_flare_and_fence_models_polygons_01)
};

NJS_TEXNAME hidden_base_2p_flare_and_fence_models_02_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_flare_and_fence_models_02_texture_names.inc"
    { hidden_base_2p_flare_and_fence_models_02_texture_names_fields_0(hidden_base_2p_flare_and_fence_models_kd_so_saku1_name) },
};

NJS_TEXLIST hidden_base_2p_flare_and_fence_models_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_flare_and_fence_models_texture_list_02.inc"
    hidden_base_2p_flare_and_fence_models_texture_list_02_fields_0(hidden_base_2p_flare_and_fence_models_02_texture_names)
};

Sint16 hidden_base_2p_flare_and_fence_models_polygons_02[294] = {
ASSET_hidden_base_2p_flare_and_fence_models_polygons_02
};

CnkDiffuseStream82 hidden_base_2p_flare_and_fence_models_02_vertices = {
ASSET_hidden_base_2p_flare_and_fence_models_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_flare_and_fence_models_model_02 = {
#include "assets/stg48D/hidden_base_2p_flare_and_fence_models_model_02.inc"
    hidden_base_2p_flare_and_fence_models_model_02_fields_0((Sint32*)&hidden_base_2p_flare_and_fence_models_02_vertices, hidden_base_2p_flare_and_fence_models_polygons_02)
};

NJS_CNK_MODEL *shared_saku_chunk_model_pair_runtime_pointer_1[2] = { &hidden_base_2p_flare_and_fence_models_model_01, &hidden_base_2p_flare_and_fence_models_model_02 };

NJS_TEXLIST *shared_saku_chunk_model_pair_runtime_pointer_2[3] = {
#include "assets/stg48D/shared_saku_chunk_model_pair_runtime_pointer_2.inc"
    shared_saku_chunk_model_pair_runtime_pointer_2_fields_0(&hidden_base_2p_flare_and_fence_models_texture_list_01, &hidden_base_2p_flare_and_fence_models_texture_list_02),
};

CCL_INFO shared_sand_ocean_fence_collision_collision_shapes = {
ASSET_shared_sand_ocean_fence_collision_collision_shapes
};

#include "assets/stg48D/runtime_consumer_records_a248_c758_collision_shapes.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/light.h>
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(sizeof(CnkDiffuseVertex)==16 && offsetof(CnkDiffuseVertex,position)==0 && offsetof(CnkDiffuseVertex,diffuse)==12)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[487];
    Uint32 end;
} CnkDiffuseStream487;
typedef char CnkDiffuseStream487Layout[(sizeof(CnkDiffuseStream487)==7804 && offsetof(CnkDiffuseStream487,header)==0 && offsetof(CnkDiffuseStream487,range)==4 && offsetof(CnkDiffuseStream487,vertices)==8 && offsetof(CnkDiffuseStream487,end)==7800)?1:-1];

extern NJS_CNK_MODEL hidden_base_2p_lit_fence_model;
extern void* HiddenBase2pLitChunkModels[1];
extern NJS_TEXLIST* hidden_base_2p_lit_fence_texture_list_table[2];
extern CCL_INFO hidden_base_2p_lit_fence_collision_shapes[2];
extern char hidden_base_2p_lit_fence_kd_so_saku1_texture_name[12];
extern NJS_TEXNAME hidden_base_2p_lit_fence_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_lit_fence_texture_list;
extern Sint16 hidden_base_2p_lit_fence_polygons[1726];
extern CnkDiffuseStream487 hidden_base_2p_lit_fence_vertices;

char hidden_base_2p_lit_fence_kd_so_saku1_texture_name[12] ATTRIBUTE_ALIGN(4) = "kd_so_saku1";

NJS_TEXNAME hidden_base_2p_lit_fence_texture_names[1] = { { hidden_base_2p_lit_fence_kd_so_saku1_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_lit_fence_texture_list = { hidden_base_2p_lit_fence_texture_names, 1 };

Sint16 hidden_base_2p_lit_fence_polygons[1726] = {
ASSET_hidden_base_2p_lit_fence_polygons
};

CnkDiffuseStream487 hidden_base_2p_lit_fence_vertices = {
ASSET_hidden_base_2p_lit_fence_vertices
};

NJS_CNK_MODEL hidden_base_2p_lit_fence_model = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_d798_10434_model.inc"
    hidden_base_2p_runtime_consumer_records_d798_10434_model_fields_0((Sint32*)&hidden_base_2p_lit_fence_vertices, hidden_base_2p_lit_fence_polygons)
};

void* HiddenBase2pLitChunkModels[1] = { &hidden_base_2p_lit_fence_model };

NJS_TEXLIST* hidden_base_2p_lit_fence_texture_list_table[2] = { &hidden_base_2p_lit_fence_texture_list, NULL };

CCL_INFO hidden_base_2p_lit_fence_collision_shapes[2] = {
ASSET_hidden_base_2p_lit_fence_collision_shapes
};
