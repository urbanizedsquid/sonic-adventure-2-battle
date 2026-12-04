#include "assets/stg44D/chain_enemy_alternate_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/chain_enemy_geometry.h"
size_assert(CnkNormalStream36, 876);

extern NJS_CNK_OBJECT chain_enemy_chunk_object_10;
extern Sint16 mad_space_chain_enemy_alternate_model_model_polygons[308];
extern CnkNormalStream36 mad_space_chain_enemy_alternate_model_vertices;

CnkNormalStream36 mad_space_chain_enemy_alternate_model_vertices = {
ASSET_mad_space_chain_enemy_alternate_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_alternate_model_model = {
#include "assets/stg44D/mad_space_chain_enemy_alternate_model_model.inc"
    mad_space_chain_enemy_alternate_model_model_fields_0((Sint32 *)&mad_space_chain_enemy_alternate_model_vertices, mad_space_chain_enemy_alternate_model_model_polygons)
};

NJS_CNK_OBJECT mad_space_chain_enemy_alternate_model_object = {
#include "assets/stg44D/mad_space_chain_enemy_alternate_model_object.inc"
    mad_space_chain_enemy_alternate_model_object_fields_0(&mad_space_chain_enemy_alternate_model_model, &chain_enemy_chunk_object_10)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 mad_space_chain_enemy_geometry_motion_polygons_01[114] = {
ASSET_mad_space_chain_enemy_geometry_motion_polygons_01
};
