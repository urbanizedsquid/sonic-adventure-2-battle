

#include "assets/stg06D/ginja_sikake_01_15_models_collision_shapes.inc"

/* Keep the symbol names used by Stage06 readers. */
#include "assets/stg05D/ginja_sikake_01_15_models.inc"
#include "assets/stg06D/ginja_sikake_01_15_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char lost_colony_sikake_01_128_label_2[14];
extern char lost_colony_sikake_02_128_label_2[14];
extern char lost_colony_sikake_08_64_label_2[13];
extern char lost_colony_sikake_15_64_label_2[13];
extern NJS_TEXNAME lost_colony_shared_ginja_sikake_01_15_models_texture_names_copy[4];
extern NJS_TEXLIST lost_colony_ginja_speed_booster_models_texture_lists;
extern NJS_POINT3 lost_colony_triple_spring_vertex_bank_01_positions[43];
extern NJS_VECTOR lost_colony_triple_spring_vertex_bank_01_normals[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY lost_colony_triple_spring_model_01_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_triple_spring_mesh_01_material_00[10];
extern GJS_MATERIAL lost_colony_triple_spring_mesh_01_material_01[1];
extern GJS_MATERIAL lost_colony_triple_spring_mesh_01_material_03[1];
extern Uint8 lost_colony_triple_spring_mesh_01_display_list_00[192];
extern Uint8 lost_colony_triple_spring_mesh_01_display_list_01[96];
extern Uint8 lost_colony_triple_spring_mesh_01_display_list_02[64];
extern Uint8 lost_colony_triple_spring_mesh_01_display_list_03[128];
extern GJS_MESHSET lost_colony_triple_spring_model_01_mesh_sets[4];
extern GJS_MODEL lost_colony_ginja_speed_booster_models_ginja_models_1;
extern NJS_POINT3 lost_colony_triple_spring_vertex_bank_02_positions[38];
extern NJS_VECTOR lost_colony_triple_spring_vertex_bank_02_normals[38];
extern NJS_TEX lost_colony_triple_spring_vertex_bank_02_texcoords[80];
extern GJS_ARRAY lost_colony_ginja_speed_booster_models_ginja_models_2_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_triple_spring_mesh_02_material_00[10];
extern GJS_MATERIAL lost_colony_triple_spring_mesh_02_material_01[1];
extern GJS_MATERIAL lost_colony_triple_spring_mesh_02_material_02[1];
extern Uint8 lost_colony_triple_spring_mesh_02_display_list_00[288];
extern Uint8 lost_colony_triple_spring_mesh_02_display_list_01[96];
extern Uint8 lost_colony_triple_spring_mesh_02_display_list_02[32];
extern GJS_MESHSET lost_colony_ginja_speed_booster_models_ginja_models_2_opaque_mesh_sets[3];
extern GJS_MODEL lost_colony_ginja_speed_booster_models_ginja_models_2;

char lost_colony_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char lost_colony_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char lost_colony_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

char lost_colony_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME lost_colony_shared_ginja_sikake_01_15_models_texture_names_copy[4] = {
    { lost_colony_sikake_01_128_label_2, 0x0u, 0x0u },
    { lost_colony_sikake_02_128_label_2, 0x0u, 0x0u },
    { lost_colony_sikake_08_64_label_2, 0x0u, 0x0u },
    { lost_colony_sikake_15_64_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST lost_colony_ginja_speed_booster_models_texture_lists = { lost_colony_shared_ginja_sikake_01_15_models_texture_names_copy, 4 };

NJS_POINT3 lost_colony_triple_spring_vertex_bank_01_positions[43] = {
ASSET_shared_ginja_sikake_01_15_models_points_copy_1
};

NJS_VECTOR lost_colony_triple_spring_vertex_bank_01_normals[43] = {
ASSET_shared_ginja_sikake_01_15_models_vectors_copy_1
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_shared_ginja_sikake_01_15_models_texcoords_copy_1
};

GJS_ARRAY lost_colony_triple_spring_model_01_vertex_arrays[4] = {
#include "assets/stg14D/sikake_01_15_models_vertex_arrays_copy_1.inc"
    { sikake_01_15_models_vertex_arrays_copy_1_fields_0(lost_colony_triple_spring_vertex_bank_01_positions) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_1(lost_colony_triple_spring_vertex_bank_01_normals) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_2(triple_spring_head_texcoords) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_triple_spring_mesh_01_material_00[10] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_1
};

GJS_MATERIAL lost_colony_triple_spring_mesh_01_material_01[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_2
};

GJS_MATERIAL lost_colony_triple_spring_mesh_01_material_03[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_triple_spring_mesh_01_display_list_00[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_1
};

Uint8 lost_colony_triple_spring_mesh_01_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_2
};

Uint8 lost_colony_triple_spring_mesh_01_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_3
};

Uint8 lost_colony_triple_spring_mesh_01_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_4
};

GJS_MESHSET lost_colony_triple_spring_model_01_mesh_sets[4] = {
#include "assets/stg14D/ginja_sikake_01_15_models_mesh_sets_copy_1.inc"
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_0(lost_colony_triple_spring_mesh_01_material_00, lost_colony_triple_spring_mesh_01_display_list_00) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_1(lost_colony_triple_spring_mesh_01_material_01, lost_colony_triple_spring_mesh_01_display_list_01) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_2(NULL, lost_colony_triple_spring_mesh_01_display_list_02) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_3(lost_colony_triple_spring_mesh_01_material_03, lost_colony_triple_spring_mesh_01_display_list_03) },
};

GJS_MODEL lost_colony_ginja_speed_booster_models_ginja_models_1 = {
#include "assets/stg14D/ginja_sikake_01_15_models_ginja_models_copy_1.inc"
    ginja_sikake_01_15_models_ginja_models_copy_1_fields_0(lost_colony_triple_spring_model_01_vertex_arrays, NULL, lost_colony_triple_spring_model_01_mesh_sets, NULL)
};

NJS_POINT3 lost_colony_triple_spring_vertex_bank_02_positions[38] = {
ASSET_shared_ginja_sikake_01_15_models_points_copy_2
};

NJS_VECTOR lost_colony_triple_spring_vertex_bank_02_normals[38] = {
ASSET_shared_ginja_sikake_01_15_models_vectors_copy_2
};

NJS_TEX lost_colony_triple_spring_vertex_bank_02_texcoords[80] = {
ASSET_shared_ginja_sikake_01_15_models_texcoords_copy_2
};

GJS_ARRAY lost_colony_ginja_speed_booster_models_ginja_models_2_vertex_arrays[4] = {
#include "assets/stg14D/sikake_01_15_models_vertex_arrays_copy_2.inc"
    { sikake_01_15_models_vertex_arrays_copy_2_fields_0(lost_colony_triple_spring_vertex_bank_02_positions) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_1(lost_colony_triple_spring_vertex_bank_02_normals) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_2(lost_colony_triple_spring_vertex_bank_02_texcoords) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_triple_spring_mesh_02_material_00[10] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_4
};

GJS_MATERIAL lost_colony_triple_spring_mesh_02_material_01[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_5
};

GJS_MATERIAL lost_colony_triple_spring_mesh_02_material_02[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_6
};

Uint8 lost_colony_triple_spring_mesh_02_display_list_00[288] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_5
};

Uint8 lost_colony_triple_spring_mesh_02_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_6
};

Uint8 lost_colony_triple_spring_mesh_02_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_7
};

GJS_MESHSET lost_colony_ginja_speed_booster_models_ginja_models_2_opaque_mesh_sets[3] = {
#include "assets/stg14D/ginja_sikake_01_15_models_mesh_sets_copy_2.inc"
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_0(lost_colony_triple_spring_mesh_02_material_00, lost_colony_triple_spring_mesh_02_display_list_00) },
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_1(lost_colony_triple_spring_mesh_02_material_01, lost_colony_triple_spring_mesh_02_display_list_01) },
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_2(lost_colony_triple_spring_mesh_02_material_02, lost_colony_triple_spring_mesh_02_display_list_02) },
};

GJS_MODEL lost_colony_ginja_speed_booster_models_ginja_models_2 = {
#include "assets/stg14D/ginja_sikake_01_15_models_ginja_models_copy_2.inc"
    ginja_sikake_01_15_models_ginja_models_copy_2_fields_0(lost_colony_ginja_speed_booster_models_ginja_models_2_vertex_arrays, NULL, lost_colony_ginja_speed_booster_models_ginja_models_2_opaque_mesh_sets, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_TEXLIST *lost_colony_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg06D/sky_rail_ginja_sikake_01_15_models_texture_lists.inc"
    sky_rail_ginja_sikake_01_15_models_texture_lists_fields_0(&lost_colony_ginja_speed_booster_models_texture_lists),
};

CCL_INFO lost_colony_ginja_speed_booster_models_collision_shapes[1] = {
ASSET_sky_rail_ginja_sikake_01_15_models_collision_shapes
};

f32 lost_colony_update_triple_spring_float_quarter =
ASSET_sky_rail_update_triple_spring_float_quarter
;
f32 lost_colony_update_triple_spring_float_one =
ASSET_sky_rail_update_triple_spring_float_one
;
f32 lost_colony_triple_spring_damping =
ASSET_sky_rail_update_triple_spring_float_0_95
;


#include "assets/stg27D/sikake_02_06_models.inc"

/* Retain the native Stage27 reader's model bindings. */

#include "assets/stg06D/sikake_02_06_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);
extern char lost_colony_sikake_02_128_label_3[14];
extern NJS_TEXNAME lost_colony_shared_sikake_02_06_models_texture_lists_1_texture_names[1];
extern NJS_TEXLIST lost_colony_dash_pad_base_texture_list;
extern Sint16 lost_colony_dash_pad_base_polygon_list[334];
extern CnkNormalStream34 lost_colony_dash_pad_base_vertex_commands;
extern NJS_CNK_MODEL lost_colony_dash_pad_base_chunk_model;
extern char lost_colony_sikake_06_64_label_2[13];
extern NJS_TEXNAME lost_colony_dash_pad_animated_texture_names[1];
extern NJS_TEXLIST lost_colony_dash_pad_animated_texture_list;
extern Sint16 lost_colony_dash_pad_animated_polygon_list[44];
extern CnkNormalStream10 lost_colony_dash_pad_animated_vertex_commands;
extern NJS_CNK_MODEL lost_colony_dash_pad_animated_chunk_model;

char lost_colony_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME lost_colony_shared_sikake_02_06_models_texture_lists_1_texture_names[1] = { { lost_colony_sikake_02_128_label_3, 0x0u, 0x0u } };

NJS_TEXLIST lost_colony_dash_pad_base_texture_list = { lost_colony_shared_sikake_02_06_models_texture_lists_1_texture_names, 1 };

Sint16 lost_colony_dash_pad_base_polygon_list[334] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_1
};

CnkNormalStream34 lost_colony_dash_pad_base_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_1
};

NJS_CNK_MODEL lost_colony_dash_pad_base_chunk_model = {
#include "assets/stg09D/sikake_02_06_models_chunk_models_copy_1.inc"
    sikake_02_06_models_chunk_models_copy_1_fields_0((Sint32*)&lost_colony_dash_pad_base_vertex_commands, lost_colony_dash_pad_base_polygon_list)
};

char lost_colony_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME lost_colony_dash_pad_animated_texture_names[1] = { { lost_colony_sikake_06_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST lost_colony_dash_pad_animated_texture_list = { lost_colony_dash_pad_animated_texture_names, 1 };

Sint16 lost_colony_dash_pad_animated_polygon_list[44] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_2
};

CnkNormalStream10 lost_colony_dash_pad_animated_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_2
};

NJS_CNK_MODEL lost_colony_dash_pad_animated_chunk_model = {
#include "assets/stg09D/sikake_02_06_models_chunk_models_copy_2.inc"
    sikake_02_06_models_chunk_models_copy_2_fields_0((Sint32*)&lost_colony_dash_pad_animated_vertex_commands, lost_colony_dash_pad_animated_polygon_list)
};

#include "OBJECT/pad_clip_record_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    Sint16 polygonOffset;
    Sint16 uvCount;
    NJS_TEX additions[10];
} SikakeUvProgram10;

size_assert(SikakeUvProgram10, 48);
size_assert(UVCHANGEINFO, 36);

SikakeUvProgram10 lost_colony_sikake_02_06_models_sikake_uv_program10_records = {
ASSET_lost_colony_sikake_02_06_models_sikake_uv_program10_records
};

UVCHANGEINFO lost_colony_sikake_02_06_models_uv_program = {
#include "assets/stg27D/lost_colony_sikake_02_06_models_uv_program.inc"
    lost_colony_sikake_02_06_models_uv_program_fields_0(NULL, (Sint16*)&lost_colony_sikake_02_06_models_sikake_uv_program10_records, NULL, NULL, NULL)
};
PadClipRecordGC lost_colony_sikake_02_06_models_pad_render_records = {
#include "assets/stg27D/lost_colony_sikake_02_06_models_pad_render_records.inc"
    lost_colony_sikake_02_06_models_pad_render_records_fields_0(&lost_colony_dash_pad_base_texture_list, NULL)
};
CCL_INFO lost_colony_sikake_02_06_models_collision_shapes[1] = {
ASSET_lost_colony_sikake_02_06_models_collision_shapes
};
