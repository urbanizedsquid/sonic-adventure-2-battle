#include "assets/stg00D/kyoko_model_05.inc"

#include "OBJECT/chunk_geometry.h"

#include <OBJECT/chunk_normal_stream42.h>

extern Sint16 weapons_bed_kyoko_models_resource_payload[];
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;

CnkNormalStream42 weapons_bed_kyoko_enemy_chunk_vertices = {
ASSET_kyoko_model_05_mesh_01_cnk_normal_stream42_records
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg00D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&weapons_bed_kyoko_enemy_chunk_vertices, weapons_bed_kyoko_models_resource_payload)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg00D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};
