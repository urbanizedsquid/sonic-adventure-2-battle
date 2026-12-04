#include "assets/ChaoStgKinder/cl.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_015_mesh0[512];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_015_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_014_mesh0[544];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_014_mesh0[32];
extern Uint8 chaostgkinder_cl_byte_stream_01[96];
extern Uint8 chaostgkinder_cl_byte_stream_02[192];
extern Uint8 chaostgkinder_cl_byte_stream_03[32];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_011_mesh0[160];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_010_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_010_mesh1[128];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_010_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_009_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_009_mesh1[160];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_009_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_008_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_008_mesh1[128];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_008_mesh2[192];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_008_mesh3[288];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_008_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_008_mesh1[192];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_007_mesh0[640];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_007_mesh1[608];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_007_mesh2[480];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_007_mesh3[512];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_007_mesh0[64];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_007_mesh1[64];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_007_mesh2[64];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_007_mesh3[64];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_006_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_006_mesh1[128];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_006_mesh2[352];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_006_mesh3[64];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_006_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_006_mesh1[160];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_005_mesh0[384];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_005_mesh1[256];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_005_mesh2[672];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_005_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_004_mesh0[544];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_004_mesh1[256];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_004_mesh2[384];
extern Uint8 transparent_display_list_al_kinder_kinder_cl_land_004_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh1[1152];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh2[1088];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh3[1152];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh4[576];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh5[1344];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh6[512];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh7[320];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh8[160];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh9[512];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh0[320];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh2[96];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh3[192];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh4[96];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh5[192];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh6[64];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh3[160];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh4[96];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh5[160];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh6[64];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh7[160];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh8[96];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_000_mesh0[320];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_000_mesh1[128];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_000_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_cl_land_000_mesh3[256];

extern const char texname_al_kinder_kin_clakage[];
extern const char texname_al_kinder_kin_clckage[];
extern const char texname_al_kinder_kin_clfloor[];
extern const char texname_al_kinder_kin_clhkage[];
extern const char texname_al_kinder_kin_clokage[];
extern const char texname_al_kinder_kin_clsky1[];
extern const char texname_al_kinder_kin_clsky2[];
extern const char texname_al_kinder_kin_clsky4[];
extern const char texname_al_kinder_kin_cltblue[];
extern const char texname_al_kinder_kin_clteme[];
extern const char texname_al_kinder_kin_cltgreen[];
extern const char texname_al_kinder_kin_cltorenge[];
extern const char texname_al_kinder_kin_cltpink[];
extern const char texname_al_kinder_kin_cltpurple[];
extern const char texname_al_kinder_kin_cltred[];
extern const char texname_al_kinder_kin_cltree1[];
extern const char texname_al_kinder_kin_cltree2[];
extern const char texname_al_kinder_kin_cltree3[];
extern const char texname_al_kinder_kin_cltree4[];
extern const char texname_al_kinder_kin_cltwhite[];
extern const char texname_al_kinder_kin_cltyellow[];
extern const char chaostgkinder_cl_kin_kagebkaku_texture_name[];
extern const char texname_al_kinder_kin_pabench1[];
extern const char texname_al_kinder_kin_pabench3[];
extern const char texname_al_kinder_kin_clsky3[];

NJS_TEXNAME chaostgkinder_cl_texture_descriptors[25] __attribute__((aligned(32))) = {
#include "assets/ChaoStgKinder/chaostgkinder_cl_texture_descriptors.inc"
    { chaostgkinder_cl_texture_descriptors_fields_0((void *)texname_al_kinder_kin_clakage) },
    { chaostgkinder_cl_texture_descriptors_fields_1((void *)texname_al_kinder_kin_clckage) },
    { chaostgkinder_cl_texture_descriptors_fields_2((void *)texname_al_kinder_kin_clfloor) },
    { chaostgkinder_cl_texture_descriptors_fields_3((void *)texname_al_kinder_kin_clhkage) },
    { chaostgkinder_cl_texture_descriptors_fields_4((void *)texname_al_kinder_kin_clokage) },
    { chaostgkinder_cl_texture_descriptors_fields_5((void *)texname_al_kinder_kin_clsky1) },
    { chaostgkinder_cl_texture_descriptors_fields_6((void *)texname_al_kinder_kin_clsky2) },
    { chaostgkinder_cl_texture_descriptors_fields_7((void *)texname_al_kinder_kin_clsky4) },
    { chaostgkinder_cl_texture_descriptors_fields_8((void *)texname_al_kinder_kin_cltblue) },
    { chaostgkinder_cl_texture_descriptors_fields_9((void *)texname_al_kinder_kin_clteme) },
    { chaostgkinder_cl_texture_descriptors_fields_10((void *)texname_al_kinder_kin_cltgreen) },
    { chaostgkinder_cl_texture_descriptors_fields_11((void *)texname_al_kinder_kin_cltorenge) },
    { chaostgkinder_cl_texture_descriptors_fields_12((void *)texname_al_kinder_kin_cltpink) },
    { chaostgkinder_cl_texture_descriptors_fields_13((void *)texname_al_kinder_kin_cltpurple) },
    { chaostgkinder_cl_texture_descriptors_fields_14((void *)texname_al_kinder_kin_cltred) },
    { chaostgkinder_cl_texture_descriptors_fields_15((void *)texname_al_kinder_kin_cltree1) },
    { chaostgkinder_cl_texture_descriptors_fields_16((void *)texname_al_kinder_kin_cltree2) },
    { chaostgkinder_cl_texture_descriptors_fields_17((void *)texname_al_kinder_kin_cltree3) },
    { chaostgkinder_cl_texture_descriptors_fields_18((void *)texname_al_kinder_kin_cltree4) },
    { chaostgkinder_cl_texture_descriptors_fields_19((void *)texname_al_kinder_kin_cltwhite) },
    { chaostgkinder_cl_texture_descriptors_fields_20((void *)texname_al_kinder_kin_cltyellow) },
    { chaostgkinder_cl_texture_descriptors_fields_21((void *)chaostgkinder_cl_kin_kagebkaku_texture_name) },
    { chaostgkinder_cl_texture_descriptors_fields_22((void *)texname_al_kinder_kin_pabench1) },
    { chaostgkinder_cl_texture_descriptors_fields_23((void *)texname_al_kinder_kin_pabench3) },
    { chaostgkinder_cl_texture_descriptors_fields_24((void *)texname_al_kinder_kin_clsky3) },
};
NJS_TEXLIST chaostgkinder_cl_texture_list = {
#include "assets/ChaoStgKinder/chaostgkinder_cl_texture_list.inc"
    chaostgkinder_cl_texture_list_fields_0(chaostgkinder_cl_texture_descriptors)
};

NJS_MATERIAL materials_al_kinder_kinder_cl_land_016[1] = {
ASSET_materials_al_kinder_kinder_cl_land_016
};

Sint16 mesh_indices_al_kinder_kinder_cl_land_016[40] = {
ASSET_lbl_74_data_511E8
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_cl_land_016[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_cl_land_016.inc"
    { meshsets_al_kinder_kinder_cl_land_016_fields_0(mesh_indices_al_kinder_kinder_cl_land_016, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_cl_land_016[14] = {
ASSET_vertices_al_kinder_kinder_cl_land_016
};

NJS_MODEL model_al_kinder_kinder_cl_land_016 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_016.inc"
    model_al_kinder_kinder_cl_land_016_fields_0(vertices_al_kinder_kinder_cl_land_016, NULL, (NJS_MESHSET *)meshsets_al_kinder_kinder_cl_land_016, materials_al_kinder_kinder_cl_land_016)
};

NJS_OBJECT object_al_kinder_kinder_cl_land_016 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_016.inc"
    object_al_kinder_kinder_cl_land_016_fields_0(&model_al_kinder_kinder_cl_land_016, NULL, NULL)
};

NJS_MATERIAL materials_al_kinder_kinder_cl_land_017[1] = {
ASSET_materials_al_kinder_kinder_cl_land_017
};

Sint16 mesh_indices_al_kinder_kinder_cl_land_017[40] = {
ASSET_lbl_74_data_5136C
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_cl_land_017[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_cl_land_017.inc"
    { meshsets_al_kinder_kinder_cl_land_017_fields_0(mesh_indices_al_kinder_kinder_cl_land_017, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_cl_land_017[14] = {
ASSET_vertices_al_kinder_kinder_cl_land_017
};

NJS_MODEL model_al_kinder_kinder_cl_land_017 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_017.inc"
    model_al_kinder_kinder_cl_land_017_fields_0(vertices_al_kinder_kinder_cl_land_017, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_cl_land_017, materials_al_kinder_kinder_cl_land_017)
};

NJS_OBJECT object_al_kinder_kinder_cl_land_017 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_017.inc"
    object_al_kinder_kinder_cl_land_017_fields_0(&model_al_kinder_kinder_cl_land_017, NULL, NULL)
};

NJS_MATERIAL chaostgkinder_cl_ninja_materials[1] = {
ASSET_chaostgkinder_cl_ninja_materials
};

Sint16 chaostgkinder_cl_mesh_sets_polygon_indices[20] = {
ASSET_chaostgkinder_cl_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 chaostgkinder_cl_mesh_sets[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_cl_mesh_sets.inc"
    { chaostgkinder_cl_mesh_sets_fields_0(chaostgkinder_cl_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 chaostgkinder_cl_points_01[8] = {
ASSET_chaostgkinder_cl_points_01
};

NJS_MODEL chaostgkinder_cl_model_01 = {
#include "assets/ChaoStgKinder/chaostgkinder_cl_model_01.inc"
    chaostgkinder_cl_model_01_fields_0(chaostgkinder_cl_points_01, NULL, (NJS_MESHSET*)&chaostgkinder_cl_mesh_sets, chaostgkinder_cl_ninja_materials)
};

NJS_OBJECT object_al_kinder_kinder_cl_land_018 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_018.inc"
    object_al_kinder_kinder_cl_land_018_fields_0(&chaostgkinder_cl_model_01, NULL, NULL)
};

NJS_MATERIAL materials_al_kinder_kinder_cl_land_020[1] = {
ASSET_materials_al_kinder_kinder_cl_land_020
};

Sint16 mesh_indices_al_kinder_kinder_cl_land_020[20] = {
ASSET_lbl_74_data_51604
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_cl_land_020[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_cl_land_020.inc"
    { meshsets_al_kinder_kinder_cl_land_020_fields_0(mesh_indices_al_kinder_kinder_cl_land_020, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_cl_land_020[8] = {
ASSET_vertices_al_kinder_kinder_cl_land_020
};

NJS_MODEL model_al_kinder_kinder_cl_land_020 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_020.inc"
    model_al_kinder_kinder_cl_land_020_fields_0(vertices_al_kinder_kinder_cl_land_020, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_cl_land_020, materials_al_kinder_kinder_cl_land_020)
};

NJS_OBJECT object_al_kinder_kinder_cl_land_020 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_020.inc"
    object_al_kinder_kinder_cl_land_020_fields_0(&model_al_kinder_kinder_cl_land_020, NULL, NULL)
};

NJS_MATERIAL materials_al_kinder_kinder_cl_land_021[1] = {
ASSET_materials_al_kinder_kinder_cl_land_021
};

Sint16 mesh_indices_al_kinder_kinder_cl_land_021[20] = {
ASSET_lbl_74_data_51718
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_cl_land_021[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_cl_land_021.inc"
    { meshsets_al_kinder_kinder_cl_land_021_fields_0(mesh_indices_al_kinder_kinder_cl_land_021, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_cl_land_021[8] = {
ASSET_vertices_al_kinder_kinder_cl_land_021
};

NJS_MODEL model_al_kinder_kinder_cl_land_021 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_021.inc"
    model_al_kinder_kinder_cl_land_021_fields_0(vertices_al_kinder_kinder_cl_land_021, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_cl_land_021, materials_al_kinder_kinder_cl_land_021)
};

NJS_OBJECT object_al_kinder_kinder_cl_land_021 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_021.inc"
    object_al_kinder_kinder_cl_land_021_fields_0(&model_al_kinder_kinder_cl_land_021, NULL, NULL)
};

NJS_MATERIAL materials_al_kinder_kinder_cl_land_022[1] = {
ASSET_materials_al_kinder_kinder_cl_land_022
};

Sint16 mesh_indices_al_kinder_kinder_cl_land_022[30] = {
ASSET_lbl_74_data_5182C
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_cl_land_022[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_cl_land_022.inc"
    { meshsets_al_kinder_kinder_cl_land_022_fields_0(mesh_indices_al_kinder_kinder_cl_land_022, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_cl_land_022[12] = {
ASSET_vertices_al_kinder_kinder_cl_land_022
};

NJS_MODEL model_al_kinder_kinder_cl_land_022 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_022.inc"
    model_al_kinder_kinder_cl_land_022_fields_0(vertices_al_kinder_kinder_cl_land_022, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_cl_land_022, materials_al_kinder_kinder_cl_land_022)
};

NJS_OBJECT object_al_kinder_kinder_cl_land_022 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_022.inc"
    object_al_kinder_kinder_cl_land_022_fields_0(&model_al_kinder_kinder_cl_land_022, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_015[79] = {
ASSET_positions_al_kinder_kinder_cl_land_015
};

Uint32 colors0_al_kinder_kinder_cl_land_015[79] = {
ASSET_colors0_al_kinder_kinder_cl_land_015
};

NJS_TEX uv0_al_kinder_kinder_cl_land_015[127] = {
ASSET_uv0_al_kinder_kinder_cl_land_015
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_015[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_015.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_015_fields_0(positions_al_kinder_kinder_cl_land_015) },
    { vertex_arrays_al_kinder_kinder_cl_land_015_fields_1(colors0_al_kinder_kinder_cl_land_015) },
    { vertex_arrays_al_kinder_kinder_cl_land_015_fields_2(uv0_al_kinder_kinder_cl_land_015) },
    { vertex_arrays_al_kinder_kinder_cl_land_015_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_015_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_015_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_015_mesh0[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_015_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_015[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_015.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_015_fields_0(opaque_materials_al_kinder_kinder_cl_land_015_mesh0, opaque_display_list_al_kinder_kinder_cl_land_015_mesh0) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_015_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_015_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_015_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_015_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_015[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_015.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_015_fields_0(transparent_materials_al_kinder_kinder_cl_land_015_mesh0, transparent_display_list_al_kinder_kinder_cl_land_015_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_015 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_015.inc"
    model_al_kinder_kinder_cl_land_015_fields_0(vertex_arrays_al_kinder_kinder_cl_land_015, NULL, opaque_meshes_al_kinder_kinder_cl_land_015, transparent_meshes_al_kinder_kinder_cl_land_015)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_015 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_015.inc"
    object_al_kinder_kinder_cl_land_015_fields_0(&model_al_kinder_kinder_cl_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_014[62] = {
ASSET_positions_al_kinder_kinder_cl_land_014
};

Uint32 colors0_al_kinder_kinder_cl_land_014[62] = {
ASSET_colors0_al_kinder_kinder_cl_land_014
};

NJS_TEX uv0_al_kinder_kinder_cl_land_014[129] = {
ASSET_uv0_al_kinder_kinder_cl_land_014
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_014[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_014.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_014_fields_0(positions_al_kinder_kinder_cl_land_014) },
    { vertex_arrays_al_kinder_kinder_cl_land_014_fields_1(colors0_al_kinder_kinder_cl_land_014) },
    { vertex_arrays_al_kinder_kinder_cl_land_014_fields_2(uv0_al_kinder_kinder_cl_land_014) },
    { vertex_arrays_al_kinder_kinder_cl_land_014_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_014_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_014_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_014_mesh0[544] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_014_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_014[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_014.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_014_fields_0(opaque_materials_al_kinder_kinder_cl_land_014_mesh0, opaque_display_list_al_kinder_kinder_cl_land_014_mesh0) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_014_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_014_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_014_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_014_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_014[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_014.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_014_fields_0(transparent_materials_al_kinder_kinder_cl_land_014_mesh0, transparent_display_list_al_kinder_kinder_cl_land_014_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_014 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_014.inc"
    model_al_kinder_kinder_cl_land_014_fields_0(vertex_arrays_al_kinder_kinder_cl_land_014, NULL, opaque_meshes_al_kinder_kinder_cl_land_014, transparent_meshes_al_kinder_kinder_cl_land_014)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_014 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_014.inc"
    object_al_kinder_kinder_cl_land_014_fields_0(&model_al_kinder_kinder_cl_land_014, NULL, NULL)
};

NJS_POINT3 chaostgkinder_cl_points_02[28] = {
ASSET_chaostgkinder_cl_points_02
};

NJS_VECTOR chaostgkinder_cl_vectors[28] = {
ASSET_chaostgkinder_cl_vectors
};

NJS_TEX chaostgkinder_cl_texcoords[76] = {
ASSET_chaostgkinder_cl_texcoords
};

GJS_ARRAY chaostgkinder_cl_vertex_components[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_cl_vertex_components.inc"
    { chaostgkinder_cl_vertex_components_fields_0(chaostgkinder_cl_points_02) },
    { chaostgkinder_cl_vertex_components_fields_1(chaostgkinder_cl_vectors) },
    { chaostgkinder_cl_vertex_components_fields_2(chaostgkinder_cl_texcoords) },
    { chaostgkinder_cl_vertex_components_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_cl_ginja_materials_01[10] = {
ASSET_chaostgkinder_cl_ginja_materials_01
};

GJS_MATERIAL chaostgkinder_cl_ginja_materials_02[1] = {
ASSET_chaostgkinder_cl_ginja_materials_02
};

Uint8 chaostgkinder_cl_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_cl_byte_stream_01
};

Uint8 chaostgkinder_cl_byte_stream_02[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_cl_byte_stream_02
};

GJS_MESHSET chaostgkinder_cl_opaque_mesh_sets[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_cl_opaque_mesh_sets.inc"
    { chaostgkinder_cl_opaque_mesh_sets_fields_0(chaostgkinder_cl_ginja_materials_01, chaostgkinder_cl_byte_stream_01) },
    { chaostgkinder_cl_opaque_mesh_sets_fields_1(chaostgkinder_cl_ginja_materials_02, chaostgkinder_cl_byte_stream_02) },
};

GJS_MATERIAL chaostgkinder_cl_ginja_materials_03[10] = {
ASSET_chaostgkinder_cl_ginja_materials_03
};

Uint8 chaostgkinder_cl_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_cl_byte_stream_03
};

GJS_MESHSET chaostgkinder_cl_transparent_mesh_sets[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_cl_transparent_mesh_sets.inc"
    { chaostgkinder_cl_transparent_mesh_sets_fields_0(chaostgkinder_cl_ginja_materials_03, chaostgkinder_cl_byte_stream_03) },
};

GJS_MODEL chaostgkinder_cl_model_02 = {
#include "assets/ChaoStgKinder/chaostgkinder_cl_model_02.inc"
    chaostgkinder_cl_model_02_fields_0(chaostgkinder_cl_vertex_components, NULL, chaostgkinder_cl_opaque_mesh_sets, chaostgkinder_cl_transparent_mesh_sets)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_013 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_013.inc"
    object_al_kinder_kinder_cl_land_013_fields_0(&chaostgkinder_cl_model_02, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_011[24] = {
ASSET_positions_al_kinder_kinder_cl_land_011
};

Uint32 colors0_al_kinder_kinder_cl_land_011[24] = {
ASSET_colors0_al_kinder_kinder_cl_land_011
};

NJS_TEX uv0_al_kinder_kinder_cl_land_011[36] = {
ASSET_uv0_al_kinder_kinder_cl_land_011
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_011[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_011.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_011_fields_0(positions_al_kinder_kinder_cl_land_011) },
    { vertex_arrays_al_kinder_kinder_cl_land_011_fields_1(colors0_al_kinder_kinder_cl_land_011) },
    { vertex_arrays_al_kinder_kinder_cl_land_011_fields_2(uv0_al_kinder_kinder_cl_land_011) },
    { vertex_arrays_al_kinder_kinder_cl_land_011_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_011_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_011_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_011_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_011_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_011[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_011.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_011_fields_0(opaque_materials_al_kinder_kinder_cl_land_011_mesh0, opaque_display_list_al_kinder_kinder_cl_land_011_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_011 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_011.inc"
    model_al_kinder_kinder_cl_land_011_fields_0(vertex_arrays_al_kinder_kinder_cl_land_011, NULL, opaque_meshes_al_kinder_kinder_cl_land_011, NULL)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_011 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_011.inc"
    object_al_kinder_kinder_cl_land_011_fields_0(&model_al_kinder_kinder_cl_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_010[42] = {
ASSET_positions_al_kinder_kinder_cl_land_010
};

Uint32 colors0_al_kinder_kinder_cl_land_010[42] = {
ASSET_colors0_al_kinder_kinder_cl_land_010
};

NJS_TEX uv0_al_kinder_kinder_cl_land_010[62] = {
ASSET_uv0_al_kinder_kinder_cl_land_010
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_010[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_010.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_010_fields_0(positions_al_kinder_kinder_cl_land_010) },
    { vertex_arrays_al_kinder_kinder_cl_land_010_fields_1(colors0_al_kinder_kinder_cl_land_010) },
    { vertex_arrays_al_kinder_kinder_cl_land_010_fields_2(uv0_al_kinder_kinder_cl_land_010) },
    { vertex_arrays_al_kinder_kinder_cl_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_010_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_010_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_010_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_010_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_010_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_010_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_010[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_010.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_010_fields_0(opaque_materials_al_kinder_kinder_cl_land_010_mesh0, opaque_display_list_al_kinder_kinder_cl_land_010_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_010_fields_1(NULL, opaque_display_list_al_kinder_kinder_cl_land_010_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_010_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_010_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_010_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_010_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_010[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_010.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_010_fields_0(transparent_materials_al_kinder_kinder_cl_land_010_mesh0, transparent_display_list_al_kinder_kinder_cl_land_010_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_010 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_010.inc"
    model_al_kinder_kinder_cl_land_010_fields_0(vertex_arrays_al_kinder_kinder_cl_land_010, NULL, opaque_meshes_al_kinder_kinder_cl_land_010, transparent_meshes_al_kinder_kinder_cl_land_010)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_010 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_010.inc"
    object_al_kinder_kinder_cl_land_010_fields_0(&model_al_kinder_kinder_cl_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_009[41] = {
ASSET_positions_al_kinder_kinder_cl_land_009
};

Uint32 colors0_al_kinder_kinder_cl_land_009[41] = {
ASSET_colors0_al_kinder_kinder_cl_land_009
};

NJS_TEX uv0_al_kinder_kinder_cl_land_009[64] = {
ASSET_uv0_al_kinder_kinder_cl_land_009
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_009[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_009.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_009_fields_0(positions_al_kinder_kinder_cl_land_009) },
    { vertex_arrays_al_kinder_kinder_cl_land_009_fields_1(colors0_al_kinder_kinder_cl_land_009) },
    { vertex_arrays_al_kinder_kinder_cl_land_009_fields_2(uv0_al_kinder_kinder_cl_land_009) },
    { vertex_arrays_al_kinder_kinder_cl_land_009_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_009_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_009_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_009_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_009_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_009_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_009_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_009[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_009.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_009_fields_0(opaque_materials_al_kinder_kinder_cl_land_009_mesh0, opaque_display_list_al_kinder_kinder_cl_land_009_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_009_fields_1(NULL, opaque_display_list_al_kinder_kinder_cl_land_009_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_009_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_009_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_009_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_009_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_009[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_009.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_009_fields_0(transparent_materials_al_kinder_kinder_cl_land_009_mesh0, transparent_display_list_al_kinder_kinder_cl_land_009_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_009 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_009.inc"
    model_al_kinder_kinder_cl_land_009_fields_0(vertex_arrays_al_kinder_kinder_cl_land_009, NULL, opaque_meshes_al_kinder_kinder_cl_land_009, transparent_meshes_al_kinder_kinder_cl_land_009)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_009 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_009.inc"
    object_al_kinder_kinder_cl_land_009_fields_0(&model_al_kinder_kinder_cl_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_008[134] = {
ASSET_positions_al_kinder_kinder_cl_land_008
};

Uint32 colors0_al_kinder_kinder_cl_land_008[134] = {
ASSET_colors0_al_kinder_kinder_cl_land_008
};

NJS_TEX uv0_al_kinder_kinder_cl_land_008[196] = {
ASSET_uv0_al_kinder_kinder_cl_land_008
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_008[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_008.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_008_fields_0(positions_al_kinder_kinder_cl_land_008) },
    { vertex_arrays_al_kinder_kinder_cl_land_008_fields_1(colors0_al_kinder_kinder_cl_land_008) },
    { vertex_arrays_al_kinder_kinder_cl_land_008_fields_2(uv0_al_kinder_kinder_cl_land_008) },
    { vertex_arrays_al_kinder_kinder_cl_land_008_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_008_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_008_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_008_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_008_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_008_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_008_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_008_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_008_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_008_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_008_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_008_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_008_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_008_mesh2[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_008_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_008_mesh3[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_008_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_008[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_008.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_008_fields_0(opaque_materials_al_kinder_kinder_cl_land_008_mesh0, opaque_display_list_al_kinder_kinder_cl_land_008_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_008_fields_1(opaque_materials_al_kinder_kinder_cl_land_008_mesh1, opaque_display_list_al_kinder_kinder_cl_land_008_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_008_fields_2(opaque_materials_al_kinder_kinder_cl_land_008_mesh2, opaque_display_list_al_kinder_kinder_cl_land_008_mesh2) },
    { opaque_meshes_al_kinder_kinder_cl_land_008_fields_3(opaque_materials_al_kinder_kinder_cl_land_008_mesh3, opaque_display_list_al_kinder_kinder_cl_land_008_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_008_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_008_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_008_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_008_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_008_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_008_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_008_mesh1[192] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_008_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_008[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_008.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_008_fields_0(transparent_materials_al_kinder_kinder_cl_land_008_mesh0, transparent_display_list_al_kinder_kinder_cl_land_008_mesh0) },
    { transparent_meshes_al_kinder_kinder_cl_land_008_fields_1(transparent_materials_al_kinder_kinder_cl_land_008_mesh1, transparent_display_list_al_kinder_kinder_cl_land_008_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_008 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_008.inc"
    model_al_kinder_kinder_cl_land_008_fields_0(vertex_arrays_al_kinder_kinder_cl_land_008, NULL, opaque_meshes_al_kinder_kinder_cl_land_008, transparent_meshes_al_kinder_kinder_cl_land_008)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_008 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_008.inc"
    object_al_kinder_kinder_cl_land_008_fields_0(&model_al_kinder_kinder_cl_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_007[316] = {
ASSET_positions_al_kinder_kinder_cl_land_007
};

Uint32 colors0_al_kinder_kinder_cl_land_007[316] = {
ASSET_colors0_al_kinder_kinder_cl_land_007
};

NJS_TEX uv0_al_kinder_kinder_cl_land_007[345] = {
ASSET_uv0_al_kinder_kinder_cl_land_007
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_007[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_007.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_007_fields_0(positions_al_kinder_kinder_cl_land_007) },
    { vertex_arrays_al_kinder_kinder_cl_land_007_fields_1(colors0_al_kinder_kinder_cl_land_007) },
    { vertex_arrays_al_kinder_kinder_cl_land_007_fields_2(uv0_al_kinder_kinder_cl_land_007) },
    { vertex_arrays_al_kinder_kinder_cl_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_007_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_007_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_007_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_007_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_007_mesh2[2] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_007_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_007_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_007_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_007_mesh0[640] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_007_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_007_mesh1[608] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_007_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_007_mesh2[480] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_007_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_007_mesh3[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_007_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_007[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_007.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_007_fields_0(opaque_materials_al_kinder_kinder_cl_land_007_mesh0, opaque_display_list_al_kinder_kinder_cl_land_007_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_007_fields_1(opaque_materials_al_kinder_kinder_cl_land_007_mesh1, opaque_display_list_al_kinder_kinder_cl_land_007_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_007_fields_2(opaque_materials_al_kinder_kinder_cl_land_007_mesh2, opaque_display_list_al_kinder_kinder_cl_land_007_mesh2) },
    { opaque_meshes_al_kinder_kinder_cl_land_007_fields_3(opaque_materials_al_kinder_kinder_cl_land_007_mesh3, opaque_display_list_al_kinder_kinder_cl_land_007_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_007_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_007_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_007_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_007_mesh1
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_007_mesh2[1] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_007_mesh2
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_007_mesh3[1] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_007_mesh3
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_007_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_007_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_007_mesh1[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_007_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_007_mesh2[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_007_mesh2
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_007_mesh3[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_007_mesh3
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_007[4] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_007.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_007_fields_0(transparent_materials_al_kinder_kinder_cl_land_007_mesh0, transparent_display_list_al_kinder_kinder_cl_land_007_mesh0) },
    { transparent_meshes_al_kinder_kinder_cl_land_007_fields_1(transparent_materials_al_kinder_kinder_cl_land_007_mesh1, transparent_display_list_al_kinder_kinder_cl_land_007_mesh1) },
    { transparent_meshes_al_kinder_kinder_cl_land_007_fields_2(transparent_materials_al_kinder_kinder_cl_land_007_mesh2, transparent_display_list_al_kinder_kinder_cl_land_007_mesh2) },
    { transparent_meshes_al_kinder_kinder_cl_land_007_fields_3(transparent_materials_al_kinder_kinder_cl_land_007_mesh3, transparent_display_list_al_kinder_kinder_cl_land_007_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_007 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_007.inc"
    model_al_kinder_kinder_cl_land_007_fields_0(vertex_arrays_al_kinder_kinder_cl_land_007, NULL, opaque_meshes_al_kinder_kinder_cl_land_007, transparent_meshes_al_kinder_kinder_cl_land_007)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_007 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_007.inc"
    object_al_kinder_kinder_cl_land_007_fields_0(&model_al_kinder_kinder_cl_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_006[125] = {
ASSET_positions_al_kinder_kinder_cl_land_006
};

Uint32 colors0_al_kinder_kinder_cl_land_006[125] = {
ASSET_colors0_al_kinder_kinder_cl_land_006
};

NJS_TEX uv0_al_kinder_kinder_cl_land_006[186] = {
ASSET_uv0_al_kinder_kinder_cl_land_006
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_006[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_006.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_006_fields_0(positions_al_kinder_kinder_cl_land_006) },
    { vertex_arrays_al_kinder_kinder_cl_land_006_fields_1(colors0_al_kinder_kinder_cl_land_006) },
    { vertex_arrays_al_kinder_kinder_cl_land_006_fields_2(uv0_al_kinder_kinder_cl_land_006) },
    { vertex_arrays_al_kinder_kinder_cl_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_006_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_006_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_006_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_006_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_006_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_006_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_006_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_006_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_006_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_006_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_006_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_006_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_006_mesh2[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_006_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_006_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_006_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_006[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_006.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_006_fields_0(opaque_materials_al_kinder_kinder_cl_land_006_mesh0, opaque_display_list_al_kinder_kinder_cl_land_006_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_006_fields_1(opaque_materials_al_kinder_kinder_cl_land_006_mesh1, opaque_display_list_al_kinder_kinder_cl_land_006_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_006_fields_2(opaque_materials_al_kinder_kinder_cl_land_006_mesh2, opaque_display_list_al_kinder_kinder_cl_land_006_mesh2) },
    { opaque_meshes_al_kinder_kinder_cl_land_006_fields_3(opaque_materials_al_kinder_kinder_cl_land_006_mesh3, opaque_display_list_al_kinder_kinder_cl_land_006_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_006_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_006_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_006_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_006_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_006_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_006_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_006_mesh1[160] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_006_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_006[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_006.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_006_fields_0(transparent_materials_al_kinder_kinder_cl_land_006_mesh0, transparent_display_list_al_kinder_kinder_cl_land_006_mesh0) },
    { transparent_meshes_al_kinder_kinder_cl_land_006_fields_1(transparent_materials_al_kinder_kinder_cl_land_006_mesh1, transparent_display_list_al_kinder_kinder_cl_land_006_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_006 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_006.inc"
    model_al_kinder_kinder_cl_land_006_fields_0(vertex_arrays_al_kinder_kinder_cl_land_006, NULL, opaque_meshes_al_kinder_kinder_cl_land_006, transparent_meshes_al_kinder_kinder_cl_land_006)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_006 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_006.inc"
    object_al_kinder_kinder_cl_land_006_fields_0(&model_al_kinder_kinder_cl_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_005[157] = {
ASSET_positions_al_kinder_kinder_cl_land_005
};

Uint32 colors0_al_kinder_kinder_cl_land_005[157] = {
ASSET_colors0_al_kinder_kinder_cl_land_005
};

NJS_TEX uv0_al_kinder_kinder_cl_land_005[310] = {
ASSET_uv0_al_kinder_kinder_cl_land_005
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_005[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_005.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_005_fields_0(positions_al_kinder_kinder_cl_land_005) },
    { vertex_arrays_al_kinder_kinder_cl_land_005_fields_1(colors0_al_kinder_kinder_cl_land_005) },
    { vertex_arrays_al_kinder_kinder_cl_land_005_fields_2(uv0_al_kinder_kinder_cl_land_005) },
    { vertex_arrays_al_kinder_kinder_cl_land_005_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_005_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_005_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_005_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_005_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_005_mesh2[2] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_005_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_005_mesh0[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_005_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_005_mesh1[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_005_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_005_mesh2[672] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_005_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_005[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_005.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_005_fields_0(opaque_materials_al_kinder_kinder_cl_land_005_mesh0, opaque_display_list_al_kinder_kinder_cl_land_005_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_005_fields_1(opaque_materials_al_kinder_kinder_cl_land_005_mesh1, opaque_display_list_al_kinder_kinder_cl_land_005_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_005_fields_2(opaque_materials_al_kinder_kinder_cl_land_005_mesh2, opaque_display_list_al_kinder_kinder_cl_land_005_mesh2) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_005_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_005_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_005_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_005_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_005[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_005.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_005_fields_0(transparent_materials_al_kinder_kinder_cl_land_005_mesh0, transparent_display_list_al_kinder_kinder_cl_land_005_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_005 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_005.inc"
    model_al_kinder_kinder_cl_land_005_fields_0(vertex_arrays_al_kinder_kinder_cl_land_005, NULL, opaque_meshes_al_kinder_kinder_cl_land_005, transparent_meshes_al_kinder_kinder_cl_land_005)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_005 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_005.inc"
    object_al_kinder_kinder_cl_land_005_fields_0(&model_al_kinder_kinder_cl_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_004[150] = {
ASSET_positions_al_kinder_kinder_cl_land_004
};

Uint32 colors0_al_kinder_kinder_cl_land_004[150] = {
ASSET_colors0_al_kinder_kinder_cl_land_004
};

NJS_TEX uv0_al_kinder_kinder_cl_land_004[290] = {
ASSET_uv0_al_kinder_kinder_cl_land_004
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_004[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_004.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_004_fields_0(positions_al_kinder_kinder_cl_land_004) },
    { vertex_arrays_al_kinder_kinder_cl_land_004_fields_1(colors0_al_kinder_kinder_cl_land_004) },
    { vertex_arrays_al_kinder_kinder_cl_land_004_fields_2(uv0_al_kinder_kinder_cl_land_004) },
    { vertex_arrays_al_kinder_kinder_cl_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_004_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_004_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_004_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_004_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_004_mesh2[2] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_004_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_004_mesh0[544] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_004_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_004_mesh1[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_004_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_004_mesh2[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_004_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_004[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_004.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_004_fields_0(opaque_materials_al_kinder_kinder_cl_land_004_mesh0, opaque_display_list_al_kinder_kinder_cl_land_004_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_004_fields_1(opaque_materials_al_kinder_kinder_cl_land_004_mesh1, opaque_display_list_al_kinder_kinder_cl_land_004_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_004_fields_2(opaque_materials_al_kinder_kinder_cl_land_004_mesh2, opaque_display_list_al_kinder_kinder_cl_land_004_mesh2) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_cl_land_004_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_cl_land_004_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_cl_land_004_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_cl_land_004_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_cl_land_004[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_cl_land_004.inc"
    { transparent_meshes_al_kinder_kinder_cl_land_004_fields_0(transparent_materials_al_kinder_kinder_cl_land_004_mesh0, transparent_display_list_al_kinder_kinder_cl_land_004_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_004 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_004.inc"
    model_al_kinder_kinder_cl_land_004_fields_0(vertex_arrays_al_kinder_kinder_cl_land_004, NULL, opaque_meshes_al_kinder_kinder_cl_land_004, transparent_meshes_al_kinder_kinder_cl_land_004)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_004 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_004.inc"
    object_al_kinder_kinder_cl_land_004_fields_0(&model_al_kinder_kinder_cl_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_003[596] = {
ASSET_positions_al_kinder_kinder_cl_land_003
};

Uint32 colors0_al_kinder_kinder_cl_land_003[596] = {
ASSET_colors0_al_kinder_kinder_cl_land_003
};

NJS_TEX uv0_al_kinder_kinder_cl_land_003[969] = {
ASSET_uv0_al_kinder_kinder_cl_land_003
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_003[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_003.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_003_fields_0(positions_al_kinder_kinder_cl_land_003) },
    { vertex_arrays_al_kinder_kinder_cl_land_003_fields_1(colors0_al_kinder_kinder_cl_land_003) },
    { vertex_arrays_al_kinder_kinder_cl_land_003_fields_2(uv0_al_kinder_kinder_cl_land_003) },
    { vertex_arrays_al_kinder_kinder_cl_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh2[2] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh6
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh7[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh7
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh8[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh8
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_003_mesh9[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_003_mesh9
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh1[1152] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh2[1088] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh3[1152] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh4[576] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh5[1344] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh6[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh7[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh8[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh8
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_003_mesh9[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_003_mesh9
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_003[10] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_003.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_0(opaque_materials_al_kinder_kinder_cl_land_003_mesh0, opaque_display_list_al_kinder_kinder_cl_land_003_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_1(opaque_materials_al_kinder_kinder_cl_land_003_mesh1, opaque_display_list_al_kinder_kinder_cl_land_003_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_2(opaque_materials_al_kinder_kinder_cl_land_003_mesh2, opaque_display_list_al_kinder_kinder_cl_land_003_mesh2) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_3(opaque_materials_al_kinder_kinder_cl_land_003_mesh3, opaque_display_list_al_kinder_kinder_cl_land_003_mesh3) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_4(opaque_materials_al_kinder_kinder_cl_land_003_mesh4, opaque_display_list_al_kinder_kinder_cl_land_003_mesh4) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_5(opaque_materials_al_kinder_kinder_cl_land_003_mesh5, opaque_display_list_al_kinder_kinder_cl_land_003_mesh5) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_6(opaque_materials_al_kinder_kinder_cl_land_003_mesh6, opaque_display_list_al_kinder_kinder_cl_land_003_mesh6) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_7(opaque_materials_al_kinder_kinder_cl_land_003_mesh7, opaque_display_list_al_kinder_kinder_cl_land_003_mesh7) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_8(opaque_materials_al_kinder_kinder_cl_land_003_mesh8, opaque_display_list_al_kinder_kinder_cl_land_003_mesh8) },
    { opaque_meshes_al_kinder_kinder_cl_land_003_fields_9(opaque_materials_al_kinder_kinder_cl_land_003_mesh9, opaque_display_list_al_kinder_kinder_cl_land_003_mesh9) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_003 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_003.inc"
    model_al_kinder_kinder_cl_land_003_fields_0(vertex_arrays_al_kinder_kinder_cl_land_003, NULL, opaque_meshes_al_kinder_kinder_cl_land_003, NULL)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_003 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_003.inc"
    object_al_kinder_kinder_cl_land_003_fields_0(&model_al_kinder_kinder_cl_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_002[146] = {
ASSET_positions_al_kinder_kinder_cl_land_002
};

Uint32 colors0_al_kinder_kinder_cl_land_002[146] = {
ASSET_colors0_al_kinder_kinder_cl_land_002
};

NJS_TEX uv0_al_kinder_kinder_cl_land_002[229] = {
ASSET_uv0_al_kinder_kinder_cl_land_002
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_002[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_002.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_002_fields_0(positions_al_kinder_kinder_cl_land_002) },
    { vertex_arrays_al_kinder_kinder_cl_land_002_fields_1(colors0_al_kinder_kinder_cl_land_002) },
    { vertex_arrays_al_kinder_kinder_cl_land_002_fields_2(uv0_al_kinder_kinder_cl_land_002) },
    { vertex_arrays_al_kinder_kinder_cl_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_002_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_002_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_002_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_002_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_002_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_002_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_002_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_002_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_002_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_002_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_002_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_002_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_002_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_002_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh0[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_002_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_002_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_002_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh3[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_002_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_002_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh5[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_002_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_002_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_002_mesh6
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_002[7] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_002.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_002_fields_0(opaque_materials_al_kinder_kinder_cl_land_002_mesh0, opaque_display_list_al_kinder_kinder_cl_land_002_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_002_fields_1(opaque_materials_al_kinder_kinder_cl_land_002_mesh1, opaque_display_list_al_kinder_kinder_cl_land_002_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_002_fields_2(opaque_materials_al_kinder_kinder_cl_land_002_mesh2, opaque_display_list_al_kinder_kinder_cl_land_002_mesh2) },
    { opaque_meshes_al_kinder_kinder_cl_land_002_fields_3(opaque_materials_al_kinder_kinder_cl_land_002_mesh3, opaque_display_list_al_kinder_kinder_cl_land_002_mesh3) },
    { opaque_meshes_al_kinder_kinder_cl_land_002_fields_4(opaque_materials_al_kinder_kinder_cl_land_002_mesh4, opaque_display_list_al_kinder_kinder_cl_land_002_mesh4) },
    { opaque_meshes_al_kinder_kinder_cl_land_002_fields_5(opaque_materials_al_kinder_kinder_cl_land_002_mesh5, opaque_display_list_al_kinder_kinder_cl_land_002_mesh5) },
    { opaque_meshes_al_kinder_kinder_cl_land_002_fields_6(opaque_materials_al_kinder_kinder_cl_land_002_mesh6, opaque_display_list_al_kinder_kinder_cl_land_002_mesh6) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_002 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_002.inc"
    model_al_kinder_kinder_cl_land_002_fields_0(vertex_arrays_al_kinder_kinder_cl_land_002, NULL, opaque_meshes_al_kinder_kinder_cl_land_002, NULL)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_002 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_002.inc"
    object_al_kinder_kinder_cl_land_002_fields_0(&model_al_kinder_kinder_cl_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_001[112] = {
ASSET_positions_al_kinder_kinder_cl_land_001
};

Uint32 colors0_al_kinder_kinder_cl_land_001[112] = {
ASSET_colors0_al_kinder_kinder_cl_land_001
};

NJS_TEX uv0_al_kinder_kinder_cl_land_001[191] = {
ASSET_uv0_al_kinder_kinder_cl_land_001
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_001[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_001.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_001_fields_0(positions_al_kinder_kinder_cl_land_001) },
    { vertex_arrays_al_kinder_kinder_cl_land_001_fields_1(colors0_al_kinder_kinder_cl_land_001) },
    { vertex_arrays_al_kinder_kinder_cl_land_001_fields_2(uv0_al_kinder_kinder_cl_land_001) },
    { vertex_arrays_al_kinder_kinder_cl_land_001_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_001_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_001_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_001_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_001_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_001_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_001_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_001_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_001_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_001_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_001_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_001_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_001_mesh6
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_001_mesh7[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_001_mesh7
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_001_mesh8[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_001_mesh8
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh3[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh5[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh7[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_001_mesh8[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_001_mesh8
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_001[9] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_001.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_0(opaque_materials_al_kinder_kinder_cl_land_001_mesh0, opaque_display_list_al_kinder_kinder_cl_land_001_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_1(opaque_materials_al_kinder_kinder_cl_land_001_mesh1, opaque_display_list_al_kinder_kinder_cl_land_001_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_2(NULL, opaque_display_list_al_kinder_kinder_cl_land_001_mesh2) },
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_3(opaque_materials_al_kinder_kinder_cl_land_001_mesh3, opaque_display_list_al_kinder_kinder_cl_land_001_mesh3) },
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_4(opaque_materials_al_kinder_kinder_cl_land_001_mesh4, opaque_display_list_al_kinder_kinder_cl_land_001_mesh4) },
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_5(opaque_materials_al_kinder_kinder_cl_land_001_mesh5, opaque_display_list_al_kinder_kinder_cl_land_001_mesh5) },
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_6(opaque_materials_al_kinder_kinder_cl_land_001_mesh6, opaque_display_list_al_kinder_kinder_cl_land_001_mesh6) },
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_7(opaque_materials_al_kinder_kinder_cl_land_001_mesh7, opaque_display_list_al_kinder_kinder_cl_land_001_mesh7) },
    { opaque_meshes_al_kinder_kinder_cl_land_001_fields_8(opaque_materials_al_kinder_kinder_cl_land_001_mesh8, opaque_display_list_al_kinder_kinder_cl_land_001_mesh8) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_001 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_001.inc"
    model_al_kinder_kinder_cl_land_001_fields_0(vertex_arrays_al_kinder_kinder_cl_land_001, NULL, opaque_meshes_al_kinder_kinder_cl_land_001, NULL)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_001 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_001.inc"
    object_al_kinder_kinder_cl_land_001_fields_0(&model_al_kinder_kinder_cl_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_cl_land_000[147] = {
ASSET_positions_al_kinder_kinder_cl_land_000
};

Uint32 colors0_al_kinder_kinder_cl_land_000[147] = {
ASSET_colors0_al_kinder_kinder_cl_land_000
};

NJS_TEX uv0_al_kinder_kinder_cl_land_000[222] = {
ASSET_uv0_al_kinder_kinder_cl_land_000
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_cl_land_000[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_cl_land_000.inc"
    { vertex_arrays_al_kinder_kinder_cl_land_000_fields_0(positions_al_kinder_kinder_cl_land_000) },
    { vertex_arrays_al_kinder_kinder_cl_land_000_fields_1(colors0_al_kinder_kinder_cl_land_000) },
    { vertex_arrays_al_kinder_kinder_cl_land_000_fields_2(uv0_al_kinder_kinder_cl_land_000) },
    { vertex_arrays_al_kinder_kinder_cl_land_000_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_000_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_000_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_000_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_000_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_000_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_000_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_cl_land_000_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_cl_land_000_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_000_mesh0[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_000_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_000_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_000_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_000_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_000_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_cl_land_000_mesh3[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_cl_land_000_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_cl_land_000[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_cl_land_000.inc"
    { opaque_meshes_al_kinder_kinder_cl_land_000_fields_0(opaque_materials_al_kinder_kinder_cl_land_000_mesh0, opaque_display_list_al_kinder_kinder_cl_land_000_mesh0) },
    { opaque_meshes_al_kinder_kinder_cl_land_000_fields_1(opaque_materials_al_kinder_kinder_cl_land_000_mesh1, opaque_display_list_al_kinder_kinder_cl_land_000_mesh1) },
    { opaque_meshes_al_kinder_kinder_cl_land_000_fields_2(opaque_materials_al_kinder_kinder_cl_land_000_mesh2, opaque_display_list_al_kinder_kinder_cl_land_000_mesh2) },
    { opaque_meshes_al_kinder_kinder_cl_land_000_fields_3(opaque_materials_al_kinder_kinder_cl_land_000_mesh3, opaque_display_list_al_kinder_kinder_cl_land_000_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_cl_land_000 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_cl_land_000.inc"
    model_al_kinder_kinder_cl_land_000_fields_0(vertex_arrays_al_kinder_kinder_cl_land_000, NULL, opaque_meshes_al_kinder_kinder_cl_land_000, NULL)
};

GJS_OBJECT object_al_kinder_kinder_cl_land_000 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_000.inc"
    object_al_kinder_kinder_cl_land_000_fields_0(&model_al_kinder_kinder_cl_land_000, NULL, NULL)
};

NJS_OBJECT object_al_kinder_kinder_cl_land_019 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_019.inc"
    object_al_kinder_kinder_cl_land_019_fields_0(&chaostgkinder_cl_model_01, NULL, NULL)
};

#ifndef __cdecl
#endif
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

GJS_OBJECT object_al_kinder_kinder_cl_land_012 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_cl_land_012.inc"
    object_al_kinder_kinder_cl_land_012_fields_0(&chaostgkinder_cl_model_02, NULL, NULL)
};
