#include "assets/stg49D/rotating_pickup_model.inc"
#include "assets/stg49D/sikake_12_13_16_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "Dolphin/GX/GXEnum.h"
#include "samt/ninja/njbasic.h"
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

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(position, normal, uv) (position), (normal), (uv)
#define GX_INDEX11(position, normal) (position), (normal)

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52)==1260)?1:-1];
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71)==1716)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
extern char aquatic_mine_2p_sikake_12_13_16_models_sikake_01_128_name[14];
extern char aquatic_mine_2p_sikake_12_13_16_models_sikake_02_128_name[14];
extern char aquatic_mine_2p_sikake_12_13_16_models_sikake_03_64_name[13];
extern char aquatic_mine_2p_sikake_12_13_16_models_sikake_04_64_name[13];
extern char aquatic_mine_2p_sikake_12_13_16_models_sikake_12_64_name[13];
extern char TextureNameSikake1364[13];
extern char TextureNameSikake1664[13];
extern NJS_TEXNAME aquatic_mine_2p_sikake_12_13_16_models_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 aquatic_mine_2p_sikake_12_13_16_models_01_model_polygons[520];
extern CnkNormalStream52 aquatic_mine_2p_sikake_12_13_16_models_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_01_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_sikake_12_13_16_models_object_01;
extern Sint16 aquatic_mine_2p_sikake_12_13_16_models_polygons_01[648];
extern CnkNormalStream71 aquatic_mine_2p_sikake_12_13_16_models_02_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_01;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME aquatic_mine_2p_sikake_12_13_16_models_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 aquatic_mine_2p_sikake_12_13_16_models_polygons_02[26];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_02;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_positions[52];
extern NJS_VECTOR aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_normals_01[52];
extern NJS_TEX aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_uvs_02[153];
extern GJS_ARRAY aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_display_list[64];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_display_list_01[608];
extern GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets[2];
extern GJS_MODEL aquatic_mine_2p_sikake_12_13_16_models_02_model;
extern GJS_OBJECT aquatic_mine_2p_sikake_12_13_16_models_object_02;
extern NJS_POINT3 aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_positions[71];
extern NJS_VECTOR aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_normals_01[71];
extern NJS_TEX aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_uvs_02[181];
extern GJS_ARRAY aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_05[1];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list[160];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_01[192];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_02[256];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_03[64];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_04[160];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_05[32];
extern GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets[6];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_mesh_materials[9];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_03;
extern GJS_OBJECT rotating_pickup_object;

char aquatic_mine_2p_sikake_12_13_16_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char aquatic_mine_2p_sikake_12_13_16_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char aquatic_mine_2p_sikake_12_13_16_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char aquatic_mine_2p_sikake_12_13_16_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char aquatic_mine_2p_sikake_12_13_16_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char TextureNameSikake1364[13] __attribute__((aligned(4))) = "sikake_13_64";

char TextureNameSikake1664[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME aquatic_mine_2p_sikake_12_13_16_models_texture_names_01[7] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_texture_names_01.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_01_fields_0(aquatic_mine_2p_sikake_12_13_16_models_sikake_01_128_name) },
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_01_fields_1(aquatic_mine_2p_sikake_12_13_16_models_sikake_02_128_name) },
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_01_fields_2(aquatic_mine_2p_sikake_12_13_16_models_sikake_03_64_name) },
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_01_fields_3(aquatic_mine_2p_sikake_12_13_16_models_sikake_04_64_name) },
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_01_fields_4(aquatic_mine_2p_sikake_12_13_16_models_sikake_12_64_name) },
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_01_fields_5(TextureNameSikake1364) },
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_01_fields_6(TextureNameSikake1664) },
};

NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg49D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(aquatic_mine_2p_sikake_12_13_16_models_texture_names_01)
};

Sint16 aquatic_mine_2p_sikake_12_13_16_models_01_model_polygons[520] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_01_model_polygons
};

CnkNormalStream52 aquatic_mine_2p_sikake_12_13_16_models_01_vertices = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_01_model = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_01_model.inc"
    aquatic_mine_2p_sikake_12_13_16_models_01_model_fields_0((Sint32*)&aquatic_mine_2p_sikake_12_13_16_models_01_vertices, aquatic_mine_2p_sikake_12_13_16_models_01_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_sikake_12_13_16_models_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_object_01.inc"
    aquatic_mine_2p_sikake_12_13_16_models_object_01_fields_0(&aquatic_mine_2p_sikake_12_13_16_models_01_model, NULL, NULL)
};

Sint16 aquatic_mine_2p_sikake_12_13_16_models_polygons_01[648] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_polygons_01
};

CnkNormalStream71 aquatic_mine_2p_sikake_12_13_16_models_02_vertices = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_02_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_model_01.inc"
    aquatic_mine_2p_sikake_12_13_16_models_model_01_fields_0((Sint32*)&aquatic_mine_2p_sikake_12_13_16_models_02_vertices, aquatic_mine_2p_sikake_12_13_16_models_polygons_01)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg49D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&aquatic_mine_2p_sikake_12_13_16_models_model_01, &aquatic_mine_2p_sikake_12_13_16_models_object_01, NULL)
};

NJS_TEXNAME aquatic_mine_2p_sikake_12_13_16_models_texture_names_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_texture_names_02.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_02_fields_0(TextureNameSikake1364) },
};

NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg49D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(aquatic_mine_2p_sikake_12_13_16_models_texture_names_02)
};

Sint16 aquatic_mine_2p_sikake_12_13_16_models_polygons_02[26] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_polygons_02
};

CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_model_02.inc"
    aquatic_mine_2p_sikake_12_13_16_models_model_02_fields_0((Sint32*)&rotating_pickup_unsigned_word, aquatic_mine_2p_sikake_12_13_16_models_polygons_02)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg49D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&aquatic_mine_2p_sikake_12_13_16_models_model_02, NULL, NULL)
};

NJS_POINT3 aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_positions[52] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_positions
};

NJS_VECTOR aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_normals_01[52] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_normals_01
};

NJS_TEX aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_uvs_02[153] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_fields_0(aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_positions) },
    { aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_fields_1(aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_normals_01) },
    { aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_fields_2(aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_mesh_materials_01
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_display_list_01[608] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_display_list_01
};

GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets[2] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_fields_0(aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_fields_1(aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL aquatic_mine_2p_sikake_12_13_16_models_02_model = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_02_model.inc"
    aquatic_mine_2p_sikake_12_13_16_models_02_model_fields_0(aquatic_mine_2p_sikake_12_13_16_models_04_vertex_arrays, NULL, aquatic_mine_2p_sikake_12_13_16_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT aquatic_mine_2p_sikake_12_13_16_models_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_object_02.inc"
    aquatic_mine_2p_sikake_12_13_16_models_object_02_fields_0(&aquatic_mine_2p_sikake_12_13_16_models_02_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_positions[71] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_positions
};

NJS_VECTOR aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_normals_01[71] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_normals_01
};

NJS_TEX aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_uvs_02[181] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_fields_0(aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_positions) },
    { aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_fields_1(aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_normals_01) },
    { aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_fields_2(aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_05
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_02[256] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_02
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_03
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_04
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_05
};

GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets[6] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_fields_0(aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_fields_1(aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_fields_2(aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_02) },
    { aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_fields_3(aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_03, aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_03) },
    { aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_fields_4(aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_04, aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_04) },
    { aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_fields_5(aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_mesh_materials_05, aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_05) },
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_mesh_materials[9] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_mesh_materials
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_display_list
};

GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets[1] = {
#include "assets/stg49D/aquatic/mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets.inc"
    { mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_fields_0(aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_mesh_materials, aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_model_03.inc"
    aquatic_mine_2p_sikake_12_13_16_models_model_03_fields_0(aquatic_mine_2p_sikake_12_13_16_models_05_vertex_arrays, NULL, aquatic_mine_2p_sikake_12_13_16_models_05_opaque_mesh_sets, aquatic_mine_2p_sikake_12_13_16_models_05_transparent_mesh_sets)
};

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg49D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&aquatic_mine_2p_sikake_12_13_16_models_model_03, &aquatic_mine_2p_sikake_12_13_16_models_object_02, NULL)
};

#include "common/model_render_info.h"

#include "common/proximity_reward.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;

extern void ProximityRewardGrantSpecial(task *, s32);
extern void ProximityRewardGrantRing5(task *, s32);
extern void ProximityRewardGrantLife(task *, s32);
extern void ProximityRewardGrantRing10(task *, s32);
extern void ProximityRewardGrantRing20(task *, s32);
extern void ProximityRewardGrantBarrier(task *, s32);
extern void ProximityRewardGrantGrowth(task *, s32);
extern void ProximityRewardIgnoreAction5(task *, s32);
extern void ProximityRewardGrantThunderBarrier(task *, s32);
extern void ProximityRewardGrantNone(task *, s32);
extern void ProximityRewardGrantInvincibility(task *, s32);
extern char aquatic_mine_2p_sikake_12_13_16_models_sikake_25_64_name[13];
extern NJS_TEXNAME aquatic_mine_2p_sikake_12_13_16_models_texture_names[1];
extern NJS_TEXLIST aquatic_mine_2p_sikake_12_13_16_models_texture_list;
extern Sint16 aquatic_mine_2p_sikake_12_13_16_models_polygons_03[540];
extern CnkNormalStream51 aquatic_mine_2p_sikake_12_13_16_models_06_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_04;
extern NJS_POINT3 aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_positions[51];
extern NJS_VECTOR aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_normals_01[51];
extern NJS_TEX aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_uvs_02[161];
extern GJS_ARRAY aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_display_list[608];
extern GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_05;

NJS_TEXLIST *aquatic_mine_2p_sikake_12_13_16_models_texture_list_table_01[3] = { &rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02, NULL };

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg49D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg49D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";

char HINT_MESSAGE_TASK_NAME[14] __attribute__((aligned(4))) = "PauseHintExec";

char rotating_pickup_no_text_name[7] __attribute__((aligned(4))) = "NoText";

ProximityRewardAction ProximityRewardActions[11] = {
    { 8, ProximityRewardGrantSpecial },
    { 2, ProximityRewardGrantRing5 },
    { 10, ProximityRewardGrantLife },
    { 0, ProximityRewardGrantRing10 },
    { 1, ProximityRewardGrantRing20 },
    { 3, ProximityRewardGrantBarrier },
    { 4, ProximityRewardGrantGrowth },
    { 5, ProximityRewardIgnoreAction5 },
    { 6, ProximityRewardGrantThunderBarrier },
    { 7, ProximityRewardGrantNone },
    { 9, ProximityRewardGrantInvincibility },
};

char aquatic_mine_2p_sikake_12_13_16_models_sikake_25_64_name[13] __attribute__((aligned(32))) = "sikake_25_64";

NJS_TEXNAME aquatic_mine_2p_sikake_12_13_16_models_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_texture_names.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_texture_names_fields_0(aquatic_mine_2p_sikake_12_13_16_models_sikake_25_64_name) },
};

NJS_TEXLIST aquatic_mine_2p_sikake_12_13_16_models_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_texture_list.inc"
    aquatic_mine_2p_sikake_12_13_16_models_texture_list_fields_0(aquatic_mine_2p_sikake_12_13_16_models_texture_names)
};

Sint16 aquatic_mine_2p_sikake_12_13_16_models_polygons_03[540] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_polygons_03
};

CnkNormalStream51 aquatic_mine_2p_sikake_12_13_16_models_06_vertices = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_06_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_04 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_model_04.inc"
    aquatic_mine_2p_sikake_12_13_16_models_model_04_fields_0((Sint32*)&aquatic_mine_2p_sikake_12_13_16_models_06_vertices, aquatic_mine_2p_sikake_12_13_16_models_polygons_03)
};

NJS_POINT3 aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_positions[51] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_positions
};

NJS_VECTOR aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_normals_01[51] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_normals_01
};

NJS_TEX aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_uvs_02[161] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_fields_0(aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_positions) },
    { aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_fields_1(aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_normals_01) },
    { aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_fields_2(aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_mesh_materials
};

Uint8 aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_display_list[608] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_display_list
};

GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets.inc"
    { aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_fields_0(aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_display_list) },
};

GJS_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_05 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_12_13_16_models_model_05.inc"
    aquatic_mine_2p_sikake_12_13_16_models_model_05_fields_0(aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays, NULL, aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *aquatic_mine_2p_sikake_12_13_16_models_texture_list_table_02[2] = { &aquatic_mine_2p_sikake_12_13_16_models_texture_list, NULL };

CCL_INFO aquatic_mine_2p_sikake_12_13_16_models_collision_shapes_01[3] = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_collision_shapes_01
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO aquatic_mine_2p_sikake_12_13_16_models_collision_shapes_02 = {
ASSET_aquatic_mine_2p_sikake_12_13_16_models_collision_shapes_02
};
