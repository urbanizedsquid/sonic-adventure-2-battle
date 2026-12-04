#include "assets/stg50D/scenery_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

extern char mad_space_2p_sikake_01_128_name[14];
extern char mad_space_2p_sikake_02_128_name[14];
extern char mad_space_2p_sikake_03_64_name[13];
extern NJS_TEXNAME mad_space_2p_scenery_chunk_models_texture_names[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 mad_space_2p_scenery_chunk_models_01_model_polygons[92];
extern CnkNormalStream9 mad_space_2p_scenery_chunk_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_01_model;
extern NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_01;
extern Sint16 mad_space_2p_scenery_chunk_models_02_model_polygons[92];
extern CnkNormalStream9 mad_space_2p_scenery_chunk_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_02_model;
extern NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_02;
extern Sint16 mad_space_2p_scenery_chunk_models_03_model_polygons[92];
extern CnkNormalStream9 mad_space_2p_scenery_chunk_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_03_model;
extern NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_03;

char mad_space_2p_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char mad_space_2p_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char mad_space_2p_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME mad_space_2p_scenery_chunk_models_texture_names[3] = {
#include "assets/stg50D/mad_space_2p_scenery_chunk_models_texture_names.inc"
    { mad_space_2p_scenery_chunk_models_texture_names_fields_0(mad_space_2p_sikake_01_128_name) },
    { mad_space_2p_scenery_chunk_models_texture_names_fields_1(mad_space_2p_sikake_02_128_name) },
    { mad_space_2p_scenery_chunk_models_texture_names_fields_2(mad_space_2p_sikake_03_64_name) },
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/stg50D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(mad_space_2p_scenery_chunk_models_texture_names)
};

Sint16 mad_space_2p_scenery_chunk_models_01_model_polygons[92] = {
ASSET_mad_space_2p_scenery_chunk_models_01_model_polygons
};

CnkNormalStream9 mad_space_2p_scenery_chunk_models_01_vertices = {
ASSET_mad_space_2p_scenery_chunk_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_01_model = {
#include "assets/stg50D/mad_space_2p_scenery_chunk_models_01_model.inc"
    mad_space_2p_scenery_chunk_models_01_model_fields_0((Sint32*)&mad_space_2p_scenery_chunk_models_01_vertices, mad_space_2p_scenery_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_01 = {
#include "assets/stg50D/mad_space_2p_scenery_chunk_models_object_01.inc"
    mad_space_2p_scenery_chunk_models_object_01_fields_0(&mad_space_2p_scenery_chunk_models_01_model, NULL, NULL)
};

Sint16 mad_space_2p_scenery_chunk_models_02_model_polygons[92] = {
ASSET_mad_space_2p_scenery_chunk_models_02_model_polygons
};

CnkNormalStream9 mad_space_2p_scenery_chunk_models_02_vertices = {
ASSET_mad_space_2p_scenery_chunk_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_02_model = {
#include "assets/stg50D/mad_space_2p_scenery_chunk_models_02_model.inc"
    mad_space_2p_scenery_chunk_models_02_model_fields_0((Sint32*)&mad_space_2p_scenery_chunk_models_02_vertices, mad_space_2p_scenery_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_02 = {
#include "assets/stg50D/mad_space_2p_scenery_chunk_models_object_02.inc"
    mad_space_2p_scenery_chunk_models_object_02_fields_0(&mad_space_2p_scenery_chunk_models_02_model, NULL, &mad_space_2p_scenery_chunk_models_object_01)
};

Sint16 mad_space_2p_scenery_chunk_models_03_model_polygons[92] = {
ASSET_mad_space_2p_scenery_chunk_models_03_model_polygons
};

CnkNormalStream9 mad_space_2p_scenery_chunk_models_03_vertices = {
ASSET_mad_space_2p_scenery_chunk_models_03_vertices
};

NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_03_model = {
#include "assets/stg50D/mad_space_2p_scenery_chunk_models_03_model.inc"
    mad_space_2p_scenery_chunk_models_03_model_fields_0((Sint32*)&mad_space_2p_scenery_chunk_models_03_vertices, mad_space_2p_scenery_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_03 = {
#include "assets/stg50D/mad_space_2p_scenery_chunk_models_object_03.inc"
    mad_space_2p_scenery_chunk_models_object_03_fields_0(&mad_space_2p_scenery_chunk_models_03_model, NULL, &mad_space_2p_scenery_chunk_models_object_02)
};
