#include "assets/boss_bigfootD/grobo_effect_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} GroboEffectDiffuseStream;
size_assert(GroboEffectDiffuseStream, 428);

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_DIFFUSE_BYTES(c0,c1,c2,c3) (((Uint32)(c0)<<24)|((Uint32)(c1)<<16)|((Uint32)(c2)<<8)|(Uint32)(c3))

extern Sint16 big_foot_grobo_beam_polygon_stream_polygons[56];

GroboEffectDiffuseStream big_foot_grobo_effect_model_chunk_object_model_vertex_list = {
ASSET_big_foot_grobo_effect_model_chunk_object_model_vertex_list
};

NJS_CNK_MODEL big_foot_grobo_effect_model_chunk_object_model = {
#include "assets/boss_bigfootD/big_foot_grobo_effect_model_chunk_object_model.inc"
    big_foot_grobo_effect_model_chunk_object_model_fields_0((Sint32 *)&big_foot_grobo_effect_model_chunk_object_model_vertex_list, big_foot_grobo_beam_polygon_stream_polygons)
};

NJS_CNK_OBJECT big_foot_grobo_effect_model_chunk_object = {
#include "assets/boss_bigfootD/foot_grobo_effect_model_chunk_object.inc"
    foot_grobo_effect_model_chunk_object_fields_0(&big_foot_grobo_effect_model_chunk_object_model, NULL, NULL)
};

#include <common/boss_endpoint_beam.h>
#include <samt/ninja/njdraw.h>

extern NJS_TEXLIST big_foot_grobo_missile_models_texture_list_2;

BeamConfig big_foot_beam_settings = {
ASSET_big_foot_beam_settings
};
BeamAngles big_foot_beam_rotation = {
ASSET_big_foot_beam_rotation
};

NJS_TEXANIM big_foot_grobo_effect_model_texture_animation = {
ASSET_big_foot_grobo_effect_model_texture_animation
};
NJS_SPRITE big_foot_grobo_effect_model_sprite = {
#include "assets/boss_bigfootD/big_foot_grobo_effect_model_sprite.inc"
    big_foot_grobo_effect_model_sprite_fields_0(&big_foot_grobo_missile_models_texture_list_2, &big_foot_grobo_effect_model_texture_animation)
};
