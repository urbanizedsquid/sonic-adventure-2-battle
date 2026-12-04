#include "assets/stg47D/path_bomber_textures_and_mesh.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 1716);

extern char short_pyramid_2p_path_bomber_textures_and_mesh_enemy_01_name[9];
extern char short_pyramid_2p_path_bomber_textures_and_mesh_gun_logo001_name[12];
extern char short_pyramid_2p_path_bomber_textures_and_mesh_airforce_name[9];
extern char short_pyramid_2p_path_bomber_textures_and_mesh_logo_name[5];
extern NJS_TEXNAME short_pyramid_2p_path_bomber_textures_and_mesh_texture_names[4];
extern NJS_TEXLIST enemy_shouko_texture_list;
extern Sint16 shared_chunk_models_chunk_models_7_polygon_commands[508];
extern CnkNormalStream71 mission_street_chunk_models_chunk_models_7_vertex_list;

char short_pyramid_2p_path_bomber_textures_and_mesh_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char short_pyramid_2p_path_bomber_textures_and_mesh_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char short_pyramid_2p_path_bomber_textures_and_mesh_airforce_name[9] __attribute__((aligned(4))) = "airforce";

char short_pyramid_2p_path_bomber_textures_and_mesh_logo_name[5] __attribute__((aligned(4))) = "logo";

NJS_TEXNAME short_pyramid_2p_path_bomber_textures_and_mesh_texture_names[4] = {
    { short_pyramid_2p_path_bomber_textures_and_mesh_enemy_01_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { short_pyramid_2p_path_bomber_textures_and_mesh_gun_logo001_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { short_pyramid_2p_path_bomber_textures_and_mesh_airforce_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { short_pyramid_2p_path_bomber_textures_and_mesh_logo_name, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST enemy_shouko_texture_list = {
#include "assets/stg47D/enemy_shouko_texture_list.inc"
    enemy_shouko_texture_list_fields_0(short_pyramid_2p_path_bomber_textures_and_mesh_texture_names)
};

Sint16 shared_chunk_models_chunk_models_7_polygon_commands[508] = {
ASSET_shared_chunk_models_chunk_models_7_polygon_commands
};

CnkNormalStream71 mission_street_chunk_models_chunk_models_7_vertex_list = {
ASSET_lbl_17_data_F3B8C
};
