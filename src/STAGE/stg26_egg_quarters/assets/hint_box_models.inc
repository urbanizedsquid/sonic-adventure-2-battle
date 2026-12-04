#include "include/common/hint_box_geometry.h"

#include "assets/stg26D/hint_box_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
extern char egg_quarters_sikake_02_128_label_5[14];
extern char egg_quarters_sikake_03_64_label_2[13];
extern char egg_quarters_sikake_04_64_label_3[13];
extern char egg_quarters_sikake_11_64_label_3[13];
extern char egg_quarters_sikake_12_64_label_2[13];
extern NJS_TEXNAME egg_quarters_hint_box_models_texture_names_1[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 egg_quarters_hint_box_models_chunk_model_1_polygons[687];
extern CnkNormalStream77 egg_quarters_hint_box_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_hint_box_models_chunk_model_1;
extern NJS_CNK_OBJECT hintBoxBaseObject;
extern NJS_TEXNAME egg_quarters_hint_box_models_texture_names_2[1];
extern NJS_TEXLIST hintBoxOverlayTextures;
extern Sint16 egg_quarters_hint_box_models_chunk_model_2_polygons[25];
extern HintBoxVertexList hintBoxModelVertices;
extern NJS_CNK_MODEL egg_quarters_hint_box_models_chunk_model_2;
extern NJS_CNK_OBJECT hintBoxOverlayObject;

/* string. */
char egg_quarters_sikake_02_128_label_5[14] __attribute__((aligned(4))) = "sikake_02_128";

/* string. */
char egg_quarters_sikake_03_64_label_2[13] __attribute__((aligned(4))) = "sikake_03_64";

/* string. */
char egg_quarters_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

/* string. */
char egg_quarters_sikake_11_64_label_3[13] __attribute__((aligned(4))) = "sikake_11_64";

/* string. */
char egg_quarters_sikake_12_64_label_2[13] __attribute__((aligned(4))) = "sikake_12_64";

/* texture_names. */
NJS_TEXNAME egg_quarters_hint_box_models_texture_names_1[5] = {
#include "assets/stg26D/egg_quarters_hint_box_models_texture_names_1.inc"
    { egg_quarters_hint_box_models_texture_names_1_fields_0(egg_quarters_sikake_02_128_label_5) },
    { egg_quarters_hint_box_models_texture_names_1_fields_1(egg_quarters_sikake_03_64_label_2) },
    { egg_quarters_hint_box_models_texture_names_1_fields_2(egg_quarters_sikake_04_64_label_3) },
    { egg_quarters_hint_box_models_texture_names_1_fields_3(egg_quarters_sikake_11_64_label_3) },
    { egg_quarters_hint_box_models_texture_names_1_fields_4(egg_quarters_sikake_12_64_label_2) },
};

/* texture_list. */
NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg26D/F033_base_textures.inc"
    F033_base_textures_fields_0(egg_quarters_hint_box_models_texture_names_1)
};

/* chunk_polygons. */
Sint16 egg_quarters_hint_box_models_chunk_model_1_polygons[687] = {
ASSET_egg_quarters_hint_box_models_chunk_model_1_polygons
};

/* chunk_vertices. */
CnkNormalStream77 egg_quarters_hint_box_models_chunk_model_1_vertices = {
ASSET_egg_quarters_hint_box_models_chunk_model_1_vertices
};

/* model. */
NJS_CNK_MODEL egg_quarters_hint_box_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_hint_box_models_chunk_model_1.inc"
    egg_quarters_hint_box_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_hint_box_models_chunk_model_1_vertices, egg_quarters_hint_box_models_chunk_model_1_polygons)
};

/* object. */
NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg26D/F033_base_object.inc"
    F033_base_object_fields_0(&egg_quarters_hint_box_models_chunk_model_1, NULL, NULL)
};

/* texture_names. */
NJS_TEXNAME egg_quarters_hint_box_models_texture_names_2[1] = {
#include "assets/stg26D/egg_quarters_hint_box_models_texture_names_2.inc"
    { egg_quarters_hint_box_models_texture_names_2_fields_0(egg_quarters_sikake_12_64_label_2) },
};

/* texture_list. */
NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg26D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(egg_quarters_hint_box_models_texture_names_2)
};

/* chunk_polygons. */
Sint16 egg_quarters_hint_box_models_chunk_model_2_polygons[25] = {
ASSET_egg_quarters_hint_box_models_chunk_model_2_polygons
};

/* chunk_vertices. */
#define HINT_BOX_VERTEX_FIELDS(header, range, ...) (u16)((header) >> 16), (u16)(header), (u16)((range) >> 16), (u16)(range), __VA_ARGS__
    #define HINT_BOX_VERTEX_LIST(...) HINT_BOX_VERTEX_FIELDS(__VA_ARGS__)
    HintBoxVertexList hintBoxModelVertices = {
        HINT_BOX_VERTEX_LIST(ASSET_hintBoxModelVertices)
    };
    #undef HINT_BOX_VERTEX_LIST
    #undef HINT_BOX_VERTEX_FIELDS

/* model. */
NJS_CNK_MODEL egg_quarters_hint_box_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_hint_box_models_chunk_model_2.inc"
    egg_quarters_hint_box_models_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, egg_quarters_hint_box_models_chunk_model_2_polygons)
};

/* object. */
NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg26D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&egg_quarters_hint_box_models_chunk_model_2, NULL, NULL)
};

NJS_TEXLIST *egg_quarters_hint_box_models_texture_lists[3] = {
#include "assets/stg26D/egg_quarters_hint_box_models_texture_lists.inc"
    egg_quarters_hint_box_models_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
