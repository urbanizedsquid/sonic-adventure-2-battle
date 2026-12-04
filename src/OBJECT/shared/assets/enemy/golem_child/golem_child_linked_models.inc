#include "assets/stg30D/golem_child_linked_models.inc"

#include <OBJECT/golem_child_geometry.h>
#include "OBJECT/chunk_geometry.h"

extern Sint16 final_rush_golem_child_linked_models_polygons_01[];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

size_assert(CnkNormalStream52, 1260);

CnkNormalStream11 final_rush_golem_child_linked_models_vertices_01 = {
ASSET_final_rush_golem_child_linked_models_vertices_01
};

NJS_CNK_MODEL final_rush_golem_child_linked_models_01_model = {
#include "assets/stg30D/final_rush_golem_child_linked_models_01_model.inc"
    final_rush_golem_child_linked_models_01_model_fields_0((Sint32*)&final_rush_golem_child_linked_models_vertices_01, final_rush_golem_child_linked_models_polygons_01)
};

NJS_CNK_OBJECT final_rush_golem_child_linked_models_object_01 = {
#include "assets/stg30D/final_rush_golem_child_linked_models_object_01.inc"
    final_rush_golem_child_linked_models_object_01_fields_0(&final_rush_golem_child_linked_models_01_model, NULL, NULL)
};

Sint16 final_rush_golem_child_linked_models_polygons_02[297] = {
ASSET_final_rush_golem_child_linked_models_polygons_02
};

CnkNormalStream32 final_rush_golem_child_linked_models_vertices_02 = {
ASSET_final_rush_golem_child_linked_models_vertices_02
};

NJS_CNK_MODEL final_rush_golem_child_linked_models_02_model = {
#include "assets/stg30D/final_rush_golem_child_linked_models_02_model.inc"
    final_rush_golem_child_linked_models_02_model_fields_0((Sint32*)&final_rush_golem_child_linked_models_vertices_02, final_rush_golem_child_linked_models_polygons_02)
};

NJS_CNK_OBJECT final_rush_golem_child_linked_models_object_02 = {
#include "assets/stg30D/final_rush_golem_child_linked_models_object_02.inc"
    final_rush_golem_child_linked_models_object_02_fields_0(&final_rush_golem_child_linked_models_02_model, NULL, &final_rush_golem_child_linked_models_object_01)
};

Sint16 final_rush_golem_child_linked_models_polygons_03[419] = {
ASSET_final_rush_golem_child_linked_models_polygons_03
};

CnkNormalStream52 final_rush_golem_child_linked_models_vertices_03 = {
ASSET_final_rush_golem_child_linked_models_vertices_03
};

NJS_CNK_MODEL final_rush_golem_child_linked_models_03_model = {
#include "assets/stg30D/final_rush_golem_child_linked_models_03_model.inc"
    final_rush_golem_child_linked_models_03_model_fields_0((Sint32*)&final_rush_golem_child_linked_models_vertices_03, final_rush_golem_child_linked_models_polygons_03)
};

NJS_CNK_OBJECT final_rush_golem_child_linked_models_object_03 = {
#include "assets/stg30D/final_rush_golem_child_linked_models_object_03.inc"
    final_rush_golem_child_linked_models_object_03_fields_0(&final_rush_golem_child_linked_models_03_model, NULL, &final_rush_golem_child_linked_models_object_02)
};
