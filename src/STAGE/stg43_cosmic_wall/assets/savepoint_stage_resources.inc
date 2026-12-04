#ifndef SAVEPOINT_BOUND_RUNTIME
#define SAVEPOINT_TYPED_MATERIAL_RESOURCES
#include "assets/stg10D/savepoint_models.inc"
#include "assets/stg10D/savepoint_models_runtime_records.inc"
#include "assets/stg13D/savepoint_models.inc"
#include "assets/stg43D/savepoint.inc"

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
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44)==1068)?1:-1];
typedef char CheckSize_CnkNormalStream82[(sizeof(CnkNormalStream82)==1980)?1:-1];
extern char shared_savepoint_models_archive_name_sikake_01_128[14];
extern NJS_TEXNAME shared_chunk_model_and_texture_data_texture_lists_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 savepoint_counterrotating_model_polygon_list[396];
extern CnkNormalStream44 savepoint_counterrotating_model_vertex_commands;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 savepoint_rotating_model_polygon_list[396];
extern CnkNormalStream44 savepoint_rotating_model_vertex_commands;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 savepoint_fixed_model_polygon_list[846];
extern CnkNormalStream82 savepoint_fixed_model_vertex_commands;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char shared_savepoint_models_archive_name_sikake_01_128[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_chunk_model_and_texture_data_texture_lists_texture_names[1] = {
#include "assets/stg43D/shared_savepoint_models_texture_names_copy_3.inc"
    { shared_savepoint_models_texture_names_copy_3_fields_0(shared_savepoint_models_archive_name_sikake_01_128) },
};

NJS_TEXLIST savepoint_body_texture_list = {
#include "assets/stg43D/shared_chunk_model_and_texture_data_texture_lists_copy.inc"
    shared_chunk_model_and_texture_data_texture_lists_copy_fields_0(shared_chunk_model_and_texture_data_texture_lists_texture_names)
};

Sint16 savepoint_counterrotating_model_polygon_list[396] = {
ASSET_shared_savepoint_models_signed_halfwords_1
};

CnkNormalStream44 savepoint_counterrotating_model_vertex_commands = {
ASSET_shared_savepoint_models_cnk_normal_stream44_records_1
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/stg43D/shared_chunk_model_and_texture_data_chunk_models_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&savepoint_counterrotating_model_vertex_commands, savepoint_counterrotating_model_polygon_list)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/stg43D/shared_chunk_model_and_texture_data_chunk_objects_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 savepoint_rotating_model_polygon_list[396] = {
ASSET_shared_savepoint_models_signed_halfwords_2
};

CnkNormalStream44 savepoint_rotating_model_vertex_commands = {
ASSET_shared_savepoint_models_cnk_normal_stream44_records_2
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/stg43D/shared_chunk_model_and_texture_data_chunk_models_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&savepoint_rotating_model_vertex_commands, savepoint_rotating_model_polygon_list)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/stg43D/shared_chunk_model_and_texture_data_chunk_objects_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, NULL, &SavepointNegativeYawPositionObject)
};

Sint16 savepoint_fixed_model_polygon_list[846] = {
ASSET_shared_savepoint_models_signed_halfwords_3
};

CnkNormalStream82 savepoint_fixed_model_vertex_commands = {
ASSET_shared_savepoint_models_cnk_normal_stream82_records
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/stg43D/shared_chunk_model_and_texture_data_chunk_models_copy_3.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&savepoint_fixed_model_vertex_commands, savepoint_fixed_model_polygon_list)
};

/* GameCube Ninja material colors occupy two big-endian command words. */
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][10];
    } stripAt13;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][6];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][3];
    } stripAt73;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][8];
    } stripAt93;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][4];
    } stripAt118;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][5];
    } stripAt131;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][20];
    } stripAt157;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][9];
    } stripAt228;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][7];
    } stripAt266;
} SavepointUvProgram;
size_assert(SavepointUvProgram, 616);

SavepointUvProgram cosmic_wall_savepoint_models_savepoint_uv_program = {
ASSET_metal_harbor_savepoint_models_savepoint_uv_program_records
};

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = {
#include "assets/stg43D/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, (const ChunkAnimationKeys *)&cosmic_wall_savepoint_models_savepoint_uv_program, NULL, NULL, NULL)
};

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][10];
    } stripAt13;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][9];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][4];
    } stripAt92;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][7];
    } stripAt105;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][20];
    } stripAt147;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][3];
    } stripAt208;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][8];
    } stripAt218;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][5];
    } stripAt253;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][6];
    } stripAt269;
} SavepointGlowUvProgram;
size_assert(SavepointGlowUvProgram, 616);

SavepointGlowUvProgram cosmic_wall_savepoint_models_savepoint_glow_uv_program = {
ASSET_metal_harbor_savepoint_models_savepoint_glow_uv_program_records
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/stg43D/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)&cosmic_wall_savepoint_models_savepoint_glow_uv_program, NULL, NULL, NULL)
};

CCL_INFO shared_chunk_model_and_texture_data_collision_shapes = {
ASSET_shared_chunk_model_and_texture_data_collision_shapes
};

Float SavepointTimeNumberScale =
ASSET_SavepointTimeNumberScale
;
Float SavepointTimeSeparatorXStep =
ASSET_SavepointTimeSeparatorXStep
;
Float SavepointTimeSecondNumberXStep =
ASSET_SavepointTimeSecondNumberXStep
;
#define SAVEPOINT_OWNS_GLOW_PROGRAM
#else
#undef SAVEPOINT_OWNS_GLOW_PROGRAM
#endif
