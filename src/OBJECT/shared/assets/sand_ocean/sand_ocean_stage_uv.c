#include "assets/stg21D/sand_ocean_stage_uv.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
size_assert(UVStrip32, 132);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramStrips32x1;
size_assert(UVProgramStrips32x1, 136);

UVProgramStrips32x1 sand_ocean_stage_resources_uv_program_1 = {
ASSET_sand_ocean_stage_resources_uv_program_1
};

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg21D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (s16*)&sand_ocean_stage_resources_uv_program_1, NULL, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_upgrade_item_models_chunk_object_1_model_polygon_list[354] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_1_model_polygon_list
};
