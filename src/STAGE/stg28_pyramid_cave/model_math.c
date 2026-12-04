




#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);






f32 PlanarLengthSquared(const NJS_POINT3 *point)
{
    return point->x * point->x + point->z * point->z;
}

f32 sqrtf(f32);

f32 PlanarDistance(const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    f32 x = second->x - first->x;
    f32 z = second->z - first->z;
    return sqrtf(x * x + z * z);
}




#include <samt/ninja/njmath.h>

void RotateStageVectorXZ(f32 x, f32 z, int angle, NJS_POINT3 *point)
{
    // The platform callback declares its angle as int. The SDK Angle typedef is signed long.
    f32 sine = njSin(angle);
    f32 cosine = njCos(angle);
    point->x = x * cosine + z * sine;
    point->z = -x * sine + z * cosine;
}







#include "assets/stg28D/doorkey_neon_models.inc"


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
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[56];
    Uint32 end;
} CnkDiffuseStream56;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream56[(sizeof(CnkDiffuseStream56)==908)?1:-1];
typedef char CheckSize_CnkDiffuseStream6[(sizeof(CnkDiffuseStream6)==108)?1:-1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16)==268)?1:-1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32)==524)?1:-1];
extern char pyramid_cave_dz_pc_doorkey_basein128_label_1[24];
extern char pyramid_cave_dz_pc_doorkey_baseneon64_label_1[25];
extern char pyramid_cave_dz_pc_doorkey_baseout128_label_2[25];
extern NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_1_names[3];
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_1;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_1_polygons[464];
extern CnkDiffuseStream56 pyramid_cave_doorkey_neon_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_1;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_2_polygons[32];
extern CnkDiffuseStream6 pyramid_cave_doorkey_neon_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_2_names[3];
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_2;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_3_polygons[450];
extern CnkDiffuseStream56 pyramid_cave_doorkey_neon_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_3;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_4_polygons[32];
extern CnkDiffuseStream6 pyramid_cave_doorkey_neon_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_4;
extern char pyramid_cave_dz_pc_doorkey_neonblue32_label_1[25];
extern char pyramid_cave_dz_pc_marukage64_label_3[17];
extern NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_3_names[3];
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_3;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_5_polygons[118];
extern CnkDiffuseStream16 pyramid_cave_doorkey_neon_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_5;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_6_polygons[248];
extern CnkDiffuseStream36 pyramid_cave_doorkey_neon_models_chunk_model_6_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_6;
extern char pyramid_cave_dz_pc_doorkey_neongreen32_label_1[26];
extern NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_4_names[3];
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_4;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_7_polygons[118];
extern CnkDiffuseStream16 pyramid_cave_doorkey_neon_models_chunk_model_7_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_7;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_8_polygons[248];
extern CnkDiffuseStream36 pyramid_cave_doorkey_neon_models_chunk_model_8_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_8;
extern NJS_MATERIAL pyramid_cave_doorkey_neon_models_ninja_materials[1];
extern Sint16 pyramid_cave_doorkey_neon_models_object_model_meshes_1_indices[42];
extern NJS_MESHSET_GC24 pyramid_cave_doorkey_neon_models_object_model_meshes[1];
extern NJS_POINT3 pyramid_cave_doorkey_neon_models_object_model_points[17];
extern NJS_VECTOR pyramid_cave_doorkey_neon_models_object_model_normals[17];
extern NJS_MODEL pyramid_cave_doorkey_neon_models_object_model;
extern NJS_OBJECT pyramid_cave_doorkey_neon_models_object;
extern char pyramid_cave_dz_pc_doorkey_baseneon32_label_1[25];
extern NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_5_names[1];
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_5;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_9_polygons[118];
extern CnkDiffuseStream32 pyramid_cave_doorkey_neon_models_chunk_model_9_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_9;
extern NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_6_names[1];
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_6;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_10_polygons[118];
extern CnkDiffuseStream32 pyramid_cave_doorkey_neon_models_chunk_model_10_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_10;
extern NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_7_names[1];
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_7;
extern Sint16 pyramid_cave_doorkey_neon_models_chunk_model_11_polygons[118];
extern CnkDiffuseStream32 pyramid_cave_doorkey_neon_models_chunk_model_11_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_11;

NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_1_names[3] = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_1_names.inc"
    { pyramid_cave_doorkey_neon_models_texture_list_1_names_fields_0(pyramid_cave_dz_pc_doorkey_basein128_label_1) },
    { pyramid_cave_doorkey_neon_models_texture_list_1_names_fields_1(pyramid_cave_dz_pc_doorkey_baseneon64_label_1) },
    { pyramid_cave_doorkey_neon_models_texture_list_1_names_fields_2(pyramid_cave_dz_pc_doorkey_baseout128_label_2) },
};

NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_1.inc"
    pyramid_cave_doorkey_neon_models_texture_list_1_fields_0(pyramid_cave_doorkey_neon_models_texture_list_1_names)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_1_polygons[464] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_1_polygons
};

CnkDiffuseStream56 pyramid_cave_doorkey_neon_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_1.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_1_vertices, pyramid_cave_doorkey_neon_models_chunk_model_1_polygons)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_2_polygons[32] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_2_polygons
};

CnkDiffuseStream6 pyramid_cave_doorkey_neon_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_2.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_2_vertices, pyramid_cave_doorkey_neon_models_chunk_model_2_polygons)
};

NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_2_names[3] = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_2_names.inc"
    { pyramid_cave_doorkey_neon_models_texture_list_2_names_fields_0(pyramid_cave_dz_pc_doorkey_basein128_label_1) },
    { pyramid_cave_doorkey_neon_models_texture_list_2_names_fields_1(pyramid_cave_dz_pc_doorkey_baseneon64_label_1) },
    { pyramid_cave_doorkey_neon_models_texture_list_2_names_fields_2(pyramid_cave_dz_pc_doorkey_baseout128_label_2) },
};

NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_2.inc"
    pyramid_cave_doorkey_neon_models_texture_list_2_fields_0(pyramid_cave_doorkey_neon_models_texture_list_2_names)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_3_polygons[450] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_3_polygons
};

CnkDiffuseStream56 pyramid_cave_doorkey_neon_models_chunk_model_3_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_3_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_3.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_3_vertices, pyramid_cave_doorkey_neon_models_chunk_model_3_polygons)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_4_polygons[32] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_4_polygons
};

CnkDiffuseStream6 pyramid_cave_doorkey_neon_models_chunk_model_4_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_4_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_4 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_4.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_4_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_4_vertices, pyramid_cave_doorkey_neon_models_chunk_model_4_polygons)
};

char pyramid_cave_dz_pc_doorkey_neonblue32_label_1[25] __attribute__((aligned(4))) = "dz_pc_doorkey_neonblue32";

char pyramid_cave_dz_pc_marukage64_label_3[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_3_names[3] = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_3_names.inc"
    { pyramid_cave_doorkey_neon_models_texture_list_3_names_fields_0(pyramid_cave_dz_pc_doorkey_baseout128_label_2) },
    { pyramid_cave_doorkey_neon_models_texture_list_3_names_fields_1(pyramid_cave_dz_pc_doorkey_neonblue32_label_1) },
    { pyramid_cave_doorkey_neon_models_texture_list_3_names_fields_2(pyramid_cave_dz_pc_marukage64_label_3) },
};

NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_3.inc"
    pyramid_cave_doorkey_neon_models_texture_list_3_fields_0(pyramid_cave_doorkey_neon_models_texture_list_3_names)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_5_polygons[118] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_5_polygons
};

CnkDiffuseStream16 pyramid_cave_doorkey_neon_models_chunk_model_5_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_5_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_5 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_5.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_5_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_5_vertices, pyramid_cave_doorkey_neon_models_chunk_model_5_polygons)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_6_polygons[248] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_6_polygons
};

CnkDiffuseStream36 pyramid_cave_doorkey_neon_models_chunk_model_6_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_6_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_6 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_6.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_6_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_6_vertices, pyramid_cave_doorkey_neon_models_chunk_model_6_polygons)
};

char pyramid_cave_dz_pc_doorkey_neongreen32_label_1[26] __attribute__((aligned(4))) = "dz_pc_doorkey_neongreen32";

NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_4_names[3] = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_4_names.inc"
    { pyramid_cave_doorkey_neon_models_texture_list_4_names_fields_0(pyramid_cave_dz_pc_doorkey_baseout128_label_2) },
    { pyramid_cave_doorkey_neon_models_texture_list_4_names_fields_1(pyramid_cave_dz_pc_doorkey_neongreen32_label_1) },
    { pyramid_cave_doorkey_neon_models_texture_list_4_names_fields_2(pyramid_cave_dz_pc_marukage64_label_3) },
};

NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_4 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_4.inc"
    pyramid_cave_doorkey_neon_models_texture_list_4_fields_0(pyramid_cave_doorkey_neon_models_texture_list_4_names)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_7_polygons[118] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_7_polygons
};

CnkDiffuseStream16 pyramid_cave_doorkey_neon_models_chunk_model_7_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_7_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_7 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_7.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_7_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_7_vertices, pyramid_cave_doorkey_neon_models_chunk_model_7_polygons)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_8_polygons[248] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_8_polygons
};

CnkDiffuseStream36 pyramid_cave_doorkey_neon_models_chunk_model_8_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_8_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_8 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_8.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_8_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_8_vertices, pyramid_cave_doorkey_neon_models_chunk_model_8_polygons)
};

NJS_MATERIAL pyramid_cave_doorkey_neon_models_ninja_materials[1] = {
ASSET_pyramid_cave_doorkey_neon_models_ninja_materials
};

Sint16 pyramid_cave_doorkey_neon_models_object_model_meshes_1_indices[42] = {
ASSET_pyramid_cave_doorkey_neon_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_doorkey_neon_models_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_object_model_meshes.inc"
    { pyramid_cave_doorkey_neon_models_object_model_meshes_fields_0(pyramid_cave_doorkey_neon_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_doorkey_neon_models_object_model_points[17] = {
ASSET_pyramid_cave_doorkey_neon_models_object_model_points
};

NJS_VECTOR pyramid_cave_doorkey_neon_models_object_model_normals[17] = {
ASSET_pyramid_cave_doorkey_neon_models_object_model_normals
};

NJS_MODEL pyramid_cave_doorkey_neon_models_object_model = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_object_model.inc"
    pyramid_cave_doorkey_neon_models_object_model_fields_0(pyramid_cave_doorkey_neon_models_object_model_points, pyramid_cave_doorkey_neon_models_object_model_normals, (NJS_MESHSET*)&pyramid_cave_doorkey_neon_models_object_model_meshes, pyramid_cave_doorkey_neon_models_ninja_materials)
};

NJS_OBJECT pyramid_cave_doorkey_neon_models_object = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_object.inc"
    pyramid_cave_doorkey_neon_models_object_fields_0(&pyramid_cave_doorkey_neon_models_object_model, NULL, NULL)
};

char pyramid_cave_dz_pc_doorkey_baseneon32_label_1[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon32";

NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_5_names[1] = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_5_names.inc"
    { pyramid_cave_doorkey_neon_models_texture_list_5_names_fields_0(pyramid_cave_dz_pc_doorkey_baseneon32_label_1) },
};

NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_5 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_5.inc"
    pyramid_cave_doorkey_neon_models_texture_list_5_fields_0(pyramid_cave_doorkey_neon_models_texture_list_5_names)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_9_polygons[118] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_9_polygons
};

CnkDiffuseStream32 pyramid_cave_doorkey_neon_models_chunk_model_9_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_9_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_9 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_9.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_9_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_9_vertices, pyramid_cave_doorkey_neon_models_chunk_model_9_polygons)
};

NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_6_names[1] = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_6_names.inc"
    { pyramid_cave_doorkey_neon_models_texture_list_6_names_fields_0(pyramid_cave_dz_pc_doorkey_baseneon32_label_1) },
};

NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_6 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_6.inc"
    pyramid_cave_doorkey_neon_models_texture_list_6_fields_0(pyramid_cave_doorkey_neon_models_texture_list_6_names)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_10_polygons[118] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_10_polygons
};

CnkDiffuseStream32 pyramid_cave_doorkey_neon_models_chunk_model_10_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_10_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_10 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_10.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_10_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_10_vertices, pyramid_cave_doorkey_neon_models_chunk_model_10_polygons)
};

NJS_TEXNAME pyramid_cave_doorkey_neon_models_texture_list_7_names[1] = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_7_names.inc"
    { pyramid_cave_doorkey_neon_models_texture_list_7_names_fields_0(pyramid_cave_dz_pc_doorkey_baseneon32_label_1) },
};

NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_7 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_texture_list_7.inc"
    pyramid_cave_doorkey_neon_models_texture_list_7_fields_0(pyramid_cave_doorkey_neon_models_texture_list_7_names)
};

Sint16 pyramid_cave_doorkey_neon_models_chunk_model_11_polygons[118] = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_11_polygons
};

CnkDiffuseStream32 pyramid_cave_doorkey_neon_models_chunk_model_11_vertices = {
ASSET_pyramid_cave_doorkey_neon_models_chunk_model_11_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_11 = {
#include "assets/stg28D/pyramid_cave_doorkey_neon_models_chunk_model_11.inc"
    pyramid_cave_doorkey_neon_models_chunk_model_11_fields_0((Sint32*)&pyramid_cave_doorkey_neon_models_chunk_model_11_vertices, pyramid_cave_doorkey_neon_models_chunk_model_11_polygons)
};
