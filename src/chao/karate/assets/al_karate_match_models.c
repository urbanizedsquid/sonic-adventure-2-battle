#include "assets/ChaoStgKarate/al_karate_match_models.inc"

#include <OBJECT/chunk_geometry.h>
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

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef char CheckSize_CnkNormalStream50[(sizeof(CnkNormalStream50) == 1212) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[106];
    Uint32 end;
} CnkNormalStream106;
typedef char CheckSize_CnkNormalStream106[(sizeof(CnkNormalStream106) == 2556) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef char CheckSize_CnkNormalStream33[(sizeof(CnkNormalStream33) == 804) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79) == 1908) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef char CheckSize_CnkNormalStream10[(sizeof(CnkNormalStream10) == 252) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
NJS_TEXNAME chaostgkarate_al_karate_match_models_texture_descriptors_01[15] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_texture_descriptors_01.inc"
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_0(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_1(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_2(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_3(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_4(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_5(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_6(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_7(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_8(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_9(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_10(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_11(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_12(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_13(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_01_fields_14(NULL) },
};
NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_01 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_texture_list_01.inc"
    chaostgkarate_al_karate_match_models_texture_list_01_fields_0(chaostgkarate_al_karate_match_models_texture_descriptors_01)
};


Sint16 chaostgkarate_al_karate_match_models_polygons_01[133] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_01
};

struct MatchMesh1NormalVertices24 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[24];
    } block_0;
    Uint32 end;
} chaostgkarate_al_karate_match_models_vertices_01 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_01
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_01_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_01_model.inc"
    chaostgkarate_al_karate_match_models_01_model_fields_0((Sint32 *)&chaostgkarate_al_karate_match_models_vertices_01, chaostgkarate_al_karate_match_models_polygons_01)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_01 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_01.inc"
    chaostgkarate_al_karate_match_models_object_01_fields_0(&chaostgkarate_al_karate_match_models_01_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_02[133] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_02
};

struct MatchMesh2NormalVertices24 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[24];
    } block_0;
    Uint32 end;
} chaostgkarate_al_karate_match_models_vertices_02 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_02
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_02_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_02_model.inc"
    chaostgkarate_al_karate_match_models_02_model_fields_0((Sint32 *)&chaostgkarate_al_karate_match_models_vertices_02, chaostgkarate_al_karate_match_models_polygons_02)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_02 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_02.inc"
    chaostgkarate_al_karate_match_models_object_02_fields_0(&chaostgkarate_al_karate_match_models_02_model, NULL, &chaostgkarate_al_karate_match_models_object_01)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_03[169] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_03
};

CnkNormalStream20 chaostgkarate_match_models_vertex_commands_01 = {
ASSET_chaostgkarate_match_models_vertex_commands_01
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_03_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_03_model.inc"
    chaostgkarate_al_karate_match_models_03_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_01, chaostgkarate_al_karate_match_models_polygons_03)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_03 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_03.inc"
    chaostgkarate_al_karate_match_models_object_03_fields_0(&chaostgkarate_al_karate_match_models_03_model, NULL, &chaostgkarate_al_karate_match_models_object_02)
};

Sint16 chaostgkarate_al_karate_match_models_04_model_polygon_commands[48] = {
ASSET_chaostgkarate_al_karate_match_models_04_model_polygon_commands
};

CnkNormalStream8 chaostgkarate_match_models_vertex_commands_02 = {
ASSET_chaostgkarate_match_models_vertex_commands_02
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_04_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_04_model.inc"
    chaostgkarate_al_karate_match_models_04_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_02, chaostgkarate_al_karate_match_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_04 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_04.inc"
    chaostgkarate_al_karate_match_models_object_04_fields_0(&chaostgkarate_al_karate_match_models_04_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_05_model_polygon_commands[208] = {
ASSET_chaostgkarate_al_karate_match_models_05_model_polygon_commands
};

CnkNormalStream50 chaostgkarate_match_models_vertex_commands_03 = {
ASSET_chaostgkarate_match_models_vertex_commands_03
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_05_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_05_model.inc"
    chaostgkarate_al_karate_match_models_05_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_03, chaostgkarate_al_karate_match_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_05 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_05.inc"
    chaostgkarate_al_karate_match_models_object_05_fields_0(&chaostgkarate_al_karate_match_models_05_model, &chaostgkarate_al_karate_match_models_object_04, &chaostgkarate_al_karate_match_models_object_03)
};

Sint16 chaostgkarate_al_karate_match_models_06_model_polygon_commands[530] = {
ASSET_chaostgkarate_al_karate_match_models_06_model_polygon_commands
};

CnkNormalStream106 chaostgkarate_match_models_vertex_commands_04 = {
ASSET_chaostgkarate_match_models_vertex_commands_04
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_06_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_06_model.inc"
    chaostgkarate_al_karate_match_models_06_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_04, chaostgkarate_al_karate_match_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_06 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_06.inc"
    chaostgkarate_al_karate_match_models_object_06_fields_0(&chaostgkarate_al_karate_match_models_06_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_07_model_polygon_commands[230] = {
ASSET_chaostgkarate_al_karate_match_models_07_model_polygon_commands
};

CnkNormalStream33 chaostgkarate_match_models_vertex_commands_05 = {
ASSET_chaostgkarate_match_models_vertex_commands_05
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_07_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_07_model.inc"
    chaostgkarate_al_karate_match_models_07_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_05, chaostgkarate_al_karate_match_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_07 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_07.inc"
    chaostgkarate_al_karate_match_models_object_07_fields_0(&chaostgkarate_al_karate_match_models_07_model, NULL, &chaostgkarate_al_karate_match_models_object_06)
};

Sint16 chaostgkarate_al_karate_match_models_08_model_polygon_commands[230] = {
ASSET_chaostgkarate_al_karate_match_models_08_model_polygon_commands
};

CnkNormalStream33 chaostgkarate_match_models_vertex_commands_06 = {
ASSET_chaostgkarate_match_models_vertex_commands_06
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_08_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_08_model.inc"
    chaostgkarate_al_karate_match_models_08_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_06, chaostgkarate_al_karate_match_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_08 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_08.inc"
    chaostgkarate_al_karate_match_models_object_08_fields_0(&chaostgkarate_al_karate_match_models_08_model, NULL, &chaostgkarate_al_karate_match_models_object_07)
};

Sint16 chaostgkarate_al_karate_match_models_09_model_polygon_commands[96] = {
ASSET_chaostgkarate_al_karate_match_models_09_model_polygon_commands
};

CnkNormalStream32 chaostgkarate_match_models_vertex_commands_07 = {
ASSET_chaostgkarate_match_models_vertex_commands_07
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_09_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_09_model.inc"
    chaostgkarate_al_karate_match_models_09_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_07, chaostgkarate_al_karate_match_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_09 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_09.inc"
    chaostgkarate_al_karate_match_models_object_09_fields_0(&chaostgkarate_al_karate_match_models_09_model, NULL, &chaostgkarate_al_karate_match_models_object_08)
};

Sint16 chaostgkarate_al_karate_match_models_10_model_polygon_commands[678] = {
ASSET_chaostgkarate_al_karate_match_models_10_model_polygon_commands
};

CnkNormalStream79 chaostgkarate_match_models_vertex_commands_08 = {
ASSET_chaostgkarate_match_models_vertex_commands_08
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_10_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_10_model.inc"
    chaostgkarate_al_karate_match_models_10_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_08, chaostgkarate_al_karate_match_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_10 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_10.inc"
    chaostgkarate_al_karate_match_models_object_10_fields_0(&chaostgkarate_al_karate_match_models_10_model, &chaostgkarate_al_karate_match_models_object_09, &chaostgkarate_al_karate_match_models_object_05)
};

Sint16 chaostgkarate_al_karate_match_models_11_model_polygon_commands[152] = {
ASSET_chaostgkarate_al_karate_match_models_11_model_polygon_commands
};

CnkNormalStream16 chaostgkarate_match_models_vertex_commands_09 = {
ASSET_chaostgkarate_match_models_vertex_commands_09
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_11_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_11_model.inc"
    chaostgkarate_al_karate_match_models_11_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_09, chaostgkarate_al_karate_match_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_11 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_11.inc"
    chaostgkarate_al_karate_match_models_object_11_fields_0(&chaostgkarate_al_karate_match_models_11_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_12_model_polygon_commands[194] = {
ASSET_chaostgkarate_al_karate_match_models_12_model_polygon_commands
};

CnkNormalStream24 chaostgkarate_match_models_vertex_commands_10 = {
ASSET_chaostgkarate_match_models_vertex_commands_10
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_12_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_12_model.inc"
    chaostgkarate_al_karate_match_models_12_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_10, chaostgkarate_al_karate_match_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_12 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_12.inc"
    chaostgkarate_al_karate_match_models_object_12_fields_0(&chaostgkarate_al_karate_match_models_12_model, &chaostgkarate_al_karate_match_models_object_11, &chaostgkarate_al_karate_match_models_object_10)
};

Sint16 chaostgkarate_al_karate_match_models_13_model_polygon_commands[152] = {
ASSET_chaostgkarate_al_karate_match_models_13_model_polygon_commands
};

CnkNormalStream16 chaostgkarate_match_models_vertex_commands_11 = {
ASSET_chaostgkarate_match_models_vertex_commands_11
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_13_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_13_model.inc"
    chaostgkarate_al_karate_match_models_13_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_11, chaostgkarate_al_karate_match_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_13 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_13.inc"
    chaostgkarate_al_karate_match_models_object_13_fields_0(&chaostgkarate_al_karate_match_models_13_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_14_model_polygon_commands[194] = {
ASSET_chaostgkarate_al_karate_match_models_14_model_polygon_commands
};

CnkNormalStream24 chaostgkarate_match_models_vertex_commands_12 = {
ASSET_chaostgkarate_match_models_vertex_commands_12
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_14_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_14_model.inc"
    chaostgkarate_al_karate_match_models_14_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_12, chaostgkarate_al_karate_match_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_14 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_14.inc"
    chaostgkarate_al_karate_match_models_object_14_fields_0(&chaostgkarate_al_karate_match_models_14_model, &chaostgkarate_al_karate_match_models_object_13, &chaostgkarate_al_karate_match_models_object_12)
};

Sint16 chaostgkarate_al_karate_match_models_15_model_polygon_commands[176] = {
ASSET_chaostgkarate_al_karate_match_models_15_model_polygon_commands
};

CnkNormalStream22 chaostgkarate_match_models_vertex_commands_13 = {
ASSET_chaostgkarate_match_models_vertex_commands_13
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_15_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_15_model.inc"
    chaostgkarate_al_karate_match_models_15_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_13, chaostgkarate_al_karate_match_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_15 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_15.inc"
    chaostgkarate_al_karate_match_models_object_15_fields_0(&chaostgkarate_al_karate_match_models_15_model, NULL, &chaostgkarate_al_karate_match_models_object_14)
};

Sint16 chaostgkarate_al_karate_match_models_16_model_polygon_commands[176] = {
ASSET_chaostgkarate_al_karate_match_models_16_model_polygon_commands
};

CnkNormalStream22 chaostgkarate_match_models_vertex_commands_14 = {
ASSET_chaostgkarate_match_models_vertex_commands_14
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_16_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_16_model.inc"
    chaostgkarate_al_karate_match_models_16_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_14, chaostgkarate_al_karate_match_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_16 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_16.inc"
    chaostgkarate_al_karate_match_models_object_16_fields_0(&chaostgkarate_al_karate_match_models_16_model, NULL, &chaostgkarate_al_karate_match_models_object_15)
};

Sint16 chaostgkarate_al_karate_match_models_17_model_polygon_commands[268] = {
ASSET_chaostgkarate_al_karate_match_models_17_model_polygon_commands
};

CnkNormalStream32 chaostgkarate_match_models_vertex_commands_15 = {
ASSET_chaostgkarate_match_models_vertex_commands_15
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_17_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_17_model.inc"
    chaostgkarate_al_karate_match_models_17_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_15, chaostgkarate_al_karate_match_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_17 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_17.inc"
    chaostgkarate_al_karate_match_models_object_17_fields_0(&chaostgkarate_al_karate_match_models_17_model, &chaostgkarate_al_karate_match_models_object_16, NULL)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_18 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_18.inc"
    chaostgkarate_al_karate_match_models_object_18_fields_0(NULL, &chaostgkarate_al_karate_match_models_object_17, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_19_model_polygon_commands[134] = {
ASSET_chaostgkarate_al_karate_match_models_19_model_polygon_commands
};

CnkNormalStream24 chaostgkarate_match_models_vertex_commands_16 = {
ASSET_chaostgkarate_match_models_vertex_commands_16
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_19_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_19_model.inc"
    chaostgkarate_al_karate_match_models_19_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_16, chaostgkarate_al_karate_match_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_19 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_19.inc"
    chaostgkarate_al_karate_match_models_object_19_fields_0(&chaostgkarate_al_karate_match_models_19_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_20_model_polygon_commands[134] = {
ASSET_chaostgkarate_al_karate_match_models_20_model_polygon_commands
};

CnkNormalStream24 chaostgkarate_match_models_vertex_commands_17 = {
ASSET_chaostgkarate_match_models_vertex_commands_17
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_20_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_20_model.inc"
    chaostgkarate_al_karate_match_models_20_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_17, chaostgkarate_al_karate_match_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_20 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_20.inc"
    chaostgkarate_al_karate_match_models_object_20_fields_0(&chaostgkarate_al_karate_match_models_20_model, NULL, &chaostgkarate_al_karate_match_models_object_19)
};

Sint16 chaostgkarate_al_karate_match_models_21_model_polygon_commands[170] = {
ASSET_chaostgkarate_al_karate_match_models_21_model_polygon_commands
};

CnkNormalStream20 chaostgkarate_match_models_vertex_commands_18 = {
ASSET_chaostgkarate_match_models_vertex_commands_18
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_21_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_21_model.inc"
    chaostgkarate_al_karate_match_models_21_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_18, chaostgkarate_al_karate_match_models_21_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_21 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_21.inc"
    chaostgkarate_al_karate_match_models_object_21_fields_0(&chaostgkarate_al_karate_match_models_21_model, NULL, &chaostgkarate_al_karate_match_models_object_20)
};

Sint16 chaostgkarate_al_karate_match_models_22_model_polygon_commands[48] = {
ASSET_chaostgkarate_al_karate_match_models_22_model_polygon_commands
};

CnkNormalStream10 chaostgkarate_match_models_vertex_commands_19 = {
ASSET_chaostgkarate_match_models_vertex_commands_19
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_22_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_22_model.inc"
    chaostgkarate_al_karate_match_models_22_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_19, chaostgkarate_al_karate_match_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_22 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_22.inc"
    chaostgkarate_al_karate_match_models_object_22_fields_0(&chaostgkarate_al_karate_match_models_22_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_23_model_polygon_commands[146] = {
ASSET_chaostgkarate_al_karate_match_models_23_model_polygon_commands
};

CnkNormalStream34 chaostgkarate_match_models_vertex_commands_20 = {
ASSET_chaostgkarate_match_models_vertex_commands_20
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_23_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_23_model.inc"
    chaostgkarate_al_karate_match_models_23_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_20, chaostgkarate_al_karate_match_models_23_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_23 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_23.inc"
    chaostgkarate_al_karate_match_models_object_23_fields_0(&chaostgkarate_al_karate_match_models_23_model, &chaostgkarate_al_karate_match_models_object_22, &chaostgkarate_al_karate_match_models_object_21)
};

Sint16 chaostgkarate_al_karate_match_models_24_model_polygon_commands[230] = {
ASSET_chaostgkarate_al_karate_match_models_24_model_polygon_commands
};

CnkNormalStream33 chaostgkarate_match_models_vertex_commands_21 = {
ASSET_chaostgkarate_match_models_vertex_commands_21
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_24_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_24_model.inc"
    chaostgkarate_al_karate_match_models_24_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_21, chaostgkarate_al_karate_match_models_24_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_24 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_24.inc"
    chaostgkarate_al_karate_match_models_object_24_fields_0(&chaostgkarate_al_karate_match_models_24_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_25_model_polygon_commands[530] = {
ASSET_chaostgkarate_al_karate_match_models_25_model_polygon_commands
};

CnkNormalStream106 chaostgkarate_match_models_vertex_commands_22 = {
ASSET_chaostgkarate_match_models_vertex_commands_22
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_25_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_25_model.inc"
    chaostgkarate_al_karate_match_models_25_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_22, chaostgkarate_al_karate_match_models_25_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_25 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_25.inc"
    chaostgkarate_al_karate_match_models_object_25_fields_0(&chaostgkarate_al_karate_match_models_25_model, NULL, &chaostgkarate_al_karate_match_models_object_24)
};

Sint16 chaostgkarate_al_karate_match_models_26_model_polygon_commands[96] = {
ASSET_chaostgkarate_al_karate_match_models_26_model_polygon_commands
};

CnkNormalStream32 chaostgkarate_match_models_vertex_commands_23 = {
ASSET_chaostgkarate_match_models_vertex_commands_23
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_26_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_26_model.inc"
    chaostgkarate_al_karate_match_models_26_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_23, chaostgkarate_al_karate_match_models_26_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_26 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_26.inc"
    chaostgkarate_al_karate_match_models_object_26_fields_0(&chaostgkarate_al_karate_match_models_26_model, NULL, &chaostgkarate_al_karate_match_models_object_25)
};

Sint16 chaostgkarate_al_karate_match_models_27_model_polygon_commands[230] = {
ASSET_chaostgkarate_al_karate_match_models_27_model_polygon_commands
};

CnkNormalStream33 chaostgkarate_match_models_vertex_commands_24 = {
ASSET_chaostgkarate_match_models_vertex_commands_24
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_27_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_27_model.inc"
    chaostgkarate_al_karate_match_models_27_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_24, chaostgkarate_al_karate_match_models_27_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_27 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_27.inc"
    chaostgkarate_al_karate_match_models_object_27_fields_0(&chaostgkarate_al_karate_match_models_27_model, NULL, &chaostgkarate_al_karate_match_models_object_26)
};

Sint16 chaostgkarate_al_karate_match_models_28_model_polygon_commands[678] = {
ASSET_chaostgkarate_al_karate_match_models_28_model_polygon_commands
};

CnkNormalStream79 chaostgkarate_match_models_vertex_commands_25 = {
ASSET_chaostgkarate_match_models_vertex_commands_25
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_28_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_28_model.inc"
    chaostgkarate_al_karate_match_models_28_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_25, chaostgkarate_al_karate_match_models_28_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_28 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_28.inc"
    chaostgkarate_al_karate_match_models_object_28_fields_0(&chaostgkarate_al_karate_match_models_28_model, &chaostgkarate_al_karate_match_models_object_27, &chaostgkarate_al_karate_match_models_object_23)
};

Sint16 chaostgkarate_al_karate_match_models_29_model_polygon_commands[152] = {
ASSET_chaostgkarate_al_karate_match_models_29_model_polygon_commands
};

CnkNormalStream16 chaostgkarate_match_models_vertex_commands_26 = {
ASSET_chaostgkarate_match_models_vertex_commands_26
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_29_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_29_model.inc"
    chaostgkarate_al_karate_match_models_29_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_26, chaostgkarate_al_karate_match_models_29_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_29 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_29.inc"
    chaostgkarate_al_karate_match_models_object_29_fields_0(&chaostgkarate_al_karate_match_models_29_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_30_model_polygon_commands[194] = {
ASSET_chaostgkarate_al_karate_match_models_30_model_polygon_commands
};

CnkNormalStream24 chaostgkarate_match_models_vertex_commands_27 = {
ASSET_chaostgkarate_match_models_vertex_commands_27
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_30_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_30_model.inc"
    chaostgkarate_al_karate_match_models_30_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_27, chaostgkarate_al_karate_match_models_30_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_30 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_30.inc"
    chaostgkarate_al_karate_match_models_object_30_fields_0(&chaostgkarate_al_karate_match_models_30_model, &chaostgkarate_al_karate_match_models_object_29, &chaostgkarate_al_karate_match_models_object_28)
};

Sint16 chaostgkarate_al_karate_match_models_31_model_polygon_commands[152] = {
ASSET_chaostgkarate_al_karate_match_models_31_model_polygon_commands
};

CnkNormalStream16 chaostgkarate_match_models_vertex_commands_28 = {
ASSET_chaostgkarate_match_models_vertex_commands_28
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_31_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_31_model.inc"
    chaostgkarate_al_karate_match_models_31_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_28, chaostgkarate_al_karate_match_models_31_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_31 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_31.inc"
    chaostgkarate_al_karate_match_models_object_31_fields_0(&chaostgkarate_al_karate_match_models_31_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_32_model_polygon_commands[194] = {
ASSET_chaostgkarate_al_karate_match_models_32_model_polygon_commands
};

CnkNormalStream24 chaostgkarate_match_models_vertex_commands_29 = {
ASSET_chaostgkarate_match_models_vertex_commands_29
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_32_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_32_model.inc"
    chaostgkarate_al_karate_match_models_32_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_29, chaostgkarate_al_karate_match_models_32_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_32 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_32.inc"
    chaostgkarate_al_karate_match_models_object_32_fields_0(&chaostgkarate_al_karate_match_models_32_model, &chaostgkarate_al_karate_match_models_object_31, &chaostgkarate_al_karate_match_models_object_30)
};

Sint16 chaostgkarate_al_karate_match_models_33_model_polygon_commands[176] = {
ASSET_chaostgkarate_al_karate_match_models_33_model_polygon_commands
};

CnkNormalStream22 chaostgkarate_match_models_vertex_commands_30 = {
ASSET_chaostgkarate_match_models_vertex_commands_30
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_33_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_33_model.inc"
    chaostgkarate_al_karate_match_models_33_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_30, chaostgkarate_al_karate_match_models_33_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_33 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_33.inc"
    chaostgkarate_al_karate_match_models_object_33_fields_0(&chaostgkarate_al_karate_match_models_33_model, NULL, &chaostgkarate_al_karate_match_models_object_32)
};

Sint16 chaostgkarate_al_karate_match_models_34_model_polygon_commands[182] = {
ASSET_chaostgkarate_al_karate_match_models_34_model_polygon_commands
};

CnkNormalStream22 chaostgkarate_match_models_vertex_commands_31 = {
ASSET_chaostgkarate_match_models_vertex_commands_31
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_34_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_34_model.inc"
    chaostgkarate_al_karate_match_models_34_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_31, chaostgkarate_al_karate_match_models_34_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_34 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_34.inc"
    chaostgkarate_al_karate_match_models_object_34_fields_0(&chaostgkarate_al_karate_match_models_34_model, NULL, &chaostgkarate_al_karate_match_models_object_33)
};

Sint16 chaostgkarate_al_karate_match_models_35_model_polygon_commands[268] = {
ASSET_chaostgkarate_al_karate_match_models_35_model_polygon_commands
};

CnkNormalStream32 chaostgkarate_match_models_vertex_commands_32 = {
ASSET_chaostgkarate_match_models_vertex_commands_32
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_35_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_35_model.inc"
    chaostgkarate_al_karate_match_models_35_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_32, chaostgkarate_al_karate_match_models_35_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_35 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_35.inc"
    chaostgkarate_al_karate_match_models_object_35_fields_0(&chaostgkarate_al_karate_match_models_35_model, &chaostgkarate_al_karate_match_models_object_34, NULL)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_36 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_36.inc"
    chaostgkarate_al_karate_match_models_object_36_fields_0(NULL, &chaostgkarate_al_karate_match_models_object_35, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_37_model_polygon_commands[78] = {
ASSET_chaostgkarate_al_karate_match_models_37_model_polygon_commands
};

CnkDiffuseStream12 chaostgkarate_match_models_vertex_commands_33 = {
ASSET_chaostgkarate_match_models_vertex_commands_33
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_37_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_37_model.inc"
    chaostgkarate_al_karate_match_models_37_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_33, chaostgkarate_al_karate_match_models_37_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_37 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_37.inc"
    chaostgkarate_al_karate_match_models_object_37_fields_0(&chaostgkarate_al_karate_match_models_37_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_38_model_polygon_commands[78] = {
ASSET_chaostgkarate_al_karate_match_models_38_model_polygon_commands
};

CnkDiffuseStream12 chaostgkarate_match_models_vertex_commands_34 = {
ASSET_chaostgkarate_match_models_vertex_commands_34
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_38_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_38_model.inc"
    chaostgkarate_al_karate_match_models_38_model_fields_0((Sint32*)&chaostgkarate_match_models_vertex_commands_34, chaostgkarate_al_karate_match_models_38_model_polygon_commands)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_38 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_38.inc"
    chaostgkarate_al_karate_match_models_object_38_fields_0(&chaostgkarate_al_karate_match_models_38_model, NULL, NULL)
};

#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[65];
    Uint32 end;
} CnkNormalStream65;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;

extern char texname_al_karate_add_select_race01[18];
extern char texname_al_karate_add_select_karate_ja[21];
extern char texname_al_karate_add_parameter_karate_ja[24];

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_01[10] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_01
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_01[47] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_01
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_02[26] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_02
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_02[47] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_02
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_03[46] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_03
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_03[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_03
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_04[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_04
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_05[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_05
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_06[48] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_06
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_04[49] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_04
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_07[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_07
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_08[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_08
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_09[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_09
};

NJS_MDATA3 chaostgkarate_al_karate_match_models_01_motion_tracks[18] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_01_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_0(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_1(chaostgkarate_al_karate_match_models_vector_keys_01, chaostgkarate_al_karate_match_models_angle_keys_01, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_2(chaostgkarate_al_karate_match_models_vector_keys_02, chaostgkarate_al_karate_match_models_angle_keys_02, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_3(chaostgkarate_al_karate_match_models_vector_keys_03, chaostgkarate_al_karate_match_models_angle_keys_03, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_4(NULL, chaostgkarate_al_karate_match_models_angle_keys_04, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_5(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_6(NULL, chaostgkarate_al_karate_match_models_angle_keys_05, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_7(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_8(NULL, chaostgkarate_al_karate_match_models_angle_keys_06, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_9(chaostgkarate_al_karate_match_models_vector_keys_04, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_10(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_11(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_12(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_13(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_14(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_15(NULL, chaostgkarate_al_karate_match_models_angle_keys_07, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_16(NULL, chaostgkarate_al_karate_match_models_angle_keys_08, NULL) },
    { chaostgkarate_al_karate_match_models_01_motion_tracks_fields_17(NULL, chaostgkarate_al_karate_match_models_angle_keys_09, NULL) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_01 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_01.inc"
    chaostgkarate_al_karate_match_models_motion_01_fields_0(chaostgkarate_al_karate_match_models_01_motion_tracks)
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_05[10] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_05
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_10[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_10
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_06[36] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_06
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_11[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_11
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_07[26] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_07
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_12[47] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_12
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_13[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_13
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_14[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_14
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_15[48] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_15
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_08[49] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_08
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_16[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_16
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_17[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_17
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_18[49] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_18
};

NJS_MDATA3 chaostgkarate_al_karate_match_models_02_motion_tracks[18] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_02_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_0(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_1(chaostgkarate_al_karate_match_models_vector_keys_05, chaostgkarate_al_karate_match_models_angle_keys_10, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_2(chaostgkarate_al_karate_match_models_vector_keys_06, chaostgkarate_al_karate_match_models_angle_keys_11, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_3(chaostgkarate_al_karate_match_models_vector_keys_07, chaostgkarate_al_karate_match_models_angle_keys_12, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_4(NULL, chaostgkarate_al_karate_match_models_angle_keys_13, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_5(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_6(NULL, chaostgkarate_al_karate_match_models_angle_keys_14, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_7(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_8(NULL, chaostgkarate_al_karate_match_models_angle_keys_15, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_9(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_10(chaostgkarate_al_karate_match_models_vector_keys_08, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_11(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_12(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_13(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_14(NULL, NULL, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_15(NULL, chaostgkarate_al_karate_match_models_angle_keys_16, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_16(NULL, chaostgkarate_al_karate_match_models_angle_keys_17, NULL) },
    { chaostgkarate_al_karate_match_models_02_motion_tracks_fields_17(NULL, chaostgkarate_al_karate_match_models_angle_keys_18, NULL) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_02 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_02.inc"
    chaostgkarate_al_karate_match_models_motion_02_fields_0(chaostgkarate_al_karate_match_models_02_motion_tracks)
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_09[19] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_09
};

NJS_MDATA2 chaostgkarate_al_karate_match_models_03_motion_tracks[1] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_03_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_03_motion_tracks_fields_0(chaostgkarate_al_karate_match_models_vector_keys_09, NULL) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_03 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_03.inc"
    chaostgkarate_al_karate_match_models_motion_03_fields_0(chaostgkarate_al_karate_match_models_03_motion_tracks)
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_10[19] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_10
};

NJS_MDATA2 chaostgkarate_al_karate_match_models_04_motion_tracks[1] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_04_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_04_motion_tracks_fields_0(chaostgkarate_al_karate_match_models_vector_keys_10, NULL) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_04 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_04.inc"
    chaostgkarate_al_karate_match_models_motion_04_fields_0(chaostgkarate_al_karate_match_models_04_motion_tracks)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_04[80] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_04
};

CnkNormalStream11 chaostgkarate_al_karate_match_models_vertices_03 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_03
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_39_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_39_model.inc"
    chaostgkarate_al_karate_match_models_39_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_03, chaostgkarate_al_karate_match_models_polygons_04)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_39 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_39.inc"
    chaostgkarate_al_karate_match_models_object_39_fields_0(&chaostgkarate_al_karate_match_models_39_model, NULL, NULL)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_40 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_40.inc"
    chaostgkarate_al_karate_match_models_object_40_fields_0(NULL, &chaostgkarate_al_karate_match_models_object_39, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_05[146] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_05
};

CnkNormalStream16 chaostgkarate_al_karate_match_models_vertices_04 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_04
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_41_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_41_model.inc"
    chaostgkarate_al_karate_match_models_41_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_04, chaostgkarate_al_karate_match_models_polygons_05)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_41 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_41.inc"
    chaostgkarate_al_karate_match_models_object_41_fields_0(&chaostgkarate_al_karate_match_models_41_model, &chaostgkarate_al_karate_match_models_object_40, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_06[94] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_06
};

CnkNormalStream11 chaostgkarate_al_karate_match_models_vertices_05 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_05
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_42_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_42_model.inc"
    chaostgkarate_al_karate_match_models_42_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_05, chaostgkarate_al_karate_match_models_polygons_06)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_42 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_42.inc"
    chaostgkarate_al_karate_match_models_object_42_fields_0(&chaostgkarate_al_karate_match_models_42_model, NULL, NULL)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_43 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_43.inc"
    chaostgkarate_al_karate_match_models_object_43_fields_0(NULL, &chaostgkarate_al_karate_match_models_object_42, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_07[146] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_07
};

CnkNormalStream16 chaostgkarate_al_karate_match_models_vertices_06 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_06
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_44_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_44_model.inc"
    chaostgkarate_al_karate_match_models_44_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_06, chaostgkarate_al_karate_match_models_polygons_07)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_44 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_44.inc"
    chaostgkarate_al_karate_match_models_object_44_fields_0(&chaostgkarate_al_karate_match_models_44_model, &chaostgkarate_al_karate_match_models_object_43, &chaostgkarate_al_karate_match_models_object_41)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_08[210] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_08
};

CnkNormalStream23 chaostgkarate_al_karate_match_models_vertices_07 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_07
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_45_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_45_model.inc"
    chaostgkarate_al_karate_match_models_45_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_07, chaostgkarate_al_karate_match_models_polygons_08)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_45 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_45.inc"
    chaostgkarate_al_karate_match_models_object_45_fields_0(&chaostgkarate_al_karate_match_models_45_model, NULL, NULL)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_09[492] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_09
};

CnkNormalStream65 chaostgkarate_al_karate_match_models_vertices_08 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_08
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_46_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_46_model.inc"
    chaostgkarate_al_karate_match_models_46_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_08, chaostgkarate_al_karate_match_models_polygons_09)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_46 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_46.inc"
    chaostgkarate_al_karate_match_models_object_46_fields_0(&chaostgkarate_al_karate_match_models_46_model, &chaostgkarate_al_karate_match_models_object_45, &chaostgkarate_al_karate_match_models_object_44)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_10[150] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_10
};

CnkNormalStream13 chaostgkarate_al_karate_match_models_vertices_09 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_09
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_47_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_47_model.inc"
    chaostgkarate_al_karate_match_models_47_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_09, chaostgkarate_al_karate_match_models_polygons_10)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_47 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_47.inc"
    chaostgkarate_al_karate_match_models_object_47_fields_0(&chaostgkarate_al_karate_match_models_47_model, NULL, &chaostgkarate_al_karate_match_models_object_46)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_11[142] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_11
};

CnkNormalStream13 chaostgkarate_al_karate_match_models_vertices_10 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_10
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_48_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_48_model.inc"
    chaostgkarate_al_karate_match_models_48_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_10, chaostgkarate_al_karate_match_models_polygons_11)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_48 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_48.inc"
    chaostgkarate_al_karate_match_models_object_48_fields_0(&chaostgkarate_al_karate_match_models_48_model, NULL, &chaostgkarate_al_karate_match_models_object_47)
};

Sint16 chaostgkarate_al_karate_match_models_polygons_12[188] = {
ASSET_chaostgkarate_al_karate_match_models_polygons_12
};

CnkNormalStream23 chaostgkarate_al_karate_match_models_vertices_11 = {
ASSET_chaostgkarate_al_karate_match_models_vertices_11
};

NJS_CNK_MODEL chaostgkarate_al_karate_match_models_49_model = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_49_model.inc"
    chaostgkarate_al_karate_match_models_49_model_fields_0((Sint32*)&chaostgkarate_al_karate_match_models_vertices_11, chaostgkarate_al_karate_match_models_polygons_12)
};

NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_49 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_object_49.inc"
    chaostgkarate_al_karate_match_models_object_49_fields_0(&chaostgkarate_al_karate_match_models_49_model, &chaostgkarate_al_karate_match_models_object_48, NULL)
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_11[9] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_11
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_19[9] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_19
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_12[9] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_12
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_20[9] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_20
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_13[9] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_13
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_21[9] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_21
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_14[2] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_14
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_22[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_22
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_23[9] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_23
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_24[9] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_24
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_25[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_25
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_26[9] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_26
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_27[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_27
};

NJS_MDATA2 chaostgkarate_al_karate_match_models_05_motion_tracks[11] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_05_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_0(chaostgkarate_al_karate_match_models_vector_keys_11, chaostgkarate_al_karate_match_models_angle_keys_19) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_1(chaostgkarate_al_karate_match_models_vector_keys_12, chaostgkarate_al_karate_match_models_angle_keys_20) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_2(chaostgkarate_al_karate_match_models_vector_keys_13, chaostgkarate_al_karate_match_models_angle_keys_21) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_3(chaostgkarate_al_karate_match_models_vector_keys_14, chaostgkarate_al_karate_match_models_angle_keys_22) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_4(NULL, chaostgkarate_al_karate_match_models_angle_keys_23) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_5(NULL, chaostgkarate_al_karate_match_models_angle_keys_24) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_6(NULL, chaostgkarate_al_karate_match_models_angle_keys_25) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_8(NULL, chaostgkarate_al_karate_match_models_angle_keys_26) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_05_motion_tracks_fields_10(NULL, chaostgkarate_al_karate_match_models_angle_keys_27) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_05 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_05.inc"
    chaostgkarate_al_karate_match_models_motion_05_fields_0(chaostgkarate_al_karate_match_models_05_motion_tracks)
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_15[7] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_15
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_28[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_28
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_16[2] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_16
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_29[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_29
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_17[2] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_17
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_30[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_30
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_31[8] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_31
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_32[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_32
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_33[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_33
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_34[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_34
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_35[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_35
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_36[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_36
};

NJS_MDATA2 chaostgkarate_al_karate_match_models_06_motion_tracks[11] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_06_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_1(chaostgkarate_al_karate_match_models_vector_keys_15, chaostgkarate_al_karate_match_models_angle_keys_28) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_2(chaostgkarate_al_karate_match_models_vector_keys_16, chaostgkarate_al_karate_match_models_angle_keys_29) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_3(chaostgkarate_al_karate_match_models_vector_keys_17, chaostgkarate_al_karate_match_models_angle_keys_30) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_5(NULL, chaostgkarate_al_karate_match_models_angle_keys_31) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_6(NULL, chaostgkarate_al_karate_match_models_angle_keys_32) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_7(NULL, chaostgkarate_al_karate_match_models_angle_keys_33) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_8(NULL, chaostgkarate_al_karate_match_models_angle_keys_34) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_9(NULL, chaostgkarate_al_karate_match_models_angle_keys_35) },
    { chaostgkarate_al_karate_match_models_06_motion_tracks_fields_10(NULL, chaostgkarate_al_karate_match_models_angle_keys_36) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_06 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_06.inc"
    chaostgkarate_al_karate_match_models_motion_06_fields_0(chaostgkarate_al_karate_match_models_06_motion_tracks)
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_37[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_37
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_38[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_38
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_18[7] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_18
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_39[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_39
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_19[2] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_19
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_40[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_40
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_41[7] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_41
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_42[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_42
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_43[8] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_43
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_44[5] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_44
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_45[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_45
};

NJS_MDATA2 chaostgkarate_al_karate_match_models_07_motion_tracks[11] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_07_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_0(NULL, chaostgkarate_al_karate_match_models_angle_keys_37) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_1(NULL, chaostgkarate_al_karate_match_models_angle_keys_38) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_2(chaostgkarate_al_karate_match_models_vector_keys_18, chaostgkarate_al_karate_match_models_angle_keys_39) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_3(chaostgkarate_al_karate_match_models_vector_keys_19, chaostgkarate_al_karate_match_models_angle_keys_40) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_5(NULL, chaostgkarate_al_karate_match_models_angle_keys_41) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_6(NULL, chaostgkarate_al_karate_match_models_angle_keys_42) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_8(NULL, chaostgkarate_al_karate_match_models_angle_keys_43) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_9(NULL, chaostgkarate_al_karate_match_models_angle_keys_44) },
    { chaostgkarate_al_karate_match_models_07_motion_tracks_fields_10(NULL, chaostgkarate_al_karate_match_models_angle_keys_45) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_07 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_07.inc"
    chaostgkarate_al_karate_match_models_motion_07_fields_0(chaostgkarate_al_karate_match_models_07_motion_tracks)
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_20[12] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_20
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_46[12] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_46
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_21[12] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_21
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_47[12] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_47
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_22[2] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_22
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_48[12] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_48
};

NJS_MKEY_F chaostgkarate_al_karate_match_models_vector_keys_23[2] = {
ASSET_chaostgkarate_al_karate_match_models_vector_keys_23
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_49[12] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_49
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_50[12] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_50
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_51[12] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_51
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_52[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_52
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_53[12] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_53
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_54[12] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_54
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_55[2] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_55
};

NJS_MDATA2 chaostgkarate_al_karate_match_models_08_motion_tracks[11] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_08_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_0(chaostgkarate_al_karate_match_models_vector_keys_20, chaostgkarate_al_karate_match_models_angle_keys_46) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_1(chaostgkarate_al_karate_match_models_vector_keys_21, chaostgkarate_al_karate_match_models_angle_keys_47) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_2(chaostgkarate_al_karate_match_models_vector_keys_22, chaostgkarate_al_karate_match_models_angle_keys_48) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_3(chaostgkarate_al_karate_match_models_vector_keys_23, chaostgkarate_al_karate_match_models_angle_keys_49) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_5(NULL, chaostgkarate_al_karate_match_models_angle_keys_50) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_6(NULL, chaostgkarate_al_karate_match_models_angle_keys_51) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_7(NULL, chaostgkarate_al_karate_match_models_angle_keys_52) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_8(NULL, chaostgkarate_al_karate_match_models_angle_keys_53) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_9(NULL, chaostgkarate_al_karate_match_models_angle_keys_54) },
    { chaostgkarate_al_karate_match_models_08_motion_tracks_fields_10(NULL, chaostgkarate_al_karate_match_models_angle_keys_55) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_08 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_08.inc"
    chaostgkarate_al_karate_match_models_motion_08_fields_0(chaostgkarate_al_karate_match_models_08_motion_tracks)
};

char texname_al_karate_add_select_race01[18] __attribute__((aligned(4))) = "add_select_race01";

char texname_al_karate_add_select_karate_ja[21] __attribute__((aligned(4))) = "add_select_karate_ja";

char texname_al_karate_add_parameter_karate_ja[24] __attribute__((aligned(4))) = "add_parameter_karate_ja";

NJS_TEXNAME chaostgkarate_al_karate_match_models_texture_descriptors_02[9] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_texture_descriptors_02.inc"
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_0(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_1(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_2(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_3(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_4(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_5(NULL) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_6(texname_al_karate_add_select_race01) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_7(texname_al_karate_add_select_karate_ja) },
    { chaostgkarate_al_karate_match_models_texture_descriptors_02_fields_8(texname_al_karate_add_parameter_karate_ja) },
};

NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_02 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_texture_list_02.inc"
    chaostgkarate_al_karate_match_models_texture_list_02_fields_0(chaostgkarate_al_karate_match_models_texture_descriptors_02)
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_56[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_56
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_57[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_57
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_58[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_58
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_59[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_59
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_60[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_60
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_61[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_61
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_62[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_62
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_63[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_63
};

NJS_MDATA2 chaostgkarate_al_karate_match_models_09_motion_tracks[18] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_09_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_1(NULL, chaostgkarate_al_karate_match_models_angle_keys_56) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_2(NULL, chaostgkarate_al_karate_match_models_angle_keys_57) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_3(NULL, chaostgkarate_al_karate_match_models_angle_keys_58) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_4(NULL, chaostgkarate_al_karate_match_models_angle_keys_59) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_6(NULL, chaostgkarate_al_karate_match_models_angle_keys_60) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_8(NULL, chaostgkarate_al_karate_match_models_angle_keys_61) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_10(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_11(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_16(NULL, chaostgkarate_al_karate_match_models_angle_keys_62) },
    { chaostgkarate_al_karate_match_models_09_motion_tracks_fields_17(NULL, chaostgkarate_al_karate_match_models_angle_keys_63) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_09 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_09.inc"
    chaostgkarate_al_karate_match_models_motion_09_fields_0(chaostgkarate_al_karate_match_models_09_motion_tracks)
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_64[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_64
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_65[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_65
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_66[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_66
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_67[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_67
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_68[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_68
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_69[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_69
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_70[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_70
};

NJS_MKEY_A chaostgkarate_al_karate_match_models_angle_keys_71[11] = {
ASSET_chaostgkarate_al_karate_match_models_angle_keys_71
};

NJS_MDATA2 chaostgkarate_al_karate_match_models_10_motion_tracks[18] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_10_motion_tracks.inc"
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_1(NULL, chaostgkarate_al_karate_match_models_angle_keys_64) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_2(NULL, chaostgkarate_al_karate_match_models_angle_keys_65) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_3(NULL, chaostgkarate_al_karate_match_models_angle_keys_66) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_4(NULL, chaostgkarate_al_karate_match_models_angle_keys_67) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_6(NULL, chaostgkarate_al_karate_match_models_angle_keys_68) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_8(NULL, chaostgkarate_al_karate_match_models_angle_keys_69) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_10(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_11(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_16(NULL, chaostgkarate_al_karate_match_models_angle_keys_70) },
    { chaostgkarate_al_karate_match_models_10_motion_tracks_fields_17(NULL, chaostgkarate_al_karate_match_models_angle_keys_71) },
};

NJS_MOTION chaostgkarate_al_karate_match_models_motion_10 = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_match_models_motion_10.inc"
    chaostgkarate_al_karate_match_models_motion_10_fields_0(chaostgkarate_al_karate_match_models_10_motion_tracks)
};
