#include "assets/stg26D/mechanical_fixture_models_and_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[120];
    Uint32 end;
} CnkDiffuseStream120;
size_assert(CnkDiffuseStream120, 1932);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

extern char egg_quarters_dz_eq_mechanix128b_label[19];
extern char egg_quarters_dz_eq_mechanix64d_label_2[18];

NJS_TEXNAME egg_quarters_mechanical_fixture_models_and_motion_texture_list_names[2] = { { egg_quarters_dz_eq_mechanix128b_label, 0x0u, 0x0u }, { egg_quarters_dz_eq_mechanix64d_label_2, 0x0u, 0x0u } };

NJS_TEXLIST egg_quarters_mechanical_fixture_models_and_motion_texture_list = { egg_quarters_mechanical_fixture_models_and_motion_texture_list_names, 2 };

Sint16 egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1_model_polygons[26] = {
ASSET_egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1_model_polygons
};

CnkDiffuseStream4 egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1_model_vertices = {
ASSET_egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1_model = {
#include "assets/stg26D/egg_quarters/mechanical_fixture_models_and_motion_chunk_object_1_model.inc"
    mechanical_fixture_models_and_motion_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1_model_vertices, egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1 = {
#include "assets/stg26D/egg_quarters/mechanical_fixture_models_and_motion_chunk_object_1.inc"
    mechanical_fixture_models_and_motion_chunk_object_1_fields_0(&egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1_model)
};

Sint16 egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2_model_polygons[430] = {
ASSET_egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2_model_polygons
};

CnkDiffuseStream120 egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2_model_vertices = {
ASSET_egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2_model = {
#include "assets/stg26D/egg_quarters/mechanical_fixture_models_and_motion_chunk_object_2_model.inc"
    mechanical_fixture_models_and_motion_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2_model_vertices, egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2 = {
#include "assets/stg26D/egg_quarters/mechanical_fixture_models_and_motion_chunk_object_2.inc"
    mechanical_fixture_models_and_motion_chunk_object_2_fields_0(&egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2_model, &egg_quarters_mechanical_fixture_models_and_motion_chunk_object_1)
};

NJS_CNK_OBJECT egg_quarters_mechanical_fixture_models_and_motion_chunk_object_3 = {
#include "assets/stg26D/egg_quarters/mechanical_fixture_models_and_motion_chunk_object_3.inc"
    mechanical_fixture_models_and_motion_chunk_object_3_fields_0(&egg_quarters_mechanical_fixture_models_and_motion_chunk_object_2)
};

NJS_MKEY_A egg_quarters_mechanical_fixture_models_and_motion_angle_keys[100] = {
ASSET_egg_quarters_mechanical_fixture_models_and_motion_angle_keys
};

NJS_MDATA3 egg_quarters_mechanical_fixture_models_and_motion_tracks[3] = {
#include "assets/stg26D/egg_quarters_mechanical_fixture_models_and_motion_tracks.inc"
    { egg_quarters_mechanical_fixture_models_and_motion_tracks_fields_0(NULL, NULL, NULL) },
    { egg_quarters_mechanical_fixture_models_and_motion_tracks_fields_1(NULL, NULL, NULL) },
    { egg_quarters_mechanical_fixture_models_and_motion_tracks_fields_2(NULL, egg_quarters_mechanical_fixture_models_and_motion_angle_keys, NULL) },
};

NJS_MOTION egg_quarters_mechanical_fixture_models_and_motion = {
#include "assets/stg26D/egg_quarters_mechanical_fixture_models_and_motion.inc"
    egg_quarters_mechanical_fixture_models_and_motion_fields_0(egg_quarters_mechanical_fixture_models_and_motion_tracks)
};

NJS_TEXLIST *egg_quarters_mechanical_fixture_models_and_motion_texture_lists[2] = {
    &egg_quarters_mechanical_fixture_models_and_motion_texture_list, NULL,
};
