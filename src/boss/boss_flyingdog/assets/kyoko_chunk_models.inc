#include "assets/boss_fdogD/kyoko_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[40];
    Uint32 end;
} Stream_lbl_84_data_8CFB8;
size_assert(Stream_lbl_84_data_8CFB8, 972);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[13];
    Uint32 end;
} Stream_lbl_84_data_8D4F8;
size_assert(Stream_lbl_84_data_8D4F8, 324);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[19];
    Uint32 end;
} Stream_lbl_84_data_8D7C8;
size_assert(Stream_lbl_84_data_8D7C8, 468);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[19];
    Uint32 end;
} Stream_lbl_84_data_8DB34;
size_assert(Stream_lbl_84_data_8DB34, 468);
extern Sint16 kyokoRootPolygonCommands[304];

Stream_lbl_84_data_8CFB8 flying_dog_kyoko_chunk_models_chunk_object_model_vertex_list = {
ASSET_flying_dog_kyoko_chunk_models_chunk_object_model_vertex_list
};

NJS_CNK_MODEL flying_dog_kyoko_chunk_models_chunk_object_model = {
#include "assets/boss_fdogD/flying_dog_kyoko_chunk_models_chunk_object_model.inc"
    flying_dog_kyoko_chunk_models_chunk_object_model_fields_0((Sint32 *)&flying_dog_kyoko_chunk_models_chunk_object_model_vertex_list, kyokoRootPolygonCommands)
};

NJS_CNK_OBJECT flying_dog_kyoko_chunk_models_chunk_object = {
#include "assets/boss_fdogD/flying_dog_kyoko_chunk_models_chunk_object.inc"
    flying_dog_kyoko_chunk_models_chunk_object_fields_0(&flying_dog_kyoko_chunk_models_chunk_object_model, NULL, NULL)
};

Sint16 flying_dog_kyoko_chunk_models_chunk_model_2_polygon_list[146] = {
ASSET_flying_dog_kyoko_chunk_models_chunk_model_2_polygon_list
};

Stream_lbl_84_data_8D4F8 flying_dog_kyoko_chunk_models_chunk_model_2_vertex_list = {
ASSET_flying_dog_kyoko_chunk_models_chunk_model_2_vertex_list
};

NJS_CNK_MODEL flying_dog_kyoko_chunk_models_chunk_model_2 = {
#include "assets/boss_fdogD/flying_dog_kyoko_chunk_models_chunk_model_2.inc"
    flying_dog_kyoko_chunk_models_chunk_model_2_fields_0((Sint32 *)&flying_dog_kyoko_chunk_models_chunk_model_2_vertex_list, flying_dog_kyoko_chunk_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/boss_fdogD/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&flying_dog_kyoko_chunk_models_chunk_model_2, NULL, &flying_dog_kyoko_chunk_models_chunk_object)
};

Sint16 flying_dog_kyoko_chunk_models_chunk_model_3_polygon_list[158] = {
ASSET_flying_dog_kyoko_chunk_models_chunk_model_3_polygon_list
};

Stream_lbl_84_data_8D7C8 flying_dog_kyoko_chunk_models_chunk_model_3_vertex_list = {
ASSET_flying_dog_kyoko_chunk_models_chunk_model_3_vertex_list
};

NJS_CNK_MODEL flying_dog_kyoko_chunk_models_chunk_model_3 = {
#include "assets/boss_fdogD/flying_dog_kyoko_chunk_models_chunk_model_3.inc"
    flying_dog_kyoko_chunk_models_chunk_model_3_fields_0((Sint32 *)&flying_dog_kyoko_chunk_models_chunk_model_3_vertex_list, flying_dog_kyoko_chunk_models_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/boss_fdogD/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&flying_dog_kyoko_chunk_models_chunk_model_3, NULL, &kyoko_enemy_chunk_object_01)
};

Sint16 flying_dog_kyoko_chunk_models_chunk_model_4_polygon_list[164] = {
ASSET_flying_dog_kyoko_chunk_models_chunk_model_4_polygon_list
};

Stream_lbl_84_data_8DB34 flying_dog_kyoko_chunk_models_chunk_model_4_vertex_list = {
ASSET_flying_dog_kyoko_chunk_models_chunk_model_4_vertex_list
};

NJS_CNK_MODEL flying_dog_kyoko_chunk_models_chunk_model_4 = {
#include "assets/boss_fdogD/flying_dog_kyoko_chunk_models_chunk_model_4.inc"
    flying_dog_kyoko_chunk_models_chunk_model_4_fields_0((Sint32 *)&flying_dog_kyoko_chunk_models_chunk_model_4_vertex_list, flying_dog_kyoko_chunk_models_chunk_model_4_polygon_list)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/boss_fdogD/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&flying_dog_kyoko_chunk_models_chunk_model_4, NULL, &kyoko_enemy_chunk_object_02)
};
