#include "assets/stg04D/collectible_models_part_02.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct Sikake09ModelCnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} Sikake09ModelCnkNormalStream44;
size_assert(Sikake09ModelCnkNormalStream44, 1068);

char cannons_core_sonic_sikake_09_model_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME cannons_core_sonic_sikake_09_model_01_texture_names[1] = {
#include "assets/stg34D/cannons_core_sonic_sikake_09_model_01_texture_names.inc"
    { cannons_core_sonic_sikake_09_model_01_texture_names_fields_0(cannons_core_sonic_sikake_09_model_sikake_09_32_name) },
};

NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_01 = {
#include "assets/stg34D/cannons_core_sonic_sikake_09_model_texture_list_01.inc"
    cannons_core_sonic_sikake_09_model_texture_list_01_fields_0(cannons_core_sonic_sikake_09_model_01_texture_names)
};

NJS_TEXNAME cannons_core_sonic_sikake_09_model_02_texture_names[1] = {
#include "assets/stg34D/cannons_core_sonic_sikake_09_model_02_texture_names.inc"
    { cannons_core_sonic_sikake_09_model_02_texture_names_fields_0(cannons_core_sonic_sikake_09_model_sikake_09_32_name) },
};

NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_02 = {
#include "assets/stg34D/cannons_core_sonic_sikake_09_model_texture_list_02.inc"
    cannons_core_sonic_sikake_09_model_texture_list_02_fields_0(cannons_core_sonic_sikake_09_model_02_texture_names)
};

NJS_TEXNAME cannons_core_sonic_sikake_09_model_03_texture_names[1] = {
#include "assets/stg34D/cannons_core_sonic_sikake_09_model_03_texture_names.inc"
    { cannons_core_sonic_sikake_09_model_03_texture_names_fields_0(cannons_core_sonic_sikake_09_model_sikake_09_32_name) },
};

NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_03 = {
#include "assets/stg34D/cannons_core_sonic_sikake_09_model_texture_list_03.inc"
    cannons_core_sonic_sikake_09_model_texture_list_03_fields_0(cannons_core_sonic_sikake_09_model_03_texture_names)
};

Sint16 cannons_core_sonic_emerald_chunk_model_polygons[168] = {
ASSET_lbl_4_data_7F374
};

Sikake09ModelCnkNormalStream44 cannons_core_sonic_sikake_09_model_vertices = {
ASSET_cosmic_wall_collectible_models_vertex_commands_01
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg34D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&cannons_core_sonic_sikake_09_model_vertices, cannons_core_sonic_emerald_chunk_model_polygons)
};

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_chunk_models.inc"
