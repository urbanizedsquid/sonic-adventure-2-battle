#include "assets/stg34D/sikake_07_model.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char shared_sikake_07_model_sikake_07_64_texture_name[13];
extern NJS_TEXNAME shared_sikake_07_model_texture_names[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 shared_sikake_07_model_signed_halfwords[52];
extern CnkDiffuseStream8 shared_sikake_07_model_cnk_diffuse_stream8_records;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

char shared_sikake_07_model_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME shared_sikake_07_model_texture_names[1] = {
#include "assets/stg05D/shared_sikake_07_model_texture_names.inc"
    { shared_sikake_07_model_texture_names_fields_0(shared_sikake_07_model_sikake_07_64_texture_name) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg05D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(shared_sikake_07_model_texture_names)
};

Sint16 shared_sikake_07_model_signed_halfwords[52] = {
ASSET_shared_sikake_07_model_signed_halfwords
};

CnkDiffuseStream8 shared_sikake_07_model_cnk_diffuse_stream8_records = {
ASSET_shared_sikake_07_model_cnk_diffuse_stream8_records
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg05D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&shared_sikake_07_model_cnk_diffuse_stream8_records, shared_sikake_07_model_signed_halfwords)
};
