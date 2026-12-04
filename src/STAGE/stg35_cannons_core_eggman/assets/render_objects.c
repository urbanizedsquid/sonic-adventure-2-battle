#include "assets/stg35D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char cannons_core_eggman_render_objects_sikake_01_128_name[14];
extern char cannons_core_eggman_render_objects_sikake_02_128_name[14];
extern char cannons_core_eggman_render_objects_sikake_08_64_name[13];
extern char cannons_core_eggman_render_objects_sikake_15_64_name[13];
extern NJS_TEXNAME cannons_core_eggman_render_objects_texture_names[4];
extern NJS_TEXLIST cannons_core_eggman_render_objects_texture_list;
extern NJS_POINT3 cannons_core_eggman_render_objects_positions_01[43];
extern NJS_VECTOR cannons_core_eggman_render_objects_vectors_01[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY cannons_core_eggman_render_objects_01_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_eggman_render_objects_materials_01[10];
extern GJS_MATERIAL cannons_core_eggman_render_objects_materials_02[1];
extern GJS_MATERIAL cannons_core_eggman_render_objects_materials_03[1];
extern Uint8 cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list[192];
extern Uint8 cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_01[96];
extern Uint8 cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_03[128];
extern GJS_MESHSET cannons_core_eggman_render_objects_01_opaque_mesh_sets[4];
extern GJS_MODEL cannons_core_eggman_render_objects_model_01;
extern NJS_POINT3 cannons_core_eggman_render_objects_positions_02[38];
extern NJS_VECTOR cannons_core_eggman_render_objects_vectors_02[38];
extern NJS_TEX cannons_core_eggman_render_objects_uvs_02[80];
extern GJS_ARRAY cannons_core_eggman_render_objects_02_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_eggman_render_objects_materials_04[10];
extern GJS_MATERIAL cannons_core_eggman_render_objects_materials_05[1];
extern GJS_MATERIAL cannons_core_eggman_render_objects_materials_06[1];
extern Uint8 cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list[288];
extern Uint8 cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list_01[96];
extern Uint8 cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET cannons_core_eggman_render_objects_02_opaque_mesh_sets[3];
extern GJS_MODEL cannons_core_eggman_render_objects_model_02;

char cannons_core_eggman_render_objects_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_eggman_render_objects_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_eggman_render_objects_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char cannons_core_eggman_render_objects_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME cannons_core_eggman_render_objects_texture_names[4] = {
#include "assets/stg35D/cannons_core_eggman_render_objects_texture_names.inc"
    { cannons_core_eggman_render_objects_texture_names_fields_0(cannons_core_eggman_render_objects_sikake_01_128_name) },
    { cannons_core_eggman_render_objects_texture_names_fields_1(cannons_core_eggman_render_objects_sikake_02_128_name) },
    { cannons_core_eggman_render_objects_texture_names_fields_2(cannons_core_eggman_render_objects_sikake_08_64_name) },
    { cannons_core_eggman_render_objects_texture_names_fields_3(cannons_core_eggman_render_objects_sikake_15_64_name) },
};

NJS_TEXLIST cannons_core_eggman_render_objects_texture_list = {
#include "assets/stg35D/cannons_core_eggman_render_objects_texture_list.inc"
    cannons_core_eggman_render_objects_texture_list_fields_0(cannons_core_eggman_render_objects_texture_names)
};

NJS_POINT3 cannons_core_eggman_render_objects_positions_01[43] = {
ASSET_cannons_core_eggman_render_objects_positions_01
};

NJS_VECTOR cannons_core_eggman_render_objects_vectors_01[43] = {
ASSET_cannons_core_eggman_render_objects_vectors_01
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_cannons_core_eggman_render_objects_uvs_01
};

GJS_ARRAY cannons_core_eggman_render_objects_01_vertex_arrays[4] = {
#include "assets/stg35D/cannons_core_eggman_render_objects_01_vertex_arrays.inc"
    { cannons_core_eggman_render_objects_01_vertex_arrays_fields_0(cannons_core_eggman_render_objects_positions_01) },
    { cannons_core_eggman_render_objects_01_vertex_arrays_fields_1(cannons_core_eggman_render_objects_vectors_01) },
    { cannons_core_eggman_render_objects_01_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { cannons_core_eggman_render_objects_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_eggman_render_objects_materials_01[10] = {
ASSET_cannons_core_eggman_render_objects_materials_01
};

GJS_MATERIAL cannons_core_eggman_render_objects_materials_02[1] = {
ASSET_cannons_core_eggman_render_objects_materials_02
};

GJS_MATERIAL cannons_core_eggman_render_objects_materials_03[1] = {
ASSET_cannons_core_eggman_render_objects_materials_03
};

Uint8 cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list
};

Uint8 cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_01
};

Uint8 cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_02
};

Uint8 cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cannons_core_eggman_render_objects_01_opaque_mesh_sets[4] = {
#include "assets/stg35D/cannons_core_eggman_render_objects_01_opaque_mesh_sets.inc"
    { cannons_core_eggman_render_objects_01_opaque_mesh_sets_fields_0(cannons_core_eggman_render_objects_materials_01, cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list) },
    { cannons_core_eggman_render_objects_01_opaque_mesh_sets_fields_1(cannons_core_eggman_render_objects_materials_02, cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_01) },
    { cannons_core_eggman_render_objects_01_opaque_mesh_sets_fields_2(NULL, cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_02) },
    { cannons_core_eggman_render_objects_01_opaque_mesh_sets_fields_3(cannons_core_eggman_render_objects_materials_03, cannons_core_eggman_render_objects_01_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cannons_core_eggman_render_objects_model_01 = {
#include "assets/stg35D/cannons_core_eggman_render_objects_model_01.inc"
    cannons_core_eggman_render_objects_model_01_fields_0(cannons_core_eggman_render_objects_01_vertex_arrays, NULL, cannons_core_eggman_render_objects_01_opaque_mesh_sets, NULL)
};

NJS_POINT3 cannons_core_eggman_render_objects_positions_02[38] = {
ASSET_cannons_core_eggman_render_objects_positions_02
};

NJS_VECTOR cannons_core_eggman_render_objects_vectors_02[38] = {
ASSET_cannons_core_eggman_render_objects_vectors_02
};

NJS_TEX cannons_core_eggman_render_objects_uvs_02[80] = {
ASSET_cannons_core_eggman_render_objects_uvs_02
};

GJS_ARRAY cannons_core_eggman_render_objects_02_vertex_arrays[4] = {
#include "assets/stg35D/cannons_core_eggman_render_objects_02_vertex_arrays.inc"
    { cannons_core_eggman_render_objects_02_vertex_arrays_fields_0(cannons_core_eggman_render_objects_positions_02) },
    { cannons_core_eggman_render_objects_02_vertex_arrays_fields_1(cannons_core_eggman_render_objects_vectors_02) },
    { cannons_core_eggman_render_objects_02_vertex_arrays_fields_2(cannons_core_eggman_render_objects_uvs_02) },
    { cannons_core_eggman_render_objects_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_eggman_render_objects_materials_04[10] = {
ASSET_cannons_core_eggman_render_objects_materials_04
};

GJS_MATERIAL cannons_core_eggman_render_objects_materials_05[1] = {
ASSET_cannons_core_eggman_render_objects_materials_05
};

GJS_MATERIAL cannons_core_eggman_render_objects_materials_06[1] = {
ASSET_cannons_core_eggman_render_objects_materials_06
};

Uint8 cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list
};

Uint8 cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list_01
};

Uint8 cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET cannons_core_eggman_render_objects_02_opaque_mesh_sets[3] = {
#include "assets/stg35D/cannons_core_eggman_render_objects_02_opaque_mesh_sets.inc"
    { cannons_core_eggman_render_objects_02_opaque_mesh_sets_fields_0(cannons_core_eggman_render_objects_materials_04, cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list) },
    { cannons_core_eggman_render_objects_02_opaque_mesh_sets_fields_1(cannons_core_eggman_render_objects_materials_05, cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list_01) },
    { cannons_core_eggman_render_objects_02_opaque_mesh_sets_fields_2(cannons_core_eggman_render_objects_materials_06, cannons_core_eggman_render_objects_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL cannons_core_eggman_render_objects_model_02 = {
#include "assets/stg35D/cannons_core_eggman_render_objects_model_02.inc"
    cannons_core_eggman_render_objects_model_02_fields_0(cannons_core_eggman_render_objects_02_vertex_arrays, NULL, cannons_core_eggman_render_objects_02_opaque_mesh_sets, NULL)
};
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cannons_core_eggman_render_objects_texture_list_table[2] = {
#include "assets/stg35D/cannons_core_eggman_render_objects_texture_list_table.inc"
    cannons_core_eggman_render_objects_texture_list_table_fields_0(&cannons_core_eggman_render_objects_texture_list),
};

CCL_INFO cannons_core_eggman_render_objects_collision_shapes[1] = {
ASSET_cannons_core_eggman_render_objects_collision_shapes
};

f32 cannons_core_eggman_spring_stiffness =
ASSET_lbl_35_data_814EC
;
f32 cannons_core_eggman_spring_impulse =
ASSET_lbl_35_data_814F0
;
f32 cannons_core_eggman_spring_damping =
ASSET_lbl_35_data_814F4
;

#include "assets/stg35D/sikake_02_06_models.inc"

/* Keep the native Stage 35 object and texture bindings. */
#define dash_pad_base_sikake_02_128_texture_name stg35_sikake_02_128_name
#define dash_pad_base_texture_names cannons_core_eggman_dash_pad_base_texture_names
#define green_forest_dash_pad_base_texture cannons_core_eggman_dash_pad_base_texture
#define dash_pad_base_polygon_list cannons_core_eggman_dash_pad_base_polygon_list
#define dash_pad_base_vertex_commands cannons_core_eggman_dash_pad_base_vertex_commands
#define green_forest_dash_pad_base_model CannonsCoreEggmanLaunchPlatformCharacters_01
#define dash_pad_animated_sikake_06_64_texture_name stg35_sikake_06_64_name_01
#define dash_pad_animated_texture_names cannons_core_eggman_dash_pad_animated_texture_names
#define green_forest_dash_pad_animated_texture cannons_core_eggman_dash_pad_animated_texture
#define dash_pad_animated_polygon_list cannons_core_eggman_dash_pad_animated_polygon_list
#define dash_pad_animated_vertex_commands cannons_core_eggman_dash_pad_animated_vertex_commands
#define green_forest_dash_pad_animated_model CannonsCoreEggmanLaunchPlatformCharacters_02

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_02_06_models.inc"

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

SikakeUvProgram10 cannons_core_eggman_sikake_02_06_models_sikake_uv_program10 = {
ASSET_cannons_core_eggman_sikake_02_06_models_sikake_uv_program10
};

UVCHANGEINFO cannons_core_eggman_sikake_02_06_models_uv_change_info = {
#include "assets/stg35D/cannons_core_eggman_sikake_02_06_models_uv_change_info.inc"
    cannons_core_eggman_sikake_02_06_models_uv_change_info_fields_0(NULL, (Sint16*)&cannons_core_eggman_sikake_02_06_models_sikake_uv_program10, NULL, NULL, NULL)
};
PadClipRecordGC cannons_core_eggman_sikake_02_06_models_pad_clip_record_gc = {
#include "assets/stg35D/cannons_core_eggman_sikake_02_06_models_pad_clip_record_gc.inc"
    cannons_core_eggman_sikake_02_06_models_pad_clip_record_gc_fields_0(&cannons_core_eggman_dash_pad_base_texture, NULL)
};
CCL_INFO cannons_core_eggman_sikake_02_06_models_collision_shapes[1] = {
ASSET_cannons_core_eggman_sikake_02_06_models_collision_shapes
};

char cannons_core_eggman_sikake_02_06_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

#include "assets/stg35D/single_texture_chunk.inc"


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
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char cannons_core_eggman_sikake_02_06_models_sikake_07_64_name[13];
extern NJS_TEXNAME cannons_core_eggman_single_texture_chunk_model_texture_names[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 cannons_core_eggman_mobile_land_animated_chunk_model_polygons[52];
extern CnkDiffuseStream8 cannons_core_eggman_single_texture_chunk_model_vertex_commands;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;

NJS_TEXNAME cannons_core_eggman_single_texture_chunk_model_texture_names[1] = { { cannons_core_eggman_sikake_02_06_models_sikake_07_64_name, 0x0u, 0x0u } };

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg35D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(cannons_core_eggman_single_texture_chunk_model_texture_names)
};

Sint16 cannons_core_eggman_mobile_land_animated_chunk_model_polygons[52] = {
ASSET_lbl_35_data_81D54
};

CnkDiffuseStream8 cannons_core_eggman_single_texture_chunk_model_vertex_commands = {
ASSET_cannons_core_eggman_single_texture_chunk_model_vertex_commands
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg35D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&cannons_core_eggman_single_texture_chunk_model_vertex_commands, cannons_core_eggman_mobile_land_animated_chunk_model_polygons)
};

#define final_chase_mobile_land_model_uvattribute_program_102_be0 stg35_mobile_land_model_resources_resource_storage
#define final_chase_mobile_land_model_sikake_06_64_name stg35_sikake_06_64_name_02
#define final_chase_mobile_land_model_sikake_08_64_name stg35_sikake_08_64_name
#define final_chase_mobile_land_model_texture_names stg35_mobile_land_model_resources_pointer_table
#include "src/OBJECT/shared/assets/platform/land/mobile_land_model_resources.inc"
