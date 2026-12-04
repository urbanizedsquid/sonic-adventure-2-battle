#include "assets/stg30D/expanding_projectile_meshes_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

extern NJS_CNK_MODEL final_rush_expanding_projectile_meshes_model;
extern Sint16 shared_expanding_projectile_meshes_polygon_list[170];
extern CnkDiffuseStream15 shared_expanding_projectile_meshes_vertex_commands;

Sint16 shared_expanding_projectile_meshes_polygon_list[170] = {
ASSET_shared_expanding_projectile_meshes_polygon_list
};

CnkDiffuseStream15 shared_expanding_projectile_meshes_vertex_commands = {
ASSET_shared_expanding_projectile_meshes_vertex_commands
};

NJS_CNK_MODEL final_rush_expanding_projectile_meshes_model = {
#include "assets/stg30D/final_rush_expanding_projectile_meshes_model.inc"
    final_rush_expanding_projectile_meshes_model_fields_0((Sint32*)&shared_expanding_projectile_meshes_vertex_commands, shared_expanding_projectile_meshes_polygon_list)
};

#if defined(EXPANDING_PROJECTILE_MESHES_VARIANT_STG30_FINAL_RUSH)
#include "src/STAGE/stg30_final_rush/assets/expanding_projectile_render_and_collision.inc"
#endif
