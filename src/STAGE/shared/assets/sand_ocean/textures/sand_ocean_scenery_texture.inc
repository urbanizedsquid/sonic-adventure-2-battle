#include "assets/stg21D/sand_ocean_scenery_texture.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
size_assert(CnkDiffuseStream37, 604);

extern char sand_ocean_kd_so_sara1_label_4[12];
extern NJS_TEXNAME sand_ocean_stage_texture_names_8[1];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_8;
extern Sint16 sand_ocean_scenery_texture_resources_signed_halfwords[192];
extern CnkDiffuseStream37 sand_ocean_stage_vertex_commands_10;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_8;

char sand_ocean_kd_so_sara1_label_4[12] __attribute__((aligned(4))) = "kd_so_sara1";

NJS_TEXNAME sand_ocean_stage_texture_names_8[1] = { { sand_ocean_kd_so_sara1_label_4, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_stage_texture_lists_8 = { sand_ocean_stage_texture_names_8, 1 };

Sint16 sand_ocean_scenery_texture_resources_signed_halfwords[192] = {
ASSET_sand_ocean_scenery_texture_resources_signed_halfwords
};

CnkDiffuseStream37 sand_ocean_stage_vertex_commands_10 = {
ASSET_sand_ocean_stage_vertex_commands_10
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_8 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_8.inc"
    sand_ocean_stage_chunk_models_8_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_10, sand_ocean_scenery_texture_resources_signed_halfwords)
};
