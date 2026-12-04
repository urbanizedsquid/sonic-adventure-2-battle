#include "assets/stg21D/sand_ocean_stage_resource_signed_halfwords_bank.inc"

#include "OBJECT/chunk_geometry.h"

extern char sand_ocean_kd_so_kage3_label_2[12];
extern char sand_ocean_kd_so_mikosi1_label_3[14];
extern char sand_ocean_kd_so_sekihi3_label_2[14];
extern NJS_TEXNAME sand_ocean_stage_texture_names_1[3];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_1;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_1[216];

char sand_ocean_kd_so_kage3_label_2[12] __attribute__((aligned(4))) = "kd_so_kage3";

char sand_ocean_kd_so_mikosi1_label_3[14] __attribute__((aligned(4))) = "kd_so_mikosi1";

char sand_ocean_kd_so_sekihi3_label_2[14] __attribute__((aligned(4))) = "kd_so_sekihi3";

NJS_TEXNAME sand_ocean_stage_texture_names_1[3] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_1.inc"
    { sand_ocean_stage_texture_names_1_fields_0(sand_ocean_kd_so_kage3_label_2) },
    { sand_ocean_stage_texture_names_1_fields_1(sand_ocean_kd_so_mikosi1_label_3) },
    { sand_ocean_stage_texture_names_1_fields_2(sand_ocean_kd_so_sekihi3_label_2) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_1 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_1.inc"
    sand_ocean_stage_texture_lists_1_fields_0(sand_ocean_stage_texture_names_1)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_1[216] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_1
};

#include "assets/stg21D/sand_ocean_stage_texture.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
size_assert(CnkDiffuseStream30, 492);

extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_1[216];
extern CnkDiffuseStream30 sand_ocean_stage_vertex_commands_1;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_1;

CnkDiffuseStream30 sand_ocean_stage_vertex_commands_1 = {
ASSET_sand_ocean_stage_vertex_commands_1
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_1 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_1.inc"
    sand_ocean_stage_chunk_models_1_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_1, sand_ocean_stage_resource_signed_halfwords_bank_1)
};

extern NJS_TEXLIST sand_ocean_stage_texture_lists_1;

NJS_TEXLIST *sand_ocean_stage_texture_list_table_1[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_1.inc"
    sand_ocean_stage_texture_list_table_1_fields_0(&sand_ocean_stage_texture_lists_1),
};

CCL_INFO sand_ocean_stage_collision_shapes_5 = {
ASSET_sand_ocean_stage_collision_shapes_5
};
