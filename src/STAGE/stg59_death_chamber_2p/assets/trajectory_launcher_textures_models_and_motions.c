#include "assets/stg59D/f004_textures_and_chunk_polygons_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

extern char death_chamber_2p_f004_textures_and_chunk_polygons_sikake_01_128_name[14];
extern char death_chamber_2p_f004_textures_and_chunk_polygons_sikake_02_128_name[14];
extern char death_chamber_2p_f004_textures_and_chunk_polygons_sikake_03_64_name[13];
extern NJS_TEXNAME death_chamber_2p_textures_and_chunk_polygons_texture_names[3];
extern NJS_TEXLIST family_texture_list_01;
extern Sint16 death_chamber_2p_sdk_scene_01_model_polygons[326];

char death_chamber_2p_f004_textures_and_chunk_polygons_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char death_chamber_2p_f004_textures_and_chunk_polygons_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char death_chamber_2p_f004_textures_and_chunk_polygons_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME death_chamber_2p_textures_and_chunk_polygons_texture_names[3] = {
    { death_chamber_2p_f004_textures_and_chunk_polygons_sikake_01_128_name, 0x0u, 0x0u },
    { death_chamber_2p_f004_textures_and_chunk_polygons_sikake_02_128_name, 0x0u, 0x0u },
    { death_chamber_2p_f004_textures_and_chunk_polygons_sikake_03_64_name, 0x0u, 0x0u }
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg59D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(death_chamber_2p_textures_and_chunk_polygons_texture_names)
};

Sint16 death_chamber_2p_sdk_scene_01_model_polygons[326] = {
ASSET_death_chamber_2p_sdk_scene_01_model_polygons
};

#include "assets/stg59D/f004_textures_and_chunk_polygons_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream31 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);

typedef struct CnkNormalStream33 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33, 804);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern CnkNormalStream31 death_chamber_2p_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_01_model;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_01;
extern Sint16 death_chamber_2p_sdk_scene_02_model_polygon_commands[318];
extern CnkNormalStream31 death_chamber_2p_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_02;
extern Sint16 death_chamber_2p_sdk_scene_03_model_polygon_commands[312];
extern CnkNormalStream31 death_chamber_2p_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_03_model;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_03;
extern Sint16 death_chamber_2p_sdk_scene_04_model_polygon_commands[314];
extern CnkNormalStream31 death_chamber_2p_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_04_model;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_04;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_05;
extern Sint16 death_chamber_2p_sdk_scene_06_model_polygon_commands[216];
extern CnkNormalStream26 death_chamber_2p_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_06_model;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_06;
extern Sint16 death_chamber_2p_sdk_scene_07_model_polygon_commands[80];
extern CnkNormalStream8 death_chamber_2p_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_07_model;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_07;
extern Sint16 death_chamber_2p_sdk_scene_model_07_polygon_commands[204];
extern CnkNormalStream17 death_chamber_2p_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_model_07;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_08;
extern Sint16 death_chamber_2p_sdk_scene_model_08_polygon_commands[364];
extern CnkNormalStream33 death_chamber_2p_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_model_08;
extern Sint16 death_chamber_2p_sdk_scene_01_model_polygons[326];

CnkNormalStream31 death_chamber_2p_sdk_scene_vertex_commands_01 = {
ASSET_death_chamber_2p_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_sdk_scene_01_model = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_01_model.inc"
    death_chamber_2p_sdk_scene_01_model_fields_0((Sint32*)&death_chamber_2p_sdk_scene_vertex_commands_01, death_chamber_2p_sdk_scene_01_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_01 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_object_01.inc"
    death_chamber_2p_sdk_scene_object_01_fields_0(&death_chamber_2p_sdk_scene_01_model, NULL, NULL)
};

Sint16 death_chamber_2p_sdk_scene_02_model_polygon_commands[318] = {
ASSET_death_chamber_2p_sdk_scene_02_model_polygon_commands
};

CnkNormalStream31 death_chamber_2p_sdk_scene_vertex_commands_02 = {
ASSET_death_chamber_2p_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_sdk_scene_02_model = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_02_model.inc"
    death_chamber_2p_sdk_scene_02_model_fields_0((Sint32*)&death_chamber_2p_sdk_scene_vertex_commands_02, death_chamber_2p_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_02 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_object_02.inc"
    death_chamber_2p_sdk_scene_object_02_fields_0(&death_chamber_2p_sdk_scene_02_model, NULL, &death_chamber_2p_sdk_scene_object_01)
};

Sint16 death_chamber_2p_sdk_scene_03_model_polygon_commands[312] = {
ASSET_death_chamber_2p_sdk_scene_03_model_polygon_commands
};

CnkNormalStream31 death_chamber_2p_sdk_scene_vertex_commands_03 = {
ASSET_death_chamber_2p_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_sdk_scene_03_model = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_03_model.inc"
    death_chamber_2p_sdk_scene_03_model_fields_0((Sint32*)&death_chamber_2p_sdk_scene_vertex_commands_03, death_chamber_2p_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_03 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_object_03.inc"
    death_chamber_2p_sdk_scene_object_03_fields_0(&death_chamber_2p_sdk_scene_03_model, NULL, &death_chamber_2p_sdk_scene_object_02)
};

Sint16 death_chamber_2p_sdk_scene_04_model_polygon_commands[314] = {
ASSET_death_chamber_2p_sdk_scene_04_model_polygon_commands
};

CnkNormalStream31 death_chamber_2p_sdk_scene_vertex_commands_04 = {
ASSET_death_chamber_2p_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL death_chamber_2p_sdk_scene_04_model = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_04_model.inc"
    death_chamber_2p_sdk_scene_04_model_fields_0((Sint32*)&death_chamber_2p_sdk_scene_vertex_commands_04, death_chamber_2p_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_04 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_object_04.inc"
    death_chamber_2p_sdk_scene_object_04_fields_0(&death_chamber_2p_sdk_scene_04_model, NULL, &death_chamber_2p_sdk_scene_object_03)
};

NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_05 = {
ASSET_death_chamber_2p_sdk_scene_object_05
};

Sint16 death_chamber_2p_sdk_scene_06_model_polygon_commands[216] = {
ASSET_death_chamber_2p_sdk_scene_06_model_polygon_commands
};

CnkNormalStream26 death_chamber_2p_sdk_scene_vertex_commands_05 = {
ASSET_death_chamber_2p_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL death_chamber_2p_sdk_scene_06_model = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_06_model.inc"
    death_chamber_2p_sdk_scene_06_model_fields_0((Sint32*)&death_chamber_2p_sdk_scene_vertex_commands_05, death_chamber_2p_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_06 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_object_06.inc"
    death_chamber_2p_sdk_scene_object_06_fields_0(&death_chamber_2p_sdk_scene_06_model, &death_chamber_2p_sdk_scene_object_05, NULL)
};

Sint16 death_chamber_2p_sdk_scene_07_model_polygon_commands[80] = {
ASSET_death_chamber_2p_sdk_scene_07_model_polygon_commands
};

CnkNormalStream8 death_chamber_2p_sdk_scene_vertex_commands_06 = {
ASSET_death_chamber_2p_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL death_chamber_2p_sdk_scene_07_model = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_07_model.inc"
    death_chamber_2p_sdk_scene_07_model_fields_0((Sint32*)&death_chamber_2p_sdk_scene_vertex_commands_06, death_chamber_2p_sdk_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_07 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_object_07.inc"
    death_chamber_2p_sdk_scene_object_07_fields_0(&death_chamber_2p_sdk_scene_07_model, &death_chamber_2p_sdk_scene_object_06, &death_chamber_2p_sdk_scene_object_04)
};

Sint16 death_chamber_2p_sdk_scene_model_07_polygon_commands[204] = {
ASSET_death_chamber_2p_sdk_scene_model_07_polygon_commands
};

CnkNormalStream17 death_chamber_2p_sdk_scene_vertex_commands_07 = {
ASSET_death_chamber_2p_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL death_chamber_2p_sdk_scene_model_07 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_model_07.inc"
    death_chamber_2p_sdk_scene_model_07_fields_0((Sint32*)&death_chamber_2p_sdk_scene_vertex_commands_07, death_chamber_2p_sdk_scene_model_07_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_08 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_object_08.inc"
    death_chamber_2p_sdk_scene_object_08_fields_0(&death_chamber_2p_sdk_scene_model_07, NULL, &death_chamber_2p_sdk_scene_object_07)
};

Sint16 death_chamber_2p_sdk_scene_model_08_polygon_commands[364] = {
ASSET_death_chamber_2p_sdk_scene_model_08_polygon_commands
};

CnkNormalStream33 death_chamber_2p_sdk_scene_vertex_commands_08 = {
ASSET_death_chamber_2p_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL death_chamber_2p_sdk_scene_model_08 = {
#include "assets/stg59D/death_chamber_2p_sdk_scene_model_08.inc"
    death_chamber_2p_sdk_scene_model_08_fields_0((Sint32*)&death_chamber_2p_sdk_scene_vertex_commands_08, death_chamber_2p_sdk_scene_model_08_polygon_commands)
};

/* Keep the Stage03 bindings for the shared provider. */




#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL death_chamber_2p_sdk_scene_model_08;
extern NJS_CNK_OBJECT death_chamber_2p_sdk_scene_object_08;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg15D/family_chunk_object.inc"
    family_chunk_object_fields_0(&death_chamber_2p_sdk_scene_model_08, &death_chamber_2p_sdk_scene_object_08, NULL)
};

#include "assets/stg59D/f004_textures_and_chunk_polygons.inc"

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
extern NJS_POINT3 death_chamber_2p_ginja_models_01_model_vertex_attribute_0_points[6];
extern NJS_VECTOR death_chamber_2p_ginja_models_vectors_01[6];
extern NJS_TEX death_chamber_2p_ginja_models_01_model_vertex_attribute_2_texcoords[8];
extern GJS_ARRAY death_chamber_2p_ginja_models_01_model_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_ginja_models_01_model_opaque_meshes_0_materials[10];
extern Uint8 death_chamber_2p_ginja_models_01_model_opaque_meshes_0_display_list[64];
extern GJS_MESHSET death_chamber_2p_ginja_models_01_model_opaque_meshes[1];
extern GJS_MODEL death_chamber_2p_ginja_models_01_model;
extern GJS_OBJECT death_chamber_2p_ginja_models_object_01;
extern NJS_POINT3 death_chamber_2p_ginja_models_02_model_vertex_attribute_0_points[6];
extern NJS_VECTOR death_chamber_2p_ginja_models_vectors_02[6];
extern NJS_TEX death_chamber_2p_ginja_models_02_model_vertex_attribute_2_texcoords[8];
extern GJS_ARRAY death_chamber_2p_ginja_models_02_model_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_ginja_models_02_model_opaque_meshes_0_materials[10];
extern Uint8 death_chamber_2p_ginja_models_02_model_opaque_meshes_0_display_list[64];
extern GJS_MESHSET death_chamber_2p_ginja_models_02_model_opaque_meshes[1];
extern GJS_MODEL death_chamber_2p_ginja_models_02_model;
extern GJS_OBJECT death_chamber_2p_ginja_models_object_02;
extern NJS_POINT3 death_chamber_2p_ginja_models_model_03_vertex_attribute_0_points[36];
extern NJS_VECTOR death_chamber_2p_ginja_models_vectors_03[36];
extern NJS_TEX death_chamber_2p_ginja_models_model_03_vertex_attribute_2_texcoords[112];
extern GJS_ARRAY death_chamber_2p_ginja_models_model_03_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_ginja_models_model_03_opaque_meshes_0_materials[10];
extern GJS_MATERIAL death_chamber_2p_ginja_models_model_03_opaque_meshes_1_materials[1];
extern GJS_MATERIAL death_chamber_2p_ginja_models_model_03_opaque_meshes_2_materials[1];
extern Uint8 death_chamber_2p_ginja_models_model_03_opaque_meshes_0_display_list[256];
extern Uint8 death_chamber_2p_ginja_models_model_03_opaque_meshes_1_display_list[96];
extern Uint8 death_chamber_2p_ginja_models_model_03_opaque_meshes_2_display_list[192];
extern GJS_MESHSET death_chamber_2p_ginja_models_model_03_opaque_meshes[3];
extern GJS_MODEL death_chamber_2p_ginja_models_model_03;

NJS_POINT3 death_chamber_2p_ginja_models_01_model_vertex_attribute_0_points[6] = {
ASSET_lbl_59_data_E6B60
};

NJS_VECTOR death_chamber_2p_ginja_models_vectors_01[6] = {
ASSET_death_chamber_2p_ginja_models_vectors_01
};

NJS_TEX death_chamber_2p_ginja_models_01_model_vertex_attribute_2_texcoords[8] = {
ASSET_lbl_59_data_E6BF0
};

GJS_ARRAY death_chamber_2p_ginja_models_01_model_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_01_vertex_arrays.inc"
    { death_chamber_2p_f004_ginja_models_01_vertex_arrays_fields_0(death_chamber_2p_ginja_models_01_model_vertex_attribute_0_points) },
    { death_chamber_2p_f004_ginja_models_01_vertex_arrays_fields_1(death_chamber_2p_ginja_models_vectors_01) },
    { death_chamber_2p_f004_ginja_models_01_vertex_arrays_fields_2(death_chamber_2p_ginja_models_01_model_vertex_attribute_2_texcoords) },
    { death_chamber_2p_f004_ginja_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_ginja_models_01_model_opaque_meshes_0_materials[10] = {
ASSET_lbl_59_data_E6C50
};

Uint8 death_chamber_2p_ginja_models_01_model_opaque_meshes_0_display_list[64] __attribute__((aligned(32))) = {
ASSET_lbl_59_data_E6CA0
};

GJS_MESHSET death_chamber_2p_ginja_models_01_model_opaque_meshes[1] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_01_opaque_mesh_sets.inc"
    { death_chamber_2p_f004_ginja_models_01_opaque_mesh_sets_fields_0(death_chamber_2p_ginja_models_01_model_opaque_meshes_0_materials, death_chamber_2p_ginja_models_01_model_opaque_meshes_0_display_list) },
};

GJS_MODEL death_chamber_2p_ginja_models_01_model = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_01_model.inc"
    death_chamber_2p_f004_ginja_models_01_model_fields_0(death_chamber_2p_ginja_models_01_model_vertex_arrays, NULL, death_chamber_2p_ginja_models_01_model_opaque_meshes, NULL)
};

GJS_OBJECT death_chamber_2p_ginja_models_object_01 = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_object_01.inc"
    death_chamber_2p_f004_ginja_models_object_01_fields_0(&death_chamber_2p_ginja_models_01_model, NULL, NULL)
};

NJS_POINT3 death_chamber_2p_ginja_models_02_model_vertex_attribute_0_points[6] = {
ASSET_lbl_59_data_E6D4C
};

NJS_VECTOR death_chamber_2p_ginja_models_vectors_02[6] = {
ASSET_death_chamber_2p_ginja_models_vectors_02
};

NJS_TEX death_chamber_2p_ginja_models_02_model_vertex_attribute_2_texcoords[8] = {
ASSET_lbl_59_data_E6DDC
};

GJS_ARRAY death_chamber_2p_ginja_models_02_model_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_02_vertex_arrays.inc"
    { death_chamber_2p_f004_ginja_models_02_vertex_arrays_fields_0(death_chamber_2p_ginja_models_02_model_vertex_attribute_0_points) },
    { death_chamber_2p_f004_ginja_models_02_vertex_arrays_fields_1(death_chamber_2p_ginja_models_vectors_02) },
    { death_chamber_2p_f004_ginja_models_02_vertex_arrays_fields_2(death_chamber_2p_ginja_models_02_model_vertex_attribute_2_texcoords) },
    { death_chamber_2p_f004_ginja_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_ginja_models_02_model_opaque_meshes_0_materials[10] = {
ASSET_lbl_59_data_E6E3C
};

Uint8 death_chamber_2p_ginja_models_02_model_opaque_meshes_0_display_list[64] __attribute__((aligned(32))) = {
ASSET_lbl_59_data_E6EA0
};

GJS_MESHSET death_chamber_2p_ginja_models_02_model_opaque_meshes[1] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_02_opaque_mesh_sets.inc"
    { death_chamber_2p_f004_ginja_models_02_opaque_mesh_sets_fields_0(death_chamber_2p_ginja_models_02_model_opaque_meshes_0_materials, death_chamber_2p_ginja_models_02_model_opaque_meshes_0_display_list) },
};

GJS_MODEL death_chamber_2p_ginja_models_02_model = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_02_model.inc"
    death_chamber_2p_f004_ginja_models_02_model_fields_0(death_chamber_2p_ginja_models_02_model_vertex_arrays, NULL, death_chamber_2p_ginja_models_02_model_opaque_meshes, NULL)
};

GJS_OBJECT death_chamber_2p_ginja_models_object_02 = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_object_02.inc"
    death_chamber_2p_f004_ginja_models_object_02_fields_0(&death_chamber_2p_ginja_models_02_model, NULL, &death_chamber_2p_ginja_models_object_01)
};

NJS_POINT3 death_chamber_2p_ginja_models_model_03_vertex_attribute_0_points[36] = {
ASSET_lbl_59_data_E6F4C
};

NJS_VECTOR death_chamber_2p_ginja_models_vectors_03[36] = {
ASSET_death_chamber_2p_ginja_models_vectors_03
};

NJS_TEX death_chamber_2p_ginja_models_model_03_vertex_attribute_2_texcoords[112] = {
ASSET_lbl_59_data_E72AC
};

GJS_ARRAY death_chamber_2p_ginja_models_model_03_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_03_vertex_arrays.inc"
    { death_chamber_2p_f004_ginja_models_03_vertex_arrays_fields_0(death_chamber_2p_ginja_models_model_03_vertex_attribute_0_points) },
    { death_chamber_2p_f004_ginja_models_03_vertex_arrays_fields_1(death_chamber_2p_ginja_models_vectors_03) },
    { death_chamber_2p_f004_ginja_models_03_vertex_arrays_fields_2(death_chamber_2p_ginja_models_model_03_vertex_attribute_2_texcoords) },
    { death_chamber_2p_f004_ginja_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_ginja_models_model_03_opaque_meshes_0_materials[10] = {
ASSET_lbl_59_data_E74AC
};

GJS_MATERIAL death_chamber_2p_ginja_models_model_03_opaque_meshes_1_materials[1] = {
ASSET_lbl_59_data_E74FC
};

GJS_MATERIAL death_chamber_2p_ginja_models_model_03_opaque_meshes_2_materials[1] = {
ASSET_lbl_59_data_E7504
};

Uint8 death_chamber_2p_ginja_models_model_03_opaque_meshes_0_display_list[256] __attribute__((aligned(32))) = {
ASSET_lbl_59_data_E7520
};

Uint8 death_chamber_2p_ginja_models_model_03_opaque_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_lbl_59_data_E7620
};

Uint8 death_chamber_2p_ginja_models_model_03_opaque_meshes_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_lbl_59_data_E7680
};

GJS_MESHSET death_chamber_2p_ginja_models_model_03_opaque_meshes[3] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_03_opaque_mesh_sets.inc"
    { death_chamber_2p_f004_ginja_models_03_opaque_mesh_sets_fields_0(death_chamber_2p_ginja_models_model_03_opaque_meshes_0_materials, death_chamber_2p_ginja_models_model_03_opaque_meshes_0_display_list) },
    { death_chamber_2p_f004_ginja_models_03_opaque_mesh_sets_fields_1(death_chamber_2p_ginja_models_model_03_opaque_meshes_1_materials, death_chamber_2p_ginja_models_model_03_opaque_meshes_1_display_list) },
    { death_chamber_2p_f004_ginja_models_03_opaque_mesh_sets_fields_2(death_chamber_2p_ginja_models_model_03_opaque_meshes_2_materials, death_chamber_2p_ginja_models_model_03_opaque_meshes_2_display_list) },
};

GJS_MODEL death_chamber_2p_ginja_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_model_03.inc"
    death_chamber_2p_f004_ginja_models_model_03_fields_0(death_chamber_2p_ginja_models_model_03_vertex_arrays, NULL, death_chamber_2p_ginja_models_model_03_opaque_meshes, NULL)
};

extern char death_chamber_2p_f004_textures_and_chunk_polygons_sikake_02_128_name[14];
extern char death_chamber_2p_f004_textures_and_chunk_polygons_sikake_03_64_name[13];
extern GJS_OBJECT death_chamber_2p_ginja_models_object_02;
extern GJS_MODEL death_chamber_2p_ginja_models_model_03;
extern GJS_OBJECT family_object_01;
extern NJS_TEXNAME death_chamber_2p_ginja_models_texture_names[2];
extern NJS_TEXLIST family_texture_list_02;
extern NJS_MATERIAL death_chamber_2p_ginja_models_model_04_materials[1];
extern Sint16 death_chamber_2p_f004_ginja_models_model_04_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 death_chamber_2p_ginja_models_model_04_mesh_sets[1];
extern NJS_POINT3 death_chamber_2p_ginja_models_model_04_points[17];
extern NJS_VECTOR death_chamber_2p_ginja_models_model_04_normals[17];
extern NJS_MODEL death_chamber_2p_ginja_models_model_04;
extern NJS_OBJECT family_object_02;
extern NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_01[6];
extern NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_01[4];
extern NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_02[7];
extern NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_02[7];
extern NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_03[7];
extern NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_03[7];
extern NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_04[7];
extern NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_04[7];
extern NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_05[7];
extern NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_05[7];
extern NJS_MDATA2 death_chamber_2p_ginja_models_motion_tracks_01[9];
extern NJS_MOTION family_motion_01;
extern NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_06[2];
extern NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_07[2];
extern NJS_MDATA2 death_chamber_2p_ginja_models_motion_tracks_02[3];
extern NJS_MOTION family_motion_02;

GJS_OBJECT family_object_01 = {
#include "assets/stg59D/family_object_01.inc"
    family_object_01_fields_0(&death_chamber_2p_ginja_models_model_03, &death_chamber_2p_ginja_models_object_02, NULL)
};

NJS_TEXNAME death_chamber_2p_ginja_models_texture_names[2] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_texture_names.inc"
    { death_chamber_2p_f004_ginja_models_texture_names_fields_0(death_chamber_2p_f004_textures_and_chunk_polygons_sikake_02_128_name) },
    { death_chamber_2p_f004_ginja_models_texture_names_fields_1(death_chamber_2p_f004_textures_and_chunk_polygons_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg59D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(death_chamber_2p_ginja_models_texture_names)
};

NJS_MATERIAL death_chamber_2p_ginja_models_model_04_materials[1] = {
ASSET_lbl_59_data_E77EC
};

Sint16 death_chamber_2p_f004_ginja_models_model_04_mesh_sets_polygon_indices[42] = {
ASSET_death_chamber_2p_f004_ginja_models_model_04_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 death_chamber_2p_ginja_models_model_04_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_model_04_mesh_sets.inc"
    { death_chamber_2p_f004_ginja_models_model_04_mesh_sets_fields_0(death_chamber_2p_f004_ginja_models_model_04_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 death_chamber_2p_ginja_models_model_04_points[17] = {
ASSET_lbl_59_data_E786C
};

NJS_VECTOR death_chamber_2p_ginja_models_model_04_normals[17] = {
ASSET_lbl_59_data_E7938
};

NJS_MODEL death_chamber_2p_ginja_models_model_04 = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_model_04.inc"
    death_chamber_2p_f004_ginja_models_model_04_fields_0(death_chamber_2p_ginja_models_model_04_points, death_chamber_2p_ginja_models_model_04_normals, (NJS_MESHSET*)&death_chamber_2p_ginja_models_model_04_mesh_sets, death_chamber_2p_ginja_models_model_04_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg59D/family_object_02.inc"
    family_object_02_fields_0(&death_chamber_2p_ginja_models_model_04, NULL, NULL)
};

NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_01[6] = {
ASSET_death_chamber_2p_ginja_models_vector_keys_01
};

NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_01[4] = {
ASSET_death_chamber_2p_ginja_models_angle_keys_01
};

NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_02[7] = {
ASSET_death_chamber_2p_ginja_models_vector_keys_02
};

NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_02[7] = {
ASSET_death_chamber_2p_ginja_models_angle_keys_02
};

NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_03[7] = {
ASSET_death_chamber_2p_ginja_models_vector_keys_03
};

NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_03[7] = {
ASSET_death_chamber_2p_ginja_models_angle_keys_03
};

NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_04[7] = {
ASSET_death_chamber_2p_ginja_models_vector_keys_04
};

NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_04[7] = {
ASSET_death_chamber_2p_ginja_models_angle_keys_04
};

NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_05[7] = {
ASSET_death_chamber_2p_ginja_models_vector_keys_05
};

NJS_MKEY_A death_chamber_2p_ginja_models_angle_keys_05[7] = {
ASSET_death_chamber_2p_ginja_models_angle_keys_05
};

NJS_MDATA2 death_chamber_2p_ginja_models_motion_tracks_01[9] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_motion_tracks_01.inc"
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_0(NULL, NULL) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_1(death_chamber_2p_ginja_models_vector_keys_01, NULL) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_2(NULL, NULL) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_3(NULL, death_chamber_2p_ginja_models_angle_keys_01) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_4(NULL, NULL) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_5(death_chamber_2p_ginja_models_vector_keys_02, death_chamber_2p_ginja_models_angle_keys_02) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_6(death_chamber_2p_ginja_models_vector_keys_03, death_chamber_2p_ginja_models_angle_keys_03) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_7(death_chamber_2p_ginja_models_vector_keys_04, death_chamber_2p_ginja_models_angle_keys_04) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_01_fields_8(death_chamber_2p_ginja_models_vector_keys_05, death_chamber_2p_ginja_models_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg59D/family_motion_01.inc"
    family_motion_01_fields_0(death_chamber_2p_ginja_models_motion_tracks_01)
};

NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_06[2] = {
ASSET_death_chamber_2p_ginja_models_vector_keys_06
};

NJS_MKEY_F death_chamber_2p_ginja_models_vector_keys_07[2] = {
ASSET_death_chamber_2p_ginja_models_vector_keys_07
};

NJS_MDATA2 death_chamber_2p_ginja_models_motion_tracks_02[3] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_motion_tracks_02.inc"
    { death_chamber_2p_f004_ginja_models_motion_tracks_02_fields_0(NULL, NULL) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_02_fields_1(death_chamber_2p_ginja_models_vector_keys_06, NULL) },
    { death_chamber_2p_f004_ginja_models_motion_tracks_02_fields_2(death_chamber_2p_ginja_models_vector_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg59D/family_motion_02.inc"
    family_motion_02_fields_0(death_chamber_2p_ginja_models_motion_tracks_02)
};

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST death_chamber_2p_stage_hud_texture_list;
#include <MAIN/particle_textures_api.h>

f32 trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;
NJS_POINT3 family_points_01 = {
ASSET_family_points_01
};
NJS_POINT3 family_points_02 = {
ASSET_family_points_02
};
NJS_VECTOR family_vectors = {
ASSET_family_vectors
};
f32 trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;
f32 trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;
f32 trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;
f32 trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

NJS_TEXLIST *death_chamber_2p_ginja_models_texture_list_table[5] = {
#include "assets/stg59D/death_chamber_2p_f004_ginja_models_texture_list_table.inc"
    death_chamber_2p_f004_ginja_models_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &death_chamber_2p_stage_hud_texture_list, &al_fast_animated_particle_textures),
};
