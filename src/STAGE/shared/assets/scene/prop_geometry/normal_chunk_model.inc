#include "assets/stg35D/normal_chunk_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;

size_assert(CnkNormalStream66, 1596);

extern Sint16 cannons_core_eggman_kumi_enemy_chunk_model_polygon_stream[498];

CnkNormalStream66 cannons_core_eggman_normal_chunk_model_vertices = {
ASSET_cannons_core_eggman_normal_chunk_model_vertices
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg35D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&cannons_core_eggman_normal_chunk_model_vertices, cannons_core_eggman_kumi_enemy_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg35D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};
