#include "assets/stg17D/basic_and_chunk_models.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"

#include <OBJECT/chunk_geometry.h>








size_assert(NJS_MESHSET_GC24, 24);






size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;

size_assert(CnkNormalStream28, 684);

extern Sint16 hidden_base_cannons_core_knuckles_scene_polygons[238];
extern CnkNormalStream28 mission_street_basic_and_chunk_models_vertex_list;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_MATERIAL mission_street_basic_and_chunk_models_materials_1[4];
extern Sint16 mission_street_basic_and_chunk_models_model_1_meshes_1_indices[58];
extern Sint16 mission_street_basic_and_chunk_models_model_1_meshes_2_indices[6];
extern Sint16 mission_street_basic_and_chunk_models_model_1_meshes_3_indices[14];
extern Sint16 mission_street_basic_and_chunk_models_model_1_meshes_4_indices[6];
extern NJS_TEX mission_street_basic_and_chunk_models_textures_1[46];
extern NJS_TEX mission_street_basic_and_chunk_models_textures_2[4];
extern NJS_TEX mission_street_basic_and_chunk_models_textures_3[10];
extern NJS_TEX mission_street_basic_and_chunk_models_textures_4[4];
extern NJS_MESHSET_GC24 mission_street_basic_and_chunk_models_model_1_meshes[4];
extern NJS_POINT3 mission_street_basic_and_chunk_models_points_1[26];
extern NJS_VECTOR mission_street_basic_and_chunk_models_vectors_1[26];
extern NJS_MODEL mission_street_basic_and_chunk_models_model_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL mission_street_basic_and_chunk_models_materials_2[1];
extern Sint16 mission_street_basic_and_chunk_models_model_2_meshes_1_indices[16];
extern NJS_TEX mission_street_basic_and_chunk_models_textures_5[12];
extern NJS_MESHSET_GC24 mission_street_basic_and_chunk_models_model_2_meshes[1];
extern NJS_POINT3 mission_street_basic_and_chunk_models_points_2[8];
extern NJS_VECTOR mission_street_basic_and_chunk_models_vectors_2[8];
extern NJS_MODEL mission_street_basic_and_chunk_models_model_2;

CnkNormalStream28 mission_street_basic_and_chunk_models_vertex_list = {
ASSET_mission_street_basic_and_chunk_models_vertex_list
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg17D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&mission_street_basic_and_chunk_models_vertex_list, hidden_base_cannons_core_knuckles_scene_polygons)
};

NJS_MATERIAL mission_street_basic_and_chunk_models_materials_1[4] = {
ASSET_mission_street_basic_and_chunk_models_materials_1
};

Sint16 mission_street_basic_and_chunk_models_model_1_meshes_1_indices[58] = {
ASSET_mission_street_basic_and_chunk_models_model_1_meshes_1_indices
};

Sint16 mission_street_basic_and_chunk_models_model_1_meshes_2_indices[6] = {
ASSET_mission_street_basic_and_chunk_models_model_1_meshes_2_indices
};

Sint16 mission_street_basic_and_chunk_models_model_1_meshes_3_indices[14] = {
ASSET_mission_street_basic_and_chunk_models_model_1_meshes_3_indices
};

Sint16 mission_street_basic_and_chunk_models_model_1_meshes_4_indices[6] = {
ASSET_mission_street_basic_and_chunk_models_model_1_meshes_4_indices
};

NJS_TEX mission_street_basic_and_chunk_models_textures_1[46] = {
ASSET_mission_street_basic_and_chunk_models_textures_1
};

NJS_TEX mission_street_basic_and_chunk_models_textures_2[4] = {
ASSET_mission_street_basic_and_chunk_models_textures_2
};

NJS_TEX mission_street_basic_and_chunk_models_textures_3[10] = {
ASSET_mission_street_basic_and_chunk_models_textures_3
};

NJS_TEX mission_street_basic_and_chunk_models_textures_4[4] = {
ASSET_mission_street_basic_and_chunk_models_textures_4
};

NJS_MESHSET_GC24 mission_street_basic_and_chunk_models_model_1_meshes[4] = {
#include "assets/stg17D/mission_street_basic_and_chunk_models_model_1_meshes.inc"
    { mission_street_basic_and_chunk_models_model_1_meshes_fields_0(mission_street_basic_and_chunk_models_model_1_meshes_1_indices, NULL, NULL, NULL, mission_street_basic_and_chunk_models_textures_1) },
    { mission_street_basic_and_chunk_models_model_1_meshes_fields_1(mission_street_basic_and_chunk_models_model_1_meshes_2_indices, NULL, NULL, NULL, mission_street_basic_and_chunk_models_textures_2) },
    { mission_street_basic_and_chunk_models_model_1_meshes_fields_2(mission_street_basic_and_chunk_models_model_1_meshes_3_indices, NULL, NULL, NULL, mission_street_basic_and_chunk_models_textures_3) },
    { mission_street_basic_and_chunk_models_model_1_meshes_fields_3(mission_street_basic_and_chunk_models_model_1_meshes_4_indices, NULL, NULL, NULL, mission_street_basic_and_chunk_models_textures_4) },
};

NJS_POINT3 mission_street_basic_and_chunk_models_points_1[26] = {
ASSET_mission_street_basic_and_chunk_models_points_1
};

NJS_VECTOR mission_street_basic_and_chunk_models_vectors_1[26] = {
ASSET_mission_street_basic_and_chunk_models_vectors_1
};

NJS_MODEL mission_street_basic_and_chunk_models_model_1 = {
#include "assets/stg17D/mission_street_basic_and_chunk_models_model_1.inc"
    mission_street_basic_and_chunk_models_model_1_fields_0(mission_street_basic_and_chunk_models_points_1, mission_street_basic_and_chunk_models_vectors_1, (NJS_MESHSET*)&mission_street_basic_and_chunk_models_model_1_meshes, mission_street_basic_and_chunk_models_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg17D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&mission_street_basic_and_chunk_models_model_1, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_and_chunk_models_materials_2[1] = {
ASSET_mission_street_basic_and_chunk_models_materials_2
};

Sint16 mission_street_basic_and_chunk_models_model_2_meshes_1_indices[16] = {
ASSET_mission_street_basic_and_chunk_models_model_2_meshes_1_indices
};

NJS_TEX mission_street_basic_and_chunk_models_textures_5[12] = {
ASSET_mission_street_basic_and_chunk_models_textures_5
};

NJS_MESHSET_GC24 mission_street_basic_and_chunk_models_model_2_meshes[1] = {
#include "assets/stg17D/mission_street_basic_and_chunk_models_model_2_meshes.inc"
    { mission_street_basic_and_chunk_models_model_2_meshes_fields_0(mission_street_basic_and_chunk_models_model_2_meshes_1_indices, NULL, NULL, NULL, mission_street_basic_and_chunk_models_textures_5) },
};

NJS_POINT3 mission_street_basic_and_chunk_models_points_2[8] = {
ASSET_mission_street_basic_and_chunk_models_points_2
};

NJS_VECTOR mission_street_basic_and_chunk_models_vectors_2[8] = {
ASSET_mission_street_basic_and_chunk_models_vectors_2
};

NJS_MODEL mission_street_basic_and_chunk_models_model_2 = {
#include "assets/stg17D/mission_street_basic_and_chunk_models_model_2.inc"
    mission_street_basic_and_chunk_models_model_2_fields_0(mission_street_basic_and_chunk_models_points_2, mission_street_basic_and_chunk_models_vectors_2, (NJS_MESHSET*)&mission_street_basic_and_chunk_models_model_2_meshes, mission_street_basic_and_chunk_models_materials_2)
};

size_assert(NJS_OBJECT, 56);
NJS_OBJECT MobileLandChild = {
#include "assets/stg17D/Mobil/eLandChild.inc"
    eLandChild_fields_0(&mission_street_basic_and_chunk_models_model_2)
};
