#include "assets/stg18D/crazy_gadget_mobile_land.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CnkDiffuseStream8Layout[(
    sizeof(CnkDiffuseStream8) == 140 &&
    offsetof(CnkDiffuseStream8, header) == 0 &&
    offsetof(CnkDiffuseStream8, range) == 4 &&
    offsetof(CnkDiffuseStream8, vertices) == 8 &&
    offsetof(CnkDiffuseStream8, end) == 136
) ? 1 : -1];
extern char dry_lagoon_sikake_07_64_label[13];
extern NJS_TEXNAME dry_lagoon_stage_texture_names_41[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_100[52];
extern CnkDiffuseStream8 dry_lagoon_stage_vertex_commands_102;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

NJS_TEXNAME dry_lagoon_stage_texture_names_41[1] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_41.inc"
    { dry_lagoon_stage_texture_names_41_fields_0(dry_lagoon_sikake_07_64_label) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg18D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(dry_lagoon_stage_texture_names_41)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_100[52] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_100
};

CnkDiffuseStream8 dry_lagoon_stage_vertex_commands_102 = {
ASSET_dry_lagoon_stage_vertex_commands_102
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg18D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_102, dry_lagoon_stage_resource_signed_halfwords_bank_100)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#define crazy_gadget_mobile_land_models_uv_program dry_lagoon_mobile_land_models_resource_payload_1
#define crazy_gadget_sikake_06_64_label_3 dry_lagoon_sikake_06_64_label_2
#define crazy_gadget_sikake_08_64_label_3 dry_lagoon_sikake_08_64_label_2
#define crazy_gadget_mobile_land_models_texture_names dry_lagoon_mobile_land_models_texture_names
#define crazy_gadget_model_animation_static_model_polygon_list dry_lagoon_mobile_land_models_resource_payload_2
#define crazy_gadget_mobile_land_models_vertex_commands dry_lagoon_mobile_land_models_vertex_commands
#define crazy_gadget_mobile_land_models_ninja_materials_1 dry_lagoon_mobile_land_models_ninja_materials_1
#define crazy_gadget_mobile_land_models_signed_halfwords_1 dry_lagoon_mobile_land_models_resource_payload_3
#define crazy_gadget_mobile_land_models_signed_halfwords_2 dry_lagoon_mobile_land_models_resource_payload_4
#define crazy_gadget_mobile_land_models_signed_halfwords_3 dry_lagoon_mobile_land_models_resource_payload_5
#define crazy_gadget_mobile_land_models_signed_halfwords_4 dry_lagoon_mobile_land_models_resource_payload_6
#define crazy_gadget_mobile_land_models_texcoords_1 dry_lagoon_mobile_land_models_texcoords_1
#define crazy_gadget_mobile_land_models_texcoords_2 dry_lagoon_mobile_land_models_texcoords_2
#define crazy_gadget_mobile_land_models_texcoords_3 dry_lagoon_mobile_land_models_texcoords_3
#define crazy_gadget_mobile_land_models_texcoords_4 dry_lagoon_mobile_land_models_texcoords_4
#define crazy_gadget_mobile_land_models_basic_mesh_sets_1 dry_lagoon_mobile_land_models_basic_mesh_sets_1
#define crazy_gadget_mobile_land_models_points_1 dry_lagoon_mobile_land_models_points_1
#define crazy_gadget_mobile_land_models_vectors_1 dry_lagoon_mobile_land_models_vectors_1
#define crazy_gadget_mobile_land_models_ninja_models_1 dry_lagoon_mobile_land_models_ninja_models_1
#define crazy_gadget_mobile_land_models_ninja_materials_2 dry_lagoon_mobile_land_models_ninja_materials_2
#define crazy_gadget_mobile_land_models_signed_halfwords_5 dry_lagoon_mobile_land_models_resource_payload_7
#define crazy_gadget_mobile_land_models_texcoords_5 dry_lagoon_mobile_land_models_texcoords_5
#define crazy_gadget_mobile_land_models_basic_mesh_sets_2 dry_lagoon_mobile_land_models_basic_mesh_sets_2
#define crazy_gadget_mobile_land_models_points_2 dry_lagoon_mobile_land_models_points_2
#define crazy_gadget_mobile_land_models_vectors_2 dry_lagoon_mobile_land_models_vectors_2
#define crazy_gadget_mobile_land_models_ninja_models_2 dry_lagoon_mobile_land_models_ninja_models_2
#include "src/OBJECT/shared/assets/crazy_gadget/geometry/crazy_gadget_mobile_land_models.inc"

NJS_OBJECT MobileLandChild = {
#include "assets/stg18D/MobileLandChild.inc"
    MobileLandChild_fields_0(&dry_lagoon_mobile_land_models_ninja_models_2, NULL, NULL)
};
