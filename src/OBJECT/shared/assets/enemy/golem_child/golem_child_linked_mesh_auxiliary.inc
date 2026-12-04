#include "assets/stg44D/golem_child_linked_mesh_auxiliary.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

#include "OBJECT/chunk_normal_stream39.h"

extern NJS_CNK_OBJECT golem_child_chunk_object_04;
extern NJS_CNK_OBJECT mad_space_golem_child_uv_mesh_object;
extern Sint16 mad_space_golem_child_linked_mesh_auxiliary_polygons_01[114];
extern CnkNormalStream9 mad_space_golem_child_linked_mesh_auxiliary_vertices_01;
extern NJS_CNK_MODEL mad_space_golem_child_linked_mesh_auxiliary_model;
extern NJS_CNK_OBJECT mad_space_golem_child_linked_mesh_auxiliary_object;
extern Sint16 mad_space_golem_child_linked_mesh_auxiliary_polygons_02[304];
extern CnkNormalStream39 mad_space_golem_child_linked_mesh_auxiliary_vertices_02;
extern NJS_CNK_MODEL mad_space_golem_child_linked_mesh_auxiliary_model_02;

CnkNormalStream9 mad_space_golem_child_linked_mesh_auxiliary_vertices_01 = {
ASSET_mad_space_golem_child_linked_mesh_auxiliary_vertices_01
};

NJS_CNK_MODEL mad_space_golem_child_linked_mesh_auxiliary_model = {
#include "assets/stg44D/mad_space_golem_child_linked_mesh_auxiliary_model.inc"
    mad_space_golem_child_linked_mesh_auxiliary_model_fields_0((Sint32*)&mad_space_golem_child_linked_mesh_auxiliary_vertices_01, mad_space_golem_child_linked_mesh_auxiliary_polygons_01)
};

NJS_CNK_OBJECT mad_space_golem_child_linked_mesh_auxiliary_object = {
#include "assets/stg44D/mad_space_golem_child_linked_mesh_auxiliary_object.inc"
    mad_space_golem_child_linked_mesh_auxiliary_object_fields_0(&mad_space_golem_child_linked_mesh_auxiliary_model, NULL, &mad_space_golem_child_uv_mesh_object)
};

Sint16 mad_space_golem_child_linked_mesh_auxiliary_polygons_02[304] = {
ASSET_mad_space_golem_child_linked_mesh_auxiliary_polygons_02
};

CnkNormalStream39 mad_space_golem_child_linked_mesh_auxiliary_vertices_02 = {
ASSET_mad_space_golem_child_linked_mesh_auxiliary_vertices_02
};

NJS_CNK_MODEL mad_space_golem_child_linked_mesh_auxiliary_model_02 = {
#include "assets/stg44D/mad_space_golem_child_linked_mesh_auxiliary_model_02.inc"
    mad_space_golem_child_linked_mesh_auxiliary_model_02_fields_0((Sint32*)&mad_space_golem_child_linked_mesh_auxiliary_vertices_02, mad_space_golem_child_linked_mesh_auxiliary_polygons_02)
};

NJS_CNK_OBJECT golem_child_chunk_object_04 = {
#include "assets/stg44D/golem_child_chunk_object_04.inc"
    golem_child_chunk_object_04_fields_0(&mad_space_golem_child_linked_mesh_auxiliary_model_02, &mad_space_golem_child_linked_mesh_auxiliary_object, NULL)
};
