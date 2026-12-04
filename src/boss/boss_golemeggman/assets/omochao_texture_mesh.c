#define egg_golem_sikake_34_64_label_2 egg_golem_eggman_sikake_34_64_label
#define egg_golem_sikake_35_32_label_2 egg_golem_eggman_sikake_35_32_label
#define egg_golem_sikake_41_32_label_2 egg_golem_eggman_sikake_41_32_label
#define egg_golem_omochao_texture_names egg_golem_eggman_omochao_texture_names
#define egg_golem_omochao_chunk_and_vertex_models_chunk_model_1_polygon_list egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_1_polygon_list
#include "src/OBJECT/shared/assets/scene/texture_banks/omochao_texture_names.inc"

#include "assets/Boss_GolemED/omochao_chunk_a.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

extern Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_1_polygon_list[190];

CnkNormalStream14 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_1 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_1
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_1 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_1.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_1_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_1, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_01 = {
#include "assets/Boss_GolemED/omochao_chunk_object_01.inc"
    omochao_chunk_object_01_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_1, NULL, NULL)
};

Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_2_polygon_list[216] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_2_polygon_list
};

CnkNormalStream16 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_2 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_2
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_2 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_2.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_2_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_2, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_02 = {
#include "assets/Boss_GolemED/omochao_chunk_object_02.inc"
    omochao_chunk_object_02_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_2, NULL, &omochao_chunk_object_01)
};

Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_3_polygon_list[190] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_3_polygon_list
};

CnkNormalStream14 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_3 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_3
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_3 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_3.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_3_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_3, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_03 = {
#include "assets/Boss_GolemED/omochao_chunk_object_03.inc"
    omochao_chunk_object_03_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_3, NULL, &omochao_chunk_object_02)
};

Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_4_polygon_list[216] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_4_polygon_list
};

CnkNormalStream16 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_4 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_4
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_4 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_4.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_4_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_4, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_4_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_04 = {
#include "assets/Boss_GolemED/omochao_chunk_object_04.inc"
    omochao_chunk_object_04_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_4, NULL, &omochao_chunk_object_03)
};

Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_5_polygon_list[46] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_5_polygon_list
};

CnkNormalStream10 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_5 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_5
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_5 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_5.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_5_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_5, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_5_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_05 = {
#include "assets/Boss_GolemED/omochao_chunk_object_05.inc"
    omochao_chunk_object_05_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_5, NULL, NULL)
};

Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_6_polygon_list[100] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_6_polygon_list
};

CnkNormalStream11 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_6 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_6
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_6 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_6.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_6_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_6, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_6_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_06 = {
#include "assets/Boss_GolemED/omochao_chunk_object_06.inc"
    omochao_chunk_object_06_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_6, NULL, &omochao_chunk_object_05)
};

Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_7_polygon_list[548] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_7_polygon_list
};

CnkNormalStream40 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_7 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_7
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_7 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_7.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_7_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_7, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_7_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_07 = {
#include "assets/Boss_GolemED/omochao_chunk_object_07.inc"
    omochao_chunk_object_07_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_7, &omochao_chunk_object_06, &omochao_chunk_object_04)
};

Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_8_polygon_list[138] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_8_polygon_list
};

CnkNormalStream17 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_8 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_8
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_8 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_8.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_8_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_8, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_8_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_08 = {
#include "assets/Boss_GolemED/omochao_chunk_object_08.inc"
    omochao_chunk_object_08_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_8, NULL, &omochao_chunk_object_07)
};

Sint16 egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_9_polygon_list[194] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_9_polygon_list
};

CnkNormalStream22 egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_9 = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_9
};

NJS_CNK_MODEL egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_9 = {
#include "assets/Boss_GolemED/egg/golem_eggman_omochao_chunk_and_vertex_models_chunk_model_9.inc"
    golem_eggman_omochao_chunk_and_vertex_models_chunk_model_9_fields_0((Sint32*)&egg_golem_eggman_omochao_chunk_and_vertex_models_vertex_list_9, egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_9_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_09 = {
#include "assets/Boss_GolemED/omochao_chunk_object_09.inc"
    omochao_chunk_object_09_fields_0(&egg_golem_eggman_omochao_chunk_and_vertex_models_chunk_model_9, &omochao_chunk_object_08, NULL)
};

NJS_POINT3 egg_golem_eggman_omochao_chunk_and_vertex_models_points[14] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_points
};

NJS_VECTOR egg_golem_eggman_omochao_chunk_and_vertex_models_vectors[14] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_vectors
};

NJS_TEX egg_golem_eggman_omochao_chunk_and_vertex_models_textures[54] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_textures
};

GJS_ARRAY egg_golem_eggman_omochao_ginja_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg_golem/eggman_omochao_ginja_models_geometry_model_1_vertex_arrays.inc"
    eggman_omochao_ginja_models_geometry_model_1_vertex_arrays_fields_0(egg_golem_eggman_omochao_chunk_and_vertex_models_points, egg_golem_eggman_omochao_chunk_and_vertex_models_vectors, egg_golem_eggman_omochao_chunk_and_vertex_models_textures),
};

GJS_MATERIAL egg_golem_eggman_omochao_chunk_and_vertex_models_geometry_materials[10] = {
ASSET_egg_golem_eggman_omochao_chunk_and_vertex_models_geometry_materials
};
