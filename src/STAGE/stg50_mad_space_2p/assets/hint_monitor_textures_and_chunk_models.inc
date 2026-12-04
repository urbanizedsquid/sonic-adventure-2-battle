#include "assets/stg50D/f022_textures_and_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52, 1260);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 1716);

extern char mad_space_2p_f022_textures_and_chunk_models_sikake_01_128_name[14];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_02_128_name[14];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_03_64_name[13];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_04_64_name[13];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_12_64_name[13];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_13_64_name[13];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_16_64_name[13];
extern NJS_TEXNAME mad_space_2p_textures_and_chunk_models_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 mad_space_2p_textures_and_chunk_models_model_polygons[520];
extern CnkNormalStream52 mad_space_2p_textures_and_chunk_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_textures_and_chunk_models_model;
extern NJS_CNK_OBJECT mad_space_2p_textures_and_chunk_models_object;
extern Sint16 mad_space_2p_f022_textures_and_chunk_models_model_01_polygon_commands[648];
extern CnkNormalStream71 mad_space_2p_textures_and_chunk_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_textures_and_chunk_models_model_01;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME mad_space_2p_textures_and_chunk_models_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;

char mad_space_2p_f022_textures_and_chunk_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mad_space_2p_f022_textures_and_chunk_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char mad_space_2p_f022_textures_and_chunk_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char mad_space_2p_f022_textures_and_chunk_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char mad_space_2p_f022_textures_and_chunk_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char mad_space_2p_f022_textures_and_chunk_models_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char mad_space_2p_f022_textures_and_chunk_models_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME mad_space_2p_textures_and_chunk_models_texture_names_01[7] = {
    { mad_space_2p_f022_textures_and_chunk_models_sikake_01_128_name, 0x0u, 0x0u },
    { mad_space_2p_f022_textures_and_chunk_models_sikake_02_128_name, 0x0u, 0x0u },
    { mad_space_2p_f022_textures_and_chunk_models_sikake_03_64_name, 0x0u, 0x0u },
    { mad_space_2p_f022_textures_and_chunk_models_sikake_04_64_name, 0x0u, 0x0u },
    { mad_space_2p_f022_textures_and_chunk_models_sikake_12_64_name, 0x0u, 0x0u },
    { mad_space_2p_f022_textures_and_chunk_models_sikake_13_64_name, 0x0u, 0x0u },
    { mad_space_2p_f022_textures_and_chunk_models_sikake_16_64_name, 0x0u, 0x0u }
};

NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg50D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(mad_space_2p_textures_and_chunk_models_texture_names_01)
};

Sint16 mad_space_2p_textures_and_chunk_models_model_polygons[520] = {
ASSET_mad_space_2p_textures_and_chunk_models_model_polygons
};

CnkNormalStream52 mad_space_2p_textures_and_chunk_models_01_vertices = {
ASSET_mad_space_2p_textures_and_chunk_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_textures_and_chunk_models_model = {
#include "assets/stg50D/mad_space_2p_f022_textures_and_chunk_models_model.inc"
    mad_space_2p_f022_textures_and_chunk_models_model_fields_0((Sint32*)&mad_space_2p_textures_and_chunk_models_01_vertices, mad_space_2p_textures_and_chunk_models_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_textures_and_chunk_models_object = {
#include "assets/stg50D/mad_space_2p_f022_textures_and_chunk_models_object.inc"
    mad_space_2p_f022_textures_and_chunk_models_object_fields_0(&mad_space_2p_textures_and_chunk_models_model, NULL, NULL)
};

Sint16 mad_space_2p_f022_textures_and_chunk_models_model_01_polygon_commands[648] = {
ASSET_mad_space_2p_f022_textures_and_chunk_models_model_01_polygon_commands
};

CnkNormalStream71 mad_space_2p_textures_and_chunk_models_02_vertices = {
ASSET_mad_space_2p_textures_and_chunk_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_textures_and_chunk_models_model_01 = {
#include "assets/stg50D/mad_space_2p_f022_textures_and_chunk_models_model_01.inc"
    mad_space_2p_f022_textures_and_chunk_models_model_01_fields_0((Sint32*)&mad_space_2p_textures_and_chunk_models_02_vertices, mad_space_2p_f022_textures_and_chunk_models_model_01_polygon_commands)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg50D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&mad_space_2p_textures_and_chunk_models_model_01, &mad_space_2p_textures_and_chunk_models_object, NULL)
};

NJS_TEXNAME mad_space_2p_textures_and_chunk_models_texture_names_02[1] = { { mad_space_2p_f022_textures_and_chunk_models_sikake_13_64_name, 0x0u, 0x0u } };

NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg50D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(mad_space_2p_textures_and_chunk_models_texture_names_02)
};
