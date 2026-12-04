#include "assets/stg08D/upgrade_uv_polygons_polygon_streams.inc"

#include "OBJECT/upgrade_item_uv_program.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0



extern UpgradeItemUvProgram shared_uv_polygon_stream_signed_halfwords;

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg08D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (Sint16 *)&shared_uv_polygon_stream_signed_halfwords, NULL, NULL, NULL)
};

Sint16 security_hall_normal_chunk_bank_chunk_object_1_model_polygon_list[354] = {
ASSET_security_hall_normal_chunk_bank_chunk_object_1_model_polygon_list
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
