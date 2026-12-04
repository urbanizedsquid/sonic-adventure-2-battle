#include "assets/stg21D/sand_ocean_stage_ninja.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[70];
    Uint32 end;
} CnkDiffuseStream70;
size_assert(CnkDiffuseStream70, 1132);

extern char sand_ocean_kd_so_hasira1_label_6[14];
extern char sand_ocean_kd_so_kabe2_label_8[12];
extern char sand_ocean_kd_so_kage3_label_6[12];
extern char sand_ocean_kd_so_sekihi5_label_3[14];

NJS_TEXNAME sand_ocean_stage_texture_names_4[4] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_4.inc"
    { sand_ocean_stage_texture_names_4_fields_0(sand_ocean_kd_so_hasira1_label_6) },
    { sand_ocean_stage_texture_names_4_fields_1(sand_ocean_kd_so_kabe2_label_8) },
    { sand_ocean_stage_texture_names_4_fields_2(sand_ocean_kd_so_kage3_label_6) },
    { sand_ocean_stage_texture_names_4_fields_3(sand_ocean_kd_so_sekihi5_label_3) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_4 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_4.inc"
    sand_ocean_stage_texture_lists_4_fields_0(sand_ocean_stage_texture_names_4)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_4[268] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_4
};

CnkDiffuseStream70 sand_ocean_stage_vertex_commands_4 = {
ASSET_sand_ocean_stage_vertex_commands_4
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_4 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_4.inc"
    sand_ocean_stage_chunk_models_4_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_4, sand_ocean_stage_resource_signed_halfwords_bank_4)
};

NJS_MATERIAL sand_ocean_stage_ninja_materials[1] = {
ASSET_sand_ocean_stage_ninja_materials
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_5[60] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_5
};

NJS_MESHSET_GC24 sand_ocean_stage_basic_mesh_sets[1] = {
#include "assets/stg21D/sand_ocean_stage_basic_mesh_sets.inc"
    { sand_ocean_stage_basic_mesh_sets_fields_0(sand_ocean_stage_resource_signed_halfwords_bank_5, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_stage_points_2[32] = {
ASSET_sand_ocean_stage_points_2
};

NJS_VECTOR sand_ocean_stage_vectors[32] = {
ASSET_sand_ocean_stage_vectors
};

NJS_MODEL sand_ocean_stage_ninja_models = {
#include "assets/stg21D/sand_ocean_stage_ninja_models.inc"
    sand_ocean_stage_ninja_models_fields_0(sand_ocean_stage_points_2, sand_ocean_stage_vectors, (NJS_MESHSET*)&sand_ocean_stage_basic_mesh_sets, sand_ocean_stage_ninja_materials)
};

NJS_OBJECT sand_ocean_stage_objects = {
#include "assets/stg21D/sand_ocean_stage_objects.inc"
    sand_ocean_stage_objects_fields_0(&sand_ocean_stage_ninja_models, NULL, NULL)
};

NJS_TEXLIST *sand_ocean_stage_texture_list_table_4[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_4.inc"
    sand_ocean_stage_texture_list_table_4_fields_0(&sand_ocean_stage_texture_lists_4),
};
