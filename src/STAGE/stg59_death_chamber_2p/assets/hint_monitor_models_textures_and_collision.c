#include "assets/stg59D/f022_textures_and_chunk_models.inc"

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

size_assert(CnkNormalStream52, 1260);
size_assert(CnkNormalStream71, 1716);
size_assert(CnkDiffuseStream4, 76);

extern char death_chamber_2p_f022_textures_and_chunk_models_sikake_01_128_name[14];
extern char death_chamber_2p_f022_textures_and_chunk_models_sikake_02_128_name[14];
extern char death_chamber_2p_f022_textures_and_chunk_models_sikake_03_64_name[13];
extern char death_chamber_2p_f022_textures_and_chunk_models_sikake_04_64_name[13];
extern char death_chamber_2p_f022_textures_and_chunk_models_sikake_12_64_name[13];
extern char death_chamber_2p_f022_textures_and_chunk_models_sikake_13_64_name[13];
extern char death_chamber_2p_f022_textures_and_chunk_models_sikake_16_64_name[13];
extern NJS_TEXNAME death_chamber_2p_textures_and_chunk_models_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 death_chamber_2p_textures_and_chunk_models_model_polygons[520];
extern CnkNormalStream52 death_chamber_2p_textures_and_chunk_models_01_vertices;
extern NJS_CNK_MODEL death_chamber_2p_textures_and_chunk_models_model;
extern NJS_CNK_OBJECT death_chamber_2p_textures_and_chunk_models_object;
extern Sint16 death_chamber_2p_textures_and_chunk_models_model_02_polygons[648];
extern CnkNormalStream71 death_chamber_2p_textures_and_chunk_models_02_vertices;
extern NJS_CNK_MODEL death_chamber_2p_textures_and_chunk_models_model_02;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME death_chamber_2p_textures_and_chunk_models_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 death_chamber_2p_textures_and_chunk_models_model_03_polygons[26];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL death_chamber_2p_textures_and_chunk_models_model_03;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52];

char death_chamber_2p_f022_textures_and_chunk_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char death_chamber_2p_f022_textures_and_chunk_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char death_chamber_2p_f022_textures_and_chunk_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char death_chamber_2p_f022_textures_and_chunk_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char death_chamber_2p_f022_textures_and_chunk_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char death_chamber_2p_f022_textures_and_chunk_models_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char death_chamber_2p_f022_textures_and_chunk_models_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME death_chamber_2p_textures_and_chunk_models_texture_names_01[7] = {
    { death_chamber_2p_f022_textures_and_chunk_models_sikake_01_128_name, 0x0u, 0x0u },
    { death_chamber_2p_f022_textures_and_chunk_models_sikake_02_128_name, 0x0u, 0x0u },
    { death_chamber_2p_f022_textures_and_chunk_models_sikake_03_64_name, 0x0u, 0x0u },
    { death_chamber_2p_f022_textures_and_chunk_models_sikake_04_64_name, 0x0u, 0x0u },
    { death_chamber_2p_f022_textures_and_chunk_models_sikake_12_64_name, 0x0u, 0x0u },
    { death_chamber_2p_f022_textures_and_chunk_models_sikake_13_64_name, 0x0u, 0x0u },
    { death_chamber_2p_f022_textures_and_chunk_models_sikake_16_64_name, 0x0u, 0x0u }
};

NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg59D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(death_chamber_2p_textures_and_chunk_models_texture_names_01)
};

Sint16 death_chamber_2p_textures_and_chunk_models_model_polygons[520] = {
ASSET_death_chamber_2p_textures_and_chunk_models_model_polygons
};

CnkNormalStream52 death_chamber_2p_textures_and_chunk_models_01_vertices = {
ASSET_death_chamber_2p_textures_and_chunk_models_01_vertices
};

NJS_CNK_MODEL death_chamber_2p_textures_and_chunk_models_model = {
#include "assets/stg59D/death_chamber_2p_f022_textures_and_chunk_models_model.inc"
    death_chamber_2p_f022_textures_and_chunk_models_model_fields_0((Sint32*)&death_chamber_2p_textures_and_chunk_models_01_vertices, death_chamber_2p_textures_and_chunk_models_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_textures_and_chunk_models_object = {
#include "assets/stg59D/death_chamber_2p_f022_textures_and_chunk_models_object.inc"
    death_chamber_2p_f022_textures_and_chunk_models_object_fields_0(&death_chamber_2p_textures_and_chunk_models_model, NULL, NULL)
};

Sint16 death_chamber_2p_textures_and_chunk_models_model_02_polygons[648] = {
ASSET_death_chamber_2p_textures_and_chunk_models_model_02_polygons
};

CnkNormalStream71 death_chamber_2p_textures_and_chunk_models_02_vertices = {
ASSET_death_chamber_2p_textures_and_chunk_models_02_vertices
};

NJS_CNK_MODEL death_chamber_2p_textures_and_chunk_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_f022_textures_and_chunk_models_model_02.inc"
    death_chamber_2p_f022_textures_and_chunk_models_model_02_fields_0((Sint32*)&death_chamber_2p_textures_and_chunk_models_02_vertices, death_chamber_2p_textures_and_chunk_models_model_02_polygons)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg59D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&death_chamber_2p_textures_and_chunk_models_model_02, &death_chamber_2p_textures_and_chunk_models_object, NULL)
};

NJS_TEXNAME death_chamber_2p_textures_and_chunk_models_texture_names_02[1] = { { death_chamber_2p_f022_textures_and_chunk_models_sikake_13_64_name, 0x0u, 0x0u } };

NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg59D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(death_chamber_2p_textures_and_chunk_models_texture_names_02)
};

Sint16 death_chamber_2p_textures_and_chunk_models_model_03_polygons[26] = {
ASSET_death_chamber_2p_textures_and_chunk_models_model_03_polygons
};

CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

NJS_CNK_MODEL death_chamber_2p_textures_and_chunk_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_f022_textures_and_chunk_models_model_03.inc"
    death_chamber_2p_f022_textures_and_chunk_models_model_03_fields_0((Sint32*)&rotating_pickup_unsigned_word, death_chamber_2p_textures_and_chunk_models_model_03_polygons)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg59D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&death_chamber_2p_textures_and_chunk_models_model_03, NULL, NULL)
};

NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52] = {
ASSET_cannons_core_eggman_sikake_prop_models_positions
};

#include "assets/stg59D/gpu_geometry.inc"

#include "src/STAGE/shared/assets/terrain/geometry/gpu_geometry.inc"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern GJS_MODEL cannons_core_eggman_gpu_geometry_model_02;
extern GJS_OBJECT cannons_core_eggman_gpu_geometry_object;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg59D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&cannons_core_eggman_gpu_geometry_model_02, &cannons_core_eggman_gpu_geometry_object, NULL)
};

NJS_TEXLIST *death_chamber_2p_gpu_geometry_texture_list_table[3] = {
#include "assets/stg59D/death_chamber_2p_gpu_geometry_texture_list_table.inc"
    death_chamber_2p_gpu_geometry_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg59D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg59D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";
