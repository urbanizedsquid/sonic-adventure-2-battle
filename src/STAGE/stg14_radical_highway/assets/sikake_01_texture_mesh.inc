#include "assets/stg14D/sikake_01_texture_mesh_texture_names.inc"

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
extern CnkNormalStream31 radical_highway_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_1;
extern Sint16 radical_highway_object_meshes_chunk_object_2_model_polygon_list[317];
extern CnkNormalStream31 radical_highway_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_2;
extern Sint16 radical_highway_object_meshes_chunk_object_3_model_polygon_list[311];
extern CnkNormalStream31 radical_highway_object_meshes_vertex_list_3;
extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_3;
extern Sint16 radical_highway_object_meshes_chunk_object_4_model_polygon_list[313];
extern CnkNormalStream31 radical_highway_object_meshes_vertex_list_4;
extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_4;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_5;
extern Sint16 radical_highway_object_meshes_chunk_object_6_model_polygon_list[215];
extern CnkNormalStream26 radical_highway_object_meshes_vertex_list_5;
extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_6;
extern Sint16 radical_highway_object_meshes_chunk_object_7_model_polygon_list[79];
extern CnkNormalStream8 radical_highway_object_meshes_vertex_list_6;
extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_7;
extern Sint16 radical_highway_object_meshes_chunk_object_8_model_polygon_list[203];
extern CnkNormalStream17 radical_highway_object_meshes_vertex_list_7;
extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_8;
extern Sint16 radical_highway_object_meshes_chunk_model_8_polygon_list[363];
extern CnkNormalStream33 radical_highway_object_meshes_vertex_list_8;
extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_model_8;
extern Sint16 radical_highway_object_meshes_chunk_object_1_model_polygon_list[326];

CnkNormalStream31 radical_highway_object_meshes_vertex_list_1 = {
ASSET_radical_highway_object_meshes_vertex_list_1
};

NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_1_model = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_1_model.inc"
    radical_highway_object_meshes_chunk_object_1_model_fields_0((Sint32*)&radical_highway_object_meshes_vertex_list_1, radical_highway_object_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_1 = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_1.inc"
    radical_highway_object_meshes_chunk_object_1_fields_0(&radical_highway_object_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 radical_highway_object_meshes_chunk_object_2_model_polygon_list[317] = {
ASSET_radical_highway_object_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream31 radical_highway_object_meshes_vertex_list_2 = {
ASSET_radical_highway_object_meshes_vertex_list_2
};

NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_2_model = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_2_model.inc"
    radical_highway_object_meshes_chunk_object_2_model_fields_0((Sint32*)&radical_highway_object_meshes_vertex_list_2, radical_highway_object_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_2 = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_2.inc"
    radical_highway_object_meshes_chunk_object_2_fields_0(&radical_highway_object_meshes_chunk_object_2_model, NULL, &radical_highway_object_meshes_chunk_object_1)
};

Sint16 radical_highway_object_meshes_chunk_object_3_model_polygon_list[311] = {
ASSET_radical_highway_object_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream31 radical_highway_object_meshes_vertex_list_3 = {
ASSET_radical_highway_object_meshes_vertex_list_3
};

NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_3_model = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_3_model.inc"
    radical_highway_object_meshes_chunk_object_3_model_fields_0((Sint32*)&radical_highway_object_meshes_vertex_list_3, radical_highway_object_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_3 = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_3.inc"
    radical_highway_object_meshes_chunk_object_3_fields_0(&radical_highway_object_meshes_chunk_object_3_model, NULL, &radical_highway_object_meshes_chunk_object_2)
};

Sint16 radical_highway_object_meshes_chunk_object_4_model_polygon_list[313] = {
ASSET_radical_highway_object_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream31 radical_highway_object_meshes_vertex_list_4 = {
ASSET_radical_highway_object_meshes_vertex_list_4
};

NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_4_model = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_4_model.inc"
    radical_highway_object_meshes_chunk_object_4_model_fields_0((Sint32*)&radical_highway_object_meshes_vertex_list_4, radical_highway_object_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_4 = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_4.inc"
    radical_highway_object_meshes_chunk_object_4_fields_0(&radical_highway_object_meshes_chunk_object_4_model, NULL, &radical_highway_object_meshes_chunk_object_3)
};

NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_5 = {
ASSET_radical_highway_object_meshes_chunk_object_5
};

Sint16 radical_highway_object_meshes_chunk_object_6_model_polygon_list[215] = {
ASSET_radical_highway_object_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream26 radical_highway_object_meshes_vertex_list_5 = {
ASSET_radical_highway_object_meshes_vertex_list_5
};

NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_6_model = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_6_model.inc"
    radical_highway_object_meshes_chunk_object_6_model_fields_0((Sint32*)&radical_highway_object_meshes_vertex_list_5, radical_highway_object_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_6 = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_6.inc"
    radical_highway_object_meshes_chunk_object_6_fields_0(&radical_highway_object_meshes_chunk_object_6_model, &radical_highway_object_meshes_chunk_object_5, NULL)
};

Sint16 radical_highway_object_meshes_chunk_object_7_model_polygon_list[79] = {
ASSET_radical_highway_object_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream8 radical_highway_object_meshes_vertex_list_6 = {
ASSET_radical_highway_object_meshes_vertex_list_6
};

NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_7_model = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_7_model.inc"
    radical_highway_object_meshes_chunk_object_7_model_fields_0((Sint32*)&radical_highway_object_meshes_vertex_list_6, radical_highway_object_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_7 = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_7.inc"
    radical_highway_object_meshes_chunk_object_7_fields_0(&radical_highway_object_meshes_chunk_object_7_model, &radical_highway_object_meshes_chunk_object_6, &radical_highway_object_meshes_chunk_object_4)
};

Sint16 radical_highway_object_meshes_chunk_object_8_model_polygon_list[203] = {
ASSET_radical_highway_object_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream17 radical_highway_object_meshes_vertex_list_7 = {
ASSET_radical_highway_object_meshes_vertex_list_7
};

NJS_CNK_MODEL radical_highway_object_meshes_chunk_object_8_model = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_8_model.inc"
    radical_highway_object_meshes_chunk_object_8_model_fields_0((Sint32*)&radical_highway_object_meshes_vertex_list_7, radical_highway_object_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_8 = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_object_8.inc"
    radical_highway_object_meshes_chunk_object_8_fields_0(&radical_highway_object_meshes_chunk_object_8_model, NULL, &radical_highway_object_meshes_chunk_object_7)
};

Sint16 radical_highway_object_meshes_chunk_model_8_polygon_list[363] = {
ASSET_radical_highway_object_meshes_chunk_model_8_polygon_list
};

CnkNormalStream33 radical_highway_object_meshes_vertex_list_8 = {
ASSET_radical_highway_object_meshes_vertex_list_8
};

NJS_CNK_MODEL radical_highway_object_meshes_chunk_model_8 = {
#include "assets/stg14D/radical_highway_object_meshes_chunk_model_8.inc"
    radical_highway_object_meshes_chunk_model_8_fields_0((Sint32*)&radical_highway_object_meshes_vertex_list_8, radical_highway_object_meshes_chunk_model_8_polygon_list)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"

extern NJS_CNK_MODEL radical_highway_object_meshes_chunk_model_8;
extern NJS_CNK_OBJECT radical_highway_object_meshes_chunk_object_8;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg14D/family_chunk_object.inc"
    family_chunk_object_fields_0(&radical_highway_object_meshes_chunk_model_8, &radical_highway_object_meshes_chunk_object_8, NULL)
};

#include "assets/stg14D/sikake_01_texture_mesh.inc"

#include "src/STAGE/shared/assets/platform/launchers/trajectory_launcher_model_bank.inc"

GJS_OBJECT family_object_01 = {
#include "assets/stg14D/family/object_01.inc"
    object_01_fields_0(&trajectoryLauncherRootGinjaModel, &trajectoryLauncherChildObject)
};

extern char radical_highway_sikake_02_128_label_3[];
extern char radical_highway_sikake_03_64_label_2[];
NJS_TEXNAME radical_highway_texture_names[2] = {
#include "assets/stg14D/radical_highway_family_f004_models_texture_names.inc"
    { radical_highway_family_f004_models_texture_names_fields_0(radical_highway_sikake_02_128_label_3) },
    { radical_highway_family_f004_models_texture_names_fields_1(radical_highway_sikake_03_64_label_2) },
};
NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg14D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(radical_highway_texture_names)
};
NJS_MATERIAL highway_trajectory_launcher_with_collision_presets_data[1] = {
ASSET_lbl_14_data_FB40C
};
