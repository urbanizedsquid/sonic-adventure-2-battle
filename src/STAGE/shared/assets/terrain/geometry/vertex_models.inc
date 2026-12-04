#include "assets/stg03D/vertex_models.inc"
#include "assets/stg12D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
extern Sint16 BigSplashPolygonMaterial[91];
extern CnkNormalStream24 shared_vertex_models_cnk_normal_stream24_records_bank;
extern NJS_CNK_MODEL shared_vertex_models_chunk_models_bank;
extern NJS_CNK_OBJECT BigSplashObject;
extern NJS_VECTOR shared_vertex_models_vectors_bank_1[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_2[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_3[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_4[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_5[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_6[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_7[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_8[24];

Sint16 BigSplashPolygonMaterial[91] = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 shared_vertex_models_cnk_normal_stream24_records_bank = {
ASSET_shared_vertex_models_cnk_normal_stream24_records_bank
};

NJS_CNK_MODEL shared_vertex_models_chunk_models_bank = {
#include "assets/stg35D/shared_vertex_models_chunk_models_bank.inc"
    shared_vertex_models_chunk_models_bank_fields_0((Sint32*)&shared_vertex_models_cnk_normal_stream24_records_bank, BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg35D/BigSplashObject.inc"
    BigSplashObject_fields_0(&shared_vertex_models_chunk_models_bank, NULL, NULL)
};

NJS_VECTOR shared_vertex_models_vectors_bank_1[24] = {
ASSET_shared_vertex_models_vectors_bank_1
};

NJS_VECTOR shared_vertex_models_vectors_bank_2[24] = {
ASSET_shared_vertex_models_vectors_bank_2
};

NJS_VECTOR shared_vertex_models_vectors_bank_3[24] = {
ASSET_shared_vertex_models_vectors_bank_3
};

NJS_VECTOR shared_vertex_models_vectors_bank_4[24] = {
ASSET_shared_vertex_models_vectors_bank_4
};

NJS_VECTOR shared_vertex_models_vectors_bank_5[24] = {
ASSET_shared_vertex_models_vectors_bank_5
};

NJS_VECTOR shared_vertex_models_vectors_bank_6[24] = {
ASSET_shared_vertex_models_vectors_bank_6
};

NJS_VECTOR shared_vertex_models_vectors_bank_7[24] = {
ASSET_shared_vertex_models_vectors_bank_7
};

NJS_VECTOR shared_vertex_models_vectors_bank_8[24] = {
ASSET_shared_vertex_models_vectors_bank_8
};
