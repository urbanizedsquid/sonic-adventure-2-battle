#include "assets/stg03D/jungle_surface_texture_group.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern char green_forest_jungle128_12_label_1[13];

char green_forest_jungle128_14_label_1[13] __attribute__((aligned(4))) = "jungle128_14";

char green_forest_jungle128_9_label_1[12] __attribute__((aligned(4))) = "jungle128_9";

NJS_TEXNAME green_forest_jungle_surface_texture_group_texture_list_names[3] = { { green_forest_jungle128_12_label_1, 0x0u, 0x0u }, { green_forest_jungle128_14_label_1, 0x0u, 0x0u }, { green_forest_jungle128_9_label_1, 0x0u, 0x0u } };

NJS_TEXLIST green_forest_jungle_surface_texture_group_texture_list = {
#include "assets/stg03D/green_forest_jungle_surface_texture_group_texture_list.inc"
    green_forest_jungle_surface_texture_group_texture_list_fields_0(green_forest_jungle_surface_texture_group_texture_list_names)
};

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;

size_assert(CnkDiffuseStream26, 428);

Sint16 green_forest_jungle_surface_texture_group_chunk_model_polygon_list[244] = {
ASSET_green_forest_jungle_surface_texture_group_chunk_model_polygon_list
};

CnkDiffuseStream26 green_forest_jungle_surface_texture_group_vertex_list = {
ASSET_green_forest_jungle_surface_texture_group_vertex_list
};

NJS_CNK_MODEL green_forest_jungle_surface_texture_group_chunk_model = {
#include "assets/stg03D/green_forest_jungle_surface_texture_group_chunk_model.inc"
    green_forest_jungle_surface_texture_group_chunk_model_fields_0((Sint32*)&green_forest_jungle_surface_texture_group_vertex_list, green_forest_jungle_surface_texture_group_chunk_model_polygon_list)
};
