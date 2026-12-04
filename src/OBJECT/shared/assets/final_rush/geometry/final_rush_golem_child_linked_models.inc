#include "assets/stg43D/golem_child_models_AA.inc"

#include <OBJECT/golem_child_geometry.h>
#include "OBJECT/chunk_geometry.h"

extern Sint16 final_rush_golem_child_models_aaafc_polygons_01[];
extern NJS_CNK_OBJECT final_rush_golem_child_linked_models_object_03;

size_assert(CnkNormalStream39, 948);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

CnkNormalStream39 final_rush_golem_child_models_aaafc_vertices_01 = {
ASSET_stg43_golem_child_model_bank_cnk_normal_stream39_payload_03
};

NJS_CNK_MODEL final_rush_golem_child_models_aaafc_model_01 = {
#include "assets/stg30D/final_rush_golem_child_models_aaafc_model_01.inc"
    final_rush_golem_child_models_aaafc_model_01_fields_0((Sint32*)&final_rush_golem_child_models_aaafc_vertices_01, final_rush_golem_child_models_aaafc_polygons_01)
};

NJS_CNK_OBJECT golem_child_chunk_object_03 = {
#include "assets/stg30D/golem_child_chunk_object_03.inc"
    golem_child_chunk_object_03_fields_0(&final_rush_golem_child_models_aaafc_model_01, &final_rush_golem_child_linked_models_object_03, NULL)
};

Sint16 final_rush_golem_child_models_aaafc_polygons_02[388] = {
ASSET_lbl_43_data_DA004
};

CnkNormalStream42 final_rush_golem_child_models_aaafc_vertices_02 = {
ASSET_stg43_golem_child_model_bank_cnk_normal_stream42_payload
};

NJS_CNK_MODEL final_rush_golem_child_models_aaafc_model = {
#include "assets/stg30D/final_rush_golem_child_models_aaafc_model.inc"
    final_rush_golem_child_models_aaafc_model_fields_0((Sint32*)&final_rush_golem_child_models_aaafc_vertices_02, final_rush_golem_child_models_aaafc_polygons_02)
};

NJS_CNK_OBJECT final_rush_golem_child_models_aaafc_object = {
#include "assets/stg30D/final_rush_golem_child_models_aaafc_object.inc"
    final_rush_golem_child_models_aaafc_object_fields_0(&final_rush_golem_child_models_aaafc_model, NULL, NULL)
};
