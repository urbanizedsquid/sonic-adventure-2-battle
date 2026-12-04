#include "assets/stg47D/saku_chunk_model_pair.inc"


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
    CnkDiffuseVertex vertices[79];
    Uint32 end;
} CnkDiffuseStream79;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[82];
    Uint32 end;
} CnkDiffuseStream82;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream79[(sizeof(CnkDiffuseStream79) == 1276) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream82[(sizeof(CnkDiffuseStream82) == 1324) ? 1 : -1];
extern char short_pyramid_2p_saku_chunk_model_pair_kd_so_saku1_name[12];
extern NJS_TEXNAME short_pyramid_2p_saku_chunk_model_pair_01_texture_names[1];
extern char short_pyramid_2p_saku_chunk_model_pair_kd_so_saku1_name[12];
extern NJS_TEXLIST short_pyramid_2p_saku_chunk_model_pair_texture_list_01;
extern Sint16 short_pyramid_2p_saku_chunk_model_pair_model_01_polygon_commands[294];
extern CnkDiffuseStream79 short_pyramid_2p_saku_chunk_model_pair_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_saku_chunk_model_pair_model_01;
extern NJS_TEXNAME short_pyramid_2p_saku_chunk_model_pair_02_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_saku_chunk_model_pair_texture_list_02;
extern Sint16 short_pyramid_2p_saku_chunk_model_pair_model_02_polygon_commands[294];
extern CnkDiffuseStream82 short_pyramid_2p_saku_chunk_model_pair_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_saku_chunk_model_pair_model_02;

char short_pyramid_2p_saku_chunk_model_pair_kd_so_saku1_name[12] __attribute__((aligned(4))) = "kd_so_saku1";

NJS_TEXNAME short_pyramid_2p_saku_chunk_model_pair_01_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_saku_chunk_model_pair_01_texture_names.inc"
    { short_pyramid_2p_saku_chunk_model_pair_01_texture_names_fields_0(short_pyramid_2p_saku_chunk_model_pair_kd_so_saku1_name) },
};

NJS_TEXLIST short_pyramid_2p_saku_chunk_model_pair_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_saku_chunk_model_pair_texture_list_01.inc"
    short_pyramid_2p_saku_chunk_model_pair_texture_list_01_fields_0(short_pyramid_2p_saku_chunk_model_pair_01_texture_names)
};

Sint16 short_pyramid_2p_saku_chunk_model_pair_model_01_polygon_commands[294] = {
ASSET_short_pyramid_2p_saku_chunk_model_pair_model_01_polygon_commands
};

CnkDiffuseStream79 short_pyramid_2p_saku_chunk_model_pair_vertex_commands_01 = {
ASSET_short_pyramid_2p_saku_chunk_model_pair_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_saku_chunk_model_pair_model_01 = {
#include "assets/stg47D/short_pyramid_2p_saku_chunk_model_pair_model_01.inc"
    short_pyramid_2p_saku_chunk_model_pair_model_01_fields_0((Sint32*)&short_pyramid_2p_saku_chunk_model_pair_vertex_commands_01, short_pyramid_2p_saku_chunk_model_pair_model_01_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_saku_chunk_model_pair_02_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_saku_chunk_model_pair_02_texture_names.inc"
    { short_pyramid_2p_saku_chunk_model_pair_02_texture_names_fields_0(short_pyramid_2p_saku_chunk_model_pair_kd_so_saku1_name) },
};

NJS_TEXLIST short_pyramid_2p_saku_chunk_model_pair_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_saku_chunk_model_pair_texture_list_02.inc"
    short_pyramid_2p_saku_chunk_model_pair_texture_list_02_fields_0(short_pyramid_2p_saku_chunk_model_pair_02_texture_names)
};

Sint16 short_pyramid_2p_saku_chunk_model_pair_model_02_polygon_commands[294] = {
ASSET_short_pyramid_2p_saku_chunk_model_pair_model_02_polygon_commands
};

CnkDiffuseStream82 short_pyramid_2p_saku_chunk_model_pair_vertex_commands_02 = {
ASSET_short_pyramid_2p_saku_chunk_model_pair_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_saku_chunk_model_pair_model_02 = {
#include "assets/stg47D/short_pyramid_2p_saku_chunk_model_pair_model_02.inc"
    short_pyramid_2p_saku_chunk_model_pair_model_02_fields_0((Sint32*)&short_pyramid_2p_saku_chunk_model_pair_vertex_commands_02, short_pyramid_2p_saku_chunk_model_pair_model_02_polygon_commands)
};

typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;

typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;

/* The shared fence reader copies this collision template. */
typedef struct Collision {
    unsigned char kind;
    unsigned char form;
    unsigned char push;
    unsigned char damage;
    unsigned int attributes;
    Vector center;
    float a;
    float b;
    float c;
    float d;
    Angles angle;
} Collision;
size_assert(Collision, 48);

void *shared_saku_chunk_model_pair_runtime_pointer_1[2] = { &short_pyramid_2p_saku_chunk_model_pair_model_01, &short_pyramid_2p_saku_chunk_model_pair_model_02 };
void *shared_saku_chunk_model_pair_runtime_pointer_2[3] = {
#include "assets/stg47D/shared_saku_chunk_model_pair_runtime_pointer_2.inc"
    shared_saku_chunk_model_pair_runtime_pointer_2_fields_0(&short_pyramid_2p_saku_chunk_model_pair_texture_list_01, &short_pyramid_2p_saku_chunk_model_pair_texture_list_02),
};

Collision shared_sand_ocean_fence_collision_collision_shapes = {
ASSET_shared_sand_ocean_fence_collision_collision_shapes
};

#include "assets/stg47D/saku_diffuse_model.inc"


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
    CnkDiffuseVertex vertices[487];
    Uint32 end;
} CnkDiffuseStream487;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream487[(sizeof(CnkDiffuseStream487) == 7804) ? 1 : -1];
extern char short_pyramid_2p_saku_diffuse_model_kd_so_saku1_name[12];
extern NJS_TEXNAME short_pyramid_2p_saku_diffuse_model_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_saku_diffuse_model_texture_list;
extern Sint16 short_pyramid_2p_saku_diffuse_model_model_polygon_commands[1726];
extern CnkDiffuseStream487 short_pyramid_2p_saku_diffuse_model_vertex_commands;
extern NJS_CNK_MODEL short_pyramid_2p_saku_diffuse_model_model;

char short_pyramid_2p_saku_diffuse_model_kd_so_saku1_name[12] __attribute__((aligned(4))) = "kd_so_saku1";

NJS_TEXNAME short_pyramid_2p_saku_diffuse_model_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_saku_diffuse_model_texture_names.inc"
    { short_pyramid_2p_saku_diffuse_model_texture_names_fields_0(short_pyramid_2p_saku_diffuse_model_kd_so_saku1_name) },
};

NJS_TEXLIST short_pyramid_2p_saku_diffuse_model_texture_list = {
#include "assets/stg47D/short_pyramid_2p_saku_diffuse_model_texture_list.inc"
    short_pyramid_2p_saku_diffuse_model_texture_list_fields_0(short_pyramid_2p_saku_diffuse_model_texture_names)
};

Sint16 short_pyramid_2p_saku_diffuse_model_model_polygon_commands[1726] = {
ASSET_short_pyramid_2p_saku_diffuse_model_model_polygon_commands
};

CnkDiffuseStream487 short_pyramid_2p_saku_diffuse_model_vertex_commands = {
ASSET_short_pyramid_2p_saku_diffuse_model_vertex_commands
};

NJS_CNK_MODEL short_pyramid_2p_saku_diffuse_model_model = {
#include "assets/stg47D/short_pyramid_2p_saku_diffuse_model_model.inc"
    short_pyramid_2p_saku_diffuse_model_model_fields_0((Sint32*)&short_pyramid_2p_saku_diffuse_model_vertex_commands, short_pyramid_2p_saku_diffuse_model_model_polygon_commands)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST short_pyramid_2p_saku_diffuse_model_texture_list;

NJS_CNK_MODEL *short_pyramid_2p_saku_diffuse_model_model_table[1] = { &short_pyramid_2p_saku_diffuse_model_model };
NJS_TEXLIST *short_pyramid_2p_saku_diffuse_model_texture_list_table[2] = {
#include "assets/stg47D/short_pyramid_2p_saku_diffuse_model_texture_list_table.inc"
    short_pyramid_2p_saku_diffuse_model_texture_list_table_fields_0(&short_pyramid_2p_saku_diffuse_model_texture_list),
};

CCL_INFO short_pyramid_2p_saku_diffuse_model_collision_shapes[2] = {
ASSET_short_pyramid_2p_saku_diffuse_model_collision_shapes
};
