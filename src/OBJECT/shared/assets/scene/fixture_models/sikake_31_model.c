#include "assets/stg04D/sikake_31_model.inc"

#include "include/STAGE/stg04_white_jungle/solid_motion_resources.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalVertex, 24);
extern char white_jungle_sikake_22_64_label_3[13];
extern char white_jungle_sikake_31_128_label_3[14];
extern NJS_TEXNAME white_jungle_sikake_31_model_texture_list_names[2];
extern Sint16 white_jungle_sikake_31_model_chunk_model_polygon_list[224];
extern CnkNormalStream24 white_jungle_sikake_31_model_vertex_list;

char white_jungle_sikake_22_64_label_3[13] __attribute__((aligned(4))) = "sikake_22_64";

char white_jungle_sikake_31_128_label_3[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME white_jungle_sikake_31_model_texture_list_names[2] = {
#include "assets/stg04D/white_jungle_sikake_31_model_texture_list_names.inc"
    { white_jungle_sikake_31_model_texture_list_names_fields_0(white_jungle_sikake_22_64_label_3) },
    { white_jungle_sikake_31_model_texture_list_names_fields_1(white_jungle_sikake_31_128_label_3) },
};

NJS_TEXLIST white_jungle_sikake_31_model_texture_list = {
#include "assets/stg04D/white_jungle_sikake_31_model_texture_list.inc"
    white_jungle_sikake_31_model_texture_list_fields_0(white_jungle_sikake_31_model_texture_list_names)
};

Sint16 white_jungle_sikake_31_model_chunk_model_polygon_list[224] = {
ASSET_white_jungle_sikake_31_model_chunk_model_polygon_list
};

CnkNormalStream24 white_jungle_sikake_31_model_vertex_list = {
ASSET_white_jungle_sikake_31_model_vertex_list
};

NJS_CNK_MODEL white_jungle_sikake_31_model_chunk_model = {
#include "assets/stg04D/white_jungle_sikake_31_model_chunk_model.inc"
    white_jungle_sikake_31_model_chunk_model_fields_0((Sint32*)&white_jungle_sikake_31_model_vertex_list, white_jungle_sikake_31_model_chunk_model_polygon_list)
};

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;

NJS_TEXLIST *white_jungle_sikake_31_model_texture_lists_1[4] = {
#include "assets/stg04D/white_jungle_sikake_31_model_texture_lists_1.inc"
    white_jungle_sikake_31_model_texture_lists_1_fields_0(&white_jungle_sikake_31_model_texture_list, &RingGroupTextures, &DustTextureList),
};

Harmonic white_jungle_sikake_31_model_harmonics_1[3] = {
ASSET_white_jungle_sikake_31_model_harmonics_1
};

Harmonic white_jungle_sikake_31_model_harmonics_2[3] = {
ASSET_white_jungle_sikake_31_model_harmonics_2
};

Harmonic white_jungle_sikake_31_model_harmonics_3[3] = {
ASSET_white_jungle_sikake_31_model_harmonics_3
};

CCL_INFO white_jungle_sikake_31_model_collision_shapes_1[5] = {
ASSET_white_jungle_sikake_31_model_collision_shapes_1
};

CCL_INFO white_jungle_sikake_31_model_collision_shapes_2[5] = {
ASSET_white_jungle_sikake_31_model_collision_shapes_2
};

f32 white_jungle_emit_solid_motion_fragments_float_one_1 =
ASSET_white_jungle_emit_solid_motion_fragments_float_one_1
;
f32 white_jungle_emit_solid_motion_fragments_float_one_2 =
ASSET_white_jungle_emit_solid_motion_fragments_float_one_2
;
f32 white_jungle_emit_solid_motion_fragments_float_0_2 =
ASSET_white_jungle_emit_solid_motion_fragments_float_0_2
;

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *white_jungle_sikake_31_model_texture_lists_2[] = {
#include "assets/stg04D/white_jungle_sikake_31_model_texture_lists_2.inc"
    white_jungle_sikake_31_model_texture_lists_2_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};
char RingTriggerTaskName[] __attribute__((aligned(4))) = "Ring";
