#include "assets/stg23D/hidden_base_stage_chunk_texture_names.inc"

#include "assets/stg23D/hidden_base_stage_chunk.inc"

#include "OBJECT/chunk_geometry.h"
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
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
typedef char CnkDiffuseStream72Layout[(
    sizeof(CnkDiffuseStream72) == 1164 &&
    offsetof(CnkDiffuseStream72, header) == 0 &&
    offsetof(CnkDiffuseStream72, range) == 4 &&
    offsetof(CnkDiffuseStream72, vertices) == 8 &&
    offsetof(CnkDiffuseStream72, end) == 1160
) ? 1 : -1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_10[386];
extern CnkDiffuseStream72 hidden_base_stage_vertex_commands_10;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_10;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_1;

Sint16 hidden_base_stage_resource_signed_halfwords_bank_10[386] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_10
};

CnkDiffuseStream72 hidden_base_stage_vertex_commands_10 = {
ASSET_hidden_base_stage_vertex_commands_10
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_10 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_10.inc"
    hidden_base_stage_chunk_models_10_fields_0((Sint32*)&hidden_base_stage_vertex_commands_10, hidden_base_stage_resource_signed_halfwords_bank_10)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_1 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_1.inc"
    hidden_base_stage_chunk_objects_1_fields_0(&hidden_base_stage_chunk_models_10, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef char UVStrip3Layout[(
    sizeof(UVStrip3) == 16 &&
    offsetof(UVStrip3, plistoff) == 0 &&
    offsetof(UVStrip3, adduvnum) == 2 &&
    offsetof(UVStrip3, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef char UVStrip4Layout[(
    sizeof(UVStrip4) == 20 &&
    offsetof(UVStrip4, plistoff) == 0 &&
    offsetof(UVStrip4, adduvnum) == 2 &&
    offsetof(UVStrip4, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef char UVStrip5Layout[(
    sizeof(UVStrip5) == 24 &&
    offsetof(UVStrip5, plistoff) == 0 &&
    offsetof(UVStrip5, adduvnum) == 2 &&
    offsetof(UVStrip5, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef char UVStrip6Layout[(
    sizeof(UVStrip6) == 28 &&
    offsetof(UVStrip6, plistoff) == 0 &&
    offsetof(UVStrip6, adduvnum) == 2 &&
    offsetof(UVStrip6, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef char UVStrip7Layout[(
    sizeof(UVStrip7) == 32 &&
    offsetof(UVStrip7, plistoff) == 0 &&
    offsetof(UVStrip7, adduvnum) == 2 &&
    offsetof(UVStrip7, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[9];
} UVStrip9;
typedef char UVStrip9Layout[(
    sizeof(UVStrip9) == 40 &&
    offsetof(UVStrip9, plistoff) == 0 &&
    offsetof(UVStrip9, adduvnum) == 2 &&
    offsetof(UVStrip9, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;
typedef char UVStrip11Layout[(
    sizeof(UVStrip11) == 48 &&
    offsetof(UVStrip11, plistoff) == 0 &&
    offsetof(UVStrip11, adduvnum) == 2 &&
    offsetof(UVStrip11, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[15];
} UVStrip15;
typedef char UVStrip15Layout[(
    sizeof(UVStrip15) == 64 &&
    offsetof(UVStrip15, plistoff) == 0 &&
    offsetof(UVStrip15, adduvnum) == 2 &&
    offsetof(UVStrip15, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip15 strip1;
    UVStrip3 strip2;
    UVStrip3 strip3;
    UVStrip4 strip4;
    UVStrip7 strip5;
    UVStrip9 strip6;
    UVStrip7 strip7;
    UVStrip3 strip8;
    UVStrip3 strip9;
    UVStrip9 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip3 strip13;
    UVStrip7 strip14;
    UVStrip11 strip15;
    UVStrip5 strip16;
    UVStrip6 strip17;
    UVStrip4 strip18;
} UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1;
typedef char UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1Layout[(
    sizeof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1) == 552 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, stripnum) == 0 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, stride) == 2 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip0) == 4 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip1) == 24 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip2) == 88 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip3) == 104 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip4) == 120 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip5) == 140 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip6) == 172 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip7) == 212 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip8) == 244 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip9) == 260 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip10) == 276 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip11) == 316 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip12) == 336 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip13) == 384 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip14) == 400 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip15) == 432 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip16) == 480 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip17) == 504 &&
    offsetof(UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1, strip18) == 532
) ? 1 : -1];
extern UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1 hidden_base_stage_resources_uv_program_1;
extern UVCHANGEINFO hidden_base_area_scenery_uv_animation_1;

UVProgramStrips4x1_15x1_3x2_4x1_7x1_9x1_7x1_3x2_9x1_4x1_11x1_3x1_7x1_11x1_5x1_6x1_4x1 hidden_base_stage_resources_uv_program_1 = {
ASSET_hidden_base_stage_resources_uv_program_1
};

UVCHANGEINFO hidden_base_area_scenery_uv_animation_1 = { 0x2u, 1u, 1u, NULL, (s16*)&hidden_base_stage_resources_uv_program_1, NULL, NULL, NULL, 0, 0 };

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 hidden_base_stage_resource_signed_halfwords_bank_11[274] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_11
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct CnkDiffuseVertexList59 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkDiffuseVertex vertices[59];
    Uint32 end;
} CnkDiffuseVertexList59;
size_assert(CnkDiffuseVertexList59, 956);

CnkDiffuseVertexList59 hidden_base_stage_resource_cnk_diffuse_vertex_list59_records_bank = {
ASSET_hidden_base_stage_resource_cnk_diffuse_vertex_list59_records_bank
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_11 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_11.inc"
    hidden_base_stage_chunk_models_11_fields_0((Sint32*)&hidden_base_stage_resource_cnk_diffuse_vertex_list59_records_bank, hidden_base_stage_resource_signed_halfwords_bank_11)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_2 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_2.inc"
    hidden_base_stage_chunk_objects_2_fields_0(&hidden_base_stage_chunk_models_11, 0, 0)
};

#define UV_STRIP(count) struct { Sint16 plistoff, adduvnum; NJS_TEX adduvs[count]; }

typedef struct ChunkSceneUvProgram {
    Sint16 stripnum;
    Sint16 stride;
    UV_STRIP(3) strip0;
    UV_STRIP(6) strip1;
    UV_STRIP(5) strip2;
    UV_STRIP(3) strip3;
    UV_STRIP(5) strip4;
    UV_STRIP(5) strip5;
    UV_STRIP(12) strip6;
    UV_STRIP(5) strip7;
    UV_STRIP(5) strip8;
    UV_STRIP(3) strip9;
    UV_STRIP(5) strip10;
    UV_STRIP(8) strip11;
    UV_STRIP(6) strip12;
    UV_STRIP(5) strip13;
    UV_STRIP(6) strip14;
} ChunkSceneUvProgram;
#undef UV_STRIP
size_assert(ChunkSceneUvProgram, 392);

ChunkSceneUvProgram hidden_base_stage_resources_uv_program_2 = {
ASSET_hidden_base_stage_resources_uv_program_2
};

UVCHANGEINFO hidden_base_area_scenery_uv_animation_2 = {
#include "assets/stg23D/hidden_base_area_scenery_resource_payload_2.inc"
    hidden_base_area_scenery_resource_payload_2_fields_0(NULL, (s16*)&hidden_base_stage_resources_uv_program_2, NULL, NULL, NULL)
};

#include "assets/stg23D/hidden_base_stage_chunk_polygon_streams.inc"

#include "assets/stg23D/hidden_base_stage_chunk_part_02.inc"

#include "OBJECT/chunk_geometry.h"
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
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef char CnkDiffuseStream13Layout[(
    sizeof(CnkDiffuseStream13) == 220 &&
    offsetof(CnkDiffuseStream13, header) == 0 &&
    offsetof(CnkDiffuseStream13, range) == 4 &&
    offsetof(CnkDiffuseStream13, vertices) == 8 &&
    offsetof(CnkDiffuseStream13, end) == 216
) ? 1 : -1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_12[70];
extern CnkDiffuseStream13 hidden_base_stage_vertex_commands_11;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_12;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_3;

Sint16 hidden_base_stage_resource_signed_halfwords_bank_12[70] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_12
};

CnkDiffuseStream13 hidden_base_stage_vertex_commands_11 = {
ASSET_hidden_base_stage_vertex_commands_11
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_12 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_12.inc"
    hidden_base_stage_chunk_models_12_fields_0((Sint32*)&hidden_base_stage_vertex_commands_11, hidden_base_stage_resource_signed_halfwords_bank_12)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_3 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_3.inc"
    hidden_base_stage_chunk_objects_3_fields_0(&hidden_base_stage_chunk_models_12, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char UVStrip5Layout[(
    sizeof(UVStrip5) == 24 &&
    offsetof(UVStrip5, plistoff) == 0 &&
    offsetof(UVStrip5, adduvnum) == 2 &&
    offsetof(UVStrip5, adduvs) == 4
) ? 1 : -1];
typedef char UVStrip6Layout[(
    sizeof(UVStrip6) == 28 &&
    offsetof(UVStrip6, plistoff) == 0 &&
    offsetof(UVStrip6, adduvnum) == 2 &&
    offsetof(UVStrip6, adduvs) == 4
) ? 1 : -1];
typedef char UVStrip7Layout[(
    sizeof(UVStrip7) == 32 &&
    offsetof(UVStrip7, plistoff) == 0 &&
    offsetof(UVStrip7, adduvnum) == 2 &&
    offsetof(UVStrip7, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip6 strip0;
    UVStrip7 strip1;
    UVStrip5 strip2;
} UVProgramStrips6x1_7x1_5x1;
typedef char UVProgramStrips6x1_7x1_5x1Layout[(
    sizeof(UVProgramStrips6x1_7x1_5x1) == 88 &&
    offsetof(UVProgramStrips6x1_7x1_5x1, stripnum) == 0 &&
    offsetof(UVProgramStrips6x1_7x1_5x1, stride) == 2 &&
    offsetof(UVProgramStrips6x1_7x1_5x1, strip0) == 4 &&
    offsetof(UVProgramStrips6x1_7x1_5x1, strip1) == 32 &&
    offsetof(UVProgramStrips6x1_7x1_5x1, strip2) == 64
) ? 1 : -1];
extern UVProgramStrips6x1_7x1_5x1 hidden_base_stage_resources_uv_program_3;
extern UVCHANGEINFO hidden_base_area_scenery_uv_animation_3;

UVProgramStrips6x1_7x1_5x1 hidden_base_stage_resources_uv_program_3 = {
ASSET_hidden_base_stage_resources_uv_program_3
};

UVCHANGEINFO hidden_base_area_scenery_uv_animation_3 = { 0x2u, 1u, 1u, NULL, (s16*)&hidden_base_stage_resources_uv_program_3, NULL, NULL, NULL, 0, 0 };

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 hidden_base_chunk_surface_uv_chunk_object_model_polygon_list[1414] = {
ASSET_hidden_base_chunk_surface_uv_chunk_object_model_polygon_list
};

#include "assets/stg23D/chunk_surface_uv.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct CnkDiffuseVertexList226 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkDiffuseVertex vertices[226];
    Uint32 end;
} CnkDiffuseVertexList226;
size_assert(CnkDiffuseVertexList226, 0xE2C);

extern Sint16 hidden_base_chunk_surface_uv_chunk_object_model_polygon_list[1414];

CnkDiffuseVertexList226 hidden_base_chunk_surface_uv_chunk_object_model_vertex_list = {
ASSET_hidden_base_chunk_surface_uv_chunk_object_model_vertex_list
};

NJS_CNK_MODEL hidden_base_chunk_surface_uv_chunk_object_model = {
#include "assets/stg23D/hidden_base_chunk_surface_uv_chunk_object_model.inc"
    hidden_base_chunk_surface_uv_chunk_object_model_fields_0((Sint32*)&hidden_base_chunk_surface_uv_chunk_object_model_vertex_list, hidden_base_chunk_surface_uv_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_chunk_surface_uv_chunk_object = {
#include "assets/stg23D/hidden_base_chunk_surface_uv_chunk_object.inc"
    hidden_base_chunk_surface_uv_chunk_object_fields_0(&hidden_base_chunk_surface_uv_chunk_object_model, 0, 0)
};

#define UV_STRIP(count) struct { Sint16 plistoff, adduvnum; NJS_TEX adduvs[count]; }

typedef struct ChunkSurfaceUvProgram {
    Sint16 stripnum;
    Sint16 stride;
    UV_STRIP(7) strip0;
    UV_STRIP(3) strip1;
    UV_STRIP(21) strip2;
    UV_STRIP(3) strip3;
    UV_STRIP(8) strip4;
    UV_STRIP(3) strip5;
    UV_STRIP(3) strip6;
    UV_STRIP(5) strip7;
    UV_STRIP(5) strip8;
    UV_STRIP(5) strip9;
    UV_STRIP(8) strip10;
    UV_STRIP(3) strip11;
    UV_STRIP(3) strip12;
    UV_STRIP(5) strip13;
    UV_STRIP(5) strip14;
    UV_STRIP(3) strip15;
    UV_STRIP(3) strip16;
    UV_STRIP(3) strip17;
    UV_STRIP(11) strip18;
    UV_STRIP(5) strip19;
    UV_STRIP(5) strip20;
    UV_STRIP(3) strip21;
    UV_STRIP(3) strip22;
    UV_STRIP(3) strip23;
    UV_STRIP(9) strip24;
    UV_STRIP(3) strip25;
    UV_STRIP(12) strip26;
    UV_STRIP(3) strip27;
    UV_STRIP(4) strip28;
    UV_STRIP(7) strip29;
    UV_STRIP(3) strip30;
    UV_STRIP(9) strip31;
    UV_STRIP(6) strip32;
    UV_STRIP(3) strip33;
    UV_STRIP(3) strip34;
    UV_STRIP(6) strip35;
    UV_STRIP(16) strip36;
    UV_STRIP(5) strip37;
    UV_STRIP(4) strip38;
    UV_STRIP(4) strip39;
    UV_STRIP(8) strip40;
    UV_STRIP(5) strip41;
    UV_STRIP(8) strip42;
    UV_STRIP(13) strip43;
    UV_STRIP(8) strip44;
    UV_STRIP(3) strip45;
    UV_STRIP(8) strip46;
    UV_STRIP(9) strip47;
    UV_STRIP(3) strip48;
    UV_STRIP(7) strip49;
    UV_STRIP(3) strip50;
    UV_STRIP(5) strip51;
    UV_STRIP(4) strip52;
    UV_STRIP(6) strip53;
    UV_STRIP(3) strip54;
    UV_STRIP(3) strip55;
    UV_STRIP(4) strip56;
    UV_STRIP(3) strip57;
    UV_STRIP(3) strip58;
    UV_STRIP(4) strip59;
    UV_STRIP(5) strip60;
    UV_STRIP(5) strip61;
    UV_STRIP(4) strip62;
    UV_STRIP(7) strip63;
    UV_STRIP(3) strip64;
    UV_STRIP(6) strip65;
    UV_STRIP(11) strip66;
    UV_STRIP(12) strip67;
    UV_STRIP(8) strip68;
    UV_STRIP(8) strip69;
    UV_STRIP(19) strip70;
    UV_STRIP(3) strip71;
    UV_STRIP(10) strip72;
    UV_STRIP(4) strip73;
    UV_STRIP(4) strip74;
} ChunkSurfaceUvProgram;
#undef UV_STRIP
size_assert(ChunkSurfaceUvProgram, 0x818);

ChunkSurfaceUvProgram hidden_base_chunk_surface_uv_chunk_surface_uv_program_records = {
ASSET_hidden_base_chunk_surface_uv_chunk_surface_uv_program_records
};

UVCHANGEINFO hidden_base_chunk_surface_uv_uv_program = {
#include "assets/stg23D/hidden_base_chunk_surface_uv_uv_program.inc"
    hidden_base_chunk_surface_uv_uv_program_fields_0(NULL, (s16 *)&hidden_base_chunk_surface_uv_chunk_surface_uv_program_records, NULL, NULL, NULL)
};

#include "assets/stg23D/hidden_base_stage_chunk_part_03.inc"

#include "OBJECT/chunk_geometry.h"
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
    CnkDiffuseVertex vertices[152];
    Uint32 end;
} CnkDiffuseStream152;
typedef char CnkDiffuseStream152Layout[(
    sizeof(CnkDiffuseStream152) == 2444 &&
    offsetof(CnkDiffuseStream152, header) == 0 &&
    offsetof(CnkDiffuseStream152, range) == 4 &&
    offsetof(CnkDiffuseStream152, vertices) == 8 &&
    offsetof(CnkDiffuseStream152, end) == 2440
) ? 1 : -1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_13[802];
extern CnkDiffuseStream152 hidden_base_stage_vertex_commands_12;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_13;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_4;

Sint16 hidden_base_stage_resource_signed_halfwords_bank_13[802] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_13
};

CnkDiffuseStream152 hidden_base_stage_vertex_commands_12 = {
ASSET_hidden_base_stage_vertex_commands_12
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_13 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_13.inc"
    hidden_base_stage_chunk_models_13_fields_0((Sint32*)&hidden_base_stage_vertex_commands_12, hidden_base_stage_resource_signed_halfwords_bank_13)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_4 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_4.inc"
    hidden_base_stage_chunk_objects_4_fields_0(&hidden_base_stage_chunk_models_13, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char UVStrip3Layout[(
    sizeof(UVStrip3) == 16 &&
    offsetof(UVStrip3, plistoff) == 0 &&
    offsetof(UVStrip3, adduvnum) == 2 &&
    offsetof(UVStrip3, adduvs) == 4
) ? 1 : -1];
typedef char UVStrip4Layout[(
    sizeof(UVStrip4) == 20 &&
    offsetof(UVStrip4, plistoff) == 0 &&
    offsetof(UVStrip4, adduvnum) == 2 &&
    offsetof(UVStrip4, adduvs) == 4
) ? 1 : -1];
typedef char UVStrip5Layout[(
    sizeof(UVStrip5) == 24 &&
    offsetof(UVStrip5, plistoff) == 0 &&
    offsetof(UVStrip5, adduvnum) == 2 &&
    offsetof(UVStrip5, adduvs) == 4
) ? 1 : -1];
typedef char UVStrip6Layout[(
    sizeof(UVStrip6) == 28 &&
    offsetof(UVStrip6, plistoff) == 0 &&
    offsetof(UVStrip6, adduvnum) == 2 &&
    offsetof(UVStrip6, adduvs) == 4
) ? 1 : -1];
typedef char UVStrip7Layout[(
    sizeof(UVStrip7) == 32 &&
    offsetof(UVStrip7, plistoff) == 0 &&
    offsetof(UVStrip7, adduvnum) == 2 &&
    offsetof(UVStrip7, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef char UVStrip8Layout[(
    sizeof(UVStrip8) == 36 &&
    offsetof(UVStrip8, plistoff) == 0 &&
    offsetof(UVStrip8, adduvnum) == 2 &&
    offsetof(UVStrip8, adduvs) == 4
) ? 1 : -1];
typedef char UVStrip9Layout[(
    sizeof(UVStrip9) == 40 &&
    offsetof(UVStrip9, plistoff) == 0 &&
    offsetof(UVStrip9, adduvnum) == 2 &&
    offsetof(UVStrip9, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef char UVStrip10Layout[(
    sizeof(UVStrip10) == 44 &&
    offsetof(UVStrip10, plistoff) == 0 &&
    offsetof(UVStrip10, adduvnum) == 2 &&
    offsetof(UVStrip10, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[16];
} UVStrip16;
typedef char UVStrip16Layout[(
    sizeof(UVStrip16) == 68 &&
    offsetof(UVStrip16, plistoff) == 0 &&
    offsetof(UVStrip16, adduvnum) == 2 &&
    offsetof(UVStrip16, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[19];
} UVStrip19;
typedef char UVStrip19Layout[(
    sizeof(UVStrip19) == 80 &&
    offsetof(UVStrip19, plistoff) == 0 &&
    offsetof(UVStrip19, adduvnum) == 2 &&
    offsetof(UVStrip19, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip16 strip0;
    UVStrip9 strip1;
    UVStrip3 strip2;
    UVStrip3 strip3;
    UVStrip3 strip4;
    UVStrip4 strip5;
    UVStrip4 strip6;
    UVStrip9 strip7;
    UVStrip5 strip8;
    UVStrip3 strip9;
    UVStrip4 strip10;
    UVStrip5 strip11;
    UVStrip6 strip12;
    UVStrip3 strip13;
    UVStrip5 strip14;
    UVStrip8 strip15;
    UVStrip6 strip16;
    UVStrip4 strip17;
    UVStrip6 strip18;
    UVStrip6 strip19;
    UVStrip6 strip20;
    UVStrip9 strip21;
    UVStrip6 strip22;
    UVStrip5 strip23;
    UVStrip3 strip24;
    UVStrip5 strip25;
    UVStrip5 strip26;
    UVStrip5 strip27;
    UVStrip10 strip28;
    UVStrip6 strip29;
    UVStrip7 strip30;
    UVStrip6 strip31;
    UVStrip3 strip32;
    UVStrip5 strip33;
    UVStrip3 strip34;
    UVStrip19 strip35;
    UVStrip8 strip36;
    UVStrip9 strip37;
    UVStrip4 strip38;
    UVStrip5 strip39;
    UVStrip5 strip40;
    UVStrip3 strip41;
} UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1;
typedef char UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1Layout[(
    sizeof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1) == 1168 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, stripnum) == 0 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, stride) == 2 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip0) == 4 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip1) == 72 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip2) == 112 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip3) == 128 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip4) == 144 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip5) == 160 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip6) == 180 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip7) == 200 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip8) == 240 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip9) == 264 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip10) == 280 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip11) == 300 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip12) == 324 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip13) == 352 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip14) == 368 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip15) == 392 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip16) == 428 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip17) == 456 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip18) == 476 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip19) == 504 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip20) == 532 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip21) == 560 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip22) == 600 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip23) == 628 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip24) == 652 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip25) == 668 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip26) == 692 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip27) == 716 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip28) == 740 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip29) == 784 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip30) == 812 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip31) == 844 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip32) == 872 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip33) == 888 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip34) == 912 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip35) == 928 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip36) == 1008 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip37) == 1044 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip38) == 1084 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip39) == 1104 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip40) == 1128 &&
    offsetof(UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1, strip41) == 1152
) ? 1 : -1];
extern UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1 hidden_base_stage_resources_uv_program_4;
extern UVCHANGEINFO hidden_base_area_scenery_uv_animation_4;

UVProgramStrips16x1_9x1_3x3_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_5x1_8x1_6x1_4x1_6x3_9x1_6x1_5x1_3x1_5x3_10x1_6x1_7x1_6x1_3x1_5x1_3x1_19x1_8x1_9x1_4x1_5x2_3x1 hidden_base_stage_resources_uv_program_4 = {
ASSET_hidden_base_stage_resources_uv_program_4
};

UVCHANGEINFO hidden_base_area_scenery_uv_animation_4 = {
#include "assets/stg23D/hidden_base_area_scenery_resource_payload_4.inc"
    hidden_base_area_scenery_resource_payload_4_fields_0(NULL, (s16*)&hidden_base_stage_resources_uv_program_4, NULL, NULL, NULL)
};

char hidden_base_kd_hb_gckemuri01_label[17] __attribute__((aligned(4))) = "kd_hb_gckemuri01";
