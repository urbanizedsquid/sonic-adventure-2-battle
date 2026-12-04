#include "src/OBJECT/shared/assets/scene/models/gora_model_links.inc"

#include "assets/stg47D/gora_chunk_model.inc"
#include "assets/stg47D/gora_chunk_model_polygon_streams.inc"

#include "OBJECT/verified_stg47_ninja_graphs_gc_types_gc.h"
#include <OBJECT/stg47d_gora_assets_gc.h>
#include <OBJECT/stg47d_gora_polygon_commands_gc.h>

extern NJS_CNK_OBJECT shared_gora_model_links_chunk_objects;

/* Model vertex limit 46. */
Sint16 short_pyramid_2p_gora_chunk_model_model_polygons[232] = {
ASSET_short_pyramid_2p_gora_chunk_model_model_polygons
};


CnkNormalVertexList46 short_pyramid_2p_gora_chunk_model_model_vertices = {
ASSET_short_pyramid_2p_gora_chunk_model_model_vertices
};

NJS_CNK_MODEL short_pyramid_2p_gora_chunk_model_model = {
#include "assets/stg47D/short_pyramid_2p_gora_chunk_model_model.inc"
    short_pyramid_2p_gora_chunk_model_model_fields_0((Sint32*)&short_pyramid_2p_gora_chunk_model_model_vertices, short_pyramid_2p_gora_chunk_model_model_polygons)
};

NJS_CNK_OBJECT short_pyramid_2p_gora_chunk_model_object = {
#include "assets/stg47D/short_pyramid_2p_gora_chunk_model_object.inc"
    short_pyramid_2p_gora_chunk_model_object_fields_0(&short_pyramid_2p_gora_chunk_model_model, &shared_gora_model_links_chunk_objects, 0)
};

Sint16 short_pyramid_2p_gora_chunk_mesh_01_model_polygons[306] = {
ASSET_short_pyramid_2p_gora_chunk_mesh_01_model_polygons
};

#include "assets/stg47D/gora_chunk_mesh.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
size_assert(CnkNormalStream38, 924);

extern Sint16 short_pyramid_2p_gora_chunk_mesh_01_model_polygons[];

CnkNormalStream38 short_pyramid_2p_gora_chunk_mesh_vertex_commands = {
ASSET_short_pyramid_2p_gora_chunk_mesh_vertex_commands
};

NJS_CNK_MODEL short_pyramid_2p_gora_chunk_mesh_01_model = {
#include "assets/stg47D/short_pyramid_2p_gora_chunk_mesh_01_model.inc"
    short_pyramid_2p_gora_chunk_mesh_01_model_fields_0((Sint32*)&short_pyramid_2p_gora_chunk_mesh_vertex_commands, short_pyramid_2p_gora_chunk_mesh_01_model_polygons)
};

NJS_CNK_OBJECT short_pyramid_2p_gora_chunk_mesh_object_01 = {
#include "assets/stg47D/short_pyramid_2p_gora_chunk_mesh_object_01.inc"
    short_pyramid_2p_gora_chunk_mesh_object_01_fields_0(&short_pyramid_2p_gora_chunk_mesh_01_model, 0, 0)
};

#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);

#include <src/STAGE/shared/assets/scene/texture_banks/gora_motion_and_textures.inc>

Sint16 short_pyramid_2p_gora_chunk_mesh_02_model_polygons[142] = {
ASSET_short_pyramid_2p_gora_chunk_mesh_02_model_polygons
};

CnkNormalStream15 short_pyramid_2p_gora_chunk_mesh_02_vertices = {
ASSET_short_pyramid_2p_gora_chunk_mesh_02_vertices
};

NJS_CNK_MODEL short_pyramid_2p_gora_chunk_mesh_02_model = {
#include "assets/stg47D/short_pyramid_2p_gora_chunk_mesh_02_model.inc"
    short_pyramid_2p_gora_chunk_mesh_02_model_fields_0((Sint32*)&short_pyramid_2p_gora_chunk_mesh_02_vertices, short_pyramid_2p_gora_chunk_mesh_02_model_polygons)
};

NJS_CNK_OBJECT short_pyramid_2p_gora_chunk_mesh_object_02 = {
#include "assets/stg47D/short_pyramid_2p_gora_chunk_mesh_object_02.inc"
    short_pyramid_2p_gora_chunk_mesh_object_02_fields_0(&short_pyramid_2p_gora_chunk_mesh_02_model, NULL, NULL)
};

#include "assets/stg47D/stg47d_vertex_streams.inc"

/* Complete editable SDK model/vertex/object Source plus its adjacent Original asset prefix. */
#include "OBJECT/verified_stg47_ninja_graphs_gc_types_gc.h"
#include <OBJECT/stg47d_gora_assets_gc.h>
#include <OBJECT/stg47d_gora_polygon_commands_gc.h>

/* Model vertex limit 42. */
Sint16 short_pyramid_2p_scene_16_model_polygons[292] = {
ASSET_short_pyramid_2p_scene_16_model_polygons
};


CnkNormalVertexList42 short_pyramid_2p_scene_16_model_vertices = {
ASSET_short_pyramid_2p_scene_16_model_vertices
};

NJS_CNK_MODEL short_pyramid_2p_scene_16_model = {
#include "assets/stg47D/short_pyramid_2p_scene_16_model.inc"
    short_pyramid_2p_scene_16_model_fields_0((Sint32*)&short_pyramid_2p_scene_16_model_vertices, short_pyramid_2p_scene_16_model_polygons)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_16 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_16.inc"
    short_pyramid_2p_scene_object_16_fields_0(&short_pyramid_2p_scene_16_model, 0, &short_pyramid_2p_gora_chunk_mesh_object_02)
};

Sint16 short_pyramid_2p_gora_secondary_mesh_01_model_polygons[252] = {
ASSET_short_pyramid_2p_gora_secondary_mesh_01_model_polygons
};

CnkNormalVertexList46 short_pyramid_2p_gora_secondary_mesh_01_model_vertices = {
ASSET_short_pyramid_2p_gora_secondary_mesh_01_model_vertices
};

#include "assets/stg47D/gora_secondary_mesh.inc"
#include "assets/stg47D/short_pyramid_2p_gora_secondary_mesh_signed_short_values.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

extern Sint16 short_pyramid_2p_gora_secondary_mesh_01_model_polygons[];


NJS_CNK_MODEL short_pyramid_2p_gora_secondary_mesh_01_model = {
#include "assets/stg47D/short_pyramid_2p_gora_secondary_mesh_01_model.inc"
    short_pyramid_2p_gora_secondary_mesh_01_model_fields_0((Sint32 *)&short_pyramid_2p_gora_secondary_mesh_01_model_vertices, short_pyramid_2p_gora_secondary_mesh_01_model_polygons)
};

NJS_CNK_OBJECT short_pyramid_2p_gora_secondary_mesh_object_01 = {
#include "assets/stg47D/short_pyramid_2p_gora_secondary_mesh_object_01.inc"
    short_pyramid_2p_gora_secondary_mesh_object_01_fields_0(&short_pyramid_2p_gora_secondary_mesh_01_model, &short_pyramid_2p_scene_object_16, 0)
};

/* Model vertex limit 16. */
Sint16 short_pyramid_2p_gora_secondary_mesh_02_model_polygon_commands[132] = {
ASSET_short_pyramid_2p_gora_secondary_mesh_02_model_polygon_commands
};

CnkNormalStream16 short_pyramid_2p_gora_secondary_mesh_vertex_commands = {
ASSET_short_pyramid_2p_gora_secondary_mesh_vertex_commands
};

NJS_CNK_MODEL short_pyramid_2p_gora_secondary_mesh_02_model = {
#include "assets/stg47D/short_pyramid_2p_gora_secondary_mesh_02_model.inc"
    short_pyramid_2p_gora_secondary_mesh_02_model_fields_0((Sint32*)&short_pyramid_2p_gora_secondary_mesh_vertex_commands, short_pyramid_2p_gora_secondary_mesh_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_gora_secondary_mesh_object_02 = {
#include "assets/stg47D/short_pyramid_2p_gora_secondary_mesh_object_02.inc"
    short_pyramid_2p_gora_secondary_mesh_object_02_fields_0(&short_pyramid_2p_gora_secondary_mesh_02_model, 0, 0)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/ninja/njdraw.h"

extern NJS_CNK_MODEL shared_gora_model_links_chunk_models;
extern NJS_CNK_MODEL short_pyramid_2p_gora_chunk_model_model;
extern NJS_CNK_MODEL short_pyramid_2p_gora_chunk_mesh_02_model;

extern NJS_CNK_MODEL short_pyramid_2p_gora_secondary_mesh_01_model;

CCL_INFO short_pyramid_2p_gora_secondary_mesh_collision_shapes_01[1] = {
ASSET_short_pyramid_2p_gora_secondary_mesh_collision_shapes_01
};

NJS_CNK_MODEL* short_pyramid_2p_gora_secondary_mesh_model_table_01[4] = {
    &shared_stg47_d_f4_a00_chunk_models, &shared_gora_model_links_chunk_models, &short_pyramid_2p_gora_chunk_model_model, 0,
};

NJS_CNK_MODEL* short_pyramid_2p_gora_secondary_mesh_model_table_02[4] = {
    &short_pyramid_2p_gora_chunk_mesh_02_model, &short_pyramid_2p_scene_16_model, &short_pyramid_2p_gora_secondary_mesh_01_model, 0,
};

char short_pyramid_2p_gora_secondary_mesh_e_ghoratex_name[11] __attribute__((aligned(4))) = "E_GHORATEX";

char short_pyramid_2p_gora_secondary_mesh_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

char short_pyramid_2p_gora_secondary_mesh_e_unitex_name[9] __attribute__((aligned(4))) = "E_UNITEX";

NJS_POINT3 short_pyramid_2p_gora_secondary_mesh_positions[6] = {
ASSET_short_pyramid_2p_gora_secondary_mesh_positions
};

NJS_VECTOR short_pyramid_2p_gora_secondary_mesh_vectors[6] = {
ASSET_short_pyramid_2p_gora_secondary_mesh_vectors
};

CCL_INFO short_pyramid_2p_gora_secondary_mesh_collision_shapes_02[1] = {
ASSET_short_pyramid_2p_gora_secondary_mesh_collision_shapes_02
};

CCL_INFO short_pyramid_2p_gora_secondary_mesh_collision_shapes_03[1] = {
ASSET_short_pyramid_2p_gora_secondary_mesh_collision_shapes_03
};

NJS_TEXANIM short_pyramid_2p_gora_secondary_mesh_texture_animation = {
ASSET_short_pyramid_2p_gora_secondary_mesh_texture_animation
};

NJS_SPRITE short_pyramid_2p_gora_secondary_mesh_njs_sprite = {
#include "assets/stg47D/short_pyramid_2p_gora_secondary_mesh_njs_sprite.inc"
    short_pyramid_2p_gora_secondary_mesh_njs_sprite_fields_0(0, &short_pyramid_2p_gora_secondary_mesh_texture_animation)
};
