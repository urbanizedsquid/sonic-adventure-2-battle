#include "assets/stg33D/scenery_animations.inc"

/* Scenery animation and model bindings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
extern NJS_TEXLIST OpacityChunkTextures;
extern TextureListReference knuckles_vs_rouge_scenery_animations_texture_list_reference_01;
extern CCL_INFO OpacityChunkCollision;
extern char knuckles_vs_rouge_sikake_46_128_name[14];
extern char knuckles_vs_rouge_sikake_47_128_name[14];
extern NJS_TEXNAME knuckles_vs_rouge_scenery_animations_texture_names[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 knuckles_vs_rouge_chunk_display_model_polygons[84];
extern CnkNormalStream8 knuckles_vs_rouge_scenery_animations_vertices;
extern NJS_CNK_MODEL ChunkDisplayModel;
extern TextureListReference knuckles_vs_rouge_scenery_animations_texture_list_reference_02;
extern CCL_INFO knuckles_vs_rouge_scenery_animations_collision_shapes;

TextureListReference knuckles_vs_rouge_scenery_animations_texture_list_reference_01 = { &OpacityChunkTextures, 0x00000000u };

CCL_INFO OpacityChunkCollision = {
ASSET_OpacityChunkCollision
};

char knuckles_vs_rouge_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char knuckles_vs_rouge_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME knuckles_vs_rouge_scenery_animations_texture_names[2] = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_animations_texture_names.inc"
    { knuckles_vs_rouge_scenery_animations_texture_names_fields_0(knuckles_vs_rouge_sikake_46_128_name) },
    { knuckles_vs_rouge_scenery_animations_texture_names_fields_1(knuckles_vs_rouge_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg33D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(knuckles_vs_rouge_scenery_animations_texture_names)
};

Sint16 knuckles_vs_rouge_chunk_display_model_polygons[84] = {
ASSET_lbl_33_data_31D80
};

CnkNormalStream8 knuckles_vs_rouge_scenery_animations_vertices = {
ASSET_knuckles_vs_rouge_scenery_animations_vertices
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg33D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&knuckles_vs_rouge_scenery_animations_vertices, knuckles_vs_rouge_chunk_display_model_polygons)
};

TextureListReference knuckles_vs_rouge_scenery_animations_texture_list_reference_02 = { &ChunkDisplayTextures, 0x00000000u };

CCL_INFO knuckles_vs_rouge_scenery_animations_collision_shapes = {
ASSET_knuckles_vs_rouge_scenery_animations_collision_shapes
};
