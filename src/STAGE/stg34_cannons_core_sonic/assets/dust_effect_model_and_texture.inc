#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);



char cannons_core_sonic_dust_textures_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cannons_core_sonic_dust_textures_texture_names[1] = {
#include "assets/stg34D/cannons_core_sonic_dust_textures_texture_names.inc"
    { cannons_core_sonic_dust_textures_texture_names_fields_0(cannons_core_sonic_dust_textures_sikake_01_128_name) },
};

NJS_TEXLIST cannons_core_sonic_dust_textures_texture_list = {
#include "assets/stg34D/cannons_core_sonic_dust_textures_texture_list.inc"
    cannons_core_sonic_dust_textures_texture_list_fields_0(cannons_core_sonic_dust_textures_texture_names)
};

Sint16 cannons_core_sonic_dust_textures_model_polygons[96] = {
ASSET_cannons_core_sonic_dust_textures_model_polygons
};

CnkNormalStream9 cannons_core_sonic_dust_textures_vertices = {
ASSET_cannons_core_sonic_dust_textures_vertices
};

NJS_CNK_MODEL cannons_core_sonic_dust_textures_model = {
#include "assets/stg34D/cannons_core_sonic_dust_textures_model.inc"
    cannons_core_sonic_dust_textures_model_fields_0((Sint32*)&cannons_core_sonic_dust_textures_vertices, cannons_core_sonic_dust_textures_model_polygons)
};
