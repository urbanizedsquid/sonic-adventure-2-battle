#include "assets/stg30D/diffuse_model.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char final_rush_diffuse_model_sikake_07_64_texture_name[13];
extern NJS_TEXNAME final_rush_diffuse_model_texture_names[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 final_rush_model_animation_animated_model_polygons[52];
extern CnkDiffuseStream8 final_rush_diffuse_model_vertex_commands;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

NJS_TEXNAME final_rush_diffuse_model_texture_names[1] = {
#include "assets/stg30D/final_rush_diffuse_model_texture_names.inc"
    { final_rush_diffuse_model_texture_names_fields_0(final_rush_diffuse_model_sikake_07_64_texture_name) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg30D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(final_rush_diffuse_model_texture_names)
};

Sint16 final_rush_model_animation_animated_model_polygons[52] = {
ASSET_lbl_30_data_C0634
};

CnkDiffuseStream8 final_rush_diffuse_model_vertex_commands = {
ASSET_final_rush_diffuse_model_vertex_commands
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg30D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&final_rush_diffuse_model_vertex_commands, final_rush_model_animation_animated_model_polygons)
};

#include "src/STAGE/stg30_final_rush/assets/mobile_land_materials.inc"
