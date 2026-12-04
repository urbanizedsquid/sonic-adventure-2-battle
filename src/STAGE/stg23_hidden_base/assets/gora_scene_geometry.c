#include "assets/stg23D/stg47d.inc"

#include "src/STAGE/shared/assets/scene/texture_banks/gora_texture_and_chunk_model.inc"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 hidden_base_gora_model_link_polygon_commands[292] = {
ASSET_lbl_23_data_15E3C4
};

CnkNormalVertexList42 hidden_base_stg47_d_f4_a00_cnk_normal_vertex_list42_records = {
ASSET_hidden_base_stg47_d_f4_a00_cnk_normal_vertex_list42_records
};
