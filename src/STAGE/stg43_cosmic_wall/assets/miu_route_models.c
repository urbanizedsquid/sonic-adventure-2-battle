#include "assets/stg43D/miu_route_models.inc"

#include <include/STAGE/stg43_cosmic_wall/egg_jump.h>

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
    CnkDiffuseVertex vertices[82];
    Uint32 end;
} CnkDiffuseStream82;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[54];
    Uint32 end;
} CnkDiffuseStream54;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[188];
    Uint32 end;
} CnkDiffuseStream188;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[88];
    Uint32 end;
} CnkDiffuseStream88;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[53];
    Uint32 end;
} CnkNormalStream53;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream82[(sizeof(CnkDiffuseStream82) == 1324) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream54[(sizeof(CnkDiffuseStream54) == 876) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream188[(sizeof(CnkDiffuseStream188) == 3020) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream88[(sizeof(CnkDiffuseStream88) == 1420) ? 1 : -1];
typedef char CheckSize_CnkNormalStream27[(sizeof(CnkNormalStream27) == 660) ? 1 : -1];
typedef char CheckSize_CnkNormalStream53[(sizeof(CnkNormalStream53) == 1284) ? 1 : -1];
extern char cosmic_wall_miu_route_models_meteo128_13_name[12];
extern char cosmic_wall_miu_route_models_miu128_cw001_name[13];
extern char cosmic_wall_miu_route_models_miu128_cw002_name[13];
extern char cosmic_wall_miu_route_models_miu128_cw003_name[13];
extern char cosmic_wall_miu_route_models_miu256_cw002_name[13];
extern char cosmic_wall_miu_route_models_miu32_cw004_name[12];
extern char cosmic_wall_miu_route_models_miu64_cw001_name[12];
extern char cosmic_wall_miu_route_models_miu64_cw003_name[12];
extern char cosmic_wall_miu_route_models_miu64_cw005_name[12];
extern char cosmic_wall_miu_route_models_miu64_cw007_name[12];
extern char cosmic_wall_miu_route_models_miu64_cw008_name[12];
extern char cosmic_wall_miu_route_models_miu64_cw009_name[12];
extern char cosmic_wall_miu_route_models_miu64_fr001_name[12];
extern char cosmic_wall_miu_route_models_miu64_fr004_name[12];
extern NJS_TEXNAME cosmic_wall_miu_route_models_01_texture_names[14];
extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_01;
extern Sint16 cosmic_wall_miu_route_models_01_model_polygon_commands[348];
extern CnkDiffuseStream82 cosmic_wall_miu_route_models_vertex_commands_01;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_01_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_01;
extern Sint16 cosmic_wall_miu_route_models_02_model_polygon_commands[380];
extern CnkDiffuseStream54 cosmic_wall_miu_route_models_vertex_commands_02;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_02_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_02;
extern Sint16 cosmic_wall_miu_route_models_03_model_polygon_commands[348];
extern CnkDiffuseStream82 cosmic_wall_miu_route_models_vertex_commands_03;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_03_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_03;
extern Sint16 cosmic_wall_miu_route_models_04_model_polygon_commands[942];
extern CnkDiffuseStream188 cosmic_wall_miu_route_models_vertex_commands_04;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_04_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_04;
extern NJS_MATERIAL cosmic_wall_miu_route_models_ninja_materials[1];
extern Sint16 cosmic_wall_miu_route_models_05_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_miu_route_models_05_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_miu_route_models_points[4];
extern NJS_VECTOR cosmic_wall_miu_route_models_vectors[4];
extern NJS_MODEL cosmic_wall_miu_route_models_05_model;
extern NJS_OBJECT cosmic_wall_miu_route_models_object_05;
extern NJS_TEXNAME cosmic_wall_miu_route_models_02_texture_names[2];
extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_02;
extern Sint16 cosmic_wall_miu_route_models_06_model_polygon_commands[448];
extern CnkDiffuseStream88 cosmic_wall_miu_route_models_vertex_commands_05;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_06_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_06;
extern char cosmic_wall_miu_route_models_cosmic128_3_name[12];
extern char cosmic_wall_miu_route_models_cosmic64_3_name[11];
extern char cosmic_wall_miu_route_models_sikake_04_64_name[13];
extern NJS_TEXNAME cosmic_wall_miu_route_models_03_texture_names[4];
extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_03;
extern Sint16 cosmic_wall_miu_route_models_07_model_polygon_commands[404];
extern CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_06;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_07_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_07;
extern Sint16 cosmic_wall_miu_route_models_08_model_polygon_commands[404];
extern CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_07;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_08_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_08;
extern Sint16 cosmic_wall_miu_route_models_09_model_polygon_commands[402];
extern CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_08;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_09_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_09;
extern Sint16 cosmic_wall_miu_route_models_10_model_polygon_commands[402];
extern CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_09;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_10_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_10;
extern Sint16 cosmic_wall_miu_route_models_11_model_polygon_commands[402];
extern CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_10;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_11_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_11;
extern Sint16 cosmic_wall_miu_route_models_12_model_polygon_commands[610];
extern CnkNormalStream53 cosmic_wall_miu_route_models_vertex_commands_11;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_12_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_12;
extern Sint16 cosmic_wall_miu_route_models_13_model_polygon_commands[404];
extern CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_12;
extern NJS_CNK_MODEL cosmic_wall_miu_route_models_13_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_13;

char cosmic_wall_miu_route_models_meteo128_13_name[12] __attribute__((aligned(4))) = "meteo128_13";

char cosmic_wall_miu_route_models_miu128_cw001_name[13] __attribute__((aligned(4))) = "miu128_cw001";

char cosmic_wall_miu_route_models_miu128_cw002_name[13] __attribute__((aligned(4))) = "miu128_cw002";

char cosmic_wall_miu_route_models_miu128_cw003_name[13] __attribute__((aligned(4))) = "miu128_cw003";

char cosmic_wall_miu_route_models_miu256_cw002_name[13] __attribute__((aligned(4))) = "miu256_cw002";

char cosmic_wall_miu_route_models_miu32_cw004_name[12] __attribute__((aligned(4))) = "miu32_cw004";

char cosmic_wall_miu_route_models_miu64_cw001_name[12] __attribute__((aligned(4))) = "miu64_cw001";

char cosmic_wall_miu_route_models_miu64_cw003_name[12] __attribute__((aligned(4))) = "miu64_cw003";

char cosmic_wall_miu_route_models_miu64_cw005_name[12] __attribute__((aligned(4))) = "miu64_cw005";

char cosmic_wall_miu_route_models_miu64_cw007_name[12] __attribute__((aligned(4))) = "miu64_cw007";

char cosmic_wall_miu_route_models_miu64_cw008_name[12] __attribute__((aligned(4))) = "miu64_cw008";

char cosmic_wall_miu_route_models_miu64_cw009_name[12] __attribute__((aligned(4))) = "miu64_cw009";

char cosmic_wall_miu_route_models_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char cosmic_wall_miu_route_models_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_miu_route_models_01_texture_names[14] = {
#include "assets/stg43D/cosmic_wall_miu_route_models_01_texture_names.inc"
    { cosmic_wall_miu_route_models_01_texture_names_fields_0(cosmic_wall_miu_route_models_meteo128_13_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_1(cosmic_wall_miu_route_models_miu128_cw001_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_2(cosmic_wall_miu_route_models_miu128_cw002_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_3(cosmic_wall_miu_route_models_miu128_cw003_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_4(cosmic_wall_miu_route_models_miu256_cw002_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_5(cosmic_wall_miu_route_models_miu32_cw004_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_6(cosmic_wall_miu_route_models_miu64_cw001_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_7(cosmic_wall_miu_route_models_miu64_cw003_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_8(cosmic_wall_miu_route_models_miu64_cw005_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_9(cosmic_wall_miu_route_models_miu64_cw007_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_10(cosmic_wall_miu_route_models_miu64_cw008_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_11(cosmic_wall_miu_route_models_miu64_cw009_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_12(cosmic_wall_miu_route_models_miu64_fr001_name) },
    { cosmic_wall_miu_route_models_01_texture_names_fields_13(cosmic_wall_miu_route_models_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_texture_list_01.inc"
    cosmic_wall_miu_route_models_texture_list_01_fields_0(cosmic_wall_miu_route_models_01_texture_names)
};

Sint16 cosmic_wall_miu_route_models_01_model_polygon_commands[348] = {
ASSET_cosmic_wall_miu_route_models_01_model_polygon_commands
};

CnkDiffuseStream82 cosmic_wall_miu_route_models_vertex_commands_01 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_01_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_01_model.inc"
    cosmic_wall_miu_route_models_01_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_01, cosmic_wall_miu_route_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_01 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_01.inc"
    cosmic_wall_miu_route_models_object_01_fields_0(&cosmic_wall_miu_route_models_01_model, NULL, NULL)
};

Sint16 cosmic_wall_miu_route_models_02_model_polygon_commands[380] = {
ASSET_cosmic_wall_miu_route_models_02_model_polygon_commands
};

CnkDiffuseStream54 cosmic_wall_miu_route_models_vertex_commands_02 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_02_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_02_model.inc"
    cosmic_wall_miu_route_models_02_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_02, cosmic_wall_miu_route_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_02 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_02.inc"
    cosmic_wall_miu_route_models_object_02_fields_0(&cosmic_wall_miu_route_models_02_model, NULL, &cosmic_wall_miu_route_models_object_01)
};

Sint16 cosmic_wall_miu_route_models_03_model_polygon_commands[348] = {
ASSET_cosmic_wall_miu_route_models_03_model_polygon_commands
};

CnkDiffuseStream82 cosmic_wall_miu_route_models_vertex_commands_03 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_03
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_03_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_03_model.inc"
    cosmic_wall_miu_route_models_03_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_03, cosmic_wall_miu_route_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_03 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_03.inc"
    cosmic_wall_miu_route_models_object_03_fields_0(&cosmic_wall_miu_route_models_03_model, NULL, &cosmic_wall_miu_route_models_object_02)
};

Sint16 cosmic_wall_miu_route_models_04_model_polygon_commands[942] = {
ASSET_cosmic_wall_miu_route_models_04_model_polygon_commands
};

CnkDiffuseStream188 cosmic_wall_miu_route_models_vertex_commands_04 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_04
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_04_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_04_model.inc"
    cosmic_wall_miu_route_models_04_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_04, cosmic_wall_miu_route_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_04 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_04.inc"
    cosmic_wall_miu_route_models_object_04_fields_0(&cosmic_wall_miu_route_models_04_model, &cosmic_wall_miu_route_models_object_03, NULL)
};

NJS_MATERIAL cosmic_wall_miu_route_models_ninja_materials[1] = {
ASSET_cosmic_wall_miu_route_models_ninja_materials
};

Sint16 cosmic_wall_miu_route_models_05_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_miu_route_models_05_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_miu_route_models_05_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_miu_route_models_05_model_mesh_sets.inc"
    { cosmic_wall_miu_route_models_05_model_mesh_sets_fields_0(cosmic_wall_miu_route_models_05_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_miu_route_models_points[4] = {
ASSET_cosmic_wall_miu_route_models_points
};

NJS_VECTOR cosmic_wall_miu_route_models_vectors[4] = {
ASSET_cosmic_wall_miu_route_models_vectors
};

NJS_MODEL cosmic_wall_miu_route_models_05_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_05_model.inc"
    cosmic_wall_miu_route_models_05_model_fields_0(cosmic_wall_miu_route_models_points, cosmic_wall_miu_route_models_vectors, (NJS_MESHSET*)&cosmic_wall_miu_route_models_05_model_mesh_sets, cosmic_wall_miu_route_models_ninja_materials)
};

NJS_OBJECT cosmic_wall_miu_route_models_object_05 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_05.inc"
    cosmic_wall_miu_route_models_object_05_fields_0(&cosmic_wall_miu_route_models_05_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_miu_route_models_02_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_miu_route_models_02_texture_names.inc"
    { cosmic_wall_miu_route_models_02_texture_names_fields_0(cosmic_wall_miu_route_models_miu128_cw001_name) },
    { cosmic_wall_miu_route_models_02_texture_names_fields_1(cosmic_wall_miu_route_models_miu128_cw002_name) },
};

NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_texture_list_02.inc"
    cosmic_wall_miu_route_models_texture_list_02_fields_0(cosmic_wall_miu_route_models_02_texture_names)
};

Sint16 cosmic_wall_miu_route_models_06_model_polygon_commands[448] = {
ASSET_cosmic_wall_miu_route_models_06_model_polygon_commands
};

CnkDiffuseStream88 cosmic_wall_miu_route_models_vertex_commands_05 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_05
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_06_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_06_model.inc"
    cosmic_wall_miu_route_models_06_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_05, cosmic_wall_miu_route_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_06 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_06.inc"
    cosmic_wall_miu_route_models_object_06_fields_0(&cosmic_wall_miu_route_models_06_model, NULL, NULL)
};

char cosmic_wall_miu_route_models_cosmic128_3_name[12] __attribute__((aligned(4))) = "cosmic128_3";

char cosmic_wall_miu_route_models_cosmic64_3_name[11] __attribute__((aligned(4))) = "cosmic64_3";

char cosmic_wall_miu_route_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cosmic_wall_miu_route_models_03_texture_names[4] = {
#include "assets/stg43D/cosmic_wall_miu_route_models_03_texture_names.inc"
    { cosmic_wall_miu_route_models_03_texture_names_fields_0(cosmic_wall_miu_route_models_cosmic128_3_name) },
    { cosmic_wall_miu_route_models_03_texture_names_fields_1(cosmic_wall_miu_route_models_cosmic64_3_name) },
    { cosmic_wall_miu_route_models_03_texture_names_fields_2(cosmic_wall_miu_route_models_miu64_cw001_name) },
    { cosmic_wall_miu_route_models_03_texture_names_fields_3(cosmic_wall_miu_route_models_sikake_04_64_name) },
};

NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_texture_list_03.inc"
    cosmic_wall_miu_route_models_texture_list_03_fields_0(cosmic_wall_miu_route_models_03_texture_names)
};

Sint16 cosmic_wall_miu_route_models_07_model_polygon_commands[404] = {
ASSET_cosmic_wall_miu_route_models_07_model_polygon_commands
};

CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_06 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_06
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_07_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_07_model.inc"
    cosmic_wall_miu_route_models_07_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_06, cosmic_wall_miu_route_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_07 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_07.inc"
    cosmic_wall_miu_route_models_object_07_fields_0(&cosmic_wall_miu_route_models_07_model, NULL, NULL)
};

Sint16 cosmic_wall_miu_route_models_08_model_polygon_commands[404] = {
ASSET_cosmic_wall_miu_route_models_08_model_polygon_commands
};

CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_07 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_07
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_08_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_08_model.inc"
    cosmic_wall_miu_route_models_08_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_07, cosmic_wall_miu_route_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_08 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_08.inc"
    cosmic_wall_miu_route_models_object_08_fields_0(&cosmic_wall_miu_route_models_08_model, NULL, &cosmic_wall_miu_route_models_object_07)
};

Sint16 cosmic_wall_miu_route_models_09_model_polygon_commands[402] = {
ASSET_cosmic_wall_miu_route_models_09_model_polygon_commands
};

CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_08 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_08
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_09_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_09_model.inc"
    cosmic_wall_miu_route_models_09_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_08, cosmic_wall_miu_route_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_09 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_09.inc"
    cosmic_wall_miu_route_models_object_09_fields_0(&cosmic_wall_miu_route_models_09_model, NULL, &cosmic_wall_miu_route_models_object_08)
};

Sint16 cosmic_wall_miu_route_models_10_model_polygon_commands[402] = {
ASSET_cosmic_wall_miu_route_models_10_model_polygon_commands
};

CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_09 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_09
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_10_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_10_model.inc"
    cosmic_wall_miu_route_models_10_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_09, cosmic_wall_miu_route_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_10 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_10.inc"
    cosmic_wall_miu_route_models_object_10_fields_0(&cosmic_wall_miu_route_models_10_model, NULL, &cosmic_wall_miu_route_models_object_09)
};

Sint16 cosmic_wall_miu_route_models_11_model_polygon_commands[402] = {
ASSET_cosmic_wall_miu_route_models_11_model_polygon_commands
};

CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_10 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_10
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_11_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_11_model.inc"
    cosmic_wall_miu_route_models_11_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_10, cosmic_wall_miu_route_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_11 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_11.inc"
    cosmic_wall_miu_route_models_object_11_fields_0(&cosmic_wall_miu_route_models_11_model, NULL, &cosmic_wall_miu_route_models_object_10)
};

Sint16 cosmic_wall_miu_route_models_12_model_polygon_commands[610] = {
ASSET_cosmic_wall_miu_route_models_12_model_polygon_commands
};

CnkNormalStream53 cosmic_wall_miu_route_models_vertex_commands_11 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_11
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_12_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_12_model.inc"
    cosmic_wall_miu_route_models_12_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_11, cosmic_wall_miu_route_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_12 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_12.inc"
    cosmic_wall_miu_route_models_object_12_fields_0(&cosmic_wall_miu_route_models_12_model, NULL, &cosmic_wall_miu_route_models_object_11)
};

Sint16 cosmic_wall_miu_route_models_13_model_polygon_commands[404] = {
ASSET_cosmic_wall_miu_route_models_13_model_polygon_commands
};

CnkNormalStream27 cosmic_wall_miu_route_models_vertex_commands_12 = {
ASSET_cosmic_wall_miu_route_models_vertex_commands_12
};

NJS_CNK_MODEL cosmic_wall_miu_route_models_13_model = {
#include "assets/stg43D/cosmic_wall_miu_route_models_13_model.inc"
    cosmic_wall_miu_route_models_13_model_fields_0((Sint32*)&cosmic_wall_miu_route_models_vertex_commands_12, cosmic_wall_miu_route_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_13 = {
#include "assets/stg43D/cosmic_wall_miu_route_models_object_13.inc"
    cosmic_wall_miu_route_models_object_13_fields_0(&cosmic_wall_miu_route_models_13_model, NULL, &cosmic_wall_miu_route_models_object_12)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_03;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_13;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_11;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_10;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_09;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_08;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_07;

f32 cosmic_wall_route_platform_slope_acceleration_scale =
ASSET_lbl_43_data_39CA4
;
f32 cosmic_wall_route_platform_normal_speed_multiplier =
ASSET_lbl_43_data_39CA8
;
f32 cosmic_wall_route_platform_normal_drive_increment =
ASSET_lbl_43_data_39CAC
;
f32 cosmic_wall_route_platform_short_cooldown_speed_multiplier =
ASSET_lbl_43_data_39CB0
;
f32 cosmic_wall_route_platform_short_cooldown_drive_increment =
ASSET_lbl_43_data_39CB4
;

NJS_POINT3 cosmic_wall_miu_route_models_positions_01 = {
ASSET_cosmic_wall_miu_route_models_positions_01
};

NJS_TEXLIST *cosmic_wall_miu_route_models_texture_list_table[4] = {
#include "assets/stg43D/cosmic_wall_miu_route_models_texture_list_table.inc"
    cosmic_wall_miu_route_models_texture_list_table_fields_0(&cosmic_wall_miu_route_models_texture_list_01, &cosmic_wall_miu_route_models_texture_list_02, &cosmic_wall_miu_route_models_texture_list_03),
};

CCL_INFO cosmic_wall_miu_route_models_collision_shapes_01 = {
ASSET_cosmic_wall_miu_route_models_collision_shapes_01
};

NJS_CNK_OBJECT *cosmic_wall_miu_route_models_object_table[6] = {
    &cosmic_wall_miu_route_models_object_13, &cosmic_wall_miu_route_models_object_11, &cosmic_wall_miu_route_models_object_10,
    &cosmic_wall_miu_route_models_object_09, &cosmic_wall_miu_route_models_object_08, &cosmic_wall_miu_route_models_object_07,
};

u32 cosmic_wall_route_platform_panel_first_pulse_color =
ASSET_lbl_43_data_39D1C
;
u32 cosmic_wall_route_platform_panel_second_pulse_color =
ASSET_lbl_43_data_39D20
;
NJS_POINT3 cosmic_wall_miu_route_models_positions_02 = {
ASSET_cosmic_wall_miu_route_models_positions_02
};
EggJumpPoint cosmic_wall_miu_route_models_egg_jump_point = {
ASSET_cosmic_wall_miu_route_models_egg_jump_point
};

CCL_INFO cosmic_wall_miu_route_models_collision_shapes_02 = {
ASSET_cosmic_wall_miu_route_models_collision_shapes_02
};

f32 cosmic_wall_route_platform_near_player_speed_multiplier =
ASSET_lbl_43_data_39D6C
;
