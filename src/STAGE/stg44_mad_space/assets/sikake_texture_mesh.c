#include "assets/stg44D/sikake_texture_mesh.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

char mad_space_sikake_texture_mesh_sikake_01_128_texture_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char mad_space_sikake_texture_mesh_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char mad_space_sikake_texture_mesh_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME MadSpaceSikakeTextureMeshTextureNames[3] = {
#include "assets/stg44D/MadSpaceSikakeTextureMeshTextureNames.inc"
    { MadSpaceSikakeTextureMeshTextureNames_fields_0(mad_space_sikake_texture_mesh_sikake_01_128_texture_name) },
    { MadSpaceSikakeTextureMeshTextureNames_fields_1(mad_space_sikake_texture_mesh_sikake_02_128_texture_name) },
    { MadSpaceSikakeTextureMeshTextureNames_fields_2(mad_space_sikake_texture_mesh_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg44D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(MadSpaceSikakeTextureMeshTextureNames)
};

Sint16 mad_space_sdk_scene_polygons[326] = {
ASSET_mad_space_sdk_scene_polygons
};

#include "assets/stg44D/sikake_texture_mesh_part_02.inc"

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

extern CnkNormalStream31 mad_space_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL mad_space_sdk_scene_01_model;
extern NJS_CNK_OBJECT mad_space_sdk_scene_object_01;
extern Sint16 mad_space_sdk_scene_02_model_polygon_commands[318];
extern CnkNormalStream31 mad_space_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL mad_space_sdk_scene_02_model;
extern NJS_CNK_OBJECT mad_space_sdk_scene_object_02;
extern Sint16 mad_space_sdk_scene_03_model_polygon_commands[312];
extern CnkNormalStream31 mad_space_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL mad_space_sdk_scene_03_model;
extern NJS_CNK_OBJECT mad_space_sdk_scene_object_03;
extern Sint16 mad_space_sdk_scene_04_model_polygon_commands[314];
extern CnkNormalStream31 mad_space_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL mad_space_sdk_scene_04_model;
extern NJS_CNK_OBJECT mad_space_sdk_scene_object_04;
extern NJS_CNK_OBJECT mad_space_sdk_scene_object_05;
extern Sint16 mad_space_sdk_scene_06_model_polygon_commands[216];
extern CnkNormalStream26 mad_space_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL mad_space_sdk_scene_06_model;
extern NJS_CNK_OBJECT mad_space_sdk_scene_object_06;
extern Sint16 mad_space_sdk_scene_07_model_polygon_commands[80];
extern CnkNormalStream8 mad_space_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL mad_space_sdk_scene_07_model;
extern NJS_CNK_OBJECT mad_space_sdk_scene_object_07;
extern Sint16 mad_space_sdk_scene_08_model_polygon_commands[204];
extern CnkNormalStream17 mad_space_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL mad_space_sdk_scene_08_model;
extern NJS_CNK_OBJECT mad_space_sdk_scene_object_08;
extern Sint16 mad_space_sdk_scene_model_08_polygon_commands[364];
extern CnkNormalStream33 mad_space_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL mad_space_sdk_scene_model_08;
extern Sint16 mad_space_sdk_scene_polygons[326];

CnkNormalStream31 mad_space_sdk_scene_vertex_commands_01 = {
ASSET_mad_space_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL mad_space_sdk_scene_01_model = {
#include "assets/stg44D/mad_space_sdk_scene_01_model.inc"
    mad_space_sdk_scene_01_model_fields_0((Sint32*)&mad_space_sdk_scene_vertex_commands_01, mad_space_sdk_scene_polygons)
};

NJS_CNK_OBJECT mad_space_sdk_scene_object_01 = {
#include "assets/stg44D/mad_space_sdk_scene_object_01.inc"
    mad_space_sdk_scene_object_01_fields_0(&mad_space_sdk_scene_01_model, NULL, NULL)
};

Sint16 mad_space_sdk_scene_02_model_polygon_commands[318] = {
ASSET_mad_space_sdk_scene_02_model_polygon_commands
};

CnkNormalStream31 mad_space_sdk_scene_vertex_commands_02 = {
ASSET_mad_space_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL mad_space_sdk_scene_02_model = {
#include "assets/stg44D/mad_space_sdk_scene_02_model.inc"
    mad_space_sdk_scene_02_model_fields_0((Sint32*)&mad_space_sdk_scene_vertex_commands_02, mad_space_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_sdk_scene_object_02 = {
#include "assets/stg44D/mad_space_sdk_scene_object_02.inc"
    mad_space_sdk_scene_object_02_fields_0(&mad_space_sdk_scene_02_model, NULL, &mad_space_sdk_scene_object_01)
};

Sint16 mad_space_sdk_scene_03_model_polygon_commands[312] = {
ASSET_mad_space_sdk_scene_03_model_polygon_commands
};

CnkNormalStream31 mad_space_sdk_scene_vertex_commands_03 = {
ASSET_mad_space_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL mad_space_sdk_scene_03_model = {
#include "assets/stg44D/mad_space_sdk_scene_03_model.inc"
    mad_space_sdk_scene_03_model_fields_0((Sint32*)&mad_space_sdk_scene_vertex_commands_03, mad_space_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_sdk_scene_object_03 = {
#include "assets/stg44D/mad_space_sdk_scene_object_03.inc"
    mad_space_sdk_scene_object_03_fields_0(&mad_space_sdk_scene_03_model, NULL, &mad_space_sdk_scene_object_02)
};

Sint16 mad_space_sdk_scene_04_model_polygon_commands[314] = {
ASSET_mad_space_sdk_scene_04_model_polygon_commands
};

CnkNormalStream31 mad_space_sdk_scene_vertex_commands_04 = {
ASSET_mad_space_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL mad_space_sdk_scene_04_model = {
#include "assets/stg44D/mad_space_sdk_scene_04_model.inc"
    mad_space_sdk_scene_04_model_fields_0((Sint32*)&mad_space_sdk_scene_vertex_commands_04, mad_space_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_sdk_scene_object_04 = {
#include "assets/stg44D/mad_space_sdk_scene_object_04.inc"
    mad_space_sdk_scene_object_04_fields_0(&mad_space_sdk_scene_04_model, NULL, &mad_space_sdk_scene_object_03)
};

NJS_CNK_OBJECT mad_space_sdk_scene_object_05 = {
ASSET_mad_space_sdk_scene_object_05
};

Sint16 mad_space_sdk_scene_06_model_polygon_commands[216] = {
ASSET_mad_space_sdk_scene_06_model_polygon_commands
};

CnkNormalStream26 mad_space_sdk_scene_vertex_commands_05 = {
ASSET_mad_space_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL mad_space_sdk_scene_06_model = {
#include "assets/stg44D/mad_space_sdk_scene_06_model.inc"
    mad_space_sdk_scene_06_model_fields_0((Sint32*)&mad_space_sdk_scene_vertex_commands_05, mad_space_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_sdk_scene_object_06 = {
#include "assets/stg44D/mad_space_sdk_scene_object_06.inc"
    mad_space_sdk_scene_object_06_fields_0(&mad_space_sdk_scene_06_model, &mad_space_sdk_scene_object_05, NULL)
};

Sint16 mad_space_sdk_scene_07_model_polygon_commands[80] = {
ASSET_mad_space_sdk_scene_07_model_polygon_commands
};

CnkNormalStream8 mad_space_sdk_scene_vertex_commands_06 = {
ASSET_mad_space_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL mad_space_sdk_scene_07_model = {
#include "assets/stg44D/mad_space_sdk_scene_07_model.inc"
    mad_space_sdk_scene_07_model_fields_0((Sint32*)&mad_space_sdk_scene_vertex_commands_06, mad_space_sdk_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_sdk_scene_object_07 = {
#include "assets/stg44D/mad_space_sdk_scene_object_07.inc"
    mad_space_sdk_scene_object_07_fields_0(&mad_space_sdk_scene_07_model, &mad_space_sdk_scene_object_06, &mad_space_sdk_scene_object_04)
};

Sint16 mad_space_sdk_scene_08_model_polygon_commands[204] = {
ASSET_mad_space_sdk_scene_08_model_polygon_commands
};

CnkNormalStream17 mad_space_sdk_scene_vertex_commands_07 = {
ASSET_mad_space_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL mad_space_sdk_scene_08_model = {
#include "assets/stg44D/mad_space_sdk_scene_08_model.inc"
    mad_space_sdk_scene_08_model_fields_0((Sint32*)&mad_space_sdk_scene_vertex_commands_07, mad_space_sdk_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_sdk_scene_object_08 = {
#include "assets/stg44D/mad_space_sdk_scene_object_08.inc"
    mad_space_sdk_scene_object_08_fields_0(&mad_space_sdk_scene_08_model, NULL, &mad_space_sdk_scene_object_07)
};

Sint16 mad_space_sdk_scene_model_08_polygon_commands[364] = {
ASSET_mad_space_sdk_scene_model_08_polygon_commands
};

CnkNormalStream33 mad_space_sdk_scene_vertex_commands_08 = {
ASSET_mad_space_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL mad_space_sdk_scene_model_08 = {
#include "assets/stg44D/mad_space_sdk_scene_model_08.inc"
    mad_space_sdk_scene_model_08_fields_0((Sint32*)&mad_space_sdk_scene_vertex_commands_08, mad_space_sdk_scene_model_08_polygon_commands)
};

#include "samt/core.h"

#include "samt/ninja/njchunk.h"

extern NJS_CNK_OBJECT mad_space_sdk_scene_object_08;
extern NJS_CNK_MODEL mad_space_sdk_scene_model_08;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg44D/family_chunk_object.inc"
    family_chunk_object_fields_0(&mad_space_sdk_scene_model_08, &mad_space_sdk_scene_object_08, NULL)
};

#include "assets/stg44D/ginja_scene_assets_motion_channels.inc"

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
extern NJS_POINT3 mad_space_ginja_scene_points_01[6];
extern NJS_VECTOR mad_space_ginja_scene_vectors_01[6];
extern NJS_TEX mad_space_ginja_scene_texcoords_01[8];
extern GJS_ARRAY mad_space_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_ginja_scene_ginja_materials_01[10];
extern Uint8 mad_space_ginja_scene_01_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_ginja_scene_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_ginja_scene_01_model;
extern GJS_OBJECT mad_space_ginja_scene_object_01;
extern NJS_POINT3 mad_space_ginja_scene_points_02[6];
extern NJS_VECTOR mad_space_ginja_scene_vectors_02[6];
extern NJS_TEX mad_space_ginja_scene_texcoords_02[8];
extern GJS_ARRAY mad_space_ginja_scene_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_ginja_scene_ginja_materials_02[10];
extern Uint8 mad_space_ginja_scene_02_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_ginja_scene_02_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_ginja_scene_02_model;
extern GJS_OBJECT mad_space_ginja_scene_object_02;
extern NJS_POINT3 mad_space_ginja_scene_points_03[36];
extern NJS_VECTOR mad_space_ginja_scene_vectors_03[36];
extern NJS_TEX mad_space_ginja_scene_texcoords_03[112];
extern GJS_ARRAY mad_space_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_ginja_scene_ginja_materials_03[10];
extern GJS_MATERIAL mad_space_ginja_scene_ginja_materials_04[1];
extern GJS_MATERIAL mad_space_ginja_scene_ginja_materials_05[1];
extern Uint8 mad_space_ginja_scene_03_opaque_mesh_sets_display_list[256];
extern Uint8 mad_space_ginja_scene_03_opaque_mesh_sets_display_list_01[96];
extern Uint8 mad_space_ginja_scene_03_opaque_mesh_sets_display_list_02[192];
extern GJS_MESHSET mad_space_ginja_scene_03_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_ginja_scene_model_01;

NJS_POINT3 mad_space_ginja_scene_points_01[6] = {
ASSET_mad_space_ginja_scene_points_01
};

NJS_VECTOR mad_space_ginja_scene_vectors_01[6] = {
ASSET_mad_space_ginja_scene_vectors_01
};

NJS_TEX mad_space_ginja_scene_texcoords_01[8] = {
ASSET_mad_space_ginja_scene_texcoords_01
};

GJS_ARRAY mad_space_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_ginja_scene_01_vertex_arrays.inc"
    { mad_space_ginja_scene_01_vertex_arrays_fields_0(mad_space_ginja_scene_points_01) },
    { mad_space_ginja_scene_01_vertex_arrays_fields_1(mad_space_ginja_scene_vectors_01) },
    { mad_space_ginja_scene_01_vertex_arrays_fields_2(mad_space_ginja_scene_texcoords_01) },
    { mad_space_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_ginja_materials_01[10] = {
ASSET_mad_space_ginja_scene_ginja_materials_01
};

Uint8 mad_space_ginja_scene_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_ginja_scene_01_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_ginja_scene_01_opaque_mesh_sets.inc"
    { mad_space_ginja_scene_01_opaque_mesh_sets_fields_0(mad_space_ginja_scene_ginja_materials_01, mad_space_ginja_scene_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_ginja_scene_01_model = {
#include "assets/stg44D/mad_space_ginja_scene_01_model.inc"
    mad_space_ginja_scene_01_model_fields_0(mad_space_ginja_scene_01_vertex_arrays, NULL, mad_space_ginja_scene_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_ginja_scene_object_01 = {
#include "assets/stg44D/mad_space_ginja_scene_object_01.inc"
    mad_space_ginja_scene_object_01_fields_0(&mad_space_ginja_scene_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_ginja_scene_points_02[6] = {
ASSET_mad_space_ginja_scene_points_02
};

NJS_VECTOR mad_space_ginja_scene_vectors_02[6] = {
ASSET_mad_space_ginja_scene_vectors_02
};

NJS_TEX mad_space_ginja_scene_texcoords_02[8] = {
ASSET_mad_space_ginja_scene_texcoords_02
};

GJS_ARRAY mad_space_ginja_scene_02_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_ginja_scene_02_vertex_arrays.inc"
    { mad_space_ginja_scene_02_vertex_arrays_fields_0(mad_space_ginja_scene_points_02) },
    { mad_space_ginja_scene_02_vertex_arrays_fields_1(mad_space_ginja_scene_vectors_02) },
    { mad_space_ginja_scene_02_vertex_arrays_fields_2(mad_space_ginja_scene_texcoords_02) },
    { mad_space_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_ginja_materials_02[10] = {
ASSET_mad_space_ginja_scene_ginja_materials_02
};

Uint8 mad_space_ginja_scene_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_02_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_ginja_scene_02_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_ginja_scene_02_opaque_mesh_sets.inc"
    { mad_space_ginja_scene_02_opaque_mesh_sets_fields_0(mad_space_ginja_scene_ginja_materials_02, mad_space_ginja_scene_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_ginja_scene_02_model = {
#include "assets/stg44D/mad_space_ginja_scene_02_model.inc"
    mad_space_ginja_scene_02_model_fields_0(mad_space_ginja_scene_02_vertex_arrays, NULL, mad_space_ginja_scene_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_ginja_scene_object_02 = {
#include "assets/stg44D/mad_space_ginja_scene_object_02.inc"
    mad_space_ginja_scene_object_02_fields_0(&mad_space_ginja_scene_02_model, NULL, &mad_space_ginja_scene_object_01)
};

NJS_POINT3 mad_space_ginja_scene_points_03[36] = {
ASSET_mad_space_ginja_scene_points_03
};

NJS_VECTOR mad_space_ginja_scene_vectors_03[36] = {
ASSET_mad_space_ginja_scene_vectors_03
};

NJS_TEX mad_space_ginja_scene_texcoords_03[112] = {
ASSET_mad_space_ginja_scene_texcoords_03
};

GJS_ARRAY mad_space_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_ginja_scene_03_vertex_arrays.inc"
    { mad_space_ginja_scene_03_vertex_arrays_fields_0(mad_space_ginja_scene_points_03) },
    { mad_space_ginja_scene_03_vertex_arrays_fields_1(mad_space_ginja_scene_vectors_03) },
    { mad_space_ginja_scene_03_vertex_arrays_fields_2(mad_space_ginja_scene_texcoords_03) },
    { mad_space_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_ginja_materials_03[10] = {
ASSET_mad_space_ginja_scene_ginja_materials_03
};

GJS_MATERIAL mad_space_ginja_scene_ginja_materials_04[1] = {
ASSET_mad_space_ginja_scene_ginja_materials_04
};

GJS_MATERIAL mad_space_ginja_scene_ginja_materials_05[1] = {
ASSET_mad_space_ginja_scene_ginja_materials_05
};

Uint8 mad_space_ginja_scene_03_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_03_opaque_mesh_sets_display_list
};

Uint8 mad_space_ginja_scene_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_03_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_ginja_scene_03_opaque_mesh_sets_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_03_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mad_space_ginja_scene_03_opaque_mesh_sets[3] = {
#include "assets/stg44D/mad_space_ginja_scene_03_opaque_mesh_sets.inc"
    { mad_space_ginja_scene_03_opaque_mesh_sets_fields_0(mad_space_ginja_scene_ginja_materials_03, mad_space_ginja_scene_03_opaque_mesh_sets_display_list) },
    { mad_space_ginja_scene_03_opaque_mesh_sets_fields_1(mad_space_ginja_scene_ginja_materials_04, mad_space_ginja_scene_03_opaque_mesh_sets_display_list_01) },
    { mad_space_ginja_scene_03_opaque_mesh_sets_fields_2(mad_space_ginja_scene_ginja_materials_05, mad_space_ginja_scene_03_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mad_space_ginja_scene_model_01 = {
#include "assets/stg44D/mad_space_ginja_scene_model_01.inc"
    mad_space_ginja_scene_model_01_fields_0(mad_space_ginja_scene_03_vertex_arrays, NULL, mad_space_ginja_scene_03_opaque_mesh_sets, NULL)
};

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST MadSpaceSceneTextureList_03;
extern char mad_space_sikake_texture_mesh_sikake_02_128_texture_name[14];
extern char mad_space_sikake_texture_mesh_sikake_03_64_texture_name[13];
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg44D/family_object_01.inc"
    family_object_01_fields_0(&mad_space_ginja_scene_model_01, &mad_space_ginja_scene_object_02, NULL)
};

NJS_TEXNAME mad_space_ginja_scene_texture_names[2] = {
#include "assets/stg44D/mad_space_ginja_scene_texture_names.inc"
    { mad_space_ginja_scene_texture_names_fields_0(mad_space_sikake_texture_mesh_sikake_02_128_texture_name) },
    { mad_space_ginja_scene_texture_names_fields_1(mad_space_sikake_texture_mesh_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg44D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(mad_space_ginja_scene_texture_names)
};

NJS_MATERIAL mad_space_ginja_scene_04_materials[1] = {
ASSET_mad_space_ginja_scene_04_materials
};

Sint16 mad_space_ginja_scene_model_02_mesh_sets_polygon_indices[42] = {
ASSET_mad_space_ginja_scene_model_02_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_ginja_scene_model_02_mesh_sets[1] = {
#include "assets/stg44D/mad_space_ginja_scene_model_02_mesh_sets.inc"
    { mad_space_ginja_scene_model_02_mesh_sets_fields_0(mad_space_ginja_scene_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_ginja_scene_model_02_positions[17] = {
ASSET_mad_space_ginja_scene_model_02_positions
};

NJS_VECTOR mad_space_ginja_scene_model_02_normals[17] = {
ASSET_mad_space_ginja_scene_model_02_normals
};

NJS_MODEL mad_space_ginja_scene_model_02 = {
#include "assets/stg44D/mad_space_ginja_scene_model_02.inc"
    mad_space_ginja_scene_model_02_fields_0(mad_space_ginja_scene_model_02_positions, mad_space_ginja_scene_model_02_normals, (NJS_MESHSET*)&mad_space_ginja_scene_model_02_mesh_sets, mad_space_ginja_scene_04_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg44D/family_object_02.inc"
    family_object_02_fields_0(&mad_space_ginja_scene_model_02, NULL, NULL)
};

NJS_MKEY_F mad_space_ginja_scene_vector_keys_01[6] = {
ASSET_mad_space_ginja_scene_vector_keys_01
};

NJS_MKEY_A mad_space_ginja_scene_angle_keys_01[4] = {
ASSET_mad_space_ginja_scene_angle_keys_01
};

NJS_MKEY_F mad_space_ginja_scene_vector_keys_02[7] = {
ASSET_mad_space_ginja_scene_vector_keys_02
};

NJS_MKEY_A mad_space_ginja_scene_angle_keys_02[7] = {
ASSET_mad_space_ginja_scene_angle_keys_02
};

NJS_MKEY_F mad_space_ginja_scene_vector_keys_03[7] = {
ASSET_mad_space_ginja_scene_vector_keys_03
};

NJS_MKEY_A mad_space_ginja_scene_angle_keys_03[7] = {
ASSET_mad_space_ginja_scene_angle_keys_03
};

NJS_MKEY_F mad_space_ginja_scene_vector_keys_04[7] = {
ASSET_mad_space_ginja_scene_vector_keys_04
};

NJS_MKEY_A mad_space_ginja_scene_angle_keys_04[7] = {
ASSET_mad_space_ginja_scene_angle_keys_04
};

NJS_MKEY_F mad_space_ginja_scene_vector_keys_05[7] = {
ASSET_mad_space_ginja_scene_vector_keys_05
};

NJS_MKEY_A mad_space_ginja_scene_angle_keys_05[7] = {
ASSET_mad_space_ginja_scene_angle_keys_05
};

NJS_MDATA2 mad_space_ginja_scene_motion_tracks_01[9] = {
#include "assets/stg44D/mad_space_ginja_scene_motion_tracks_01.inc"
    { mad_space_ginja_scene_motion_tracks_01_fields_0(NULL, NULL) },
    { mad_space_ginja_scene_motion_tracks_01_fields_1(mad_space_ginja_scene_vector_keys_01, NULL) },
    { mad_space_ginja_scene_motion_tracks_01_fields_2(NULL, NULL) },
    { mad_space_ginja_scene_motion_tracks_01_fields_3(NULL, mad_space_ginja_scene_angle_keys_01) },
    { mad_space_ginja_scene_motion_tracks_01_fields_4(NULL, NULL) },
    { mad_space_ginja_scene_motion_tracks_01_fields_5(mad_space_ginja_scene_vector_keys_02, mad_space_ginja_scene_angle_keys_02) },
    { mad_space_ginja_scene_motion_tracks_01_fields_6(mad_space_ginja_scene_vector_keys_03, mad_space_ginja_scene_angle_keys_03) },
    { mad_space_ginja_scene_motion_tracks_01_fields_7(mad_space_ginja_scene_vector_keys_04, mad_space_ginja_scene_angle_keys_04) },
    { mad_space_ginja_scene_motion_tracks_01_fields_8(mad_space_ginja_scene_vector_keys_05, mad_space_ginja_scene_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg44D/family_motion_01.inc"
    family_motion_01_fields_0(mad_space_ginja_scene_motion_tracks_01)
};

NJS_MKEY_F mad_space_ginja_scene_vector_keys_06[2] = {
ASSET_mad_space_ginja_scene_vector_keys_06
};

NJS_MKEY_F mad_space_ginja_scene_vector_keys_07[2] = {
ASSET_mad_space_ginja_scene_vector_keys_07
};

NJS_MDATA2 mad_space_ginja_scene_motion_tracks_02[3] = {
#include "assets/stg44D/mad_space_ginja_scene_motion_tracks_02.inc"
    { mad_space_ginja_scene_motion_tracks_02_fields_0(NULL, NULL) },
    { mad_space_ginja_scene_motion_tracks_02_fields_1(mad_space_ginja_scene_vector_keys_06, NULL) },
    { mad_space_ginja_scene_motion_tracks_02_fields_2(mad_space_ginja_scene_vector_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg44D/family_motion_02.inc"
    family_motion_02_fields_0(mad_space_ginja_scene_motion_tracks_02)
};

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

NJS_TEXLIST *mad_space_ginja_scene_texture_list_table[5] = {
#include "assets/stg44D/mad_space_ginja_scene_texture_list_table.inc"
    mad_space_ginja_scene_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &MadSpaceSceneTextureList_03, &al_fast_animated_particle_textures),
};
