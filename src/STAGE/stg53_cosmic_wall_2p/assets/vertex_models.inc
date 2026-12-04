#include "assets/stg53D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38,620);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
size_assert(CnkDiffuseStream9,156);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13,324);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32,780);
extern NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_01[1];
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_01;
extern Sint16 cosmic_wall_2p_vertex_models_polygons_01[319];
extern CnkDiffuseStream38 cosmic_wall_2p_vertex_models_vertices_01;
extern NJS_CNK_MODEL cosmic_wall_2p_vertex_models_01_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_01;
extern char cosmic_wall_2p_vertex_models_miu64_meh001_texture_name[13];
extern NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_02[2];
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_02;
extern Sint16 cosmic_wall_2p_vertex_models_polygons_02[115];
extern CnkDiffuseStream15 cosmic_wall_2p_vertex_models_vertices_02;
extern NJS_CNK_MODEL cosmic_wall_2p_vertex_models_02_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_02;
extern NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_03[2];
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_03;
extern Sint16 cosmic_wall_2p_vertex_models_polygons_03[91];
extern CnkDiffuseStream9 cosmic_wall_2p_vertex_models_vertices_03;
extern NJS_CNK_MODEL cosmic_wall_2p_vertex_models_03_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_03;
extern char cosmic_wall_2p_vertex_models_miu128_fr002_texture_name[13];
extern char cosmic_wall_2p_vertex_models_miu256_fr001_texture_name[13];
extern NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_04[2];
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_04;
extern Sint16 cosmic_wall_2p_vertex_models_polygons_04[351];
extern CnkNormalStream32 cosmic_wall_2p_vertex_models_vertices_04;
extern NJS_CNK_MODEL cosmic_wall_2p_vertex_models_04_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_04;
extern NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_05[2];
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_05;
extern Sint16 cosmic_wall_2p_vertex_models_polygons_05[249];
extern CnkNormalStream22 cosmic_wall_2p_vertex_models_vertices_05;
extern NJS_CNK_MODEL cosmic_wall_2p_vertex_models_05_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_05;
extern NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_06[2];
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_06;
extern Sint16 cosmic_wall_2p_vertex_models_polygons_06[133];
extern CnkNormalStream13 cosmic_wall_2p_vertex_models_vertices_06;
extern NJS_CNK_MODEL cosmic_wall_2p_vertex_models_06_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_06;
extern NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_07[1];
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_07;
extern Sint16 cosmic_wall_2p_vertex_models_polygons_07[89];
extern CnkNormalStream10 cosmic_wall_2p_vertex_models_vertices_07;
extern NJS_CNK_MODEL cosmic_wall_2p_vertex_models_07_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_07;
extern NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_08[2];
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_08;
extern Sint16 cosmic_wall_2p_vertex_models_polygons_08[127];
extern CnkNormalStream12 cosmic_wall_2p_vertex_models_vertices_08;
extern NJS_CNK_MODEL cosmic_wall_2p_vertex_models_08_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_08;
extern char cosmic_wall_2p_vertex_models_miu128_meh001_texture_name[14];

NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_01[1] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_descriptors_01.inc"
    { cosmic_wall_2p_vertex_models_texture_descriptors_01_fields_0(cosmic_wall_2p_vertex_models_miu128_meh001_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_01.inc"
    cosmic_wall_2p_vertex_models_texture_list_01_fields_0(cosmic_wall_2p_vertex_models_texture_descriptors_01)
};

Sint16 cosmic_wall_2p_vertex_models_polygons_01[319] = {
ASSET_cosmic_wall_2p_vertex_models_polygons_01
};

CnkDiffuseStream38 cosmic_wall_2p_vertex_models_vertices_01 = {
ASSET_cosmic_wall_2p_vertex_models_vertices_01
};

NJS_CNK_MODEL cosmic_wall_2p_vertex_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_01_model.inc"
    cosmic_wall_2p_vertex_models_01_model_fields_0((Sint32*)&cosmic_wall_2p_vertex_models_vertices_01, cosmic_wall_2p_vertex_models_polygons_01)
};

NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_object_01.inc"
    cosmic_wall_2p_vertex_models_object_01_fields_0(&cosmic_wall_2p_vertex_models_01_model, NULL, NULL)
};

char cosmic_wall_2p_vertex_models_miu64_meh001_texture_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_02[2] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_descriptors_02.inc"
    { cosmic_wall_2p_vertex_models_texture_descriptors_02_fields_0(cosmic_wall_2p_vertex_models_miu128_meh001_texture_name) },
    { cosmic_wall_2p_vertex_models_texture_descriptors_02_fields_1(cosmic_wall_2p_vertex_models_miu64_meh001_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_02.inc"
    cosmic_wall_2p_vertex_models_texture_list_02_fields_0(cosmic_wall_2p_vertex_models_texture_descriptors_02)
};

Sint16 cosmic_wall_2p_vertex_models_polygons_02[115] = {
ASSET_cosmic_wall_2p_vertex_models_polygons_02
};

CnkDiffuseStream15 cosmic_wall_2p_vertex_models_vertices_02 = {
ASSET_cosmic_wall_2p_vertex_models_vertices_02
};

NJS_CNK_MODEL cosmic_wall_2p_vertex_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_02_model.inc"
    cosmic_wall_2p_vertex_models_02_model_fields_0((Sint32*)&cosmic_wall_2p_vertex_models_vertices_02, cosmic_wall_2p_vertex_models_polygons_02)
};

NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_object_02.inc"
    cosmic_wall_2p_vertex_models_object_02_fields_0(&cosmic_wall_2p_vertex_models_02_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_03[2] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_descriptors_03.inc"
    { cosmic_wall_2p_vertex_models_texture_descriptors_03_fields_0(cosmic_wall_2p_vertex_models_miu128_meh001_texture_name) },
    { cosmic_wall_2p_vertex_models_texture_descriptors_03_fields_1(cosmic_wall_2p_vertex_models_miu64_meh001_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_03 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_03.inc"
    cosmic_wall_2p_vertex_models_texture_list_03_fields_0(cosmic_wall_2p_vertex_models_texture_descriptors_03)
};

Sint16 cosmic_wall_2p_vertex_models_polygons_03[91] = {
ASSET_cosmic_wall_2p_vertex_models_polygons_03
};

CnkDiffuseStream9 cosmic_wall_2p_vertex_models_vertices_03 = {
ASSET_cosmic_wall_2p_vertex_models_vertices_03
};

NJS_CNK_MODEL cosmic_wall_2p_vertex_models_03_model = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_03_model.inc"
    cosmic_wall_2p_vertex_models_03_model_fields_0((Sint32*)&cosmic_wall_2p_vertex_models_vertices_03, cosmic_wall_2p_vertex_models_polygons_03)
};

NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_object_03.inc"
    cosmic_wall_2p_vertex_models_object_03_fields_0(&cosmic_wall_2p_vertex_models_03_model, NULL, NULL)
};

char cosmic_wall_2p_vertex_models_miu128_fr002_texture_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char cosmic_wall_2p_vertex_models_miu256_fr001_texture_name[13] __attribute__((aligned(4))) = "miu256_fr001";

NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_04[2] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_descriptors_04.inc"
    { cosmic_wall_2p_vertex_models_texture_descriptors_04_fields_0(cosmic_wall_2p_vertex_models_miu128_fr002_texture_name) },
    { cosmic_wall_2p_vertex_models_texture_descriptors_04_fields_1(cosmic_wall_2p_vertex_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_04 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_04.inc"
    cosmic_wall_2p_vertex_models_texture_list_04_fields_0(cosmic_wall_2p_vertex_models_texture_descriptors_04)
};

Sint16 cosmic_wall_2p_vertex_models_polygons_04[351] = {
ASSET_cosmic_wall_2p_vertex_models_polygons_04
};

CnkNormalStream32 cosmic_wall_2p_vertex_models_vertices_04 = {
ASSET_cosmic_wall_2p_vertex_models_vertices_04
};

NJS_CNK_MODEL cosmic_wall_2p_vertex_models_04_model = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_04_model.inc"
    cosmic_wall_2p_vertex_models_04_model_fields_0((Sint32*)&cosmic_wall_2p_vertex_models_vertices_04, cosmic_wall_2p_vertex_models_polygons_04)
};

NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_04 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_object_04.inc"
    cosmic_wall_2p_vertex_models_object_04_fields_0(&cosmic_wall_2p_vertex_models_04_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_05[2] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_descriptors_05.inc"
    { cosmic_wall_2p_vertex_models_texture_descriptors_05_fields_0(cosmic_wall_2p_vertex_models_miu128_fr002_texture_name) },
    { cosmic_wall_2p_vertex_models_texture_descriptors_05_fields_1(cosmic_wall_2p_vertex_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_05 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_05.inc"
    cosmic_wall_2p_vertex_models_texture_list_05_fields_0(cosmic_wall_2p_vertex_models_texture_descriptors_05)
};

Sint16 cosmic_wall_2p_vertex_models_polygons_05[249] = {
ASSET_cosmic_wall_2p_vertex_models_polygons_05
};

CnkNormalStream22 cosmic_wall_2p_vertex_models_vertices_05 = {
ASSET_cosmic_wall_2p_vertex_models_vertices_05
};

NJS_CNK_MODEL cosmic_wall_2p_vertex_models_05_model = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_05_model.inc"
    cosmic_wall_2p_vertex_models_05_model_fields_0((Sint32*)&cosmic_wall_2p_vertex_models_vertices_05, cosmic_wall_2p_vertex_models_polygons_05)
};

NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_05 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_object_05.inc"
    cosmic_wall_2p_vertex_models_object_05_fields_0(&cosmic_wall_2p_vertex_models_05_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_06[2] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_descriptors_06.inc"
    { cosmic_wall_2p_vertex_models_texture_descriptors_06_fields_0(cosmic_wall_2p_vertex_models_miu128_fr002_texture_name) },
    { cosmic_wall_2p_vertex_models_texture_descriptors_06_fields_1(cosmic_wall_2p_vertex_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_06 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_06.inc"
    cosmic_wall_2p_vertex_models_texture_list_06_fields_0(cosmic_wall_2p_vertex_models_texture_descriptors_06)
};

Sint16 cosmic_wall_2p_vertex_models_polygons_06[133] = {
ASSET_cosmic_wall_2p_vertex_models_polygons_06
};

CnkNormalStream13 cosmic_wall_2p_vertex_models_vertices_06 = {
ASSET_cosmic_wall_2p_vertex_models_vertices_06
};

NJS_CNK_MODEL cosmic_wall_2p_vertex_models_06_model = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_06_model.inc"
    cosmic_wall_2p_vertex_models_06_model_fields_0((Sint32*)&cosmic_wall_2p_vertex_models_vertices_06, cosmic_wall_2p_vertex_models_polygons_06)
};

NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_06 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_object_06.inc"
    cosmic_wall_2p_vertex_models_object_06_fields_0(&cosmic_wall_2p_vertex_models_06_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_07[1] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_descriptors_07.inc"
    { cosmic_wall_2p_vertex_models_texture_descriptors_07_fields_0(cosmic_wall_2p_vertex_models_miu128_fr002_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_07 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_07.inc"
    cosmic_wall_2p_vertex_models_texture_list_07_fields_0(cosmic_wall_2p_vertex_models_texture_descriptors_07)
};

Sint16 cosmic_wall_2p_vertex_models_polygons_07[89] = {
ASSET_cosmic_wall_2p_vertex_models_polygons_07
};

CnkNormalStream10 cosmic_wall_2p_vertex_models_vertices_07 = {
ASSET_cosmic_wall_2p_vertex_models_vertices_07
};

NJS_CNK_MODEL cosmic_wall_2p_vertex_models_07_model = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_07_model.inc"
    cosmic_wall_2p_vertex_models_07_model_fields_0((Sint32*)&cosmic_wall_2p_vertex_models_vertices_07, cosmic_wall_2p_vertex_models_polygons_07)
};

NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_07 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_object_07.inc"
    cosmic_wall_2p_vertex_models_object_07_fields_0(&cosmic_wall_2p_vertex_models_07_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_2p_vertex_models_texture_descriptors_08[2] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_descriptors_08.inc"
    { cosmic_wall_2p_vertex_models_texture_descriptors_08_fields_0(cosmic_wall_2p_vertex_models_miu128_fr002_texture_name) },
    { cosmic_wall_2p_vertex_models_texture_descriptors_08_fields_1(cosmic_wall_2p_vertex_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_08 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_08.inc"
    cosmic_wall_2p_vertex_models_texture_list_08_fields_0(cosmic_wall_2p_vertex_models_texture_descriptors_08)
};

Sint16 cosmic_wall_2p_vertex_models_polygons_08[127] = {
ASSET_cosmic_wall_2p_vertex_models_polygons_08
};

CnkNormalStream12 cosmic_wall_2p_vertex_models_vertices_08 = {
ASSET_cosmic_wall_2p_vertex_models_vertices_08
};

NJS_CNK_MODEL cosmic_wall_2p_vertex_models_08_model = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_08_model.inc"
    cosmic_wall_2p_vertex_models_08_model_fields_0((Sint32*)&cosmic_wall_2p_vertex_models_vertices_08, cosmic_wall_2p_vertex_models_polygons_08)
};

NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_08 = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_object_08.inc"
    cosmic_wall_2p_vertex_models_object_08_fields_0(&cosmic_wall_2p_vertex_models_08_model, NULL, NULL)
};

NJS_TEXLIST *cosmic_wall_2p_vertex_models_texture_list_table[9] = {
#include "assets/stg53D/cosmic_wall_2p_vertex_models_texture_list_table.inc"
    cosmic_wall_2p_vertex_models_texture_list_table_fields_0(&cosmic_wall_2p_vertex_models_texture_list_04, &cosmic_wall_2p_vertex_models_texture_list_05, &cosmic_wall_2p_vertex_models_texture_list_02, &cosmic_wall_2p_vertex_models_texture_list_03, &cosmic_wall_2p_vertex_models_texture_list_01, &cosmic_wall_2p_vertex_models_texture_list_06, &cosmic_wall_2p_vertex_models_texture_list_07, &cosmic_wall_2p_vertex_models_texture_list_08),
};
