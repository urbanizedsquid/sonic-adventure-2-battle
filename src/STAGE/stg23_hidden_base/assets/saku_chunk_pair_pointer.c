#include "assets/stg23D/saku_chunk_pair_pointer.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char hidden_base_kd_so_saku1_label_1[12];
extern NJS_TEXNAME hidden_base_stage_texture_names_1[1];

char hidden_base_kd_so_saku1_label_1[12] ATTRIBUTE_ALIGN(4) = "kd_so_saku1";

NJS_TEXNAME hidden_base_stage_texture_names_1[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_1.inc"
    { hidden_base_stage_texture_names_1_fields_0(hidden_base_kd_so_saku1_label_1) },
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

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
    CnkDiffuseVertex vertices[79];
    Uint32 end;
} CnkDiffuseStream79;
typedef char CnkDiffuseStream79Layout[(
    sizeof(CnkDiffuseStream79) == 1276 &&
    offsetof(CnkDiffuseStream79, header) == 0 &&
    offsetof(CnkDiffuseStream79, range) == 4 &&
    offsetof(CnkDiffuseStream79, vertices) == 8 &&
    offsetof(CnkDiffuseStream79, end) == 1272
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[82];
    Uint32 end;
} CnkDiffuseStream82;
typedef char CnkDiffuseStream82Layout[(
    sizeof(CnkDiffuseStream82) == 1324 &&
    offsetof(CnkDiffuseStream82, header) == 0 &&
    offsetof(CnkDiffuseStream82, range) == 4 &&
    offsetof(CnkDiffuseStream82, vertices) == 8 &&
    offsetof(CnkDiffuseStream82, end) == 1320
) ? 1 : -1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_1;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_5[294];
extern CnkDiffuseStream79 hidden_base_stage_vertex_commands_5;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_5;
extern NJS_TEXNAME hidden_base_stage_texture_names_2[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_2;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_6[294];
extern CnkDiffuseStream82 hidden_base_stage_vertex_commands_6;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_6;

NJS_TEXLIST hidden_base_stage_texture_lists_1 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_1.inc"
    hidden_base_stage_texture_lists_1_fields_0(hidden_base_stage_texture_names_1)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_5[294] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_5
};

CnkDiffuseStream79 hidden_base_stage_vertex_commands_5 = {
ASSET_hidden_base_stage_vertex_commands_5
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_5 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_5.inc"
    hidden_base_stage_chunk_models_5_fields_0((Sint32*)&hidden_base_stage_vertex_commands_5, hidden_base_stage_resource_signed_halfwords_bank_5)
};

NJS_TEXNAME hidden_base_stage_texture_names_2[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_2.inc"
    { hidden_base_stage_texture_names_2_fields_0(hidden_base_kd_so_saku1_label_1) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_2 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_2.inc"
    hidden_base_stage_texture_lists_2_fields_0(hidden_base_stage_texture_names_2)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_6[294] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_6
};

CnkDiffuseStream82 hidden_base_stage_vertex_commands_6 = {
ASSET_hidden_base_stage_vertex_commands_6
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_6 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_6.inc"
    hidden_base_stage_chunk_models_6_fields_0((Sint32*)&hidden_base_stage_vertex_commands_6, hidden_base_stage_resource_signed_halfwords_bank_6)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];



typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include <samt/sonic/c_colli/ccl_info.h>

NJS_CNK_MODEL *shared_saku_chunk_model_pair_runtime_pointer_1[2] = { &hidden_base_stage_chunk_models_5, &hidden_base_stage_chunk_models_6 };

NJS_TEXLIST *shared_saku_chunk_model_pair_runtime_pointer_2[3] = {
#include "assets/stg23D/shared_saku_chunk_model_pair_runtime_pointer_2.inc"
    shared_saku_chunk_model_pair_runtime_pointer_2_fields_0(&hidden_base_stage_texture_lists_1, &hidden_base_stage_texture_lists_2),
};

CCL_INFO shared_sand_ocean_fence_collision_collision_shapes = {
ASSET_shared_sand_ocean_fence_collision_collision_shapes
};

#include "assets/stg23D/saku_chunk_pair_pointer_collision_shapes.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[487];
    Uint32 end;
} CnkDiffuseStream487;
typedef char CnkDiffuseStream487Layout[(
    sizeof(CnkDiffuseStream487) == 7804 &&
    offsetof(CnkDiffuseStream487, header) == 0 &&
    offsetof(CnkDiffuseStream487, range) == 4 &&
    offsetof(CnkDiffuseStream487, vertices) == 8 &&
    offsetof(CnkDiffuseStream487, end) == 7800
) ? 1 : -1];
extern char hidden_base_kd_so_saku1_label_2[12];
extern NJS_TEXNAME hidden_base_stage_texture_names_3[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_3;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_7[1726];
extern CnkDiffuseStream487 hidden_base_stage_vertex_commands_7;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_7;

char hidden_base_kd_so_saku1_label_2[12] ATTRIBUTE_ALIGN(4) = "kd_so_saku1";

NJS_TEXNAME hidden_base_stage_texture_names_3[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_3.inc"
    { hidden_base_stage_texture_names_3_fields_0(hidden_base_kd_so_saku1_label_2) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_3 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_3.inc"
    hidden_base_stage_texture_lists_3_fields_0(hidden_base_stage_texture_names_3)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_7[1726] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_7
};

CnkDiffuseStream487 hidden_base_stage_vertex_commands_7 = {
ASSET_hidden_base_stage_vertex_commands_7
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_7 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_7.inc"
    hidden_base_stage_chunk_models_7_fields_0((Sint32*)&hidden_base_stage_vertex_commands_7, hidden_base_stage_resource_signed_halfwords_bank_7)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_CNK_MODEL *hidden_base_stage_chunk_model_table_1[1] = { &hidden_base_stage_chunk_models_7 };
NJS_TEXLIST *hidden_base_stage_texture_list_table_1[2] = {
#include "assets/stg23D/hidden_base_stage_texture_list_table_1.inc"
    hidden_base_stage_texture_list_table_1_fields_0(&hidden_base_stage_texture_lists_3),
};

CCL_INFO hidden_base_stage_collision_shapes_5[2] = {
ASSET_hidden_base_stage_collision_shapes_5
};
