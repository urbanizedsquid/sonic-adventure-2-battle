#include "assets/stg35D/miu_scene_models.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[31];
    Uint32 end;
} CnkDiffuseStream31;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[83];
    Uint32 end;
} CnkDiffuseStream83;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[3];
    Uint32 end;
} CnkDiffuseStream3;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream6[(sizeof(CnkDiffuseStream6) == 108) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream31[(sizeof(CnkDiffuseStream31) == 508) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream83[(sizeof(CnkDiffuseStream83) == 1340) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream3[(sizeof(CnkDiffuseStream3) == 60) ? 1 : -1];
extern char cannons_core_eggman_miu_tx_ccpoison001_name[15];
extern char cannons_core_eggman_miu_miu128_cg017_name[13];
extern char cannons_core_eggman_miu_miu128_cg022_name[13];
extern char cannons_core_eggman_miu_miu32_ee001_name[12];
extern char cannons_core_eggman_miu_miu64_cg003_name[12];
extern char cannons_core_eggman_miu_miu64_cg004_name[12];
extern char cannons_core_eggman_miu_miu64_cg009_name[12];
extern char cannons_core_eggman_miu_miu64_cg012_name[12];
extern char cannons_core_eggman_miu_miu64_ee002_name[12];
extern char cannons_core_eggman_miu_tx_ccpoison001_name[15];
extern char cannons_core_eggman_miu_miu64_ee003_name[12];
extern NJS_TEXNAME cannons_core_eggman_miu_scene_models_01_texture_names[10];
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_01;
extern Sint16 cannons_core_eggman_miu_scene_models_01_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_miu_scene_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_01;
extern Sint16 cannons_core_eggman_miu_scene_models_02_model_polygon_commands[222];
extern CnkDiffuseStream31 cannons_core_eggman_miu_scene_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_02;
extern Sint16 cannons_core_eggman_miu_scene_models_03_model_polygon_commands[32];
extern CnkDiffuseStream6 cannons_core_eggman_miu_scene_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_03;
extern Sint16 cannons_core_eggman_miu_scene_models_04_model_polygon_commands[222];
extern CnkDiffuseStream31 cannons_core_eggman_miu_scene_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_04;
extern Sint16 cannons_core_eggman_miu_scene_models_05_model_polygon_commands[506];
extern CnkDiffuseStream83 cannons_core_eggman_miu_scene_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_05;
extern NJS_TEXNAME cannons_core_eggman_miu_scene_models_02_texture_names[4];
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_02;
extern Sint16 cannons_core_eggman_miu_scene_models_06_model_polygon_commands[194];
extern CnkDiffuseStream26 cannons_core_eggman_miu_scene_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_06;
extern Sint16 cannons_core_eggman_miu_scene_models_07_model_polygon_commands[194];
extern CnkDiffuseStream26 cannons_core_eggman_miu_scene_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_07_model;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_07;
extern NJS_TEXNAME cannons_core_eggman_miu_scene_models_03_texture_names[1];
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_03;
extern Sint16 cannons_core_eggman_miu_scene_models_model_08_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_eggman_miu_scene_models_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_model_08;
extern NJS_TEXNAME cannons_core_eggman_miu_scene_models_04_texture_names[1];
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_04;
extern Sint16 cannons_core_eggman_miu_scene_models_model_09_polygon_commands[24];
extern CnkDiffuseStream3 cannons_core_eggman_miu_scene_models_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_model_09;

char cannons_core_eggman_miu_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

char cannons_core_eggman_miu_miu128_cg017_name[13] __attribute__((aligned(4))) = "miu128_cg017";

char cannons_core_eggman_miu_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_eggman_miu_miu32_ee001_name[12] __attribute__((aligned(4))) = "miu32_ee001";

char cannons_core_eggman_miu_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cannons_core_eggman_miu_miu64_cg004_name[12] __attribute__((aligned(4))) = "miu64_cg004";

char cannons_core_eggman_miu_miu64_cg009_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char cannons_core_eggman_miu_miu64_cg012_name[12] __attribute__((aligned(4))) = "miu64_cg012";

char cannons_core_eggman_miu_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char cannons_core_eggman_miu_miu64_ee003_name[12] __attribute__((aligned(4))) = "miu64_ee003";

NJS_TEXNAME cannons_core_eggman_miu_scene_models_01_texture_names[10] = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_01_texture_names.inc"
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_0(cannons_core_eggman_miu_tx_ccpoison001_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_1(cannons_core_eggman_miu_miu128_cg017_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_2(cannons_core_eggman_miu_miu128_cg022_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_3(cannons_core_eggman_miu_miu32_ee001_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_4(cannons_core_eggman_miu_miu64_cg003_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_5(cannons_core_eggman_miu_miu64_cg004_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_6(cannons_core_eggman_miu_miu64_cg009_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_7(cannons_core_eggman_miu_miu64_cg012_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_8(cannons_core_eggman_miu_miu64_ee002_name) },
    { cannons_core_eggman_miu_scene_models_01_texture_names_fields_9(cannons_core_eggman_miu_miu64_ee003_name) },
};

NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_01 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_texture_list_01.inc"
    cannons_core_eggman_miu_scene_models_texture_list_01_fields_0(cannons_core_eggman_miu_scene_models_01_texture_names)
};

Sint16 cannons_core_eggman_miu_scene_models_01_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_miu_scene_models_01_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_miu_scene_models_vertex_commands_01 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_01_model = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_01_model.inc"
    cannons_core_eggman_miu_scene_models_01_model_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_01, cannons_core_eggman_miu_scene_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_01 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_object_01.inc"
    cannons_core_eggman_miu_scene_models_object_01_fields_0(&cannons_core_eggman_miu_scene_models_01_model, NULL, NULL)
};

Sint16 cannons_core_eggman_miu_scene_models_02_model_polygon_commands[222] = {
ASSET_cannons_core_eggman_miu_scene_models_02_model_polygon_commands
};

CnkDiffuseStream31 cannons_core_eggman_miu_scene_models_vertex_commands_02 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_02_model = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_02_model.inc"
    cannons_core_eggman_miu_scene_models_02_model_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_02, cannons_core_eggman_miu_scene_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_02 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_object_02.inc"
    cannons_core_eggman_miu_scene_models_object_02_fields_0(&cannons_core_eggman_miu_scene_models_02_model, &cannons_core_eggman_miu_scene_models_object_01, NULL)
};

Sint16 cannons_core_eggman_miu_scene_models_03_model_polygon_commands[32] = {
ASSET_cannons_core_eggman_miu_scene_models_03_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_eggman_miu_scene_models_vertex_commands_03 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_03_model = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_03_model.inc"
    cannons_core_eggman_miu_scene_models_03_model_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_03, cannons_core_eggman_miu_scene_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_03 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_object_03.inc"
    cannons_core_eggman_miu_scene_models_object_03_fields_0(&cannons_core_eggman_miu_scene_models_03_model, NULL, NULL)
};

Sint16 cannons_core_eggman_miu_scene_models_04_model_polygon_commands[222] = {
ASSET_cannons_core_eggman_miu_scene_models_04_model_polygon_commands
};

CnkDiffuseStream31 cannons_core_eggman_miu_scene_models_vertex_commands_04 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_04_model = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_04_model.inc"
    cannons_core_eggman_miu_scene_models_04_model_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_04, cannons_core_eggman_miu_scene_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_04 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_object_04.inc"
    cannons_core_eggman_miu_scene_models_object_04_fields_0(&cannons_core_eggman_miu_scene_models_04_model, &cannons_core_eggman_miu_scene_models_object_03, &cannons_core_eggman_miu_scene_models_object_02)
};

Sint16 cannons_core_eggman_miu_scene_models_05_model_polygon_commands[506] = {
ASSET_cannons_core_eggman_miu_scene_models_05_model_polygon_commands
};

CnkDiffuseStream83 cannons_core_eggman_miu_scene_models_vertex_commands_05 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_05_model = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_05_model.inc"
    cannons_core_eggman_miu_scene_models_05_model_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_05, cannons_core_eggman_miu_scene_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_05 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_object_05.inc"
    cannons_core_eggman_miu_scene_models_object_05_fields_0(&cannons_core_eggman_miu_scene_models_05_model, &cannons_core_eggman_miu_scene_models_object_04, NULL)
};

NJS_TEXNAME cannons_core_eggman_miu_scene_models_02_texture_names[4] = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_02_texture_names.inc"
    { cannons_core_eggman_miu_scene_models_02_texture_names_fields_0(cannons_core_eggman_miu_miu128_cg017_name) },
    { cannons_core_eggman_miu_scene_models_02_texture_names_fields_1(cannons_core_eggman_miu_miu128_cg022_name) },
    { cannons_core_eggman_miu_scene_models_02_texture_names_fields_2(cannons_core_eggman_miu_miu64_cg003_name) },
    { cannons_core_eggman_miu_scene_models_02_texture_names_fields_3(cannons_core_eggman_miu_miu64_cg004_name) },
};

NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_02 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_texture_list_02.inc"
    cannons_core_eggman_miu_scene_models_texture_list_02_fields_0(cannons_core_eggman_miu_scene_models_02_texture_names)
};

Sint16 cannons_core_eggman_miu_scene_models_06_model_polygon_commands[194] = {
ASSET_cannons_core_eggman_miu_scene_models_06_model_polygon_commands
};

CnkDiffuseStream26 cannons_core_eggman_miu_scene_models_vertex_commands_06 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_06_model = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_06_model.inc"
    cannons_core_eggman_miu_scene_models_06_model_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_06, cannons_core_eggman_miu_scene_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_06 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_object_06.inc"
    cannons_core_eggman_miu_scene_models_object_06_fields_0(&cannons_core_eggman_miu_scene_models_06_model, NULL, NULL)
};

Sint16 cannons_core_eggman_miu_scene_models_07_model_polygon_commands[194] = {
ASSET_cannons_core_eggman_miu_scene_models_07_model_polygon_commands
};

CnkDiffuseStream26 cannons_core_eggman_miu_scene_models_vertex_commands_07 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_07_model = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_07_model.inc"
    cannons_core_eggman_miu_scene_models_07_model_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_07, cannons_core_eggman_miu_scene_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_07 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_object_07.inc"
    cannons_core_eggman_miu_scene_models_object_07_fields_0(&cannons_core_eggman_miu_scene_models_07_model, NULL, &cannons_core_eggman_miu_scene_models_object_06)
};

NJS_TEXNAME cannons_core_eggman_miu_scene_models_03_texture_names[1] = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_03_texture_names.inc"
    { cannons_core_eggman_miu_scene_models_03_texture_names_fields_0(cannons_core_eggman_miu_miu64_ee002_name) },
};

NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_03 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_texture_list_03.inc"
    cannons_core_eggman_miu_scene_models_texture_list_03_fields_0(cannons_core_eggman_miu_scene_models_03_texture_names)
};

Sint16 cannons_core_eggman_miu_scene_models_model_08_polygon_commands[26] = {
ASSET_cannons_core_eggman_miu_scene_models_model_08_polygon_commands
};

CnkDiffuseStream4 cannons_core_eggman_miu_scene_models_vertex_commands_08 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_model_08 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_model_08.inc"
    cannons_core_eggman_miu_scene_models_model_08_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_08, cannons_core_eggman_miu_scene_models_model_08_polygon_commands)
};

NJS_TEXNAME cannons_core_eggman_miu_scene_models_04_texture_names[1] = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_04_texture_names.inc"
    { cannons_core_eggman_miu_scene_models_04_texture_names_fields_0(cannons_core_eggman_miu_miu64_ee002_name) },
};

NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_04 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_texture_list_04.inc"
    cannons_core_eggman_miu_scene_models_texture_list_04_fields_0(cannons_core_eggman_miu_scene_models_04_texture_names)
};

Sint16 cannons_core_eggman_miu_scene_models_model_09_polygon_commands[24] = {
ASSET_cannons_core_eggman_miu_scene_models_model_09_polygon_commands
};

CnkDiffuseStream3 cannons_core_eggman_miu_scene_models_vertex_commands_09 = {
ASSET_cannons_core_eggman_miu_scene_models_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_model_09 = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_model_09.inc"
    cannons_core_eggman_miu_scene_models_model_09_fields_0((Sint32*)&cannons_core_eggman_miu_scene_models_vertex_commands_09, cannons_core_eggman_miu_scene_models_model_09_polygon_commands)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_04;
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_03;
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_02;

NJS_TEXLIST *cannons_core_eggman_miu_scene_models_texture_list_table[5] = {
#include "assets/stg35D/cannons_core_eggman_miu_scene_models_texture_list_table.inc"
    cannons_core_eggman_miu_scene_models_texture_list_table_fields_0(&cannons_core_eggman_miu_scene_models_texture_list_01, &cannons_core_eggman_miu_scene_models_texture_list_04, &cannons_core_eggman_miu_scene_models_texture_list_03, &cannons_core_eggman_miu_scene_models_texture_list_02),
};

CCL_INFO cannons_core_eggman_miu_scene_models_collision_shapes_01[3] = {
ASSET_cannons_core_eggman_miu_scene_models_collision_shapes_01
};

CCL_INFO cannons_core_eggman_miu_scene_models_collision_shapes_02[1] = {
ASSET_cannons_core_eggman_miu_scene_models_collision_shapes_02
};

f32 cannons_core_eggman_capsule_damage_radius_growth_step =
ASSET_lbl_35_data_71AE4
;
f32 cannons_core_eggman_capsule_blast_shake_velocity =
ASSET_lbl_35_data_71AE8
;
f32 cannons_core_eggman_capsule_followup_shake_velocity =
ASSET_lbl_35_data_71AEC
;
