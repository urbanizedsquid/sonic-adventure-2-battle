/** Final Rush rolling hazards, their contact with the rail terrain and their impact effects. */
#include "assets/stg30D/ginja_scene_assets.inc"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char final_rush_ginja_miu128_fr004_name[13];
extern char final_rush_ginja_miu128_fr005_name[13];
extern char final_rush_ginja_miu128_fr006_name[13];
extern char final_rush_ginja_miu128_fr007_name[13];
extern NJS_TEXNAME final_rush_ginja_scene_01_texture_names[4];
extern NJS_TEXLIST final_rush_ginja_scene_texture_list_01;
extern NJS_POINT3 final_rush_ginja_scene_points_01[219];
extern Uint32 final_rush_ginja_scene_unsigned_words_01[219];
extern NJS_TEX final_rush_ginja_scene_texcoords_01[302];
extern GJS_ARRAY final_rush_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_01[10];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_02[1];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_03[1];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_04[2];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_05[1];
extern Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list[480];
extern Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list_01[288];
extern Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list_02[192];
extern Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list_03[352];
extern Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list_04[224];
extern GJS_MESHSET final_rush_ginja_scene_01_opaque_mesh_sets[5];
extern GJS_MODEL final_rush_ginja_scene_01_model;
extern GJS_OBJECT final_rush_ginja_scene_object_01;
extern NJS_TEXNAME final_rush_ginja_scene_02_texture_names[2];
extern NJS_TEXLIST final_rush_ginja_scene_texture_list_02;
extern NJS_POINT3 final_rush_ginja_scene_points_02[66];
extern Uint32 final_rush_ginja_scene_unsigned_words_02[66];
extern NJS_TEX final_rush_ginja_scene_texcoords_02[120];
extern GJS_ARRAY final_rush_ginja_scene_02_vertex_arrays[4];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_06[10];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_07[1];
extern Uint8 final_rush_ginja_scene_02_opaque_mesh_sets_display_list[352];
extern Uint8 final_rush_ginja_scene_02_opaque_mesh_sets_display_list_01[192];
extern GJS_MESHSET final_rush_ginja_scene_02_opaque_mesh_sets[2];
extern GJS_MODEL final_rush_ginja_scene_02_model;
extern GJS_OBJECT final_rush_ginja_scene_object_02;
extern NJS_TEXNAME final_rush_ginja_scene_03_texture_names[2];
extern NJS_TEXLIST final_rush_ginja_scene_texture_list_03;
extern NJS_POINT3 final_rush_ginja_scene_points_03[41];
extern Uint32 final_rush_ginja_scene_unsigned_words_03[41];
extern NJS_TEX final_rush_ginja_scene_texcoords_03[79];
extern GJS_ARRAY final_rush_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_08[10];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_09[1];
extern Uint8 final_rush_ginja_scene_03_opaque_mesh_sets_display_list[224];
extern Uint8 final_rush_ginja_scene_03_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET final_rush_ginja_scene_03_opaque_mesh_sets[2];
extern GJS_MODEL final_rush_ginja_scene_03_model;
extern GJS_OBJECT final_rush_ginja_scene_object_03;
extern NJS_TEXNAME final_rush_ginja_scene_04_texture_names[2];
extern NJS_TEXLIST final_rush_ginja_scene_texture_list_04;
extern NJS_POINT3 final_rush_ginja_scene_points_04[42];
extern Uint32 final_rush_ginja_scene_unsigned_words_04[42];
extern NJS_TEX final_rush_ginja_scene_texcoords_04[72];
extern GJS_ARRAY final_rush_ginja_scene_04_vertex_arrays[4];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_10[10];
extern GJS_MATERIAL final_rush_ginja_scene_ginja_materials_11[1];
extern Uint8 final_rush_ginja_scene_04_opaque_mesh_sets_display_list[256];
extern Uint8 final_rush_ginja_scene_04_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET final_rush_ginja_scene_04_opaque_mesh_sets[2];
extern GJS_MODEL final_rush_ginja_scene_04_model;
extern GJS_OBJECT final_rush_ginja_scene_object_04;

char final_rush_ginja_miu128_fr004_name[13] __attribute__((aligned(4))) = "miu128_fr004";

char final_rush_ginja_miu128_fr005_name[13] __attribute__((aligned(4))) = "miu128_fr005";

char final_rush_ginja_miu128_fr006_name[13] __attribute__((aligned(4))) = "miu128_fr006";

char final_rush_ginja_miu128_fr007_name[13] __attribute__((aligned(4))) = "miu128_fr007";

NJS_TEXNAME final_rush_ginja_scene_01_texture_names[4] = {
#include "assets/stg30D/final_rush_ginja_scene_01_texture_names.inc"
    { final_rush_ginja_scene_01_texture_names_fields_0(final_rush_ginja_miu128_fr004_name) },
    { final_rush_ginja_scene_01_texture_names_fields_1(final_rush_ginja_miu128_fr005_name) },
    { final_rush_ginja_scene_01_texture_names_fields_2(final_rush_ginja_miu128_fr006_name) },
    { final_rush_ginja_scene_01_texture_names_fields_3(final_rush_ginja_miu128_fr007_name) },
};

NJS_TEXLIST final_rush_ginja_scene_texture_list_01 = {
#include "assets/stg30D/final_rush_ginja_scene_texture_list_01.inc"
    final_rush_ginja_scene_texture_list_01_fields_0(final_rush_ginja_scene_01_texture_names)
};

NJS_POINT3 final_rush_ginja_scene_points_01[219] = {
ASSET_final_rush_ginja_scene_points_01
};

Uint32 final_rush_ginja_scene_unsigned_words_01[219] = {
ASSET_final_rush_ginja_scene_unsigned_words_01
};

NJS_TEX final_rush_ginja_scene_texcoords_01[302] = {
ASSET_final_rush_ginja_scene_texcoords_01
};

GJS_ARRAY final_rush_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_ginja_scene_01_vertex_arrays.inc"
    { final_rush_ginja_scene_01_vertex_arrays_fields_0(final_rush_ginja_scene_points_01) },
    { final_rush_ginja_scene_01_vertex_arrays_fields_1(final_rush_ginja_scene_unsigned_words_01) },
    { final_rush_ginja_scene_01_vertex_arrays_fields_2(final_rush_ginja_scene_texcoords_01) },
    { final_rush_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_01[10] = {
ASSET_final_rush_ginja_scene_ginja_materials_01
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_02[1] = {
ASSET_final_rush_ginja_scene_ginja_materials_02
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_03[1] = {
ASSET_final_rush_ginja_scene_ginja_materials_03
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_04[2] = {
ASSET_final_rush_ginja_scene_ginja_materials_04
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_05[1] = {
ASSET_final_rush_ginja_scene_ginja_materials_05
};

Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list[480] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_01_opaque_mesh_sets_display_list
};

Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list_01[288] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_01_opaque_mesh_sets_display_list_01
};

Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_01_opaque_mesh_sets_display_list_02
};

Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list_03[352] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_01_opaque_mesh_sets_display_list_03
};

Uint8 final_rush_ginja_scene_01_opaque_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_01_opaque_mesh_sets_display_list_04
};

GJS_MESHSET final_rush_ginja_scene_01_opaque_mesh_sets[5] = {
#include "assets/stg30D/final_rush_ginja_scene_01_opaque_mesh_sets.inc"
    { final_rush_ginja_scene_01_opaque_mesh_sets_fields_0(final_rush_ginja_scene_ginja_materials_01, final_rush_ginja_scene_01_opaque_mesh_sets_display_list) },
    { final_rush_ginja_scene_01_opaque_mesh_sets_fields_1(final_rush_ginja_scene_ginja_materials_02, final_rush_ginja_scene_01_opaque_mesh_sets_display_list_01) },
    { final_rush_ginja_scene_01_opaque_mesh_sets_fields_2(final_rush_ginja_scene_ginja_materials_03, final_rush_ginja_scene_01_opaque_mesh_sets_display_list_02) },
    { final_rush_ginja_scene_01_opaque_mesh_sets_fields_3(final_rush_ginja_scene_ginja_materials_04, final_rush_ginja_scene_01_opaque_mesh_sets_display_list_03) },
    { final_rush_ginja_scene_01_opaque_mesh_sets_fields_4(final_rush_ginja_scene_ginja_materials_05, final_rush_ginja_scene_01_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL final_rush_ginja_scene_01_model = {
#include "assets/stg30D/final_rush_ginja_scene_01_model.inc"
    final_rush_ginja_scene_01_model_fields_0(final_rush_ginja_scene_01_vertex_arrays, NULL, final_rush_ginja_scene_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_ginja_scene_object_01 = {
#include "assets/stg30D/final_rush_ginja_scene_object_01.inc"
    final_rush_ginja_scene_object_01_fields_0(&final_rush_ginja_scene_01_model, NULL, NULL)
};

NJS_TEXNAME final_rush_ginja_scene_02_texture_names[2] = {
#include "assets/stg30D/final_rush_ginja_scene_02_texture_names.inc"
    { final_rush_ginja_scene_02_texture_names_fields_0(final_rush_ginja_miu128_fr004_name) },
    { final_rush_ginja_scene_02_texture_names_fields_1(final_rush_ginja_miu128_fr005_name) },
};

NJS_TEXLIST final_rush_ginja_scene_texture_list_02 = {
#include "assets/stg30D/final_rush_ginja_scene_texture_list_02.inc"
    final_rush_ginja_scene_texture_list_02_fields_0(final_rush_ginja_scene_02_texture_names)
};

NJS_POINT3 final_rush_ginja_scene_points_02[66] = {
ASSET_final_rush_ginja_scene_points_02
};

Uint32 final_rush_ginja_scene_unsigned_words_02[66] = {
ASSET_final_rush_ginja_scene_unsigned_words_02
};

NJS_TEX final_rush_ginja_scene_texcoords_02[120] = {
ASSET_final_rush_ginja_scene_texcoords_02
};

GJS_ARRAY final_rush_ginja_scene_02_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_ginja_scene_02_vertex_arrays.inc"
    { final_rush_ginja_scene_02_vertex_arrays_fields_0(final_rush_ginja_scene_points_02) },
    { final_rush_ginja_scene_02_vertex_arrays_fields_1(final_rush_ginja_scene_unsigned_words_02) },
    { final_rush_ginja_scene_02_vertex_arrays_fields_2(final_rush_ginja_scene_texcoords_02) },
    { final_rush_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_06[10] = {
ASSET_final_rush_ginja_scene_ginja_materials_06
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_07[1] = {
ASSET_final_rush_ginja_scene_ginja_materials_07
};

Uint8 final_rush_ginja_scene_02_opaque_mesh_sets_display_list[352] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_02_opaque_mesh_sets_display_list
};

Uint8 final_rush_ginja_scene_02_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET final_rush_ginja_scene_02_opaque_mesh_sets[2] = {
#include "assets/stg30D/final_rush_ginja_scene_02_opaque_mesh_sets.inc"
    { final_rush_ginja_scene_02_opaque_mesh_sets_fields_0(final_rush_ginja_scene_ginja_materials_06, final_rush_ginja_scene_02_opaque_mesh_sets_display_list) },
    { final_rush_ginja_scene_02_opaque_mesh_sets_fields_1(final_rush_ginja_scene_ginja_materials_07, final_rush_ginja_scene_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL final_rush_ginja_scene_02_model = {
#include "assets/stg30D/final_rush_ginja_scene_02_model.inc"
    final_rush_ginja_scene_02_model_fields_0(final_rush_ginja_scene_02_vertex_arrays, NULL, final_rush_ginja_scene_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_ginja_scene_object_02 = {
#include "assets/stg30D/final_rush_ginja_scene_object_02.inc"
    final_rush_ginja_scene_object_02_fields_0(&final_rush_ginja_scene_02_model, NULL, NULL)
};

NJS_TEXNAME final_rush_ginja_scene_03_texture_names[2] = {
#include "assets/stg30D/final_rush_ginja_scene_03_texture_names.inc"
    { final_rush_ginja_scene_03_texture_names_fields_0(final_rush_ginja_miu128_fr006_name) },
    { final_rush_ginja_scene_03_texture_names_fields_1(final_rush_ginja_miu128_fr007_name) },
};

NJS_TEXLIST final_rush_ginja_scene_texture_list_03 = {
#include "assets/stg30D/final_rush_ginja_scene_texture_list_03.inc"
    final_rush_ginja_scene_texture_list_03_fields_0(final_rush_ginja_scene_03_texture_names)
};

NJS_POINT3 final_rush_ginja_scene_points_03[41] = {
ASSET_final_rush_ginja_scene_points_03
};

Uint32 final_rush_ginja_scene_unsigned_words_03[41] = {
ASSET_final_rush_ginja_scene_unsigned_words_03
};

NJS_TEX final_rush_ginja_scene_texcoords_03[79] = {
ASSET_final_rush_ginja_scene_texcoords_03
};

GJS_ARRAY final_rush_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_ginja_scene_03_vertex_arrays.inc"
    { final_rush_ginja_scene_03_vertex_arrays_fields_0(final_rush_ginja_scene_points_03) },
    { final_rush_ginja_scene_03_vertex_arrays_fields_1(final_rush_ginja_scene_unsigned_words_03) },
    { final_rush_ginja_scene_03_vertex_arrays_fields_2(final_rush_ginja_scene_texcoords_03) },
    { final_rush_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_08[10] = {
ASSET_final_rush_ginja_scene_ginja_materials_08
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_09[1] = {
ASSET_final_rush_ginja_scene_ginja_materials_09
};

Uint8 final_rush_ginja_scene_03_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_03_opaque_mesh_sets_display_list
};

Uint8 final_rush_ginja_scene_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET final_rush_ginja_scene_03_opaque_mesh_sets[2] = {
#include "assets/stg30D/final_rush_ginja_scene_03_opaque_mesh_sets.inc"
    { final_rush_ginja_scene_03_opaque_mesh_sets_fields_0(final_rush_ginja_scene_ginja_materials_08, final_rush_ginja_scene_03_opaque_mesh_sets_display_list) },
    { final_rush_ginja_scene_03_opaque_mesh_sets_fields_1(final_rush_ginja_scene_ginja_materials_09, final_rush_ginja_scene_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL final_rush_ginja_scene_03_model = {
#include "assets/stg30D/final_rush_ginja_scene_03_model.inc"
    final_rush_ginja_scene_03_model_fields_0(final_rush_ginja_scene_03_vertex_arrays, NULL, final_rush_ginja_scene_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_ginja_scene_object_03 = {
#include "assets/stg30D/final_rush_ginja_scene_object_03.inc"
    final_rush_ginja_scene_object_03_fields_0(&final_rush_ginja_scene_03_model, NULL, NULL)
};

NJS_TEXNAME final_rush_ginja_scene_04_texture_names[2] = {
#include "assets/stg30D/final_rush_ginja_scene_04_texture_names.inc"
    { final_rush_ginja_scene_04_texture_names_fields_0(final_rush_ginja_miu128_fr004_name) },
    { final_rush_ginja_scene_04_texture_names_fields_1(final_rush_ginja_miu128_fr005_name) },
};

NJS_TEXLIST final_rush_ginja_scene_texture_list_04 = {
#include "assets/stg30D/final_rush_ginja_scene_texture_list_04.inc"
    final_rush_ginja_scene_texture_list_04_fields_0(final_rush_ginja_scene_04_texture_names)
};

NJS_POINT3 final_rush_ginja_scene_points_04[42] = {
ASSET_final_rush_ginja_scene_points_04
};

Uint32 final_rush_ginja_scene_unsigned_words_04[42] = {
ASSET_final_rush_ginja_scene_unsigned_words_04
};

NJS_TEX final_rush_ginja_scene_texcoords_04[72] = {
ASSET_final_rush_ginja_scene_texcoords_04
};

GJS_ARRAY final_rush_ginja_scene_04_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_ginja_scene_04_vertex_arrays.inc"
    { final_rush_ginja_scene_04_vertex_arrays_fields_0(final_rush_ginja_scene_points_04) },
    { final_rush_ginja_scene_04_vertex_arrays_fields_1(final_rush_ginja_scene_unsigned_words_04) },
    { final_rush_ginja_scene_04_vertex_arrays_fields_2(final_rush_ginja_scene_texcoords_04) },
    { final_rush_ginja_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_10[10] = {
ASSET_final_rush_ginja_scene_ginja_materials_10
};

GJS_MATERIAL final_rush_ginja_scene_ginja_materials_11[1] = {
ASSET_final_rush_ginja_scene_ginja_materials_11
};

Uint8 final_rush_ginja_scene_04_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_04_opaque_mesh_sets_display_list
};

Uint8 final_rush_ginja_scene_04_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_scene_04_opaque_mesh_sets_display_list_01
};

GJS_MESHSET final_rush_ginja_scene_04_opaque_mesh_sets[2] = {
#include "assets/stg30D/final_rush_ginja_scene_04_opaque_mesh_sets.inc"
    { final_rush_ginja_scene_04_opaque_mesh_sets_fields_0(final_rush_ginja_scene_ginja_materials_10, final_rush_ginja_scene_04_opaque_mesh_sets_display_list) },
    { final_rush_ginja_scene_04_opaque_mesh_sets_fields_1(final_rush_ginja_scene_ginja_materials_11, final_rush_ginja_scene_04_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL final_rush_ginja_scene_04_model = {
#include "assets/stg30D/final_rush_ginja_scene_04_model.inc"
    final_rush_ginja_scene_04_model_fields_0(final_rush_ginja_scene_04_vertex_arrays, NULL, final_rush_ginja_scene_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_ginja_scene_object_04 = {
#include "assets/stg30D/final_rush_ginja_scene_object_04.inc"
    final_rush_ginja_scene_object_04_fields_0(&final_rush_ginja_scene_04_model, NULL, NULL)
};

NJS_TEXLIST *final_rush_ginja_scene_texture_list_table[5] = {
#include "assets/stg30D/final_rush_ginja_scene_texture_list_table.inc"
    final_rush_ginja_scene_texture_list_table_fields_0(&final_rush_ginja_scene_texture_list_01, &final_rush_ginja_scene_texture_list_02, &final_rush_ginja_scene_texture_list_04, &final_rush_ginja_scene_texture_list_03),
};

GJS_OBJECT *final_rush_ginja_scene_object_table[4] = { &final_rush_ginja_scene_object_01, &final_rush_ginja_scene_object_02, &final_rush_ginja_scene_object_04, &final_rush_ginja_scene_object_03 };

NJS_VECTOR final_rush_burst_effect_vectors[4] = {
ASSET_lbl_30_data_835A0
};

Float final_rush_burst_effect_float_value[4] = {
ASSET_lbl_30_data_835D0
};

Float final_rush_burst_effect_velocity_y_step =
ASSET_lbl_30_data_835E0
;

Float final_rush_burst_effect_float_value_2 =
ASSET_lbl_30_data_835E4
;

Float final_rush_burst_effect_float_value_3 =
ASSET_lbl_30_data_835E8
;

Float final_rush_burst_effect_float_value_4 =
ASSET_lbl_30_data_835EC
;

#include "assets/stg30D/burst_effect.inc"

#include <include/STAGE/stg30_final_rush/background_controller.h>
#include <common/stage_interaction.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/control3d_local.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/player_common_local.h>
#include <OBJECT/capture_value_gc_types.h>
#include <common/capture_callback_api.h>
#include <common/flash_manager_api.h>
#include <common/model_render_info.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <stdlib.h>

enum {
    ROLLING_CONTACT_OFFSET = 0x64,
    ROLLING_WORK_SIZE = 0x1A4,
};

typedef struct RollingPose {
    Stage30RollingMotion motion;
    NJS_POINT3 planePosition;
    Angle3 planeAngles;
} RollingPose;

typedef struct RollingContact {
    s32 effectsLeft;
    NJS_VECTOR extents;
    xyyzzxsdwstr shadow;
    s32 accelerationTimer;
    s32 age;
    f32 damping;
    CaptureState capture;
} RollingContact;

size_assert(RollingPose, 0x60);
static_assert(offsetof(NJS_VECTOR, y) == sizeof(f32));
static_assert(offsetof(NJS_VECTOR, z) == 2 * sizeof(f32));
size_assert(RollingContact, ROLLING_WORK_SIZE - ROLLING_CONTACT_OFFSET);
static_assert(offsetof(RollingPose, planePosition) == 0x48);
static_assert(offsetof(RollingPose, planeAngles) == 0x54);
static_assert(ROLLING_CONTACT_OFFSET + offsetof(RollingContact, shadow) == 0x74);
static_assert(ROLLING_CONTACT_OFFSET + offsetof(RollingContact, age) == 0x144);
static_assert(ROLLING_CONTACT_OFFSET + offsetof(RollingContact, capture) == 0x14C);

#define ROLLING_POSE(tp) ((RollingPose *)(tp)->mwp)
#define ROLLING_CONTACT(tp) ((RollingContact *)((u8 *)(tp)->mwp + ROLLING_CONTACT_OFFSET))

void BouncingPropUpdateTerrainAnchor(task *tp);
s32 BouncingPropInitialize(task *tp);
void ObjectBurst(task *tp);
void BouncingPropDestroy(task *tp);
void BouncingPropExecute(task *tp);
void BouncingPropDisplay(task *tp);
void BouncingPropDisplayShadow(task *tp);

s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
s32 IsPointWithinViewDepth(NJS_POINT3 *, f32, f32);
void AL_InitShadowCapture(void *, s32);
void AL_FreeShadowCapture(void *);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
void BeginStageShadowCaptureView(CaptureState *, f32, f32, f32, const NJS_POINT3 *, Angle *, Angle *);
void GetMatrixAnglesZYX(Angle *, Angle *, Angle *);
void ds_DrawModelClip(GJS_MODEL *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
float sqrtf(float);

extern s32 burst_effect_signed_word_state;
extern NJS_TEXLIST *final_rush_ginja_scene_texture_list_table[5];
extern GJS_OBJECT *final_rush_ginja_scene_object_table[4];
extern NJS_VECTOR final_rush_burst_effect_vectors[4];
extern f32 final_rush_burst_effect_float_value[4];
extern f32 final_rush_burst_effect_velocity_y_step;
extern f32 final_rush_burst_effect_float_value_2;
extern f32 final_rush_burst_effect_float_value_3;
extern f32 final_rush_burst_effect_float_value_4;
extern CCL_INFO FinalRushSphereRadius50CollisionCollisionShapes[];
extern CCL_INFO FinalRushBurstSceneCollisionShapes[];
extern ModelRenderInfo FinalRushBurstSceneRenderInfoValues[4];
extern NJS_VECTOR FinalRushBurstSceneVectors_01;
extern NJS_VECTOR FinalRushBurstSceneVectors_02;
extern NJS_VECTOR FinalRushBurstSceneVectors_03;
extern char stg30_object_burst_name[12];

extern const f32 FinalRushBurstEffectFloatConstant_01;
extern const f32 FinalRushBurstEffectFloatConstant_02;
extern const f32 FinalRushBurstEffectFloatConstant_03;
extern const f32 FinalRushBurstEffectFloatConstant_04;

void BouncingPropUpdateTerrainAnchor(task *tp)
{
    taskwk *twp = tp->twp;
    xssunit *floor = &ROLLING_CONTACT(tp)->shadow.hit[XYZS_ASS_YL];

    if (floor->findflag)
        return;

    // DEV: The rolling ground callback rereads the floor flag before choosing its shadow source.
    if (floor->findflag || ((u32)twp->scl.x & 3)) {
        ROLLING_CONTACT(tp)->shadow.pos.x = twp->pos.x + ROLLING_POSE(tp)->motion.velocity.x;
        ROLLING_CONTACT(tp)->shadow.pos.z = twp->pos.z + ROLLING_POSE(tp)->motion.velocity.z;
        ROLLING_CONTACT(tp)->shadow.pos.y = 30.0f + twp->pos.y;
    } else {
        ROLLING_CONTACT(tp)->shadow.pos.x = playertwp[0]->pos.x;
        ROLLING_CONTACT(tp)->shadow.pos.z = playertwp[0]->pos.z;
        ROLLING_CONTACT(tp)->shadow.pos.y = 10.0f + playertwp[0]->pos.y;
    }
    GetShadowPosXYZ(&ROLLING_CONTACT(tp)->shadow);

    if (floor->findflag) {
        NJS_VECTOR direction;
        f32 horizontal;

        ROLLING_POSE(tp)->planePosition.x = twp->pos.x;
        ROLLING_POSE(tp)->planePosition.z = twp->pos.z;
        ROLLING_POSE(tp)->planePosition.y = floor->onpos;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, floor->angz);
        njRotateX(NULL, floor->angx);
        njCalcVector(NULL, &FinalRushBurstSceneVectors_01, &direction);
        horizontal = sqrtf(direction.x * direction.x + direction.z * direction.z);
        if (horizontal > 0.01f)
            ROLLING_POSE(tp)->planeAngles.y = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
        else
            ROLLING_POSE(tp)->planeAngles.y = 0;

        ROLLING_POSE(tp)->planeAngles.x = (Angle)(10430.38043493439 *
                    atan2f(sqrtf(direction.x * direction.x + direction.z * direction.z), direction.y));
        ROLLING_POSE(tp)->planeAngles.z = 0;
        njPopMatrixEx();
        return;
    }

    if (playerpwp[0]->shadow.Attr_bottom & 1) {
        NJS_VECTOR direction;
        f32 horizontal;

        ROLLING_POSE(tp)->planePosition.x = playertwp[0]->pos.x;
        ROLLING_POSE(tp)->planePosition.z = playertwp[0]->pos.z;
        ROLLING_POSE(tp)->planePosition.y = playerpwp[0]->shadow.y_bottom;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, playerpwp[0]->shadow.angz);
        njRotateX(NULL, playerpwp[0]->shadow.angx);
        njCalcVector(NULL, &FinalRushBurstSceneVectors_02, &direction);
        horizontal = sqrtf(direction.x * direction.x + direction.z * direction.z);
        if (horizontal > 0.01f)
            ROLLING_POSE(tp)->planeAngles.y = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
        else
            ROLLING_POSE(tp)->planeAngles.y = 0;

        ROLLING_POSE(tp)->planeAngles.x = (Angle)(10430.38043493439 *
                    atan2f(sqrtf(direction.x * direction.x + direction.z * direction.z), direction.y));
        ROLLING_POSE(tp)->planeAngles.z = 0;
        njPopMatrixEx();
    }
}
// Use three Newton iterations for positive inputs and pass other values through.
__declspec(weak) float sqrtf(float x)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

s32 BouncingPropInitialize(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_VECTOR direction;
    f32 horizontal;

    tp->mwp = (motionwk *)syCalloc(1, ROLLING_WORK_SIZE);
    if (!tp->mwp)
        return 0;

    tp->disp = BouncingPropDisplay;
    tp->disp_shad = BouncingPropDisplayShadow;
    tp->exec = BouncingPropExecute;
    tp->dest = BouncingPropDestroy;
    AL_InitShadowCapture(&ROLLING_CONTACT(tp)->capture, 32);
    background_controller_signed_word_state++;

    CCL_Init(tp, (((u32)twp->scl.x & 3) == 0) ? FinalRushBurstSceneCollisionShapes : FinalRushSphereRadius50CollisionCollisionShapes, 1, 4);
    if (twp->cwp)
        twp->cwp->info->a = njScalor(&final_rush_burst_effect_vectors[(u32)twp->scl.x & 3]);
    CCL_CalcRange(tp);
    njUnitMatrix(&ROLLING_POSE(tp)->motion.matrix);
    njRotateXYZ(&ROLLING_POSE(tp)->motion.matrix, twp->ang.x, twp->ang.y, twp->ang.z);

    ROLLING_POSE(tp)->planePosition.x = playertwp[0]->pos.x;
    ROLLING_POSE(tp)->planePosition.z = playertwp[0]->pos.z;
    ROLLING_POSE(tp)->planePosition.y = playerpwp[0]->shadow.y_bottom;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, playerpwp[0]->shadow.angz);
    njRotateX(NULL, playerpwp[0]->shadow.angx);
    njCalcVector(NULL, &FinalRushBurstSceneVectors_03, &direction);
    horizontal = sqrtf(direction.x * direction.x + direction.z * direction.z);
    if (horizontal > 0.01f)
        ROLLING_POSE(tp)->planeAngles.y = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
    else
        ROLLING_POSE(tp)->planeAngles.y = 0;
    ROLLING_POSE(tp)->planeAngles.x = (Angle)(10430.38043493439 *
                atan2f(sqrtf(direction.x * direction.x + direction.z * direction.z), direction.y));
    ROLLING_POSE(tp)->planeAngles.z = 0;
    njPopMatrixEx();

    BouncingPropUpdateTerrainAnchor(tp);
    ROLLING_CONTACT(tp)->extents = final_rush_burst_effect_vectors[(u32)twp->scl.x & 3];
    ROLLING_CONTACT(tp)->damping = final_rush_burst_effect_float_value[(u32)twp->scl.x & 3];
    return 1;
}

void ObjectBurst(task *tp)
{

    taskwk *twp = tp->twp;

    BouncingPropInitialize(tp);
}

void BouncingPropDestroy(task *tp)
{

    taskwk *twp = tp->twp;

    AL_FreeShadowCapture(&ROLLING_CONTACT(tp)->capture);
    syFree(tp->mwp);
    tp->mwp = NULL;
    background_controller_signed_word_state--;
}

/** Moves the rolling hazard across sampled terrain, bouncing off walls and triggering effects on contact. */
void BouncingPropExecute(task *tp)
{
    taskwk *twp = tp->twp;
    xssunit *wall;
    NJS_VECTOR emissionPosition;
    NJS_VECTOR localPosition;
    NJS_VECTOR localVelocity;
    NJS_VECTOR rotatedExtent;
    NJS_VECTOR extent;
    struct {
        Angle x;
        Angle y;
    } angles;
    u8 angleFrameGap[4]; // stack padding
    union {
        NJS_VECTOR vector;
        f32 axis[3];
    } impulse;
    f32 floorHeight;
    f32 distance;
    f32 speed;
    task *child;

    if (sa2GameState.timeStopMask)
        return;
    if (playertwp[0]->pos.z < 7500.0f) {
        FreeTask(tp);
        return;
    }
    if ((s8)twp->mode == 0 &&
        EitherPlayerWithinSphere(&twp->pos, 10.0f + twp->scl.y))
        twp->mode = 1;
    if ((s8)twp->mode != 1)
        return;

    if (!ROLLING_CONTACT(tp)->shadow.hit[XYZS_ASS_YL].findflag ||
        (((u32)twp->scl.x & 3) == 0 && sa2GameState.stageFrameCount % 10 == 0))
        BouncingPropUpdateTerrainAnchor(tp);
    if (ROLLING_CONTACT(tp)->age < (s32)twp->scl.z) {
        ROLLING_CONTACT(tp)->age++;
        return;
    }
    if (EitherPlayerWithinSphere(&twp->pos, 150.0f + njScalor(&ROLLING_CONTACT(tp)->extents))) {
        if (((u32)twp->scl.x & 3) == 0)
            ROLLING_CONTACT(tp)->accelerationTimer = (s32)(30.0f * ((1.0f / 32768.0f) * (f32)rand())) + 50;
        else
            ROLLING_CONTACT(tp)->accelerationTimer = (s32)(10.0f * ((1.0f / 32768.0f) * (f32)rand()));
    }

    ROLLING_POSE(tp)->motion.velocity.y += final_rush_burst_effect_velocity_y_step;
    // DEV: The rolling update walks the contiguous SDK vector components with scalar cursors.
    {
        f32 *velocity = &ROLLING_POSE(tp)->motion.velocity.x;

        *velocity++ *= ROLLING_CONTACT(tp)->damping;
        *velocity++ *= ROLLING_CONTACT(tp)->damping;
        *velocity *= ROLLING_CONTACT(tp)->damping;
    }
    if (twp->wtimer >= 1 && twp->wtimer < 30) {
        f32 *velocity = &ROLLING_POSE(tp)->motion.velocity.x;

        *velocity++ *= 0.98f;
        *velocity++ *= 0.98f;
        *velocity *= 0.98f;
    }
    if (((u32)twp->scl.x & 3) == 0 && CCL_IsHitPlayer(tp) &&
        ROLLING_POSE(tp)->motion.velocity.z <= 0.0f) {
        FlashTaskCreateWithCount(playertwp[0]->pos.x, playertwp[0]->pos.y, playertwp[0]->pos.z,
                                 8.0f, 0, -8.0f);
        ROLLING_POSE(tp)->motion.velocity.z = 0.2f * fabsf(ROLLING_POSE(tp)->motion.velocity.z);
        ROLLING_CONTACT(tp)->accelerationTimer = 120;
    }
    if (ROLLING_CONTACT(tp)->accelerationTimer) {
        ROLLING_POSE(tp)->motion.velocity.z *= 0.9f;
        ROLLING_CONTACT(tp)->accelerationTimer--;
    }

    njPushMatrixEx();
    njSetMatrix(NULL, &ROLLING_POSE(tp)->motion.matrix);
    njRotateEx(&ROLLING_POSE(tp)->motion.rotationStep, 0);
    njGetMatrix(&ROLLING_POSE(tp)->motion.matrix);
    njPopMatrixEx();
    {
        u16 step = (u16)ROLLING_POSE(tp)->motion.rotationStep.x;
        f32 scaled = (f32)(s16)step;

        scaled *= 0.99f;
        step = (s16)scaled;
        ROLLING_POSE(tp)->motion.rotationStep.x = (s16)step;
    }
    {
        u16 step = (u16)ROLLING_POSE(tp)->motion.rotationStep.y;
        f32 scaled = (f32)(s16)step;

        scaled *= 0.99f;
        step = (s16)scaled;
        ROLLING_POSE(tp)->motion.rotationStep.y = (s16)step;
    }
    {
        u16 step = (u16)ROLLING_POSE(tp)->motion.rotationStep.z;
        f32 scaled = (f32)(s16)step;

        scaled *= 0.99f;
        step = (s16)scaled;
        ROLLING_POSE(tp)->motion.rotationStep.z = (s16)step;
    }

    {
        f32 *position = &twp->pos.x;
        const f32 *velocity = &ROLLING_POSE(tp)->motion.velocity.x;

        *position++ += *velocity++;
        *position++ += *velocity++;
        *position += *velocity;
    }
    wall = &ROLLING_CONTACT(tp)->shadow.hit[XYZS_ASS_XL];
    if (twp->pos.x < wall->onpos &&
        wall->findflag &&
        wall->normal.x > 0.9f &&
        !(wall->objatt & 0x1000)) {
        twp->pos.x = wall->onpos;
        ROLLING_POSE(tp)->motion.velocity.x = 0.7f * fabsf(ROLLING_POSE(tp)->motion.velocity.x);
    }
    wall = &ROLLING_CONTACT(tp)->shadow.hit[XYZS_ASS_XU];
    if (twp->pos.x > wall->onpos &&
        wall->findflag &&
        wall->normal.x < -0.9f &&
        !(wall->objatt & 0x1000)) {
        twp->pos.x = wall->onpos;
        ROLLING_POSE(tp)->motion.velocity.x = 0.7f * -fabsf(ROLLING_POSE(tp)->motion.velocity.x);
    }
    wall = &ROLLING_CONTACT(tp)->shadow.hit[XYZS_ASS_ZL];
    if (twp->pos.z < wall->onpos &&
        wall->findflag &&
        wall->normal.z > 0.9f &&
        !(wall->objatt & 0x1000)) {
        twp->pos.z = wall->onpos;
        ROLLING_POSE(tp)->motion.velocity.z = 0.7f * fabsf(ROLLING_POSE(tp)->motion.velocity.z);
    }
    wall = &ROLLING_CONTACT(tp)->shadow.hit[XYZS_ASS_ZU];
    if (twp->pos.z > wall->onpos &&
        wall->findflag &&
        wall->normal.z < -0.9f &&
        !(wall->objatt & 0x1000)) {
        twp->pos.z = wall->onpos;
        ROLLING_POSE(tp)->motion.velocity.z = 0.7f * -fabsf(ROLLING_POSE(tp)->motion.velocity.z);
    }

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, -ROLLING_POSE(tp)->planeAngles.x);
    njRotateY(NULL, -ROLLING_POSE(tp)->planeAngles.y);
    njTranslate(NULL, -ROLLING_POSE(tp)->planePosition.x, -ROLLING_POSE(tp)->planePosition.y,
                -ROLLING_POSE(tp)->planePosition.z);
    njCalcPoint(NULL, &twp->pos, &localPosition);
    njCalcVector(NULL, &ROLLING_POSE(tp)->motion.velocity, &localVelocity);
    njMultiMatrix(NULL, &ROLLING_POSE(tp)->motion.matrix);
    extent = ROLLING_CONTACT(tp)->extents;
    extent.y = 0.0f;
    njCalcVector(NULL, &extent, &rotatedExtent);
    njPopMatrixEx();

    floorHeight = 10.0f + fabsf(rotatedExtent.y);
    if (localPosition.y < floorHeight) {
        angles.y = (Angle)(10430.38043493439 *
                    atan2f(ROLLING_POSE(tp)->motion.velocity.x, ROLLING_POSE(tp)->motion.velocity.z)) - twp->ang.y;
        angles.x = (Angle)(182.04445f * (360.0f *
               (sqrtf(ROLLING_POSE(tp)->motion.velocity.x * ROLLING_POSE(tp)->motion.velocity.x +
                                                         ROLLING_POSE(tp)->motion.velocity.z * ROLLING_POSE(tp)->motion.velocity.z) / 157.0f)));
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, angles.y);
        njRotateX(NULL, angles.x);
        njRotateY(NULL, -angles.y);
        GetMatrixAnglesZYX(&ROLLING_POSE(tp)->motion.rotationStep.x, &ROLLING_POSE(tp)->motion.rotationStep.y,
                           &ROLLING_POSE(tp)->motion.rotationStep.z);
        njPopMatrixEx();

        // DEV: original bug - the floor correction assigns the new height before subtracting it.
        localPosition.y = floorHeight;
        localVelocity.y = floorHeight - localPosition.y;
        if ((1.0f / 32768.0f) * (f32)rand() < 0.01f)
            localVelocity.y += 3.0f;
        ROLLING_CONTACT(tp)->effectsLeft = 5;
    }

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&ROLLING_POSE(tp)->planePosition);
    njRotateY(NULL, ROLLING_POSE(tp)->planeAngles.y);
    njRotateX(NULL, ROLLING_POSE(tp)->planeAngles.x);
    njCalcPoint(NULL, &localPosition, &twp->pos);
    localPosition.y -= floorHeight;
    emissionPosition = localPosition;
    if (((u32)twp->scl.x & 3) == 0)
        emissionPosition.x += 100.0f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
    njCalcPoint(NULL, &emissionPosition, &emissionPosition);
    njCalcVector(NULL, &localVelocity, &ROLLING_POSE(tp)->motion.velocity);
    njPopMatrixEx();
    if (ROLLING_CONTACT(tp)->effectsLeft && (1.0f / 32768.0f) * (f32)rand() < 0.5f &&
        EitherPlayerWithinSphere(&twp->pos, 200.0f)) {
        CreateAnimatedEnemyParticle(&emissionPosition, &ROLLING_POSE(tp)->motion.velocity,
                                    3.0f + 3.0f * ((1.0f / 32768.0f) * (f32)rand()));
        ROLLING_CONTACT(tp)->effectsLeft--;
    }

    if (twp->wtimer >= 1) {
        twp->wtimer--;
        if (!twp->wtimer || tp->work.l > 10) {
            FreeTask(tp);
            return;
        }
        CCL_Entry(tp);
        return;
    }
    CCL_Entry(tp);
    if (((u32)twp->scl.x & 3) == 0 && (1.0f / 32768.0f) * (f32)rand() < 0.03f) {
        child = CreateElementalTask(IM_TWK, LEV_2, ObjectBurst, stg30_object_burst_name);
        if (!child)
            return;
        child->twp->pos = twp->pos;
        child->twp->pos.y += 5.0f;
        child->twp->scl = twp->scl;
        child->twp->ang = twp->ang;
        child->twp->scl.x = (f32)((s32)(100.0f * ((1.0f / 32768.0f) * (f32)rand())) % 3 + 1);
        child->twp->wtimer = (s32)(150.0f * ((1.0f / 32768.0f) * (f32)rand())) + 300;
        if (!BouncingPropInitialize(child))
            return;
        ROLLING_POSE(child)->motion.velocity = ROLLING_POSE(tp)->motion.velocity;
        if (!playertwp[0])
            return;

        {
            f32 *delta = impulse.axis;
            const f32 *target = &playertwp[0]->pos.x;
            const f32 *origin = &twp->pos.x;

            *delta++ = *target++ - *origin++;
            *delta++ = *target++ - *origin++;
            *delta = *target - *origin;
        }
        distance = njScalor(&impulse.vector);
        speed = (final_rush_burst_effect_float_value_2 + final_rush_burst_effect_float_value_3 * ((1.0f / 32768.0f) * (f32)rand())) / distance;
        {
            f32 *delta = impulse.axis;

            *delta++ *= speed;
            *delta++ *= speed;
            *delta *= speed;
        }
        impulse.axis[0] += final_rush_burst_effect_float_value_4 * ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
        impulse.axis[1] += final_rush_burst_effect_float_value_4 * ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
        impulse.axis[2] += final_rush_burst_effect_float_value_4 * ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
        {
            f32 *velocity = &ROLLING_POSE(child)->motion.velocity.x;
            const f32 *delta = impulse.axis;

            *velocity++ += *delta++;
            *velocity++ += *delta++;
            *velocity += *delta;
        }
        child->twp->mode = 1;
    }
}

__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}


void BouncingPropDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_MODEL *model;
    u32 kind;
    u8 frameGap[8]; // stack padding
    if (twp->wtimer >= 1 && twp->wtimer < 30 && (sa2GameState.stageFrameCount & 2))
        return;

    kind = (u32)twp->scl.x & 3;
    model = final_rush_ginja_scene_object_table[kind]->model;
    if (((u32)twp->scl.x & 3) == 0 ||
        IsPointWithinViewDepth(&twp->pos, 30.0f + model->r, FinalRushBurstEffectFloatConstant_01)) {
        tp->work.l = 0;
    } else {
        ++tp->work.l;
        return;
    }
    njSetTexture(final_rush_ginja_scene_texture_list_table[kind]);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njMultiMatrix(NULL, &ROLLING_POSE(tp)->motion.matrix);
    njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
    if (burst_effect_signed_word_state) {
        ds_DrawModelClip(FinalRushBurstSceneRenderInfoValues[kind].cachedModel);
    } else {
        njDisableFog();
        gjSetFog();
        late_DrawModel(model);
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void BouncingPropDisplayShadow(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_MODEL *model;
    u32 kind;
    f32 width;
    if (twp->wtimer >= 1 && twp->wtimer < 30 && (sa2GameState.stageFrameCount & 2))
        return;

    kind = (u32)twp->scl.x & 3;
    model = final_rush_ginja_scene_object_table[kind]->model;
    if (((u32)twp->scl.x & 3) != 0 &&
        !IsPointWithinViewDepth(&twp->pos, 30.0f + model->r, FinalRushBurstEffectFloatConstant_01))
        return;

    width = model->r / FinalRushBurstEffectFloatConstant_02;
    if (width < FinalRushBurstEffectFloatConstant_03)
        width = FinalRushBurstEffectFloatConstant_03;
    BeginStageShadowCaptureView(&ROLLING_CONTACT(tp)->capture, width, FinalRushBurstEffectFloatConstant_04, 0.0f,
                                &twp->pos, NULL, NULL);
    njSetTexture(final_rush_ginja_scene_texture_list_table[kind]);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njMultiMatrix(NULL, &ROLLING_POSE(tp)->motion.matrix);
    njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
    late_DrawModelWithColor(model, 0xFF000000);
    njPopMatrixEx();
    AL_EndShadowCapture(&ROLLING_CONTACT(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, 10.0f + model->r, &ROLLING_CONTACT(tp)->capture);
}

const f32 FinalRushBurstEffectFloatConstant_01 =
ASSET_FinalRushBurstEffectFloatConstant_01
;
const f32 FinalRushBurstEffectFloatConstant_02 =
ASSET_FinalRushBurstEffectFloatConstant_02
;
const f32 FinalRushBurstEffectFloatConstant_03 =
ASSET_FinalRushBurstEffectFloatConstant_03
;
const f32 FinalRushBurstEffectFloatConstant_04 =
ASSET_FinalRushBurstEffectFloatConstant_04
;



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO FinalRushSphereRadius50CollisionCollisionShapes[1] = {
ASSET_FinalRushSphereRadius50CollisionCollisionShapes
};

#include "assets/stg30D/burst_effect_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST final_rush_ginja_scene_texture_list_01;
extern NJS_TEXLIST final_rush_ginja_scene_texture_list_02;
extern NJS_TEXLIST final_rush_ginja_scene_texture_list_04;
extern NJS_TEXLIST final_rush_ginja_scene_texture_list_03;

CCL_INFO FinalRushBurstSceneCollisionShapes[1] = {
ASSET_FinalRushBurstSceneCollisionShapes
};

ModelRenderInfo FinalRushBurstSceneRenderInfoValues[4] = {
#include "assets/stg30D/FinalRushBurstSceneRenderInfoValues.inc"
    { FinalRushBurstSceneRenderInfoValues_fields_0(&final_rush_ginja_scene_texture_list_01, NULL) },
    { FinalRushBurstSceneRenderInfoValues_fields_1(&final_rush_ginja_scene_texture_list_02, NULL) },
    { FinalRushBurstSceneRenderInfoValues_fields_2(&final_rush_ginja_scene_texture_list_04, NULL) },
    { FinalRushBurstSceneRenderInfoValues_fields_3(&final_rush_ginja_scene_texture_list_03, NULL) },
};

NJS_VECTOR FinalRushBurstSceneVectors_01 = {
ASSET_FinalRushBurstSceneVectors_01
};

NJS_VECTOR FinalRushBurstSceneVectors_02 = {
ASSET_FinalRushBurstSceneVectors_02
};

NJS_VECTOR FinalRushBurstSceneVectors_03 = {
ASSET_FinalRushBurstSceneVectors_03
};

char stg30_object_burst_name[12] __attribute__((aligned(4))) = "ObjectBurst";
