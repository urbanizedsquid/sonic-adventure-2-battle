#include "assets/stg24D/vertex_models_polygon_streams.inc"
#include "assets/stg31D/interaction_chunk_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include <OBJECT/golem_child_geometry.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/chunk_normal_stream11.h>
#include <OBJECT/chunk_normal_stream32.h>
size_assert(CnkNormalStream39,948);
size_assert(CnkNormalStream52,1260);
extern Sint16 green_hill_vertex_models_01_model_polygons[119];
extern CnkNormalStream11 green_hill_vertex_models_01_vertices;
extern NJS_CNK_MODEL green_hill_vertex_models_01_model;
extern NJS_CNK_OBJECT green_hill_vertex_models_object_01;
extern Sint16 green_hill_vertex_models_02_model_polygons[297];
extern CnkNormalStream32 green_hill_vertex_models_02_vertices;
extern NJS_CNK_MODEL green_hill_vertex_models_02_model;
extern NJS_CNK_OBJECT green_hill_vertex_models_object_02;
extern Sint16 green_hill_vertex_models_03_model_polygons[419];
extern CnkNormalStream52 green_hill_vertex_models_03_vertices;
extern NJS_CNK_MODEL green_hill_vertex_models_03_model;
extern NJS_CNK_OBJECT green_hill_vertex_models_object_03;
extern Sint16 green_hill_vertex_models_model_polygons[303];
extern CnkNormalStream39 green_hill_vertex_models_04_vertices;
extern NJS_CNK_MODEL green_hill_vertex_models_model;

Sint16 green_hill_vertex_models_01_model_polygons[119] = {
ASSET_green_hill_vertex_models_01_model_polygons
};

CnkNormalStream11 green_hill_vertex_models_01_vertices = {
ASSET_green_hill_vertex_models_01_vertices
};

NJS_CNK_MODEL green_hill_vertex_models_01_model = {
#include "assets/stg31D/green_hill_vertex_models_01_model.inc"
    green_hill_vertex_models_01_model_fields_0((Sint32*)&green_hill_vertex_models_01_vertices, green_hill_vertex_models_01_model_polygons)
};

NJS_CNK_OBJECT green_hill_vertex_models_object_01 = {
#include "assets/stg31D/green_hill_vertex_models_object_01.inc"
    green_hill_vertex_models_object_01_fields_0(&green_hill_vertex_models_01_model, NULL, NULL)
};

Sint16 green_hill_vertex_models_02_model_polygons[297] = {
ASSET_green_hill_vertex_models_02_model_polygons
};

CnkNormalStream32 green_hill_vertex_models_02_vertices = {
ASSET_green_hill_vertex_models_02_vertices
};

NJS_CNK_MODEL green_hill_vertex_models_02_model = {
#include "assets/stg31D/green_hill_vertex_models_02_model.inc"
    green_hill_vertex_models_02_model_fields_0((Sint32*)&green_hill_vertex_models_02_vertices, green_hill_vertex_models_02_model_polygons)
};

NJS_CNK_OBJECT green_hill_vertex_models_object_02 = {
#include "assets/stg31D/green_hill_vertex_models_object_02.inc"
    green_hill_vertex_models_object_02_fields_0(&green_hill_vertex_models_02_model, NULL, &green_hill_vertex_models_object_01)
};

Sint16 green_hill_vertex_models_03_model_polygons[419] = {
ASSET_green_hill_vertex_models_03_model_polygons
};

CnkNormalStream52 green_hill_vertex_models_03_vertices = {
ASSET_green_hill_vertex_models_03_vertices
};

NJS_CNK_MODEL green_hill_vertex_models_03_model = {
#include "assets/stg31D/green_hill_vertex_models_03_model.inc"
    green_hill_vertex_models_03_model_fields_0((Sint32*)&green_hill_vertex_models_03_vertices, green_hill_vertex_models_03_model_polygons)
};

NJS_CNK_OBJECT green_hill_vertex_models_object_03 = {
#include "assets/stg31D/green_hill_vertex_models_object_03.inc"
    green_hill_vertex_models_object_03_fields_0(&green_hill_vertex_models_03_model, NULL, &green_hill_vertex_models_object_02)
};

Sint16 green_hill_vertex_models_model_polygons[303] = {
ASSET_green_hill_vertex_models_model_polygons
};

CnkNormalStream39 green_hill_vertex_models_04_vertices = {
ASSET_green_hill_vertex_models_04_vertices
};

NJS_CNK_MODEL green_hill_vertex_models_model = {
#include "assets/stg31D/green_hill_vertex_models_model.inc"
    green_hill_vertex_models_model_fields_0((Sint32*)&green_hill_vertex_models_04_vertices, green_hill_vertex_models_model_polygons)
};

NJS_CNK_OBJECT golem_child_chunk_object_03 = {
#include "assets/stg31D/golem/child_chunk_object_03.inc"
    child_chunk_object_03_fields_0(&green_hill_vertex_models_model, &green_hill_vertex_models_object_03)
};

Sint16 green_hill_ninja_meshes_polygons_01[388] = {
ASSET_eternal_engine_composite_enemy_models_chunk_object_8_model_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

CnkNormalStream42 green_hill_ninja_meshes_vertices_01 = {
ASSET_eternal_engine_composite_enemy_models_chunk_object_8_model_vertices
};

#include "assets/stg31D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream11,276);
size_assert(CnkNormalStream39,948);
size_assert(CnkNormalStream42,1020);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[67];
    Uint32 end;
} CnkNormalStream67;
size_assert(CnkNormalStream67,1620);
size_assert(CnkNormalStream9,228);
extern NJS_CNK_MODEL green_hill_ninja_meshes_01_model;
extern NJS_CNK_OBJECT green_hill_ninja_meshes_object_01;
extern Sint16 green_hill_ninja_meshes_polygons_02[701];
extern CnkNormalStream67 green_hill_ninja_meshes_vertices_02;
extern NJS_CNK_MODEL green_hill_ninja_meshes_02_model;
extern NJS_CNK_OBJECT green_hill_ninja_meshes_object_02;
extern Sint16 green_hill_ninja_meshes_polygons_03[119];
extern CnkNormalStream11 green_hill_ninja_meshes_vertices_03;
extern NJS_CNK_MODEL green_hill_ninja_meshes_03_model;
extern NJS_CNK_OBJECT green_hill_ninja_meshes_object_03;
extern Sint16 green_hill_ninja_meshes_polygons_04[113];
extern CnkNormalStream9 green_hill_ninja_meshes_vertices_04;
extern NJS_CNK_MODEL green_hill_ninja_meshes_04_model;
extern NJS_CNK_OBJECT green_hill_ninja_meshes_object_04;
extern Sint16 green_hill_ninja_meshes_polygons_05[303];
extern CnkNormalStream39 green_hill_ninja_meshes_vertices_05;
extern NJS_CNK_MODEL green_hill_ninja_meshes_model_05;
extern Sint16 green_hill_ninja_meshes_polygons_01[388];
extern CnkNormalStream42 green_hill_ninja_meshes_vertices_01;

NJS_CNK_MODEL green_hill_ninja_meshes_01_model = {
#include "assets/stg31D/green_hill_ninja_meshes_01_model.inc"
    green_hill_ninja_meshes_01_model_fields_0((Sint32*)&green_hill_ninja_meshes_vertices_01, green_hill_ninja_meshes_polygons_01)
};

NJS_CNK_OBJECT green_hill_ninja_meshes_object_01 = {
#include "assets/stg31D/green_hill_ninja_meshes_object_01.inc"
    green_hill_ninja_meshes_object_01_fields_0(&green_hill_ninja_meshes_01_model, NULL, NULL)
};

Sint16 green_hill_ninja_meshes_polygons_02[701] = {
ASSET_green_hill_ninja_meshes_polygons_02
};

CnkNormalStream67 green_hill_ninja_meshes_vertices_02 = {
ASSET_green_hill_ninja_meshes_vertices_02
};

NJS_CNK_MODEL green_hill_ninja_meshes_02_model = {
#include "assets/stg31D/green_hill_ninja_meshes_02_model.inc"
    green_hill_ninja_meshes_02_model_fields_0((Sint32*)&green_hill_ninja_meshes_vertices_02, green_hill_ninja_meshes_polygons_02)
};

NJS_CNK_OBJECT green_hill_ninja_meshes_object_02 = {
#include "assets/stg31D/green_hill_ninja_meshes_object_02.inc"
    green_hill_ninja_meshes_object_02_fields_0(&green_hill_ninja_meshes_02_model, NULL, &green_hill_ninja_meshes_object_01)
};

Sint16 green_hill_ninja_meshes_polygons_03[119] = {
ASSET_green_hill_ninja_meshes_polygons_03
};

CnkNormalStream11 green_hill_ninja_meshes_vertices_03 = {
ASSET_green_hill_ninja_meshes_vertices_03
};

NJS_CNK_MODEL green_hill_ninja_meshes_03_model = {
#include "assets/stg31D/green_hill_ninja_meshes_03_model.inc"
    green_hill_ninja_meshes_03_model_fields_0((Sint32*)&green_hill_ninja_meshes_vertices_03, green_hill_ninja_meshes_polygons_03)
};

NJS_CNK_OBJECT green_hill_ninja_meshes_object_03 = {
#include "assets/stg31D/green_hill_ninja_meshes_object_03.inc"
    green_hill_ninja_meshes_object_03_fields_0(&green_hill_ninja_meshes_03_model, NULL, &green_hill_ninja_meshes_object_02)
};

Sint16 green_hill_ninja_meshes_polygons_04[113] = {
ASSET_green_hill_ninja_meshes_polygons_04
};

CnkNormalStream9 green_hill_ninja_meshes_vertices_04 = {
ASSET_green_hill_ninja_meshes_vertices_04
};

NJS_CNK_MODEL green_hill_ninja_meshes_04_model = {
#include "assets/stg31D/green_hill_ninja_meshes_04_model.inc"
    green_hill_ninja_meshes_04_model_fields_0((Sint32*)&green_hill_ninja_meshes_vertices_04, green_hill_ninja_meshes_polygons_04)
};

NJS_CNK_OBJECT green_hill_ninja_meshes_object_04 = {
#include "assets/stg31D/green_hill_ninja_meshes_object_04.inc"
    green_hill_ninja_meshes_object_04_fields_0(&green_hill_ninja_meshes_04_model, NULL, &green_hill_ninja_meshes_object_03)
};

Sint16 green_hill_ninja_meshes_polygons_05[303] = {
ASSET_green_hill_ninja_meshes_polygons_05
};

CnkNormalStream39 green_hill_ninja_meshes_vertices_05 = {
ASSET_green_hill_ninja_meshes_vertices_05
};

NJS_CNK_MODEL green_hill_ninja_meshes_model_05 = {
#include "assets/stg31D/green_hill_ninja_meshes_model_05.inc"
    green_hill_ninja_meshes_model_05_fields_0((Sint32*)&green_hill_ninja_meshes_vertices_05, green_hill_ninja_meshes_polygons_05)
};
