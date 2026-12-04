#include "assets/boss_last1D/omochao_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char Sikake3464TextureName[] __attribute__((aligned(4))) = "sikake_34_64";
char Sikake3532TextureName[] __attribute__((aligned(4))) = "sikake_35_32";
char Sikake4132TextureName[] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME boss_last1_omochao_texture_names_texture_names[3] = {
#include "assets/boss_last1D/boss_last1_omochao_texture_names_texture_names.inc"
    { boss_last1_omochao_texture_names_texture_names_fields_0(Sikake3464TextureName) },
    { boss_last1_omochao_texture_names_texture_names_fields_1(Sikake3532TextureName) },
    { boss_last1_omochao_texture_names_texture_names_fields_2(Sikake4132TextureName) },
};

NJS_TEXLIST OmochaoActorTextureList = {
#include "assets/boss_last1D/OmochaoActorTextureList.inc"
    OmochaoActorTextureList_fields_0(boss_last1_omochao_texture_names_texture_names)
};

/* Polygon stream for the first Omochao model. */
Sint16 boss_last1_omochao_chunk_and_vertex_models_model_01_polygons[190] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_01_polygons
};

#include "assets/boss_last1D/omochao_chunk_an.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

extern Sint16 boss_last1_omochao_chunk_and_vertex_models_model_01_polygons[190];

CnkNormalStream14 boss_last1_omochao_chunk_and_vertex_models_01_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_01_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_01 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_01.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_01_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_01_vertices, boss_last1_omochao_chunk_and_vertex_models_model_01_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_01 = {
#include "assets/boss_last1D/omochao_chunk_object_01.inc"
    omochao_chunk_object_01_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_01, NULL, NULL)
};

Sint16 boss_last1_omochao_chunk_and_vertex_models_model_02_polygons[216] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_02_polygons
};

CnkNormalStream16 boss_last1_omochao_chunk_and_vertex_models_02_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_02_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_02 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_02.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_02_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_02_vertices, boss_last1_omochao_chunk_and_vertex_models_model_02_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_02 = {
#include "assets/boss_last1D/omochao_chunk_object_02.inc"
    omochao_chunk_object_02_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_02, NULL, &omochao_chunk_object_01)
};

Sint16 boss_last1_omochao_chunk_and_vertex_models_model_03_polygons[190] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_03_polygons
};

CnkNormalStream14 boss_last1_omochao_chunk_and_vertex_models_03_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_03_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_03 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_03.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_03_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_03_vertices, boss_last1_omochao_chunk_and_vertex_models_model_03_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_03 = {
#include "assets/boss_last1D/omochao_chunk_object_03.inc"
    omochao_chunk_object_03_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_03, NULL, &omochao_chunk_object_02)
};

Sint16 boss_last1_omochao_chunk_and_vertex_models_model_04_polygons[216] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_04_polygons
};

CnkNormalStream16 boss_last1_omochao_chunk_and_vertex_models_04_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_04_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_04 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_04.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_04_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_04_vertices, boss_last1_omochao_chunk_and_vertex_models_model_04_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_04 = {
#include "assets/boss_last1D/omochao_chunk_object_04.inc"
    omochao_chunk_object_04_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_04, NULL, &omochao_chunk_object_03)
};

Sint16 boss_last1_omochao_chunk_and_vertex_models_model_05_polygons[46] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_05_polygons
};

CnkNormalStream10 boss_last1_omochao_chunk_and_vertex_models_05_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_05_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_05 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_05.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_05_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_05_vertices, boss_last1_omochao_chunk_and_vertex_models_model_05_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_05 = {
#include "assets/boss_last1D/omochao_chunk_object_05.inc"
    omochao_chunk_object_05_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_05, NULL, NULL)
};

Sint16 boss_last1_omochao_chunk_and_vertex_models_model_06_polygons[100] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_06_polygons
};

CnkNormalStream11 boss_last1_omochao_chunk_and_vertex_models_06_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_06_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_06 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_06.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_06_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_06_vertices, boss_last1_omochao_chunk_and_vertex_models_model_06_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_06 = {
#include "assets/boss_last1D/omochao_chunk_object_06.inc"
    omochao_chunk_object_06_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_06, NULL, &omochao_chunk_object_05)
};

Sint16 boss_last1_omochao_chunk_and_vertex_models_model_07_polygons[548] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_07_polygons
};

CnkNormalStream40 boss_last1_omochao_chunk_and_vertex_models_07_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_07_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_07 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_07.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_07_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_07_vertices, boss_last1_omochao_chunk_and_vertex_models_model_07_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_07 = {
#include "assets/boss_last1D/omochao_chunk_object_07.inc"
    omochao_chunk_object_07_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_07, &omochao_chunk_object_06, &omochao_chunk_object_04)
};

Sint16 boss_last1_omochao_chunk_and_vertex_models_model_08_polygons[138] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_08_polygons
};

CnkNormalStream17 boss_last1_omochao_chunk_and_vertex_models_08_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_08_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_08 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_08.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_08_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_08_vertices, boss_last1_omochao_chunk_and_vertex_models_model_08_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_08 = {
#include "assets/boss_last1D/omochao_chunk_object_08.inc"
    omochao_chunk_object_08_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_08, NULL, &omochao_chunk_object_07)
};

Sint16 boss_last1_omochao_chunk_and_vertex_models_model_09_polygons[194] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_model_09_polygons
};

CnkNormalStream22 boss_last1_omochao_chunk_and_vertex_models_09_vertices = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_09_vertices
};

NJS_CNK_MODEL boss_last1_omochao_chunk_and_vertex_models_model_09 = {
#include "assets/boss_last1D/boss_last1_omochao_chunk_and_vertex_models_model_09.inc"
    boss_last1_omochao_chunk_and_vertex_models_model_09_fields_0((Sint32*)&boss_last1_omochao_chunk_and_vertex_models_09_vertices, boss_last1_omochao_chunk_and_vertex_models_model_09_polygons)
};

NJS_CNK_OBJECT omochao_chunk_object_09 = {
#include "assets/boss_last1D/omochao_chunk_object_09.inc"
    omochao_chunk_object_09_fields_0(&boss_last1_omochao_chunk_and_vertex_models_model_09, &omochao_chunk_object_08, NULL)
};

NJS_POINT3 boss_last1_omochao_chunk_and_vertex_models_positions[14] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_positions
};

NJS_VECTOR boss_last1_omochao_chunk_and_vertex_models_vectors[14] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_vectors
};

NJS_TEX boss_last1_omochao_chunk_and_vertex_models_uvs[54] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_uvs
};

GJS_ARRAY boss_last1_omochao_ginja_models_01_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_omochao_ginja_models_01_vertex_arrays.inc"
    { boss_last1_omochao_ginja_models_01_vertex_arrays_fields_0(boss_last1_omochao_chunk_and_vertex_models_positions) },
    { boss_last1_omochao_ginja_models_01_vertex_arrays_fields_1(boss_last1_omochao_chunk_and_vertex_models_vectors) },
    { boss_last1_omochao_ginja_models_01_vertex_arrays_fields_2(boss_last1_omochao_chunk_and_vertex_models_uvs) },
    { boss_last1_omochao_ginja_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_omochao_chunk_and_vertex_models_materials[10] = {
ASSET_boss_last1_omochao_chunk_and_vertex_models_materials
};
