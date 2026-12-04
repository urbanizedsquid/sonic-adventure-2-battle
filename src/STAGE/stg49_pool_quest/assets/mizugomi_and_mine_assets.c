#include "assets/stg49D/mizugomi_and_mine_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/mizugomi.h"

#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

extern char mizugomi_and_mine_assets_miu32_mi001_name[12];

extern NJS_TEXNAME mizugomi_and_mine_assets_texture_names[1];
extern Uint32 aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_colors_01[56];
extern NJS_TEX aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_uvs_02[111];
extern GJS_ARRAY aquatic_mine_2p_mizugomi_and_mine_vertex_arrays[4];
extern char aquatic_mine_2p_mizugomi_and_mine_miu64_mo014_name[12];
extern GJS_MATERIAL aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_display_list[256];
extern char aquatic_mine_2p_mizugomi_and_mine_miu64_ms003_name[12];
extern NJS_TEXNAME aquatic_mine_2p_mizugomi_and_mine_texture_names[2];
extern Uint8 aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_display_list_01[224];
extern GJS_MESHSET aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets[2];
extern GJS_MODEL aquatic_mine_2p_mizugomi_and_mine_model;
extern NJS_TEXLIST aquatic_mine_2p_mizugomi_and_mine_texture_list;
extern NJS_POINT3 aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_positions[56];

char mizugomi_and_mine_assets_miu32_mi001_name[12] __attribute__((aligned(4))) = "miu32_mi001";

NJS_TEXNAME mizugomi_and_mine_assets_texture_names[1] = {
#include "assets/stg49D/mizugomi_and_mine_assets_texture_names.inc"
    { mizugomi_and_mine_assets_texture_names_fields_0(mizugomi_and_mine_assets_miu32_mi001_name) },
};

NJS_TEXLIST MizugomiTextures = {
#include "assets/stg49D/MizugomiTextures.inc"
    MizugomiTextures_fields_0(mizugomi_and_mine_assets_texture_names)
};

f32 MizugomiRadius =
ASSET_MizugomiRadius
;

f32 MizugomiPointSize =
ASSET_MizugomiPointSize
;

MizugomiHarmonic MizugomiWaves[3] = {
ASSET_MizugomiWaves
};

f32 MizugomiRotationRate =
ASSET_MizugomiRotationRate
;

char MizugomiName[13] __attribute__((aligned(4))) = "MizugomiExec";

u32 MizugomiColor = 0xff809050u;

char aquatic_mine_2p_mizugomi_and_mine_miu64_mo014_name[12] __attribute__((aligned(32))) = "miu64_mo014";

char aquatic_mine_2p_mizugomi_and_mine_miu64_ms003_name[12] __attribute__((aligned(4))) = "miu64_ms003";

NJS_TEXNAME aquatic_mine_2p_mizugomi_and_mine_texture_names[2] = {
#include "assets/stg49D/aquatic_mine_2p_mizugomi_and_mine_texture_names.inc"
    { aquatic_mine_2p_mizugomi_and_mine_texture_names_fields_0(aquatic_mine_2p_mizugomi_and_mine_miu64_mo014_name) },
    { aquatic_mine_2p_mizugomi_and_mine_texture_names_fields_1(aquatic_mine_2p_mizugomi_and_mine_miu64_ms003_name) },
};

NJS_TEXLIST aquatic_mine_2p_mizugomi_and_mine_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_mizugomi_and_mine_texture_list.inc"
    aquatic_mine_2p_mizugomi_and_mine_texture_list_fields_0(aquatic_mine_2p_mizugomi_and_mine_texture_names)
};

NJS_POINT3 aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_positions[56] = {
ASSET_aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_colors_01[56] = {
ASSET_aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_uvs_02[111] = {
ASSET_aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_mizugomi_and_mine_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_mizugomi_and_mine_vertex_arrays.inc"
    { aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_fields_0(aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_positions) },
    { aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_fields_1(aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_colors_01) },
    { aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_fields_2(aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_mizugomi_and_mine_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_mesh_materials_01
};

Uint8 aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_display_list_01
};

GJS_MESHSET aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets[2] = {
#include "assets/stg49D/aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets.inc"
    { aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_fields_0(aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_fields_1(aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL aquatic_mine_2p_mizugomi_and_mine_model = {
#include "assets/stg49D/aquatic_mine_2p_mizugomi_and_mine_model.inc"
    aquatic_mine_2p_mizugomi_and_mine_model_fields_0(aquatic_mine_2p_mizugomi_and_mine_vertex_arrays, NULL, aquatic_mine_2p_mizugomi_and_mine_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *aquatic_mine_2p_mizugomi_and_mine_texture_list_table[2] = {
#include "assets/stg49D/aquatic_mine_2p_mizugomi_and_mine_texture_list_table.inc"
    aquatic_mine_2p_mizugomi_and_mine_texture_list_table_fields_0(&aquatic_mine_2p_mizugomi_and_mine_texture_list),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO aquatic_mine_2p_mizugomi_and_mine_collision_shapes[3] = {
ASSET_aquatic_mine_2p_mizugomi_and_mine_collision_shapes
};
