#include "assets/stg13D/savepoint_models.inc"


#include "samt/core.h"
#include <OBJECT/chunk_geometry.h>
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
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44)==1068)?1:-1];
typedef char CheckSize_CnkNormalStream82[(sizeof(CnkNormalStream82)==1980)?1:-1];
extern char shared_savepoint_models_sikake_01_128_label[14];
extern NJS_TEXNAME shared_savepoint_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 shared_savepoint_models_signed_halfwords_1[396];
extern CnkNormalStream44 shared_savepoint_models_cnk_normal_stream44_records_1;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 shared_savepoint_models_signed_halfwords_2[396];
extern CnkNormalStream44 shared_savepoint_models_cnk_normal_stream44_records_2;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 shared_savepoint_models_signed_halfwords_3[846];
extern CnkNormalStream82 shared_savepoint_models_cnk_normal_stream82_records;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char shared_savepoint_models_sikake_01_128_label[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_savepoint_texture_names[1] = { { shared_savepoint_models_sikake_01_128_label, 0x0u, 0x0u } };

NJS_TEXLIST savepoint_body_texture_list = { shared_savepoint_texture_names, 1 };

Sint16 shared_savepoint_models_signed_halfwords_1[396] = {
ASSET_shared_savepoint_models_signed_halfwords_1
};

CnkNormalStream44 shared_savepoint_models_cnk_normal_stream44_records_1 = {
ASSET_shared_savepoint_models_cnk_normal_stream44_records_1
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/stg13D/model_and_texture_data_chunk_models_copy_1.inc"
    model_and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&shared_savepoint_models_cnk_normal_stream44_records_1, shared_savepoint_models_signed_halfwords_1)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/stg13D/model_and_texture_data_chunk_objects_copy_1.inc"
    model_and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 shared_savepoint_models_signed_halfwords_2[396] = {
ASSET_shared_savepoint_models_signed_halfwords_2
};

CnkNormalStream44 shared_savepoint_models_cnk_normal_stream44_records_2 = {
ASSET_shared_savepoint_models_cnk_normal_stream44_records_2
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/stg13D/model_and_texture_data_chunk_models_copy_2.inc"
    model_and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&shared_savepoint_models_cnk_normal_stream44_records_2, shared_savepoint_models_signed_halfwords_2)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/stg13D/model_and_texture_data_chunk_objects_copy_2.inc"
    model_and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, NULL, &SavepointNegativeYawPositionObject)
};

Sint16 shared_savepoint_models_signed_halfwords_3[846] = {
ASSET_shared_savepoint_models_signed_halfwords_3
};

CnkNormalStream82 shared_savepoint_models_cnk_normal_stream82_records = {
ASSET_shared_savepoint_models_cnk_normal_stream82_records
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/stg13D/model_and_texture_data_chunk_models_copy_3.inc"
    model_and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&shared_savepoint_models_cnk_normal_stream82_records, shared_savepoint_models_signed_halfwords_3)
};
