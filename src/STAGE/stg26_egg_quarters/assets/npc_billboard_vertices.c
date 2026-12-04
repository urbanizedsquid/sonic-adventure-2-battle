#include "assets/stg26D/npc_billboard_vertices.inc"

#include "include/STAGE/stg26_egg_quarters/npc_private.h"

NJS_POLYGON_VTX egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records[4] = {
ASSET_egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records
};

#include "assets/stg26D/npc_billboard_vertices_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12, 204);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;
size_assert(CnkDiffuseStream19, 316);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
size_assert(CnkDiffuseStream26, 428);

char egg_quarters_dz_eq_mechanix64a_label_2[18] __attribute__((aligned(4))) = "dz_eq_mechanix64a";

char egg_quarters_dz_eq_mechanix64b_label_2[18] __attribute__((aligned(4))) = "dz_eq_mechanix64b";

NJS_TEXNAME egg_quarters_diffuse_models_and_motion_texture_list_names[2] = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_texture_list_names.inc"
    { egg_quarters_diffuse_models_and_motion_texture_list_names_fields_0(egg_quarters_dz_eq_mechanix64a_label_2) },
    { egg_quarters_diffuse_models_and_motion_texture_list_names_fields_1(egg_quarters_dz_eq_mechanix64b_label_2) },
};

NJS_TEXLIST egg_quarters_diffuse_models_and_motion_texture_list = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_texture_list.inc"
    egg_quarters_diffuse_models_and_motion_texture_list_fields_0(egg_quarters_diffuse_models_and_motion_texture_list_names)
};

Sint16 egg_quarters_diffuse_models_and_motion_chunk_object_1_model_polygons[178] = {
ASSET_egg_quarters_diffuse_models_and_motion_chunk_object_1_model_polygons
};

CnkDiffuseStream26 egg_quarters_diffuse_models_and_motion_chunk_object_1_model_vertices = {
ASSET_egg_quarters_diffuse_models_and_motion_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_quarters_diffuse_models_and_motion_chunk_object_1_model = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_chunk_object_1_model.inc"
    egg_quarters_diffuse_models_and_motion_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_diffuse_models_and_motion_chunk_object_1_model_vertices, egg_quarters_diffuse_models_and_motion_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_diffuse_models_and_motion_chunk_object_1 = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_chunk_object_1.inc"
    egg_quarters_diffuse_models_and_motion_chunk_object_1_fields_0(&egg_quarters_diffuse_models_and_motion_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_quarters_diffuse_models_and_motion_chunk_object_2_model_polygons[122] = {
ASSET_egg_quarters_diffuse_models_and_motion_chunk_object_2_model_polygons
};

CnkDiffuseStream19 egg_quarters_diffuse_models_and_motion_chunk_object_2_model_vertices = {
ASSET_egg_quarters_diffuse_models_and_motion_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_quarters_diffuse_models_and_motion_chunk_object_2_model = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_chunk_object_2_model.inc"
    egg_quarters_diffuse_models_and_motion_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_diffuse_models_and_motion_chunk_object_2_model_vertices, egg_quarters_diffuse_models_and_motion_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_diffuse_models_and_motion_chunk_object_2 = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_chunk_object_2.inc"
    egg_quarters_diffuse_models_and_motion_chunk_object_2_fields_0(&egg_quarters_diffuse_models_and_motion_chunk_object_2_model, NULL, &egg_quarters_diffuse_models_and_motion_chunk_object_1)
};

Sint16 egg_quarters_diffuse_models_and_motion_chunk_object_3_model_polygons[56] = {
ASSET_egg_quarters_diffuse_models_and_motion_chunk_object_3_model_polygons
};

CnkDiffuseStream12 egg_quarters_diffuse_models_and_motion_chunk_object_3_model_vertices = {
ASSET_egg_quarters_diffuse_models_and_motion_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_quarters_diffuse_models_and_motion_chunk_object_3_model = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_chunk_object_3_model.inc"
    egg_quarters_diffuse_models_and_motion_chunk_object_3_model_fields_0((Sint32*)&egg_quarters_diffuse_models_and_motion_chunk_object_3_model_vertices, egg_quarters_diffuse_models_and_motion_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_diffuse_models_and_motion_chunk_object_3 = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_chunk_object_3.inc"
    egg_quarters_diffuse_models_and_motion_chunk_object_3_fields_0(&egg_quarters_diffuse_models_and_motion_chunk_object_3_model, NULL, &egg_quarters_diffuse_models_and_motion_chunk_object_2)
};

NJS_CNK_OBJECT egg_quarters_diffuse_models_and_motion_chunk_object_4 = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_chunk_object_4.inc"
    egg_quarters_diffuse_models_and_motion_chunk_object_4_fields_0(NULL, &egg_quarters_diffuse_models_and_motion_chunk_object_3, NULL)
};

NJS_MKEY_F egg_quarters_diffuse_models_and_motion_float_keys_1[100] = {
ASSET_egg_quarters_diffuse_models_and_motion_float_keys_1
};

NJS_MKEY_F egg_quarters_diffuse_models_and_motion_float_keys_2[100] = {
ASSET_egg_quarters_diffuse_models_and_motion_float_keys_2
};

NJS_MDATA3 egg_quarters_diffuse_models_and_motion_tracks[4] = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_tracks.inc"
    { egg_quarters_diffuse_models_and_motion_tracks_fields_0(0, 0, 0) },
    { egg_quarters_diffuse_models_and_motion_tracks_fields_1(egg_quarters_diffuse_models_and_motion_float_keys_1, 0, 0) },
    { egg_quarters_diffuse_models_and_motion_tracks_fields_2(egg_quarters_diffuse_models_and_motion_float_keys_2, 0, 0) },
    { egg_quarters_diffuse_models_and_motion_tracks_fields_3(0, 0, 0) },
};

NJS_MOTION egg_quarters_diffuse_models_and_motion = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion.inc"
    egg_quarters_diffuse_models_and_motion_fields_0(egg_quarters_diffuse_models_and_motion_tracks)
};

NJS_TEXLIST *egg_quarters_diffuse_models_and_motion_texture_lists[2] = {
#include "assets/stg26D/egg_quarters_diffuse_models_and_motion_texture_lists.inc"
    egg_quarters_diffuse_models_and_motion_texture_lists_fields_0(&egg_quarters_diffuse_models_and_motion_texture_list),
};
