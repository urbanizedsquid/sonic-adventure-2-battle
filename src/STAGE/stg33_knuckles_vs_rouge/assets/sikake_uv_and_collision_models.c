#include "assets/stg33D/sikake_uv_and_collision_models.inc"

/* UV animation and collision models for the arena scenery. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    s16 plistoff;
    s16 adduvnum;
    NJS_TEX uv[4];
} Strip4;
typedef struct {
    s16 stripnum;
    s16 stride;
    Strip4 strips[3];
} UvProgram3x4;
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
extern char knuckles_vs_rouge_sikake_uv_and_collision_models_sikake_06_64_name[13];
extern char knuckles_vs_rouge_sikake_uv_and_collision_models_sikake_08_64_name[13];
extern NJS_TEXNAME knuckles_vs_rouge_sikake_uv_and_collision_models_texture_names[2];
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern Sint16 ModelAnimationStaticModel_polygon_commands[238];
extern CnkNormalStream28 knuckles_vs_rouge_sikake_uv_and_collision_models_vertices;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} BasicMeshsetGC;
extern NJS_MATERIAL knuckles_vs_rouge_sikake_uv_and_collision_models_01_materials[4];
extern Sint16 knuckles_vs_rouge_sikake_uv_and_collision_mo_l_01_mesh_sets_polygon_indices[57];
extern Sint16 knucklesvsrouge_sikake_uv_and_collision_models_halfwords[6];
extern Sint16 knucklesvsrouge_sikake_uv_and_collision_models_halfwords_2[14];
extern Sint16 knucklesvsrouge_sikake_uv_and_collision_models_halfwords_3[6];
extern NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_01[46];
extern NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_02[4];
extern NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_03[10];
extern NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_04[4];
extern BasicMeshsetGC knuckles_vs_rouge_sikake_uv_and_collision_models_model_01_mesh_sets[4];
extern NJS_POINT3 knuckles_vs_rouge_sikake_uv_and_collision_models_01_positions[26];
extern NJS_POINT3 knuckles_vs_rouge_sikake_uv_and_collision_models_01_normals[26];
extern NJS_MODEL knuckles_vs_rouge_sikake_uv_and_collision_models_model_01;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL knuckles_vs_rouge_sikake_uv_and_collision_models_02_materials[1];
extern Sint16 knuckles_vs_rouge_sikake_uv_and_collision_mo_l_02_mesh_sets_polygon_indices[16];
extern NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_05[12];
extern BasicMeshsetGC knuckles_vs_rouge_sikake_uv_and_collision_models_model_02_mesh_sets[1];
extern NJS_POINT3 knuckles_vs_rouge_sikake_uv_and_collision_models_02_positions[8];
extern NJS_POINT3 knuckles_vs_rouge_sikake_uv_and_collision_models_02_normals[8];
extern NJS_MODEL knuckles_vs_rouge_sikake_uv_and_collision_models_model_02;

UvProgram3x4 knuckles_vs_rouge_sikake_uv_and_collision_models_uv_program3x4 = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_uv_program3x4
};

UVCHANGEINFO ModelAnimationMaterials = {
#include "assets/stg33D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (s16*)&knuckles_vs_rouge_sikake_uv_and_collision_models_uv_program3x4, NULL, NULL, NULL)
};

char knuckles_vs_rouge_sikake_uv_and_collision_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char knuckles_vs_rouge_sikake_uv_and_collision_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME knuckles_vs_rouge_sikake_uv_and_collision_models_texture_names[2] = {
    { knuckles_vs_rouge_sikake_uv_and_collision_models_sikake_06_64_name, 0x00000000u, 0x00000000u },
    { knuckles_vs_rouge_sikake_uv_and_collision_models_sikake_08_64_name, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg33D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(knuckles_vs_rouge_sikake_uv_and_collision_models_texture_names)
};

Sint16 ModelAnimationStaticModel_polygon_commands[238] = {
ASSET_ModelAnimationStaticModel_polygon_commands
};

CnkNormalStream28 knuckles_vs_rouge_sikake_uv_and_collision_models_vertices = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_vertices
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg33D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&knuckles_vs_rouge_sikake_uv_and_collision_models_vertices, ModelAnimationStaticModel_polygon_commands)
};

NJS_MATERIAL knuckles_vs_rouge_sikake_uv_and_collision_models_01_materials[4] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_01_materials
};

Sint16 knuckles_vs_rouge_sikake_uv_and_collision_mo_l_01_mesh_sets_polygon_indices[57] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_mo_l_01_mesh_sets_polygon_indices
};

Sint16 knucklesvsrouge_sikake_uv_and_collision_models_halfwords[6] __attribute__((aligned(8))) = {
ASSET_lbl_33_data_18A88
};

Sint16 knucklesvsrouge_sikake_uv_and_collision_models_halfwords_2[14] = {
ASSET_lbl_33_data_18A94
};

Sint16 knucklesvsrouge_sikake_uv_and_collision_models_halfwords_3[6] = {
ASSET_lbl_33_data_18AB0
};

NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_01[46] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_01
};

NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_02[4] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_02
};

NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_03[10] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_03
};

NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_04[4] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_04
};

BasicMeshsetGC knuckles_vs_rouge_sikake_uv_and_collision_models_model_01_mesh_sets[4] = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_uv_and_collision_mo_l_01_mesh_sets.inc"
knuckles_vs_rouge_sikake_uv_and_collision_mo_l_01_mesh_sets_fields_0(knuckles_vs_rouge_sikake_uv_and_collision_mo_l_01_mesh_sets_polygon_indices, knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_01, knucklesvsrouge_sikake_uv_and_collision_models_halfwords, knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_02, knucklesvsrouge_sikake_uv_and_collision_models_halfwords_2, knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_03, knucklesvsrouge_sikake_uv_and_collision_models_halfwords_3, knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_04)
};

NJS_POINT3 knuckles_vs_rouge_sikake_uv_and_collision_models_01_positions[26] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_01_positions
};

NJS_POINT3 knuckles_vs_rouge_sikake_uv_and_collision_models_01_normals[26] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_01_normals
};

NJS_MODEL knuckles_vs_rouge_sikake_uv_and_collision_models_model_01 = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_uv_and_collision_models_model_01.inc"
    knuckles_vs_rouge_sikake_uv_and_collision_models_model_01_fields_0(knuckles_vs_rouge_sikake_uv_and_collision_models_01_positions, knuckles_vs_rouge_sikake_uv_and_collision_models_01_normals, (NJS_MESHSET*)knuckles_vs_rouge_sikake_uv_and_collision_models_model_01_mesh_sets, knuckles_vs_rouge_sikake_uv_and_collision_models_01_materials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg33D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&knuckles_vs_rouge_sikake_uv_and_collision_models_model_01, NULL, NULL)
};

NJS_MATERIAL knuckles_vs_rouge_sikake_uv_and_collision_models_02_materials[1] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_02_materials
};

Sint16 knuckles_vs_rouge_sikake_uv_and_collision_mo_l_02_mesh_sets_polygon_indices[16] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_mo_l_02_mesh_sets_polygon_indices
};

NJS_TEX knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_05[12] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_05
};

BasicMeshsetGC knuckles_vs_rouge_sikake_uv_and_collision_models_model_02_mesh_sets[1] = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_uv_and_collision_mo_l_02_mesh_sets.inc"
knuckles_vs_rouge_sikake_uv_and_collision_mo_l_02_mesh_sets_fields_0(knuckles_vs_rouge_sikake_uv_and_collision_mo_l_02_mesh_sets_polygon_indices, knuckles_vs_rouge_sikake_uv_and_collision_models_uvs_05)
};

NJS_POINT3 knuckles_vs_rouge_sikake_uv_and_collision_models_02_positions[8] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_02_positions
};

NJS_POINT3 knuckles_vs_rouge_sikake_uv_and_collision_models_02_normals[8] = {
ASSET_knuckles_vs_rouge_sikake_uv_and_collision_models_02_normals
};

NJS_MODEL knuckles_vs_rouge_sikake_uv_and_collision_models_model_02 = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_uv_and_collision_models_model_02.inc"
    knuckles_vs_rouge_sikake_uv_and_collision_models_model_02_fields_0(knuckles_vs_rouge_sikake_uv_and_collision_models_02_positions, knuckles_vs_rouge_sikake_uv_and_collision_models_02_normals, (NJS_MESHSET*)knuckles_vs_rouge_sikake_uv_and_collision_models_model_02_mesh_sets, knuckles_vs_rouge_sikake_uv_and_collision_models_02_materials)
};

NJS_OBJECT MobileLandChild={
#include "assets/stg33D/MobileLandChild.inc"
    MobileLandChild_fields_0(&knuckles_vs_rouge_sikake_uv_and_collision_models_model_02, NULL, NULL)
};
