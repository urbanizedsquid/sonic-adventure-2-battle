#include "assets/stg54D/chunk_model_pair.inc"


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
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
#include <OBJECT/chunk_normal_stream56.h>
extern Sint16 shared_chunk_model_pair_signed_halfwords_1[50];
extern CnkNormalStream12 shared_chunk_model_pair_cnk_normal_stream12_records_1;
extern NJS_CNK_MODEL shared_chunk_model_pair_chunk_models_1;
extern NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_1;
extern Sint16 shared_chunk_model_pair_signed_halfwords_2[50];
extern CnkNormalStream12 shared_chunk_model_pair_cnk_normal_stream12_records_2;
extern NJS_CNK_MODEL shared_chunk_model_pair_chunk_models_2;
extern NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_2;
extern Sint16 shared_chunk_model_pair_signed_halfwords_3[502];
extern CnkNormalStream56 shared_chunk_model_pair_cnk_normal_stream56_records;

Sint16 shared_chunk_model_pair_signed_halfwords_1[50] = {
ASSET_shared_chunk_model_pair_signed_halfwords_1
};

CnkNormalStream12 shared_chunk_model_pair_cnk_normal_stream12_records_1 = {
ASSET_shared_chunk_model_pair_cnk_normal_stream12_records_1
};

NJS_CNK_MODEL shared_chunk_model_pair_chunk_models_1 = {
#include "assets/boss_bigbogyD/shared_chunk_model_pair_chunk_models_1.inc"
    shared_chunk_model_pair_chunk_models_1_fields_0((Sint32*)&shared_chunk_model_pair_cnk_normal_stream12_records_1, shared_chunk_model_pair_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_1 = {
#include "assets/boss_bigbogyD/shared_chunk_model_pair_chunk_objects_1.inc"
    shared_chunk_model_pair_chunk_objects_1_fields_0(&shared_chunk_model_pair_chunk_models_1, NULL, NULL)
};

Sint16 shared_chunk_model_pair_signed_halfwords_2[50] = {
ASSET_shared_chunk_model_pair_signed_halfwords_2
};

CnkNormalStream12 shared_chunk_model_pair_cnk_normal_stream12_records_2 = {
ASSET_shared_chunk_model_pair_cnk_normal_stream12_records_2
};

NJS_CNK_MODEL shared_chunk_model_pair_chunk_models_2 = {
#include "assets/boss_bigbogyD/shared_chunk_model_pair_chunk_models_2.inc"
    shared_chunk_model_pair_chunk_models_2_fields_0((Sint32*)&shared_chunk_model_pair_cnk_normal_stream12_records_2, shared_chunk_model_pair_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_2 = {
#include "assets/boss_bigbogyD/shared_chunk_model_pair_chunk_objects_2.inc"
    shared_chunk_model_pair_chunk_objects_2_fields_0(&shared_chunk_model_pair_chunk_models_2, NULL, &shared_chunk_model_pair_chunk_objects_1)
};

Sint16 shared_chunk_model_pair_signed_halfwords_3[502] = {
ASSET_shared_chunk_model_pair_signed_halfwords_3
};

CnkNormalStream56 shared_chunk_model_pair_cnk_normal_stream56_records = {
ASSET_shared_chunk_model_pair_cnk_normal_stream56_records
};
