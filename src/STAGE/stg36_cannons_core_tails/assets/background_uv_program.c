#include "assets/stg36D/background_uv_program.inc"

#include "include/STAGE/stg36_cannons_core_tails/background_uv_program.h"

#include "samt/core.h"
#include "samt/sonic/path.h"

PATH_TAG *cannons_core_tails_empty_stage_paths_path_pointers[1] = { NULL };

BackgroundUvProgram4 cannons_core_tails_background_uv_program_background_uv_program4 = {
ASSET_cannons_core_tails_background_uv_program_background_uv_program4
};

#include "assets/stg36D/background_uv_program_polygon_streams.inc"

#include "samt/sonic/uvcng.h"

typedef struct CnkDiffuseStream8 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

UVCHANGEINFO cannons_core_tails_background_uv_meshes_01_uv_change_info_01 = { 2u, 2u, 1u, NULL, (s16 *)&cannons_core_tails_background_uv_program_background_uv_program4, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_uv_meshes_01_model_polygons[66] = {
ASSET_cannons_core_tails_background_uv_meshes_01_model_polygons
};

CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_01_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_01_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_01_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_01_model.inc"
    cannons_core_tails_background_uv_meshes_01_model_fields_0((Sint32 *)&cannons_core_tails_background_uv_meshes_01_model_vertices, cannons_core_tails_background_uv_meshes_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_01_object = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_01_object.inc"
    cannons_core_tails_background_uv_meshes_01_object_fields_0(&cannons_core_tails_background_uv_meshes_01_model)
};

BackgroundUvProgram4 cannons_core_tails_background_uv_meshes_01_background_uv_program4 = {
ASSET_cannons_core_tails_background_uv_meshes_01_background_uv_program4
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_01_uv_change_info_02 = { 2u, 2u, 1u, NULL, (s16 *)&cannons_core_tails_background_uv_meshes_01_background_uv_program4, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_chunk_model_01_model_polygons[66] = {
ASSET_cannons_core_tails_background_chunk_model_01_model_polygons
};

#include "assets/stg36D/cannons_core_tails_background_model_materials_signed.inc"
#include "assets/stg36D/background_chunk_model_01.inc"


#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} BackgroundChunkModel01CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(BackgroundChunkModel01CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_tails_background_chunk_model_01_model_polygons[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_01_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_01_model;
#include <STAGE/stg36_cannons_core_tails/stage_assets.h>

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_01_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_01_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_01_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_01_model.inc"
    cannons_core_tails_background_chunk_model_01_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_01_vertex_commands, cannons_core_tails_background_chunk_model_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_01_object = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_01_object.inc"
    cannons_core_tails_background_chunk_model_01_object_fields_0(&cannons_core_tails_background_chunk_model_01_model, NULL, NULL)
};

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX uv[4];
} BackgroundUvStrip4;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    BackgroundUvStrip4 strips[4];
} BackgroundUvPattern4x4;
size_assert(BackgroundUvPattern4x4, 84);

BackgroundUvPattern4x4 cannons_core_tails_background_chunk_model_01_background_uv_pattern4x4 = {
ASSET_cannons_core_tails_background_chunk_model_01_background_uv_pattern4x4
};

ChunkMaterialAnimationGC cannons_core_tails_background_chunk_model_01_chunk_material_animation = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_chunk_model_01_background_uv_pattern4x4, NULL, NULL, NULL, 0, 0,
};

Sint16 cannons_core_tails_background_uv_meshes_first_01_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_meshes_first_01_model_polygon_commands
};

#include "assets/stg36D/background_uv_meshes_vertex_streams.inc"


typedef struct WaveUvStrip {
    Sint16 polygonOffset;
    Sint16 count;
    NJS_TEX uv[4];
} WaveUvStrip;

typedef struct WaveUvProgram4 {
    Sint16 stripCount;
    Sint16 stride;
    WaveUvStrip strips[4];
} WaveUvProgram4;
size_assert(WaveUvProgram4, 84);

size_assert(BackgroundChunkModel01CnkDiffuseStream8, 140);

extern Sint16 cannons_core_tails_background_uv_meshes_first_01_model_polygon_commands[66];

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_first_01_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_first_01_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_first_01_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_first_01_model.inc"
    cannons_core_tails_background_uv_meshes_first_01_model_fields_0((Sint32*)&cannons_core_tails_background_uv_meshes_first_01_model_vertices, cannons_core_tails_background_uv_meshes_first_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_first_object_01 = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_first_object_01.inc"
    cannons_core_tails_background_uv_meshes_first_object_01_fields_0(&cannons_core_tails_background_uv_meshes_first_01_model, 0, 0)
};

WaveUvProgram4 cannons_core_tails_background_uv_meshes_first_wave_uv_program_01 = {
ASSET_cannons_core_tails_background_uv_meshes_first_wave_uv_program_01
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_first_uv_change_info_01 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_tails_background_uv_meshes_first_wave_uv_program_01, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_uv_meshes_first_02_model_polygons[66] = {
ASSET_cannons_core_tails_background_uv_meshes_first_02_model_polygons
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_first_02_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_first_02_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_first_02_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_first_02_model.inc"
    cannons_core_tails_background_uv_meshes_first_02_model_fields_0((Sint32*)&cannons_core_tails_background_uv_meshes_first_02_model_vertices, cannons_core_tails_background_uv_meshes_first_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_first_object_02 = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_first_object_02.inc"
    cannons_core_tails_background_uv_meshes_first_object_02_fields_0(&cannons_core_tails_background_uv_meshes_first_02_model, 0, 0)
};

WaveUvProgram4 cannons_core_tails_background_uv_meshes_first_wave_uv_program_02 = {
ASSET_cannons_core_tails_background_uv_meshes_first_wave_uv_program_02
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_first_uv_change_info_02 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_tails_background_uv_meshes_first_wave_uv_program_02, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_uv_meshes_first_03_model_polygons[66] = {
ASSET_cannons_core_tails_background_uv_meshes_first_03_model_polygons
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_first_03_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_first_03_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_first_03_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_first_03_model.inc"
    cannons_core_tails_background_uv_meshes_first_03_model_fields_0((Sint32*)&cannons_core_tails_background_uv_meshes_first_03_model_vertices, cannons_core_tails_background_uv_meshes_first_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_first_object_03 = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_first_object_03.inc"
    cannons_core_tails_background_uv_meshes_first_object_03_fields_0(&cannons_core_tails_background_uv_meshes_first_03_model, 0, 0)
};

WaveUvProgram4 cannons_core_tails_background_uv_meshes_first_wave_uv_program_03 = {
ASSET_cannons_core_tails_background_uv_meshes_first_wave_uv_program_03
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_first_uv_change_info_03 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_tails_background_uv_meshes_first_wave_uv_program_03, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_chunk_model_02_model_polygons[66] = {
ASSET_cannons_core_tails_background_chunk_model_02_model_polygons
};

#include "assets/stg36D/cannons_core_tails_background_model_materials_signed.inc"
#include "assets/stg36D/background_chunk_model_01_part_02.inc"



#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(BackgroundChunkModel01CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_tails_background_chunk_model_02_model_polygons[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_02_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_02_model;


BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_02_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_02_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_02_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_02_model.inc"
    cannons_core_tails_background_chunk_model_02_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_02_vertex_commands, cannons_core_tails_background_chunk_model_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_02_object = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_02_object.inc"
    cannons_core_tails_background_chunk_model_02_object_fields_0(&cannons_core_tails_background_chunk_model_02_model, NULL, NULL)
};

#include "include/MAIN/chunk_texture_animation.h"


size_assert(BackgroundUvPattern4x4, 84);

BackgroundUvPattern4x4 cannons_core_tails_background_chunk_model_02_background_uv_pattern4x4 = {
ASSET_cannons_core_tails_background_chunk_model_02_background_uv_pattern4x4
};

ChunkMaterialAnimationGC cannons_core_tails_background_chunk_model_02_chunk_material_animation = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_chunk_model_02_background_uv_pattern4x4, NULL, NULL, NULL, 0, 0,
};

Sint16 cannons_core_tails_background_uv_meshes_second_01_model_polygons[66] = {
ASSET_cannons_core_tails_background_uv_meshes_first_01_model_polygon_commands
};

#include "assets/stg36D/background_uv_meshes_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"


size_assert(WaveUvProgram4, 84);

size_assert(BackgroundChunkModel01CnkDiffuseStream8, 140);

extern Sint16 cannons_core_tails_background_uv_meshes_second_01_model_polygons[66];

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_second_01_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_second_01_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_second_01_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_second_01_model.inc"
    cannons_core_tails_background_uv_meshes_second_01_model_fields_0((Sint32*)&cannons_core_tails_background_uv_meshes_second_01_model_vertices, cannons_core_tails_background_uv_meshes_second_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_second_object_01 = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_second_object_01.inc"
    cannons_core_tails_background_uv_meshes_second_object_01_fields_0(&cannons_core_tails_background_uv_meshes_second_01_model, 0, 0)
};

WaveUvProgram4 cannons_core_tails_background_uv_meshes_second_wave_uv_program_01 = {
ASSET_cannons_core_tails_background_uv_meshes_second_wave_uv_program_01
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_second_uv_change_info_01 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_tails_background_uv_meshes_second_wave_uv_program_01, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_uv_meshes_second_02_model_polygons[66] = {
ASSET_cannons_core_tails_background_uv_meshes_second_02_model_polygons
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_second_02_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_second_02_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_second_02_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_second_02_model.inc"
    cannons_core_tails_background_uv_meshes_second_02_model_fields_0((Sint32*)&cannons_core_tails_background_uv_meshes_second_02_model_vertices, cannons_core_tails_background_uv_meshes_second_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_second_object_02 = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_second_object_02.inc"
    cannons_core_tails_background_uv_meshes_second_object_02_fields_0(&cannons_core_tails_background_uv_meshes_second_02_model, 0, 0)
};

WaveUvProgram4 cannons_core_tails_background_uv_meshes_second_wave_uv_program_02 = {
ASSET_cannons_core_tails_background_uv_meshes_second_wave_uv_program_02
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_second_uv_change_info_02 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_tails_background_uv_meshes_second_wave_uv_program_02, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_uv_meshes_second_03_model_polygons[66] = {
ASSET_cannons_core_tails_background_uv_meshes_second_03_model_polygons
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_second_03_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_second_03_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_second_03_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_second_03_model.inc"
    cannons_core_tails_background_uv_meshes_second_03_model_fields_0((Sint32*)&cannons_core_tails_background_uv_meshes_second_03_model_vertices, cannons_core_tails_background_uv_meshes_second_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_second_object_03 = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_second_object_03.inc"
    cannons_core_tails_background_uv_meshes_second_object_03_fields_0(&cannons_core_tails_background_uv_meshes_second_03_model, 0, 0)
};

WaveUvProgram4 cannons_core_tails_background_uv_meshes_second_wave_uv_program_03 = {
ASSET_cannons_core_tails_background_uv_meshes_second_wave_uv_program_03
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_second_uv_change_info_03 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_tails_background_uv_meshes_second_wave_uv_program_03, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_chunk_model_03_model_polygons[66] = {
ASSET_cannons_core_tails_background_chunk_model_03_model_polygons
};

#include "assets/stg36D/background_chunk_model_01_part_03.inc"
#include "assets/stg36D/cannons_core_tails_background_model_materials_signed.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(BackgroundChunkModel01CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_tails_background_chunk_model_03_model_polygons[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_03_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_03_model;


BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_03_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_03_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_03_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_03_model.inc"
    cannons_core_tails_background_chunk_model_03_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_03_vertex_commands, cannons_core_tails_background_chunk_model_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_03_object = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_03_object.inc"
    cannons_core_tails_background_chunk_model_03_object_fields_0(&cannons_core_tails_background_chunk_model_03_model, NULL, NULL)
};

#include "include/MAIN/chunk_texture_animation.h"


size_assert(BackgroundUvPattern4x4, 84);

BackgroundUvPattern4x4 cannons_core_tails_background_chunk_model_03_background_uv_pattern4x4 = {
ASSET_cannons_core_tails_background_chunk_model_03_background_uv_pattern4x4
};

ChunkMaterialAnimationGC cannons_core_tails_background_chunk_model_03_chunk_material_animation = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_chunk_model_03_background_uv_pattern4x4, NULL, NULL, NULL, 0, 0,
};

Sint16 cannons_core_tails_background_uv_meshes_05_model_polygons[66] = {
ASSET_cannons_core_tails_background_uv_meshes_first_01_model_polygon_commands
};

#include "assets/stg36D/background_uv_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct BackgroundChunkModel01BackgroundUvStrip {
    Sint16 polygonOffset;
    Sint16 count;
    NJS_TEX uv[4];
} BackgroundChunkModel01BackgroundUvStrip;

typedef struct BackgroundUvProgram5 {
    Sint16 stripCount;
    Sint16 stride;
    BackgroundChunkModel01BackgroundUvStrip strips[5];
} BackgroundUvProgram5;
size_assert(BackgroundUvProgram5, 104);

size_assert(BackgroundChunkModel01CnkDiffuseStream8, 140);

extern Sint16 cannons_core_tails_background_uv_meshes_05_model_polygons[66];

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_05_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_05_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_05_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_05_model.inc"
    cannons_core_tails_background_uv_meshes_05_model_fields_0((Sint32 *)&cannons_core_tails_background_uv_meshes_05_model_vertices, cannons_core_tails_background_uv_meshes_05_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_05_object = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_05_object.inc"
    cannons_core_tails_background_uv_meshes_05_object_fields_0(&cannons_core_tails_background_uv_meshes_05_model)
};

BackgroundUvProgram5 cannons_core_tails_background_uv_meshes_05_background_uv_program5 = {
ASSET_cannons_core_tails_background_uv_meshes_05_background_uv_program5
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_05_uv_change_info = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_05_uv_change_info.inc"
    cannons_core_tails_background_uv_meshes_05_uv_change_info_fields_0(NULL, (s16 *)&cannons_core_tails_background_uv_meshes_05_background_uv_program5, NULL, NULL, NULL)
};

#include "assets/stg36D/background_chunk_model_01_materials.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
extern Sint16 cannons_core_tails_background_chunk_model_04_model_polygon_commands[78];
extern CnkDiffuseStream12 cannons_core_tails_background_chunk_model_04_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_04_model;


Sint16 cannons_core_tails_background_chunk_model_04_model_polygon_commands[78] = {
ASSET_cannons_core_tails_background_chunk_model_04_model_polygon_commands
};

CnkDiffuseStream12 cannons_core_tails_background_chunk_model_04_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_04_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_04_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_04_model.inc"
    cannons_core_tails_background_chunk_model_04_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_04_vertex_commands, cannons_core_tails_background_chunk_model_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_04_object = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_04_object.inc"
    cannons_core_tails_background_chunk_model_04_object_fields_0(&cannons_core_tails_background_chunk_model_04_model, NULL, NULL)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif

#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef char CheckSize_UVStrip4[(sizeof(UVStrip4) == 20) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
    UVStrip4 strip3;
    UVStrip4 strip4;
} UVProgramStrips4_4_4_4_4;
typedef char CheckSize_UVProgramStrips4_4_4_4_4[(sizeof(UVProgramStrips4_4_4_4_4) == 104) ? 1 : -1];
extern UVProgramStrips4_4_4_4_4 cannons_core_tails_background_chunk_model_04_uvprogram_strips4_4_4_4_4;

UVProgramStrips4_4_4_4_4 cannons_core_tails_background_chunk_model_04_uvprogram_strips4_4_4_4_4 = {
ASSET_cannons_core_tails_background_chunk_model_04_uvprogram_strips4_4_4_4_4
};

#include "include/MAIN/chunk_texture_animation.h"

ChunkMaterialAnimationGC cannons_core_tails_background_chunk_model_04_chunk_material_animation = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_chunk_model_04_uvprogram_strips4_4_4_4_4, NULL, NULL, NULL, 0, 0,
};

Sint16 cannons_core_tails_background_chunk_model_05_model_polygon_commands[78] = {
ASSET_cannons_core_tails_background_chunk_model_05_model_polygon_commands
};

#include "assets/stg36D/background_chunk_model_01_part_04.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
extern Sint16 cannons_core_tails_background_chunk_model_05_model_polygon_commands[78];
extern CnkDiffuseStream12 cannons_core_tails_background_chunk_model_05_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_05_model;


CnkDiffuseStream12 cannons_core_tails_background_chunk_model_05_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_05_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_05_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_05_model.inc"
    cannons_core_tails_background_chunk_model_05_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_05_vertex_commands, cannons_core_tails_background_chunk_model_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_05_object = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_05_object.inc"
    cannons_core_tails_background_chunk_model_05_object_fields_0(&cannons_core_tails_background_chunk_model_05_model, NULL, NULL)
};

#include "include/MAIN/chunk_texture_animation.h"


typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    BackgroundUvStrip4 strips[5];
} BackgroundUvPattern5x4;
size_assert(BackgroundUvPattern5x4, 104);

BackgroundUvPattern5x4 cannons_core_tails_background_chunk_model_05_background_uv_pattern5x4 = {
ASSET_cannons_core_tails_background_chunk_model_05_background_uv_pattern5x4
};

ChunkMaterialAnimationGC cannons_core_tails_background_chunk_model_05_chunk_material_animation = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_chunk_model_05_background_uv_pattern5x4, NULL, NULL, NULL, 0, 0,
};

#include "assets/stg36D/background_chunk_model_01_part_06.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
extern Sint16 cannons_core_tails_background_chunk_model_06_model_polygon_commands[78];
extern CnkDiffuseStream12 cannons_core_tails_background_chunk_model_06_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_06_model;


Sint16 cannons_core_tails_background_chunk_model_06_model_polygon_commands[78] = {
ASSET_cannons_core_tails_background_chunk_model_06_model_polygon_commands
};

CnkDiffuseStream12 cannons_core_tails_background_chunk_model_06_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_06_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_06_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_06_model.inc"
    cannons_core_tails_background_chunk_model_06_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_06_vertex_commands, cannons_core_tails_background_chunk_model_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_06_object = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_06_object.inc"
    cannons_core_tails_background_chunk_model_06_object_fields_0(&cannons_core_tails_background_chunk_model_06_model, NULL, NULL)
};

#include "assets/stg36D/background_uv_meshes_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"


size_assert(BackgroundUvProgram5, 104);

typedef struct BackgroundUvProgram2 {
    Sint16 stripCount;
    Sint16 stride;
    BackgroundChunkModel01BackgroundUvStrip strips[2];
} BackgroundUvProgram2;
size_assert(BackgroundUvProgram2, 44);

typedef struct BackgroundChunkModel01BackgroundUvProgram4 {
    Sint16 stripCount;
    Sint16 stride;
    BackgroundChunkModel01BackgroundUvStrip strips[4];
} BackgroundChunkModel01BackgroundUvProgram4;
size_assert(BackgroundChunkModel01BackgroundUvProgram4, 84);

size_assert(CnkDiffuseStream12, 204);

size_assert(BackgroundChunkModel01CnkDiffuseStream8, 140);

BackgroundUvProgram5 cannons_core_tails_background_uv_meshes_06_background_uv_program5 = {
ASSET_cannons_core_tails_background_uv_meshes_06_background_uv_program5
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_06_uv_change_info_01 = { 2u, 2u, 1u, NULL, (s16 *)&cannons_core_tails_background_uv_meshes_06_background_uv_program5, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_uv_meshes_06_01_model_polygons[78] = {
ASSET_cannons_core_tails_background_uv_meshes_06_01_model_polygons
};

CnkDiffuseStream12 cannons_core_tails_background_uv_meshes_06_01_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_06_01_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_06_01_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_06_01_model.inc"
    cannons_core_tails_background_uv_meshes_06_01_model_fields_0((Sint32 *)&cannons_core_tails_background_uv_meshes_06_01_model_vertices, cannons_core_tails_background_uv_meshes_06_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_06_object_01 = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_06_object_01.inc"
    cannons_core_tails_background_uv_meshes_06_object_01_fields_0(&cannons_core_tails_background_uv_meshes_06_01_model)
};

BackgroundUvProgram2 cannons_core_tails_background_uv_meshes_06_background_uv_program2 = {
ASSET_cannons_core_tails_background_uv_meshes_06_background_uv_program2
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_06_uv_change_info_02 = { 2u, 1u, 1u, NULL, (s16 *)&cannons_core_tails_background_uv_meshes_06_background_uv_program2, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_tails_background_uv_meshes_06_02_model_polygons[40] = {
ASSET_cannons_core_tails_background_uv_meshes_06_02_model_polygons
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_uv_meshes_06_02_model_vertices = {
ASSET_cannons_core_tails_background_uv_meshes_06_02_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_uv_meshes_06_02_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_06_02_model.inc"
    cannons_core_tails_background_uv_meshes_06_02_model_fields_0((Sint32 *)&cannons_core_tails_background_uv_meshes_06_02_model_vertices, cannons_core_tails_background_uv_meshes_06_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_meshes_06_object_02 = {
#include "assets/stg36D/cannons_core_tails_background_uv_meshes_06_object_02.inc"
    cannons_core_tails_background_uv_meshes_06_object_02_fields_0(&cannons_core_tails_background_uv_meshes_06_02_model)
};

BackgroundChunkModel01BackgroundUvProgram4 cannons_core_tails_background_uv_meshes_06_background_uv_program4 = {
ASSET_cannons_core_tails_background_uv_meshes_06_background_uv_program4
};

UVCHANGEINFO cannons_core_tails_background_uv_meshes_06_uv_change_info_03 = { 2u, 2u, 1u, NULL, (s16 *)&cannons_core_tails_background_uv_meshes_06_background_uv_program4, NULL, NULL, NULL, 0, 0 };

#include "assets/stg36D/background_chunk_model_01_part_07.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(BackgroundChunkModel01CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_tails_background_chunk_model_07_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_07_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_07_model;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_07_model;


Sint16 cannons_core_tails_background_chunk_model_07_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_chunk_model_07_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_07_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_07_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_07_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_07_model.inc"
    cannons_core_tails_background_chunk_model_07_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_07_vertex_commands, cannons_core_tails_background_chunk_model_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_07_object = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_07_object.inc"
    cannons_core_tails_background_chunk_model_07_object_fields_0(&cannons_core_tails_background_chunk_model_07_model, NULL, NULL)
};

#include "src/STAGE/stg36_cannons_core_tails/assets/background_uv_model_01.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_MODEL cannons_core_tails_background_object_01_model;


NJS_CNK_OBJECT cannons_core_tails_background_object_01_object = {
#include "assets/stg36D/cannons_core_tails_background_object_01_object.inc"
    cannons_core_tails_background_object_01_object_fields_0(&cannons_core_tails_background_object_01_model, NULL, NULL)
};

#define cannons_core_tails_background_uv_model_01_background_uvkeys stg36_background_uv_model_02_resource_storage
#define cannons_core_tails_background_uv_model_01_chunk_material_animation cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_01
#define cannons_core_tails_background_object_01_model_polygon_commands cannons_core_tails_background_object_02_object_model_polygons
#define cannons_core_tails_background_uv_model_01_vertices cannons_core_tails_background_object_02_object_model_vertices
#define cannons_core_tails_background_object_01_model cannons_core_tails_background_object_02_model
#include "src/STAGE/stg36_cannons_core_tails/assets/background_uv_model_01.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_MODEL cannons_core_tails_background_object_02_model;


NJS_CNK_OBJECT cannons_core_tails_background_object_02_object = {
#include "assets/stg36D/cannons_core_tails_background_object_02_object.inc"
    cannons_core_tails_background_object_02_object_fields_0(&cannons_core_tails_background_object_02_model, NULL, NULL)
};

#undef cannons_core_tails_background_uv_model_01_background_uvkeys
#undef cannons_core_tails_background_uv_model_01_background_uvkeys
#define cannons_core_tails_background_uv_model_01_background_uvkeys stg36_background_uv_model_03_resource_storage
#undef cannons_core_tails_background_uv_model_01_chunk_material_animation
#undef cannons_core_tails_background_uv_model_01_chunk_material_animation
#define cannons_core_tails_background_uv_model_01_chunk_material_animation cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_02
#undef cannons_core_tails_background_object_01_model_polygon_commands
#undef cannons_core_tails_background_object_01_model_polygon_commands
#define cannons_core_tails_background_object_01_model_polygon_commands cannons_core_tails_background_object_03_object_model_polygons
#undef cannons_core_tails_background_uv_model_01_vertices
#undef cannons_core_tails_background_uv_model_01_vertices
#define cannons_core_tails_background_uv_model_01_vertices cannons_core_tails_background_object_03_object_model_vertices
#undef cannons_core_tails_background_object_01_model
#undef cannons_core_tails_background_object_01_model
#define cannons_core_tails_background_object_01_model cannons_core_tails_background_object_03_model
#include "src/STAGE/stg36_cannons_core_tails/assets/background_uv_model_01.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_MODEL cannons_core_tails_background_object_03_model;


NJS_CNK_OBJECT cannons_core_tails_background_object_03_object = {
#include "assets/stg36D/cannons_core_tails_background_object_03_object.inc"
    cannons_core_tails_background_object_03_object_fields_0(&cannons_core_tails_background_object_03_model, NULL, NULL)
};

#undef cannons_core_tails_background_uv_model_01_background_uvkeys
#undef cannons_core_tails_background_uv_model_01_background_uvkeys
#define cannons_core_tails_background_uv_model_01_background_uvkeys stg36_background_uv_model_04_resource_storage
#undef cannons_core_tails_background_uv_model_01_chunk_material_animation
#undef cannons_core_tails_background_uv_model_01_chunk_material_animation
#define cannons_core_tails_background_uv_model_01_chunk_material_animation cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_03
#undef cannons_core_tails_background_object_01_model_polygon_commands
#undef cannons_core_tails_background_object_01_model_polygon_commands
#define cannons_core_tails_background_object_01_model_polygon_commands cannons_core_tails_background_object_04_object_model_polygons
#undef cannons_core_tails_background_uv_model_01_vertices
#undef cannons_core_tails_background_uv_model_01_vertices
#define cannons_core_tails_background_uv_model_01_vertices cannons_core_tails_background_object_04_object_model_vertices
#undef cannons_core_tails_background_object_01_model
#undef cannons_core_tails_background_object_01_model
#define cannons_core_tails_background_object_01_model cannons_core_tails_background_object_04_model
#include "src/STAGE/stg36_cannons_core_tails/assets/background_uv_model_01.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_MODEL cannons_core_tails_background_object_04_model;


NJS_CNK_OBJECT cannons_core_tails_background_object_04_object = {
#include "assets/stg36D/cannons_core_tails_background_object_04_object.inc"
    cannons_core_tails_background_object_04_object_fields_0(&cannons_core_tails_background_object_04_model, NULL, NULL)
};

#undef cannons_core_tails_background_uv_model_01_background_uvkeys
#undef cannons_core_tails_background_uv_model_01_background_uvkeys
#define cannons_core_tails_background_uv_model_01_background_uvkeys stg36_background_uv_model_05_resource_storage
#undef cannons_core_tails_background_uv_model_01_chunk_material_animation
#undef cannons_core_tails_background_uv_model_01_chunk_material_animation
#define cannons_core_tails_background_uv_model_01_chunk_material_animation cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_04
#undef cannons_core_tails_background_object_01_model_polygon_commands
#undef cannons_core_tails_background_object_01_model_polygon_commands
#define cannons_core_tails_background_object_01_model_polygon_commands cannons_core_tails_background_object_05_object_model_polygons
#undef cannons_core_tails_background_uv_model_01_vertices
#undef cannons_core_tails_background_uv_model_01_vertices
#define cannons_core_tails_background_uv_model_01_vertices cannons_core_tails_background_object_05_object_model_vertices
#undef cannons_core_tails_background_object_01_model
#undef cannons_core_tails_background_object_01_model
#define cannons_core_tails_background_object_01_model cannons_core_tails_background_object_05_model
#include "src/STAGE/stg36_cannons_core_tails/assets/background_uv_model_01.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_MODEL cannons_core_tails_background_object_05_model;


NJS_CNK_OBJECT cannons_core_tails_background_object_05_object = {
#include "assets/stg36D/cannons_core_tails_background_object_05_object.inc"
    cannons_core_tails_background_object_05_object_fields_0(&cannons_core_tails_background_object_05_model, NULL, NULL)
};

#undef cannons_core_tails_background_uv_model_01_background_uvkeys
#undef cannons_core_tails_background_uv_model_01_background_uvkeys
#define cannons_core_tails_background_uv_model_01_background_uvkeys stg36_background_uv_model_06_resource_storage
#undef cannons_core_tails_background_uv_model_01_chunk_material_animation
#undef cannons_core_tails_background_uv_model_01_chunk_material_animation
#define cannons_core_tails_background_uv_model_01_chunk_material_animation cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_05
#undef cannons_core_tails_background_object_01_model_polygon_commands
#undef cannons_core_tails_background_object_01_model_polygon_commands
#define cannons_core_tails_background_object_01_model_polygon_commands cannons_core_tails_background_object_06_object_model_polygons
#undef cannons_core_tails_background_uv_model_01_vertices
#undef cannons_core_tails_background_uv_model_01_vertices
#define cannons_core_tails_background_uv_model_01_vertices cannons_core_tails_background_object_06_object_model_vertices
#undef cannons_core_tails_background_object_01_model
#undef cannons_core_tails_background_object_01_model
#define cannons_core_tails_background_object_01_model cannons_core_tails_background_object_06_model
#include "src/STAGE/stg36_cannons_core_tails/assets/background_uv_model_01.inc"

#include "assets/stg36D/background_object_06.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_MODEL cannons_core_tails_background_object_06_model;


NJS_CNK_OBJECT cannons_core_tails_background_object_06_object = {
#include "assets/stg36D/core_tails_background_object_06_object.inc"
    core_tails_background_object_06_object_fields_0(&cannons_core_tails_background_object_06_model, NULL, NULL)
};

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX uv[3];
} BackgroundUvStrip3;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    BackgroundUvStrip3 strips[4];
} BackgroundUvPattern4x3;
size_assert(BackgroundUvPattern4x3, 68);

BackgroundUvPattern4x3 cannons_core_tails_background_object_06_background_uv_pattern4x3 = {
ASSET_cannons_core_tails_background_object_06_background_uv_pattern4x3
};

ChunkMaterialAnimationGC cannons_core_tails_background_object_06_chunk_material_animation = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_object_06_background_uv_pattern4x3, NULL, NULL, NULL, 0, 0,
};

#include "assets/stg36D/background_uv_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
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
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
extern Sint16 cannons_core_tails_background_uv_models_01_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_tails_background_chunk_model_08_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_01_model;




typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} BackgroundUvStrip6;


typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    BackgroundUvStrip4 strips[8];
} BackgroundUvPattern8x4;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    BackgroundUvStrip6 strips[4];
} BackgroundUvPattern4x6;


size_assert(BackgroundUvPattern4x3, 0x44);
size_assert(BackgroundUvPattern8x4, 0xA4);
size_assert(BackgroundUvPattern4x6, 0x74);
size_assert(BackgroundUvPattern4x4, 0x54);

Sint16 cannons_core_tails_background_uv_models_01_model_polygon_commands[54] = {
ASSET_cannons_core_tails_background_uv_models_01_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_background_chunk_model_08_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_08_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_01_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_01_model.inc"
    cannons_core_tails_background_uv_models_01_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_08_vertex_commands, cannons_core_tails_background_uv_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_01.inc"
    cannons_core_tails_background_uv_models_object_01_fields_0(&cannons_core_tails_background_uv_models_01_model, NULL, NULL)
};

BackgroundUvPattern4x3 cannons_core_tails_background_uv_models_background_uv_pattern4x3_01 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x3_01
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_01 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x3_01, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_02_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_tails_background_chunk_model_09_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_02_model;


Sint16 cannons_core_tails_background_uv_models_02_model_polygon_commands[54] = {
ASSET_cannons_core_tails_background_uv_models_02_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_background_chunk_model_09_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_09_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_02_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_02_model.inc"
    cannons_core_tails_background_uv_models_02_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_09_vertex_commands, cannons_core_tails_background_uv_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_02.inc"
    cannons_core_tails_background_uv_models_object_02_fields_0(&cannons_core_tails_background_uv_models_02_model, NULL, NULL)
};

BackgroundUvPattern4x3 cannons_core_tails_background_uv_models_background_uv_pattern4x3_02 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x3_02
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_02 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x3_02, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_03_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_tails_background_chunk_model_10_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_03_model;


Sint16 cannons_core_tails_background_uv_models_03_model_polygon_commands[54] = {
ASSET_cannons_core_tails_background_uv_models_03_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_background_chunk_model_10_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_10_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_03_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_03_model.inc"
    cannons_core_tails_background_uv_models_03_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_10_vertex_commands, cannons_core_tails_background_uv_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_03.inc"
    cannons_core_tails_background_uv_models_object_03_fields_0(&cannons_core_tails_background_uv_models_03_model, NULL, NULL)
};

BackgroundUvPattern4x3 cannons_core_tails_background_uv_models_background_uv_pattern4x3_03 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x3_03
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_03 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x3_03, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_04_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_tails_background_chunk_model_11_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_04_model;


Sint16 cannons_core_tails_background_uv_models_04_model_polygon_commands[54] = {
ASSET_cannons_core_tails_background_uv_models_04_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_background_chunk_model_11_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_11_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_04_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_04_model.inc"
    cannons_core_tails_background_uv_models_04_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_11_vertex_commands, cannons_core_tails_background_uv_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_04.inc"
    cannons_core_tails_background_uv_models_object_04_fields_0(&cannons_core_tails_background_uv_models_04_model, NULL, NULL)
};

BackgroundUvPattern4x3 cannons_core_tails_background_uv_models_background_uv_pattern4x3_04 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x3_04
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_04 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x3_04, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_05_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_tails_background_chunk_model_12_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_05_model;


Sint16 cannons_core_tails_background_uv_models_05_model_polygon_commands[54] = {
ASSET_cannons_core_tails_background_uv_models_05_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_background_chunk_model_12_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_12_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_05_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_05_model.inc"
    cannons_core_tails_background_uv_models_05_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_12_vertex_commands, cannons_core_tails_background_uv_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_05.inc"
    cannons_core_tails_background_uv_models_object_05_fields_0(&cannons_core_tails_background_uv_models_05_model, NULL, NULL)
};

BackgroundUvPattern4x3 cannons_core_tails_background_uv_models_background_uv_pattern4x3_05 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x3_05
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_05 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x3_05, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_06_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_tails_background_chunk_model_13_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_06_model;


Sint16 cannons_core_tails_background_uv_models_06_model_polygon_commands[54] = {
ASSET_cannons_core_tails_background_uv_models_06_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_background_chunk_model_13_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_13_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_06_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_06_model.inc"
    cannons_core_tails_background_uv_models_06_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_13_vertex_commands, cannons_core_tails_background_uv_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_06 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_06.inc"
    cannons_core_tails_background_uv_models_object_06_fields_0(&cannons_core_tails_background_uv_models_06_model, NULL, NULL)
};

BackgroundUvPattern8x4 cannons_core_tails_background_uv_models_background_uv_pattern8x4_01 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern8x4_01
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_06 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern8x4_01, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif






typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;

typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32) == 524) ? 1 : -1];
extern Sint16 cannons_core_tails_background_uv_models_07_model_polygon_commands[118];
extern CnkDiffuseStream32 cannons_core_tails_background_chunk_model_14_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_07_model;


Sint16 cannons_core_tails_background_uv_models_07_model_polygon_commands[118] = {
ASSET_cannons_core_tails_background_uv_models_07_model_polygon_commands
};

CnkDiffuseStream32 cannons_core_tails_background_chunk_model_14_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_14_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_07_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_07_model.inc"
    cannons_core_tails_background_uv_models_07_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_14_vertex_commands, cannons_core_tails_background_uv_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_07 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_07.inc"
    cannons_core_tails_background_uv_models_object_07_fields_0(&cannons_core_tails_background_uv_models_07_model, NULL, NULL)
};

BackgroundUvPattern8x4 cannons_core_tails_background_uv_models_background_uv_pattern8x4_02 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern8x4_02
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_07 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern8x4_02, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_08_model_polygon_commands[118];
extern CnkDiffuseStream32 cannons_core_tails_background_chunk_model_15_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_08_model;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_08_model;


Sint16 cannons_core_tails_background_uv_models_08_model_polygon_commands[118] = {
ASSET_cannons_core_tails_background_uv_models_08_model_polygon_commands
};

CnkDiffuseStream32 cannons_core_tails_background_chunk_model_15_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_15_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_08_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_08_model.inc"
    cannons_core_tails_background_uv_models_08_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_15_vertex_commands, cannons_core_tails_background_uv_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_08 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_08.inc"
    cannons_core_tails_background_uv_models_object_08_fields_0(&cannons_core_tails_background_uv_models_08_model, NULL, NULL)
};

BackgroundUvPattern8x4 cannons_core_tails_background_uv_models_background_uv_pattern8x4_03 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern8x4_03
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_08 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern8x4_03, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_09_model_polygon_commands[118];
extern CnkDiffuseStream32 cannons_core_tails_background_chunk_model_16_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_09_model;


Sint16 cannons_core_tails_background_uv_models_09_model_polygon_commands[118] = {
ASSET_cannons_core_tails_background_uv_models_09_model_polygon_commands
};

CnkDiffuseStream32 cannons_core_tails_background_chunk_model_16_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_16_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_09_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_09_model.inc"
    cannons_core_tails_background_uv_models_09_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_16_vertex_commands, cannons_core_tails_background_uv_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_09 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_09.inc"
    cannons_core_tails_background_uv_models_object_09_fields_0(&cannons_core_tails_background_uv_models_09_model, NULL, NULL)
};

BackgroundUvPattern4x6 cannons_core_tails_background_uv_models_background_uv_pattern4x6 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x6
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_09 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x6, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif







typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
extern Sint16 cannons_core_tails_background_uv_models_10_model_polygon_commands[90];
extern CnkDiffuseStream12 cannons_core_tails_background_chunk_model_17_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_10_model;


Sint16 cannons_core_tails_background_uv_models_10_model_polygon_commands[90] = {
ASSET_cannons_core_tails_background_uv_models_10_model_polygon_commands
};

CnkDiffuseStream12 cannons_core_tails_background_chunk_model_17_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_17_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_10_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_10_model.inc"
    cannons_core_tails_background_uv_models_10_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_17_vertex_commands, cannons_core_tails_background_uv_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_10 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_10.inc"
    cannons_core_tails_background_uv_models_object_10_fields_0(&cannons_core_tails_background_uv_models_10_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_01 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_01
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_10 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_01, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif







typedef char CheckSize_CnkDiffuseStream8[(sizeof(BackgroundChunkModel01CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_tails_background_uv_models_11_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_18_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_11_model;


Sint16 cannons_core_tails_background_uv_models_11_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_11_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_18_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_18_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_11_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_11_model.inc"
    cannons_core_tails_background_uv_models_11_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_18_vertex_commands, cannons_core_tails_background_uv_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_11 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_11.inc"
    cannons_core_tails_background_uv_models_object_11_fields_0(&cannons_core_tails_background_uv_models_11_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_02 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_02
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_11 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_02, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_12_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_19_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_12_model;


Sint16 cannons_core_tails_background_uv_models_12_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_12_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_19_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_19_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_12_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_12_model.inc"
    cannons_core_tails_background_uv_models_12_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_19_vertex_commands, cannons_core_tails_background_uv_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_12 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_12.inc"
    cannons_core_tails_background_uv_models_object_12_fields_0(&cannons_core_tails_background_uv_models_12_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_03 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_03
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_12 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_03, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_13_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_20_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_13_model;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_13_model;


Sint16 cannons_core_tails_background_uv_models_13_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_13_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_20_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_20_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_13_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_13_model.inc"
    cannons_core_tails_background_uv_models_13_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_20_vertex_commands, cannons_core_tails_background_uv_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_13 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_13.inc"
    cannons_core_tails_background_uv_models_object_13_fields_0(&cannons_core_tails_background_uv_models_13_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_04 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_04
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_13 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_04, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_14_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_21_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_14_model;


Sint16 cannons_core_tails_background_uv_models_14_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_14_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_21_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_21_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_14_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_14_model.inc"
    cannons_core_tails_background_uv_models_14_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_21_vertex_commands, cannons_core_tails_background_uv_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_14 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_14.inc"
    cannons_core_tails_background_uv_models_object_14_fields_0(&cannons_core_tails_background_uv_models_14_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_05 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_05
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_14 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_05, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_15_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_22_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_15_model;


Sint16 cannons_core_tails_background_uv_models_15_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_15_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_22_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_22_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_15_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_15_model.inc"
    cannons_core_tails_background_uv_models_15_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_22_vertex_commands, cannons_core_tails_background_uv_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_15 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_15.inc"
    cannons_core_tails_background_uv_models_object_15_fields_0(&cannons_core_tails_background_uv_models_15_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_06 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_06
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_15 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_06, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_16_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_23_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_16_model;


Sint16 cannons_core_tails_background_uv_models_16_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_16_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_23_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_23_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_16_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_16_model.inc"
    cannons_core_tails_background_uv_models_16_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_23_vertex_commands, cannons_core_tails_background_uv_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_16 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_16.inc"
    cannons_core_tails_background_uv_models_object_16_fields_0(&cannons_core_tails_background_uv_models_16_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_07 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_07
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_16 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_07, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_17_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_24_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_17_model;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_17_model;


Sint16 cannons_core_tails_background_uv_models_17_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_17_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_24_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_24_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_17_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_17_model.inc"
    cannons_core_tails_background_uv_models_17_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_24_vertex_commands, cannons_core_tails_background_uv_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_17 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_17.inc"
    cannons_core_tails_background_uv_models_object_17_fields_0(&cannons_core_tails_background_uv_models_17_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_08 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_08
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_17 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_08, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_18_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_25_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_18_model;


Sint16 cannons_core_tails_background_uv_models_18_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_18_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_25_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_25_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_18_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_18_model.inc"
    cannons_core_tails_background_uv_models_18_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_25_vertex_commands, cannons_core_tails_background_uv_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_18 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_18.inc"
    cannons_core_tails_background_uv_models_object_18_fields_0(&cannons_core_tails_background_uv_models_18_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_09 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_09
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_18 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_09, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_19_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_26_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_19_model;


Sint16 cannons_core_tails_background_uv_models_19_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_19_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_26_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_26_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_19_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_19_model.inc"
    cannons_core_tails_background_uv_models_19_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_26_vertex_commands, cannons_core_tails_background_uv_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_19 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_19.inc"
    cannons_core_tails_background_uv_models_object_19_fields_0(&cannons_core_tails_background_uv_models_19_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_10 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_10
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_19 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_10, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_20_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_27_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_20_model;


Sint16 cannons_core_tails_background_uv_models_20_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_20_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_27_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_27_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_20_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_20_model.inc"
    cannons_core_tails_background_uv_models_20_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_27_vertex_commands, cannons_core_tails_background_uv_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_20 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_20.inc"
    cannons_core_tails_background_uv_models_object_20_fields_0(&cannons_core_tails_background_uv_models_20_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_11 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_11
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_20 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_11, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_21_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_28_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_21_model;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_21_model;


Sint16 cannons_core_tails_background_uv_models_21_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_21_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_28_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_28_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_21_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_21_model.inc"
    cannons_core_tails_background_uv_models_21_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_28_vertex_commands, cannons_core_tails_background_uv_models_21_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_21 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_21.inc"
    cannons_core_tails_background_uv_models_object_21_fields_0(&cannons_core_tails_background_uv_models_21_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_tails_background_uv_models_background_uv_pattern4x4_12 = {
ASSET_cannons_core_tails_background_uv_models_background_uv_pattern4x4_12
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_models_chunk_material_animation_21 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_models_background_uv_pattern4x4_12, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_tails_background_uv_models_22_model_polygon_commands[66];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_29_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_uv_models_22_model;


Sint16 cannons_core_tails_background_uv_models_22_model_polygon_commands[66] = {
ASSET_cannons_core_tails_background_uv_models_22_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_29_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_29_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_uv_models_22_model = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_22_model.inc"
    cannons_core_tails_background_uv_models_22_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_29_vertex_commands, cannons_core_tails_background_uv_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_uv_models_object_22 = {
#include "assets/stg36D/cannons_core_tails_background_uv_models_object_22.inc"
    cannons_core_tails_background_uv_models_object_22_fields_0(&cannons_core_tails_background_uv_models_22_model, NULL, NULL)
};

#include "assets/stg36D/background_motion.inc"
#include "assets/stg36D/background_wave_meshe.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"



typedef struct WaveUvProgram5 {
    Sint16 stripCount;
    Sint16 stride;
    WaveUvStrip strips[5];
} WaveUvProgram5;
size_assert(WaveUvProgram5, 104);

size_assert(CnkDiffuseStream12, 204);

size_assert(BackgroundChunkModel01CnkDiffuseStream8, 140);

WaveUvProgram5 cannons_core_tails_background_wave_meshes_wave_uv_program = {
ASSET_cannons_core_tails_background_wave_meshes_wave_uv_program
};

UVCHANGEINFO cannons_core_tails_background_wave_meshes_uv_change_info = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_uv_change_info.inc"
    cannons_core_tails_background_wave_meshes_uv_change_info_fields_0(NULL, (Sint16 *)&cannons_core_tails_background_wave_meshes_wave_uv_program, NULL, NULL, NULL)
};

Sint16 cannons_core_tails_background_wave_meshes_01_model_polygons[78] = {
ASSET_cannons_core_tails_background_wave_meshes_01_model_polygons
};

CnkDiffuseStream12 cannons_core_tails_background_wave_meshes_01_model_vertices = {
ASSET_cannons_core_tails_background_wave_meshes_01_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_wave_meshes_01_model = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_01_model.inc"
    cannons_core_tails_background_wave_meshes_01_model_fields_0((Sint32*)&cannons_core_tails_background_wave_meshes_01_model_vertices, cannons_core_tails_background_wave_meshes_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_wave_meshes_object_01 = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_object_01.inc"
    cannons_core_tails_background_wave_meshes_object_01_fields_0(&cannons_core_tails_background_wave_meshes_01_model, 0, 0)
};

char cannons_core_tails_background_wave_meshes_dz_cc_64wave0001_name[17] = "dz_cc_64wave0001";

Sint16 cannons_core_tails_background_wave_meshes_02_model_polygons[40] = {
ASSET_cannons_core_tails_background_wave_meshes_02_model_polygons
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_wave_meshes_02_model_vertices = {
ASSET_cannons_core_tails_background_wave_meshes_02_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_wave_meshes_02_model = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_02_model.inc"
    cannons_core_tails_background_wave_meshes_02_model_fields_0((Sint32*)&cannons_core_tails_background_wave_meshes_02_model_vertices, cannons_core_tails_background_wave_meshes_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_wave_meshes_object_02 = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_object_02.inc"
    cannons_core_tails_background_wave_meshes_object_02_fields_0(&cannons_core_tails_background_wave_meshes_02_model, 0, 0)
};

NJS_MDATA3 cannons_core_tails_background_wave_meshes_01_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_01_motion_tracks.inc"
    { cannons_core_tails_background_wave_meshes_01_motion_tracks_fields_0(0, 0, 0) },
};

NJS_MOTION cannons_core_tails_background_wave_meshes_motion_01 = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_motion_01.inc"
    cannons_core_tails_background_wave_meshes_motion_01_fields_0(cannons_core_tails_background_wave_meshes_01_motion_tracks)
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape_01[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_01
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape_02[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_02
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape_03[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_03
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape_04[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_04
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape_05[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_05
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape_06[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_06
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape_07[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_07
};

NJS_VECTOR cannons_core_tails_background_wave_meshes_shape_keys_shape_08[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_08
};

NJS_MKEY_P cannons_core_tails_background_wave_meshes_shape_keys[9] = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_shape_keys.inc"
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_0(cannons_core_tails_background_wave_meshes_shape_keys_shape) },
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_1(cannons_core_tails_background_wave_meshes_shape_keys_shape_01) },
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_2(cannons_core_tails_background_wave_meshes_shape_keys_shape_02) },
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_3(cannons_core_tails_background_wave_meshes_shape_keys_shape_03) },
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_4(cannons_core_tails_background_wave_meshes_shape_keys_shape_04) },
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_5(cannons_core_tails_background_wave_meshes_shape_keys_shape_05) },
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_6(cannons_core_tails_background_wave_meshes_shape_keys_shape_06) },
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_7(cannons_core_tails_background_wave_meshes_shape_keys_shape_07) },
    { cannons_core_tails_background_wave_meshes_shape_keys_fields_8(cannons_core_tails_background_wave_meshes_shape_keys_shape_08) },
};

NJS_MDATA2 cannons_core_tails_background_wave_meshes_02_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_02_motion_tracks.inc"
    { cannons_core_tails_background_wave_meshes_02_motion_tracks_fields_0(cannons_core_tails_background_wave_meshes_shape_keys, 0) },
};

NJS_MOTION cannons_core_tails_background_wave_meshes_motion_02 = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_motion_02.inc"
    cannons_core_tails_background_wave_meshes_motion_02_fields_0(cannons_core_tails_background_wave_meshes_02_motion_tracks)
};

Sint16 cannons_core_tails_background_wave_meshes_03_model_polygons[40] = {
ASSET_cannons_core_tails_background_wave_meshes_03_model_polygons
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_wave_meshes_03_model_vertices = {
ASSET_cannons_core_tails_background_wave_meshes_03_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_wave_meshes_03_model = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_03_model.inc"
    cannons_core_tails_background_wave_meshes_03_model_fields_0((Sint32*)&cannons_core_tails_background_wave_meshes_03_model_vertices, cannons_core_tails_background_wave_meshes_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_wave_meshes_object_03 = {
#include "assets/stg36D/cannons_core_tails_background_wave_meshes_object_03.inc"
    cannons_core_tails_background_wave_meshes_object_03_fields_0(&cannons_core_tails_background_wave_meshes_03_model, 0, 0)
};

NJS_MDATA3 cannons_core_tails_background_motion_primary_01_motion_tracks[1] = {
    { { NULL, NULL, NULL }, { 0, 0, 0 } }
};

#include "assets/stg36D/background_motion_pri.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MDATA3 cannons_core_tails_background_motion_primary_01_motion_tracks[1];
extern NJS_MOTION cannons_core_tails_background_motion_primary_motion_01;

NJS_MOTION cannons_core_tails_background_motion_primary_motion_01 = {
#include "assets/stg36D/cannons_core_tails_background_motion_primary_motion_01.inc"
    cannons_core_tails_background_motion_primary_motion_01_fields_0(cannons_core_tails_background_motion_primary_01_motion_tracks)
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape_01[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape_01
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape_02[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape_02
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape_03[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape_03
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape_04[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape_04
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape_05[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape_05
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape_06[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape_06
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape_07[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape_07
};

NJS_VECTOR cannons_core_tails_background_motion_primary_shape_keys_shape_08[8] = {
ASSET_cannons_core_tails_background_motion_primary_shape_keys_shape_08
};

NJS_MKEY_P cannons_core_tails_background_motion_primary_shape_keys[9] = {
#include "assets/stg36D/cannons_core_tails_background_motion_primary_shape_keys.inc"
    { cannons_core_tails_background_motion_primary_shape_keys_fields_0(cannons_core_tails_background_motion_primary_shape_keys_shape) },
    { cannons_core_tails_background_motion_primary_shape_keys_fields_1(cannons_core_tails_background_motion_primary_shape_keys_shape_01) },
    { cannons_core_tails_background_motion_primary_shape_keys_fields_2(cannons_core_tails_background_motion_primary_shape_keys_shape_02) },
    { cannons_core_tails_background_motion_primary_shape_keys_fields_3(cannons_core_tails_background_motion_primary_shape_keys_shape_03) },
    { cannons_core_tails_background_motion_primary_shape_keys_fields_4(cannons_core_tails_background_motion_primary_shape_keys_shape_04) },
    { cannons_core_tails_background_motion_primary_shape_keys_fields_5(cannons_core_tails_background_motion_primary_shape_keys_shape_05) },
    { cannons_core_tails_background_motion_primary_shape_keys_fields_6(cannons_core_tails_background_motion_primary_shape_keys_shape_06) },
    { cannons_core_tails_background_motion_primary_shape_keys_fields_7(cannons_core_tails_background_motion_primary_shape_keys_shape_07) },
    { cannons_core_tails_background_motion_primary_shape_keys_fields_8(cannons_core_tails_background_motion_primary_shape_keys_shape_08) },
};

NJS_MDATA2 cannons_core_tails_background_motion_primary_02_motion_tracks[1] = {
#include "assets/stg36D/cannons/core_tails_background_motion_primary_02_motion_tracks.inc"
    { core_tails_background_motion_primary_02_motion_tracks_fields_0(cannons_core_tails_background_motion_primary_shape_keys) },
};

NJS_MOTION cannons_core_tails_background_motion_primary_motion_02 = {
#include "assets/stg36D/cannons_core_tails_background_motion_primary_motion_02.inc"
    cannons_core_tails_background_motion_primary_motion_02_fields_0(cannons_core_tails_background_motion_primary_02_motion_tracks)
};

#include "assets/stg36D/background_chunk_model_01_part_08.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(BackgroundChunkModel01CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_tails_background_chunk_model_30_model_polygon_commands[40];
extern Sint16 cannons_core_tails_background_chunk_model_30_model_polygon_commands[40];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_30_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_30_model;


Sint16 cannons_core_tails_background_chunk_model_30_model_polygon_commands[40] = {
ASSET_cannons_core_tails_background_chunk_model_30_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_background_chunk_model_30_vertex_commands = {
ASSET_cannons_core_tails_background_chunk_model_30_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_30_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_30_model.inc"
    cannons_core_tails_background_chunk_model_30_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_30_vertex_commands, cannons_core_tails_background_chunk_model_30_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_30_object = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_30_object.inc"
    cannons_core_tails_background_chunk_model_30_object_fields_0(&cannons_core_tails_background_chunk_model_30_model, NULL, NULL)
};

NJS_MDATA3 cannons_core_tails_background_chunk_model_30_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_30_motion_tracks.inc"
    { cannons_core_tails_background_chunk_model_30_motion_tracks_fields_0(NULL, NULL, NULL) },
};
NJS_MOTION cannons_core_tails_background_chunk_model_30_motion = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_30_motion.inc"
    cannons_core_tails_background_chunk_model_30_motion_fields_0(cannons_core_tails_background_chunk_model_30_motion_tracks)
};

#include "assets/stg36D/background_wave_shape.inc"

#include "samt/ninja/njmotion.h"

size_assert(CnkDiffuseStream12, 204);

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape
};

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape_01[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape_01
};

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape_02[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape_02
};

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape_03[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape_03
};

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape_04[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape_04
};

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape_05[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape_05
};

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape_06[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape_06
};

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape_07[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape_07
};

NJS_VECTOR cannons_core_tails_background_wave_shape_model_shape_keys_shape_08[8] = {
ASSET_cannons_core_tails_background_wave_shape_model_shape_keys_shape_08
};

NJS_MKEY_P cannons_core_tails_background_wave_shape_model_shape_keys[9] = {
#include "assets/stg36D/cannons_core_tails_background_wave_shape_model_shape_keys.inc"
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_0(cannons_core_tails_background_wave_shape_model_shape_keys_shape) },
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_1(cannons_core_tails_background_wave_shape_model_shape_keys_shape_01) },
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_2(cannons_core_tails_background_wave_shape_model_shape_keys_shape_02) },
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_3(cannons_core_tails_background_wave_shape_model_shape_keys_shape_03) },
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_4(cannons_core_tails_background_wave_shape_model_shape_keys_shape_04) },
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_5(cannons_core_tails_background_wave_shape_model_shape_keys_shape_05) },
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_6(cannons_core_tails_background_wave_shape_model_shape_keys_shape_06) },
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_7(cannons_core_tails_background_wave_shape_model_shape_keys_shape_07) },
    { cannons_core_tails_background_wave_shape_model_shape_keys_fields_8(cannons_core_tails_background_wave_shape_model_shape_keys_shape_08) },
};

NJS_MDATA2 cannons_core_tails_background_wave_shape_model_motion_tracks[1] = {
#include "assets/stg36D/cannons/core_tails_background_wave_shape_model_motion_tracks.inc"
    { core_tails_background_wave_shape_model_motion_tracks_fields_0(cannons_core_tails_background_wave_shape_model_shape_keys) },
};

NJS_MOTION cannons_core_tails_background_wave_shape_model_motion = {
#include "assets/stg36D/cannons_core_tails_background_wave_shape_model_motion.inc"
    cannons_core_tails_background_wave_shape_model_motion_fields_0(cannons_core_tails_background_wave_shape_model_motion_tracks)
};

Sint16 cannons_core_tails_background_wave_shape_model_model_polygons[52] = {
ASSET_cannons_core_tails_background_wave_shape_model_model_polygons
};

CnkDiffuseStream12 cannons_core_tails_background_wave_shape_model_model_vertices = {
ASSET_cannons_core_tails_background_wave_shape_model_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_wave_shape_model_model = {
#include "assets/stg36D/cannons_core_tails_background_wave_shape_model_model.inc"
    cannons_core_tails_background_wave_shape_model_model_fields_0((Sint32 *)&cannons_core_tails_background_wave_shape_model_model_vertices, cannons_core_tails_background_wave_shape_model_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_wave_shape_model_object = {
#include "assets/stg36D/cannons_core_tails_background_wave_shape_model_object.inc"
    cannons_core_tails_background_wave_shape_model_object_fields_0(&cannons_core_tails_background_wave_shape_model_model)
};

NJS_MDATA3 cannons_core_tails_background_motion_secondary_01_motion_tracks[1] = {
    { { NULL, NULL, NULL }, { 0, 0, 0 } },
};

#include "assets/stg36D/background_motion_sec.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MDATA3 cannons_core_tails_background_motion_secondary_01_motion_tracks[1];
extern NJS_MOTION cannons_core_tails_background_motion_secondary_motion_01;

NJS_MOTION cannons_core_tails_background_motion_secondary_motion_01 = {
#include "assets/stg36D/cannons_core_tails_background_motion_secondary_motion_01.inc"
    cannons_core_tails_background_motion_secondary_motion_01_fields_0(cannons_core_tails_background_motion_secondary_01_motion_tracks)
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape_01[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape_01
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape_02[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape_02
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape_03[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape_03
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape_04[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape_04
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape_05[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape_05
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape_06[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape_06
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape_07[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape_07
};

NJS_VECTOR cannons_core_tails_background_motion_secondary_shape_keys_shape_08[12] = {
ASSET_cannons_core_tails_background_motion_secondary_shape_keys_shape_08
};

NJS_MKEY_P cannons_core_tails_background_motion_secondary_shape_keys[9] = {
#include "assets/stg36D/cannons_core_tails_background_motion_secondary_shape_keys.inc"
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_0(cannons_core_tails_background_motion_secondary_shape_keys_shape) },
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_1(cannons_core_tails_background_motion_secondary_shape_keys_shape_01) },
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_2(cannons_core_tails_background_motion_secondary_shape_keys_shape_02) },
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_3(cannons_core_tails_background_motion_secondary_shape_keys_shape_03) },
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_4(cannons_core_tails_background_motion_secondary_shape_keys_shape_04) },
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_5(cannons_core_tails_background_motion_secondary_shape_keys_shape_05) },
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_6(cannons_core_tails_background_motion_secondary_shape_keys_shape_06) },
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_7(cannons_core_tails_background_motion_secondary_shape_keys_shape_07) },
    { cannons_core_tails_background_motion_secondary_shape_keys_fields_8(cannons_core_tails_background_motion_secondary_shape_keys_shape_08) },
};

NJS_MDATA2 cannons_core_tails_background_motion_secondary_02_motion_tracks[1] = {
#include "assets/stg36D/cannons/core_tails_background_motion_secondary_02_motion_tracks.inc"
    { core_tails_background_motion_secondary_02_motion_tracks_fields_0(cannons_core_tails_background_motion_secondary_shape_keys) },
};

NJS_MOTION cannons_core_tails_background_motion_secondary_motion_02 = {
#include "assets/stg36D/cannons_core_tails_background_motion_secondary_motion_02.inc"
    cannons_core_tails_background_motion_secondary_motion_02_fields_0(cannons_core_tails_background_motion_secondary_02_motion_tracks)
};

#include "assets/stg36D/background_texture_ch.inc"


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
#undef __cdecl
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
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char cannons_core_tails_background_wave_meshes_dz_cc_64wave0001_name[17];
extern NJS_TEXNAME cannons_core_tails_background_texture_chunk_model_texture_names[1];
extern NJS_TEXLIST cannons_core_tails_background_texture_chunk_model_texture_list;
extern Sint16 cannons_core_tails_background_texture_chunk_model_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_background_texture_chunk_model_vertex_commands;
extern NJS_CNK_MODEL cannons_core_tails_background_texture_chunk_model_model;


NJS_TEXNAME cannons_core_tails_background_texture_chunk_model_texture_names[1] = { { cannons_core_tails_background_wave_meshes_dz_cc_64wave0001_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_tails_background_texture_chunk_model_texture_list = { cannons_core_tails_background_texture_chunk_model_texture_names, 1 };

Sint16 cannons_core_tails_background_texture_chunk_model_model_polygon_commands[26] = {
ASSET_cannons_core_tails_background_texture_chunk_model_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_background_texture_chunk_model_vertex_commands = {
ASSET_cannons_core_tails_background_texture_chunk_model_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_background_texture_chunk_model_model = {
#include "assets/stg36D/cannons_core_tails_background_texture_chunk_model_model.inc"
    cannons_core_tails_background_texture_chunk_model_model_fields_0((Sint32*)&cannons_core_tails_background_texture_chunk_model_vertex_commands, cannons_core_tails_background_texture_chunk_model_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_texture_chunk_model_object = {
#include "assets/stg36D/cannons_core_tails_background_texture_chunk_model_object.inc"
    cannons_core_tails_background_texture_chunk_model_object_fields_0(&cannons_core_tails_background_texture_chunk_model_model, NULL, NULL)
};

NJS_VECTOR cannons_core_tails_background_texture_chunk_model_vectors_01[4] = {
ASSET_cannons_core_tails_background_texture_chunk_model_vectors_01
};

NJS_VECTOR cannons_core_tails_background_texture_chunk_model_vectors_02[4] = {
ASSET_cannons_core_tails_background_texture_chunk_model_vectors_02
};

NJS_VECTOR cannons_core_tails_background_texture_chunk_model_vectors_03[4] = {
ASSET_cannons_core_tails_background_texture_chunk_model_vectors_03
};

NJS_VECTOR cannons_core_tails_background_texture_chunk_model_vectors_04[4] = {
ASSET_cannons_core_tails_background_texture_chunk_model_vectors_04
};

NJS_VECTOR cannons_core_tails_background_texture_chunk_model_vectors_05[4] = {
ASSET_cannons_core_tails_background_texture_chunk_model_vectors_05
};

NJS_MKEY_P cannons_core_tails_background_texture_chunk_model_shape_keys[5] = {
#include "assets/stg36D/cannons_core_tails_background_texture_chunk_del_shape_keys.inc"
cannons_core_tails_background_texture_chunk_del_shape_keys_fields_0(cannons_core_tails_background_texture_chunk_model_vectors_01, cannons_core_tails_background_texture_chunk_model_vectors_02, cannons_core_tails_background_texture_chunk_model_vectors_03, cannons_core_tails_background_texture_chunk_model_vectors_04, cannons_core_tails_background_texture_chunk_model_vectors_05)
};

NJS_MDATA2 cannons_core_tails_background_texture_chunk_model_motion_tracks[1] = {
#include "assets/stg36D/cannons/core_tails_background_texture_chunk_model_motion_tracks.inc"
    { core_tails_background_texture_chunk_model_motion_tracks_fields_0(cannons_core_tails_background_texture_chunk_model_shape_keys) },
};

NJS_MOTION cannons_core_tails_background_texture_chunk_model_motion = {
#include "assets/stg36D/cannons_core_tails_background_texture_chunk_model_motion.inc"
    cannons_core_tails_background_texture_chunk_model_motion_fields_0(cannons_core_tails_background_texture_chunk_model_motion_tracks)
};

#include "assets/stg36D/colored_scene_mesh.inc"

#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"


size_assert(NJS_MDATA3, 0x18);

NJS_MDATA3 cannons_core_tails_colored_scene_mesh_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_colored_scene_mesh_motion_tracks.inc"
    { cannons_core_tails_colored_scene_mesh_motion_tracks_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION cannons_core_tails_colored_scene_mesh_motion = {
#include "assets/stg36D/cannons_core_tails_colored_scene_mesh_motion.inc"
    cannons_core_tails_colored_scene_mesh_motion_fields_0(cannons_core_tails_colored_scene_mesh_motion_tracks)
};

char cannons_core_tails_colored_dz_cc_skrew32_name[14] = {
ASSET_cannons_core_tails_colored_dz_cc_skrew32_name
};
char cannons_core_tails_colored_dz_cc_spinner64_name[16] = {
ASSET_cannons_core_tails_colored_dz_cc_spinner64_name
};

NJS_TEXNAME cannons_core_tails_colored_scene_mesh_texture_names[2] = {
#include "assets/stg36D/cannons_core_tails_colored_scene_mesh_texture_names.inc"
    { cannons_core_tails_colored_scene_mesh_texture_names_fields_0(cannons_core_tails_colored_dz_cc_skrew32_name) },
    { cannons_core_tails_colored_scene_mesh_texture_names_fields_1(cannons_core_tails_colored_dz_cc_spinner64_name) },
};

NJS_TEXLIST cannons_core_tails_colored_scene_mesh_texture_list = {
#include "assets/stg36D/cannons_core_tails_colored_scene_mesh_texture_list.inc"
    cannons_core_tails_colored_scene_mesh_texture_list_fields_0(cannons_core_tails_colored_scene_mesh_texture_names)
};

Sint16 cannons_core_tails_colored_scene_mesh_model_polygons[1094] = {
ASSET_cannons_core_tails_colored_scene_mesh_model_polygons
};

typedef struct CnkDiffuseStream247 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[247];
    Uint32 end;
} CnkDiffuseStream247;
size_assert(CnkDiffuseStream247, 3964);

CnkDiffuseStream247 cannons_core_tails_colored_scene_mesh_vertex_commands = {
ASSET_cannons_core_tails_colored_scene_mesh_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_colored_scene_mesh_model = {
#include "assets/stg36D/cannons_core_tails_colored_scene_mesh_model.inc"
    cannons_core_tails_colored_scene_mesh_model_fields_0((Sint32*)&cannons_core_tails_colored_scene_mesh_vertex_commands, cannons_core_tails_colored_scene_mesh_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_colored_scene_mesh_object = {
#include "assets/stg36D/cannons_core_tails_colored_scene_mesh_object.inc"
    cannons_core_tails_colored_scene_mesh_object_fields_0(&cannons_core_tails_colored_scene_mesh_model, 0, 0)
};

Sint16 cannons_core_tails_background_chunk_model_pair_01_model_polygons[1094] = {
ASSET_cannons_core_tails_background_chunk_model_pair_01_model_polygons
};

#include "assets/stg36D/background_chunk_model_01_part_05.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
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
    CnkDiffuseVertex vertices[248];
    Uint32 end;
} CnkDiffuseStream248;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream248[(sizeof(CnkDiffuseStream248) == 3980) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
extern NJS_CNK_OBJECT cannons_core_tails_colored_scene_mesh_object;
extern Sint16 cannons_core_tails_background_chunk_model_pair_01_model_polygons[1094];
extern CnkDiffuseStream248 cannons_core_tails_background_chunk_model_pair_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_pair_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_pair_object_01;
extern Sint16 cannons_core_tails_background_chunk_model_pair_02_model_polygon_commands[44];
extern CnkDiffuseStream10 cannons_core_tails_background_chunk_model_pair_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_background_chunk_model_pair_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_pair_object_02;


CnkDiffuseStream248 cannons_core_tails_background_chunk_model_pair_vertex_commands_01 = {
ASSET_cannons_core_tails_background_chunk_model_pair_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_pair_01_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_pair_01_model.inc"
    cannons_core_tails_background_chunk_model_pair_01_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_pair_vertex_commands_01, cannons_core_tails_background_chunk_model_pair_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_pair_object_01 = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_pair_object_01.inc"
    cannons_core_tails_background_chunk_model_pair_object_01_fields_0(&cannons_core_tails_background_chunk_model_pair_01_model, NULL, &cannons_core_tails_colored_scene_mesh_object)
};

Sint16 cannons_core_tails_background_chunk_model_pair_02_model_polygon_commands[44] = {
ASSET_cannons_core_tails_background_chunk_model_pair_02_model_polygon_commands
};

CnkDiffuseStream10 cannons_core_tails_background_chunk_model_pair_vertex_commands_02 = {
ASSET_cannons_core_tails_background_chunk_model_pair_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_background_chunk_model_pair_02_model = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_pair_02_model.inc"
    cannons_core_tails_background_chunk_model_pair_02_model_fields_0((Sint32*)&cannons_core_tails_background_chunk_model_pair_vertex_commands_02, cannons_core_tails_background_chunk_model_pair_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_pair_object_02 = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_pair_object_02.inc"
    cannons_core_tails_background_chunk_model_pair_object_02_fields_0(&cannons_core_tails_background_chunk_model_pair_02_model, NULL, &cannons_core_tails_background_chunk_model_pair_object_01)
};

NJS_CNK_OBJECT cannons_core_tails_background_chunk_model_pair_object_03 = {
#include "assets/stg36D/cannons_core_tails_background_chunk_model_pair_object_03.inc"
    cannons_core_tails_background_chunk_model_pair_object_03_fields_0(NULL, &cannons_core_tails_background_chunk_model_pair_object_02, NULL)
};

#include "assets/stg36D/scene_chunk_models_part_02.inc"
#include "assets/stg36D/scene_model_motion.inc"

#include "samt/ninja/njmotion.h"

extern NJS_MKEY_F cannons_core_tails_scene_model_motion_float_keys_01[149];
extern NJS_MKEY_A cannons_core_tails_scene_model_motion_angle_keys_01[47];
extern NJS_MKEY_F cannons_core_tails_scene_model_motion_float_keys_02[149];
extern NJS_MKEY_A cannons_core_tails_scene_model_motion_angle_keys_02[47];
extern NJS_MDATA3 cannons_core_tails_scene_model_motion_motion_tracks[4];
extern NJS_MOTION cannons_core_tails_scene_model_motion_motion;

NJS_MKEY_F cannons_core_tails_scene_model_motion_float_keys_01[149] = {
ASSET_cannons_core_tails_scene_model_motion_float_keys_01
};

NJS_MKEY_A cannons_core_tails_scene_model_motion_angle_keys_01[47] = {
ASSET_cannons_core_tails_scene_model_motion_angle_keys_01
};

NJS_MKEY_F cannons_core_tails_scene_model_motion_float_keys_02[149] = {
ASSET_cannons_core_tails_scene_model_motion_float_keys_02
};

NJS_MKEY_A cannons_core_tails_scene_model_motion_angle_keys_02[47] = {
ASSET_cannons_core_tails_scene_model_motion_angle_keys_02
};

NJS_MDATA3 cannons_core_tails_scene_model_motion_motion_tracks[4] = {
#include "assets/stg36D/cannons_core_tails_scene_model_motion_motion_tracks.inc"
    { cannons_core_tails_scene_model_motion_motion_tracks_fields_0(0, 0, 0) },
    { cannons_core_tails_scene_model_motion_motion_tracks_fields_1(0, 0, 0) },
    { cannons_core_tails_scene_model_motion_motion_tracks_fields_2(cannons_core_tails_scene_model_motion_float_keys_01, cannons_core_tails_scene_model_motion_angle_keys_01, 0) },
    { cannons_core_tails_scene_model_motion_motion_tracks_fields_3(cannons_core_tails_scene_model_motion_float_keys_02, cannons_core_tails_scene_model_motion_angle_keys_02, 0) },
};

NJS_MOTION cannons_core_tails_scene_model_motion_motion = {
#include "assets/stg36D/cannons_core_tails_scene_model_motion_motion.inc"
    cannons_core_tails_scene_model_motion_motion_fields_0(cannons_core_tails_scene_model_motion_motion_tracks)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[3];
    Uint32 end;
} CnkDiffuseStream3;
size_assert(CnkDiffuseStream3, 60);

Sint16 cannons_core_tails_scene_model_motion_model_polygons[16] = {
ASSET_cannons_core_tails_scene_chunk_models_01_model_polygon_commands
};
CnkDiffuseStream3 cannons_core_tails_scene_model_motion_vertices = {
ASSET_cannons_core_tails_scene_chunk_models_vertex_commands_01
};
NJS_CNK_MODEL cannons_core_tails_scene_model_motion_model = {
#include "assets/stg36D/cannons_core_tails_scene_model_motion_model.inc"
    cannons_core_tails_scene_model_motion_model_fields_0((Sint32 *)&cannons_core_tails_scene_model_motion_vertices, cannons_core_tails_scene_model_motion_model_polygons)
};
NJS_CNK_OBJECT cannons_core_tails_scene_model_motion_object = {
#include "assets/stg36D/cannons_core_tails_scene_model_motion_object.inc"
    cannons_core_tails_scene_model_motion_object_fields_0(&cannons_core_tails_scene_model_motion_model)
};

#include "assets/stg36D/scene_chunk_models.inc"
#include "assets/stg36D/scene_chunk_models_part_02.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream3[(sizeof(CnkDiffuseStream3) == 60) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(BackgroundChunkModel01CnkDiffuseStream8) == 140) ? 1 : -1];
extern NJS_CNK_OBJECT cannons_core_tails_scene_model_motion_object;
extern Sint16 cannons_core_tails_scene_chunk_models_01_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_01;
extern Sint16 cannons_core_tails_scene_chunk_models_02_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_02;
extern Sint16 cannons_core_tails_scene_chunk_models_03_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_03;
extern Sint16 cannons_core_tails_scene_chunk_models_04_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_04;
extern Sint16 cannons_core_tails_scene_chunk_models_05_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_05;

extern char cannons_core_tails_dz_cc_64wakka_name[14];
extern NJS_TEXNAME cannons_core_tails_scene_chunk_models_texture_names[1];
extern NJS_TEXLIST cannons_core_tails_scene_chunk_models_texture_list;
extern Sint16 cannons_core_tails_scene_chunk_models_07_model_polygon_commands[40];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_scene_chunk_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_07_model;


Sint16 cannons_core_tails_scene_chunk_models_01_model_polygon_commands[16] = {
ASSET_cannons_core_tails_scene_chunk_models_01_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_01 = {
ASSET_cannons_core_tails_scene_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_01_model = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_01_model.inc"
    cannons_core_tails_scene_chunk_models_01_model_fields_0((Sint32*)&cannons_core_tails_scene_chunk_models_vertex_commands_01, cannons_core_tails_scene_chunk_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_object_01.inc"
    cannons_core_tails_scene_chunk_models_object_01_fields_0(&cannons_core_tails_scene_chunk_models_01_model, NULL, &cannons_core_tails_scene_model_motion_object)
};

Sint16 cannons_core_tails_scene_chunk_models_02_model_polygon_commands[16] = {
ASSET_cannons_core_tails_scene_chunk_models_02_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_02 = {
ASSET_cannons_core_tails_scene_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_02_model = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_02_model.inc"
    cannons_core_tails_scene_chunk_models_02_model_fields_0((Sint32*)&cannons_core_tails_scene_chunk_models_vertex_commands_02, cannons_core_tails_scene_chunk_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_object_02.inc"
    cannons_core_tails_scene_chunk_models_object_02_fields_0(&cannons_core_tails_scene_chunk_models_02_model, NULL, &cannons_core_tails_scene_chunk_models_object_01)
};

Sint16 cannons_core_tails_scene_chunk_models_03_model_polygon_commands[16] = {
ASSET_cannons_core_tails_scene_chunk_models_03_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_03 = {
ASSET_cannons_core_tails_scene_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_03_model = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_03_model.inc"
    cannons_core_tails_scene_chunk_models_03_model_fields_0((Sint32*)&cannons_core_tails_scene_chunk_models_vertex_commands_03, cannons_core_tails_scene_chunk_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_object_03.inc"
    cannons_core_tails_scene_chunk_models_object_03_fields_0(&cannons_core_tails_scene_chunk_models_03_model, NULL, &cannons_core_tails_scene_chunk_models_object_02)
};

Sint16 cannons_core_tails_scene_chunk_models_04_model_polygon_commands[16] = {
ASSET_cannons_core_tails_scene_chunk_models_04_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_04 = {
ASSET_cannons_core_tails_scene_chunk_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_04_model = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_04_model.inc"
    cannons_core_tails_scene_chunk_models_04_model_fields_0((Sint32*)&cannons_core_tails_scene_chunk_models_vertex_commands_04, cannons_core_tails_scene_chunk_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_object_04.inc"
    cannons_core_tails_scene_chunk_models_object_04_fields_0(&cannons_core_tails_scene_chunk_models_04_model, NULL, &cannons_core_tails_scene_chunk_models_object_03)
};

Sint16 cannons_core_tails_scene_chunk_models_05_model_polygon_commands[16] = {
ASSET_cannons_core_tails_scene_chunk_models_05_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_scene_chunk_models_vertex_commands_05 = {
ASSET_cannons_core_tails_scene_chunk_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_05_model = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_05_model.inc"
    cannons_core_tails_scene_chunk_models_05_model_fields_0((Sint32*)&cannons_core_tails_scene_chunk_models_vertex_commands_05, cannons_core_tails_scene_chunk_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_object_05.inc"
    cannons_core_tails_scene_chunk_models_object_05_fields_0(&cannons_core_tails_scene_chunk_models_05_model, NULL, &cannons_core_tails_scene_chunk_models_object_04)
};

NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_06 = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_object_06.inc"
    cannons_core_tails_scene_chunk_models_object_06_fields_0(NULL, &cannons_core_tails_scene_chunk_models_object_05, NULL)
};

char cannons_core_tails_dz_cc_64wakka_name[14] __attribute__((aligned(4))) = "dz_cc_64wakka";

NJS_TEXNAME cannons_core_tails_scene_chunk_models_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_texture_names.inc"
    { cannons_core_tails_scene_chunk_models_texture_names_fields_0(cannons_core_tails_dz_cc_64wakka_name) },
};

NJS_TEXLIST cannons_core_tails_scene_chunk_models_texture_list = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_texture_list.inc"
    cannons_core_tails_scene_chunk_models_texture_list_fields_0(cannons_core_tails_scene_chunk_models_texture_names)
};

Sint16 cannons_core_tails_scene_chunk_models_07_model_polygon_commands[40] = {
ASSET_cannons_core_tails_scene_chunk_models_07_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_scene_chunk_models_vertex_commands_06 = {
ASSET_cannons_core_tails_scene_chunk_models_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_scene_chunk_models_07_model = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_07_model.inc"
    cannons_core_tails_scene_chunk_models_07_model_fields_0((Sint32*)&cannons_core_tails_scene_chunk_models_vertex_commands_06, cannons_core_tails_scene_chunk_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_scene_chunk_models_object_07 = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_object_07.inc"
    cannons_core_tails_scene_chunk_models_object_07_fields_0(&cannons_core_tails_scene_chunk_models_07_model, NULL, NULL)
};

NJS_MDATA3 cannons_core_tails_scene_chunk_models_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_motion_tracks.inc"
    { cannons_core_tails_scene_chunk_models_motion_tracks_fields_0(NULL, NULL, NULL) },
};
NJS_MOTION cannons_core_tails_scene_chunk_models_motion = {
#include "assets/stg36D/cannons_core_tails_scene_chunk_models_motion.inc"
    cannons_core_tails_scene_chunk_models_motion_fields_0(cannons_core_tails_scene_chunk_models_motion_tracks)
};

#include "assets/stg36D/scene_vector_motion.inc"

#include "src/STAGE/shared/assets/scene/animation/scene_vector_motion.inc"

char cannons_core_tails_dz_cc_64walight_name[16] = {
ASSET_cannons_core_tails_dz_cc_64walight_name
};
NJS_TEXNAME cannons_core_tails_scene_vector_motion_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_scene_vector_motion_texture_names.inc"
    { cannons_core_tails_scene_vector_motion_texture_names_fields_0(cannons_core_tails_dz_cc_64walight_name) },
};
NJS_TEXLIST cannons_core_tails_scene_vector_motion_texture_list = {
#include "assets/stg36D/cannons_core_tails_scene_vector_motion_texture_list.inc"
    cannons_core_tails_scene_vector_motion_texture_list_fields_0(cannons_core_tails_scene_vector_motion_texture_names)
};

#include "assets/stg36D/secondary_background_geometry.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24) == 396) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream3[(sizeof(CnkDiffuseStream3) == 60) ? 1 : -1];
extern char cannons_core_tails_background_wave_meshes_dz_cc_64wave0001_name[17];
extern char cannons_core_tails_colored_dz_cc_skrew32_name[14];
extern char cannons_core_tails_colored_dz_cc_spinner64_name[16];
extern char cannons_core_tails_dz_cc_64wakka_name[14];
extern char cannons_core_tails_dz_cc_64walight_name[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_model_01_polygon_commands[90];
extern CnkDiffuseStream24 cannons_core_tails_secondary_scene_geometry_vertex_commands_01;

extern char cannons_core_tails_secondary_miu128_cc004_name[13];
extern NJS_TEXNAME cannons_core_tails_secondary_scene_geometry_01_texture_names[1];

extern Sint16 cannons_core_tails_secondary_scene_geometry_model_02_polygon_commands[52];
extern CnkDiffuseStream12 cannons_core_tails_secondary_scene_geometry_vertex_commands_02;

extern char cannons_core_tails_secondary_dz_cc_redsq64_name[14];
extern NJS_TEXNAME cannons_core_tails_secondary_scene_geometry_02_texture_names[1];

extern Sint16 cannons_core_tails_secondary_scene_geometry_model_03_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_secondary_scene_geometry_vertex_commands_03;

extern Sint16 cannons_core_tails_secondary_scene_geometry_01_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_01;
extern Sint16 cannons_core_tails_secondary_scene_geometry_02_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_02;
extern Sint16 cannons_core_tails_secondary_scene_geometry_03_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_03;
extern Sint16 cannons_core_tails_secondary_scene_geometry_04_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_04;
extern Sint16 cannons_core_tails_secondary_scene_geometry_05_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_05;
extern Sint16 cannons_core_tails_secondary_scene_geometry_06_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_06;
extern Sint16 cannons_core_tails_secondary_scene_geometry_07_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_07_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_07;
extern Sint16 cannons_core_tails_secondary_scene_geometry_08_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_08_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_08;
extern Sint16 cannons_core_tails_secondary_scene_geometry_09_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_12;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_09_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_09;
extern Sint16 cannons_core_tails_secondary_scene_geometry_10_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_13;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_10_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_10;
extern Sint16 cannons_core_tails_secondary_scene_geometry_11_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_14;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_11_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_11;
extern Sint16 cannons_core_tails_secondary_scene_geometry_12_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_15;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_12_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_12;
extern Sint16 cannons_core_tails_secondary_scene_geometry_13_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_16;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_13_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_13;
extern Sint16 cannons_core_tails_secondary_scene_geometry_14_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_17;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_14_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_14;
extern Sint16 cannons_core_tails_secondary_scene_geometry_15_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_18;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_15_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_15;
extern Sint16 cannons_core_tails_secondary_scene_geometry_16_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_19;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_16_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_16;
extern Sint16 cannons_core_tails_secondary_scene_geometry_17_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_20;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_17_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_17;
extern Sint16 cannons_core_tails_secondary_scene_geometry_18_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_21;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_18_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_18;
extern Sint16 cannons_core_tails_secondary_scene_geometry_19_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_22;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_19_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_19;
extern Sint16 cannons_core_tails_secondary_scene_geometry_20_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_23;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_20_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_20;
extern Sint16 cannons_core_tails_secondary_scene_geometry_21_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_24;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_21_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_21;
extern Sint16 cannons_core_tails_secondary_scene_geometry_22_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_25;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_22_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_22;
extern Sint16 cannons_core_tails_secondary_scene_geometry_23_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_26;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_23_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_23;
extern Sint16 cannons_core_tails_secondary_scene_geometry_24_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_27;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_24_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_24;
extern NJS_TEXNAME cannons_core_tails_secondary_scene_geometry_03_texture_names[1];
extern NJS_TEXLIST cannons_core_tails_secondary_scene_geometry_texture_list_03;
extern Sint16 cannons_core_tails_secondary_scene_geometry_25_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_28;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_25_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_25;
extern Sint16 cannons_core_tails_secondary_scene_geometry_26_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_29;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_26_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_26;
extern Sint16 cannons_core_tails_secondary_scene_geometry_27_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_30;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_27_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_27;
extern Sint16 cannons_core_tails_secondary_scene_geometry_28_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_31;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_28_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_28;
extern Sint16 cannons_core_tails_secondary_scene_geometry_29_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_32;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_29_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_29;
extern Sint16 cannons_core_tails_secondary_scene_geometry_30_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_33;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_30_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_30;
extern Sint16 cannons_core_tails_secondary_scene_geometry_31_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_34;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_31_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_31;
extern Sint16 cannons_core_tails_secondary_scene_geometry_32_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_35;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_32_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_32;
extern Sint16 cannons_core_tails_secondary_scene_geometry_33_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_36;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_33_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_33;
extern Sint16 cannons_core_tails_secondary_scene_geometry_34_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_37;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_34_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_34;
extern Sint16 cannons_core_tails_secondary_scene_geometry_35_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_38;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_35_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_35;
extern Sint16 cannons_core_tails_secondary_scene_geometry_36_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_39;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_36_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_36;
extern Sint16 cannons_core_tails_secondary_scene_geometry_37_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_40;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_37_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_37;
extern Sint16 cannons_core_tails_secondary_scene_geometry_38_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_41;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_38_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_38;
extern Sint16 cannons_core_tails_secondary_scene_geometry_39_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_42;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_39_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_39;
extern Sint16 cannons_core_tails_secondary_scene_geometry_40_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_43;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_40_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_40;
extern Sint16 cannons_core_tails_secondary_scene_geometry_41_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_44;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_41_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_41;
extern Sint16 cannons_core_tails_secondary_scene_geometry_42_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_45;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_42_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_42;
extern Sint16 cannons_core_tails_secondary_scene_geometry_43_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_46;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_43_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_43;
extern Sint16 cannons_core_tails_secondary_scene_geometry_44_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_47;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_44_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_44;
extern Sint16 cannons_core_tails_secondary_scene_geometry_45_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_48;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_45_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_45;
extern Sint16 cannons_core_tails_secondary_scene_geometry_46_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_49;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_46_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_46;
extern Sint16 cannons_core_tails_secondary_scene_geometry_47_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_50;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_47_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_47;
extern Sint16 cannons_core_tails_secondary_scene_geometry_48_model_polygon_commands[16];
extern CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_51;
extern NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_48_model;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_48;
extern NJS_TEXNAME Bgtex36TextureNames[7];
extern NJS_TEXLIST Bgtex36Textures;
extern NJS_MATERIAL cannons_core_tails_secondary_scene_geometry_ninja_materials[1];
extern Sint16 cannons_core_tails_secondary_scene_geometry_49_model_face_indices[14];
extern NJS_MESHSET_GC24 cannons_core_tails_secondary_scene_geometry_49_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_tails_secondary_scene_geometry_points[12];
extern NJS_VECTOR cannons_core_tails_secondary_scene_geometry_vectors[12];
extern NJS_MODEL cannons_core_tails_secondary_scene_geometry_49_model;


Sint16 cannons_core_tails_secondary_scene_geometry_model_01_polygon_commands[90] = {
ASSET_cannons_core_tails_secondary_scene_geometry_model_01_polygon_commands
};

CnkDiffuseStream24 cannons_core_tails_secondary_scene_geometry_vertex_commands_01 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_model_01 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_model_01.inc"
    cannons_core_tails_secondary_scene_geometry_model_01_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_01, cannons_core_tails_secondary_scene_geometry_model_01_polygon_commands)
};

char cannons_core_tails_secondary_miu128_cc004_name[13] __attribute__((aligned(4))) = "miu128_cc004";

NJS_TEXNAME cannons_core_tails_secondary_scene_geometry_01_texture_names[1] = { { cannons_core_tails_secondary_miu128_cc004_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_tails_secondary_scene_geometry_texture_list_01 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_texture_list_01.inc"
    cannons_core_tails_secondary_scene_geometry_texture_list_01_fields_0(cannons_core_tails_secondary_scene_geometry_01_texture_names)
};

Sint16 cannons_core_tails_secondary_scene_geometry_model_02_polygon_commands[52] = {
ASSET_cannons_core_tails_secondary_scene_geometry_model_02_polygon_commands
};

CnkDiffuseStream12 cannons_core_tails_secondary_scene_geometry_vertex_commands_02 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_model_02 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_model_02.inc"
    cannons_core_tails_secondary_scene_geometry_model_02_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_02, cannons_core_tails_secondary_scene_geometry_model_02_polygon_commands)
};

char cannons_core_tails_secondary_dz_cc_redsq64_name[14] __attribute__((aligned(4))) = "dz_cc_redsq64";

NJS_TEXNAME cannons_core_tails_secondary_scene_geometry_02_texture_names[1] = { { cannons_core_tails_secondary_dz_cc_redsq64_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_tails_secondary_scene_geometry_texture_list_02 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_texture_list_02.inc"
    cannons_core_tails_secondary_scene_geometry_texture_list_02_fields_0(cannons_core_tails_secondary_scene_geometry_02_texture_names)
};

Sint16 cannons_core_tails_secondary_scene_geometry_model_03_polygon_commands[26] = {
ASSET_cannons_core_tails_secondary_scene_geometry_model_03_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_secondary_scene_geometry_vertex_commands_03 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_model_03 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_model_03.inc"
    cannons_core_tails_secondary_scene_geometry_model_03_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_03, cannons_core_tails_secondary_scene_geometry_model_03_polygon_commands)
};

Sint16 cannons_core_tails_secondary_scene_geometry_01_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_01_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_04 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_01_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_01_model.inc"
    cannons_core_tails_secondary_scene_geometry_01_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_04, cannons_core_tails_secondary_scene_geometry_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_01 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_01.inc"
    cannons_core_tails_secondary_scene_geometry_object_01_fields_0(&cannons_core_tails_secondary_scene_geometry_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_secondary_scene_geometry_02_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_02_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_05 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_02_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_02_model.inc"
    cannons_core_tails_secondary_scene_geometry_02_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_05, cannons_core_tails_secondary_scene_geometry_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_02 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_02.inc"
    cannons_core_tails_secondary_scene_geometry_object_02_fields_0(&cannons_core_tails_secondary_scene_geometry_02_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_01)
};

Sint16 cannons_core_tails_secondary_scene_geometry_03_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_03_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_06 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_03_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_03_model.inc"
    cannons_core_tails_secondary_scene_geometry_03_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_06, cannons_core_tails_secondary_scene_geometry_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_03 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_03.inc"
    cannons_core_tails_secondary_scene_geometry_object_03_fields_0(&cannons_core_tails_secondary_scene_geometry_03_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_02)
};

Sint16 cannons_core_tails_secondary_scene_geometry_04_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_04_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_07 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_04_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_04_model.inc"
    cannons_core_tails_secondary_scene_geometry_04_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_07, cannons_core_tails_secondary_scene_geometry_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_04 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_04.inc"
    cannons_core_tails_secondary_scene_geometry_object_04_fields_0(&cannons_core_tails_secondary_scene_geometry_04_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_03)
};

Sint16 cannons_core_tails_secondary_scene_geometry_05_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_05_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_08 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_05_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_05_model.inc"
    cannons_core_tails_secondary_scene_geometry_05_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_08, cannons_core_tails_secondary_scene_geometry_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_05 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_05.inc"
    cannons_core_tails_secondary_scene_geometry_object_05_fields_0(&cannons_core_tails_secondary_scene_geometry_05_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_04)
};

Sint16 cannons_core_tails_secondary_scene_geometry_06_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_06_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_09 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_06_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_06_model.inc"
    cannons_core_tails_secondary_scene_geometry_06_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_09, cannons_core_tails_secondary_scene_geometry_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_06 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_06.inc"
    cannons_core_tails_secondary_scene_geometry_object_06_fields_0(&cannons_core_tails_secondary_scene_geometry_06_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_05)
};

Sint16 cannons_core_tails_secondary_scene_geometry_07_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_07_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_10 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_07_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_07_model.inc"
    cannons_core_tails_secondary_scene_geometry_07_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_10, cannons_core_tails_secondary_scene_geometry_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_07 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_07.inc"
    cannons_core_tails_secondary_scene_geometry_object_07_fields_0(&cannons_core_tails_secondary_scene_geometry_07_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_06)
};

Sint16 cannons_core_tails_secondary_scene_geometry_08_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_08_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_11 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_08_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_08_model.inc"
    cannons_core_tails_secondary_scene_geometry_08_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_11, cannons_core_tails_secondary_scene_geometry_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_08 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_08.inc"
    cannons_core_tails_secondary_scene_geometry_object_08_fields_0(&cannons_core_tails_secondary_scene_geometry_08_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_07)
};

Sint16 cannons_core_tails_secondary_scene_geometry_09_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_09_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_12 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_12
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_09_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_09_model.inc"
    cannons_core_tails_secondary_scene_geometry_09_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_12, cannons_core_tails_secondary_scene_geometry_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_09 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_09.inc"
    cannons_core_tails_secondary_scene_geometry_object_09_fields_0(&cannons_core_tails_secondary_scene_geometry_09_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_08)
};

Sint16 cannons_core_tails_secondary_scene_geometry_10_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_10_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_13 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_13
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_10_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_10_model.inc"
    cannons_core_tails_secondary_scene_geometry_10_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_13, cannons_core_tails_secondary_scene_geometry_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_10 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_10.inc"
    cannons_core_tails_secondary_scene_geometry_object_10_fields_0(&cannons_core_tails_secondary_scene_geometry_10_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_09)
};

Sint16 cannons_core_tails_secondary_scene_geometry_11_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_11_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_14 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_14
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_11_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_11_model.inc"
    cannons_core_tails_secondary_scene_geometry_11_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_14, cannons_core_tails_secondary_scene_geometry_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_11 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_11.inc"
    cannons_core_tails_secondary_scene_geometry_object_11_fields_0(&cannons_core_tails_secondary_scene_geometry_11_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_10)
};

Sint16 cannons_core_tails_secondary_scene_geometry_12_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_12_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_15 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_15
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_12_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_12_model.inc"
    cannons_core_tails_secondary_scene_geometry_12_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_15, cannons_core_tails_secondary_scene_geometry_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_12 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_12.inc"
    cannons_core_tails_secondary_scene_geometry_object_12_fields_0(&cannons_core_tails_secondary_scene_geometry_12_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_11)
};

Sint16 cannons_core_tails_secondary_scene_geometry_13_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_13_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_16 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_16
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_13_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_13_model.inc"
    cannons_core_tails_secondary_scene_geometry_13_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_16, cannons_core_tails_secondary_scene_geometry_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_13 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_13.inc"
    cannons_core_tails_secondary_scene_geometry_object_13_fields_0(&cannons_core_tails_secondary_scene_geometry_13_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_12)
};

Sint16 cannons_core_tails_secondary_scene_geometry_14_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_14_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_17 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_17
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_14_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_14_model.inc"
    cannons_core_tails_secondary_scene_geometry_14_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_17, cannons_core_tails_secondary_scene_geometry_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_14 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_14.inc"
    cannons_core_tails_secondary_scene_geometry_object_14_fields_0(&cannons_core_tails_secondary_scene_geometry_14_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_13)
};

Sint16 cannons_core_tails_secondary_scene_geometry_15_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_15_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_18 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_18
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_15_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_15_model.inc"
    cannons_core_tails_secondary_scene_geometry_15_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_18, cannons_core_tails_secondary_scene_geometry_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_15 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_15.inc"
    cannons_core_tails_secondary_scene_geometry_object_15_fields_0(&cannons_core_tails_secondary_scene_geometry_15_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_14)
};

Sint16 cannons_core_tails_secondary_scene_geometry_16_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_16_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_19 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_19
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_16_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_16_model.inc"
    cannons_core_tails_secondary_scene_geometry_16_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_19, cannons_core_tails_secondary_scene_geometry_16_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_16 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_16.inc"
    cannons_core_tails_secondary_scene_geometry_object_16_fields_0(&cannons_core_tails_secondary_scene_geometry_16_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_15)
};

Sint16 cannons_core_tails_secondary_scene_geometry_17_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_17_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_20 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_20
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_17_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_17_model.inc"
    cannons_core_tails_secondary_scene_geometry_17_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_20, cannons_core_tails_secondary_scene_geometry_17_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_17 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_17.inc"
    cannons_core_tails_secondary_scene_geometry_object_17_fields_0(&cannons_core_tails_secondary_scene_geometry_17_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_16)
};

Sint16 cannons_core_tails_secondary_scene_geometry_18_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_18_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_21 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_21
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_18_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_18_model.inc"
    cannons_core_tails_secondary_scene_geometry_18_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_21, cannons_core_tails_secondary_scene_geometry_18_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_18 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_18.inc"
    cannons_core_tails_secondary_scene_geometry_object_18_fields_0(&cannons_core_tails_secondary_scene_geometry_18_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_17)
};

Sint16 cannons_core_tails_secondary_scene_geometry_19_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_19_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_22 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_22
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_19_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_19_model.inc"
    cannons_core_tails_secondary_scene_geometry_19_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_22, cannons_core_tails_secondary_scene_geometry_19_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_19 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_19.inc"
    cannons_core_tails_secondary_scene_geometry_object_19_fields_0(&cannons_core_tails_secondary_scene_geometry_19_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_18)
};

Sint16 cannons_core_tails_secondary_scene_geometry_20_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_20_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_23 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_23
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_20_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_20_model.inc"
    cannons_core_tails_secondary_scene_geometry_20_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_23, cannons_core_tails_secondary_scene_geometry_20_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_20 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_20.inc"
    cannons_core_tails_secondary_scene_geometry_object_20_fields_0(&cannons_core_tails_secondary_scene_geometry_20_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_19)
};

Sint16 cannons_core_tails_secondary_scene_geometry_21_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_21_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_24 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_24
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_21_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_21_model.inc"
    cannons_core_tails_secondary_scene_geometry_21_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_24, cannons_core_tails_secondary_scene_geometry_21_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_21 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_21.inc"
    cannons_core_tails_secondary_scene_geometry_object_21_fields_0(&cannons_core_tails_secondary_scene_geometry_21_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_20)
};

Sint16 cannons_core_tails_secondary_scene_geometry_22_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_22_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_25 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_25
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_22_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_22_model.inc"
    cannons_core_tails_secondary_scene_geometry_22_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_25, cannons_core_tails_secondary_scene_geometry_22_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_22 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_22.inc"
    cannons_core_tails_secondary_scene_geometry_object_22_fields_0(&cannons_core_tails_secondary_scene_geometry_22_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_21)
};

Sint16 cannons_core_tails_secondary_scene_geometry_23_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_23_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_26 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_26
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_23_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_23_model.inc"
    cannons_core_tails_secondary_scene_geometry_23_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_26, cannons_core_tails_secondary_scene_geometry_23_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_23 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_23.inc"
    cannons_core_tails_secondary_scene_geometry_object_23_fields_0(&cannons_core_tails_secondary_scene_geometry_23_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_22)
};

Sint16 cannons_core_tails_secondary_scene_geometry_24_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_24_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_27 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_27
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_24_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_24_model.inc"
    cannons_core_tails_secondary_scene_geometry_24_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_27, cannons_core_tails_secondary_scene_geometry_24_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_24 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_24.inc"
    cannons_core_tails_secondary_scene_geometry_object_24_fields_0(&cannons_core_tails_secondary_scene_geometry_24_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_23)
};

NJS_TEXNAME cannons_core_tails_secondary_scene_geometry_03_texture_names[1] = { { cannons_core_tails_secondary_dz_cc_redsq64_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_tails_secondary_scene_geometry_texture_list_03 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_texture_list_03.inc"
    cannons_core_tails_secondary_scene_geometry_texture_list_03_fields_0(cannons_core_tails_secondary_scene_geometry_03_texture_names)
};

Sint16 cannons_core_tails_secondary_scene_geometry_25_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_25_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_28 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_28
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_25_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_25_model.inc"
    cannons_core_tails_secondary_scene_geometry_25_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_28, cannons_core_tails_secondary_scene_geometry_25_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_25 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_25.inc"
    cannons_core_tails_secondary_scene_geometry_object_25_fields_0(&cannons_core_tails_secondary_scene_geometry_25_model, NULL, NULL)
};

Sint16 cannons_core_tails_secondary_scene_geometry_26_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_26_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_29 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_29
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_26_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_26_model.inc"
    cannons_core_tails_secondary_scene_geometry_26_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_29, cannons_core_tails_secondary_scene_geometry_26_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_26 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_26.inc"
    cannons_core_tails_secondary_scene_geometry_object_26_fields_0(&cannons_core_tails_secondary_scene_geometry_26_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_25)
};

Sint16 cannons_core_tails_secondary_scene_geometry_27_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_27_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_30 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_30
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_27_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_27_model.inc"
    cannons_core_tails_secondary_scene_geometry_27_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_30, cannons_core_tails_secondary_scene_geometry_27_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_27 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_27.inc"
    cannons_core_tails_secondary_scene_geometry_object_27_fields_0(&cannons_core_tails_secondary_scene_geometry_27_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_26)
};

Sint16 cannons_core_tails_secondary_scene_geometry_28_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_28_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_31 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_31
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_28_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_28_model.inc"
    cannons_core_tails_secondary_scene_geometry_28_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_31, cannons_core_tails_secondary_scene_geometry_28_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_28 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_28.inc"
    cannons_core_tails_secondary_scene_geometry_object_28_fields_0(&cannons_core_tails_secondary_scene_geometry_28_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_27)
};

Sint16 cannons_core_tails_secondary_scene_geometry_29_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_29_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_32 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_32
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_29_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_29_model.inc"
    cannons_core_tails_secondary_scene_geometry_29_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_32, cannons_core_tails_secondary_scene_geometry_29_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_29 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_29.inc"
    cannons_core_tails_secondary_scene_geometry_object_29_fields_0(&cannons_core_tails_secondary_scene_geometry_29_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_28)
};

Sint16 cannons_core_tails_secondary_scene_geometry_30_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_30_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_33 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_33
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_30_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_30_model.inc"
    cannons_core_tails_secondary_scene_geometry_30_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_33, cannons_core_tails_secondary_scene_geometry_30_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_30 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_30.inc"
    cannons_core_tails_secondary_scene_geometry_object_30_fields_0(&cannons_core_tails_secondary_scene_geometry_30_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_29)
};

Sint16 cannons_core_tails_secondary_scene_geometry_31_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_31_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_34 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_34
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_31_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_31_model.inc"
    cannons_core_tails_secondary_scene_geometry_31_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_34, cannons_core_tails_secondary_scene_geometry_31_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_31 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_31.inc"
    cannons_core_tails_secondary_scene_geometry_object_31_fields_0(&cannons_core_tails_secondary_scene_geometry_31_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_30)
};

Sint16 cannons_core_tails_secondary_scene_geometry_32_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_32_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_35 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_35
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_32_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_32_model.inc"
    cannons_core_tails_secondary_scene_geometry_32_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_35, cannons_core_tails_secondary_scene_geometry_32_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_32 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_32.inc"
    cannons_core_tails_secondary_scene_geometry_object_32_fields_0(&cannons_core_tails_secondary_scene_geometry_32_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_31)
};

Sint16 cannons_core_tails_secondary_scene_geometry_33_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_33_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_36 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_36
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_33_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_33_model.inc"
    cannons_core_tails_secondary_scene_geometry_33_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_36, cannons_core_tails_secondary_scene_geometry_33_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_33 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_33.inc"
    cannons_core_tails_secondary_scene_geometry_object_33_fields_0(&cannons_core_tails_secondary_scene_geometry_33_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_32)
};

Sint16 cannons_core_tails_secondary_scene_geometry_34_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_34_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_37 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_37
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_34_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_34_model.inc"
    cannons_core_tails_secondary_scene_geometry_34_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_37, cannons_core_tails_secondary_scene_geometry_34_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_34 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_34.inc"
    cannons_core_tails_secondary_scene_geometry_object_34_fields_0(&cannons_core_tails_secondary_scene_geometry_34_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_33)
};

Sint16 cannons_core_tails_secondary_scene_geometry_35_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_35_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_38 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_38
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_35_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_35_model.inc"
    cannons_core_tails_secondary_scene_geometry_35_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_38, cannons_core_tails_secondary_scene_geometry_35_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_35 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_35.inc"
    cannons_core_tails_secondary_scene_geometry_object_35_fields_0(&cannons_core_tails_secondary_scene_geometry_35_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_34)
};

Sint16 cannons_core_tails_secondary_scene_geometry_36_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_36_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_39 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_39
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_36_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_36_model.inc"
    cannons_core_tails_secondary_scene_geometry_36_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_39, cannons_core_tails_secondary_scene_geometry_36_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_36 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_36.inc"
    cannons_core_tails_secondary_scene_geometry_object_36_fields_0(&cannons_core_tails_secondary_scene_geometry_36_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_35)
};

Sint16 cannons_core_tails_secondary_scene_geometry_37_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_37_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_40 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_40
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_37_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_37_model.inc"
    cannons_core_tails_secondary_scene_geometry_37_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_40, cannons_core_tails_secondary_scene_geometry_37_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_37 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_37.inc"
    cannons_core_tails_secondary_scene_geometry_object_37_fields_0(&cannons_core_tails_secondary_scene_geometry_37_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_36)
};

Sint16 cannons_core_tails_secondary_scene_geometry_38_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_38_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_41 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_41
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_38_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_38_model.inc"
    cannons_core_tails_secondary_scene_geometry_38_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_41, cannons_core_tails_secondary_scene_geometry_38_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_38 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_38.inc"
    cannons_core_tails_secondary_scene_geometry_object_38_fields_0(&cannons_core_tails_secondary_scene_geometry_38_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_37)
};

Sint16 cannons_core_tails_secondary_scene_geometry_39_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_39_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_42 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_42
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_39_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_39_model.inc"
    cannons_core_tails_secondary_scene_geometry_39_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_42, cannons_core_tails_secondary_scene_geometry_39_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_39 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_39.inc"
    cannons_core_tails_secondary_scene_geometry_object_39_fields_0(&cannons_core_tails_secondary_scene_geometry_39_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_38)
};

Sint16 cannons_core_tails_secondary_scene_geometry_40_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_40_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_43 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_43
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_40_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_40_model.inc"
    cannons_core_tails_secondary_scene_geometry_40_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_43, cannons_core_tails_secondary_scene_geometry_40_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_40 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_40.inc"
    cannons_core_tails_secondary_scene_geometry_object_40_fields_0(&cannons_core_tails_secondary_scene_geometry_40_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_39)
};

Sint16 cannons_core_tails_secondary_scene_geometry_41_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_41_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_44 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_44
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_41_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_41_model.inc"
    cannons_core_tails_secondary_scene_geometry_41_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_44, cannons_core_tails_secondary_scene_geometry_41_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_41 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_41.inc"
    cannons_core_tails_secondary_scene_geometry_object_41_fields_0(&cannons_core_tails_secondary_scene_geometry_41_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_40)
};

Sint16 cannons_core_tails_secondary_scene_geometry_42_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_42_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_45 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_45
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_42_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_42_model.inc"
    cannons_core_tails_secondary_scene_geometry_42_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_45, cannons_core_tails_secondary_scene_geometry_42_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_42 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_42.inc"
    cannons_core_tails_secondary_scene_geometry_object_42_fields_0(&cannons_core_tails_secondary_scene_geometry_42_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_41)
};

Sint16 cannons_core_tails_secondary_scene_geometry_43_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_43_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_46 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_46
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_43_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_43_model.inc"
    cannons_core_tails_secondary_scene_geometry_43_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_46, cannons_core_tails_secondary_scene_geometry_43_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_43 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_43.inc"
    cannons_core_tails_secondary_scene_geometry_object_43_fields_0(&cannons_core_tails_secondary_scene_geometry_43_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_42)
};

Sint16 cannons_core_tails_secondary_scene_geometry_44_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_44_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_47 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_47
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_44_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_44_model.inc"
    cannons_core_tails_secondary_scene_geometry_44_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_47, cannons_core_tails_secondary_scene_geometry_44_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_44 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_44.inc"
    cannons_core_tails_secondary_scene_geometry_object_44_fields_0(&cannons_core_tails_secondary_scene_geometry_44_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_43)
};

Sint16 cannons_core_tails_secondary_scene_geometry_45_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_45_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_48 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_48
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_45_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_45_model.inc"
    cannons_core_tails_secondary_scene_geometry_45_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_48, cannons_core_tails_secondary_scene_geometry_45_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_45 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_45.inc"
    cannons_core_tails_secondary_scene_geometry_object_45_fields_0(&cannons_core_tails_secondary_scene_geometry_45_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_44)
};

Sint16 cannons_core_tails_secondary_scene_geometry_46_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_46_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_49 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_49
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_46_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_46_model.inc"
    cannons_core_tails_secondary_scene_geometry_46_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_49, cannons_core_tails_secondary_scene_geometry_46_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_46 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_46.inc"
    cannons_core_tails_secondary_scene_geometry_object_46_fields_0(&cannons_core_tails_secondary_scene_geometry_46_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_45)
};

Sint16 cannons_core_tails_secondary_scene_geometry_47_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_47_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_50 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_50
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_47_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_47_model.inc"
    cannons_core_tails_secondary_scene_geometry_47_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_50, cannons_core_tails_secondary_scene_geometry_47_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_47 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_47.inc"
    cannons_core_tails_secondary_scene_geometry_object_47_fields_0(&cannons_core_tails_secondary_scene_geometry_47_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_46)
};

Sint16 cannons_core_tails_secondary_scene_geometry_48_model_polygon_commands[16] = {
ASSET_cannons_core_tails_secondary_scene_geometry_48_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_secondary_scene_geometry_vertex_commands_51 = {
ASSET_cannons_core_tails_secondary_scene_geometry_vertex_commands_51
};

NJS_CNK_MODEL cannons_core_tails_secondary_scene_geometry_48_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_48_model.inc"
    cannons_core_tails_secondary_scene_geometry_48_model_fields_0((Sint32*)&cannons_core_tails_secondary_scene_geometry_vertex_commands_51, cannons_core_tails_secondary_scene_geometry_48_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_48 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_48.inc"
    cannons_core_tails_secondary_scene_geometry_object_48_fields_0(&cannons_core_tails_secondary_scene_geometry_48_model, NULL, &cannons_core_tails_secondary_scene_geometry_object_47)
};

NJS_TEXNAME Bgtex36TextureNames[7] = {
#include "assets/stg36D/Bgtex36TextureNames.inc"
    { Bgtex36TextureNames_fields_0(cannons_core_tails_dz_cc_64wakka_name) },
    { Bgtex36TextureNames_fields_1(cannons_core_tails_dz_cc_64walight_name) },
    { Bgtex36TextureNames_fields_2(cannons_core_tails_background_wave_meshes_dz_cc_64wave0001_name) },
    { Bgtex36TextureNames_fields_3(cannons_core_tails_secondary_dz_cc_redsq64_name) },
    { Bgtex36TextureNames_fields_4(cannons_core_tails_colored_dz_cc_skrew32_name) },
    { Bgtex36TextureNames_fields_5(cannons_core_tails_colored_dz_cc_spinner64_name) },
    { Bgtex36TextureNames_fields_6(cannons_core_tails_secondary_miu128_cc004_name) },
};

NJS_TEXLIST Bgtex36Textures = {
#include "assets/stg36D/Bgtex36Textures.inc"
    Bgtex36Textures_fields_0(Bgtex36TextureNames)
};

NJS_MATERIAL cannons_core_tails_secondary_scene_geometry_ninja_materials[1] = {
ASSET_cannons_core_tails_secondary_scene_geometry_ninja_materials
};

Sint16 cannons_core_tails_secondary_scene_geometry_49_model_face_indices[14] = {
ASSET_lbl_36_data_4E1C8
};

NJS_MESHSET_GC24 cannons_core_tails_secondary_scene_geometry_49_model_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_odel_mesh_sets.inc"
cannons_core_tails_secondary_scene_geometry_odel_mesh_sets_fields_0(cannons_core_tails_secondary_scene_geometry_49_model_face_indices)
};

NJS_POINT3 cannons_core_tails_secondary_scene_geometry_points[12] = {
ASSET_cannons_core_tails_secondary_scene_geometry_points
};

NJS_VECTOR cannons_core_tails_secondary_scene_geometry_vectors[12] = {
ASSET_cannons_core_tails_secondary_scene_geometry_vectors
};

NJS_MODEL cannons_core_tails_secondary_scene_geometry_49_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_49_model.inc"
    cannons_core_tails_secondary_scene_geometry_49_model_fields_0(cannons_core_tails_secondary_scene_geometry_points, cannons_core_tails_secondary_scene_geometry_vectors, (NJS_MESHSET*)&cannons_core_tails_secondary_scene_geometry_49_model_mesh_sets, cannons_core_tails_secondary_scene_geometry_ninja_materials)
};

NJS_OBJECT cannons_core_tails_secondary_scene_geometry_object_49 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_49.inc"
    cannons_core_tails_secondary_scene_geometry_object_49_fields_0(&cannons_core_tails_secondary_scene_geometry_49_model, NULL, NULL)
};

extern NJS_TEXLIST cannons_core_tails_background_texture_chunk_model_texture_list;

extern NJS_TEXLIST cannons_core_tails_scene_chunk_models_texture_list;


NJS_TEXLIST *cannons_core_tails_secondary_scene_geometry_texture_list_table[8] = {
    &cannons_core_tails_background_texture_chunk_model_texture_list, &cannons_core_tails_colored_scene_mesh_texture_list, &cannons_core_tails_scene_chunk_models_texture_list, &cannons_core_tails_scene_vector_motion_texture_list,
    &cannons_core_tails_secondary_scene_geometry_texture_list_01, &cannons_core_tails_secondary_scene_geometry_texture_list_02, &cannons_core_tails_secondary_scene_geometry_texture_list_03, NULL,
};
NJS_TEXLIST **BackgroundTextureGroups[2] = { cannons_core_tails_secondary_scene_geometry_texture_list_table, NULL };
char Bgtex36ArchiveName[8] __attribute__((aligned(4))) = "bgtex36";

TEX_PVMTABLE BackgroundTextureArchives[2] = {
    { Bgtex36ArchiveName, &Bgtex36Textures }, { NULL, NULL },
};

NJS_MATERIAL cannons_core_tails_secondary_scene_geometry_53_materials[1] = {
ASSET_cannons_core_tails_secondary_scene_geometry_53_materials
};

Sint16 cannons_core_tails_secondary_scene_geometry_50_model_face_indices[6] = {
ASSET_lbl_36_data_4E3D0
};
NJS_MESHSET_GC24 cannons_core_tails_secondary_scene_geometry_50_model_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_model_mesh_sets.inc"
cannons_core_tails_secondary_scene_geometry_model_mesh_sets_fields_0(cannons_core_tails_secondary_scene_geometry_50_model_face_indices)
};
NJS_POINT3 cannons_core_tails_secondary_scene_geometry_53_positions[4] = {
ASSET_cannons_core_tails_secondary_scene_geometry_53_positions
};
NJS_VECTOR cannons_core_tails_secondary_scene_geometry_53_normals[4] = {
ASSET_cannons_core_tails_secondary_scene_geometry_53_normals
};

NJS_MODEL cannons_core_tails_secondary_scene_geometry_50_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_50_model.inc"
    cannons_core_tails_secondary_scene_geometry_50_model_fields_0(cannons_core_tails_secondary_scene_geometry_53_positions, cannons_core_tails_secondary_scene_geometry_53_normals, (NJS_MESHSET *)&cannons_core_tails_secondary_scene_geometry_50_model_mesh_sets, cannons_core_tails_secondary_scene_geometry_53_materials)
};
NJS_OBJECT cannons_core_tails_secondary_scene_geometry_object_50 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_50.inc"
    cannons_core_tails_secondary_scene_geometry_object_50_fields_0(&cannons_core_tails_secondary_scene_geometry_50_model)
};

NJS_MATERIAL cannons_core_tails_secondary_scene_geometry_54_materials[1] = {
ASSET_cannons_core_tails_secondary_scene_geometry_54_materials
};

Sint16 cannons_core_tails_secondary_scene_geometry_51_model_face_indices[6] = {
ASSET_lbl_36_data_4E4C8
};
NJS_MESHSET_GC24 cannons_core_tails_secondary_scene_geometry_51_model_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometr_model_mesh_sets.inc"
cannons_core_tails_secondary_scene_geometr_model_mesh_sets_fields_0(cannons_core_tails_secondary_scene_geometry_51_model_face_indices)
};
NJS_POINT3 cannons_core_tails_secondary_scene_geometry_54_positions[4] = {
ASSET_cannons_core_tails_secondary_scene_geometry_54_positions
};
NJS_VECTOR cannons_core_tails_secondary_scene_geometry_54_normals[4] = {
ASSET_cannons_core_tails_secondary_scene_geometry_54_normals
};

NJS_MODEL cannons_core_tails_secondary_scene_geometry_51_model = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_51_model.inc"
    cannons_core_tails_secondary_scene_geometry_51_model_fields_0(cannons_core_tails_secondary_scene_geometry_54_positions, cannons_core_tails_secondary_scene_geometry_54_normals, (NJS_MESHSET *)&cannons_core_tails_secondary_scene_geometry_51_model_mesh_sets, cannons_core_tails_secondary_scene_geometry_54_materials)
};
NJS_OBJECT cannons_core_tails_secondary_scene_geometry_object_51 = {
#include "assets/stg36D/cannons_core_tails_secondary_scene_geometry_object_51.inc"
    cannons_core_tails_secondary_scene_geometry_object_51_fields_0(&cannons_core_tails_secondary_scene_geometry_51_model)
};

NJS_MATERIAL cannons_core_tails_basic_surface_model_materials[1] = {
ASSET_cannons_core_tails_basic_surface_model_materials
};

#include "assets/stg36D/basic_surface_model.inc"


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
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern NJS_MATERIAL cannons_core_tails_basic_surface_model_materials[1];
extern Sint16 cannons_core_tails_basic_surface_model_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cannons_core_tails_basic_surface_model_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_tails_basic_surface_model_points[4];
extern NJS_VECTOR cannons_core_tails_basic_surface_model_vectors[4];
extern NJS_MODEL cannons_core_tails_basic_surface_model_model;
extern NJS_OBJECT cannons_core_tails_basic_surface_model_object;

Sint16 cannons_core_tails_basic_surface_model_model_mesh_sets_polygon_indices[6] = {
ASSET_cannons_core_tails_basic_surface_model_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_tails_basic_surface_model_model_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_basic_surface_model_model_mesh_sets.inc"
    { cannons_core_tails_basic_surface_model_model_mesh_sets_fields_0(cannons_core_tails_basic_surface_model_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_tails_basic_surface_model_points[4] = {
ASSET_cannons_core_tails_basic_surface_model_points
};

NJS_VECTOR cannons_core_tails_basic_surface_model_vectors[4] = {
ASSET_cannons_core_tails_basic_surface_model_vectors
};

NJS_MODEL cannons_core_tails_basic_surface_model_model = {
#include "assets/stg36D/cannons_core_tails_basic_surface_model_model.inc"
    cannons_core_tails_basic_surface_model_model_fields_0(cannons_core_tails_basic_surface_model_points, cannons_core_tails_basic_surface_model_vectors, (NJS_MESHSET*)&cannons_core_tails_basic_surface_model_model_mesh_sets, cannons_core_tails_basic_surface_model_materials)
};

NJS_OBJECT cannons_core_tails_basic_surface_model_object = {
#include "assets/stg36D/cannons_core_tails_basic_surface_model_object.inc"
    cannons_core_tails_basic_surface_model_object_fields_0(&cannons_core_tails_basic_surface_model_model, NULL, NULL)
};

#include "samt/sonic/player.h"

extern NJS_OBJECT cannons_core_tails_secondary_scene_geometry_object_50;
extern NJS_OBJECT cannons_core_tails_secondary_scene_geometry_object_51;

PL_KILLCOLLI cannons_core_tails_basic_surface_model_pl_killcolli_values[4] = {
#include "assets/stg36D/cannons_core_tails_basic_surface_model_pl_killcolli_values.inc"
    { cannons_core_tails_basic_surface_model_pl_killcolli_values_fields_0(&cannons_core_tails_secondary_scene_geometry_object_50) },
    { cannons_core_tails_basic_surface_model_pl_killcolli_values_fields_1(&cannons_core_tails_secondary_scene_geometry_object_51) },
    { cannons_core_tails_basic_surface_model_pl_killcolli_values_fields_2(&cannons_core_tails_basic_surface_model_object) },
    { cannons_core_tails_basic_surface_model_pl_killcolli_values_fields_3(NULL) },
};

LIGHT cannons_core_tails_basic_surface_model_lighting_values[2] = {
ASSET_cannons_core_tails_basic_surface_model_lighting_values
};

u16 cannonscoretails_background_uv_program_halfwords[90] = {
ASSET_lbl_36_data_4E704
};

#include "assets/stg36D/stage_startup_resourc.inc"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/file_ctl.h"

size_assert(SUBPRG_HEADER, 24);

extern void LoadCannonsCoreTailsStage(void);
extern void ReleaseStageResources(void);
extern void CannonsCoreTailsStageInit(task *);

SUBPRG_HEADER cannons_core_tails_stage_startup_subprg_header = {
    { 'S', 'T', 'G', '3', '6', ' ', ' ', ' ' },
    0,
    { LoadCannonsCoreTailsStage, ReleaseStageResources, CannonsCoreTailsStageInit },
};

char BgClipTaskName[7] __attribute__((aligned(4))) = "BgClip";
char cannons_core_tails_stage_startup_stg36_light_bin_name[16] __attribute__((aligned(4))) = "stg36_light.bin";
char cannons_core_tails_stage_startup_c_core_1_adx_name[13] __attribute__((aligned(4))) = "c_core_1.adx";
char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";
char cannons_core_tails_stage_startup_mh0036_name[7] __attribute__((aligned(4))) = "mh0036";
char cannons_core_tails_stage_startup_se_ac_cc_t_mlt_name[15] __attribute__((aligned(4))) = "se_ac_cc_t.mlt";

Sint32 cannonscoretails_background_uv_program_word_values =
ASSET_lbl_36_data_4E818
;
Sint32 cannonscoretails_background_uv_program_word_values_2 =
ASSET_lbl_36_data_4E81C
;
Sint32 cannons_core_tails_update_stage_ambient_sound_base_pitch =
ASSET_lbl_36_data_4E820
;
Sint32 cannonscoretails_background_uv_program_word_values_3 =
ASSET_lbl_36_data_4E824
;
Sint32 cannonscoretails_background_uv_program_word_values_4 =
ASSET_lbl_36_data_4E828
;
Sint32 cannonscoretails_background_uv_program_word_values_5 =
ASSET_lbl_36_data_4E82C
;
Float cannons_core_tails_surface_projection_probe_radius =
ASSET_lbl_36_data_4E830
;
Float cannons_core_tails_surface_projection_opacity_falloff_scale =
ASSET_lbl_36_data_4E834
;
Sint32 cannons_core_tails_bg_exec_display_texture_index =
ASSET_lbl_36_data_4E838
;
Uint32 cannonscoretails_background_uv_program_word_values_6 =
ASSET_lbl_36_data_4E83C
;

extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_19;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_20;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_21;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_22;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_23;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_24;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_12;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_11;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_10;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_09;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_08;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_07;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_18;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_17;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_16;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_15;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_14;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_13;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_06;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_05;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_04;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_01;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_02;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_03;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_43;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_44;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_45;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_46;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_47;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_48;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_36;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_35;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_34;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_33;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_32;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_31;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_42;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_41;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_40;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_39;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_38;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_37;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_30;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_29;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_28;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_25;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_26;
extern NJS_CNK_OBJECT cannons_core_tails_secondary_scene_geometry_object_27;

NJS_CNK_OBJECT *cannons_core_tails_stage_startup_object_table_01[6] = {
    &cannons_core_tails_secondary_scene_geometry_object_19, &cannons_core_tails_secondary_scene_geometry_object_20, &cannons_core_tails_secondary_scene_geometry_object_21,
    &cannons_core_tails_secondary_scene_geometry_object_22, &cannons_core_tails_secondary_scene_geometry_object_23, &cannons_core_tails_secondary_scene_geometry_object_24,
};

NJS_CNK_OBJECT *cannons_core_tails_stage_startup_object_table_02[6] = {
    &cannons_core_tails_secondary_scene_geometry_object_12, &cannons_core_tails_secondary_scene_geometry_object_11, &cannons_core_tails_secondary_scene_geometry_object_10,
    &cannons_core_tails_secondary_scene_geometry_object_09, &cannons_core_tails_secondary_scene_geometry_object_08, &cannons_core_tails_secondary_scene_geometry_object_07,
};

NJS_CNK_OBJECT *cannons_core_tails_stage_startup_object_table_03[6] = {
    &cannons_core_tails_secondary_scene_geometry_object_18, &cannons_core_tails_secondary_scene_geometry_object_17, &cannons_core_tails_secondary_scene_geometry_object_16,
    &cannons_core_tails_secondary_scene_geometry_object_15, &cannons_core_tails_secondary_scene_geometry_object_14, &cannons_core_tails_secondary_scene_geometry_object_13,
};

NJS_CNK_OBJECT *cannons_core_tails_stage_startup_object_table_04[6] = {
    &cannons_core_tails_secondary_scene_geometry_object_06, &cannons_core_tails_secondary_scene_geometry_object_05, &cannons_core_tails_secondary_scene_geometry_object_04,
    &cannons_core_tails_secondary_scene_geometry_object_01, &cannons_core_tails_secondary_scene_geometry_object_02, &cannons_core_tails_secondary_scene_geometry_object_03,
};

NJS_CNK_OBJECT **cannons_core_tails_stage_startup_object_table_05[4] = {
    cannons_core_tails_stage_startup_object_table_01, cannons_core_tails_stage_startup_object_table_02, cannons_core_tails_stage_startup_object_table_03, cannons_core_tails_stage_startup_object_table_04,
};

NJS_CNK_OBJECT *cannons_core_tails_stage_startup_object_table_06[6] = {
    &cannons_core_tails_secondary_scene_geometry_object_43, &cannons_core_tails_secondary_scene_geometry_object_44, &cannons_core_tails_secondary_scene_geometry_object_45,
    &cannons_core_tails_secondary_scene_geometry_object_46, &cannons_core_tails_secondary_scene_geometry_object_47, &cannons_core_tails_secondary_scene_geometry_object_48,
};

NJS_CNK_OBJECT *cannons_core_tails_stage_startup_object_table_07[6] = {
    &cannons_core_tails_secondary_scene_geometry_object_36, &cannons_core_tails_secondary_scene_geometry_object_35, &cannons_core_tails_secondary_scene_geometry_object_34,
    &cannons_core_tails_secondary_scene_geometry_object_33, &cannons_core_tails_secondary_scene_geometry_object_32, &cannons_core_tails_secondary_scene_geometry_object_31,
};

NJS_CNK_OBJECT *cannons_core_tails_stage_startup_object_table_08[6] = {
    &cannons_core_tails_secondary_scene_geometry_object_42, &cannons_core_tails_secondary_scene_geometry_object_41, &cannons_core_tails_secondary_scene_geometry_object_40,
    &cannons_core_tails_secondary_scene_geometry_object_39, &cannons_core_tails_secondary_scene_geometry_object_38, &cannons_core_tails_secondary_scene_geometry_object_37,
};

NJS_CNK_OBJECT *cannons_core_tails_stage_startup_object_table_09[6] = {
    &cannons_core_tails_secondary_scene_geometry_object_30, &cannons_core_tails_secondary_scene_geometry_object_29, &cannons_core_tails_secondary_scene_geometry_object_28,
    &cannons_core_tails_secondary_scene_geometry_object_25, &cannons_core_tails_secondary_scene_geometry_object_26, &cannons_core_tails_secondary_scene_geometry_object_27,
};

NJS_CNK_OBJECT **cannons_core_tails_stage_startup_object_table_10[4] = {
    cannons_core_tails_stage_startup_object_table_06, cannons_core_tails_stage_startup_object_table_07, cannons_core_tails_stage_startup_object_table_08, cannons_core_tails_stage_startup_object_table_09,
};

Sint32 cannons_core_tails_light_sweep_fade_in_frames =
ASSET_lbl_36_data_4E920
;
Sint32 cannons_core_tails_light_sweep_fade_out_frames =
ASSET_lbl_36_data_4E924
;
Sint32 cannons_core_tails_light_sweep_column_delay_frames =
ASSET_lbl_36_data_4E928
;
Float cannons_core_tails_light_sweep_forward_red_scale =
ASSET_lbl_36_data_4E92C
;
Float cannons_core_tails_light_sweep_forward_green_scale =
ASSET_lbl_36_data_4E930
;
Float cannons_core_tails_light_sweep_forward_blue_scale =
ASSET_lbl_36_data_4E934
;
Float cannons_core_tails_light_sweep_reverse_red_scale =
ASSET_lbl_36_data_4E938
;
Float cannons_core_tails_light_sweep_reverse_green_scale =
ASSET_lbl_36_data_4E93C
;
Float cannons_core_tails_light_sweep_reverse_blue_scale =
ASSET_lbl_36_data_4E940
;
Sint32 cannonscoretails_background_uv_program_word_values_7 =
ASSET_lbl_36_data_4E944
;
Uint32 cannonscoretails_background_uv_program_word_values_8 =
ASSET_lbl_36_data_4E948
;
Float cannons_core_tails_surface_projection_uv_coordinate_scale =
ASSET_lbl_36_data_4E94C
;
Sint32 cannonscoretails_background_uv_program_word_values_9 =
ASSET_lbl_36_data_4E950
;
Sint32 cannonscoretails_background_uv_program_word_values_10 =
ASSET_lbl_36_data_4E954
;
Float cannons_core_tails_stage_startup_float_value_10 =
ASSET_cannons_core_tails_stage_startup_float_value_10
;
Sint32 cannonscoretails_background_uv_program_word_values_11 =
ASSET_lbl_36_data_4E95C
;
Float cannons_core_tails_stage_startup_float_value_11 =
ASSET_cannons_core_tails_stage_startup_float_value_11
;

char BgColiExecTaskName[11] __attribute__((aligned(4))) = "BgColiExec";
char cannons_core_tails_stage_startup_ct128_1_name[8] __attribute__((aligned(4))) = "ct128_1";
char cannons_core_tails_stage_startup_ct256_1_name[8] __attribute__((aligned(4))) = "ct256_1";

#include "assets/stg36D/background_goal_door_models.inc"


#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[428];
    Uint32 end;
} CnkDiffuseStream428;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[120];
    Uint32 end;
} CnkDiffuseStream120;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[388];
    Uint32 end;
} CnkDiffuseStream388;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[69];
    Uint32 end;
} CnkDiffuseStream69;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[363];
    Uint32 end;
} CnkDiffuseStream363;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[98];
    Uint32 end;
} CnkDiffuseStream98;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[71];
    Uint32 end;
} CnkDiffuseStream71;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[123];
    Uint32 end;
} CnkDiffuseStream123;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[124];
    Uint32 end;
} CnkDiffuseStream124;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[204];
    Uint32 end;
} CnkDiffuseStream204;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[85];
    Uint32 end;
} CnkDiffuseStream85;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[128];
    Uint32 end;
} CnkDiffuseStream128;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[138];
    Uint32 end;
} CnkDiffuseStream138;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[29];
    Uint32 end;
} CnkDiffuseStream29;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream428[(sizeof(CnkDiffuseStream428) == 6860) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream120[(sizeof(CnkDiffuseStream120) == 1932) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream388[(sizeof(CnkDiffuseStream388) == 6220) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream69[(sizeof(CnkDiffuseStream69) == 1116) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream6[(sizeof(CnkDiffuseStream6) == 108) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(BackgroundChunkModel01CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream3[(sizeof(CnkDiffuseStream3) == 60) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream7[(sizeof(CnkDiffuseStream7) == 124) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream58[(sizeof(CnkDiffuseStream58) == 940) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream363[(sizeof(CnkDiffuseStream363) == 5820) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream98[(sizeof(CnkDiffuseStream98) == 1580) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream50[(sizeof(CnkDiffuseStream50) == 812) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream71[(sizeof(CnkDiffuseStream71) == 1148) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream123[(sizeof(CnkDiffuseStream123) == 1980) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream72[(sizeof(CnkDiffuseStream72) == 1164) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream124[(sizeof(CnkDiffuseStream124) == 1996) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream204[(sizeof(CnkDiffuseStream204) == 3276) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream85[(sizeof(CnkDiffuseStream85) == 1372) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream128[(sizeof(CnkDiffuseStream128) == 2060) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream138[(sizeof(CnkDiffuseStream138) == 2220) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream29[(sizeof(CnkDiffuseStream29) == 476) ? 1 : -1];
extern char cannons_core_tails_stage_startup_ct128_1_name[8];
extern char cannons_core_tails_stage_startup_ct256_1_name[8];
extern char cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name[18];
extern char cannons_core_tails_goal_door_models_dz_cc_goaldoor_glass32_name[23];
extern char cannons_core_tails_goal_door_models_dz_cc_goaldoor_shaft32_name[23];
extern char cannons_core_tails_goal_door_models_miu128_cc019_name[13];
extern char cannons_core_tails_goal_door_models_miu32_cc002_name[12];
extern NJS_TEXNAME cannons_core_tails_goal_door_models_01_texture_names[7];
extern NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_01;
extern Sint16 cannons_core_tails_goal_door_models_model_01_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_01;

extern Sint16 cannons_core_tails_goal_door_models_model_02_polygon_commands[1808];
extern CnkDiffuseStream428 cannons_core_tails_goal_door_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_model_02;
extern char cannons_core_tails_goal_door_models_dz_cc_goaldoor_mecha128_name[24];
extern NJS_TEXNAME cannons_core_tails_goal_door_models_02_texture_names[7];
extern NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_02;
extern Sint16 cannons_core_tails_goal_door_models_01_model_polygon_commands[618];
extern CnkDiffuseStream120 cannons_core_tails_goal_door_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_01;
extern Sint16 cannons_core_tails_goal_door_models_02_model_polygon_commands[1646];
extern CnkDiffuseStream388 cannons_core_tails_goal_door_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_02;
extern Sint16 cannons_core_tails_goal_door_models_03_model_polygon_commands[312];
extern CnkDiffuseStream69 cannons_core_tails_goal_door_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_03;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_04;
extern NJS_TEXNAME cannons_core_tails_goal_door_models_03_texture_names[1];

extern Sint16 cannons_core_tails_goal_door_models_05_model_polygon_commands[34];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_05;
extern Sint16 cannons_core_tails_goal_door_models_06_model_polygon_commands[40];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_goal_door_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_06;
extern Sint16 cannons_core_tails_goal_door_models_07_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_07_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_07;
extern Sint16 cannons_core_tails_goal_door_models_08_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_08_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_08;
extern Sint16 cannons_core_tails_goal_door_models_09_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_09_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_09;
extern Sint16 cannons_core_tails_goal_door_models_10_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_10_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_10;
extern Sint16 cannons_core_tails_goal_door_models_11_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_12;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_11_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_11;
extern Sint16 cannons_core_tails_goal_door_models_12_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_13;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_12_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_12;
extern Sint16 cannons_core_tails_goal_door_models_13_model_polygon_commands[34];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_14;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_13_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_13;
extern Sint16 cannons_core_tails_goal_door_models_14_model_polygon_commands[36];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_15;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_14_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_14;
extern Sint16 cannons_core_tails_goal_door_models_15_model_polygon_commands[34];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_16;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_15_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_15;
extern Sint16 cannons_core_tails_goal_door_models_16_model_polygon_commands[34];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_17;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_16_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_16;
extern Sint16 cannons_core_tails_goal_door_models_17_model_polygon_commands[34];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_18;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_17_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_17;
extern Sint16 cannons_core_tails_goal_door_models_18_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_19;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_18_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_18;
extern Sint16 cannons_core_tails_goal_door_models_19_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_20;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_19_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_19;
extern Sint16 cannons_core_tails_goal_door_models_20_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_21;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_20_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_20;
extern Sint16 cannons_core_tails_goal_door_models_21_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_22;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_21_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_21;
extern Sint16 cannons_core_tails_goal_door_models_22_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_23;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_22_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_22;
extern Sint16 cannons_core_tails_goal_door_models_23_model_polygon_commands[34];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_24;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_23_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_23;
extern Sint16 cannons_core_tails_goal_door_models_24_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_25;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_24_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_24;
extern Sint16 cannons_core_tails_goal_door_models_25_model_polygon_commands[34];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_26;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_25_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_25;

extern NJS_TEXNAME cannons_core_tails_goal_door_models_04_texture_names[1];

extern Sint16 cannons_core_tails_goal_door_models_27_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_27;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_27_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_27;
extern Sint16 cannons_core_tails_goal_door_models_28_model_polygon_commands[46];
extern BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_goal_door_models_vertex_commands_28;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_28_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_28;
extern Sint16 cannons_core_tails_goal_door_models_29_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_29;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_29_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_29;
extern Sint16 cannons_core_tails_goal_door_models_30_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_30;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_30_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_30;
extern Sint16 cannons_core_tails_goal_door_models_31_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_31;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_31_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_31;
extern Sint16 cannons_core_tails_goal_door_models_32_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_32;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_32_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_32;
extern Sint16 cannons_core_tails_goal_door_models_33_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_33;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_33_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_33;
extern Sint16 cannons_core_tails_goal_door_models_34_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_34;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_34_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_34;
extern Sint16 cannons_core_tails_goal_door_models_35_model_polygon_commands[46];
extern CnkDiffuseStream7 cannons_core_tails_goal_door_models_vertex_commands_35;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_35_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_35;
extern Sint16 cannons_core_tails_goal_door_models_36_model_polygon_commands[40];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_36;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_36_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_36;

extern NJS_TEXNAME cannons_core_tails_goal_door_models_05_texture_names[7];
extern NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_05;
extern Sint16 cannons_core_tails_goal_door_models_38_model_polygon_commands[206];
extern CnkDiffuseStream58 cannons_core_tails_goal_door_models_vertex_commands_37;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_38_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_38;
extern Sint16 cannons_core_tails_goal_door_models_39_model_polygon_commands[1494];
extern CnkDiffuseStream363 cannons_core_tails_goal_door_models_vertex_commands_38;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_39_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_39;
extern Sint16 cannons_core_tails_goal_door_models_40_model_polygon_commands[410];
extern CnkDiffuseStream98 cannons_core_tails_goal_door_models_vertex_commands_39;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_40_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_40;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_41;
extern NJS_TEXNAME cannons_core_tails_goal_door_models_06_texture_names[1];

extern Sint16 cannons_core_tails_goal_door_models_42_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_40;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_42_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_42;
extern Sint16 cannons_core_tails_goal_door_models_43_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_41;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_43_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_43;
extern Sint16 cannons_core_tails_goal_door_models_44_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_42;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_44_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_44;
extern Sint16 cannons_core_tails_goal_door_models_45_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_43;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_45_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_45;
extern Sint16 cannons_core_tails_goal_door_models_46_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_44;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_46_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_46;
extern Sint16 cannons_core_tails_goal_door_models_47_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_45;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_47_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_47;
extern Sint16 cannons_core_tails_goal_door_models_48_model_polygon_commands[36];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_46;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_48_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_48;
extern Sint16 cannons_core_tails_goal_door_models_49_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_47;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_49_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_49;
extern Sint16 cannons_core_tails_goal_door_models_50_model_polygon_commands[40];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_48;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_50_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_50;
extern Sint16 cannons_core_tails_goal_door_models_51_model_polygon_commands[40];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_49;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_51_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_51;
extern Sint16 cannons_core_tails_goal_door_models_52_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_50;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_52_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_52;
extern Sint16 cannons_core_tails_goal_door_models_53_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_51;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_53_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_53;
extern Sint16 cannons_core_tails_goal_door_models_54_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_52;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_54_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_54;
extern Sint16 cannons_core_tails_goal_door_models_55_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_53;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_55_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_55;
extern Sint16 cannons_core_tails_goal_door_models_56_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_54;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_56_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_56;
extern Sint16 cannons_core_tails_goal_door_models_57_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_55;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_57_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_57;
extern Sint16 cannons_core_tails_goal_door_models_58_model_polygon_commands[42];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_56;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_58_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_58;
extern Sint16 cannons_core_tails_goal_door_models_59_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_57;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_59_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_59;

extern char cannons_core_tails_goal_door_models_miu128_cc009_name[13];
extern NJS_TEXNAME cannons_core_tails_goal_door_models_07_texture_names[6];

extern Sint16 cannons_core_tails_goal_door_models_61_model_polygon_commands[220];
extern CnkDiffuseStream50 cannons_core_tails_goal_door_models_vertex_commands_58;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_61_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_61;
extern Sint16 cannons_core_tails_goal_door_models_62_model_polygon_commands[220];
extern CnkDiffuseStream50 cannons_core_tails_goal_door_models_vertex_commands_59;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_62_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_62;
extern Sint16 cannons_core_tails_goal_door_models_63_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_60;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_63_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_63;
extern Sint16 cannons_core_tails_goal_door_models_64_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_61;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_64_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_64;
extern Sint16 cannons_core_tails_goal_door_models_65_model_polygon_commands[40];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_62;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_65_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_65;
extern Sint16 cannons_core_tails_goal_door_models_66_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_63;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_66_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_66;
extern Sint16 cannons_core_tails_goal_door_models_67_model_polygon_commands[40];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_64;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_67_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_67;
extern Sint16 cannons_core_tails_goal_door_models_68_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_65;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_68_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_68;
extern Sint16 cannons_core_tails_goal_door_models_69_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_66;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_69_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_69;
extern Sint16 cannons_core_tails_goal_door_models_70_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_67;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_70_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_70;

extern char cannons_core_tails_goal_door_models_miu64_cc021_name[12];
extern NJS_TEXNAME cannons_core_tails_goal_door_models_08_texture_names[8];

extern Sint16 cannons_core_tails_goal_door_models_72_model_polygon_commands[306];
extern CnkDiffuseStream71 cannons_core_tails_goal_door_models_vertex_commands_68;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_72_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_72;
extern Sint16 cannons_core_tails_goal_door_models_73_model_polygon_commands[572];
extern CnkDiffuseStream123 cannons_core_tails_goal_door_models_vertex_commands_69;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_73_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_73;
extern Sint16 cannons_core_tails_goal_door_models_74_model_polygon_commands[306];
extern CnkDiffuseStream72 cannons_core_tails_goal_door_models_vertex_commands_70;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_74_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_74;
extern Sint16 cannons_core_tails_goal_door_models_75_model_polygon_commands[558];
extern CnkDiffuseStream124 cannons_core_tails_goal_door_models_vertex_commands_71;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_75_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_75;
extern Sint16 cannons_core_tails_goal_door_models_76_model_polygon_commands[866];
extern CnkDiffuseStream204 cannons_core_tails_goal_door_models_vertex_commands_72;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_76_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_76;
extern Sint16 cannons_core_tails_goal_door_models_77_model_polygon_commands[396];
extern CnkDiffuseStream85 cannons_core_tails_goal_door_models_vertex_commands_73;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_77_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_77;
extern Sint16 cannons_core_tails_goal_door_models_78_model_polygon_commands[568];
extern CnkDiffuseStream128 cannons_core_tails_goal_door_models_vertex_commands_74;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_78_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_78;
extern Sint16 cannons_core_tails_goal_door_models_79_model_polygon_commands[654];
extern CnkDiffuseStream138 cannons_core_tails_goal_door_models_vertex_commands_75;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_79_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_79;

extern NJS_TEXNAME cannons_core_tails_goal_door_models_09_texture_names[1];

extern Sint16 cannons_core_tails_goal_door_models_model_76_polygon_commands[64];
extern CnkDiffuseStream12 cannons_core_tails_goal_door_models_vertex_commands_76;

extern NJS_TEXNAME cannons_core_tails_goal_door_models_10_texture_names[1];

extern Sint16 cannons_core_tails_goal_door_models_model_77_polygon_commands[130];
extern CnkDiffuseStream29 cannons_core_tails_goal_door_models_vertex_commands_77;

extern NJS_TEXNAME cannons_core_tails_goal_door_models_11_texture_names[1];

extern Sint16 cannons_core_tails_goal_door_models_81_model_polygon_commands[34];
extern CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_78;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_81_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_81;
extern Sint16 cannons_core_tails_goal_door_models_82_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_79;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_82_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_82;
extern Sint16 cannons_core_tails_goal_door_models_83_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_80;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_83_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_83;
extern Sint16 cannons_core_tails_goal_door_models_84_model_polygon_commands[34];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_81;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_84_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_84;
extern Sint16 cannons_core_tails_goal_door_models_85_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_82;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_85_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_85;
extern Sint16 cannons_core_tails_goal_door_models_86_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_83;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_86_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_86;
extern Sint16 cannons_core_tails_goal_door_models_87_model_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_84;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_87_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_87;

extern NJS_TEXNAME cannons_core_tails_goal_door_models_12_texture_names[1];

extern Sint16 cannons_core_tails_goal_door_models_89_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_85;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_89_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_89;
extern Sint16 cannons_core_tails_goal_door_models_90_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_86;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_90_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_90;
extern Sint16 cannons_core_tails_goal_door_models_91_model_polygon_commands[46];
extern CnkDiffuseStream7 cannons_core_tails_goal_door_models_vertex_commands_87;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_91_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_91;
extern Sint16 cannons_core_tails_goal_door_models_92_model_polygon_commands[30];
extern CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_88;
extern NJS_CNK_MODEL cannons_core_tails_goal_door_models_92_model;
extern NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_92;


char cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name[18] __attribute__((aligned(4))) = "dz_cc_goaldoor128";

char cannons_core_tails_goal_door_models_dz_cc_goaldoor_glass32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_glass32";

char cannons_core_tails_goal_door_models_dz_cc_goaldoor_shaft32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_shaft32";

char cannons_core_tails_goal_door_models_miu128_cc019_name[13] __attribute__((aligned(4))) = "miu128_cc019";

char cannons_core_tails_goal_door_models_miu32_cc002_name[12] __attribute__((aligned(4))) = "miu32_cc002";

NJS_TEXNAME cannons_core_tails_goal_door_models_01_texture_names[7] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_01_texture_names.inc"
    { cannons_core_tails_goal_door_models_01_texture_names_fields_0(cannons_core_tails_stage_startup_ct128_1_name) },
    { cannons_core_tails_goal_door_models_01_texture_names_fields_1(cannons_core_tails_stage_startup_ct256_1_name) },
    { cannons_core_tails_goal_door_models_01_texture_names_fields_2(cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name) },
    { cannons_core_tails_goal_door_models_01_texture_names_fields_3(cannons_core_tails_goal_door_models_dz_cc_goaldoor_glass32_name) },
    { cannons_core_tails_goal_door_models_01_texture_names_fields_4(cannons_core_tails_goal_door_models_dz_cc_goaldoor_shaft32_name) },
    { cannons_core_tails_goal_door_models_01_texture_names_fields_5(cannons_core_tails_goal_door_models_miu128_cc019_name) },
    { cannons_core_tails_goal_door_models_01_texture_names_fields_6(cannons_core_tails_goal_door_models_miu32_cc002_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_01 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_01.inc"
    cannons_core_tails_goal_door_models_texture_list_01_fields_0(cannons_core_tails_goal_door_models_01_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_model_01_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_model_01_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_01 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_model_01 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_model_01.inc"
    cannons_core_tails_goal_door_models_model_01_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_01, cannons_core_tails_goal_door_models_model_01_polygon_commands)
};

Sint16 cannons_core_tails_goal_door_models_model_02_polygon_commands[1808] = {
ASSET_cannons_core_tails_goal_door_models_model_02_polygon_commands
};

CnkDiffuseStream428 cannons_core_tails_goal_door_models_vertex_commands_02 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_model_02 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_model_02.inc"
    cannons_core_tails_goal_door_models_model_02_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_02, cannons_core_tails_goal_door_models_model_02_polygon_commands)
};

char cannons_core_tails_goal_door_models_dz_cc_goaldoor_mecha128_name[24] __attribute__((aligned(4))) = "dz_cc_goaldoor_mecha128";

NJS_TEXNAME cannons_core_tails_goal_door_models_02_texture_names[7] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_02_texture_names.inc"
    { cannons_core_tails_goal_door_models_02_texture_names_fields_0(cannons_core_tails_stage_startup_ct256_1_name) },
    { cannons_core_tails_goal_door_models_02_texture_names_fields_1(cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name) },
    { cannons_core_tails_goal_door_models_02_texture_names_fields_2(cannons_core_tails_goal_door_models_dz_cc_goaldoor_glass32_name) },
    { cannons_core_tails_goal_door_models_02_texture_names_fields_3(cannons_core_tails_goal_door_models_dz_cc_goaldoor_mecha128_name) },
    { cannons_core_tails_goal_door_models_02_texture_names_fields_4(cannons_core_tails_goal_door_models_dz_cc_goaldoor_shaft32_name) },
    { cannons_core_tails_goal_door_models_02_texture_names_fields_5(cannons_core_tails_goal_door_models_miu128_cc019_name) },
    { cannons_core_tails_goal_door_models_02_texture_names_fields_6(cannons_core_tails_goal_door_models_miu32_cc002_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_02 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_02.inc"
    cannons_core_tails_goal_door_models_texture_list_02_fields_0(cannons_core_tails_goal_door_models_02_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_01_model_polygon_commands[618] = {
ASSET_cannons_core_tails_goal_door_models_01_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_tails_goal_door_models_vertex_commands_03 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_01_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_01_model.inc"
    cannons_core_tails_goal_door_models_01_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_03, cannons_core_tails_goal_door_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_01.inc"
    cannons_core_tails_goal_door_models_object_01_fields_0(&cannons_core_tails_goal_door_models_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_02_model_polygon_commands[1646] = {
ASSET_cannons_core_tails_goal_door_models_02_model_polygon_commands
};

CnkDiffuseStream388 cannons_core_tails_goal_door_models_vertex_commands_04 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_02_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_02_model.inc"
    cannons_core_tails_goal_door_models_02_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_04, cannons_core_tails_goal_door_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_02.inc"
    cannons_core_tails_goal_door_models_object_02_fields_0(&cannons_core_tails_goal_door_models_02_model, NULL, &cannons_core_tails_goal_door_models_object_01)
};

Sint16 cannons_core_tails_goal_door_models_03_model_polygon_commands[312] = {
ASSET_cannons_core_tails_goal_door_models_03_model_polygon_commands
};

CnkDiffuseStream69 cannons_core_tails_goal_door_models_vertex_commands_05 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_03_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_03_model.inc"
    cannons_core_tails_goal_door_models_03_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_05, cannons_core_tails_goal_door_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_03.inc"
    cannons_core_tails_goal_door_models_object_03_fields_0(&cannons_core_tails_goal_door_models_03_model, NULL, &cannons_core_tails_goal_door_models_object_02)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_04.inc"
    cannons_core_tails_goal_door_models_object_04_fields_0(NULL, &cannons_core_tails_goal_door_models_object_03, NULL)
};

NJS_TEXNAME cannons_core_tails_goal_door_models_03_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_03_texture_names.inc"
    { cannons_core_tails_goal_door_models_03_texture_names_fields_0(cannons_core_tails_goal_door_models_dz_cc_goaldoor_glass32_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_03 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_03.inc"
    cannons_core_tails_goal_door_models_texture_list_03_fields_0(cannons_core_tails_goal_door_models_03_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_05_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_05_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_06 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_05_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_05_model.inc"
    cannons_core_tails_goal_door_models_05_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_06, cannons_core_tails_goal_door_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_05.inc"
    cannons_core_tails_goal_door_models_object_05_fields_0(&cannons_core_tails_goal_door_models_05_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_06_model_polygon_commands[40] = {
ASSET_cannons_core_tails_goal_door_models_06_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_goal_door_models_vertex_commands_07 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_06_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_06_model.inc"
    cannons_core_tails_goal_door_models_06_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_07, cannons_core_tails_goal_door_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_06 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_06.inc"
    cannons_core_tails_goal_door_models_object_06_fields_0(&cannons_core_tails_goal_door_models_06_model, NULL, &cannons_core_tails_goal_door_models_object_05)
};

Sint16 cannons_core_tails_goal_door_models_07_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_07_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_08 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_07_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_07_model.inc"
    cannons_core_tails_goal_door_models_07_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_08, cannons_core_tails_goal_door_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_07 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_07.inc"
    cannons_core_tails_goal_door_models_object_07_fields_0(&cannons_core_tails_goal_door_models_07_model, NULL, &cannons_core_tails_goal_door_models_object_06)
};

Sint16 cannons_core_tails_goal_door_models_08_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_08_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_09 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_08_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_08_model.inc"
    cannons_core_tails_goal_door_models_08_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_09, cannons_core_tails_goal_door_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_08 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_08.inc"
    cannons_core_tails_goal_door_models_object_08_fields_0(&cannons_core_tails_goal_door_models_08_model, NULL, &cannons_core_tails_goal_door_models_object_07)
};

Sint16 cannons_core_tails_goal_door_models_09_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_09_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_10 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_09_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_09_model.inc"
    cannons_core_tails_goal_door_models_09_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_10, cannons_core_tails_goal_door_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_09 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_09.inc"
    cannons_core_tails_goal_door_models_object_09_fields_0(&cannons_core_tails_goal_door_models_09_model, NULL, &cannons_core_tails_goal_door_models_object_08)
};

Sint16 cannons_core_tails_goal_door_models_10_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_10_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_11 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_10_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_10_model.inc"
    cannons_core_tails_goal_door_models_10_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_11, cannons_core_tails_goal_door_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_10 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_10.inc"
    cannons_core_tails_goal_door_models_object_10_fields_0(&cannons_core_tails_goal_door_models_10_model, NULL, &cannons_core_tails_goal_door_models_object_09)
};

Sint16 cannons_core_tails_goal_door_models_11_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_11_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_12 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_12
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_11_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_11_model.inc"
    cannons_core_tails_goal_door_models_11_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_12, cannons_core_tails_goal_door_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_11 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_11.inc"
    cannons_core_tails_goal_door_models_object_11_fields_0(&cannons_core_tails_goal_door_models_11_model, NULL, &cannons_core_tails_goal_door_models_object_10)
};

Sint16 cannons_core_tails_goal_door_models_12_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_12_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_13 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_13
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_12_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_12_model.inc"
    cannons_core_tails_goal_door_models_12_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_13, cannons_core_tails_goal_door_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_12 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_12.inc"
    cannons_core_tails_goal_door_models_object_12_fields_0(&cannons_core_tails_goal_door_models_12_model, NULL, &cannons_core_tails_goal_door_models_object_11)
};

Sint16 cannons_core_tails_goal_door_models_13_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_13_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_14 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_14
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_13_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_13_model.inc"
    cannons_core_tails_goal_door_models_13_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_14, cannons_core_tails_goal_door_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_13 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_13.inc"
    cannons_core_tails_goal_door_models_object_13_fields_0(&cannons_core_tails_goal_door_models_13_model, NULL, &cannons_core_tails_goal_door_models_object_12)
};

Sint16 cannons_core_tails_goal_door_models_14_model_polygon_commands[36] = {
ASSET_cannons_core_tails_goal_door_models_14_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_15 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_15
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_14_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_14_model.inc"
    cannons_core_tails_goal_door_models_14_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_15, cannons_core_tails_goal_door_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_14 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_14.inc"
    cannons_core_tails_goal_door_models_object_14_fields_0(&cannons_core_tails_goal_door_models_14_model, NULL, &cannons_core_tails_goal_door_models_object_13)
};

Sint16 cannons_core_tails_goal_door_models_15_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_15_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_16 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_16
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_15_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_15_model.inc"
    cannons_core_tails_goal_door_models_15_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_16, cannons_core_tails_goal_door_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_15 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_15.inc"
    cannons_core_tails_goal_door_models_object_15_fields_0(&cannons_core_tails_goal_door_models_15_model, NULL, &cannons_core_tails_goal_door_models_object_14)
};

Sint16 cannons_core_tails_goal_door_models_16_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_16_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_17 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_17
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_16_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_16_model.inc"
    cannons_core_tails_goal_door_models_16_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_17, cannons_core_tails_goal_door_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_16 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_16.inc"
    cannons_core_tails_goal_door_models_object_16_fields_0(&cannons_core_tails_goal_door_models_16_model, NULL, &cannons_core_tails_goal_door_models_object_15)
};

Sint16 cannons_core_tails_goal_door_models_17_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_17_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_18 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_18
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_17_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_17_model.inc"
    cannons_core_tails_goal_door_models_17_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_18, cannons_core_tails_goal_door_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_17 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_17.inc"
    cannons_core_tails_goal_door_models_object_17_fields_0(&cannons_core_tails_goal_door_models_17_model, NULL, &cannons_core_tails_goal_door_models_object_16)
};

Sint16 cannons_core_tails_goal_door_models_18_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_18_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_19 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_19
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_18_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_18_model.inc"
    cannons_core_tails_goal_door_models_18_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_19, cannons_core_tails_goal_door_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_18 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_18.inc"
    cannons_core_tails_goal_door_models_object_18_fields_0(&cannons_core_tails_goal_door_models_18_model, NULL, &cannons_core_tails_goal_door_models_object_17)
};

Sint16 cannons_core_tails_goal_door_models_19_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_19_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_20 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_20
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_19_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_19_model.inc"
    cannons_core_tails_goal_door_models_19_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_20, cannons_core_tails_goal_door_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_19 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_19.inc"
    cannons_core_tails_goal_door_models_object_19_fields_0(&cannons_core_tails_goal_door_models_19_model, NULL, &cannons_core_tails_goal_door_models_object_18)
};

Sint16 cannons_core_tails_goal_door_models_20_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_20_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_21 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_21
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_20_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_20_model.inc"
    cannons_core_tails_goal_door_models_20_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_21, cannons_core_tails_goal_door_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_20 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_20.inc"
    cannons_core_tails_goal_door_models_object_20_fields_0(&cannons_core_tails_goal_door_models_20_model, NULL, &cannons_core_tails_goal_door_models_object_19)
};

Sint16 cannons_core_tails_goal_door_models_21_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_21_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_22 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_22
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_21_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_21_model.inc"
    cannons_core_tails_goal_door_models_21_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_22, cannons_core_tails_goal_door_models_21_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_21 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_21.inc"
    cannons_core_tails_goal_door_models_object_21_fields_0(&cannons_core_tails_goal_door_models_21_model, NULL, &cannons_core_tails_goal_door_models_object_20)
};

Sint16 cannons_core_tails_goal_door_models_22_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_22_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_23 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_23
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_22_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_22_model.inc"
    cannons_core_tails_goal_door_models_22_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_23, cannons_core_tails_goal_door_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_22 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_22.inc"
    cannons_core_tails_goal_door_models_object_22_fields_0(&cannons_core_tails_goal_door_models_22_model, NULL, &cannons_core_tails_goal_door_models_object_21)
};

Sint16 cannons_core_tails_goal_door_models_23_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_23_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_24 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_24
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_23_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_23_model.inc"
    cannons_core_tails_goal_door_models_23_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_24, cannons_core_tails_goal_door_models_23_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_23 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_23.inc"
    cannons_core_tails_goal_door_models_object_23_fields_0(&cannons_core_tails_goal_door_models_23_model, NULL, &cannons_core_tails_goal_door_models_object_22)
};

Sint16 cannons_core_tails_goal_door_models_24_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_24_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_25 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_25
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_24_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_24_model.inc"
    cannons_core_tails_goal_door_models_24_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_25, cannons_core_tails_goal_door_models_24_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_24 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_24.inc"
    cannons_core_tails_goal_door_models_object_24_fields_0(&cannons_core_tails_goal_door_models_24_model, NULL, &cannons_core_tails_goal_door_models_object_23)
};

Sint16 cannons_core_tails_goal_door_models_25_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_25_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_26 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_26
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_25_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_25_model.inc"
    cannons_core_tails_goal_door_models_25_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_26, cannons_core_tails_goal_door_models_25_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_25 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_25.inc"
    cannons_core_tails_goal_door_models_object_25_fields_0(&cannons_core_tails_goal_door_models_25_model, NULL, &cannons_core_tails_goal_door_models_object_24)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_26 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_26.inc"
    cannons_core_tails_goal_door_models_object_26_fields_0(NULL, &cannons_core_tails_goal_door_models_object_25, NULL)
};

NJS_TEXNAME cannons_core_tails_goal_door_models_04_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_04_texture_names.inc"
    { cannons_core_tails_goal_door_models_04_texture_names_fields_0(cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_04 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_04.inc"
    cannons_core_tails_goal_door_models_texture_list_04_fields_0(cannons_core_tails_goal_door_models_04_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_27_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_27_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_27 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_27
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_27_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_27_model.inc"
    cannons_core_tails_goal_door_models_27_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_27, cannons_core_tails_goal_door_models_27_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_27 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_27.inc"
    cannons_core_tails_goal_door_models_object_27_fields_0(&cannons_core_tails_goal_door_models_27_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_28_model_polygon_commands[46] = {
ASSET_cannons_core_tails_goal_door_models_28_model_polygon_commands
};

BackgroundChunkModel01CnkDiffuseStream8 cannons_core_tails_goal_door_models_vertex_commands_28 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_28
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_28_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_28_model.inc"
    cannons_core_tails_goal_door_models_28_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_28, cannons_core_tails_goal_door_models_28_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_28 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_28.inc"
    cannons_core_tails_goal_door_models_object_28_fields_0(&cannons_core_tails_goal_door_models_28_model, NULL, &cannons_core_tails_goal_door_models_object_27)
};

Sint16 cannons_core_tails_goal_door_models_29_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_29_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_29 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_29
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_29_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_29_model.inc"
    cannons_core_tails_goal_door_models_29_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_29, cannons_core_tails_goal_door_models_29_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_29 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_29.inc"
    cannons_core_tails_goal_door_models_object_29_fields_0(&cannons_core_tails_goal_door_models_29_model, NULL, &cannons_core_tails_goal_door_models_object_28)
};

Sint16 cannons_core_tails_goal_door_models_30_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_30_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_30 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_30
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_30_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_30_model.inc"
    cannons_core_tails_goal_door_models_30_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_30, cannons_core_tails_goal_door_models_30_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_30 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_30.inc"
    cannons_core_tails_goal_door_models_object_30_fields_0(&cannons_core_tails_goal_door_models_30_model, NULL, &cannons_core_tails_goal_door_models_object_29)
};

Sint16 cannons_core_tails_goal_door_models_31_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_31_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_31 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_31
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_31_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_31_model.inc"
    cannons_core_tails_goal_door_models_31_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_31, cannons_core_tails_goal_door_models_31_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_31 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_31.inc"
    cannons_core_tails_goal_door_models_object_31_fields_0(&cannons_core_tails_goal_door_models_31_model, NULL, &cannons_core_tails_goal_door_models_object_30)
};

Sint16 cannons_core_tails_goal_door_models_32_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_32_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_32 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_32
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_32_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_32_model.inc"
    cannons_core_tails_goal_door_models_32_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_32, cannons_core_tails_goal_door_models_32_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_32 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_32.inc"
    cannons_core_tails_goal_door_models_object_32_fields_0(&cannons_core_tails_goal_door_models_32_model, NULL, &cannons_core_tails_goal_door_models_object_31)
};

Sint16 cannons_core_tails_goal_door_models_33_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_33_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_33 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_33
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_33_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_33_model.inc"
    cannons_core_tails_goal_door_models_33_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_33, cannons_core_tails_goal_door_models_33_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_33 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_33.inc"
    cannons_core_tails_goal_door_models_object_33_fields_0(&cannons_core_tails_goal_door_models_33_model, NULL, &cannons_core_tails_goal_door_models_object_32)
};

Sint16 cannons_core_tails_goal_door_models_34_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_34_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_34 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_34
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_34_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_34_model.inc"
    cannons_core_tails_goal_door_models_34_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_34, cannons_core_tails_goal_door_models_34_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_34 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_34.inc"
    cannons_core_tails_goal_door_models_object_34_fields_0(&cannons_core_tails_goal_door_models_34_model, NULL, &cannons_core_tails_goal_door_models_object_33)
};

Sint16 cannons_core_tails_goal_door_models_35_model_polygon_commands[46] = {
ASSET_cannons_core_tails_goal_door_models_35_model_polygon_commands
};

CnkDiffuseStream7 cannons_core_tails_goal_door_models_vertex_commands_35 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_35
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_35_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_35_model.inc"
    cannons_core_tails_goal_door_models_35_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_35, cannons_core_tails_goal_door_models_35_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_35 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_35.inc"
    cannons_core_tails_goal_door_models_object_35_fields_0(&cannons_core_tails_goal_door_models_35_model, NULL, &cannons_core_tails_goal_door_models_object_34)
};

Sint16 cannons_core_tails_goal_door_models_36_model_polygon_commands[40] = {
ASSET_cannons_core_tails_goal_door_models_36_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_36 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_36
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_36_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_36_model.inc"
    cannons_core_tails_goal_door_models_36_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_36, cannons_core_tails_goal_door_models_36_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_36 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_36.inc"
    cannons_core_tails_goal_door_models_object_36_fields_0(&cannons_core_tails_goal_door_models_36_model, NULL, &cannons_core_tails_goal_door_models_object_35)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_37 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_37.inc"
    cannons_core_tails_goal_door_models_object_37_fields_0(NULL, &cannons_core_tails_goal_door_models_object_36, NULL)
};

NJS_TEXNAME cannons_core_tails_goal_door_models_05_texture_names[7] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_05_texture_names.inc"
    { cannons_core_tails_goal_door_models_05_texture_names_fields_0(cannons_core_tails_stage_startup_ct256_1_name) },
    { cannons_core_tails_goal_door_models_05_texture_names_fields_1(cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name) },
    { cannons_core_tails_goal_door_models_05_texture_names_fields_2(cannons_core_tails_goal_door_models_dz_cc_goaldoor_glass32_name) },
    { cannons_core_tails_goal_door_models_05_texture_names_fields_3(cannons_core_tails_goal_door_models_dz_cc_goaldoor_mecha128_name) },
    { cannons_core_tails_goal_door_models_05_texture_names_fields_4(cannons_core_tails_goal_door_models_dz_cc_goaldoor_shaft32_name) },
    { cannons_core_tails_goal_door_models_05_texture_names_fields_5(cannons_core_tails_goal_door_models_miu128_cc019_name) },
    { cannons_core_tails_goal_door_models_05_texture_names_fields_6(cannons_core_tails_goal_door_models_miu32_cc002_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_05 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_05.inc"
    cannons_core_tails_goal_door_models_texture_list_05_fields_0(cannons_core_tails_goal_door_models_05_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_38_model_polygon_commands[206] = {
ASSET_cannons_core_tails_goal_door_models_38_model_polygon_commands
};

CnkDiffuseStream58 cannons_core_tails_goal_door_models_vertex_commands_37 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_37
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_38_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_38_model.inc"
    cannons_core_tails_goal_door_models_38_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_37, cannons_core_tails_goal_door_models_38_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_38 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_38.inc"
    cannons_core_tails_goal_door_models_object_38_fields_0(&cannons_core_tails_goal_door_models_38_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_39_model_polygon_commands[1494] = {
ASSET_cannons_core_tails_goal_door_models_39_model_polygon_commands
};

CnkDiffuseStream363 cannons_core_tails_goal_door_models_vertex_commands_38 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_38
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_39_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_39_model.inc"
    cannons_core_tails_goal_door_models_39_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_38, cannons_core_tails_goal_door_models_39_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_39 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_39.inc"
    cannons_core_tails_goal_door_models_object_39_fields_0(&cannons_core_tails_goal_door_models_39_model, NULL, &cannons_core_tails_goal_door_models_object_38)
};

Sint16 cannons_core_tails_goal_door_models_40_model_polygon_commands[410] = {
ASSET_cannons_core_tails_goal_door_models_40_model_polygon_commands
};

CnkDiffuseStream98 cannons_core_tails_goal_door_models_vertex_commands_39 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_39
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_40_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_40_model.inc"
    cannons_core_tails_goal_door_models_40_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_39, cannons_core_tails_goal_door_models_40_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_40 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_40.inc"
    cannons_core_tails_goal_door_models_object_40_fields_0(&cannons_core_tails_goal_door_models_40_model, NULL, &cannons_core_tails_goal_door_models_object_39)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_41 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_41.inc"
    cannons_core_tails_goal_door_models_object_41_fields_0(NULL, &cannons_core_tails_goal_door_models_object_40, NULL)
};

NJS_TEXNAME cannons_core_tails_goal_door_models_06_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_06_texture_names.inc"
    { cannons_core_tails_goal_door_models_06_texture_names_fields_0(cannons_core_tails_goal_door_models_dz_cc_goaldoor_glass32_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_06 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_06.inc"
    cannons_core_tails_goal_door_models_texture_list_06_fields_0(cannons_core_tails_goal_door_models_06_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_42_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_42_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_40 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_40
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_42_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_42_model.inc"
    cannons_core_tails_goal_door_models_42_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_40, cannons_core_tails_goal_door_models_42_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_42 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_42.inc"
    cannons_core_tails_goal_door_models_object_42_fields_0(&cannons_core_tails_goal_door_models_42_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_43_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_43_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_41 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_41
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_43_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_43_model.inc"
    cannons_core_tails_goal_door_models_43_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_41, cannons_core_tails_goal_door_models_43_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_43 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_43.inc"
    cannons_core_tails_goal_door_models_object_43_fields_0(&cannons_core_tails_goal_door_models_43_model, NULL, &cannons_core_tails_goal_door_models_object_42)
};

Sint16 cannons_core_tails_goal_door_models_44_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_44_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_42 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_42
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_44_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_44_model.inc"
    cannons_core_tails_goal_door_models_44_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_42, cannons_core_tails_goal_door_models_44_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_44 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_44.inc"
    cannons_core_tails_goal_door_models_object_44_fields_0(&cannons_core_tails_goal_door_models_44_model, NULL, &cannons_core_tails_goal_door_models_object_43)
};

Sint16 cannons_core_tails_goal_door_models_45_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_45_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_43 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_43
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_45_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_45_model.inc"
    cannons_core_tails_goal_door_models_45_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_43, cannons_core_tails_goal_door_models_45_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_45 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_45.inc"
    cannons_core_tails_goal_door_models_object_45_fields_0(&cannons_core_tails_goal_door_models_45_model, NULL, &cannons_core_tails_goal_door_models_object_44)
};

Sint16 cannons_core_tails_goal_door_models_46_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_46_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_44 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_44
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_46_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_46_model.inc"
    cannons_core_tails_goal_door_models_46_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_44, cannons_core_tails_goal_door_models_46_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_46 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_46.inc"
    cannons_core_tails_goal_door_models_object_46_fields_0(&cannons_core_tails_goal_door_models_46_model, NULL, &cannons_core_tails_goal_door_models_object_45)
};

Sint16 cannons_core_tails_goal_door_models_47_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_47_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_45 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_45
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_47_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_47_model.inc"
    cannons_core_tails_goal_door_models_47_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_45, cannons_core_tails_goal_door_models_47_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_47 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_47.inc"
    cannons_core_tails_goal_door_models_object_47_fields_0(&cannons_core_tails_goal_door_models_47_model, NULL, &cannons_core_tails_goal_door_models_object_46)
};

Sint16 cannons_core_tails_goal_door_models_48_model_polygon_commands[36] = {
ASSET_cannons_core_tails_goal_door_models_48_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_46 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_46
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_48_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_48_model.inc"
    cannons_core_tails_goal_door_models_48_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_46, cannons_core_tails_goal_door_models_48_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_48 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_48.inc"
    cannons_core_tails_goal_door_models_object_48_fields_0(&cannons_core_tails_goal_door_models_48_model, NULL, &cannons_core_tails_goal_door_models_object_47)
};

Sint16 cannons_core_tails_goal_door_models_49_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_49_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_47 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_47
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_49_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_49_model.inc"
    cannons_core_tails_goal_door_models_49_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_47, cannons_core_tails_goal_door_models_49_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_49 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_49.inc"
    cannons_core_tails_goal_door_models_object_49_fields_0(&cannons_core_tails_goal_door_models_49_model, NULL, &cannons_core_tails_goal_door_models_object_48)
};

Sint16 cannons_core_tails_goal_door_models_50_model_polygon_commands[40] = {
ASSET_cannons_core_tails_goal_door_models_50_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_48 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_48
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_50_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_50_model.inc"
    cannons_core_tails_goal_door_models_50_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_48, cannons_core_tails_goal_door_models_50_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_50 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_50.inc"
    cannons_core_tails_goal_door_models_object_50_fields_0(&cannons_core_tails_goal_door_models_50_model, NULL, &cannons_core_tails_goal_door_models_object_49)
};

Sint16 cannons_core_tails_goal_door_models_51_model_polygon_commands[40] = {
ASSET_cannons_core_tails_goal_door_models_51_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_49 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_49
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_51_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_51_model.inc"
    cannons_core_tails_goal_door_models_51_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_49, cannons_core_tails_goal_door_models_51_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_51 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_51.inc"
    cannons_core_tails_goal_door_models_object_51_fields_0(&cannons_core_tails_goal_door_models_51_model, NULL, &cannons_core_tails_goal_door_models_object_50)
};

Sint16 cannons_core_tails_goal_door_models_52_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_52_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_50 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_50
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_52_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_52_model.inc"
    cannons_core_tails_goal_door_models_52_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_50, cannons_core_tails_goal_door_models_52_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_52 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_52.inc"
    cannons_core_tails_goal_door_models_object_52_fields_0(&cannons_core_tails_goal_door_models_52_model, NULL, &cannons_core_tails_goal_door_models_object_51)
};

Sint16 cannons_core_tails_goal_door_models_53_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_53_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_51 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_51
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_53_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_53_model.inc"
    cannons_core_tails_goal_door_models_53_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_51, cannons_core_tails_goal_door_models_53_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_53 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_53.inc"
    cannons_core_tails_goal_door_models_object_53_fields_0(&cannons_core_tails_goal_door_models_53_model, NULL, &cannons_core_tails_goal_door_models_object_52)
};

Sint16 cannons_core_tails_goal_door_models_54_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_54_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_52 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_52
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_54_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_54_model.inc"
    cannons_core_tails_goal_door_models_54_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_52, cannons_core_tails_goal_door_models_54_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_54 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_54.inc"
    cannons_core_tails_goal_door_models_object_54_fields_0(&cannons_core_tails_goal_door_models_54_model, NULL, &cannons_core_tails_goal_door_models_object_53)
};

Sint16 cannons_core_tails_goal_door_models_55_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_55_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_53 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_53
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_55_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_55_model.inc"
    cannons_core_tails_goal_door_models_55_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_53, cannons_core_tails_goal_door_models_55_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_55 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_55.inc"
    cannons_core_tails_goal_door_models_object_55_fields_0(&cannons_core_tails_goal_door_models_55_model, NULL, &cannons_core_tails_goal_door_models_object_54)
};

Sint16 cannons_core_tails_goal_door_models_56_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_56_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_54 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_54
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_56_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_56_model.inc"
    cannons_core_tails_goal_door_models_56_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_54, cannons_core_tails_goal_door_models_56_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_56 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_56.inc"
    cannons_core_tails_goal_door_models_object_56_fields_0(&cannons_core_tails_goal_door_models_56_model, NULL, &cannons_core_tails_goal_door_models_object_55)
};

Sint16 cannons_core_tails_goal_door_models_57_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_57_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_55 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_55
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_57_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_57_model.inc"
    cannons_core_tails_goal_door_models_57_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_55, cannons_core_tails_goal_door_models_57_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_57 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_57.inc"
    cannons_core_tails_goal_door_models_object_57_fields_0(&cannons_core_tails_goal_door_models_57_model, NULL, &cannons_core_tails_goal_door_models_object_56)
};

Sint16 cannons_core_tails_goal_door_models_58_model_polygon_commands[42] = {
ASSET_cannons_core_tails_goal_door_models_58_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_56 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_56
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_58_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_58_model.inc"
    cannons_core_tails_goal_door_models_58_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_56, cannons_core_tails_goal_door_models_58_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_58 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_58.inc"
    cannons_core_tails_goal_door_models_object_58_fields_0(&cannons_core_tails_goal_door_models_58_model, NULL, &cannons_core_tails_goal_door_models_object_57)
};

Sint16 cannons_core_tails_goal_door_models_59_model_polygon_commands[32] = {
ASSET_cannons_core_tails_goal_door_models_59_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_57 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_57
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_59_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_59_model.inc"
    cannons_core_tails_goal_door_models_59_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_57, cannons_core_tails_goal_door_models_59_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_59 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_59.inc"
    cannons_core_tails_goal_door_models_object_59_fields_0(&cannons_core_tails_goal_door_models_59_model, NULL, &cannons_core_tails_goal_door_models_object_58)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_60 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_60.inc"
    cannons_core_tails_goal_door_models_object_60_fields_0(NULL, &cannons_core_tails_goal_door_models_object_59, NULL)
};

char cannons_core_tails_goal_door_models_miu128_cc009_name[13] __attribute__((aligned(4))) = "miu128_cc009";

NJS_TEXNAME cannons_core_tails_goal_door_models_07_texture_names[6] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_07_texture_names.inc"
    { cannons_core_tails_goal_door_models_07_texture_names_fields_0(cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name) },
    { cannons_core_tails_goal_door_models_07_texture_names_fields_1(cannons_core_tails_goal_door_models_dz_cc_goaldoor_mecha128_name) },
    { cannons_core_tails_goal_door_models_07_texture_names_fields_2(cannons_core_tails_goal_door_models_dz_cc_goaldoor_shaft32_name) },
    { cannons_core_tails_goal_door_models_07_texture_names_fields_3(cannons_core_tails_goal_door_models_miu128_cc009_name) },
    { cannons_core_tails_goal_door_models_07_texture_names_fields_4(cannons_core_tails_goal_door_models_miu128_cc019_name) },
    { cannons_core_tails_goal_door_models_07_texture_names_fields_5(cannons_core_tails_goal_door_models_miu32_cc002_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_07 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_07.inc"
    cannons_core_tails_goal_door_models_texture_list_07_fields_0(cannons_core_tails_goal_door_models_07_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_61_model_polygon_commands[220] = {
ASSET_cannons_core_tails_goal_door_models_61_model_polygon_commands
};

CnkDiffuseStream50 cannons_core_tails_goal_door_models_vertex_commands_58 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_58
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_61_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_61_model.inc"
    cannons_core_tails_goal_door_models_61_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_58, cannons_core_tails_goal_door_models_61_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_61 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_61.inc"
    cannons_core_tails_goal_door_models_object_61_fields_0(&cannons_core_tails_goal_door_models_61_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_62_model_polygon_commands[220] = {
ASSET_cannons_core_tails_goal_door_models_62_model_polygon_commands
};

CnkDiffuseStream50 cannons_core_tails_goal_door_models_vertex_commands_59 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_59
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_62_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_62_model.inc"
    cannons_core_tails_goal_door_models_62_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_59, cannons_core_tails_goal_door_models_62_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_62 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_62.inc"
    cannons_core_tails_goal_door_models_object_62_fields_0(&cannons_core_tails_goal_door_models_62_model, NULL, &cannons_core_tails_goal_door_models_object_61)
};

Sint16 cannons_core_tails_goal_door_models_63_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_63_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_60 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_60
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_63_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_63_model.inc"
    cannons_core_tails_goal_door_models_63_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_60, cannons_core_tails_goal_door_models_63_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_63 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_63.inc"
    cannons_core_tails_goal_door_models_object_63_fields_0(&cannons_core_tails_goal_door_models_63_model, NULL, &cannons_core_tails_goal_door_models_object_62)
};

Sint16 cannons_core_tails_goal_door_models_64_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_64_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_61 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_61
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_64_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_64_model.inc"
    cannons_core_tails_goal_door_models_64_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_61, cannons_core_tails_goal_door_models_64_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_64 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_64.inc"
    cannons_core_tails_goal_door_models_object_64_fields_0(&cannons_core_tails_goal_door_models_64_model, NULL, &cannons_core_tails_goal_door_models_object_63)
};

Sint16 cannons_core_tails_goal_door_models_65_model_polygon_commands[40] = {
ASSET_cannons_core_tails_goal_door_models_65_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_62 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_62
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_65_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_65_model.inc"
    cannons_core_tails_goal_door_models_65_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_62, cannons_core_tails_goal_door_models_65_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_65 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_65.inc"
    cannons_core_tails_goal_door_models_object_65_fields_0(&cannons_core_tails_goal_door_models_65_model, NULL, &cannons_core_tails_goal_door_models_object_64)
};

Sint16 cannons_core_tails_goal_door_models_66_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_66_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_63 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_63
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_66_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_66_model.inc"
    cannons_core_tails_goal_door_models_66_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_63, cannons_core_tails_goal_door_models_66_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_66 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_66.inc"
    cannons_core_tails_goal_door_models_object_66_fields_0(&cannons_core_tails_goal_door_models_66_model, NULL, &cannons_core_tails_goal_door_models_object_65)
};

Sint16 cannons_core_tails_goal_door_models_67_model_polygon_commands[40] = {
ASSET_cannons_core_tails_goal_door_models_67_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_64 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_64
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_67_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_67_model.inc"
    cannons_core_tails_goal_door_models_67_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_64, cannons_core_tails_goal_door_models_67_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_67 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_67.inc"
    cannons_core_tails_goal_door_models_object_67_fields_0(&cannons_core_tails_goal_door_models_67_model, NULL, &cannons_core_tails_goal_door_models_object_66)
};

Sint16 cannons_core_tails_goal_door_models_68_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_68_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_65 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_65
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_68_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_68_model.inc"
    cannons_core_tails_goal_door_models_68_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_65, cannons_core_tails_goal_door_models_68_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_68 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_68.inc"
    cannons_core_tails_goal_door_models_object_68_fields_0(&cannons_core_tails_goal_door_models_68_model, NULL, &cannons_core_tails_goal_door_models_object_67)
};

Sint16 cannons_core_tails_goal_door_models_69_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_69_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_66 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_66
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_69_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_69_model.inc"
    cannons_core_tails_goal_door_models_69_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_66, cannons_core_tails_goal_door_models_69_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_69 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_69.inc"
    cannons_core_tails_goal_door_models_object_69_fields_0(&cannons_core_tails_goal_door_models_69_model, NULL, &cannons_core_tails_goal_door_models_object_68)
};

Sint16 cannons_core_tails_goal_door_models_70_model_polygon_commands[32] = {
ASSET_cannons_core_tails_goal_door_models_70_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_67 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_67
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_70_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_70_model.inc"
    cannons_core_tails_goal_door_models_70_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_67, cannons_core_tails_goal_door_models_70_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_70 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_70.inc"
    cannons_core_tails_goal_door_models_object_70_fields_0(&cannons_core_tails_goal_door_models_70_model, NULL, &cannons_core_tails_goal_door_models_object_69)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_71 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_71.inc"
    cannons_core_tails_goal_door_models_object_71_fields_0(NULL, &cannons_core_tails_goal_door_models_object_70, NULL)
};

char cannons_core_tails_goal_door_models_miu64_cc021_name[12] __attribute__((aligned(4))) = "miu64_cc021";

NJS_TEXNAME cannons_core_tails_goal_door_models_08_texture_names[8] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_08_texture_names.inc"
    { cannons_core_tails_goal_door_models_08_texture_names_fields_0(cannons_core_tails_stage_startup_ct256_1_name) },
    { cannons_core_tails_goal_door_models_08_texture_names_fields_1(cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name) },
    { cannons_core_tails_goal_door_models_08_texture_names_fields_2(cannons_core_tails_goal_door_models_dz_cc_goaldoor_mecha128_name) },
    { cannons_core_tails_goal_door_models_08_texture_names_fields_3(cannons_core_tails_goal_door_models_dz_cc_goaldoor_shaft32_name) },
    { cannons_core_tails_goal_door_models_08_texture_names_fields_4(cannons_core_tails_goal_door_models_miu128_cc009_name) },
    { cannons_core_tails_goal_door_models_08_texture_names_fields_5(cannons_core_tails_goal_door_models_miu128_cc019_name) },
    { cannons_core_tails_goal_door_models_08_texture_names_fields_6(cannons_core_tails_goal_door_models_miu32_cc002_name) },
    { cannons_core_tails_goal_door_models_08_texture_names_fields_7(cannons_core_tails_goal_door_models_miu64_cc021_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_08 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_08.inc"
    cannons_core_tails_goal_door_models_texture_list_08_fields_0(cannons_core_tails_goal_door_models_08_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_72_model_polygon_commands[306] = {
ASSET_cannons_core_tails_goal_door_models_72_model_polygon_commands
};

CnkDiffuseStream71 cannons_core_tails_goal_door_models_vertex_commands_68 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_68
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_72_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_72_model.inc"
    cannons_core_tails_goal_door_models_72_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_68, cannons_core_tails_goal_door_models_72_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_72 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_72.inc"
    cannons_core_tails_goal_door_models_object_72_fields_0(&cannons_core_tails_goal_door_models_72_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_73_model_polygon_commands[572] = {
ASSET_cannons_core_tails_goal_door_models_73_model_polygon_commands
};

CnkDiffuseStream123 cannons_core_tails_goal_door_models_vertex_commands_69 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_69
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_73_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_73_model.inc"
    cannons_core_tails_goal_door_models_73_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_69, cannons_core_tails_goal_door_models_73_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_73 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_73.inc"
    cannons_core_tails_goal_door_models_object_73_fields_0(&cannons_core_tails_goal_door_models_73_model, NULL, &cannons_core_tails_goal_door_models_object_72)
};

Sint16 cannons_core_tails_goal_door_models_74_model_polygon_commands[306] = {
ASSET_cannons_core_tails_goal_door_models_74_model_polygon_commands
};

CnkDiffuseStream72 cannons_core_tails_goal_door_models_vertex_commands_70 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_70
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_74_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_74_model.inc"
    cannons_core_tails_goal_door_models_74_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_70, cannons_core_tails_goal_door_models_74_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_74 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_74.inc"
    cannons_core_tails_goal_door_models_object_74_fields_0(&cannons_core_tails_goal_door_models_74_model, NULL, &cannons_core_tails_goal_door_models_object_73)
};

Sint16 cannons_core_tails_goal_door_models_75_model_polygon_commands[558] = {
ASSET_cannons_core_tails_goal_door_models_75_model_polygon_commands
};

CnkDiffuseStream124 cannons_core_tails_goal_door_models_vertex_commands_71 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_71
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_75_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_75_model.inc"
    cannons_core_tails_goal_door_models_75_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_71, cannons_core_tails_goal_door_models_75_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_75 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_75.inc"
    cannons_core_tails_goal_door_models_object_75_fields_0(&cannons_core_tails_goal_door_models_75_model, NULL, &cannons_core_tails_goal_door_models_object_74)
};

Sint16 cannons_core_tails_goal_door_models_76_model_polygon_commands[866] = {
ASSET_cannons_core_tails_goal_door_models_76_model_polygon_commands
};

CnkDiffuseStream204 cannons_core_tails_goal_door_models_vertex_commands_72 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_72
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_76_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_76_model.inc"
    cannons_core_tails_goal_door_models_76_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_72, cannons_core_tails_goal_door_models_76_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_76 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_76.inc"
    cannons_core_tails_goal_door_models_object_76_fields_0(&cannons_core_tails_goal_door_models_76_model, NULL, &cannons_core_tails_goal_door_models_object_75)
};

Sint16 cannons_core_tails_goal_door_models_77_model_polygon_commands[396] = {
ASSET_cannons_core_tails_goal_door_models_77_model_polygon_commands
};

CnkDiffuseStream85 cannons_core_tails_goal_door_models_vertex_commands_73 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_73
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_77_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_77_model.inc"
    cannons_core_tails_goal_door_models_77_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_73, cannons_core_tails_goal_door_models_77_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_77 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_77.inc"
    cannons_core_tails_goal_door_models_object_77_fields_0(&cannons_core_tails_goal_door_models_77_model, NULL, &cannons_core_tails_goal_door_models_object_76)
};

Sint16 cannons_core_tails_goal_door_models_78_model_polygon_commands[568] = {
ASSET_cannons_core_tails_goal_door_models_78_model_polygon_commands
};

CnkDiffuseStream128 cannons_core_tails_goal_door_models_vertex_commands_74 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_74
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_78_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_78_model.inc"
    cannons_core_tails_goal_door_models_78_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_74, cannons_core_tails_goal_door_models_78_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_78 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_78.inc"
    cannons_core_tails_goal_door_models_object_78_fields_0(&cannons_core_tails_goal_door_models_78_model, NULL, &cannons_core_tails_goal_door_models_object_77)
};

Sint16 cannons_core_tails_goal_door_models_79_model_polygon_commands[654] = {
ASSET_cannons_core_tails_goal_door_models_79_model_polygon_commands
};

CnkDiffuseStream138 cannons_core_tails_goal_door_models_vertex_commands_75 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_75
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_79_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_79_model.inc"
    cannons_core_tails_goal_door_models_79_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_75, cannons_core_tails_goal_door_models_79_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_79 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_79.inc"
    cannons_core_tails_goal_door_models_object_79_fields_0(&cannons_core_tails_goal_door_models_79_model, NULL, &cannons_core_tails_goal_door_models_object_78)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_80 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_80.inc"
    cannons_core_tails_goal_door_models_object_80_fields_0(NULL, &cannons_core_tails_goal_door_models_object_79, NULL)
};

NJS_TEXNAME cannons_core_tails_goal_door_models_09_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_09_texture_names.inc"
    { cannons_core_tails_goal_door_models_09_texture_names_fields_0(cannons_core_tails_goal_door_models_dz_cc_goaldoor_mecha128_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_09 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_09.inc"
    cannons_core_tails_goal_door_models_texture_list_09_fields_0(cannons_core_tails_goal_door_models_09_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_model_76_polygon_commands[64] = {
ASSET_cannons_core_tails_goal_door_models_model_76_polygon_commands
};

CnkDiffuseStream12 cannons_core_tails_goal_door_models_vertex_commands_76 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_76
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_model_76 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_model_76.inc"
    cannons_core_tails_goal_door_models_model_76_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_76, cannons_core_tails_goal_door_models_model_76_polygon_commands)
};

NJS_TEXNAME cannons_core_tails_goal_door_models_10_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_10_texture_names.inc"
    { cannons_core_tails_goal_door_models_10_texture_names_fields_0(cannons_core_tails_goal_door_models_dz_cc_goaldoor_mecha128_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_10 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_10.inc"
    cannons_core_tails_goal_door_models_texture_list_10_fields_0(cannons_core_tails_goal_door_models_10_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_model_77_polygon_commands[130] = {
ASSET_cannons_core_tails_goal_door_models_model_77_polygon_commands
};

CnkDiffuseStream29 cannons_core_tails_goal_door_models_vertex_commands_77 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_77
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_model_77 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_model_77.inc"
    cannons_core_tails_goal_door_models_model_77_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_77, cannons_core_tails_goal_door_models_model_77_polygon_commands)
};

NJS_TEXNAME cannons_core_tails_goal_door_models_11_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_11_texture_names.inc"
    { cannons_core_tails_goal_door_models_11_texture_names_fields_0(cannons_core_tails_goal_door_models_dz_cc_goaldoor_glass32_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_11 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_11.inc"
    cannons_core_tails_goal_door_models_texture_list_11_fields_0(cannons_core_tails_goal_door_models_11_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_81_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_81_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_goal_door_models_vertex_commands_78 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_78
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_81_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_81_model.inc"
    cannons_core_tails_goal_door_models_81_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_78, cannons_core_tails_goal_door_models_81_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_81 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_81.inc"
    cannons_core_tails_goal_door_models_object_81_fields_0(&cannons_core_tails_goal_door_models_81_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_82_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_82_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_79 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_79
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_82_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_82_model.inc"
    cannons_core_tails_goal_door_models_82_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_79, cannons_core_tails_goal_door_models_82_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_82 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_82.inc"
    cannons_core_tails_goal_door_models_object_82_fields_0(&cannons_core_tails_goal_door_models_82_model, NULL, &cannons_core_tails_goal_door_models_object_81)
};

Sint16 cannons_core_tails_goal_door_models_83_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_83_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_80 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_80
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_83_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_83_model.inc"
    cannons_core_tails_goal_door_models_83_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_80, cannons_core_tails_goal_door_models_83_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_83 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_83.inc"
    cannons_core_tails_goal_door_models_object_83_fields_0(&cannons_core_tails_goal_door_models_83_model, NULL, &cannons_core_tails_goal_door_models_object_82)
};

Sint16 cannons_core_tails_goal_door_models_84_model_polygon_commands[34] = {
ASSET_cannons_core_tails_goal_door_models_84_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_81 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_81
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_84_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_84_model.inc"
    cannons_core_tails_goal_door_models_84_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_81, cannons_core_tails_goal_door_models_84_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_84 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_84.inc"
    cannons_core_tails_goal_door_models_object_84_fields_0(&cannons_core_tails_goal_door_models_84_model, NULL, &cannons_core_tails_goal_door_models_object_83)
};

Sint16 cannons_core_tails_goal_door_models_85_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_85_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_82 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_82
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_85_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_85_model.inc"
    cannons_core_tails_goal_door_models_85_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_82, cannons_core_tails_goal_door_models_85_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_85 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_85.inc"
    cannons_core_tails_goal_door_models_object_85_fields_0(&cannons_core_tails_goal_door_models_85_model, NULL, &cannons_core_tails_goal_door_models_object_84)
};

Sint16 cannons_core_tails_goal_door_models_86_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_86_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_83 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_83
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_86_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_86_model.inc"
    cannons_core_tails_goal_door_models_86_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_83, cannons_core_tails_goal_door_models_86_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_86 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_86.inc"
    cannons_core_tails_goal_door_models_object_86_fields_0(&cannons_core_tails_goal_door_models_86_model, NULL, &cannons_core_tails_goal_door_models_object_85)
};

Sint16 cannons_core_tails_goal_door_models_87_model_polygon_commands[24] = {
ASSET_cannons_core_tails_goal_door_models_87_model_polygon_commands
};

CnkDiffuseStream3 cannons_core_tails_goal_door_models_vertex_commands_84 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_84
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_87_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_87_model.inc"
    cannons_core_tails_goal_door_models_87_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_84, cannons_core_tails_goal_door_models_87_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_87 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_87.inc"
    cannons_core_tails_goal_door_models_object_87_fields_0(&cannons_core_tails_goal_door_models_87_model, NULL, &cannons_core_tails_goal_door_models_object_86)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_88 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_88.inc"
    cannons_core_tails_goal_door_models_object_88_fields_0(NULL, &cannons_core_tails_goal_door_models_object_87, NULL)
};

NJS_TEXNAME cannons_core_tails_goal_door_models_12_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_12_texture_names.inc"
    { cannons_core_tails_goal_door_models_12_texture_names_fields_0(cannons_core_tails_goal_door_models_dz_cc_goaldoor128_name) },
};

NJS_TEXLIST cannons_core_tails_goal_door_models_texture_list_12 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_12.inc"
    cannons_core_tails_goal_door_models_texture_list_12_fields_0(cannons_core_tails_goal_door_models_12_texture_names)
};

Sint16 cannons_core_tails_goal_door_models_89_model_polygon_commands[26] = {
ASSET_cannons_core_tails_goal_door_models_89_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_goal_door_models_vertex_commands_85 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_85
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_89_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_89_model.inc"
    cannons_core_tails_goal_door_models_89_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_85, cannons_core_tails_goal_door_models_89_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_89 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_89.inc"
    cannons_core_tails_goal_door_models_object_89_fields_0(&cannons_core_tails_goal_door_models_89_model, NULL, NULL)
};

Sint16 cannons_core_tails_goal_door_models_90_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_90_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_86 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_86
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_90_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_90_model.inc"
    cannons_core_tails_goal_door_models_90_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_86, cannons_core_tails_goal_door_models_90_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_90 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_90.inc"
    cannons_core_tails_goal_door_models_object_90_fields_0(&cannons_core_tails_goal_door_models_90_model, NULL, &cannons_core_tails_goal_door_models_object_89)
};

Sint16 cannons_core_tails_goal_door_models_91_model_polygon_commands[46] = {
ASSET_cannons_core_tails_goal_door_models_91_model_polygon_commands
};

CnkDiffuseStream7 cannons_core_tails_goal_door_models_vertex_commands_87 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_87
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_91_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_91_model.inc"
    cannons_core_tails_goal_door_models_91_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_87, cannons_core_tails_goal_door_models_91_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_91 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_91.inc"
    cannons_core_tails_goal_door_models_object_91_fields_0(&cannons_core_tails_goal_door_models_91_model, NULL, &cannons_core_tails_goal_door_models_object_90)
};

Sint16 cannons_core_tails_goal_door_models_92_model_polygon_commands[30] = {
ASSET_cannons_core_tails_goal_door_models_92_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_tails_goal_door_models_vertex_commands_88 = {
ASSET_cannons_core_tails_goal_door_models_vertex_commands_88
};

NJS_CNK_MODEL cannons_core_tails_goal_door_models_92_model = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_92_model.inc"
    cannons_core_tails_goal_door_models_92_model_fields_0((Sint32*)&cannons_core_tails_goal_door_models_vertex_commands_88, cannons_core_tails_goal_door_models_92_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_92 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_92.inc"
    cannons_core_tails_goal_door_models_object_92_fields_0(&cannons_core_tails_goal_door_models_92_model, NULL, &cannons_core_tails_goal_door_models_object_91)
};

NJS_CNK_OBJECT cannons_core_tails_goal_door_models_object_93 = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_object_93.inc"
    cannons_core_tails_goal_door_models_object_93_fields_0(NULL, &cannons_core_tails_goal_door_models_object_92, NULL)
};

NJS_CNK_MODEL *cannons_core_tails_goal_door_models_model_pointer = &cannons_core_tails_goal_door_models_model_02;
NJS_TEXLIST *cannons_core_tails_goal_door_models_texture_list_pointer_01 = &cannons_core_tails_goal_door_models_texture_list_01;
NJS_CNK_OBJECT *cannons_core_tails_goal_door_models_object_pointer_01 = &cannons_core_tails_goal_door_models_object_04;
NJS_TEXLIST *cannons_core_tails_goal_door_models_texture_list_pointer_02 = &cannons_core_tails_goal_door_models_texture_list_02;
NJS_CNK_OBJECT *cannons_core_tails_goal_door_models_object_pointer_02 = &cannons_core_tails_goal_door_models_object_41;
NJS_TEXLIST *cannons_core_tails_goal_door_models_texture_list_pointer_03 = &cannons_core_tails_goal_door_models_texture_list_05;

NJS_TEXLIST *cannons_core_tails_goal_door_models_texture_list_table[13] = {
#include "assets/stg36D/cannons_core_tails_goal_door_models_texture_list_table.inc"
    cannons_core_tails_goal_door_models_texture_list_table_fields_0(&cannons_core_tails_goal_door_models_texture_list_01, &cannons_core_tails_goal_door_models_texture_list_02, &cannons_core_tails_goal_door_models_texture_list_05, &cannons_core_tails_goal_door_models_texture_list_03, &cannons_core_tails_goal_door_models_texture_list_04, &cannons_core_tails_goal_door_models_texture_list_06, &cannons_core_tails_goal_door_models_texture_list_07, &cannons_core_tails_goal_door_models_texture_list_08, &cannons_core_tails_goal_door_models_texture_list_09, &cannons_core_tails_goal_door_models_texture_list_10, &cannons_core_tails_goal_door_models_texture_list_11, &cannons_core_tails_goal_door_models_texture_list_12),
};

#include "assets/stg36D/collision_shape.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO cannons_core_tails_collision_shape_collision_shapes[1] = {
    { 0, 3, 119, 4, 0x00000400u, { 0.0f, 25.0f, 0.0f }, 25.1000004f, 25.1000004f, 7.0f, 0.0f, 0, 0, 0 },
};
#include "samt/sonic/task/taskexec.h"

void GoalDoorWaitForHits(task *);
void GoalDoorShedDebris(task *);
void GoalDoorBreakApart(task *);
void GoalDoorFinish(task *);

s32 cannonscoretails_background_uv_program_integer_value =
ASSET_lbl_36_data_62D48
;
f32 cannons_core_tails_goal_door_velocity_y_step =
ASSET_lbl_36_data_62D4C
;
f32 cannons_core_tails_goal_door_debris_velocity_damping =
ASSET_lbl_36_data_62D50
;
f32 cannons_core_tails_goal_door_debris_spin_retention =
ASSET_lbl_36_data_62D54
;
s32 cannonscoretails_background_uv_program_integer_value_2 =
ASSET_lbl_36_data_62D58
;
s32 cannons_core_tails_play_goal_door_impact_voice_volume =
ASSET_lbl_36_data_62D5C
;
s32 cannons_core_tails_goal_door_finish_voice_volume =
ASSET_lbl_36_data_62D60
;

task_exec stg36_object_goaldoor_exec_callback_table[4] = {
    GoalDoorWaitForHits, GoalDoorShedDebris, GoalDoorBreakApart, GoalDoorFinish,
};

u32 cannonscoretails_background_uv_program_word_values_12 =
ASSET_lbl_36_data_62D74
;
s32 cannonscoretails_background_uv_program_word_values_13 =
ASSET_lbl_36_data_62D78
;
s32 cannonscoretails_background_uv_program_word_values_14 =
ASSET_lbl_36_data_62D7C
;
u32 cannonscoretails_background_uv_program_word_values_15 =
ASSET_lbl_36_data_62D80
;
s32 cannonscoretails_background_uv_program_word_values_16 =
ASSET_lbl_36_data_62D84
;
f32 cannonscoretails_background_uv_program_float_value =
ASSET_lbl_36_data_62D88
;
f32 cannonscoretails_background_uv_program_float_value_2 =
ASSET_lbl_36_data_62D8C
;
f32 cannonscoretails_background_uv_program_float_value_3 =
ASSET_lbl_36_data_62D90
;
s32 cannonscoretails_background_uv_program_integer_value_3 =
ASSET_lbl_36_data_62D94
;
f32 cannonscoretails_background_uv_program_float_value_4 =
ASSET_lbl_36_data_62D98
;
u32 cannonscoretails_background_uv_program_word_values_17 =
ASSET_lbl_36_data_62D9C
;
f32 cannonscoretails_background_uv_program_float_value_5 =
ASSET_lbl_36_data_62DA0
;

NJS_VECTOR cannons_core_tails_collision_shape_vectors_01[4] = {
ASSET_cannons_core_tails_collision_shape_vectors_01
};
u32 cannonscoretails_background_uv_program_word_values_18[4] = {
ASSET_lbl_36_data_62DD4
};
NJS_VECTOR cannons_core_tails_collision_shape_vectors_02 = {
ASSET_cannons_core_tails_collision_shape_vectors_02
};
NJS_VECTOR cannons_core_tails_collision_shape_vectors_03 = {
ASSET_cannons_core_tails_collision_shape_vectors_03
};

f32 cannonscoretails_background_uv_program_float_value_6 =
ASSET_lbl_36_data_62DFC
;
f32 cannons_core_tails_collision_shape_float_value_10 =
ASSET_cannons_core_tails_collision_shape_float_value_10
;
f32 cannons_core_tails_collision_shape_float_value_11 =
ASSET_cannons_core_tails_collision_shape_float_value_11
;
f32 cannons_core_tails_collision_shape_float_value_12 =
ASSET_cannons_core_tails_collision_shape_float_value_12
;
s32 cannonscoretails_background_uv_program_integer_value_4 =
ASSET_lbl_36_data_62E0C
;
f32 cannons_core_tails_collision_shape_float_value_13 =
ASSET_cannons_core_tails_collision_shape_float_value_13
;
f32 cannons_core_tails_collision_shape_float_value_14 =
ASSET_cannons_core_tails_collision_shape_float_value_14
;
f32 cannons_core_tails_collision_shape_float_value_15 =
ASSET_cannons_core_tails_collision_shape_float_value_15
;
s32 cannonscoretails_background_uv_program_integer_value_5 =
ASSET_lbl_36_data_62E1C
;
f32 cannons_core_tails_collision_shape_float_value_16 =
ASSET_cannons_core_tails_collision_shape_float_value_16
;
f32 cannons_core_tails_collision_shape_float_value_17 =
ASSET_cannons_core_tails_collision_shape_float_value_17
;
s32 cannons_core_tails_goal_door_debris_spin_scale =
ASSET_lbl_36_data_62E28
;
s32 cannons_core_tails_goal_door_debris_lifetime =
ASSET_lbl_36_data_62E2C
;
f32 cannons_core_tails_collision_shape_float_value_18 =
ASSET_cannons_core_tails_collision_shape_float_value_18
;
f32 cannons_core_tails_collision_shape_float_value_19 =
ASSET_cannons_core_tails_collision_shape_float_value_19
;
f32 cannons_core_tails_collision_shape_float_value_20 =
ASSET_cannons_core_tails_collision_shape_float_value_20
;
f32 cannons_core_tails_collision_shape_float_value_21 =
ASSET_cannons_core_tails_collision_shape_float_value_21
;
f32 cannons_core_tails_collision_shape_float_value_22 =
ASSET_cannons_core_tails_collision_shape_float_value_22
;
s32 cannons_core_tails_goal_door_debris_launch_yaw_scale =
ASSET_lbl_36_data_62E44
;
s32 cannons_core_tails_goal_door_debris_launch_pitch_scale =
ASSET_lbl_36_data_62E48
;
f32 cannons_core_tails_collision_shape_float_value_23 =
ASSET_cannons_core_tails_collision_shape_float_value_23
;
f32 cannons_core_tails_collision_shape_float_value_24 =
ASSET_cannons_core_tails_collision_shape_float_value_24
;

char cannons_core_tails_collision_shape_et64_3_name[7] __attribute__((aligned(8))) = "et64_3";
