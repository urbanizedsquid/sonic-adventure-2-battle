#include "assets/stg46D/wall_paint_models.inc"

#include "OBJECT/chunk_geometry.h"

/* The transport device selects between these two wall paint models. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16, 268);

char dry_lagoon_2p_wall_paint_models_dz_swallpaint_name[14] __attribute__((aligned(4))) = "dz_swallpaint";

NJS_TEXNAME dry_lagoon_2p_wall_paint_models_01_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_wall_paint_models_01_texture_names.inc"
    { dry_lagoon_2p_wall_paint_models_01_texture_names_fields_0(dry_lagoon_2p_wall_paint_models_dz_swallpaint_name) },
};

NJS_TEXLIST dry_lagoon_2p_wall_paint_models_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_wall_paint_models_texture_list_01.inc"
    dry_lagoon_2p_wall_paint_models_texture_list_01_fields_0(dry_lagoon_2p_wall_paint_models_01_texture_names)
};

Sint16 dry_lagoon_2p_wall_paint_models_model_01_polygons[78] = {
ASSET_dry_lagoon_2p_wall_paint_models_model_01_polygons
};

CnkDiffuseStream16 dry_lagoon_2p_wall_paint_models_01_vertices = {
ASSET_dry_lagoon_2p_wall_paint_models_01_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_wall_paint_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_wall_paint_models_model_01.inc"
    dry_lagoon_2p_wall_paint_models_model_01_fields_0((Sint32*)&dry_lagoon_2p_wall_paint_models_01_vertices, dry_lagoon_2p_wall_paint_models_model_01_polygons)
};

NJS_TEXNAME dry_lagoon_2p_wall_paint_models_02_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_wall_paint_models_02_texture_names.inc"
    { dry_lagoon_2p_wall_paint_models_02_texture_names_fields_0(dry_lagoon_2p_wall_paint_models_dz_swallpaint_name) },
};

NJS_TEXLIST dry_lagoon_2p_wall_paint_models_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_wall_paint_models_texture_list_02.inc"
    dry_lagoon_2p_wall_paint_models_texture_list_02_fields_0(dry_lagoon_2p_wall_paint_models_02_texture_names)
};

Sint16 dry_lagoon_2p_wall_paint_models_model_02_polygons[78] = {
ASSET_dry_lagoon_2p_wall_paint_models_model_02_polygons
};

CnkDiffuseStream16 dry_lagoon_2p_wall_paint_models_02_vertices = {
ASSET_dry_lagoon_2p_wall_paint_models_02_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_wall_paint_models_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_wall_paint_models_model_02.inc"
    dry_lagoon_2p_wall_paint_models_model_02_fields_0((Sint32*)&dry_lagoon_2p_wall_paint_models_02_vertices, dry_lagoon_2p_wall_paint_models_model_02_polygons)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_CNK_MODEL *shared_wall_paint_models_chunk_model[2] = { &dry_lagoon_2p_wall_paint_models_model_01, &dry_lagoon_2p_wall_paint_models_model_02 };
NJS_TEXLIST *shared_transport_device_texture_lists[3] = {
#include "assets/stg46D/shared_transport_device_resource_payload.inc"
    shared_transport_device_resource_payload_fields_0(&dry_lagoon_2p_wall_paint_models_texture_list_01, &dry_lagoon_2p_wall_paint_models_texture_list_02),
};

CCL_INFO shared_wall_paint_models_collision_shapes_copy = {
ASSET_shared_wall_paint_models_collision_shapes_copy
};

f32 shared_transport_device_float_values_2[3] = {
ASSET_shared_transport_device_float_values_2
};
