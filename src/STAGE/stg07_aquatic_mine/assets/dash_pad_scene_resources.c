#include "src/STAGE/shared/assets/scene/fixture_models/sikake_01_02_models.inc"

#include "assets/stg07D/dash_pad_scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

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
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);

extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];
extern NJS_TEXLIST SpringTextures;

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_aquatic_mine_dash_pad_scene_resources_vertex_arrays_1_3_components
};

GJS_ARRAY aquatic_mine_dash_pad_scene_resources_vertex_arrays_1[4] = {
#include "assets/stg07D/aquatic_mine_dash_pad_scene_resources_vertex_arrays_1.inc"
    { aquatic_mine_dash_pad_scene_resources_vertex_arrays_1_fields_0(shared_sikake_01_02_models_points_copy) },
    { aquatic_mine_dash_pad_scene_resources_vertex_arrays_1_fields_1(shared_sikake_01_02_models_vectors_copy) },
    { aquatic_mine_dash_pad_scene_resources_vertex_arrays_1_fields_2(triple_spring_head_texcoords) },
    { aquatic_mine_dash_pad_scene_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_1_materials[10] = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_1_materials
};

GJS_MATERIAL aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_2_materials[1] = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_2_materials
};

GJS_MATERIAL aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_4_materials[1] = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_4_materials
};

Uint8 aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_1_display_list
};

Uint8 aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_2_display_list
};

Uint8 aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_3_display_list
};

Uint8 aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_4_display_list
};

GJS_MESHSET aquatic_mine_dash_pad_scene_resources_geometry_meshes_1[4] = {
#include "assets/stg07D/aquatic_mine_dash_pad_scene_resources_geometry_meshes_1.inc"
    { aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_fields_0(aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_1_materials, aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_1_display_list) },
    { aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_fields_1(aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_2_materials, aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_2_display_list) },
    { aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_fields_2(NULL, aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_3_display_list) },
    { aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_fields_3(aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_4_materials, aquatic_mine_dash_pad_scene_resources_geometry_meshes_1_4_display_list) },
};

GJS_MODEL SpringHead = {
#include "assets/stg07D/SpringHead.inc"
    SpringHead_fields_0(aquatic_mine_dash_pad_scene_resources_vertex_arrays_1, NULL, aquatic_mine_dash_pad_scene_resources_geometry_meshes_1, NULL)
};

NJS_POINT3 aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_1_components[38] = {
ASSET_aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_1_components
};

NJS_VECTOR aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_2_components[38] = {
ASSET_aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_2_components
};

NJS_TEX aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_3_components[80] = {
ASSET_aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_3_components
};

GJS_ARRAY aquatic_mine_dash_pad_scene_resources_vertex_arrays_2[4] = {
#include "assets/stg07D/aquatic_mine_dash_pad_scene_resources_vertex_arrays_2.inc"
    { aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_fields_0(aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_1_components) },
    { aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_fields_1(aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_2_components) },
    { aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_fields_2(aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_3_components) },
    { aquatic_mine_dash_pad_scene_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_1_materials[10] = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_1_materials
};

GJS_MATERIAL aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_2_materials[1] = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_2_materials
};

GJS_MATERIAL aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_3_materials[1] = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_3_materials
};

Uint8 aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_1_display_list
};

Uint8 aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_2_display_list
};

Uint8 aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_3_display_list
};

GJS_MESHSET aquatic_mine_dash_pad_scene_resources_geometry_meshes_2[3] = {
#include "assets/stg07D/aquatic_mine_dash_pad_scene_resources_geometry_meshes_2.inc"
    { aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_fields_0(aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_1_materials, aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_1_display_list) },
    { aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_fields_1(aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_2_materials, aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_2_display_list) },
    { aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_fields_2(aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_3_materials, aquatic_mine_dash_pad_scene_resources_geometry_meshes_2_3_display_list) },
};

GJS_MODEL SpringBase = {
#include "assets/stg07D/SpringBase.inc"
    SpringBase_fields_0(aquatic_mine_dash_pad_scene_resources_vertex_arrays_2, NULL, aquatic_mine_dash_pad_scene_resources_geometry_meshes_2, NULL)
};

NJS_TEXLIST *aquatic_mine_dash_pad_scene_resources_texture_lists[2] = {
#include "assets/stg07D/aquatic_mine_dash_pad_scene_resources_texture_lists.inc"
    aquatic_mine_dash_pad_scene_resources_texture_lists_fields_0(&SpringTextures),
};

CCL_INFO SpringCollision[1] = {
ASSET_SpringCollision
};

f32 SpringStiffness =
ASSET_SpringStiffness
;
f32 SpringImpulse =
ASSET_SpringImpulse
;
f32 SpringDamping =
ASSET_SpringDamping
;

char aquatic_mine_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME aquatic_mine_dash_pad_scene_resources_texture_names_1[1] = {
#include "assets/stg07D/aquatic_mine_dash_pad_scene_resources_texture_names_1.inc"
    { aquatic_mine_dash_pad_scene_resources_texture_names_1_fields_0(aquatic_mine_sikake_02_128_label_2) },
};

NJS_TEXLIST DashPadBaseTexture = {
#include "assets/stg07D/DashPadBaseTexture.inc"
    DashPadBaseTexture_fields_0(aquatic_mine_dash_pad_scene_resources_texture_names_1)
};

Sint16 aquatic_mine_dash_pad_scene_resources_signed_halfwords_1[333] = {
ASSET_aquatic_mine_dash_pad_scene_resources_signed_halfwords_1
};

CnkNormalStream34 aquatic_mine_dash_pad_scene_resources_vertex_commands_1 = {
ASSET_aquatic_mine_dash_pad_scene_resources_vertex_commands_1
};

NJS_CNK_MODEL DashPadBaseModel = {
#include "assets/stg07D/DashPadBaseModel.inc"
    DashPadBaseModel_fields_0((Sint32*)&aquatic_mine_dash_pad_scene_resources_vertex_commands_1, aquatic_mine_dash_pad_scene_resources_signed_halfwords_1)
};

char aquatic_mine_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME aquatic_mine_dash_pad_scene_resources_texture_names_2[1] = {
#include "assets/stg07D/aquatic_mine_dash_pad_scene_resources_texture_names_2.inc"
    { aquatic_mine_dash_pad_scene_resources_texture_names_2_fields_0(aquatic_mine_sikake_06_64_label_2) },
};

NJS_TEXLIST DashPadAnimatedTexture = {
#include "assets/stg07D/DashPadAnimatedTexture.inc"
    DashPadAnimatedTexture_fields_0(aquatic_mine_dash_pad_scene_resources_texture_names_2)
};

Sint16 aquatic_mine_dash_pad_scene_resources_signed_halfwords_2[43] = {
ASSET_aquatic_mine_dash_pad_scene_resources_signed_halfwords_2
};

CnkNormalStream10 aquatic_mine_dash_pad_scene_resources_vertex_commands_2 = {
ASSET_aquatic_mine_dash_pad_scene_resources_vertex_commands_2
};

NJS_CNK_MODEL DashPadAnimatedModel = {
#include "assets/stg07D/DashPadAnimatedModel.inc"
    DashPadAnimatedModel_fields_0((Sint32*)&aquatic_mine_dash_pad_scene_resources_vertex_commands_2, aquatic_mine_dash_pad_scene_resources_signed_halfwords_2)
};

#include "common/dash_pad.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    Sint16 polygonOffset;
    Sint16 uvCount;
    NJS_TEX additions[10];
} DashPadUvProgram;

size_assert(DashPadUvProgram, 48);

DashPadUvProgram aquatic_mine_dash_pad_scene_resources_uv_program = {
ASSET_aquatic_mine_dash_pad_scene_resources_uv_program
};

ChunkMaterialAnimationGC DashPadMaterialAnimation = {
#include "assets/stg07D/DashPadMaterialAnimation.inc"
    DashPadMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&aquatic_mine_dash_pad_scene_resources_uv_program, NULL, NULL, NULL)
};

DashPadModelCache DashPadCachedModel = {
#include "assets/stg07D/DashPadCachedModel.inc"
    DashPadCachedModel_fields_0(&DashPadBaseTexture, NULL)
};

CCL_INFO DashPadCollision = {
ASSET_DashPadCollision
};
