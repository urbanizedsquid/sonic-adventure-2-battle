#include "assets/stg47D/ggc0110.inc"

#include "src/OBJECT/shared/assets/ggc0110.inc"

#include <OBJECT/chunk_normal_stream26.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[25];
    Uint32 end;
} CnkPositionStream25;
size_assert(CnkPositionStream25, 312);

extern Sint16 radical_highway_path_bomber_resources_chunk_model_1_polygon_list[150];
extern CnkNormalStream26 short_pyramid_2p_ggc0110_01_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_ggc0110_model_01;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_02;
extern Sint16 short_pyramid_2p_ggc0110_model_02_polygons[144];
extern CnkPositionStream25 short_pyramid_2p_ggc0110_02_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_ggc0110_model_02;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_03;

CnkNormalStream26 short_pyramid_2p_ggc0110_01_vertices = {
ASSET_short_pyramid_2p_ggc0110_01_vertices
};

NJS_CNK_MODEL short_pyramid_2p_ggc0110_model_01 = {
#include "assets/stg47D/short_pyramid_2p_ggc0110_model_01.inc"
    short_pyramid_2p_ggc0110_model_01_fields_0((Sint32*)&short_pyramid_2p_ggc0110_01_vertices, radical_highway_path_bomber_resources_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_02 = {
#include "assets/stg47D/enemy_shouko_chunk_object_02.inc"
    enemy_shouko_chunk_object_02_fields_0(&short_pyramid_2p_ggc0110_model_01, NULL, NULL)
};

Sint16 short_pyramid_2p_ggc0110_model_02_polygons[144] = {
ASSET_short_pyramid_2p_ggc0110_model_02_polygons
};

CnkPositionStream25 short_pyramid_2p_ggc0110_02_vertices = {
ASSET_short_pyramid_2p_ggc0110_02_vertices
};

NJS_CNK_MODEL short_pyramid_2p_ggc0110_model_02 = {
#include "assets/stg47D/short_pyramid_2p_ggc0110_model_02.inc"
    short_pyramid_2p_ggc0110_model_02_fields_0((Sint32*)&short_pyramid_2p_ggc0110_02_vertices, short_pyramid_2p_ggc0110_model_02_polygons)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_03 = {
#include "assets/stg47D/enemy_shouko_chunk_object_03.inc"
    enemy_shouko_chunk_object_03_fields_0(&short_pyramid_2p_ggc0110_model_02, NULL, NULL)
};
