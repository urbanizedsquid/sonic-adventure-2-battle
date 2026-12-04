#include "src/OBJECT/shared/assets/enemy/projectile/expanding_projectile_polygon_commands.inc"

#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg17D/expanding_projectile_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern Sint16 expandingProjectileStartPolygonCommands[100];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

CnkDiffuseStream24 mission_street_expanding_projectile_resources_vertex_list = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL mission_street_expanding_projectile_resources_chunk_model = {
#include "assets/stg17D/mission_street_expanding_projectile_resources_chunk_model.inc"
    mission_street_expanding_projectile_resources_chunk_model_fields_0((Sint32*)&mission_street_expanding_projectile_resources_vertex_list, expandingProjectileStartPolygonCommands)
};

char mission_street_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME mission_street_expanding_projectile_resources_texture_names[1] = {
#include "assets/stg17D/mission_street_expanding_projectile_resources_texture_names.inc"
    { mission_street_expanding_projectile_resources_texture_names_fields_0(mission_street_enemy5_label_2) },
};

NJS_TEXLIST ExpandingProjectileTextures = {
#include "assets/stg17D/ExpandingProjectileTextures.inc"
    ExpandingProjectileTextures_fields_0(mission_street_expanding_projectile_resources_texture_names)
};

CCL_INFO mission_street_expanding_projectile_resources_collision_shapes[1] = {
ASSET_mission_street_expanding_projectile_resources_collision_shapes
};

char ExpandingProjectileArchive[9] __attribute__((aligned(4))) = "E_LASTEX";

char ExpandingProjectileTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char ExpandingProjectileTaskName[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";
