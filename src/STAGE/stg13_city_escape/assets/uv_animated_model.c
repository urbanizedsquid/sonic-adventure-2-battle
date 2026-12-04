#include "assets/stg13D/uv_animated_model.inc"

#include <OBJECT/mobile_land_uv_polygons.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
} UVProgramThreeStrips;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
typedef char CheckSize_UVStrip4[(sizeof(UVStrip4)==20)?1:-1];
typedef char CheckSize_UVProgramThreeStrips[(sizeof(UVProgramThreeStrips)==64)?1:-1];
extern char city_escape_sikake_07_64_label[13];
extern NJS_TEXNAME city_escape_uv_animated_model_texture_list_1_names[1];
extern NJS_TEXLIST city_escape_uv_animated_model_texture_list_1;
extern Sint16 city_escape_uv_animated_model_chunk_model_polygons[52];
extern CnkDiffuseStream8 city_escape_uv_animated_model_chunk_model_vertices;
extern NJS_CNK_MODEL city_escape_uv_animated_model_chunk_model;
extern UVProgramThreeStrips city_escape_uv_animated_model_uvprogram_three_strips_records;
extern UVCHANGEINFO city_escape_uv_animated_model_uv_program;

NJS_TEXNAME city_escape_uv_animated_model_texture_list_1_names[1] = {
#include "assets/stg13D/city_escape_uv_animated_model_texture_list_1_names.inc"
    { city_escape_uv_animated_model_texture_list_1_names_fields_0(city_escape_sikake_07_64_label) },
};

NJS_TEXLIST city_escape_uv_animated_model_texture_list_1 = {
#include "assets/stg13D/city_escape_uv_animated_model_texture_list_1.inc"
    city_escape_uv_animated_model_texture_list_1_fields_0(city_escape_uv_animated_model_texture_list_1_names)
};

Sint16 city_escape_uv_animated_model_chunk_model_polygons[52] = {
ASSET_city_escape_uv_animated_model_chunk_model_polygons
};

CnkDiffuseStream8 city_escape_uv_animated_model_chunk_model_vertices = {
ASSET_city_escape_uv_animated_model_chunk_model_vertices
};

NJS_CNK_MODEL city_escape_uv_animated_model_chunk_model = {
#include "assets/stg13D/city_escape_uv_animated_model_chunk_model.inc"
    city_escape_uv_animated_model_chunk_model_fields_0((Sint32*)&city_escape_uv_animated_model_chunk_model_vertices, city_escape_uv_animated_model_chunk_model_polygons)
};

UVProgramThreeStrips city_escape_uv_animated_model_uvprogram_three_strips_records = {
ASSET_city_escape_uv_animated_model_uvprogram_three_strips_records
};

UVCHANGEINFO city_escape_uv_animated_model_uv_program = {
#include "assets/stg13D/city_escape_uv_animated_model_uv_program.inc"
    city_escape_uv_animated_model_uv_program_fields_0(NULL, (s16*)&city_escape_uv_animated_model_uvprogram_three_strips_records, NULL, NULL, NULL)
};


char city_escape_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";
char city_escape_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME city_escape_uv_animated_model_texture_list_2_names[2] = {
#include "assets/stg13D/city_escape_uv_animated_model_texture_list_2_names.inc"
    { city_escape_uv_animated_model_texture_list_2_names_fields_0(city_escape_sikake_06_64_label_3) },
    { city_escape_uv_animated_model_texture_list_2_names_fields_1(city_escape_sikake_08_64_label_3) },
};

NJS_TEXLIST city_escape_uv_animated_model_texture_list_2 = {
#include "assets/stg13D/city_escape_uv_animated_model_texture_list_2.inc"
    city_escape_uv_animated_model_texture_list_2_fields_0(city_escape_uv_animated_model_texture_list_2_names)
};

MobileLandUvPolygons city_escape_basic_chunk_model_set_chunk_model_polygon_list =
#include "src/common/assets/mobile_land_uv_polygons.inc"
;

#include "assets/stg13D/uv_animated_model_vertex_streams.inc"

#include <OBJECT/mobile_land_uv_polygons.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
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



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28)==684)?1:-1];
extern MobileLandUvPolygons city_escape_basic_chunk_model_set_chunk_model_polygon_list;
extern CnkNormalStream28 city_escape_basic_chunk_model_set_chunk_model_vertices;
extern NJS_CNK_MODEL city_escape_basic_chunk_model_set_chunk_model;
extern NJS_MATERIAL city_escape_basic_chunk_model_set_ninja_materials_1[4];
extern Sint16 city_escape_basic_chunk_model_set_object_1_model_meshes_1_indices[58];
extern Sint16 city_escape_basic_chunk_model_set_object_1_model_meshes_2_indices[6];
extern Sint16 city_escape_basic_chunk_model_set_object_1_model_meshes_3_indices[14];
extern Sint16 city_escape_basic_chunk_model_set_object_1_model_meshes_4_indices[6];
extern NJS_TEX city_escape_basic_chunk_model_set_object_1_model_meshes_1_texcoords[46];
extern NJS_TEX city_escape_basic_chunk_model_set_object_1_model_meshes_2_texcoords[4];
extern NJS_TEX city_escape_basic_chunk_model_set_object_1_model_meshes_3_texcoords[10];
extern NJS_TEX city_escape_basic_chunk_model_set_object_1_model_meshes_4_texcoords[4];
extern NJS_MESHSET_GC24 city_escape_basic_chunk_model_set_object_1_model_meshes[4];
extern NJS_POINT3 city_escape_basic_chunk_model_set_object_1_model_points[26];
extern NJS_VECTOR city_escape_basic_chunk_model_set_object_1_model_normals[26];
extern NJS_MODEL city_escape_basic_chunk_model_set_object_1_model;
extern NJS_OBJECT city_escape_basic_chunk_model_set_object_1;
extern NJS_MATERIAL city_escape_basic_chunk_model_set_ninja_materials_2[1];
extern Sint16 city_escape_basic_chunk_model_set_object_2_model_meshes_1_indices[16];
extern NJS_TEX city_escape_basic_chunk_model_set_object_2_model_meshes_1_texcoords[12];
extern NJS_MESHSET_GC24 city_escape_basic_chunk_model_set_object_2_model_meshes[1];
extern NJS_POINT3 city_escape_basic_chunk_model_set_object_2_model_points[8];
extern NJS_VECTOR city_escape_basic_chunk_model_set_object_2_model_normals[8];
extern NJS_MODEL city_escape_basic_chunk_model_set_object_2_model;
extern NJS_MODEL city_escape_basic_chunk_model_set_object_2_model;
extern NJS_OBJECT city_escape_basic_chunk_model_set_object_2;

CnkNormalStream28 city_escape_basic_chunk_model_set_chunk_model_vertices = {
ASSET_city_escape_basic_chunk_model_set_chunk_model_vertices
};

NJS_CNK_MODEL city_escape_basic_chunk_model_set_chunk_model = {
#include "assets/stg13D/city_escape_basic_chunk_model_set_chunk_model.inc"
    city_escape_basic_chunk_model_set_chunk_model_fields_0((Sint32*)&city_escape_basic_chunk_model_set_chunk_model_vertices, (Sint16 *)&city_escape_basic_chunk_model_set_chunk_model_polygon_list)
};

NJS_MATERIAL city_escape_basic_chunk_model_set_ninja_materials_1[4] = {
ASSET_city_escape_basic_chunk_model_set_ninja_materials_1
};

Sint16 city_escape_basic_chunk_model_set_object_1_model_meshes_1_indices[58] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_meshes_1_indices
};

Sint16 city_escape_basic_chunk_model_set_object_1_model_meshes_2_indices[6] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_meshes_2_indices
};

Sint16 city_escape_basic_chunk_model_set_object_1_model_meshes_3_indices[14] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_meshes_3_indices
};

Sint16 city_escape_basic_chunk_model_set_object_1_model_meshes_4_indices[6] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_meshes_4_indices
};

NJS_TEX city_escape_basic_chunk_model_set_object_1_model_meshes_1_texcoords[46] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_meshes_1_texcoords
};

NJS_TEX city_escape_basic_chunk_model_set_object_1_model_meshes_2_texcoords[4] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_meshes_2_texcoords
};

NJS_TEX city_escape_basic_chunk_model_set_object_1_model_meshes_3_texcoords[10] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_meshes_3_texcoords
};

NJS_TEX city_escape_basic_chunk_model_set_object_1_model_meshes_4_texcoords[4] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_meshes_4_texcoords
};

NJS_MESHSET_GC24 city_escape_basic_chunk_model_set_object_1_model_meshes[4] = {
#include "assets/stg13D/city_escape_basic_chunk_model_set_object_1_model_meshes.inc"
    { city_escape_basic_chunk_model_set_object_1_model_meshes_fields_0(city_escape_basic_chunk_model_set_object_1_model_meshes_1_indices, NULL, NULL, NULL, city_escape_basic_chunk_model_set_object_1_model_meshes_1_texcoords) },
    { city_escape_basic_chunk_model_set_object_1_model_meshes_fields_1(city_escape_basic_chunk_model_set_object_1_model_meshes_2_indices, NULL, NULL, NULL, city_escape_basic_chunk_model_set_object_1_model_meshes_2_texcoords) },
    { city_escape_basic_chunk_model_set_object_1_model_meshes_fields_2(city_escape_basic_chunk_model_set_object_1_model_meshes_3_indices, NULL, NULL, NULL, city_escape_basic_chunk_model_set_object_1_model_meshes_3_texcoords) },
    { city_escape_basic_chunk_model_set_object_1_model_meshes_fields_3(city_escape_basic_chunk_model_set_object_1_model_meshes_4_indices, NULL, NULL, NULL, city_escape_basic_chunk_model_set_object_1_model_meshes_4_texcoords) },
};

NJS_POINT3 city_escape_basic_chunk_model_set_object_1_model_points[26] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_points
};

NJS_VECTOR city_escape_basic_chunk_model_set_object_1_model_normals[26] = {
ASSET_city_escape_basic_chunk_model_set_object_1_model_normals
};

NJS_MODEL city_escape_basic_chunk_model_set_object_1_model = {
#include "assets/stg13D/city_escape_basic_chunk_model_set_object_1_model.inc"
    city_escape_basic_chunk_model_set_object_1_model_fields_0(city_escape_basic_chunk_model_set_object_1_model_points, city_escape_basic_chunk_model_set_object_1_model_normals, (NJS_MESHSET*)&city_escape_basic_chunk_model_set_object_1_model_meshes, city_escape_basic_chunk_model_set_ninja_materials_1)
};

NJS_OBJECT city_escape_basic_chunk_model_set_object_1 = {
#include "assets/stg13D/city_escape_basic_chunk_model_set_object_1.inc"
    city_escape_basic_chunk_model_set_object_1_fields_0(&city_escape_basic_chunk_model_set_object_1_model, NULL, NULL)
};

NJS_MATERIAL city_escape_basic_chunk_model_set_ninja_materials_2[1] = {
ASSET_city_escape_basic_chunk_model_set_ninja_materials_2
};

Sint16 city_escape_basic_chunk_model_set_object_2_model_meshes_1_indices[16] = {
ASSET_city_escape_basic_chunk_model_set_object_2_model_meshes_1_indices
};

NJS_TEX city_escape_basic_chunk_model_set_object_2_model_meshes_1_texcoords[12] = {
ASSET_city_escape_basic_chunk_model_set_object_2_model_meshes_1_texcoords
};

NJS_MESHSET_GC24 city_escape_basic_chunk_model_set_object_2_model_meshes[1] = {
#include "assets/stg13D/city_escape_basic_chunk_model_set_object_2_model_meshes.inc"
    { city_escape_basic_chunk_model_set_object_2_model_meshes_fields_0(city_escape_basic_chunk_model_set_object_2_model_meshes_1_indices, NULL, NULL, NULL, city_escape_basic_chunk_model_set_object_2_model_meshes_1_texcoords) },
};

NJS_POINT3 city_escape_basic_chunk_model_set_object_2_model_points[8] = {
ASSET_city_escape_basic_chunk_model_set_object_2_model_points
};

NJS_VECTOR city_escape_basic_chunk_model_set_object_2_model_normals[8] = {
ASSET_city_escape_basic_chunk_model_set_object_2_model_normals
};

NJS_MODEL city_escape_basic_chunk_model_set_object_2_model = {
#include "assets/stg13D/city_escape_basic_chunk_model_set_object_2_model.inc"
    city_escape_basic_chunk_model_set_object_2_model_fields_0(city_escape_basic_chunk_model_set_object_2_model_points, city_escape_basic_chunk_model_set_object_2_model_normals, (NJS_MESHSET*)&city_escape_basic_chunk_model_set_object_2_model_meshes, city_escape_basic_chunk_model_set_ninja_materials_2)
};

NJS_OBJECT city_escape_basic_chunk_model_set_object_2 = {
#include "assets/stg13D/city_escape_basic_chunk_model_set_object_2.inc"
    city_escape_basic_chunk_model_set_object_2_fields_0(&city_escape_basic_chunk_model_set_object_2_model, NULL, NULL)
};
