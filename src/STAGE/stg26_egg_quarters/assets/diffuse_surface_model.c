#include "assets/stg26D/diffuse_surface_model.inc"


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
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char egg_quarters_sikake_07_64_label[13];
extern NJS_TEXNAME egg_quarters_diffuse_surface_model_texture_names[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 egg_quarters_diffuse_surface_model_signed_halfwords[52];
extern CnkDiffuseStream8 egg_quarters_diffuse_surface_model_vertex_commands;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

NJS_TEXNAME egg_quarters_diffuse_surface_model_texture_names[1] = {
#include "assets/stg26D/egg_quarters_diffuse_surface_model_texture_names.inc"
    { egg_quarters_diffuse_surface_model_texture_names_fields_0(egg_quarters_sikake_07_64_label) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg26D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(egg_quarters_diffuse_surface_model_texture_names)
};

Sint16 egg_quarters_diffuse_surface_model_signed_halfwords[52] = {
ASSET_egg_quarters_diffuse_surface_model_signed_halfwords
};

CnkDiffuseStream8 egg_quarters_diffuse_surface_model_vertex_commands = {
ASSET_egg_quarters_diffuse_surface_model_vertex_commands
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg26D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&egg_quarters_diffuse_surface_model_vertex_commands, egg_quarters_diffuse_surface_model_signed_halfwords)
};

#include "assets/stg26D/diffuse_surface_model_part_02.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[4];
} ModelAnimationUvStrip;
size_assert(ModelAnimationUvStrip, 20);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    ModelAnimationUvStrip strips[3];
} ModelAnimationUvProgram;
size_assert(ModelAnimationUvProgram, 64);

ModelAnimationUvProgram egg_quarters_mobile_land_model_uv_program = {
ASSET_egg_quarters_mobile_land_model_uv_program
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg26D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&egg_quarters_mobile_land_model_uv_program, NULL, NULL, NULL)
};

char egg_quarters_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";
char egg_quarters_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME egg_quarters_mobile_land_model_texture_names[2] = {
#include "assets/stg26D/egg_quarters_mobile_land_model_texture_names.inc"
    { egg_quarters_mobile_land_model_texture_names_fields_0(egg_quarters_sikake_06_64_label_3) },
    { egg_quarters_mobile_land_model_texture_names_fields_1(egg_quarters_sikake_08_64_label_3) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg26D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(egg_quarters_mobile_land_model_texture_names)
};

Sint16 shared_scenery_texture_and_model_resources_signed_halfwords[238] __attribute__((aligned(4))) = {
ASSET_shared_scenery_texture_and_model_resources_signed_halfwords
};
