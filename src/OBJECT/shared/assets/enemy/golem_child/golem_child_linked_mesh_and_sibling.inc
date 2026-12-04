#include "assets/stg43D/golem_child_models_A9.inc"

#include <OBJECT/golem_child_geometry.h>
#include "OBJECT/chunk_geometry.h"

extern Sint16 final_rush_golem_child_halfwords_2[];
extern NJS_CNK_OBJECT final_rush_golem_child_models_sibling_chunk_object;

size_assert(CnkNormalStream39, 948);

size_assert(CnkNormalStream52, 1260);

CnkNormalStream52 final_rush_golem_child_models_vertices_01 = {
ASSET_stg43_golem_child_model_bank_cnk_normal_stream52_payload_01
};

NJS_CNK_MODEL final_rush_golem_child_models_model = {
#include "assets/stg30D/final_rush_golem_child_models_a9410_model.inc"
    final_rush_golem_child_models_a9410_model_fields_0((Sint32*)&final_rush_golem_child_models_vertices_01, final_rush_golem_child_halfwords_2)
};

NJS_CNK_OBJECT final_rush_golem_child_models_object = {
#include "assets/stg30D/final_rush_golem_child_models_a9410_object.inc"
    final_rush_golem_child_models_a9410_object_fields_0(&final_rush_golem_child_models_model, NULL, &final_rush_golem_child_models_sibling_chunk_object)
};

Sint16 final_rush_golem_child_models_polygons[304] = {
ASSET_lbl_43_data_D82B4
};

CnkNormalStream39 final_rush_golem_child_models_vertices_02 = {
ASSET_stg43_golem_child_model_bank_cnk_normal_stream39_payload_02
};

NJS_CNK_MODEL final_rush_golem_child_models_model_02 = {
#include "assets/stg30D/final_rush_golem_child_models_a9410_model_02.inc"
    final_rush_golem_child_models_a9410_model_02_fields_0((Sint32*)&final_rush_golem_child_models_vertices_02, final_rush_golem_child_models_polygons)
};

NJS_CNK_OBJECT golem_child_chunk_object_02 = {
#include "assets/stg30D/golem_child_chunk_object_02.inc"
    golem_child_chunk_object_02_fields_0(&final_rush_golem_child_models_model_02, &final_rush_golem_child_models_object, NULL)
};
