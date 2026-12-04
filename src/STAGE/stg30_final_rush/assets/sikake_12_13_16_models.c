#include "assets/stg30D/sikake_12_13_16_models.inc"

/* Sikake texture lists and Ninja chunk models. */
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

size_assert(CnkNormalStream52, 0x4EC);
size_assert(CnkNormalStream71, 0x6B4);

extern char final_rush_sikake_12_13_16_models_sikake_01_128_texture_name[14];
extern char final_rush_sikake_12_13_16_models_sikake_02_128_texture_name[14];
extern char final_rush_sikake_12_13_16_models_sikake_03_64_texture_name[13];
extern char final_rush_sikake_12_13_16_models_sikake_04_64_texture_name[13];
extern char final_rush_sikake_12_13_16_models_sikake_12_64_texture_name[13];
extern char final_rush_sikake_12_13_16_models_sikake_13_64_texture_name[13];
extern char final_rush_sikake_12_13_16_models_sikake_16_64_texture_name[13];
extern NJS_TEXNAME final_rush_sikake_12_13_16_models_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 final_rush_sikake_12_13_16_models_polygons_01[520];
extern CnkNormalStream52 final_rush_sikake_12_13_16_models_vertices_01;
extern NJS_CNK_MODEL final_rush_sikake_12_13_16_models_model;
extern NJS_CNK_OBJECT final_rush_sikake_12_13_16_models_object;
extern Sint16 final_rush_sikake_12_13_16_models_polygons_02[648];
extern CnkNormalStream71 final_rush_sikake_12_13_16_models_vertices_02;
extern NJS_CNK_MODEL final_rush_sikake_12_13_16_models_model_02;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME final_rush_sikake_12_13_16_models_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;

char final_rush_sikake_12_13_16_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char final_rush_sikake_12_13_16_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char final_rush_sikake_12_13_16_models_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char final_rush_sikake_12_13_16_models_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char final_rush_sikake_12_13_16_models_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char final_rush_sikake_12_13_16_models_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char final_rush_sikake_12_13_16_models_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME final_rush_sikake_12_13_16_models_texture_names_01[7] = {
#include "assets/stg30D/final_rush_sikake_12_13_16_models_texture_names_01.inc"
    { final_rush_sikake_12_13_16_models_texture_names_01_fields_0(final_rush_sikake_12_13_16_models_sikake_01_128_texture_name) },
    { final_rush_sikake_12_13_16_models_texture_names_01_fields_1(final_rush_sikake_12_13_16_models_sikake_02_128_texture_name) },
    { final_rush_sikake_12_13_16_models_texture_names_01_fields_2(final_rush_sikake_12_13_16_models_sikake_03_64_texture_name) },
    { final_rush_sikake_12_13_16_models_texture_names_01_fields_3(final_rush_sikake_12_13_16_models_sikake_04_64_texture_name) },
    { final_rush_sikake_12_13_16_models_texture_names_01_fields_4(final_rush_sikake_12_13_16_models_sikake_12_64_texture_name) },
    { final_rush_sikake_12_13_16_models_texture_names_01_fields_5(final_rush_sikake_12_13_16_models_sikake_13_64_texture_name) },
    { final_rush_sikake_12_13_16_models_texture_names_01_fields_6(final_rush_sikake_12_13_16_models_sikake_16_64_texture_name) },
};

NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg30D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(final_rush_sikake_12_13_16_models_texture_names_01)
};

Sint16 final_rush_sikake_12_13_16_models_polygons_01[520] = {
ASSET_final_rush_sikake_12_13_16_models_polygons_01
};

CnkNormalStream52 final_rush_sikake_12_13_16_models_vertices_01 = {
ASSET_final_rush_sikake_12_13_16_models_vertices_01
};

NJS_CNK_MODEL final_rush_sikake_12_13_16_models_model = {
#include "assets/stg30D/final_rush_sikake_12_13_16_models_model.inc"
    final_rush_sikake_12_13_16_models_model_fields_0((Sint32*)&final_rush_sikake_12_13_16_models_vertices_01, final_rush_sikake_12_13_16_models_polygons_01)
};

NJS_CNK_OBJECT final_rush_sikake_12_13_16_models_object = {
#include "assets/stg30D/final_rush_sikake_12_13_16_models_object.inc"
    final_rush_sikake_12_13_16_models_object_fields_0(&final_rush_sikake_12_13_16_models_model, NULL, NULL)
};

Sint16 final_rush_sikake_12_13_16_models_polygons_02[648] = {
ASSET_final_rush_sikake_12_13_16_models_polygons_02
};

CnkNormalStream71 final_rush_sikake_12_13_16_models_vertices_02 = {
ASSET_final_rush_sikake_12_13_16_models_vertices_02
};

NJS_CNK_MODEL final_rush_sikake_12_13_16_models_model_02 = {
#include "assets/stg30D/final_rush_sikake_12_13_16_models_model_02.inc"
    final_rush_sikake_12_13_16_models_model_02_fields_0((Sint32*)&final_rush_sikake_12_13_16_models_vertices_02, final_rush_sikake_12_13_16_models_polygons_02)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg30D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&final_rush_sikake_12_13_16_models_model_02, &final_rush_sikake_12_13_16_models_object, NULL)
};

NJS_TEXNAME final_rush_sikake_12_13_16_models_texture_names_02[1] = {
#include "assets/stg30D/final_rush_sikake_12_13_16_models_texture_names_02.inc"
    { final_rush_sikake_12_13_16_models_texture_names_02_fields_0(final_rush_sikake_12_13_16_models_sikake_13_64_texture_name) },
};

NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg30D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(final_rush_sikake_12_13_16_models_texture_names_02)
};
