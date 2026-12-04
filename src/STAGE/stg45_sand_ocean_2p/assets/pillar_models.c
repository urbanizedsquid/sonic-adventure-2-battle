#include "assets/stg45D/pillar_models.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;

size_assert(CnkDiffuseVertex, 16);

char sand_ocean_2p_pillar_models_kd_so_hasira1_name[14] __attribute__((aligned(4))) = "kd_so_hasira1";

char sand_ocean_2p_pillar_models_kd_so_hasira2_name[14] __attribute__((aligned(4))) = "kd_so_hasira2";

char sand_ocean_2p_pillar_models_kd_so_kage3_name[12] __attribute__((aligned(4))) = "kd_so_kage3";

NJS_TEXNAME sand_ocean_2p_pillar_models_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_pillar_models_texture_names.inc"
    { sand_ocean_2p_pillar_models_texture_names_fields_0(sand_ocean_2p_pillar_models_kd_so_hasira1_name) },
    { sand_ocean_2p_pillar_models_texture_names_fields_1(sand_ocean_2p_pillar_models_kd_so_hasira2_name) },
    { sand_ocean_2p_pillar_models_texture_names_fields_2(sand_ocean_2p_pillar_models_kd_so_kage3_name) },
};

NJS_TEXLIST sand_ocean_2p_pillar_models_texture_list = {
#include "assets/stg45D/sand_ocean_2p_pillar_models_texture_list.inc"
    sand_ocean_2p_pillar_models_texture_list_fields_0(sand_ocean_2p_pillar_models_texture_names)
};

Sint16 sand_ocean_2p_pillar_models_model_polygons[158] = {
ASSET_sand_ocean_2p_pillar_models_model_polygons
};

CnkDiffuseStream26 sand_ocean_2p_pillar_models_vertices = {
ASSET_sand_ocean_2p_pillar_models_vertices
};

NJS_CNK_MODEL sand_ocean_2p_pillar_models_model = {
#include "assets/stg45D/sand_ocean_2p_pillar_models_model.inc"
    sand_ocean_2p_pillar_models_model_fields_0((Sint32*)&sand_ocean_2p_pillar_models_vertices, sand_ocean_2p_pillar_models_model_polygons)
};

NJS_TEXLIST* sand_ocean_2p_pillar_models_texture_list_table[2] = {
    &sand_ocean_2p_pillar_models_texture_list,
    NULL,
};

CCL_INFO sand_ocean_2p_pillar_models_collision_shapes[1] = {
ASSET_sand_ocean_2p_pillar_models_collision_shapes
};

#include "assets/stg45D/wall_models.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[64];
    Uint32 end;
} CnkDiffuseStream64;

size_assert(CnkDiffuseVertex, 16);

char sand_ocean_2p_wall_models_kd_so_hasira1_name[14] __attribute__((aligned(4))) = "kd_so_hasira1";

char sand_ocean_2p_wall_models_kd_so_kabe2_name[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_2p_wall_models_kd_so_kage3_name[12] __attribute__((aligned(4))) = "kd_so_kage3";

NJS_TEXNAME sand_ocean_2p_wall_models_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_wall_models_texture_names.inc"
    { sand_ocean_2p_wall_models_texture_names_fields_0(sand_ocean_2p_wall_models_kd_so_hasira1_name) },
    { sand_ocean_2p_wall_models_texture_names_fields_1(sand_ocean_2p_wall_models_kd_so_kabe2_name) },
    { sand_ocean_2p_wall_models_texture_names_fields_2(sand_ocean_2p_wall_models_kd_so_kage3_name) },
};

NJS_TEXLIST sand_ocean_2p_wall_models_texture_list = {
#include "assets/stg45D/sand_ocean_2p_wall_models_texture_list.inc"
    sand_ocean_2p_wall_models_texture_list_fields_0(sand_ocean_2p_wall_models_texture_names)
};

Sint16 sand_ocean_2p_wall_models_model_polygons[244] = {
ASSET_sand_ocean_2p_wall_models_model_polygons
};

CnkDiffuseStream64 sand_ocean_2p_wall_models_vertices = {
ASSET_sand_ocean_2p_wall_models_vertices
};

NJS_CNK_MODEL sand_ocean_2p_wall_models_model = {
#include "assets/stg45D/sand_ocean_2p_wall_models_model.inc"
    sand_ocean_2p_wall_models_model_fields_0((Sint32*)&sand_ocean_2p_wall_models_vertices, sand_ocean_2p_wall_models_model_polygons)
};

NJS_TEXLIST* sand_ocean_2p_wall_models_texture_list_table[2] = {
    &sand_ocean_2p_wall_models_texture_list,
    NULL,
};

CCL_INFO sand_ocean_2p_wall_models_collision_shapes[4] = {
ASSET_sand_ocean_2p_wall_models_collision_shapes
};

#include "assets/stg45D/stone_marker_models.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[70];
    Uint32 end;
} CnkDiffuseStream70;


size_assert(CnkDiffuseVertex, 16);
size_assert(NJS_MESHSET_GC24, 24);

char sand_ocean_2p_stone_marker_models_kd_so_hasira1_name[14] __attribute__((aligned(4))) = "kd_so_hasira1";

char sand_ocean_2p_stone_marker_models_kd_so_kabe2_name[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_2p_stone_marker_models_kd_so_kage3_name[12] __attribute__((aligned(4))) = "kd_so_kage3";

char sand_ocean_2p_stone_marker_models_kd_so_sekihi5_name[14] __attribute__((aligned(4))) = "kd_so_sekihi5";

NJS_TEXNAME sand_ocean_2p_stone_marker_models_texture_names[4] = {
#include "assets/stg45D/sand_ocean_2p_stone_marker_models_texture_names.inc"
    { sand_ocean_2p_stone_marker_models_texture_names_fields_0(sand_ocean_2p_stone_marker_models_kd_so_hasira1_name) },
    { sand_ocean_2p_stone_marker_models_texture_names_fields_1(sand_ocean_2p_stone_marker_models_kd_so_kabe2_name) },
    { sand_ocean_2p_stone_marker_models_texture_names_fields_2(sand_ocean_2p_stone_marker_models_kd_so_kage3_name) },
    { sand_ocean_2p_stone_marker_models_texture_names_fields_3(sand_ocean_2p_stone_marker_models_kd_so_sekihi5_name) },
};

NJS_TEXLIST sand_ocean_2p_stone_marker_models_texture_list = {
#include "assets/stg45D/sand_ocean_2p_stone_marker_models_texture_list.inc"
    sand_ocean_2p_stone_marker_models_texture_list_fields_0(sand_ocean_2p_stone_marker_models_texture_names)
};

Sint16 sand_ocean_2p_stone_marker_models_polygons[268] = {
ASSET_sand_ocean_2p_stone_marker_models_polygons
};

CnkDiffuseStream70 sand_ocean_2p_stone_marker_models_01_vertices = {
ASSET_sand_ocean_2p_stone_marker_models_01_vertices
};

NJS_CNK_MODEL sand_ocean_2p_stone_marker_models_model_01 = {
#include "assets/stg45D/sand_ocean_2p_stone_marker_models_model_01.inc"
    sand_ocean_2p_stone_marker_models_model_01_fields_0((Sint32*)&sand_ocean_2p_stone_marker_models_01_vertices, sand_ocean_2p_stone_marker_models_polygons)
};

NJS_MATERIAL sand_ocean_2p_stone_marker_models_02_materials[1] = {
ASSET_sand_ocean_2p_stone_marker_models_02_materials
};

Sint16 sand_ocean_2p_stone_marker_models_model_mesh_sets_polygon_indices[60] = {
ASSET_sand_ocean_2p_stone_marker_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_stone_marker_models_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_stone_marker_models_model_mesh_sets.inc"
    { sand_ocean_2p_stone_marker_models_model_mesh_sets_fields_0(sand_ocean_2p_stone_marker_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_stone_marker_models_02_positions[32] = {
ASSET_sand_ocean_2p_stone_marker_models_02_positions
};

NJS_VECTOR sand_ocean_2p_stone_marker_models_02_normals[32] = {
ASSET_sand_ocean_2p_stone_marker_models_02_normals
};

NJS_MODEL sand_ocean_2p_stone_marker_models_model = {
#include "assets/stg45D/sand_ocean_2p_stone_marker_models_model.inc"
    sand_ocean_2p_stone_marker_models_model_fields_0(sand_ocean_2p_stone_marker_models_02_positions, sand_ocean_2p_stone_marker_models_02_normals, (NJS_MESHSET*)&sand_ocean_2p_stone_marker_models_model_mesh_sets, sand_ocean_2p_stone_marker_models_02_materials)
};

NJS_OBJECT sand_ocean_2p_stone_marker_models_object = {
#include "assets/stg45D/sand_ocean_2p_stone_marker_models_object.inc"
    sand_ocean_2p_stone_marker_models_object_fields_0(&sand_ocean_2p_stone_marker_models_model, NULL, NULL)
};

NJS_TEXLIST *sand_ocean_2p_stone_marker_models_texture_list_table[2] = {
#include "assets/stg45D/sand_ocean_2p_stone_marker_models_texture_list_table.inc"
    sand_ocean_2p_stone_marker_models_texture_list_table_fields_0(&sand_ocean_2p_stone_marker_models_texture_list),
};

#include "assets/stg45D/pillar_models_runtime_records.inc"

#include "samt/core.h"
#include "samt/sonic/light.h"

size_assert(LIGHT, 32);

LIGHT TorchLights = {
ASSET_TorchLights
};

char TaskLightControllerName[15] = {
ASSET_TaskLightControllerName
};
