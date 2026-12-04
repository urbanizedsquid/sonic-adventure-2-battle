#if defined(PRESSURE_SWITCH_TEXTURE_MODEL_VARIANT_STG23_HIDDEN_BASE)
/* Keep the Stage23 bindings for the shared provider. */
#define cannons_core_knuckles_pressure_switch_texture_model_texture_list hidden_base_pressure_switch_texture_model_texture_list
#define cannons_core_knuckles_pressure_switch_texture_model_model hidden_base_pressure_switch_texture_model_resource_payload
#define stg38_sikake_01_128_name_03 hidden_base_sikake_01_128_label_2
#endif

#if defined(PRESSURE_SWITCH_TEXTURE_MODEL_VARIANT_STG11_IRON_GATE)
/* Keep the Stage11 bindings for the shared provider. */
#define cannons_core_knuckles_pressure_switch_texture_model_texture_list iron_gate_pressure_switch_texture_model_texture_lists
#define cannons_core_knuckles_pressure_switch_texture_model_model iron_gate_pressure_switch_texture_model_resource_payload
#define stg38_sikake_01_128_name_03 iron_gate_sikake_01_128_label_1
#endif

#include "assets/stg23D/shared_pressure_switch_texture_model_signed_halfwords.inc"
#include "assets/stg38D/pressure_switch_texture_model.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

extern char stg38_sikake_01_128_name_03[14];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;
size_assert(CnkNormalVertexList9, 228);

NJS_TEXNAME shared_pressure_switch_texture_model_texture_names[1] = { { stg38_sikake_01_128_name_03, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_knuckles_pressure_switch_texture_model_texture_list = { shared_pressure_switch_texture_model_texture_names, 1 };

Sint16 shared_pressure_switch_texture_model_signed_halfwords[96] = {
ASSET_shared_pressure_switch_texture_model_signed_halfwords
};

CnkNormalVertexList9 shared_pressure_switch_texture_model_cnk_normal_vertex_list9_records = {
ASSET_shared_pressure_switch_texture_model_cnk_normal_vertex_list9_records
};

NJS_CNK_MODEL cannons_core_knuckles_pressure_switch_texture_model_model = {
#include "assets/stg38D/knuckles_pressure_switch_texture_model_model.inc"
    knuckles_pressure_switch_texture_model_model_fields_0((Sint32*)&shared_pressure_switch_texture_model_cnk_normal_vertex_list9_records, shared_pressure_switch_texture_model_signed_halfwords)
};

#if defined(PRESSURE_SWITCH_TEXTURE_MODEL_VARIANT_STG23_HIDDEN_BASE)
#include "src/STAGE/stg23_hidden_base/assets/pressure_switch_texture_model.inc"
#endif

#if defined(PRESSURE_SWITCH_TEXTURE_MODEL_VARIANT_STG11_IRON_GATE)
#include "src/STAGE/stg11_iron_gate/assets/pressure_switch_texture_model.inc"
#endif
