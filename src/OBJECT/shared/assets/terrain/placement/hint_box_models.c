#include "assets/stg07D/hint_box_models_collision_shapes.inc"

#include "assets/stg07D/hint_box_models.inc"
#include "assets/stg32D/hint_box_models.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern char shared_hint_box_models_sikake_02_128_text_bank[14];
extern char shared_hint_box_models_sikake_03_64_text_bank[13];
extern char shared_hint_box_models_sikake_04_64_text_bank[13];
extern char shared_hint_box_models_sikake_11_64_text_bank[13];
extern char shared_hint_box_models_sikake_12_64_text_bank[13];
extern NJS_TEXNAME shared_hint_box_models_texture_names_bank_1[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 shared_hint_box_models_signed_halfwords_bank_1[687];
extern CnkNormalStream77 shared_hint_box_models_cnk_normal_stream77_records_bank;
extern NJS_CNK_MODEL shared_hint_box_models_chunk_models_bank_1;
extern NJS_CNK_OBJECT hintBoxBaseObject;
extern NJS_TEXNAME shared_hint_box_models_texture_names_bank_2[1];
extern NJS_TEXLIST hintBoxOverlayTextures;
extern Sint16 shared_hint_box_models_signed_halfwords_bank_2[25];
extern CnkDiffuseStream4 hintBoxModelVertices;
extern NJS_CNK_MODEL shared_hint_box_models_chunk_models_bank_2;
extern NJS_CNK_OBJECT hintBoxOverlayObject;

/* string. */
char shared_hint_box_models_sikake_02_128_text_bank[14] __attribute__((aligned(4))) = "sikake_02_128";

/* string. */
char shared_hint_box_models_sikake_03_64_text_bank[13] __attribute__((aligned(4))) = "sikake_03_64";

/* string. */
char shared_hint_box_models_sikake_04_64_text_bank[13] __attribute__((aligned(4))) = "sikake_04_64";

/* string. */
char shared_hint_box_models_sikake_11_64_text_bank[13] __attribute__((aligned(4))) = "sikake_11_64";

/* string. */
char shared_hint_box_models_sikake_12_64_text_bank[13] __attribute__((aligned(4))) = "sikake_12_64";

/* texture_names. */
NJS_TEXNAME shared_hint_box_models_texture_names_bank_1[5] = {
    { shared_hint_box_models_sikake_02_128_text_bank, 0x0u, 0x0u },
    { shared_hint_box_models_sikake_03_64_text_bank, 0x0u, 0x0u },
    { shared_hint_box_models_sikake_04_64_text_bank, 0x0u, 0x0u },
    { shared_hint_box_models_sikake_11_64_text_bank, 0x0u, 0x0u },
    { shared_hint_box_models_sikake_12_64_text_bank, 0x0u, 0x0u }
};

/* texture_list. */
NJS_TEXLIST hintBoxBaseTextures = { shared_hint_box_models_texture_names_bank_1, 5 };

/* chunk_polygons. */
Sint16 shared_hint_box_models_signed_halfwords_bank_1[687] = {
ASSET_shared_hint_box_models_signed_halfwords_bank_1
};

/* chunk_vertices. */
CnkNormalStream77 shared_hint_box_models_cnk_normal_stream77_records_bank = {
ASSET_shared_hint_box_models_cnk_normal_stream77_records_bank
};

/* model. */
NJS_CNK_MODEL shared_hint_box_models_chunk_models_bank_1 = {
#include "assets/stg07D/shared_hint_box_models_chunk_models_bank_1.inc"
    shared_hint_box_models_chunk_models_bank_1_fields_0((Sint32*)&shared_hint_box_models_cnk_normal_stream77_records_bank, shared_hint_box_models_signed_halfwords_bank_1)
};

/* object. */
NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg07D/F033_base_object.inc"
    F033_base_object_fields_0(&shared_hint_box_models_chunk_models_bank_1, NULL, NULL)
};

/* texture_names. */
NJS_TEXNAME shared_hint_box_models_texture_names_bank_2[1] = { { shared_hint_box_models_sikake_12_64_text_bank, 0x0u, 0x0u } };

/* texture_list. */
NJS_TEXLIST hintBoxOverlayTextures = { shared_hint_box_models_texture_names_bank_2, 1 };

/* chunk_polygons. */
Sint16 shared_hint_box_models_signed_halfwords_bank_2[25] = {
ASSET_shared_hint_box_models_signed_halfwords_bank_2
};

/* chunk_vertices. */
CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

/* model. */
NJS_CNK_MODEL shared_hint_box_models_chunk_models_bank_2 = {
#include "assets/stg07D/shared_hint_box_models_chunk_models_bank_2.inc"
    shared_hint_box_models_chunk_models_bank_2_fields_0((Sint32*)&hintBoxModelVertices, shared_hint_box_models_signed_halfwords_bank_2)
};

/* object. */
NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg07D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&shared_hint_box_models_chunk_models_bank_2, NULL, NULL)
};


#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST hintBoxBaseTextures;
extern NJS_TEXLIST hintBoxOverlayTextures;

NJS_TEXLIST *aquatic_mine_hint_box_models_texture_lists[3] = {
#include "assets/stg07D/aquatic_mine_hint_box_models_texture_lists.inc"
    aquatic_mine_hint_box_models_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes = {
ASSET_hintBoxCollisionShapes
};

s32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
