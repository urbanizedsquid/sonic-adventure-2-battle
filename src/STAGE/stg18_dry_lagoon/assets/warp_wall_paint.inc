#include "assets/stg18D/player_motion_shutdown.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CnkDiffuseStream16Layout[(
    sizeof(CnkDiffuseStream16) == 268 &&
    offsetof(CnkDiffuseStream16, header) == 0 &&
    offsetof(CnkDiffuseStream16, range) == 4 &&
    offsetof(CnkDiffuseStream16, vertices) == 8 &&
    offsetof(CnkDiffuseStream16, end) == 264
) ? 1 : -1];
extern char dry_lagoon_dz_swallpaint_text_2[14];
extern NJS_TEXNAME dry_lagoon_stage_texture_names_35[1];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_35;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_34[78];
extern CnkDiffuseStream16 dry_lagoon_stage_vertex_commands_36;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_36;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_36[1];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_36;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_35[78];
extern CnkDiffuseStream16 dry_lagoon_stage_vertex_commands_37;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_37;

char dry_lagoon_dz_swallpaint_text_2[14] __attribute__((aligned(4))) = "dz_swallpaint";

NJS_TEXNAME dry_lagoon_stage_texture_names_35[1] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_35.inc"
    { dry_lagoon_stage_texture_names_35_fields_0(dry_lagoon_dz_swallpaint_text_2) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_35 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_35.inc"
    dry_lagoon_stage_texture_lists_35_fields_0(dry_lagoon_stage_texture_names_35)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_34[78] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_34
};

CnkDiffuseStream16 dry_lagoon_stage_vertex_commands_36 = {
ASSET_dry_lagoon_stage_vertex_commands_36
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_36 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_36.inc"
    dry_lagoon_stage_chunk_models_36_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_36, dry_lagoon_stage_resource_signed_halfwords_bank_34)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_36[1] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_36.inc"
    { dry_lagoon_stage_texture_names_36_fields_0(dry_lagoon_dz_swallpaint_text_2) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_36 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_36.inc"
    dry_lagoon_stage_texture_lists_36_fields_0(dry_lagoon_stage_texture_names_36)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_35[78] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_35
};

CnkDiffuseStream16 dry_lagoon_stage_vertex_commands_37 = {
ASSET_dry_lagoon_stage_vertex_commands_37
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_37 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_37.inc"
    dry_lagoon_stage_chunk_models_37_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_37, dry_lagoon_stage_resource_signed_halfwords_bank_35)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include <samt/sonic/c_colli/ccl_info.h>

NJS_CNK_MODEL *shared_wall_paint_models_chunk_model[2] = { &dry_lagoon_stage_chunk_models_36, &dry_lagoon_stage_chunk_models_37 };
NJS_TEXLIST *shared_transport_device_texture_lists[3] = {
#include "assets/stg18D/shared_transport_device_resource_payload.inc"
    shared_transport_device_resource_payload_fields_0(&dry_lagoon_stage_texture_lists_35, &dry_lagoon_stage_texture_lists_36),
};

CCL_INFO shared_wall_paint_models_collision_shapes_copy = {
ASSET_shared_wall_paint_models_collision_shapes_copy
};

f32 shared_transport_device_float_values_2[3] = {
ASSET_shared_transport_device_float_values_2
};
