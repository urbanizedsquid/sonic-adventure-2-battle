#include "assets/stg35D/background_uv_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "include/MAIN/chunk_texture_animation.h"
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
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream6[(sizeof(CnkDiffuseStream6) == 108) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_uv_models_01_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_06_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_01;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} BackgroundUvPattern;

size_assert(BackgroundUvPattern, 0x20);

Sint16 cannons_core_eggman_background_uv_models_01_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_01_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_06_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_06_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_01_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_01_model.inc"
    cannons_core_eggman_background_uv_models_01_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_06_vertex_commands, cannons_core_eggman_background_uv_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_01 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_01.inc"
    cannons_core_eggman_background_uv_models_object_01_fields_0(&cannons_core_eggman_background_uv_models_01_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_01 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_01
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_01 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_01, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_02_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_07_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_02;

Sint16 cannons_core_eggman_background_uv_models_02_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_02_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_07_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_07_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_02_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_02_model.inc"
    cannons_core_eggman_background_uv_models_02_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_07_vertex_commands, cannons_core_eggman_background_uv_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_02 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_02.inc"
    cannons_core_eggman_background_uv_models_object_02_fields_0(&cannons_core_eggman_background_uv_models_02_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_02 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_02
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_02 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_02, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_03_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_08_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_03;

Sint16 cannons_core_eggman_background_uv_models_03_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_03_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_08_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_08_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_03_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_03_model.inc"
    cannons_core_eggman_background_uv_models_03_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_08_vertex_commands, cannons_core_eggman_background_uv_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_03 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_03.inc"
    cannons_core_eggman_background_uv_models_object_03_fields_0(&cannons_core_eggman_background_uv_models_03_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_03 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_03
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_03 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_03, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_04_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_09_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_04;

Sint16 cannons_core_eggman_background_uv_models_04_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_04_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_09_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_09_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_04_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_04_model.inc"
    cannons_core_eggman_background_uv_models_04_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_09_vertex_commands, cannons_core_eggman_background_uv_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_04 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_04.inc"
    cannons_core_eggman_background_uv_models_object_04_fields_0(&cannons_core_eggman_background_uv_models_04_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_04 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_04
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_04 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_04, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_05_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_10_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_05;

Sint16 cannons_core_eggman_background_uv_models_05_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_05_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_10_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_10_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_05_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_05_model.inc"
    cannons_core_eggman_background_uv_models_05_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_10_vertex_commands, cannons_core_eggman_background_uv_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_05 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_05.inc"
    cannons_core_eggman_background_uv_models_object_05_fields_0(&cannons_core_eggman_background_uv_models_05_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_05 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_05
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_05 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_05, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_06_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_11_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_06;

Sint16 cannons_core_eggman_background_uv_models_06_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_06_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_11_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_11_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_06_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_06_model.inc"
    cannons_core_eggman_background_uv_models_06_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_11_vertex_commands, cannons_core_eggman_background_uv_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_06 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_06.inc"
    cannons_core_eggman_background_uv_models_object_06_fields_0(&cannons_core_eggman_background_uv_models_06_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_06 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_06
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_06 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_06, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_07_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_12_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_07_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_07;

Sint16 cannons_core_eggman_background_uv_models_07_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_07_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_12_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_12_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_07_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_07_model.inc"
    cannons_core_eggman_background_uv_models_07_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_12_vertex_commands, cannons_core_eggman_background_uv_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_07 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_07.inc"
    cannons_core_eggman_background_uv_models_object_07_fields_0(&cannons_core_eggman_background_uv_models_07_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_07 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_07
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_07 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_07, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_08_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_13_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_08_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_08;

Sint16 cannons_core_eggman_background_uv_models_08_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_08_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_13_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_13_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_08_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_08_model.inc"
    cannons_core_eggman_background_uv_models_08_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_13_vertex_commands, cannons_core_eggman_background_uv_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_08 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_08.inc"
    cannons_core_eggman_background_uv_models_object_08_fields_0(&cannons_core_eggman_background_uv_models_08_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_08 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_08
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_08 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_08, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_09_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_14_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_09_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_09;

Sint16 cannons_core_eggman_background_uv_models_09_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_09_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_14_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_14_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_09_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_09_model.inc"
    cannons_core_eggman_background_uv_models_09_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_14_vertex_commands, cannons_core_eggman_background_uv_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_09 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_09.inc"
    cannons_core_eggman_background_uv_models_object_09_fields_0(&cannons_core_eggman_background_uv_models_09_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_09 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_09
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_09 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_09, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_10_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_15_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_10_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_10;

Sint16 cannons_core_eggman_background_uv_models_10_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_10_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_15_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_15_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_10_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_10_model.inc"
    cannons_core_eggman_background_uv_models_10_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_15_vertex_commands, cannons_core_eggman_background_uv_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_10 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_10.inc"
    cannons_core_eggman_background_uv_models_object_10_fields_0(&cannons_core_eggman_background_uv_models_10_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_10 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_10
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_10 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_10, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_11_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_16_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_11_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_11;

Sint16 cannons_core_eggman_background_uv_models_11_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_11_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_16_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_16_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_11_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_11_model.inc"
    cannons_core_eggman_background_uv_models_11_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_16_vertex_commands, cannons_core_eggman_background_uv_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_11 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_11.inc"
    cannons_core_eggman_background_uv_models_object_11_fields_0(&cannons_core_eggman_background_uv_models_11_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_11 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_11
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_11 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_11, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_12_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_17_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_12_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_12;

Sint16 cannons_core_eggman_background_uv_models_12_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_12_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_17_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_17_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_12_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_12_model.inc"
    cannons_core_eggman_background_uv_models_12_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_17_vertex_commands, cannons_core_eggman_background_uv_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_12 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_12.inc"
    cannons_core_eggman_background_uv_models_object_12_fields_0(&cannons_core_eggman_background_uv_models_12_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_12 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_12
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_12 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_12, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_13_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_18_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_13_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_13;

Sint16 cannons_core_eggman_background_uv_models_13_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_13_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_18_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_18_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_13_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_13_model.inc"
    cannons_core_eggman_background_uv_models_13_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_18_vertex_commands, cannons_core_eggman_background_uv_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_13 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_13.inc"
    cannons_core_eggman_background_uv_models_object_13_fields_0(&cannons_core_eggman_background_uv_models_13_model, NULL, NULL)
};

BackgroundUvPattern cannons_core_eggman_background_uv_models_background_uv_pattern_13 = {
ASSET_cannons_core_eggman_background_uv_models_background_uv_pattern_13
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_models_chunk_material_animation_13 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_models_background_uv_pattern_13, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 cannons_core_eggman_background_uv_models_14_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_19_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_models_14_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_14;

Sint16 cannons_core_eggman_background_uv_models_14_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_background_uv_models_14_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_background_chunk_model_19_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_19_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_14_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_14_model.inc"
    cannons_core_eggman_background_uv_models_14_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_19_vertex_commands, cannons_core_eggman_background_uv_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_14 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_14.inc"
    cannons_core_eggman_background_uv_models_object_14_fields_0(&cannons_core_eggman_background_uv_models_14_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[20];
} PanelUvStrip20;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} PanelUvStrip3;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} PanelUvStrip4;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    PanelUvStrip20 strip0;
    PanelUvStrip3 strip1;
    PanelUvStrip4 strip2;
    PanelUvStrip3 strip3;
} ColumnUvProgram;
size_assert(ColumnUvProgram, 140);

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} BackgroundDiffuseVertex;
size_assert(BackgroundDiffuseVertex, 16);

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    BackgroundDiffuseVertex vertices[28];
    Uint32 end;
} BackgroundDiffuseStream28;
size_assert(BackgroundDiffuseStream28, 460);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    PanelUvStrip3 strip0;
    PanelUvStrip3 strip1;
    PanelUvStrip3 strip2;
    PanelUvStrip3 strip3;
} ColumnCapUvProgram;
size_assert(ColumnCapUvProgram, 68);

ColumnUvProgram cannons_core_eggman_background_uv_models_column_uv_program = {
ASSET_cannons_core_eggman_background_uv_models_column_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_uv_models_uv_change_info_01 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_uv_change_info_01.inc"
    cannons_core_eggman_background_uv_models_uv_change_info_01_fields_0(NULL, (s16*)&cannons_core_eggman_background_uv_models_column_uv_program, NULL, NULL, NULL)
};

Sint16 cannons_core_eggman_background_uv_models_15_model_polygons[108] = {
ASSET_cannons_core_eggman_background_uv_models_15_model_polygons
};

BackgroundDiffuseStream28 cannons_core_eggman_background_uv_models_15_model_vertices = {
ASSET_cannons_core_eggman_background_uv_models_15_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_models_15_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_15_model.inc"
    cannons_core_eggman_background_uv_models_15_model_fields_0((Sint32*)&cannons_core_eggman_background_uv_models_15_model_vertices, cannons_core_eggman_background_uv_models_15_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_models_object_15 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_object_15.inc"
    cannons_core_eggman_background_uv_models_object_15_fields_0(&cannons_core_eggman_background_uv_models_15_model, 0, 0)
};

ColumnCapUvProgram cannons_core_eggman_background_uv_models_column_cap_uv_program = {
ASSET_cannons_core_eggman_background_uv_models_column_cap_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_uv_models_uv_change_info_02 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_models_uv_change_info_02.inc"
    cannons_core_eggman_background_uv_models_uv_change_info_02_fields_0(NULL, (s16*)&cannons_core_eggman_background_uv_models_column_cap_uv_program, NULL, NULL, NULL)
};

#include "assets/stg35D/background_diffuse_st.inc"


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
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_object_01_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_01_vertex_commands;

Sint16 cannons_core_eggman_background_object_01_model_polygon_commands[54] = {
ASSET_cannons_core_eggman_background_object_01_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_01_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_01_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_object_01_model = {
#include "assets/stg35D/cannons_core_eggman_background_object_01_model.inc"
    cannons_core_eggman_background_object_01_model_fields_0((Sint32 *)&cannons_core_eggman_background_diffuse_stream_01_vertex_commands, cannons_core_eggman_background_object_01_model_polygon_commands)
};

#include "assets/stg35D/background_object_01.inc"


#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT cannons_core_eggman_background_object_01_object;
extern NJS_CNK_MODEL cannons_core_eggman_background_object_01_model;

/* Original stg35D .data0x45AB8: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_object_01_object = {
#include "assets/stg35D/cannons_core_eggman_background_object_01_object.inc"
    cannons_core_eggman_background_object_01_object_fields_0(&cannons_core_eggman_background_object_01_model, NULL, NULL)
};

#include <samt/sonic/uvcng.h>

typedef struct {
    s16 polygonOffset;
    s16 uvCount;
    NJS_TEX uv[3];
} BackgroundUvStrip;

typedef struct {
    s16 stripCount;
    s16 stride;
    BackgroundUvStrip strips[4];
} BackgroundUvProgram;
size_assert(BackgroundUvProgram, 68);

BackgroundUvProgram cannons_core_eggman_background_object_01_background_uv_program = {
ASSET_cannons_core_eggman_background_object_01_background_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_object_01_uv_change_info = {
#include "assets/stg35D/cannons_core_eggman_background_object_01_uv_change_info.inc"
    cannons_core_eggman_background_object_01_uv_change_info_fields_0(NULL, (s16*)&cannons_core_eggman_background_object_01_background_uv_program, NULL, NULL, NULL)
};

#include "assets/stg35D/background_diffuse_st_part_02.inc"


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

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_object_02_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_02_vertex_commands;

Sint16 cannons_core_eggman_background_object_02_model_polygon_commands[54] = {
ASSET_cannons_core_eggman_background_object_02_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_02_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_02_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_object_02_model = {
#include "assets/stg35D/cannons_core_eggman_background_object_02_model.inc"
    cannons_core_eggman_background_object_02_model_fields_0((Sint32 *)&cannons_core_eggman_background_diffuse_stream_02_vertex_commands, cannons_core_eggman_background_object_02_model_polygon_commands)
};

#include "assets/stg35D/background_object_02.inc"


#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT cannons_core_eggman_background_object_02_object;
extern NJS_CNK_MODEL cannons_core_eggman_background_object_02_model;

/* Original stg35D .data0x45C38: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_object_02_object = {
#include "assets/stg35D/cannons_core_eggman_background_object_02_object.inc"
    cannons_core_eggman_background_object_02_object_fields_0(&cannons_core_eggman_background_object_02_model, NULL, NULL)
};

#include <samt/sonic/uvcng.h>


size_assert(BackgroundUvProgram, 68);

BackgroundUvProgram cannons_core_eggman_background_object_02_background_uv_program = {
ASSET_cannons_core_eggman_background_object_02_background_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_object_02_uv_change_info = {
#include "assets/stg35D/cannons_core_eggman_background_object_02_uv_change_info.inc"
    cannons_core_eggman_background_object_02_uv_change_info_fields_0(NULL, (s16*)&cannons_core_eggman_background_object_02_background_uv_program, NULL, NULL, NULL)
};

#include "assets/stg35D/background_diffuse_st_part_03.inc"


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
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_object_03_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_03_vertex_commands;

Sint16 cannons_core_eggman_background_object_03_model_polygon_commands[54] = {
ASSET_cannons_core_eggman_background_object_03_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_03_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_03_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_object_03_model = {
#include "assets/stg35D/cannons_core_eggman_background_object_03_model.inc"
    cannons_core_eggman_background_object_03_model_fields_0((Sint32 *)&cannons_core_eggman_background_diffuse_stream_03_vertex_commands, cannons_core_eggman_background_object_03_model_polygon_commands)
};

#include "assets/stg35D/background_object_03.inc"


#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT cannons_core_eggman_background_object_03_object;
extern NJS_CNK_MODEL cannons_core_eggman_background_object_03_model;

/* Original stg35D .data0x45DB8: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_object_03_object = {
#include "assets/stg35D/cannons_core_eggman_background_object_03_object.inc"
    cannons_core_eggman_background_object_03_object_fields_0(&cannons_core_eggman_background_object_03_model, NULL, NULL)
};

#include <samt/sonic/uvcng.h>


size_assert(BackgroundUvProgram, 68);

BackgroundUvProgram cannons_core_eggman_background_object_03_background_uv_program = {
ASSET_cannons_core_eggman_background_object_03_background_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_object_03_uv_change_info = {
#include "assets/stg35D/cannons_core_eggman_background_object_03_uv_change_info.inc"
    cannons_core_eggman_background_object_03_uv_change_info_fields_0(NULL, (s16*)&cannons_core_eggman_background_object_03_background_uv_program, NULL, NULL, NULL)
};

#include "assets/stg35D/background_diffuse_st_part_04.inc"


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

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_object_04_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_04_vertex_commands;

Sint16 cannons_core_eggman_background_object_04_model_polygon_commands[54] = {
ASSET_cannons_core_eggman_background_object_04_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_04_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_04_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_object_04_model = {
#include "assets/stg35D/cannons_core_eggman_background_object_04_model.inc"
    cannons_core_eggman_background_object_04_model_fields_0((Sint32 *)&cannons_core_eggman_background_diffuse_stream_04_vertex_commands, cannons_core_eggman_background_object_04_model_polygon_commands)
};

#include "assets/stg35D/background_object_04.inc"


#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT cannons_core_eggman_background_object_04_object;
extern NJS_CNK_MODEL cannons_core_eggman_background_object_04_model;

/* Original stg35D .data0x45F38: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_object_04_object = {
#include "assets/stg35D/cannons_core_eggman_background_object_04_object.inc"
    cannons_core_eggman_background_object_04_object_fields_0(&cannons_core_eggman_background_object_04_model, NULL, NULL)
};

#include <samt/sonic/uvcng.h>


size_assert(BackgroundUvProgram, 68);

BackgroundUvProgram cannons_core_eggman_background_object_04_background_uv_program = {
ASSET_cannons_core_eggman_background_object_04_background_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_object_04_uv_change_info = {
#include "assets/stg35D/cannons_core_eggman_background_object_04_uv_change_info.inc"
    cannons_core_eggman_background_object_04_uv_change_info_fields_0(NULL, (s16*)&cannons_core_eggman_background_object_04_background_uv_program, NULL, NULL, NULL)
};

#include "assets/stg35D/background_diffuse_st_part_05.inc"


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
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_object_05_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_05_vertex_commands;

Sint16 cannons_core_eggman_background_object_05_model_polygon_commands[54] = {
ASSET_cannons_core_eggman_background_object_05_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_05_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_05_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_object_05_model = {
#include "assets/stg35D/cannons_core_eggman_background_object_05_model.inc"
    cannons_core_eggman_background_object_05_model_fields_0((Sint32 *)&cannons_core_eggman_background_diffuse_stream_05_vertex_commands, cannons_core_eggman_background_object_05_model_polygon_commands)
};

#include "assets/stg35D/background_object_05.inc"


#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT cannons_core_eggman_background_object_05_object;
extern NJS_CNK_MODEL cannons_core_eggman_background_object_05_model;

/* Original stg35D .data0x460B8: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_object_05_object = {
#include "assets/stg35D/cannons_core_eggman_background_object_05_object.inc"
    cannons_core_eggman_background_object_05_object_fields_0(&cannons_core_eggman_background_object_05_model, NULL, NULL)
};

#include <samt/sonic/uvcng.h>


size_assert(BackgroundUvProgram, 68);

BackgroundUvProgram cannons_core_eggman_background_object_05_background_uv_program = {
ASSET_cannons_core_eggman_background_object_05_background_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_object_05_uv_change_info = {
#include "assets/stg35D/cannons_core_eggman_background_object_05_uv_change_info.inc"
    cannons_core_eggman_background_object_05_uv_change_info_fields_0(NULL, (s16*)&cannons_core_eggman_background_object_05_background_uv_program, NULL, NULL, NULL)
};

#include "assets/stg35D/background_diffuse_st_part_06.inc"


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
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_object_06_model_polygon_commands[54];
extern CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_06_vertex_commands;

Sint16 cannons_core_eggman_background_object_06_model_polygon_commands[54] = {
ASSET_cannons_core_eggman_background_object_06_model_polygon_commands
};

CnkDiffuseStream5 cannons_core_eggman_background_diffuse_stream_06_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_06_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_object_06_model = {
#include "assets/stg35D/cannons_core_eggman_background_object_06_model.inc"
    cannons_core_eggman_background_object_06_model_fields_0((Sint32 *)&cannons_core_eggman_background_diffuse_stream_06_vertex_commands, cannons_core_eggman_background_object_06_model_polygon_commands)
};

#include "assets/stg35D/background_object_06.inc"


#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT cannons_core_eggman_background_object_06_object;
extern NJS_CNK_MODEL cannons_core_eggman_background_object_06_model;

/* Original stg35D .data0x46238: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_object_06_object = {
#include "assets/stg35D/cannons_core_eggman_background_object_06_object.inc"
    cannons_core_eggman_background_object_06_object_fields_0(&cannons_core_eggman_background_object_06_model, NULL, NULL)
};

#include <samt/sonic/uvcng.h>

typedef struct {
    s16 polygonOffset;
    s16 uvCount;
    NJS_TEX uv[4];
} BackgroundQuadUvStrip;

typedef struct {
    s16 stripCount;
    s16 stride;
    BackgroundQuadUvStrip strips[8];
} BackgroundQuadUvProgram;
size_assert(BackgroundQuadUvProgram, 164);

BackgroundQuadUvProgram cannons_core_eggman_background_object_06_background_uv_program = {
ASSET_cannons_core_eggman_background_object_06_background_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_object_06_uv_change_info = {
#include "assets/stg35D/cannons_core_eggman_background_object_06_uv_change_info.inc"
    cannons_core_eggman_background_object_06_uv_change_info_fields_0(NULL, (s16*)&cannons_core_eggman_background_object_06_background_uv_program, NULL, NULL, NULL)
};

#include "assets/stg35D/background_uv_geometr.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "include/MAIN/chunk_texture_animation.h"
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
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32) == 524) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_uv_geometry_01_model_polygon_commands[118];
extern CnkDiffuseStream32 cannons_core_eggman_background_chunk_model_20_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_01;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} BackgroundUvStrip3;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} BackgroundUvStrip4;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} BackgroundUvStrip5;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} BackgroundUvStrip6;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} BackgroundUvStrip10;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} BackgroundUvStrip11;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} BackgroundUvStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[13];
} BackgroundUvStrip13;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    BackgroundUvStrip4 strips[8];
} BackgroundUvPattern8x4;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    BackgroundUvStrip4 strips[4];
} BackgroundUvPattern4x4;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    BackgroundUvStrip10 strips[4];
} BackgroundUvPattern4x10;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    BackgroundUvStrip5 strip0;
    BackgroundUvStrip13 strip1;
    BackgroundUvStrip4 strip2;
    BackgroundUvStrip6 strip3;
    BackgroundUvStrip13 strip4;
    BackgroundUvStrip3 strip5;
} BackgroundUvPattern6Strips;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    BackgroundUvStrip12 strip0;
    BackgroundUvStrip10 strip1;
    BackgroundUvStrip3 strip2;
    BackgroundUvStrip11 strip3;
    BackgroundUvStrip10 strip4;
    BackgroundUvStrip12 strip5;
    BackgroundUvStrip6 strip6;
} BackgroundUvPattern7Strips;

size_assert(BackgroundUvPattern8x4, 0xA4);
size_assert(BackgroundUvPattern4x4, 0x54);
size_assert(BackgroundUvPattern4x10, 0xB4);
size_assert(BackgroundUvPattern6Strips, 0xCC);
size_assert(BackgroundUvPattern7Strips, 0x120);

Sint16 cannons_core_eggman_background_uv_geometry_01_model_polygon_commands[118] = {
ASSET_cannons_core_eggman_background_uv_geometry_01_model_polygon_commands
};

CnkDiffuseStream32 cannons_core_eggman_background_chunk_model_20_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_20_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_01_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_01_model.inc"
    cannons_core_eggman_background_uv_geometry_01_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_20_vertex_commands, cannons_core_eggman_background_uv_geometry_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_01 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_01.inc"
    cannons_core_eggman_background_uv_geometry_object_01_fields_0(&cannons_core_eggman_background_uv_geometry_01_model, NULL, NULL)
};

BackgroundUvPattern8x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern8x4_01 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern8x4_01
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_01 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern8x4_01, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_02_model_polygon_commands[118];
extern CnkDiffuseStream32 cannons_core_eggman_background_diffuse_stream_07_vertex_commands;

Sint16 cannons_core_eggman_background_uv_geometry_02_model_polygon_commands[118] = {
ASSET_cannons_core_eggman_background_uv_geometry_02_model_polygon_commands
};

CnkDiffuseStream32 cannons_core_eggman_background_diffuse_stream_07_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_07_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_02_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_02_model.inc"
    cannons_core_eggman_background_uv_geometry_02_model_fields_0((Sint32*)&cannons_core_eggman_background_diffuse_stream_07_vertex_commands, cannons_core_eggman_background_uv_geometry_02_model_polygon_commands)
};

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_02;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_02_model;

/* Original stg35D .data0x46A58: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_02 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_02.inc"
    cannons_core_eggman_background_uv_geometry_object_02_fields_0(&cannons_core_eggman_background_uv_geometry_02_model, NULL, NULL)
};

BackgroundUvPattern8x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern8x4_02 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern8x4_02
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_02 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern8x4_02, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_03_model_polygon_commands[118];
extern CnkDiffuseStream32 cannons_core_eggman_background_chunk_model_21_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_03;

Sint16 cannons_core_eggman_background_uv_geometry_03_model_polygon_commands[118] = {
ASSET_cannons_core_eggman_background_uv_geometry_03_model_polygon_commands
};

CnkDiffuseStream32 cannons_core_eggman_background_chunk_model_21_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_21_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_03_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_03_model.inc"
    cannons_core_eggman_background_uv_geometry_03_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_21_vertex_commands, cannons_core_eggman_background_uv_geometry_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_03 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_03.inc"
    cannons_core_eggman_background_uv_geometry_object_03_fields_0(&cannons_core_eggman_background_uv_geometry_03_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_01 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_01
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_03 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_01, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif






typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;

typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_uv_geometry_04_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_22_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_04_model;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_04;

Sint16 cannons_core_eggman_background_uv_geometry_04_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_04_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_22_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_22_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_04_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_04_model.inc"
    cannons_core_eggman_background_uv_geometry_04_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_22_vertex_commands, cannons_core_eggman_background_uv_geometry_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_04 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_04.inc"
    cannons_core_eggman_background_uv_geometry_object_04_fields_0(&cannons_core_eggman_background_uv_geometry_04_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_02 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_02
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_04 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_02, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_05_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_diffuse_stream_08_vertex_commands;

Sint16 cannons_core_eggman_background_uv_geometry_05_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_05_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_diffuse_stream_08_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_08_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_05_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_05_model.inc"
    cannons_core_eggman_background_uv_geometry_05_model_fields_0((Sint32*)&cannons_core_eggman_background_diffuse_stream_08_vertex_commands, cannons_core_eggman_background_uv_geometry_05_model_polygon_commands)
};

extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_05;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_05_model;

/* Original stg35D .data0x47218: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_05 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_05.inc"
    cannons_core_eggman_background_uv_geometry_object_05_fields_0(&cannons_core_eggman_background_uv_geometry_05_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_03 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_03
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_05 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_03, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_06_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_23_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_06;

Sint16 cannons_core_eggman_background_uv_geometry_06_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_06_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_23_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_23_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_06_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_06_model.inc"
    cannons_core_eggman_background_uv_geometry_06_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_23_vertex_commands, cannons_core_eggman_background_uv_geometry_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_06 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_06.inc"
    cannons_core_eggman_background_uv_geometry_object_06_fields_0(&cannons_core_eggman_background_uv_geometry_06_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_04 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_04
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_06 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_04, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_07_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_24_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_07_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_07;

Sint16 cannons_core_eggman_background_uv_geometry_07_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_07_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_24_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_24_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_07_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_07_model.inc"
    cannons_core_eggman_background_uv_geometry_07_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_24_vertex_commands, cannons_core_eggman_background_uv_geometry_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_07 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_07.inc"
    cannons_core_eggman_background_uv_geometry_object_07_fields_0(&cannons_core_eggman_background_uv_geometry_07_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_05 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_05
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_07 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_05, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_08_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_25_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_08_model;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_08_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_08;

Sint16 cannons_core_eggman_background_uv_geometry_08_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_08_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_25_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_25_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_08_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_08_model.inc"
    cannons_core_eggman_background_uv_geometry_08_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_25_vertex_commands, cannons_core_eggman_background_uv_geometry_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_08 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_08.inc"
    cannons_core_eggman_background_uv_geometry_object_08_fields_0(&cannons_core_eggman_background_uv_geometry_08_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_06 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_06
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_08 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_06, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_09_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_diffuse_stream_09_vertex_commands;

Sint16 cannons_core_eggman_background_uv_geometry_09_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_09_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_diffuse_stream_09_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_09_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_09_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_09_model.inc"
    cannons_core_eggman_background_uv_geometry_09_model_fields_0((Sint32*)&cannons_core_eggman_background_diffuse_stream_09_vertex_commands, cannons_core_eggman_background_uv_geometry_09_model_polygon_commands)
};

extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_09;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_09_model;

/* Original stg35D .data0x47978: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_09 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_09.inc"
    cannons_core_eggman_background_uv_geometry_object_09_fields_0(&cannons_core_eggman_background_uv_geometry_09_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_07 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_07
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_09 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_07, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_10_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_26_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_10_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_10;

Sint16 cannons_core_eggman_background_uv_geometry_10_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_10_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_26_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_26_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_10_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_10_model.inc"
    cannons_core_eggman_background_uv_geometry_10_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_26_vertex_commands, cannons_core_eggman_background_uv_geometry_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_10 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_10.inc"
    cannons_core_eggman_background_uv_geometry_object_10_fields_0(&cannons_core_eggman_background_uv_geometry_10_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_08 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_08
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_10 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_08, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_11_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_27_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_11_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_11;

Sint16 cannons_core_eggman_background_uv_geometry_11_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_11_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_27_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_27_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_11_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_11_model.inc"
    cannons_core_eggman_background_uv_geometry_11_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_27_vertex_commands, cannons_core_eggman_background_uv_geometry_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_11 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_11.inc"
    cannons_core_eggman_background_uv_geometry_object_11_fields_0(&cannons_core_eggman_background_uv_geometry_11_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_09 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_09
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_11 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_09, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_12_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_28_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_12_model;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_12_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_12;

Sint16 cannons_core_eggman_background_uv_geometry_12_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_12_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_28_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_28_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_12_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_12_model.inc"
    cannons_core_eggman_background_uv_geometry_12_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_28_vertex_commands, cannons_core_eggman_background_uv_geometry_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_12 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_12.inc"
    cannons_core_eggman_background_uv_geometry_object_12_fields_0(&cannons_core_eggman_background_uv_geometry_12_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_10 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_10
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_12 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_10, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_13_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_diffuse_stream_10_vertex_commands;

Sint16 cannons_core_eggman_background_uv_geometry_13_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_13_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_diffuse_stream_10_vertex_commands = {
ASSET_cannons_core_eggman_background_diffuse_stream_10_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_13_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_13_model.inc"
    cannons_core_eggman_background_uv_geometry_13_model_fields_0((Sint32*)&cannons_core_eggman_background_diffuse_stream_10_vertex_commands, cannons_core_eggman_background_uv_geometry_13_model_polygon_commands)
};

extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_13;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_13_model;

/* Original stg35D .data0x480D8: objects */
NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_13 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_13.inc"
    cannons_core_eggman_background_uv_geometry_object_13_fields_0(&cannons_core_eggman_background_uv_geometry_13_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_11 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_11
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_13 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_11, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_14_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_29_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_14_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_14;

Sint16 cannons_core_eggman_background_uv_geometry_14_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_14_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_29_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_29_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_14_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_14_model.inc"
    cannons_core_eggman_background_uv_geometry_14_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_29_vertex_commands, cannons_core_eggman_background_uv_geometry_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_14 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_14.inc"
    cannons_core_eggman_background_uv_geometry_object_14_fields_0(&cannons_core_eggman_background_uv_geometry_14_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_12 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_12
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_14 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_12, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_15_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_30_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_15_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_15;

Sint16 cannons_core_eggman_background_uv_geometry_15_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_15_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_30_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_30_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_15_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_15_model.inc"
    cannons_core_eggman_background_uv_geometry_15_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_30_vertex_commands, cannons_core_eggman_background_uv_geometry_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_15 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_15.inc"
    cannons_core_eggman_background_uv_geometry_object_15_fields_0(&cannons_core_eggman_background_uv_geometry_15_model, NULL, NULL)
};

BackgroundUvPattern4x4 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_13 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_13
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_15 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x4_13, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_16_model_polygon_commands[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_31_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_16_model;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_16_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_16;

Sint16 cannons_core_eggman_background_uv_geometry_16_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_uv_geometry_16_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_31_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_31_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_16_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_16_model.inc"
    cannons_core_eggman_background_uv_geometry_16_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_31_vertex_commands, cannons_core_eggman_background_uv_geometry_16_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_16 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_16.inc"
    cannons_core_eggman_background_uv_geometry_object_16_fields_0(&cannons_core_eggman_background_uv_geometry_16_model, NULL, NULL)
};

BackgroundUvPattern4x10 cannons_core_eggman_background_uv_geometry_background_uv_pattern4x10 = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern4x10
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_16 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern4x10, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif






typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;

typedef char CheckSize_CnkDiffuseStream40[(sizeof(CnkDiffuseStream40) == 652) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_uv_geometry_17_model_polygon_commands[138];
extern CnkDiffuseStream40 cannons_core_eggman_background_chunk_model_32_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_17_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_17;

Sint16 cannons_core_eggman_background_uv_geometry_17_model_polygon_commands[138] = {
ASSET_cannons_core_eggman_background_uv_geometry_17_model_polygon_commands
};

CnkDiffuseStream40 cannons_core_eggman_background_chunk_model_32_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_32_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_17_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_17_model.inc"
    cannons_core_eggman_background_uv_geometry_17_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_32_vertex_commands, cannons_core_eggman_background_uv_geometry_17_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_17 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_17.inc"
    cannons_core_eggman_background_uv_geometry_object_17_fields_0(&cannons_core_eggman_background_uv_geometry_17_model, NULL, NULL)
};

BackgroundUvPattern6Strips cannons_core_eggman_background_uv_geometry_background_uv_pattern6_strips = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern6_strips
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_17 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern6_strips, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif






typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;

typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24) == 396) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_uv_geometry_18_model_polygon_commands[152];
extern Sint16 cannons_core_eggman_background_uv_geometry_18_model_polygon_commands[152];
extern CnkDiffuseStream24 cannons_core_eggman_background_chunk_model_33_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_18_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_18;

Sint16 cannons_core_eggman_background_uv_geometry_18_model_polygon_commands[152] = {
ASSET_cannons_core_eggman_background_uv_geometry_18_model_polygon_commands
};

CnkDiffuseStream24 cannons_core_eggman_background_chunk_model_33_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_33_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_18_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_18_model.inc"
    cannons_core_eggman_background_uv_geometry_18_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_33_vertex_commands, cannons_core_eggman_background_uv_geometry_18_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_18 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_18.inc"
    cannons_core_eggman_background_uv_geometry_object_18_fields_0(&cannons_core_eggman_background_uv_geometry_18_model, NULL, NULL)
};

BackgroundUvPattern7Strips cannons_core_eggman_background_uv_geometry_background_uv_pattern7_strips = {
ASSET_cannons_core_eggman_background_uv_geometry_background_uv_pattern7_strips
};

ChunkMaterialAnimationGC cannons_core_eggman_background_uv_geometry_chunk_material_animation_18 = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_uv_geometry_background_uv_pattern7_strips, NULL, NULL, NULL, 0, 0,
};

#ifndef __cdecl
#define __cdecl
#endif









extern Sint16 cannons_core_eggman_background_uv_geometry_19_model_polygon_commands[220];
extern CnkDiffuseStream40 cannons_core_eggman_background_chunk_model_34_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_19_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_19;

Sint16 cannons_core_eggman_background_uv_geometry_19_model_polygon_commands[220] = {
ASSET_cannons_core_eggman_background_uv_geometry_19_model_polygon_commands
};

CnkDiffuseStream40 cannons_core_eggman_background_chunk_model_34_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_34_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_19_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_19_model.inc"
    cannons_core_eggman_background_uv_geometry_19_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_34_vertex_commands, cannons_core_eggman_background_uv_geometry_19_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_19 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_19.inc"
    cannons_core_eggman_background_uv_geometry_object_19_fields_0(&cannons_core_eggman_background_uv_geometry_19_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} PanelUvStrip10;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    PanelUvStrip10 strip0;
    PanelUvStrip10 strip1;
} PanelLongUvProgram;
size_assert(PanelLongUvProgram, 92);

size_assert(BackgroundDiffuseVertex, 16);

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    BackgroundDiffuseVertex vertices[12];
    Uint32 end;
} BackgroundDiffuseStream12;
size_assert(BackgroundDiffuseStream12, 204);

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} PanelUvStrip8;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    PanelUvStrip8 strip0;
    PanelUvStrip8 strip1;
} PanelWideUvProgram;
size_assert(PanelWideUvProgram, 76);

PanelLongUvProgram cannons_core_eggman_background_uv_geometry_panel_long_uv_program = {
ASSET_cannons_core_eggman_background_uv_geometry_panel_long_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_uv_geometry_uv_change_info_01 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_eggman_background_uv_geometry_panel_long_uv_program, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_eggman_background_uv_geometry_20_model_polygons[76] = {
ASSET_cannons_core_eggman_background_uv_geometry_20_model_polygons
};

BackgroundDiffuseStream12 cannons_core_eggman_background_uv_geometry_20_model_vertices = {
ASSET_cannons_core_eggman_background_uv_geometry_20_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_background_uv_geometry_20_model = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_20_model.inc"
    cannons_core_eggman_background_uv_geometry_20_model_fields_0((Sint32*)&cannons_core_eggman_background_uv_geometry_20_model_vertices, cannons_core_eggman_background_uv_geometry_20_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_background_uv_geometry_object_20 = {
#include "assets/stg35D/cannons_core_eggman_background_uv_geometry_object_20.inc"
    cannons_core_eggman_background_uv_geometry_object_20_fields_0(&cannons_core_eggman_background_uv_geometry_20_model, 0, 0)
};

PanelWideUvProgram cannons_core_eggman_background_uv_geometry_panel_wide_uv_program = {
ASSET_cannons_core_eggman_background_uv_geometry_panel_wide_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_uv_geometry_uv_change_info_02 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_eggman_background_uv_geometry_panel_wide_uv_program, NULL, NULL, NULL, 0, 0 };

#include "assets/stg35D/background_chunk_mode_part_02.inc"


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
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_chunk_model_35_model_polygon_commands[64];
extern CnkDiffuseStream16 cannons_core_eggman_background_chunk_model_35_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_35_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_35_object;

Sint16 cannons_core_eggman_background_chunk_model_35_model_polygon_commands[64] = {
ASSET_cannons_core_eggman_background_chunk_model_35_model_polygon_commands
};

CnkDiffuseStream16 cannons_core_eggman_background_chunk_model_35_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_35_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_35_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_35_model.inc"
    cannons_core_eggman_background_chunk_model_35_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_35_vertex_commands, cannons_core_eggman_background_chunk_model_35_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_35_object = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_35_object.inc"
    cannons_core_eggman_background_chunk_model_35_object_fields_0(&cannons_core_eggman_background_chunk_model_35_model, NULL, NULL)
};

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[8];
} BackgroundOctagonUvStrip;

typedef struct {
    s16 stripCount;
    s16 stride;
    BackgroundOctagonUvStrip strips[2];
} BackgroundOctagonUvProgram;

size_assert(BackgroundOctagonUvProgram, 0x4C);

BackgroundOctagonUvProgram cannons_core_eggman_background_chunk_model_35_background_uv_program = {
ASSET_cannons_core_eggman_background_chunk_model_35_background_uv_program
};

#include "assets/stg35D/background_wide_panel.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"

size_assert(BackgroundDiffuseVertex, 16);

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    BackgroundDiffuseVertex vertices[16];
    Uint32 end;
} BackgroundDiffuseStream16;
size_assert(BackgroundDiffuseStream16, 268);


size_assert(PanelWideUvProgram, 76);


UVCHANGEINFO cannons_core_eggman_background_wide_panel_uv_uv_change_info_01 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_eggman_background_chunk_model_35_background_uv_program, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_eggman_background_wide_panel_uv_model_polygons[64] = {
ASSET_cannons_core_eggman_background_wide_panel_uv_model_polygons
};

BackgroundDiffuseStream16 cannons_core_eggman_background_wide_panel_uv_model_vertices = {
ASSET_cannons_core_eggman_background_wide_panel_uv_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_background_wide_panel_uv_model = {
#include "assets/stg35D/cannons_core_eggman_background_wide_panel_uv_model.inc"
    cannons_core_eggman_background_wide_panel_uv_model_fields_0((Sint32*)&cannons_core_eggman_background_wide_panel_uv_model_vertices, cannons_core_eggman_background_wide_panel_uv_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_background_wide_panel_uv_object = {
#include "assets/stg35D/cannons_core_eggman_background_wide_panel_uv_object.inc"
    cannons_core_eggman_background_wide_panel_uv_object_fields_0(&cannons_core_eggman_background_wide_panel_uv_model, 0, 0)
};

PanelWideUvProgram cannons_core_eggman_background_wide_panel_uv_panel_wide_uv_program = {
ASSET_cannons_core_eggman_background_wide_panel_uv_panel_wide_uv_program
};

UVCHANGEINFO cannons_core_eggman_background_wide_panel_uv_uv_change_info_02 = { 0x2u, 2u, 1u, NULL, (s16*)&cannons_core_eggman_background_wide_panel_uv_panel_wide_uv_program, NULL, NULL, NULL, 0, 0 };

#include "assets/stg35D/background_chunk_mode_part_03.inc"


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
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_chunk_model_36_model_polygon_commands[64];
extern CnkDiffuseStream16 cannons_core_eggman_background_chunk_model_36_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_36_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_36_object;

Sint16 cannons_core_eggman_background_chunk_model_36_model_polygon_commands[64] = {
ASSET_cannons_core_eggman_background_chunk_model_36_model_polygon_commands
};

CnkDiffuseStream16 cannons_core_eggman_background_chunk_model_36_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_36_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_36_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_36_model.inc"
    cannons_core_eggman_background_chunk_model_36_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_36_vertex_commands, cannons_core_eggman_background_chunk_model_36_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_36_object = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_36_object.inc"
    cannons_core_eggman_background_chunk_model_36_object_fields_0(&cannons_core_eggman_background_chunk_model_36_model, NULL, NULL)
};

#include <samt/sonic/uvcng.h>

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[10];
} BackgroundUvStripTenOffsets;

typedef struct {
    s16 stripCount;
    s16 stride;
    BackgroundUvStripTenOffsets strip;
} BackgroundUvProgramTenOffsets;

size_assert(BackgroundUvProgramTenOffsets, 0x30);

BackgroundUvProgramTenOffsets cannons_core_eggman_background_chunk_model_36_background_uv_program = {
ASSET_cannons_core_eggman_background_chunk_model_36_background_uv_program
};
UVCHANGEINFO cannons_core_eggman_background_chunk_model_36_uv_change_info = {
    2u, 2u, 1u, NULL, (s16 *)&cannons_core_eggman_background_chunk_model_36_background_uv_program, NULL, NULL, NULL, 0, 0,
};

#include "assets/stg35D/secondary_scene_geome.inc"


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
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[120];
    Uint32 end;
} CnkDiffuseStream120;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[119];
    Uint32 end;
} CnkDiffuseStream119;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[129];
    Uint32 end;
} CnkDiffuseStream129;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[100];
    Uint32 end;
} CnkDiffuseStream100;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream120[(sizeof(CnkDiffuseStream120) == 1932) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream119[(sizeof(CnkDiffuseStream119) == 1916) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream129[(sizeof(CnkDiffuseStream129) == 2076) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream100[(sizeof(CnkDiffuseStream100) == 1612) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern Sint16 cannons_core_eggman_secondary_scene_geometry_01_model_polygon_commands[44];
extern CnkDiffuseStream10 cannons_core_eggman_secondary_scene_geometry_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_01;
extern char cannons_core_eggman_secondary_et256_2_name[8];
extern char cannons_core_eggman_secondary_et64_4_name[7];
extern char cannons_core_eggman_secondary_miu512_cg003_name[13];
extern NJS_TEXNAME cannons_core_eggman_secondary_scene_geometry_01_texture_names[3];
extern NJS_TEXLIST cannons_core_eggman_secondary_scene_geometry_texture_list_01;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_02_model_polygon_commands[680];
extern CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_02;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_03_model_polygon_commands[680];
extern CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_03;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_04_model_polygon_commands[680];
extern CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_04;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_05_model_polygon_commands[680];
extern CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_05;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_06_model_polygon_commands[680];
extern CnkDiffuseStream119 cannons_core_eggman_secondary_scene_geometry_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_06;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_07_model_polygon_commands[680];
extern CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_07_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_07;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_08_model_polygon_commands[680];
extern CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_08_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_08;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_09_model_polygon_commands[742];
extern CnkDiffuseStream129 cannons_core_eggman_secondary_scene_geometry_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_09_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_09;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_10_model_polygon_commands[680];
extern CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_10_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_10;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_11_model_polygon_commands[680];
extern CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_11_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_11;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_12_model_polygon_commands[680];
extern CnkDiffuseStream100 cannons_core_eggman_secondary_scene_geometry_vertex_commands_12;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_12_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_12;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_13;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_14_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_13;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_14_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_14;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_15_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_14;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_15_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_15;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_16_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_15;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_16_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_16;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_17_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_16;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_17_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_17;
extern char cannons_core_eggman_secondary_dz_cc_64wave0001_name[17];
extern NJS_TEXNAME cannons_core_eggman_secondary_scene_geometry_02_texture_names[1];
extern NJS_TEXLIST cannons_core_eggman_secondary_scene_geometry_texture_list_02;
extern Sint16 cannons_core_eggman_secondary_scene_geometry_18_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_17;
extern NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_18_model;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_18;

Sint16 cannons_core_eggman_secondary_scene_geometry_01_model_polygon_commands[44] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_01_model_polygon_commands
};

CnkDiffuseStream10 cannons_core_eggman_secondary_scene_geometry_vertex_commands_01 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_01_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_01_model.inc"
    cannons_core_eggman_secondary_scene_geometry_01_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_01, cannons_core_eggman_secondary_scene_geometry_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_01 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_01.inc"
    cannons_core_eggman_secondary_scene_geometry_object_01_fields_0(&cannons_core_eggman_secondary_scene_geometry_01_model, NULL, NULL)
};

char cannons_core_eggman_secondary_et256_2_name[8] __attribute__((aligned(4))) = "et256_2";

char cannons_core_eggman_secondary_et64_4_name[7] __attribute__((aligned(4))) = "et64_4";

char cannons_core_eggman_secondary_miu512_cg003_name[13] __attribute__((aligned(4))) = "miu512_cg003";

NJS_TEXNAME cannons_core_eggman_secondary_scene_geometry_01_texture_names[3] = { { cannons_core_eggman_secondary_et256_2_name, 0x0u, 0x0u }, { cannons_core_eggman_secondary_et64_4_name, 0x0u, 0x0u }, { cannons_core_eggman_secondary_miu512_cg003_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_eggman_secondary_scene_geometry_texture_list_01 = { cannons_core_eggman_secondary_scene_geometry_01_texture_names, 3 };

Sint16 cannons_core_eggman_secondary_scene_geometry_02_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_02_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_02 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_02_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_02_model.inc"
    cannons_core_eggman_secondary_scene_geometry_02_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_02, cannons_core_eggman_secondary_scene_geometry_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_02 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_02.inc"
    cannons_core_eggman_secondary_scene_geometry_object_02_fields_0(&cannons_core_eggman_secondary_scene_geometry_02_model, NULL, NULL)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_03_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_03_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_03 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_03_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_03_model.inc"
    cannons_core_eggman_secondary_scene_geometry_03_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_03, cannons_core_eggman_secondary_scene_geometry_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_03 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_03.inc"
    cannons_core_eggman_secondary_scene_geometry_object_03_fields_0(&cannons_core_eggman_secondary_scene_geometry_03_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_02)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_04_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_04_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_04 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_04_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_04_model.inc"
    cannons_core_eggman_secondary_scene_geometry_04_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_04, cannons_core_eggman_secondary_scene_geometry_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_04 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_04.inc"
    cannons_core_eggman_secondary_scene_geometry_object_04_fields_0(&cannons_core_eggman_secondary_scene_geometry_04_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_03)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_05_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_05_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_05 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_05_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_05_model.inc"
    cannons_core_eggman_secondary_scene_geometry_05_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_05, cannons_core_eggman_secondary_scene_geometry_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_05 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_05.inc"
    cannons_core_eggman_secondary_scene_geometry_object_05_fields_0(&cannons_core_eggman_secondary_scene_geometry_05_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_04)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_06_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_06_model_polygon_commands
};

CnkDiffuseStream119 cannons_core_eggman_secondary_scene_geometry_vertex_commands_06 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_06_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_06_model.inc"
    cannons_core_eggman_secondary_scene_geometry_06_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_06, cannons_core_eggman_secondary_scene_geometry_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_06 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_06.inc"
    cannons_core_eggman_secondary_scene_geometry_object_06_fields_0(&cannons_core_eggman_secondary_scene_geometry_06_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_05)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_07_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_07_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_07 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_07_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_07_model.inc"
    cannons_core_eggman_secondary_scene_geometry_07_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_07, cannons_core_eggman_secondary_scene_geometry_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_07 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_07.inc"
    cannons_core_eggman_secondary_scene_geometry_object_07_fields_0(&cannons_core_eggman_secondary_scene_geometry_07_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_06)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_08_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_08_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_08 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_08_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_08_model.inc"
    cannons_core_eggman_secondary_scene_geometry_08_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_08, cannons_core_eggman_secondary_scene_geometry_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_08 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_08.inc"
    cannons_core_eggman_secondary_scene_geometry_object_08_fields_0(&cannons_core_eggman_secondary_scene_geometry_08_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_07)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_09_model_polygon_commands[742] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_09_model_polygon_commands
};

CnkDiffuseStream129 cannons_core_eggman_secondary_scene_geometry_vertex_commands_09 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_09_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_09_model.inc"
    cannons_core_eggman_secondary_scene_geometry_09_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_09, cannons_core_eggman_secondary_scene_geometry_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_09 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_09.inc"
    cannons_core_eggman_secondary_scene_geometry_object_09_fields_0(&cannons_core_eggman_secondary_scene_geometry_09_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_08)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_10_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_10_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_10 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_10_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_10_model.inc"
    cannons_core_eggman_secondary_scene_geometry_10_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_10, cannons_core_eggman_secondary_scene_geometry_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_10 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_10.inc"
    cannons_core_eggman_secondary_scene_geometry_object_10_fields_0(&cannons_core_eggman_secondary_scene_geometry_10_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_09)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_11_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_11_model_polygon_commands
};

CnkDiffuseStream120 cannons_core_eggman_secondary_scene_geometry_vertex_commands_11 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_11_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_11_model.inc"
    cannons_core_eggman_secondary_scene_geometry_11_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_11, cannons_core_eggman_secondary_scene_geometry_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_11 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_11.inc"
    cannons_core_eggman_secondary_scene_geometry_object_11_fields_0(&cannons_core_eggman_secondary_scene_geometry_11_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_10)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_12_model_polygon_commands[680] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_12_model_polygon_commands
};

CnkDiffuseStream100 cannons_core_eggman_secondary_scene_geometry_vertex_commands_12 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_12
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_12_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_12_model.inc"
    cannons_core_eggman_secondary_scene_geometry_12_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_12, cannons_core_eggman_secondary_scene_geometry_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_12 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_12.inc"
    cannons_core_eggman_secondary_scene_geometry_object_12_fields_0(&cannons_core_eggman_secondary_scene_geometry_12_model, NULL, &cannons_core_eggman_secondary_scene_geometry_object_11)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_13 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_13.inc"
    cannons_core_eggman_secondary_scene_geometry_object_13_fields_0(NULL, &cannons_core_eggman_secondary_scene_geometry_object_12, NULL)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_14_model_polygon_commands[26] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_14_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_13 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_13
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_14_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_14_model.inc"
    cannons_core_eggman_secondary_scene_geometry_14_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_13, cannons_core_eggman_secondary_scene_geometry_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_14 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_14.inc"
    cannons_core_eggman_secondary_scene_geometry_object_14_fields_0(&cannons_core_eggman_secondary_scene_geometry_14_model, NULL, NULL)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_15_model_polygon_commands[26] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_15_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_14 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_14
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_15_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_15_model.inc"
    cannons_core_eggman_secondary_scene_geometry_15_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_14, cannons_core_eggman_secondary_scene_geometry_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_15 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_15.inc"
    cannons_core_eggman_secondary_scene_geometry_object_15_fields_0(&cannons_core_eggman_secondary_scene_geometry_15_model, NULL, NULL)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_16_model_polygon_commands[26] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_16_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_15 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_15
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_16_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_16_model.inc"
    cannons_core_eggman_secondary_scene_geometry_16_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_15, cannons_core_eggman_secondary_scene_geometry_16_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_16 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_16.inc"
    cannons_core_eggman_secondary_scene_geometry_object_16_fields_0(&cannons_core_eggman_secondary_scene_geometry_16_model, NULL, NULL)
};

Sint16 cannons_core_eggman_secondary_scene_geometry_17_model_polygon_commands[26] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_17_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_16 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_16
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_17_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_17_model.inc"
    cannons_core_eggman_secondary_scene_geometry_17_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_16, cannons_core_eggman_secondary_scene_geometry_17_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_17 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_17.inc"
    cannons_core_eggman_secondary_scene_geometry_object_17_fields_0(&cannons_core_eggman_secondary_scene_geometry_17_model, NULL, NULL)
};

char cannons_core_eggman_secondary_dz_cc_64wave0001_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0001";

NJS_TEXNAME cannons_core_eggman_secondary_scene_geometry_02_texture_names[1] = { { cannons_core_eggman_secondary_dz_cc_64wave0001_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_eggman_secondary_scene_geometry_texture_list_02 = { cannons_core_eggman_secondary_scene_geometry_02_texture_names, 1 };

Sint16 cannons_core_eggman_secondary_scene_geometry_18_model_polygon_commands[26] = {
ASSET_cannons_core_eggman_secondary_scene_geometry_18_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_eggman_secondary_scene_geometry_vertex_commands_17 = {
ASSET_cannons_core_eggman_secondary_scene_geometry_vertex_commands_17
};

NJS_CNK_MODEL cannons_core_eggman_secondary_scene_geometry_18_model = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_18_model.inc"
    cannons_core_eggman_secondary_scene_geometry_18_model_fields_0((Sint32*)&cannons_core_eggman_secondary_scene_geometry_vertex_commands_17, cannons_core_eggman_secondary_scene_geometry_18_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_geometry_object_18 = {
#include "assets/stg35D/cannons_core_eggman_secondary_scene_geometry_object_18.inc"
    cannons_core_eggman_secondary_scene_geometry_object_18_fields_0(&cannons_core_eggman_secondary_scene_geometry_18_model, NULL, NULL)
};

#include "assets/stg35D/background_morph_moti.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

NJS_VECTOR cannons_core_eggman_background_morph_motion_vectors_01[4] = {
ASSET_cannons_core_eggman_background_morph_motion_vectors_01
};

NJS_VECTOR cannons_core_eggman_background_morph_motion_vectors_02[4] = {
ASSET_cannons_core_eggman_background_morph_motion_vectors_02
};

NJS_VECTOR cannons_core_eggman_background_morph_motion_vectors_03[4] = {
ASSET_cannons_core_eggman_background_morph_motion_vectors_03
};

NJS_VECTOR cannons_core_eggman_background_morph_motion_vectors_04[4] = {
ASSET_cannons_core_eggman_background_morph_motion_vectors_04
};

NJS_VECTOR cannons_core_eggman_background_morph_motion_vectors_05[4] = {
ASSET_cannons_core_eggman_background_morph_motion_vectors_05
};

NJS_MKEY_P cannons_core_eggman_background_morph_motion_shape_keys[5] = {
#include "assets/stg35D/cannons_core_eggman_background_morph_motion_shape_keys.inc"
    { cannons_core_eggman_background_morph_motion_shape_keys_fields_0(cannons_core_eggman_background_morph_motion_vectors_01) },
    { cannons_core_eggman_background_morph_motion_shape_keys_fields_1(cannons_core_eggman_background_morph_motion_vectors_02) },
    { cannons_core_eggman_background_morph_motion_shape_keys_fields_2(cannons_core_eggman_background_morph_motion_vectors_03) },
    { cannons_core_eggman_background_morph_motion_shape_keys_fields_3(cannons_core_eggman_background_morph_motion_vectors_04) },
    { cannons_core_eggman_background_morph_motion_shape_keys_fields_4(cannons_core_eggman_background_morph_motion_vectors_05) },
};

NJS_MDATA2 cannons_core_eggman_background_morph_motion_01_motion_tracks[1] = {
#include "assets/stg35D/cannons/core_eggman_background_morph_motion_01_motion_tracks.inc"
    { core_eggman_background_morph_motion_01_motion_tracks_fields_0(cannons_core_eggman_background_morph_motion_shape_keys) },
};

NJS_MOTION cannons_core_eggman_background_morph_motion_motion_01 = {
#include "assets/stg35D/cannons_core_eggman_background_morph_motion_motion_01.inc"
    cannons_core_eggman_background_morph_motion_motion_01_fields_0(cannons_core_eggman_background_morph_motion_01_motion_tracks)
};

NJS_MDATA3 cannons_core_eggman_background_morph_motion_02_motion_tracks[1] = {
    { { NULL, NULL, NULL }, { 0, 0, 0 } },
};

NJS_MOTION cannons_core_eggman_background_morph_motion_motion_02 = {
#include "assets/stg35D/cannons_core_eggman_background_morph_motion_motion_02.inc"
    cannons_core_eggman_background_morph_motion_motion_02_fields_0(cannons_core_eggman_background_morph_motion_02_motion_tracks)
};

#include "assets/stg35D/scene_diffuse_model.inc"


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
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char cannons_core_eggman_secondary_dz_cc_64wave0001_name[17];
extern NJS_TEXNAME cannons_core_eggman_scene_diffuse_model_texture_names[1];
extern NJS_TEXLIST cannons_core_eggman_scene_diffuse_model_texture_list;
extern Sint16 cannons_core_eggman_scene_diffuse_model_model_polygon_commands[40];
extern CnkDiffuseStream8 cannons_core_eggman_scene_diffuse_model_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_scene_diffuse_model_model;
extern NJS_CNK_OBJECT cannons_core_eggman_scene_diffuse_model_object;

NJS_TEXNAME cannons_core_eggman_scene_diffuse_model_texture_names[1] = {
#include "assets/stg35D/cannons_core_eggman_scene_diffuse_model_texture_names.inc"
    { cannons_core_eggman_scene_diffuse_model_texture_names_fields_0(cannons_core_eggman_secondary_dz_cc_64wave0001_name) },
};

NJS_TEXLIST cannons_core_eggman_scene_diffuse_model_texture_list = {
#include "assets/stg35D/cannons_core_eggman_scene_diffuse_model_texture_list.inc"
    cannons_core_eggman_scene_diffuse_model_texture_list_fields_0(cannons_core_eggman_scene_diffuse_model_texture_names)
};

Sint16 cannons_core_eggman_scene_diffuse_model_model_polygon_commands[40] = {
ASSET_cannons_core_eggman_scene_diffuse_model_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_eggman_scene_diffuse_model_vertex_commands = {
ASSET_cannons_core_eggman_scene_diffuse_model_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_scene_diffuse_model_model = {
#include "assets/stg35D/cannons_core_eggman_scene_diffuse_model_model.inc"
    cannons_core_eggman_scene_diffuse_model_model_fields_0((Sint32*)&cannons_core_eggman_scene_diffuse_model_vertex_commands, cannons_core_eggman_scene_diffuse_model_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_scene_diffuse_model_object = {
#include "assets/stg35D/cannons_core_eggman_scene_diffuse_model_object.inc"
    cannons_core_eggman_scene_diffuse_model_object_fields_0(&cannons_core_eggman_scene_diffuse_model_model, NULL, NULL)
};

#include <samt/ninja/njmotion.h>

NJS_MDATA3 cannons_core_eggman_background_motion_01_motion_tracks[1] = {
#include "assets/stg35D/cannons_core_eggman_background_motion_01_motion_tracks.inc"
    { cannons_core_eggman_background_motion_01_motion_tracks_fields_0(NULL, NULL, NULL) },
};

#include "assets/stg36D/background_motion.inc"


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

extern NJS_MDATA3 cannons_core_eggman_background_motion_01_motion_tracks[1];
extern NJS_MOTION cannons_core_eggman_background_motion_motion_01;

NJS_MOTION cannons_core_eggman_background_motion_motion_01 = {
#include "assets/stg35D/cannons_core_eggman_background_motion_motion_01.inc"
    cannons_core_eggman_background_motion_motion_01_fields_0(cannons_core_eggman_background_motion_01_motion_tracks)
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_01[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_02[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_01
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_03[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_02
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_04[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_03
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_05[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_04
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_06[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_05
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_07[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_06
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_08[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_07
};

NJS_VECTOR cannons_core_eggman_background_motion_vectors_09[8] = {
ASSET_cannons_core_tails_background_wave_meshes_shape_keys_shape_08
};

NJS_MKEY_P cannons_core_eggman_background_motion_shape_keys[9] = {
#include "assets/stg35D/cannons_core_eggman_background_motion_shape_keys.inc"
    { cannons_core_eggman_background_motion_shape_keys_fields_0(cannons_core_eggman_background_motion_vectors_01) },
    { cannons_core_eggman_background_motion_shape_keys_fields_1(cannons_core_eggman_background_motion_vectors_02) },
    { cannons_core_eggman_background_motion_shape_keys_fields_2(cannons_core_eggman_background_motion_vectors_03) },
    { cannons_core_eggman_background_motion_shape_keys_fields_3(cannons_core_eggman_background_motion_vectors_04) },
    { cannons_core_eggman_background_motion_shape_keys_fields_4(cannons_core_eggman_background_motion_vectors_05) },
    { cannons_core_eggman_background_motion_shape_keys_fields_5(cannons_core_eggman_background_motion_vectors_06) },
    { cannons_core_eggman_background_motion_shape_keys_fields_6(cannons_core_eggman_background_motion_vectors_07) },
    { cannons_core_eggman_background_motion_shape_keys_fields_7(cannons_core_eggman_background_motion_vectors_08) },
    { cannons_core_eggman_background_motion_shape_keys_fields_8(cannons_core_eggman_background_motion_vectors_09) },
};

NJS_MDATA2 cannons_core_eggman_background_motion_02_motion_tracks[1] = {
#include "assets/stg35D/cannons_core_eggman_background_motion_02_motion_tracks.inc"
    { cannons_core_eggman_background_motion_02_motion_tracks_fields_0(cannons_core_eggman_background_motion_shape_keys, NULL) },
};
NJS_MOTION cannons_core_eggman_background_motion_motion_02 = {
#include "assets/stg35D/cannons_core_eggman_background_motion_motion_02.inc"
    cannons_core_eggman_background_motion_motion_02_fields_0(cannons_core_eggman_background_motion_02_motion_tracks)
};
char cannons_core_eggman_background_motion_dz_cc_64wakka_name[14] __attribute__((aligned(4))) = "dz_cc_64wakka";
