#include "assets/stg14D/animation_animated_textures.inc"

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
extern char radical_highway_sikake_07_64_label_2[13];
extern NJS_TEXNAME radical_highway_stage_texture_names_5[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_17[52];
extern CnkDiffuseStream8 radical_highway_stage_vertex_commands;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

NJS_TEXNAME radical_highway_stage_texture_names_5[1] = {
#include "assets/stg14D/radical_highway_stage_texture_names_5.inc"
    { radical_highway_stage_texture_names_5_fields_0(radical_highway_sikake_07_64_label_2) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg14D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(radical_highway_stage_texture_names_5)
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_17[52] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_17
};

CnkDiffuseStream8 radical_highway_stage_vertex_commands = {
ASSET_radical_highway_stage_vertex_commands
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg14D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&radical_highway_stage_vertex_commands, radical_highway_stage_resource_signed_halfwords_bank_17)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "src/OBJECT/shared/assets/weapons_bed/mobile_land_models.inc"

NJS_OBJECT MobileLandChild = {
#include "assets/stg14D/MobileLandChild.inc"
    MobileLandChild_fields_0(&radical_highway_mobile_land_models_ninja_models_2, NULL, NULL)
};
