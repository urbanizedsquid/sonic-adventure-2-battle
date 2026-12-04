#if defined(SIKAKE_12_13_16_MODELS_VARIANT_STG37_CANNONS_CORE_ROUGE)
#include "src/STAGE/stg37_cannons_core_rouge/assets/sikake_12_13_16_model_bindings.inc"
#endif

#if defined(SIKAKE_12_13_16_MODELS_DOWNTOWN_RACE)
#include "src/STAGE/stg52_downtown_race/assets/sikake_12_13_16_models_stage_resources.inc"
#endif

#include "assets/stg38D/sikake_12_13_16_models.inc"

/* Sikake texture lists and Ninja chunk resources. */
#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;

size_assert(CnkNormalStream52, 0x4EC);
size_assert(CnkNormalStream71, 0x6B4);
size_assert(CnkDiffuseStream4, 0x4C);

extern char cannons_core_knuckles_sikake_12_13_16_models_sikake_01_128_texture_name[14];
extern char cannons_core_knuckles_sikake_12_13_16_models_sikake_02_128_texture_name[14];
extern char cannons_core_knuckles_sikake_12_13_16_models_sikake_03_64_texture_name[13];
extern char cannons_core_knuckles_sikake_12_13_16_models_sikake_04_64_texture_name[13];
extern char cannons_core_knuckles_sikake_12_13_16_models_sikake_12_64_texture_name[13];
extern char cannons_core_knuckles_sikake_12_13_16_models_sikake_13_64_texture_name[13];
extern char cannons_core_knuckles_sikake_12_13_16_models_sikake_16_64_texture_name[13];
extern NJS_TEXNAME cannons_core_knuckles_sikake_12_13_16_models_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 cannons_core_knuckles_sikake_12_13_16_models_polygons_01[520];
extern CnkNormalStream52 cannons_core_knuckles_sikake_12_13_16_models_vertices_01;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_12_13_16_models_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_sikake_12_13_16_models_object;
extern Sint16 cannons_core_knuckles_sikake_12_13_16_models_polygons_02[648];
extern CnkNormalStream71 cannons_core_knuckles_sikake_12_13_16_models_vertices_02;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_12_13_16_models_model_02;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME cannons_core_knuckles_sikake_12_13_16_models_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 cannons_core_knuckles_sikake_12_13_16_models_polygons_03[26];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_12_13_16_models_model_03;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52];

char cannons_core_knuckles_sikake_12_13_16_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_knuckles_sikake_12_13_16_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_knuckles_sikake_12_13_16_models_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_knuckles_sikake_12_13_16_models_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cannons_core_knuckles_sikake_12_13_16_models_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char cannons_core_knuckles_sikake_12_13_16_models_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char cannons_core_knuckles_sikake_12_13_16_models_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME cannons_core_knuckles_sikake_12_13_16_models_texture_names_01[7] = {
    { cannons_core_knuckles_sikake_12_13_16_models_sikake_01_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_sikake_12_13_16_models_sikake_02_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_sikake_12_13_16_models_sikake_03_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_sikake_12_13_16_models_sikake_04_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_sikake_12_13_16_models_sikake_12_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_sikake_12_13_16_models_sikake_13_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_sikake_12_13_16_models_sikake_16_64_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg38D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(cannons_core_knuckles_sikake_12_13_16_models_texture_names_01)
};

Sint16 cannons_core_knuckles_sikake_12_13_16_models_polygons_01[520] = {
ASSET_cannons_core_knuckles_sikake_12_13_16_models_polygons_01
};

CnkNormalStream52 cannons_core_knuckles_sikake_12_13_16_models_vertices_01 = {
ASSET_cannons_core_knuckles_sikake_12_13_16_models_vertices_01
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_12_13_16_models_model = {
#include "assets/stg38D/cannons_core_knuckles_sikake_12_13_16_models_model.inc"
    cannons_core_knuckles_sikake_12_13_16_models_model_fields_0((Sint32*)&cannons_core_knuckles_sikake_12_13_16_models_vertices_01, cannons_core_knuckles_sikake_12_13_16_models_polygons_01)
};

NJS_CNK_OBJECT cannons_core_knuckles_sikake_12_13_16_models_object = {
#include "assets/stg38D/cannons_core_knuckles_sikake_12_13_16_models_object.inc"
    cannons_core_knuckles_sikake_12_13_16_models_object_fields_0(&cannons_core_knuckles_sikake_12_13_16_models_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_sikake_12_13_16_models_polygons_02[648] = {
ASSET_cannons_core_knuckles_sikake_12_13_16_models_polygons_02
};

CnkNormalStream71 cannons_core_knuckles_sikake_12_13_16_models_vertices_02 = {
ASSET_cannons_core_knuckles_sikake_12_13_16_models_vertices_02
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_12_13_16_models_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_12_13_16_models_model_02.inc"
    cannons_core_knuckles_sikake_12_13_16_models_model_02_fields_0((Sint32*)&cannons_core_knuckles_sikake_12_13_16_models_vertices_02, cannons_core_knuckles_sikake_12_13_16_models_polygons_02)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg38D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&cannons_core_knuckles_sikake_12_13_16_models_model_02, &cannons_core_knuckles_sikake_12_13_16_models_object, NULL)
};

NJS_TEXNAME cannons_core_knuckles_sikake_12_13_16_models_texture_names_02[1] = { { cannons_core_knuckles_sikake_12_13_16_models_sikake_13_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg38D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(cannons_core_knuckles_sikake_12_13_16_models_texture_names_02)
};

Sint16 cannons_core_knuckles_sikake_12_13_16_models_polygons_03[26] = {
ASSET_cannons_core_knuckles_sikake_12_13_16_models_polygons_03
};

CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_12_13_16_models_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_12_13_16_models_model_03.inc"
    cannons_core_knuckles_sikake_12_13_16_models_model_03_fields_0((Sint32*)&rotating_pickup_unsigned_word, cannons_core_knuckles_sikake_12_13_16_models_polygons_03)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg38D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&cannons_core_knuckles_sikake_12_13_16_models_model_03, NULL, NULL)
};

NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52] = {
ASSET_cannons_core_eggman_sikake_prop_models_positions
};

#if defined(SIKAKE_12_13_16_MODELS_DOWNTOWN_RACE)
#define SIKAKE_12_13_16_MODELS_BOUND_RUNTIME
#include "src/STAGE/stg52_downtown_race/assets/sikake_12_13_16_models_stage_resources.inc"
#undef SIKAKE_12_13_16_MODELS_BOUND_RUNTIME
#endif

#if defined(SIKAKE_12_13_16_MODELS_VARIANT_STG37_CANNONS_CORE_ROUGE)
#include "src/STAGE/stg37_cannons_core_rouge/assets/scenery_ginja_meshes_and_animation.inc"
#endif
