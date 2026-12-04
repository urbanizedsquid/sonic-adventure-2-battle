#include "assets/stg21D/diffuse_chunk_object.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[131];
    Uint32 end;
} CnkDiffuseStream131;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream131[(sizeof(CnkDiffuseStream131) == 2108) ? 1 : -1];
extern Sint16 sand_ocean_diffuse_chunk_object_model_polygons[936];
extern CnkDiffuseStream131 sand_ocean_diffuse_chunk_object_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_chunk_object_model;
extern NJS_CNK_OBJECT sand_ocean_diffuse_chunk_object;

Sint16 sand_ocean_diffuse_chunk_object_model_polygons[936] = {
ASSET_sand_ocean_diffuse_chunk_object_model_polygons
};

CnkDiffuseStream131 sand_ocean_diffuse_chunk_object_model_vertices = {
ASSET_sand_ocean_diffuse_chunk_object_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_chunk_object_model = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_object_model.inc"
    sand_ocean_diffuse_chunk_object_model_fields_0((Sint32*)&sand_ocean_diffuse_chunk_object_model_vertices, sand_ocean_diffuse_chunk_object_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_chunk_object = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_object.inc"
    sand_ocean_diffuse_chunk_object_fields_0(&sand_ocean_diffuse_chunk_object_model, NULL, NULL)
};

#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[9];
} UVStrip9;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[13];
} UVStrip13;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[16];
} UVStrip16;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[30];
} UVStrip30;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    UVStrip13 strip0;
    UVStrip3 strip1;
    UVStrip30 strip2;
    UVStrip8 strip3;
    UVStrip3 strip4;
    UVStrip3 strip5;
    UVStrip5 strip6;
    UVStrip14 strip7;
    UVStrip4 strip8;
    UVStrip3 strip9;
    UVStrip5 strip10;
    UVStrip3 strip11;
    UVStrip13 strip12;
    UVStrip3 strip13;
    UVStrip6 strip14;
    UVStrip4 strip15;
    UVStrip3 strip16;
    UVStrip11 strip17;
    UVStrip3 strip18;
    UVStrip6 strip19;
    UVStrip6 strip20;
    UVStrip6 strip21;
    UVStrip13 strip22;
    UVStrip7 strip23;
    UVStrip3 strip24;
    UVStrip3 strip25;
    UVStrip6 strip26;
    UVStrip9 strip27;
    UVStrip3 strip28;
    UVStrip4 strip29;
    UVStrip3 strip30;
    UVStrip4 strip31;
    UVStrip5 strip32;
    UVStrip6 strip33;
    UVStrip5 strip34;
    UVStrip9 strip35;
    UVStrip6 strip36;
    UVStrip5 strip37;
    UVStrip6 strip38;
    UVStrip10 strip39;
    UVStrip5 strip40;
    UVStrip16 strip41;
    UVStrip6 strip42;
    UVStrip4 strip43;
} DiffuseChunkUvProgram;
size_assert(DiffuseChunkUvProgram, 1352);

DiffuseChunkUvProgram sand_ocean_diffuse_chunk_object_diffuse_chunk_uv_program_records = {
ASSET_sand_ocean_diffuse_chunk_object_diffuse_chunk_uv_program_records
};

UVCHANGEINFO sand_ocean_diffuse_chunk_object_uv_program = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_object_uv_program.inc"
    sand_ocean_diffuse_chunk_object_uv_program_fields_0(NULL, (s16*)&sand_ocean_diffuse_chunk_object_diffuse_chunk_uv_program_records, NULL, NULL, NULL)
};

#include "assets/stg21D/diffuse_object_22_ver.inc"

#include "include/STAGE/stg21_sand_ocean/diffuse_object_22_uv.h"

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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream22[(sizeof(CnkDiffuseStream22) == 364) ? 1 : -1];
extern Sint16 sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model_polygons[128];
extern CnkDiffuseStream22 sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model;
extern NJS_CNK_OBJECT sand_ocean_diffuse_object_22_vertices_secondary_chunk_object;

Sint16 sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model_polygons[128] = {
ASSET_sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model_polygons
};

CnkDiffuseStream22 sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model_vertices = {
ASSET_sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model = {
#include "assets/stg21D/sand_ocean/diffuse_object_22_vertices_secondary_chunk_object_model.inc"
    diffuse_object_22_vertices_secondary_chunk_object_model_fields_0((Sint32*)&sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model_vertices, sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_object_22_vertices_secondary_chunk_object = {
#include "assets/stg21D/sand/ocean_diffuse_object_22_vertices_secondary_chunk_object.inc"
    ocean_diffuse_object_22_vertices_secondary_chunk_object_fields_0(&sand_ocean_diffuse_object_22_vertices_secondary_chunk_object_model)
};

DiffuseObject22UvProgram sand_ocean_diffuse_object_22_vertices_secondary_diffuse_object22_uv_program_records = {
ASSET_sand_ocean_diffuse_object_22_vertices_secondary_diffuse_object22_uv_program_records
};

UVCHANGEINFO sand_ocean_diffuse_object_22_vertices_secondary_uv_program = {
#include "assets/stg21D/sand_ocean_diffuse_object_22_vertices_secondary_uv_program.inc"
    sand_ocean_diffuse_object_22_vertices_secondary_uv_program_fields_0(NULL, (s16 *)&sand_ocean_diffuse_object_22_vertices_secondary_diffuse_object22_uv_program_records, NULL, NULL, NULL)
};

#include "assets/stg21D/diffuse_object_22_ver_vertex_streams.inc"

#include "include/STAGE/stg21_sand_ocean/diffuse_object_22_uv.h"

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

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream22[(sizeof(CnkDiffuseStream22) == 364) ? 1 : -1];
extern Sint16 sand_ocean_diffuse_object_22_vertices_chunk_object_model_polygons[128];
extern CnkDiffuseStream22 sand_ocean_diffuse_object_22_vertices_chunk_object_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_object_22_vertices_chunk_object_model;
extern NJS_CNK_OBJECT sand_ocean_diffuse_object_22_vertices_chunk_object;

Sint16 sand_ocean_diffuse_object_22_vertices_chunk_object_model_polygons[128] = {
ASSET_sand_ocean_diffuse_object_22_vertices_chunk_object_model_polygons
};

CnkDiffuseStream22 sand_ocean_diffuse_object_22_vertices_chunk_object_model_vertices = {
ASSET_sand_ocean_diffuse_object_22_vertices_chunk_object_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_object_22_vertices_chunk_object_model = {
#include "assets/stg21D/sand_ocean_diffuse_object_22_vertices_chunk_object_model.inc"
    sand_ocean_diffuse_object_22_vertices_chunk_object_model_fields_0((Sint32*)&sand_ocean_diffuse_object_22_vertices_chunk_object_model_vertices, sand_ocean_diffuse_object_22_vertices_chunk_object_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_object_22_vertices_chunk_object = {
#include "assets/stg21D/sand_ocean_diffuse_object_22_vertices_chunk_object.inc"
    sand_ocean_diffuse_object_22_vertices_chunk_object_fields_0(&sand_ocean_diffuse_object_22_vertices_chunk_object_model, NULL, NULL)
};

DiffuseObject22UvProgram sand_ocean_diffuse_object_22_vertices_diffuse_object22_uv_program_records = {
ASSET_sand_ocean_diffuse_object_22_vertices_diffuse_object22_uv_program_records
};

UVCHANGEINFO sand_ocean_diffuse_object_22_vertices_uv_program = {
#include "assets/stg21D/sand_ocean_diffuse_object_22_vertices_uv_program.inc"
    sand_ocean_diffuse_object_22_vertices_uv_program_fields_0(NULL, (s16 *)&sand_ocean_diffuse_object_22_vertices_diffuse_object22_uv_program_records, NULL, NULL, NULL)
};

#include "assets/stg21D/uv_animation_region_1.inc"

/* Chunk model and UV animation selected by region flag 0x100. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <include/MAIN/chunk_texture_animation.h>

Sint16 sand_ocean_uv_animation_region_100_signed_halfwords_1[114] = {
#include "assets/stg21D/uv_animation_region_100/strips.inc"
};

Sint32 sand_ocean_uv_animation_region_100_signed_words[87] = {
#include "assets/stg21D/uv_animation_region_100/vertices.inc"
};

NJS_CNK_MODEL sand_ocean_uv_animation_region_100_chunk_object_model = {
#include "assets/stg21D/sand_ocean_uv_animation_region_100_chunk_object_model.inc"
    sand_ocean_uv_animation_region_100_chunk_object_model_fields_0(sand_ocean_uv_animation_region_100_signed_words, sand_ocean_uv_animation_region_100_signed_halfwords_1)
};

NJS_CNK_OBJECT sand_ocean_uv_animation_region_100_chunk_object = {
#include "assets/stg21D/sand_ocean_uv_animation_region_100_chunk_object.inc"
    sand_ocean_uv_animation_region_100_chunk_object_fields_0(&sand_ocean_uv_animation_region_100_chunk_object_model, NULL, NULL)
};

Sint16 sand_ocean_uv_animation_region_100_signed_halfwords_2[76] = {
#include "assets/stg21D/uv_animation_region_100/uvs.inc"
};

ChunkMaterialAnimationGC sand_ocean_uv_animation_region_100_chunk_material_animation = {
#include "assets/stg21D/sand_ocean_uv_animation_region_100_chunk_material_animation.inc"
    sand_ocean_uv_animation_region_100_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)sand_ocean_uv_animation_region_100_signed_halfwords_2, NULL, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_stg21_d_5_ca78_chunk_object_model_polygon_list[354] = {
ASSET_sand_ocean_stg21_d_5_ca78_chunk_object_model_polygon_list
};

#include "assets/stg21D/stg21d.inc"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern Sint16 sand_ocean_stg21_d_5_ca78_chunk_object_model_polygon_list[];

CnkColorVertexList50 sand_ocean_stg21_d_5_ca78_chunk_object_model_vertex_list = {
ASSET_sand_ocean_stg21_d_5_ca78_chunk_object_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_5_ca78_chunk_object_model = {
#include "assets/stg21D/sand_ocean_stg21_d_5_ca78_chunk_object_model.inc"
    sand_ocean_stg21_d_5_ca78_chunk_object_model_fields_0((Sint32*)&sand_ocean_stg21_d_5_ca78_chunk_object_model_vertex_list, sand_ocean_stg21_d_5_ca78_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_5_ca78_chunk_object = {
#include "assets/stg21D/sand_ocean_stg21_d_5_ca78_chunk_object.inc"
    sand_ocean_stg21_d_5_ca78_chunk_object_fields_0(&sand_ocean_stg21_d_5_ca78_chunk_object_model, 0, 0)
};

#include "samt/sonic/uvcng.h"







typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[15];
} UVStrip15;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[20];
} UVStrip20;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip15 strip0;
    UVStrip3 strip1;
    UVStrip3 strip2;
    UVStrip6 strip3;
    UVStrip3 strip4;
    UVStrip7 strip5;
    UVStrip20 strip6;
    UVStrip5 strip7;
    UVStrip7 strip8;
    UVStrip3 strip9;
    UVStrip4 strip10;
    UVStrip5 strip11;
    UVStrip3 strip12;
    UVStrip3 strip13;
    UVStrip8 strip14;
    UVStrip8 strip15;
    UVStrip5 strip16;
} UVProgram17;
size_assert(UVProgram17, 504);
size_assert(UVCHANGEINFO, 36);

UVProgram17 sand_ocean_stg21_d_5_ca78_uvprogram17_records = {
ASSET_sand_ocean_stg21_d_5_ca78_uvprogram17_records
};

UVCHANGEINFO sand_ocean_stg21_d_5_ca78_uv_program = {
#include "assets/stg21D/sand_ocean_stg21_d_5_ca78_uv_program.inc"
    sand_ocean_stg21_d_5_ca78_uv_program_fields_0(NULL, (s16*)&sand_ocean_stg21_d_5_ca78_uvprogram17_records, NULL, NULL, NULL)
};

#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

/* Chunk model and material animation selected by region flags 0x08 and 0x10. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <include/MAIN/chunk_texture_animation.h>

Sint16 sand_ocean_uv_animation_regions_08_10_signed_halfwords_1[1070] = {
#include "assets/stg21D/uv_animation_regions_08_10/strips.inc"
};

Sint32 sand_ocean_uv_animation_regions_08_10_signed_words_1[591] = {
#include "assets/stg21D/uv_animation_regions_08_10/vertices.inc"
};

NJS_CNK_MODEL sand_ocean_uv_animation_regions_08_10_chunk_object_1_model = {
#include "assets/stg21D/sand_ocean_uv_animation_regions_08_10_chunk_object_1_model.inc"
    sand_ocean_uv_animation_regions_08_10_chunk_object_1_model_fields_0(sand_ocean_uv_animation_regions_08_10_signed_words_1, sand_ocean_uv_animation_regions_08_10_signed_halfwords_1)
};

NJS_CNK_OBJECT sand_ocean_uv_animation_regions_08_10_chunk_object_1 = {
#include "assets/stg21D/sand_ocean_uv_animation_regions_08_10_chunk_object_1.inc"
    sand_ocean_uv_animation_regions_08_10_chunk_object_1_fields_0(&sand_ocean_uv_animation_regions_08_10_chunk_object_1_model, NULL, NULL)
};

Sint16 sand_ocean_uv_animation_regions_08_10_signed_halfwords_2[766] = {
#include "assets/stg21D/uv_animation_regions_08_10/uvs.inc"
};

/* The runtime also applies this animation through object lbl_21_data_61AA4. */
ChunkMaterialAnimationGC sand_ocean_uv_animation_regions_08_10_chunk_material_animation_1 = { 0x2u, 1u, 1u, NULL, (const ChunkAnimationKeys *)sand_ocean_uv_animation_regions_08_10_signed_halfwords_2, NULL, NULL, NULL, 0, 0 };

/* Chunk model and material animation selected by region flags 0x40, 0x80 and 0x100. */

Sint16 sand_ocean_uv_animation_regions_08_10_signed_halfwords_3[94] = {
#include "assets/stg21D/uv_animation_regions_40_80_100/strips.inc"
};

Sint32 sand_ocean_uv_animation_regions_08_10_signed_words_2[67] = {
#include "assets/stg21D/uv_animation_regions_40_80_100/vertices.inc"
};

NJS_CNK_MODEL sand_ocean_uv_animation_regions_08_10_chunk_object_2_model = {
#include "assets/stg21D/sand_ocean_uv_animation_regions_08_10_chunk_object_2_model.inc"
    sand_ocean_uv_animation_regions_08_10_chunk_object_2_model_fields_0(sand_ocean_uv_animation_regions_08_10_signed_words_2, sand_ocean_uv_animation_regions_08_10_signed_halfwords_3)
};

NJS_CNK_OBJECT sand_ocean_uv_animation_regions_08_10_chunk_object_2 = {
#include "assets/stg21D/sand_ocean_uv_animation_regions_08_10_chunk_object_2.inc"
    sand_ocean_uv_animation_regions_08_10_chunk_object_2_fields_0(&sand_ocean_uv_animation_regions_08_10_chunk_object_2_model, NULL, NULL)
};

Sint16 sand_ocean_uv_animation_regions_08_10_signed_halfwords_4[60] = {
#include "assets/stg21D/uv_animation_regions_40_80_100/uvs.inc"
};

ChunkMaterialAnimationGC sand_ocean_uv_animation_regions_08_10_chunk_material_animation_2 = { 0x2u, 1u, 1u, NULL, (const ChunkAnimationKeys *)sand_ocean_uv_animation_regions_08_10_signed_halfwords_4, NULL, NULL, NULL, 0, 0 };

char sand_ocean_kd_so_gckemuri01_label[17] __attribute__((aligned(4))) = "kd_so_gckemuri01";
