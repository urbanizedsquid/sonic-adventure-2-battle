/** Mission Street impact bursts and their per-type particle sequences. */
#include "assets/stg39D/timed_burst.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;



Sint16 mission_2p_scene_model_06_polygons[42] = {
ASSET_mission_2p_scene_model_06_polygons
};

CnkPositionStream8 mission_2p_scene_06_vertices = {
ASSET_mission_2p_scene_06_vertices
};

NJS_CNK_MODEL mission_2p_scene_model_06 = {
#include "assets/stg39D/mission_2p_scene_model_06.inc"
    mission_2p_scene_model_06_fields_0((Sint32*)&mission_2p_scene_06_vertices, mission_2p_scene_model_06_polygons)
};

Sint16 mission_2p_scene_model_07_polygons[78] = {
ASSET_mission_2p_scene_model_07_polygons
};

CnkPositionStream14 mission_2p_scene_07_vertices = {
ASSET_mission_2p_scene_07_vertices
};

NJS_CNK_MODEL mission_2p_scene_model_07 = {
#include "assets/stg39D/mission_2p_scene_model_07.inc"
    mission_2p_scene_model_07_fields_0((Sint32*)&mission_2p_scene_07_vertices, mission_2p_scene_model_07_polygons)
};

Sint16 mission_2p_scene_model_08_polygons[34] = {
ASSET_mission_2p_scene_model_08_polygons
};

CnkNormalStream8 mission_2p_scene_08_vertices = {
ASSET_mission_2p_scene_08_vertices
};

NJS_CNK_MODEL mission_2p_scene_model_08 = {
#include "assets/stg39D/mission_2p_scene_model_08.inc"
    mission_2p_scene_model_08_fields_0((Sint32*)&mission_2p_scene_08_vertices, mission_2p_scene_model_08_polygons)
};

Sint16 mission_2p_scene_model_09_polygons[52] = {
ASSET_mission_2p_scene_model_09_polygons
};

CnkNormalStream14 mission_2p_scene_09_vertices = {
ASSET_mission_2p_scene_09_vertices
};

NJS_CNK_MODEL mission_2p_scene_model_09 = {
#include "assets/stg39D/mission_2p_scene_model_09.inc"
    mission_2p_scene_model_09_fields_0((Sint32*)&mission_2p_scene_09_vertices, mission_2p_scene_model_09_polygons)
};

NJS_CNK_MODEL *mission_2p_scene_model_table[5] = {
#include "assets/stg39D/mission_2p_scene_model_table.inc"
    mission_2p_scene_model_table_fields_0(&mission_2p_scene_model_09, &mission_2p_scene_model_07, &mission_2p_scene_model_08, &mission_2p_scene_model_06),
};

char mission_2p_bombfire_name_data_065110[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME mission_2p_scene_texture_names_05[1] = {
#include "assets/stg39D/mission_2p_scene_texture_names_05.inc"
    { mission_2p_scene_texture_names_05_fields_0(mission_2p_bombfire_name_data_065110) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg39D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(mission_2p_scene_texture_names_05)
};

#include "assets/stg39D/object_meshes.inc"

#include <include/STAGE/stg39_mission_street_2p/timed_burst_geometry.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern Sint16 mission_2p_object_meshes_polygons[277];
extern CnkNormalStream32 mission_2p_object_meshes_vertices;
extern NJS_CNK_MODEL mission_2p_object_meshes_model;
extern Sint16 mission_street_2p_timed_burst_model_polygon_commands[829];
extern CnkNormalStream110 mission_2p_object_meshes_vertices_02;

Sint16 mission_2p_object_meshes_polygons[277] = {
ASSET_mission_2p_object_meshes_polygons
};

CnkNormalStream32 mission_2p_object_meshes_vertices = {
ASSET_mission_2p_object_meshes_vertices
};

NJS_CNK_MODEL mission_2p_object_meshes_model = {
#include "assets/stg39D/mission_2p_object_meshes_model.inc"
    mission_2p_object_meshes_model_fields_0((Sint32*)&mission_2p_object_meshes_vertices, mission_2p_object_meshes_polygons)
};

Sint16 mission_street_2p_timed_burst_model_polygon_commands[829] = {
ASSET_lbl_39_data_65BD8
};

CnkNormalStream110 mission_2p_object_meshes_vertices_02 = {
ASSET_mission_2p_object_meshes_vertices_02
};

#include "assets/stg39D/timed_burst_model_and.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include <include/STAGE/stg39_mission_street_2p/timed_burst_geometry.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt11;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt97;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt113;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt156;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt235;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt251;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt261;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt304;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt347;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt390;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt406;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt416;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt459;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt475;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt491;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt534;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt577;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt620;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt699;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt742;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt755;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt768;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt811;
} TimedBurstUvProgram;

extern NJS_CNK_MODEL mission_2p_object_meshes_model;
extern Sint16 mission_street_2p_timed_burst_model_polygon_commands[829];
extern CnkNormalStream110 mission_2p_object_meshes_vertices_02;

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg39D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&mission_2p_object_meshes_vertices_02, mission_street_2p_timed_burst_model_polygon_commands)
};

Sint16 mission_2p_scene_model_10_polygons[116] = {
ASSET_mission_2p_scene_model_10_polygons
};

CnkNormalStream32 mission_2p_scene_10_vertices = {
ASSET_mission_2p_scene_10_vertices
};

NJS_CNK_MODEL mission_2p_scene_model_10 = {
#include "assets/stg39D/mission_2p_scene_model_10.inc"
    mission_2p_scene_model_10_fields_0((Sint32*)&mission_2p_scene_10_vertices, mission_2p_scene_model_10_polygons)
};

TimedBurstUvProgram mission_2p_scene_timed_burst_uv_program = {
ASSET_mission_2p_scene_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg39D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&mission_2p_scene_timed_burst_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &mission_2p_object_meshes_model, &TimedBurstModel, &mission_2p_scene_model_10 };
