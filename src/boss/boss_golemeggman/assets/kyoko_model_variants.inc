#include "assets/stg26D/kyoko_model_variants.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;

size_assert(CnkNormalStream40, 972);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;

size_assert(CnkNormalStream13, 324);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;

size_assert(CnkNormalStream19, 468);

Sint16 egg_golem_eggman_kyoko_model_variants_polygons_1[304] = {
ASSET_egg_quarters_kyoko_model_variants_polygons_1
};

CnkNormalStream40 egg_golem_eggman_kyoko_model_variants_vertices_1 = {
ASSET_egg_quarters_kyoko_model_variants_vertices_1
};

NJS_CNK_MODEL egg_golem_eggman_kyoko_model_variants_chunk_object_model = {
#include "assets/stg26D/egg_quarters_kyoko_model_variants_chunk_object_model.inc"
    egg_quarters_kyoko_model_variants_chunk_object_model_fields_0((Sint32 *)&egg_golem_eggman_kyoko_model_variants_vertices_1, egg_golem_eggman_kyoko_model_variants_polygons_1)
};

NJS_CNK_OBJECT egg_golem_eggman_kyoko_model_variants_chunk_object = {
#include "assets/stg26D/egg_quarters_kyoko_model_variants_chunk_object.inc"
    egg_quarters_kyoko_model_variants_chunk_object_fields_0(&egg_golem_eggman_kyoko_model_variants_chunk_object_model, NULL, NULL)
};

Sint16 egg_golem_eggman_kyoko_model_variants_polygons_2[146] = {
ASSET_egg_quarters_kyoko_model_variants_polygons_2
};

CnkNormalStream13 egg_golem_eggman_kyoko_model_variants_vertices_2 = {
ASSET_egg_quarters_kyoko_model_variants_vertices_2
};

NJS_CNK_MODEL egg_golem_eggman_kyoko_model_variants_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_kyoko_model_variants_chunk_model_2.inc"
    egg_quarters_kyoko_model_variants_chunk_model_2_fields_0((Sint32 *)&egg_golem_eggman_kyoko_model_variants_vertices_2, (Sint16 *)&egg_golem_eggman_kyoko_model_variants_polygons_2)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg26D/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&egg_golem_eggman_kyoko_model_variants_chunk_model_2, NULL, &egg_golem_eggman_kyoko_model_variants_chunk_object)
};

Sint16 egg_golem_eggman_kyoko_model_variants_polygons_3[158] = {
ASSET_egg_quarters_kyoko_model_variants_polygons_3
};

CnkNormalStream19 egg_golem_eggman_kyoko_model_variants_vertices_3 = {
ASSET_egg_quarters_kyoko_model_variants_vertices_3
};

NJS_CNK_MODEL egg_golem_eggman_kyoko_model_variants_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_kyoko_model_variants_chunk_model_3.inc"
    egg_quarters_kyoko_model_variants_chunk_model_3_fields_0((Sint32 *)&egg_golem_eggman_kyoko_model_variants_vertices_3, (Sint16 *)&egg_golem_eggman_kyoko_model_variants_polygons_3)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg26D/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&egg_golem_eggman_kyoko_model_variants_chunk_model_3, NULL, &kyoko_enemy_chunk_object_01)
};

Sint16 egg_golem_eggman_kyoko_model_variants_polygons_4[164] = {
ASSET_egg_quarters_kyoko_model_variants_polygons_4
};

CnkNormalStream19 egg_golem_eggman_kyoko_model_variants_vertices_4 = {
ASSET_egg_quarters_kyoko_model_variants_vertices_4
};

NJS_CNK_MODEL egg_golem_eggman_kyoko_model_variants_chunk_model_4 = {
#include "assets/stg26D/egg_quarters_kyoko_model_variants_chunk_model_4.inc"
    egg_quarters_kyoko_model_variants_chunk_model_4_fields_0((Sint32 *)&egg_golem_eggman_kyoko_model_variants_vertices_4, (Sint16 *)&egg_golem_eggman_kyoko_model_variants_polygons_4)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg26D/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&egg_golem_eggman_kyoko_model_variants_chunk_model_4, NULL, &kyoko_enemy_chunk_object_02)
};
