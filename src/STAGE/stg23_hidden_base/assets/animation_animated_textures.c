#include "assets/stg23D/animation_animated_textures.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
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
extern char hidden_base_sikake_07_64_label[13];
extern NJS_TEXNAME hidden_base_stage_texture_names_19[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_35[52];
extern CnkDiffuseStream8 hidden_base_stage_vertex_commands_29;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

NJS_TEXNAME hidden_base_stage_texture_names_19[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_19.inc"
    { hidden_base_stage_texture_names_19_fields_0(hidden_base_sikake_07_64_label) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg23D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(hidden_base_stage_texture_names_19)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_35[52] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_35
};

CnkDiffuseStream8 hidden_base_stage_vertex_commands_29 = {
ASSET_hidden_base_stage_vertex_commands_29
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg23D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&hidden_base_stage_vertex_commands_29, hidden_base_stage_resource_signed_halfwords_bank_35)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];
