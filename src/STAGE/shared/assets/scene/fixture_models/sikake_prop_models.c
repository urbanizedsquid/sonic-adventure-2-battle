#include "assets/stg35D/sikake_prop_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52, 1260);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 1716);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

extern char cannons_core_eggman_sikake_prop_models_sikake_01_128_name[14];
extern char cannons_core_eggman_sikake_prop_models_sikake_02_128_name[14];
extern char cannons_core_eggman_sikake_prop_models_sikake_03_64_name[13];
extern char cannons_core_eggman_sikake_prop_models_sikake_04_64_name[13];
extern char cannons_core_eggman_sikake_prop_models_sikake_12_64_name[13];
extern char cannons_core_eggman_sikake_prop_models_sikake_13_64_name[13];
extern char cannons_core_eggman_sikake_prop_models_sikake_16_64_name[13];
extern NJS_TEXNAME cannons_core_eggman_sikake_prop_models_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 cannons_core_eggman_sikake_prop_models_short_values_01[520];
extern CnkNormalStream52 cannons_core_eggman_sikake_prop_models_vertices_01;
extern NJS_CNK_MODEL cannons_core_eggman_sikake_prop_models_model_01;
extern NJS_CNK_OBJECT cannons_core_eggman_sikake_prop_models_object;
extern Sint16 cannons_core_eggman_sikake_prop_models_short_values_02[648];
extern CnkNormalStream71 cannons_core_eggman_sikake_prop_models_vertices_02;
extern NJS_CNK_MODEL cannons_core_eggman_sikake_prop_models_model_02;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME cannons_core_eggman_sikake_prop_models_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 cannons_core_eggman_sikake_prop_models_short_values_03[26];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL cannons_core_eggman_sikake_prop_models_model_03;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52];

char cannons_core_eggman_sikake_prop_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_eggman_sikake_prop_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_eggman_sikake_prop_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_eggman_sikake_prop_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cannons_core_eggman_sikake_prop_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char cannons_core_eggman_sikake_prop_models_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char cannons_core_eggman_sikake_prop_models_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME cannons_core_eggman_sikake_prop_models_texture_names_01[7] = {
#include "assets/stg35D/cannons_core_eggman_sikake_prop_models_texture_names_01.inc"
    { cannons_core_eggman_sikake_prop_models_texture_names_01_fields_0(cannons_core_eggman_sikake_prop_models_sikake_01_128_name) },
    { cannons_core_eggman_sikake_prop_models_texture_names_01_fields_1(cannons_core_eggman_sikake_prop_models_sikake_02_128_name) },
    { cannons_core_eggman_sikake_prop_models_texture_names_01_fields_2(cannons_core_eggman_sikake_prop_models_sikake_03_64_name) },
    { cannons_core_eggman_sikake_prop_models_texture_names_01_fields_3(cannons_core_eggman_sikake_prop_models_sikake_04_64_name) },
    { cannons_core_eggman_sikake_prop_models_texture_names_01_fields_4(cannons_core_eggman_sikake_prop_models_sikake_12_64_name) },
    { cannons_core_eggman_sikake_prop_models_texture_names_01_fields_5(cannons_core_eggman_sikake_prop_models_sikake_13_64_name) },
    { cannons_core_eggman_sikake_prop_models_texture_names_01_fields_6(cannons_core_eggman_sikake_prop_models_sikake_16_64_name) },
};

NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg35D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(cannons_core_eggman_sikake_prop_models_texture_names_01)
};

Sint16 cannons_core_eggman_sikake_prop_models_short_values_01[520] = {
ASSET_cannons_core_eggman_sikake_prop_models_short_values_01
};

CnkNormalStream52 cannons_core_eggman_sikake_prop_models_vertices_01 = {
ASSET_cannons_core_eggman_sikake_prop_models_vertices_01
};

NJS_CNK_MODEL cannons_core_eggman_sikake_prop_models_model_01 = {
#include "assets/stg35D/cannons_core_eggman_sikake_prop_models_model_01.inc"
    cannons_core_eggman_sikake_prop_models_model_01_fields_0((Sint32*)&cannons_core_eggman_sikake_prop_models_vertices_01, cannons_core_eggman_sikake_prop_models_short_values_01)
};

NJS_CNK_OBJECT cannons_core_eggman_sikake_prop_models_object = {
#include "assets/stg35D/cannons_core_eggman_sikake_prop_models_object.inc"
    cannons_core_eggman_sikake_prop_models_object_fields_0(&cannons_core_eggman_sikake_prop_models_model_01, NULL, NULL)
};

Sint16 cannons_core_eggman_sikake_prop_models_short_values_02[648] = {
ASSET_cannons_core_eggman_sikake_prop_models_short_values_02
};

CnkNormalStream71 cannons_core_eggman_sikake_prop_models_vertices_02 = {
ASSET_cannons_core_eggman_sikake_prop_models_vertices_02
};

NJS_CNK_MODEL cannons_core_eggman_sikake_prop_models_model_02 = {
#include "assets/stg35D/cannons_core_eggman_sikake_prop_models_model_02.inc"
    cannons_core_eggman_sikake_prop_models_model_02_fields_0((Sint32*)&cannons_core_eggman_sikake_prop_models_vertices_02, cannons_core_eggman_sikake_prop_models_short_values_02)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg35D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&cannons_core_eggman_sikake_prop_models_model_02, &cannons_core_eggman_sikake_prop_models_object, NULL)
};

NJS_TEXNAME cannons_core_eggman_sikake_prop_models_texture_names_02[1] = {
#include "assets/stg35D/cannons_core_eggman_sikake_prop_models_texture_names_02.inc"
    { cannons_core_eggman_sikake_prop_models_texture_names_02_fields_0(cannons_core_eggman_sikake_prop_models_sikake_13_64_name) },
};

NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg35D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(cannons_core_eggman_sikake_prop_models_texture_names_02)
};

Sint16 cannons_core_eggman_sikake_prop_models_short_values_03[26] = {
ASSET_cannons_core_eggman_sikake_prop_models_short_values_03
};

CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

NJS_CNK_MODEL cannons_core_eggman_sikake_prop_models_model_03 = {
#include "assets/stg35D/cannons_core_eggman_sikake_prop_models_model_03.inc"
    cannons_core_eggman_sikake_prop_models_model_03_fields_0((Sint32*)&rotating_pickup_unsigned_word, cannons_core_eggman_sikake_prop_models_short_values_03)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg35D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&cannons_core_eggman_sikake_prop_models_model_03, NULL, NULL)
};

NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52] = {
ASSET_cannons_core_eggman_sikake_prop_models_positions
};

#if defined(SIKAKE_PROP_MODELS_OWNS_CANNONS_CORE_TAILS_ROTATING_PICKUP)
#include "src/STAGE/stg36_cannons_core_tails/assets/rotating_pickup_ginja_bindings.inc"
#endif
