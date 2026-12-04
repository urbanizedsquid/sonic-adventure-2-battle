#include "include/common/hint_box_geometry.h"

#include "assets/stg22D/hint_box_models.inc"
#include "assets/stg50D/hint_box_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
extern char shared_hint_box_models_texture_names_1_sikake_02_128_texture_name[14];
extern char shared_hint_box_models_texture_names_1_sikake_03_64_texture_name[13];
extern char shared_hint_box_models_texture_names_1_sikake_04_64_texture_name[13];
extern char shared_hint_box_models_texture_names_1_sikake_11_64_texture_name[13];
extern char shared_hint_box_models_sikake_12_64_texture_name[13];
extern NJS_TEXNAME shared_hint_box_models_texture_names_1[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 shared_hint_box_models_signed_halfwords_1[687];
extern CnkNormalStream77 shared_hint_box_models_vertex_commands;
extern NJS_CNK_MODEL shared_hint_box_models_chunk_models_1;
extern NJS_CNK_OBJECT hintBoxBaseObject;
extern NJS_TEXNAME shared_hint_box_models_texture_names_2[1];
extern NJS_TEXLIST hintBoxOverlayTextures;
extern Sint16 shared_hint_box_models_signed_halfwords_2[25];
extern HintBoxVertexList hintBoxModelVertices;
extern NJS_CNK_MODEL shared_hint_box_models_chunk_models_2;
extern NJS_CNK_OBJECT hintBoxOverlayObject;

/* string. */
char shared_hint_box_models_texture_names_1_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

/* string. */
char shared_hint_box_models_texture_names_1_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

/* string. */
char shared_hint_box_models_texture_names_1_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

/* string. */
char shared_hint_box_models_texture_names_1_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

/* string. */
char shared_hint_box_models_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

/* texture_names. */
NJS_TEXNAME shared_hint_box_models_texture_names_1[5] = {
    { shared_hint_box_models_texture_names_1_sikake_02_128_texture_name, 0x0u, 0x0u },
    { shared_hint_box_models_texture_names_1_sikake_03_64_texture_name, 0x0u, 0x0u },
    { shared_hint_box_models_texture_names_1_sikake_04_64_texture_name, 0x0u, 0x0u },
    { shared_hint_box_models_texture_names_1_sikake_11_64_texture_name, 0x0u, 0x0u },
    { shared_hint_box_models_sikake_12_64_texture_name, 0x0u, 0x0u }
};

/* texture_list. */
NJS_TEXLIST hintBoxBaseTextures = { shared_hint_box_models_texture_names_1, 5 };

/* chunk_polygons. */
Sint16 shared_hint_box_models_signed_halfwords_1[687] = {
ASSET_shared_hint_box_models_signed_halfwords_1
};

/* chunk_vertices. */
CnkNormalStream77 shared_hint_box_models_vertex_commands = {
ASSET_shared_hint_box_models_vertex_commands
};

/* model. */
NJS_CNK_MODEL shared_hint_box_models_chunk_models_1 = {
#include "assets/stg50D/shared_hint_box_models_chunk_models_1.inc"
    shared_hint_box_models_chunk_models_1_fields_0((Sint32*)&shared_hint_box_models_vertex_commands, shared_hint_box_models_signed_halfwords_1)
};

/* object. */
NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg50D/F033_base_object.inc"
    F033_base_object_fields_0(&shared_hint_box_models_chunk_models_1, NULL, NULL)
};

/* texture_names. */
NJS_TEXNAME shared_hint_box_models_texture_names_2[1] = { { shared_hint_box_models_sikake_12_64_texture_name, 0x0u, 0x0u } };

/* texture_list. */
NJS_TEXLIST hintBoxOverlayTextures = { shared_hint_box_models_texture_names_2, 1 };

/* chunk_polygons. */
Sint16 shared_hint_box_models_signed_halfwords_2[25] = {
ASSET_shared_hint_box_models_signed_halfwords_2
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
NJS_CNK_MODEL shared_hint_box_models_chunk_models_2 = {
#include "assets/stg50D/shared_hint_box_models_chunk_models_2.inc"
    shared_hint_box_models_chunk_models_2_fields_0((Sint32*)&hintBoxModelVertices, shared_hint_box_models_signed_halfwords_2)
};

/* object. */
NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg50D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&shared_hint_box_models_chunk_models_2, NULL, NULL)
};
