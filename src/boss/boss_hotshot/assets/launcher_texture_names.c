#include "assets/boss_hotshotD/launcher_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char hot_shot_sikake_01_128_label_3[] __attribute__((aligned(32))) = "sikake_01_128";
char Sikake02128TextureName[] __attribute__((aligned(4))) = "sikake_02_128";
char Sikake0364TextureName[] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME hot_shot_launcher_texture_names[3] = {
#include "assets/boss_hotshotD/hot_shot_launcher_texture_names.inc"
    { hot_shot_launcher_texture_names_fields_0(hot_shot_sikake_01_128_label_3) },
    { hot_shot_launcher_texture_names_fields_1(Sikake02128TextureName) },
    { hot_shot_launcher_texture_names_fields_2(Sikake0364TextureName) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/boss_hotshotD/family_texture_list_01.inc"
    family_texture_list_01_fields_0(hot_shot_launcher_texture_names)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

Sint16 hot_shot_vertex_models_chunk_object_1_model_polygon_list[326] = {
ASSET_hot_shot_vertex_models_chunk_object_1_model_polygon_list
};

#include "assets/boss_hotshotD/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
extern CnkNormalStream31 hot_shot_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_1;
extern Sint16 hot_shot_vertex_models_chunk_object_2_model_polygon_list[317];
extern CnkNormalStream31 hot_shot_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_2;
extern Sint16 hot_shot_vertex_models_chunk_object_3_model_polygon_list[311];
extern CnkNormalStream31 hot_shot_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_3_model;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_3;
extern Sint16 hot_shot_vertex_models_chunk_object_4_model_polygon_list[313];
extern CnkNormalStream31 hot_shot_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_4_model;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_4;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_5;
extern Sint16 hot_shot_vertex_models_chunk_object_6_model_polygon_list[215];
extern CnkNormalStream26 hot_shot_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_6_model;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_6;
extern Sint16 hot_shot_vertex_models_chunk_object_7_model_polygon_list[79];
extern CnkNormalStream8 hot_shot_vertex_models_vertex_list_6;
extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_7_model;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_7;
extern Sint16 hot_shot_vertex_models_chunk_object_8_model_polygon_list[203];
extern CnkNormalStream17 hot_shot_vertex_models_vertex_list_7;
extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_8_model;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_8;
extern Sint16 hot_shot_vertex_models_chunk_model_8_polygon_list[363];
extern CnkNormalStream33 hot_shot_vertex_models_vertex_list_8;
extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_model_8;
extern Sint16 hot_shot_vertex_models_chunk_object_1_model_polygon_list[326];

CnkNormalStream31 hot_shot_vertex_models_vertex_list_1 = {
ASSET_hot_shot_vertex_models_vertex_list_1
};

NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_1_model = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_1_model.inc"
    hot_shot_vertex_models_chunk_object_1_model_fields_0((Sint32*)&hot_shot_vertex_models_vertex_list_1, hot_shot_vertex_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_1 = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_1.inc"
    hot_shot_vertex_models_chunk_object_1_fields_0(&hot_shot_vertex_models_chunk_object_1_model, NULL, NULL)
};

Sint16 hot_shot_vertex_models_chunk_object_2_model_polygon_list[317] = {
ASSET_hot_shot_vertex_models_chunk_object_2_model_polygon_list
};

CnkNormalStream31 hot_shot_vertex_models_vertex_list_2 = {
ASSET_hot_shot_vertex_models_vertex_list_2
};

NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_2_model = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_2_model.inc"
    hot_shot_vertex_models_chunk_object_2_model_fields_0((Sint32*)&hot_shot_vertex_models_vertex_list_2, hot_shot_vertex_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_2 = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_2.inc"
    hot_shot_vertex_models_chunk_object_2_fields_0(&hot_shot_vertex_models_chunk_object_2_model, NULL, &hot_shot_vertex_models_chunk_object_1)
};

Sint16 hot_shot_vertex_models_chunk_object_3_model_polygon_list[311] = {
ASSET_hot_shot_vertex_models_chunk_object_3_model_polygon_list
};

CnkNormalStream31 hot_shot_vertex_models_vertex_list_3 = {
ASSET_hot_shot_vertex_models_vertex_list_3
};

NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_3_model = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_3_model.inc"
    hot_shot_vertex_models_chunk_object_3_model_fields_0((Sint32*)&hot_shot_vertex_models_vertex_list_3, hot_shot_vertex_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_3 = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_3.inc"
    hot_shot_vertex_models_chunk_object_3_fields_0(&hot_shot_vertex_models_chunk_object_3_model, NULL, &hot_shot_vertex_models_chunk_object_2)
};

Sint16 hot_shot_vertex_models_chunk_object_4_model_polygon_list[313] = {
ASSET_hot_shot_vertex_models_chunk_object_4_model_polygon_list
};

CnkNormalStream31 hot_shot_vertex_models_vertex_list_4 = {
ASSET_hot_shot_vertex_models_vertex_list_4
};

NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_4_model = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_4_model.inc"
    hot_shot_vertex_models_chunk_object_4_model_fields_0((Sint32*)&hot_shot_vertex_models_vertex_list_4, hot_shot_vertex_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_4 = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_4.inc"
    hot_shot_vertex_models_chunk_object_4_fields_0(&hot_shot_vertex_models_chunk_object_4_model, NULL, &hot_shot_vertex_models_chunk_object_3)
};

NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_5 = {
ASSET_hot_shot_vertex_models_chunk_object_5
};

Sint16 hot_shot_vertex_models_chunk_object_6_model_polygon_list[215] = {
ASSET_hot_shot_vertex_models_chunk_object_6_model_polygon_list
};

CnkNormalStream26 hot_shot_vertex_models_vertex_list_5 = {
ASSET_hot_shot_vertex_models_vertex_list_5
};

NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_6_model = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_6_model.inc"
    hot_shot_vertex_models_chunk_object_6_model_fields_0((Sint32*)&hot_shot_vertex_models_vertex_list_5, hot_shot_vertex_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_6 = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_6.inc"
    hot_shot_vertex_models_chunk_object_6_fields_0(&hot_shot_vertex_models_chunk_object_6_model, &hot_shot_vertex_models_chunk_object_5, NULL)
};

Sint16 hot_shot_vertex_models_chunk_object_7_model_polygon_list[79] = {
ASSET_hot_shot_vertex_models_chunk_object_7_model_polygon_list
};

CnkNormalStream8 hot_shot_vertex_models_vertex_list_6 = {
ASSET_hot_shot_vertex_models_vertex_list_6
};

NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_7_model = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_7_model.inc"
    hot_shot_vertex_models_chunk_object_7_model_fields_0((Sint32*)&hot_shot_vertex_models_vertex_list_6, hot_shot_vertex_models_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_7 = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_7.inc"
    hot_shot_vertex_models_chunk_object_7_fields_0(&hot_shot_vertex_models_chunk_object_7_model, &hot_shot_vertex_models_chunk_object_6, &hot_shot_vertex_models_chunk_object_4)
};

Sint16 hot_shot_vertex_models_chunk_object_8_model_polygon_list[203] = {
ASSET_hot_shot_vertex_models_chunk_object_8_model_polygon_list
};

CnkNormalStream17 hot_shot_vertex_models_vertex_list_7 = {
ASSET_hot_shot_vertex_models_vertex_list_7
};

NJS_CNK_MODEL hot_shot_vertex_models_chunk_object_8_model = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_8_model.inc"
    hot_shot_vertex_models_chunk_object_8_model_fields_0((Sint32*)&hot_shot_vertex_models_vertex_list_7, hot_shot_vertex_models_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_8 = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_object_8.inc"
    hot_shot_vertex_models_chunk_object_8_fields_0(&hot_shot_vertex_models_chunk_object_8_model, NULL, &hot_shot_vertex_models_chunk_object_7)
};

Sint16 hot_shot_vertex_models_chunk_model_8_polygon_list[363] = {
ASSET_hot_shot_vertex_models_chunk_model_8_polygon_list
};

CnkNormalStream33 hot_shot_vertex_models_vertex_list_8 = {
ASSET_hot_shot_vertex_models_vertex_list_8
};

NJS_CNK_MODEL hot_shot_vertex_models_chunk_model_8 = {
#include "assets/boss_hotshotD/hot_shot_vertex_models_chunk_model_8.inc"
    hot_shot_vertex_models_chunk_model_8_fields_0((Sint32*)&hot_shot_vertex_models_vertex_list_8, hot_shot_vertex_models_chunk_model_8_polygon_list)
};

#include "OBJECT/chunk_geometry.h"

extern NJS_CNK_MODEL hot_shot_vertex_models_chunk_model_8;
extern NJS_CNK_OBJECT hot_shot_vertex_models_chunk_object_8;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/boss_hotshotD/family/chunk_object.inc"
    chunk_object_fields_0(&hot_shot_vertex_models_chunk_model_8, &hot_shot_vertex_models_chunk_object_8)
};

#include "assets/boss_hotshotD/launcher_fixtu.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

extern char Sikake02128TextureName[];
extern char Sikake0364TextureName[];

NJS_POINT3 hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_1_components[6] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_1_components
};

NJS_VECTOR hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_2_components[6] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_3_components[8] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_launcher/fixture_and_motions_geometry_object_1_model_vertex_arrays.inc"
    fixture_and_motions_geometry_object_1_model_vertex_arrays_fields_0(hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_1_components, hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_2_components, hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL hot_shot_launcher_fixture_and_motions_geometry_meshes_1_1_materials[10] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_1_1_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 hot_shot_launcher_fixture_and_motions_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_1_1_display_list
};

GJS_MESHSET hot_shot_launcher_fixture_and_motions_geometry_meshes_1[1] = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_geometry_meshes_1.inc"
    { hot_shot_launcher_fixture_and_motions_geometry_meshes_1_fields_0(hot_shot_launcher_fixture_and_motions_geometry_meshes_1_1_materials, hot_shot_launcher_fixture_and_motions_geometry_meshes_1_1_display_list) },
};

GJS_MODEL hot_shot_launcher_fixture_and_motions_geometry_object_1_model = {
#include "assets/boss_hotshotD/hot/shot_launcher_fixture_and_motions_geometry_object_1_model.inc"
    shot_launcher_fixture_and_motions_geometry_object_1_model_fields_0(hot_shot_launcher_fixture_and_motions_geometry_object_1_model_vertex_arrays, hot_shot_launcher_fixture_and_motions_geometry_meshes_1)
};

GJS_OBJECT hot_shot_launcher_fixture_and_motions_geometry_object_1 = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_geometry_object_1.inc"
    hot_shot_launcher_fixture_and_motions_geometry_object_1_fields_0(&hot_shot_launcher_fixture_and_motions_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_1_components[6] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_1_components
};

NJS_VECTOR hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_2_components[6] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_3_components[8] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_launcher/fixture_and_motions_geometry_object_2_model_vertex_arrays.inc"
    fixture_and_motions_geometry_object_2_model_vertex_arrays_fields_0(hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_1_components, hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_2_components, hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL hot_shot_launcher_fixture_and_motions_geometry_meshes_2_1_materials[10] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_2_1_materials
};

Uint8 hot_shot_launcher_fixture_and_motions_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_2_1_display_list
};

GJS_MESHSET hot_shot_launcher_fixture_and_motions_geometry_meshes_2[1] = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_geometry_meshes_2.inc"
    { hot_shot_launcher_fixture_and_motions_geometry_meshes_2_fields_0(hot_shot_launcher_fixture_and_motions_geometry_meshes_2_1_materials, hot_shot_launcher_fixture_and_motions_geometry_meshes_2_1_display_list) },
};

GJS_MODEL hot_shot_launcher_fixture_and_motions_geometry_object_2_model = {
#include "assets/boss_hotshotD/hot/shot_launcher_fixture_and_motions_geometry_object_2_model.inc"
    shot_launcher_fixture_and_motions_geometry_object_2_model_fields_0(hot_shot_launcher_fixture_and_motions_geometry_object_2_model_vertex_arrays, hot_shot_launcher_fixture_and_motions_geometry_meshes_2)
};

GJS_OBJECT hot_shot_launcher_fixture_and_motions_geometry_object_2 = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_geometry_object_2.inc"
    hot_shot_launcher_fixture_and_motions_geometry_object_2_fields_0(&hot_shot_launcher_fixture_and_motions_geometry_object_2_model, NULL, &hot_shot_launcher_fixture_and_motions_geometry_object_1)
};

NJS_POINT3 hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_1_components[36] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_2_components[36] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_3_components[112] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot/launcher_fixture_and_motions_geometry_model_3_vertex_arrays.inc"
    launcher_fixture_and_motions_geometry_model_3_vertex_arrays_fields_0(hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_1_components, hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_2_components, hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL hot_shot_launcher_fixture_and_motions_geometry_meshes_3_1_materials[10] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_3_1_materials
};

GJS_MATERIAL hot_shot_launcher_fixture_and_motions_geometry_meshes_3_2_materials[1] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_3_2_materials
};

GJS_MATERIAL hot_shot_launcher_fixture_and_motions_geometry_meshes_3_3_materials[1] = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_3_3_materials
};

Uint8 hot_shot_launcher_fixture_and_motions_geometry_meshes_3_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_3_1_display_list
};

Uint8 hot_shot_launcher_fixture_and_motions_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_3_2_display_list
};

Uint8 hot_shot_launcher_fixture_and_motions_geometry_meshes_3_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_hot_shot_launcher_fixture_and_motions_geometry_meshes_3_3_display_list
};

GJS_MESHSET hot_shot_launcher_fixture_and_motions_geometry_meshes_3[3] = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_geometry_meshes_3.inc"
    { hot_shot_launcher_fixture_and_motions_geometry_meshes_3_fields_0(hot_shot_launcher_fixture_and_motions_geometry_meshes_3_1_materials, hot_shot_launcher_fixture_and_motions_geometry_meshes_3_1_display_list) },
    { hot_shot_launcher_fixture_and_motions_geometry_meshes_3_fields_1(hot_shot_launcher_fixture_and_motions_geometry_meshes_3_2_materials, hot_shot_launcher_fixture_and_motions_geometry_meshes_3_2_display_list) },
    { hot_shot_launcher_fixture_and_motions_geometry_meshes_3_fields_2(hot_shot_launcher_fixture_and_motions_geometry_meshes_3_3_materials, hot_shot_launcher_fixture_and_motions_geometry_meshes_3_3_display_list) },
};

GJS_MODEL hot_shot_launcher_fixture_and_motions_geometry_model_3 = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_geometry_model_3.inc"
    hot_shot_launcher_fixture_and_motions_geometry_model_3_fields_0(hot_shot_launcher_fixture_and_motions_geometry_model_3_vertex_arrays, NULL, hot_shot_launcher_fixture_and_motions_geometry_meshes_3, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/boss_hotshotD/family_object_01.inc"
    family_object_01_fields_0(&hot_shot_launcher_fixture_and_motions_geometry_model_3, &hot_shot_launcher_fixture_and_motions_geometry_object_2, NULL)
};

NJS_TEXNAME hot_shot_launcher_fixture_and_motions_texture_names[2] = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_texture_names.inc"
    { hot_shot_launcher_fixture_and_motions_texture_names_fields_0(Sikake02128TextureName) },
    { hot_shot_launcher_fixture_and_motions_texture_names_fields_1(Sikake0364TextureName) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/boss_hotshotD/family_texture_list_02.inc"
    family_texture_list_02_fields_0(hot_shot_launcher_fixture_and_motions_texture_names)
};

NJS_MATERIAL hot_shot_launcher_fixture_and_motions_materials[1] = {
ASSET_hot_shot_launcher_fixture_and_motions_materials
};

Sint16 hot_shot_launcher_fixture_and_motions_model_meshes_1_indices[42] = {
ASSET_hot_shot_launcher_fixture_and_motions_model_meshes_1_indices
};

NJS_MESHSET_GC24 hot_shot_launcher_fixture_and_motions_model_meshes[1] = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_model_meshes.inc"
    { hot_shot_launcher_fixture_and_motions_model_meshes_fields_0(hot_shot_launcher_fixture_and_motions_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hot_shot_launcher_fixture_and_motions_model_points[17] = {
ASSET_hot_shot_launcher_fixture_and_motions_model_points
};

NJS_VECTOR hot_shot_launcher_fixture_and_motions_model_normals[17] = {
ASSET_hot_shot_launcher_fixture_and_motions_model_normals
};

NJS_MODEL hot_shot_launcher_fixture_and_motions_model = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_model.inc"
    hot_shot_launcher_fixture_and_motions_model_fields_0(hot_shot_launcher_fixture_and_motions_model_points, hot_shot_launcher_fixture_and_motions_model_normals, (NJS_MESHSET*)&hot_shot_launcher_fixture_and_motions_model_meshes, hot_shot_launcher_fixture_and_motions_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/boss_hotshotD/family_object_02.inc"
    family_object_02_fields_0(&hot_shot_launcher_fixture_and_motions_model, NULL, NULL)
};

NJS_MKEY_F hot_shot_f004_launcher_fixture_float_keys_1[6] = {
ASSET_hot_shot_f004_launcher_fixture_float_keys_1
};

NJS_MKEY_A hot_shot_f004_launcher_fixture_angle_keys_1[4] = {
ASSET_hot_shot_f004_launcher_fixture_angle_keys_1
};

NJS_MKEY_F hot_shot_f004_launcher_fixture_float_keys_2[7] = {
ASSET_hot_shot_f004_launcher_fixture_float_keys_2
};

NJS_MKEY_A hot_shot_f004_launcher_fixture_angle_keys_2[7] = {
ASSET_hot_shot_f004_launcher_fixture_angle_keys_2
};

NJS_MKEY_F hot_shot_f004_launcher_fixture_float_keys_3[7] = {
ASSET_hot_shot_f004_launcher_fixture_float_keys_3
};

NJS_MKEY_A hot_shot_f004_launcher_fixture_angle_keys_3[7] = {
ASSET_hot_shot_f004_launcher_fixture_angle_keys_3
};

NJS_MKEY_F hot_shot_f004_launcher_fixture_float_keys_4[7] = {
ASSET_hot_shot_f004_launcher_fixture_float_keys_4
};

NJS_MKEY_A hot_shot_f004_launcher_fixture_angle_keys_4[7] = {
ASSET_hot_shot_f004_launcher_fixture_angle_keys_4
};

NJS_MKEY_F hot_shot_f004_launcher_fixture_float_keys_5[7] = {
ASSET_hot_shot_f004_launcher_fixture_float_keys_5
};

NJS_MKEY_A hot_shot_f004_launcher_fixture_angle_keys_5[7] = {
ASSET_hot_shot_f004_launcher_fixture_angle_keys_5
};

NJS_MDATA2 hot_shot_launcher_fixture_and_motions_motion_tracks_1[9] = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_motion_tracks_1.inc"
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_0(NULL, NULL) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_1(hot_shot_f004_launcher_fixture_float_keys_1, NULL) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_2(NULL, NULL) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_3(NULL, hot_shot_f004_launcher_fixture_angle_keys_1) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_4(NULL, NULL) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_5(hot_shot_f004_launcher_fixture_float_keys_2, hot_shot_f004_launcher_fixture_angle_keys_2) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_6(hot_shot_f004_launcher_fixture_float_keys_3, hot_shot_f004_launcher_fixture_angle_keys_3) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_7(hot_shot_f004_launcher_fixture_float_keys_4, hot_shot_f004_launcher_fixture_angle_keys_4) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_1_fields_8(hot_shot_f004_launcher_fixture_float_keys_5, hot_shot_f004_launcher_fixture_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/boss_hotshotD/family_motion_01.inc"
    family_motion_01_fields_0(hot_shot_launcher_fixture_and_motions_motion_tracks_1)
};

NJS_MKEY_F hot_shot_f004_launcher_fixture_float_keys_6[2] = {
ASSET_hot_shot_f004_launcher_fixture_float_keys_6
};

NJS_MKEY_F hot_shot_f004_launcher_fixture_float_keys_7[2] = {
ASSET_hot_shot_f004_launcher_fixture_float_keys_7
};

NJS_MDATA2 hot_shot_launcher_fixture_and_motions_motion_tracks_2[3] = {
#include "assets/boss_hotshotD/hot_shot_launcher_fixture_and_motions_motion_tracks_2.inc"
    { hot_shot_launcher_fixture_and_motions_motion_tracks_2_fields_0(NULL, NULL) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_2_fields_1(hot_shot_f004_launcher_fixture_float_keys_6, NULL) },
    { hot_shot_launcher_fixture_and_motions_motion_tracks_2_fields_2(hot_shot_f004_launcher_fixture_float_keys_7, NULL) },
};
