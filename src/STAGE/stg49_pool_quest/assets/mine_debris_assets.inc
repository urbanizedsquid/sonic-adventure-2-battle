#include "assets/stg49D/mine_debris_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/ef_crash3D.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10, 172);

/* Miu loco004 model and explosion assets. */
char aquatic_mine_2p_mine_debris_miu64_loco004_name[14] __attribute__((aligned(4))) = "miu64_loco004";

char aquatic_mine_2p_mine_debris_miu64_mo014_name[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_2p_mine_debris_miu64_ms003_name[12] __attribute__((aligned(4))) = "miu64_ms003";

char aquatic_mine_2p_mine_debris_pum32_1_name[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME aquatic_mine_2p_mine_debris_01_texture_names[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_01_texture_names.inc"
    { aquatic_mine_2p_mine_debris_01_texture_names_fields_0(aquatic_mine_2p_mine_debris_miu64_loco004_name) },
    { aquatic_mine_2p_mine_debris_01_texture_names_fields_1(aquatic_mine_2p_mine_debris_miu64_mo014_name) },
    { aquatic_mine_2p_mine_debris_01_texture_names_fields_2(aquatic_mine_2p_mine_debris_miu64_ms003_name) },
    { aquatic_mine_2p_mine_debris_01_texture_names_fields_3(aquatic_mine_2p_mine_debris_pum32_1_name) },
};

NJS_TEXLIST aquatic_mine_2p_mine_debris_texture_list_01 = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_texture_list_01.inc"
    aquatic_mine_2p_mine_debris_texture_list_01_fields_0(aquatic_mine_2p_mine_debris_01_texture_names)
};

NJS_POINT3 aquatic_mine_2p_mine_debris_01_vertex_arrays_positions[65] = {
ASSET_aquatic_mine_2p_mine_debris_01_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_mine_debris_01_vertex_arrays_colors_01[65] = {
ASSET_aquatic_mine_2p_mine_debris_01_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_mine_debris_01_vertex_arrays_uvs_02[100] = {
ASSET_aquatic_mine_2p_mine_debris_01_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_mine_debris_01_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_01_vertex_arrays.inc"
    { aquatic_mine_2p_mine_debris_01_vertex_arrays_fields_0(aquatic_mine_2p_mine_debris_01_vertex_arrays_positions) },
    { aquatic_mine_2p_mine_debris_01_vertex_arrays_fields_1(aquatic_mine_2p_mine_debris_01_vertex_arrays_colors_01) },
    { aquatic_mine_2p_mine_debris_01_vertex_arrays_fields_2(aquatic_mine_2p_mine_debris_01_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_mine_debris_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_02
};

Uint8 aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_03
};

GJS_MESHSET aquatic_mine_2p_mine_debris_01_opaque_mesh_sets[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_01_opaque_mesh_sets.inc"
    { aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_fields_0(aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_fields_1(aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_fields_2(aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_02) },
    { aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_fields_3(aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_mesh_materials_03, aquatic_mine_2p_mine_debris_01_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL aquatic_mine_2p_mine_debris_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_model_01.inc"
    aquatic_mine_2p_mine_debris_model_01_fields_0(aquatic_mine_2p_mine_debris_01_vertex_arrays, NULL, aquatic_mine_2p_mine_debris_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME aquatic_mine_2p_mine_debris_02_texture_names[2] = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_02_texture_names.inc"
    { aquatic_mine_2p_mine_debris_02_texture_names_fields_0(aquatic_mine_2p_mine_debris_miu64_loco004_name) },
    { aquatic_mine_2p_mine_debris_02_texture_names_fields_1(aquatic_mine_2p_mine_debris_pum32_1_name) },
};

NJS_TEXLIST aquatic_mine_2p_mine_debris_texture_list_02 = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_texture_list_02.inc"
    aquatic_mine_2p_mine_debris_texture_list_02_fields_0(aquatic_mine_2p_mine_debris_02_texture_names)
};

Sint16 aquatic_mine_2p_mine_debris_polygons_01[98] = {
ASSET_aquatic_mine_2p_mine_debris_polygons_01
};

CnkDiffuseStream24 aquatic_mine_2p_mine_debris_02_vertices = {
ASSET_aquatic_mine_2p_mine_debris_02_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_mine_debris_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_model_02.inc"
    aquatic_mine_2p_mine_debris_model_02_fields_0((Sint32*)&aquatic_mine_2p_mine_debris_02_vertices, aquatic_mine_2p_mine_debris_polygons_01)
};

NJS_TEXNAME aquatic_mine_2p_mine_debris_03_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_03_texture_names.inc"
    { aquatic_mine_2p_mine_debris_03_texture_names_fields_0(aquatic_mine_2p_mine_debris_miu64_mo014_name) },
};

NJS_TEXLIST aquatic_mine_2p_mine_debris_texture_list_03 = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_texture_list_03.inc"
    aquatic_mine_2p_mine_debris_texture_list_03_fields_0(aquatic_mine_2p_mine_debris_03_texture_names)
};

Sint16 aquatic_mine_2p_mine_debris_polygons_02[58] = {
ASSET_aquatic_mine_2p_mine_debris_polygons_02
};

CnkDiffuseStream10 aquatic_mine_2p_mine_debris_03_vertices = {
ASSET_aquatic_mine_2p_mine_debris_03_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_mine_debris_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_model_03.inc"
    aquatic_mine_2p_mine_debris_model_03_fields_0((Sint32*)&aquatic_mine_2p_mine_debris_03_vertices, aquatic_mine_2p_mine_debris_polygons_02)
};

NJS_TEXLIST *aquatic_mine_2p_mine_debris_texture_list_table[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_texture_list_table.inc"
    aquatic_mine_2p_mine_debris_texture_list_table_fields_0(&aquatic_mine_2p_mine_debris_texture_list_01, &aquatic_mine_2p_mine_debris_texture_list_02, &aquatic_mine_2p_mine_debris_texture_list_03),
};

size_assert(CCL_INFO, 48);
size_assert(ExplosionPiece_t, 32);

CCL_INFO aquatic_mine_2p_mine_debris_collision_shapes[1] = {
ASSET_aquatic_mine_2p_mine_debris_collision_shapes
};

ExplosionPiece_t aquatic_mine_2p_mine_debris_explosion_piece_t_values[6] = {
#include "assets/stg49D/aquatic_mine_2p_mine_debris_explosion_piece_t_values.inc"
aquatic_mine_2p_mine_debris_explosion_piece_t_values_fields_0(&aquatic_mine_2p_mine_debris_texture_list_02, &aquatic_mine_2p_mine_debris_model_02, &aquatic_mine_2p_mine_debris_texture_list_03, &aquatic_mine_2p_mine_debris_model_03, &aquatic_mine_2p_mine_debris_texture_list_03, &aquatic_mine_2p_mine_debris_model_03, &aquatic_mine_2p_mine_debris_texture_list_03, &aquatic_mine_2p_mine_debris_model_03, &aquatic_mine_2p_mine_debris_texture_list_03, &aquatic_mine_2p_mine_debris_model_03, &aquatic_mine_2p_mine_debris_texture_list_03, &aquatic_mine_2p_mine_debris_model_03)
};
