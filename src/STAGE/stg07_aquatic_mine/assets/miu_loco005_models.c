#include "assets/stg07D/miu_loco005_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern char aquatic_mine_miu128_mi006_label_1[13];
extern char aquatic_mine_miu64_loco005_label_3[14];
extern char aquatic_mine_miu64_mi006_label_1[12];
extern char aquatic_mine_pum32_1_label_2[8];
extern NJS_TEXNAME aquatic_mine_miu_loco005_models_texture_names[4];
extern NJS_TEXLIST MiTruckTextures;
extern NJS_POINT3 aquatic_mine_miu_loco005_models_points_1[147];
extern Uint32 aquatic_mine_miu_loco005_models_vertex_arrays_2_components[147];
extern NJS_TEX aquatic_mine_miu_loco005_models_textures[160];
extern GJS_ARRAY aquatic_mine_miu_loco005_models_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_miu_loco005_models_geometry_materials_1[10];
extern GJS_MATERIAL aquatic_mine_miu_loco005_models_geometry_materials_2[1];
extern GJS_MATERIAL aquatic_mine_miu_loco005_models_geometry_materials_3[1];
extern GJS_MATERIAL aquatic_mine_miu_loco005_models_geometry_materials_4[1];
extern Uint8 aquatic_mine_miu_loco005_models_geometry_meshes_1_display_list[96];
extern Uint8 aquatic_mine_miu_loco005_models_geometry_meshes_2_display_list[32];
extern Uint8 aquatic_mine_miu_loco005_models_geometry_meshes_3_display_list[288];
extern Uint8 aquatic_mine_miu_loco005_models_geometry_meshes_4_display_list[320];
extern GJS_MESHSET aquatic_mine_miu_loco005_models_geometry_meshes[4];
extern GJS_MODEL MiTruckDrawModel;
extern NJS_MATERIAL aquatic_mine_miu_loco005_models_materials[1];
extern Sint16 aquatic_mine_miu_loco005_models_model_meshes_1_indices[19];
extern NJS_MESHSET_GC24 aquatic_mine_miu_loco005_models_model_meshes[1];
extern NJS_POINT3 aquatic_mine_miu_loco005_models_points_2[8];
extern NJS_VECTOR aquatic_mine_miu_loco005_models_vectors[8];
extern NJS_MODEL aquatic_mine_miu_loco005_models_model;
extern NJS_OBJECT MiTruckLandObject;

char aquatic_mine_miu128_mi006_label_1[13] __attribute__((aligned(4))) = "miu128_mi006";

char aquatic_mine_miu64_loco005_label_3[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_miu64_mi006_label_1[12] __attribute__((aligned(4))) = "miu64_mi006";

char aquatic_mine_pum32_1_label_2[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME aquatic_mine_miu_loco005_models_texture_names[4] = {
#include "assets/stg07D/aquatic_mine_miu_loco005_models_texture_names.inc"
    { aquatic_mine_miu_loco005_models_texture_names_fields_0(aquatic_mine_miu128_mi006_label_1) },
    { aquatic_mine_miu_loco005_models_texture_names_fields_1(aquatic_mine_miu64_loco005_label_3) },
    { aquatic_mine_miu_loco005_models_texture_names_fields_2(aquatic_mine_miu64_mi006_label_1) },
    { aquatic_mine_miu_loco005_models_texture_names_fields_3(aquatic_mine_pum32_1_label_2) },
};

NJS_TEXLIST MiTruckTextures = {
#include "assets/stg07D/MiTruckTextures.inc"
    MiTruckTextures_fields_0(aquatic_mine_miu_loco005_models_texture_names)
};

NJS_POINT3 aquatic_mine_miu_loco005_models_points_1[147] = {
ASSET_aquatic_mine_miu_loco005_models_points_1
};

Uint32 aquatic_mine_miu_loco005_models_vertex_arrays_2_components[147] = {
ASSET_aquatic_mine_miu_loco005_models_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_miu_loco005_models_textures[160] = {
ASSET_aquatic_mine_miu_loco005_models_textures
};

GJS_ARRAY aquatic_mine_miu_loco005_models_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine_miu_loco005_models_vertex_arrays.inc"
    { aquatic_mine_miu_loco005_models_vertex_arrays_fields_0(aquatic_mine_miu_loco005_models_points_1) },
    { aquatic_mine_miu_loco005_models_vertex_arrays_fields_1(aquatic_mine_miu_loco005_models_vertex_arrays_2_components) },
    { aquatic_mine_miu_loco005_models_vertex_arrays_fields_2(aquatic_mine_miu_loco005_models_textures) },
    { aquatic_mine_miu_loco005_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_miu_loco005_models_geometry_materials_1[10] = {
ASSET_aquatic_mine_miu_loco005_models_geometry_materials_1
};

GJS_MATERIAL aquatic_mine_miu_loco005_models_geometry_materials_2[1] = {
ASSET_aquatic_mine_miu_loco005_models_geometry_materials_2
};

GJS_MATERIAL aquatic_mine_miu_loco005_models_geometry_materials_3[1] = {
ASSET_aquatic_mine_miu_loco005_models_geometry_materials_3
};

GJS_MATERIAL aquatic_mine_miu_loco005_models_geometry_materials_4[1] = {
ASSET_aquatic_mine_miu_loco005_models_geometry_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_miu_loco005_models_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_loco005_models_geometry_meshes_1_display_list
};

Uint8 aquatic_mine_miu_loco005_models_geometry_meshes_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_loco005_models_geometry_meshes_2_display_list
};

Uint8 aquatic_mine_miu_loco005_models_geometry_meshes_3_display_list[288] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_loco005_models_geometry_meshes_3_display_list
};

Uint8 aquatic_mine_miu_loco005_models_geometry_meshes_4_display_list[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_loco005_models_geometry_meshes_4_display_list
};

GJS_MESHSET aquatic_mine_miu_loco005_models_geometry_meshes[4] = {
#include "assets/stg07D/aquatic_mine_miu_loco005_models_geometry_meshes.inc"
    { aquatic_mine_miu_loco005_models_geometry_meshes_fields_0(aquatic_mine_miu_loco005_models_geometry_materials_1, aquatic_mine_miu_loco005_models_geometry_meshes_1_display_list) },
    { aquatic_mine_miu_loco005_models_geometry_meshes_fields_1(aquatic_mine_miu_loco005_models_geometry_materials_2, aquatic_mine_miu_loco005_models_geometry_meshes_2_display_list) },
    { aquatic_mine_miu_loco005_models_geometry_meshes_fields_2(aquatic_mine_miu_loco005_models_geometry_materials_3, aquatic_mine_miu_loco005_models_geometry_meshes_3_display_list) },
    { aquatic_mine_miu_loco005_models_geometry_meshes_fields_3(aquatic_mine_miu_loco005_models_geometry_materials_4, aquatic_mine_miu_loco005_models_geometry_meshes_4_display_list) },
};

GJS_MODEL MiTruckDrawModel = {
#include "assets/stg07D/MiTruckDrawModel.inc"
    MiTruckDrawModel_fields_0(aquatic_mine_miu_loco005_models_vertex_arrays, NULL, aquatic_mine_miu_loco005_models_geometry_meshes, NULL)
};

NJS_MATERIAL aquatic_mine_miu_loco005_models_materials[1] = {
ASSET_aquatic_mine_miu_loco005_models_materials
};

Sint16 aquatic_mine_miu_loco005_models_model_meshes_1_indices[19] = {
ASSET_aquatic_mine_miu_loco005_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_miu_loco005_models_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_miu_loco005_models_model_meshes.inc"
    { aquatic_mine_miu_loco005_models_model_meshes_fields_0(aquatic_mine_miu_loco005_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_miu_loco005_models_points_2[8] = {
ASSET_aquatic_mine_miu_loco005_models_points_2
};

NJS_VECTOR aquatic_mine_miu_loco005_models_vectors[8] = {
ASSET_aquatic_mine_miu_loco005_models_vectors
};

NJS_MODEL aquatic_mine_miu_loco005_models_model = {
#include "assets/stg07D/aquatic_mine_miu_loco005_models_model.inc"
    aquatic_mine_miu_loco005_models_model_fields_0(aquatic_mine_miu_loco005_models_points_2, aquatic_mine_miu_loco005_models_vectors, (NJS_MESHSET*)&aquatic_mine_miu_loco005_models_model_meshes, aquatic_mine_miu_loco005_models_materials)
};

NJS_OBJECT MiTruckLandObject = {
#include "assets/stg07D/MiTruckLandObject.inc"
    MiTruckLandObject_fields_0(&aquatic_mine_miu_loco005_models_model, NULL, NULL)
};

#include "assets/stg07D/miu_locomotive_models.inc"

/* The MIU locomotive texture lists and chunk-model descriptors. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[106];
    Uint32 end;
} CnkDiffuseStream106;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;

size_assert(CnkDiffuseVertex, 16);
size_assert(CnkDiffuseStream106, 1708);
size_assert(CnkDiffuseStream13, 220);
size_assert(CnkDiffuseStream16, 268);

extern char aquatic_mine_miu128_mi006_label_1[13];
extern char aquatic_mine_miu64_loco005_label_3[14];
extern char aquatic_mine_miu64_mi006_label_1[12];
extern char aquatic_mine_pum32_1_label_2[8];

NJS_TEXNAME aquatic_mine_miu_locomotive_models_texture_list_1_names[4] = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_list_1_names.inc"
    { aquatic_mine_miu_locomotive_models_texture_list_1_names_fields_0(aquatic_mine_miu128_mi006_label_1) },
    { aquatic_mine_miu_locomotive_models_texture_list_1_names_fields_1(aquatic_mine_miu64_loco005_label_3) },
    { aquatic_mine_miu_locomotive_models_texture_list_1_names_fields_2(aquatic_mine_miu64_mi006_label_1) },
    { aquatic_mine_miu_locomotive_models_texture_list_1_names_fields_3(aquatic_mine_pum32_1_label_2) },
};

NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_1 = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_list_1.inc"
    aquatic_mine_miu_locomotive_models_texture_list_1_fields_0(aquatic_mine_miu_locomotive_models_texture_list_1_names)
};

Sint16 aquatic_mine_miu_locomotive_models_chunk_model_1_polygons[401] = {
ASSET_aquatic_mine_miu_locomotive_models_chunk_model_1_polygons
};

CnkDiffuseStream106 aquatic_mine_miu_locomotive_models_chunk_model_1_vertices = {
ASSET_aquatic_mine_miu_locomotive_models_chunk_model_1_vertices
};

NJS_CNK_MODEL aquatic_mine_miu_locomotive_models_chunk_model_1 = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_chunk_model_1.inc"
    aquatic_mine_miu_locomotive_models_chunk_model_1_fields_0((Sint32*)&aquatic_mine_miu_locomotive_models_chunk_model_1_vertices, aquatic_mine_miu_locomotive_models_chunk_model_1_polygons)
};

NJS_TEXNAME aquatic_mine_miu_locomotive_models_texture_list_2_names[1] = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_list_2_names.inc"
    { aquatic_mine_miu_locomotive_models_texture_list_2_names_fields_0(aquatic_mine_miu128_mi006_label_1) },
};

NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_2 = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_list_2.inc"
    aquatic_mine_miu_locomotive_models_texture_list_2_fields_0(aquatic_mine_miu_locomotive_models_texture_list_2_names)
};

Sint16 aquatic_mine_miu_locomotive_models_chunk_model_2_polygons[67] = {
ASSET_aquatic_mine_miu_locomotive_models_chunk_model_2_polygons
};

CnkDiffuseStream13 aquatic_mine_miu_locomotive_models_chunk_model_2_vertices = {
ASSET_aquatic_mine_miu_locomotive_models_chunk_model_2_vertices
};

NJS_CNK_MODEL aquatic_mine_miu_locomotive_models_chunk_model_2 = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_chunk_model_2.inc"
    aquatic_mine_miu_locomotive_models_chunk_model_2_fields_0((Sint32*)&aquatic_mine_miu_locomotive_models_chunk_model_2_vertices, aquatic_mine_miu_locomotive_models_chunk_model_2_polygons)
};

NJS_TEXNAME aquatic_mine_miu_locomotive_models_texture_list_3_names[1] = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_list_3_names.inc"
    { aquatic_mine_miu_locomotive_models_texture_list_3_names_fields_0(aquatic_mine_miu128_mi006_label_1) },
};

NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_3 = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_list_3.inc"
    aquatic_mine_miu_locomotive_models_texture_list_3_fields_0(aquatic_mine_miu_locomotive_models_texture_list_3_names)
};

Sint16 aquatic_mine_miu_locomotive_models_chunk_model_3_polygons[97] = {
ASSET_aquatic_mine_miu_locomotive_models_chunk_model_3_polygons
};

CnkDiffuseStream16 aquatic_mine_miu_locomotive_models_chunk_model_3_vertices = {
ASSET_aquatic_mine_miu_locomotive_models_chunk_model_3_vertices
};

NJS_CNK_MODEL aquatic_mine_miu_locomotive_models_chunk_model_3 = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_chunk_model_3.inc"
    aquatic_mine_miu_locomotive_models_chunk_model_3_fields_0((Sint32*)&aquatic_mine_miu_locomotive_models_chunk_model_3_vertices, aquatic_mine_miu_locomotive_models_chunk_model_3_polygons)
};

#include "OBJECT/ef_crash3D.h"

size_assert(ExplosionPiece_t, 32);

extern NJS_TEXLIST MiTruckTextures;
extern NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_1;
extern NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_2;
extern NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_3;

NJS_TEXLIST *aquatic_mine_miu_locomotive_models_texture_lists[5] = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_lists.inc"
    aquatic_mine_miu_locomotive_models_texture_lists_fields_0(&MiTruckTextures, &aquatic_mine_miu_locomotive_models_texture_list_1, &aquatic_mine_miu_locomotive_models_texture_list_2, &aquatic_mine_miu_locomotive_models_texture_list_3),
};

extern NJS_CNK_MODEL aquatic_mine_miu_locomotive_models_chunk_model_2;
extern NJS_CNK_MODEL aquatic_mine_miu_locomotive_models_chunk_model_3;
extern NJS_CNK_MODEL aquatic_mine_miu_locomotive_models_chunk_model_1;

ExplosionPiece_t MiTruckPieces[7] = {
#include "assets/stg07D/MiTruckPieces.inc"
MiTruckPieces_fields_0(&aquatic_mine_miu_locomotive_models_texture_list_2, &aquatic_mine_miu_locomotive_models_chunk_model_2, &aquatic_mine_miu_locomotive_models_texture_list_2, &aquatic_mine_miu_locomotive_models_chunk_model_2, &aquatic_mine_miu_locomotive_models_texture_list_3, &aquatic_mine_miu_locomotive_models_chunk_model_3, &aquatic_mine_miu_locomotive_models_texture_list_2, &aquatic_mine_miu_locomotive_models_chunk_model_2, &aquatic_mine_miu_locomotive_models_texture_list_3, &aquatic_mine_miu_locomotive_models_chunk_model_3, &aquatic_mine_miu_locomotive_models_texture_list_2, &aquatic_mine_miu_locomotive_models_chunk_model_2, &aquatic_mine_miu_locomotive_models_texture_list_1, &aquatic_mine_miu_locomotive_models_chunk_model_1)
};

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO MiTruckCollision = {
ASSET_MiTruckCollision
};

char aquatic_mine_miu32_mi002_label_1[] __attribute__((aligned(4))) = "miu32_mi002";
NJS_TEXNAME aquatic_mine_miu_locomotive_models_texture_list_4_names[1] = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_list_4_names.inc"
    { aquatic_mine_miu_locomotive_models_texture_list_4_names_fields_0(aquatic_mine_miu32_mi002_label_1) },
};
NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_4 = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_models_texture_list_4.inc"
    aquatic_mine_miu_locomotive_models_texture_list_4_fields_0(aquatic_mine_miu_locomotive_models_texture_list_4_names)
};
