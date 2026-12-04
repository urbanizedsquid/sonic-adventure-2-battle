#include "assets/stg14D/upgrade_item_models.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream80, 1932);
size_assert(CnkNormalStream4, 108);
size_assert(CnkNormalStream30, 732);
extern char radical_highway_sikake_22_64_label_4[13];
extern NJS_TEXNAME radical_highway_upgrade_item_models_texture_names_1[1];
#include <common/upgrade_item_effect_and_score_trigger.h>
extern Sint16 radical_highway_upgrade_item_models_signed_halfwords_1[664];
extern CnkNormalStream80 radical_highway_upgrade_item_models_vertex_list_1;

extern char radical_highway_sikake_24_64_label_2[13];
extern NJS_TEXNAME radical_highway_upgrade_item_models_texture_names_2[1];

extern Sint16 radical_highway_upgrade_item_models_signed_halfwords_2[26];
extern CnkNormalStream4 radical_highway_upgrade_item_models_vertex_list_2;

extern char radical_highway_sikake_23_64_label_2[13];
extern NJS_TEXNAME radical_highway_upgrade_item_models_texture_names_3[1];

extern Sint16 radical_highway_upgrade_item_models_signed_halfwords_3[110];
extern CnkNormalStream30 radical_highway_upgrade_item_models_vertex_list_3;

/* string. */
char radical_highway_sikake_22_64_label_4[13] __attribute__((aligned(4))) = "sikake_22_64";

/* texture_names. */
NJS_TEXNAME radical_highway_upgrade_item_models_texture_names_1[1] = {
#include "assets/stg14D/radical_highway_upgrade_item_models_texture_names_1.inc"
    { radical_highway_upgrade_item_models_texture_names_1_fields_0(radical_highway_sikake_22_64_label_4) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg14D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(radical_highway_upgrade_item_models_texture_names_1)
};

/* chunk_polygons. */
Sint16 radical_highway_upgrade_item_models_signed_halfwords_1[664] = {
ASSET_radical_highway_upgrade_item_models_signed_halfwords_1
};

/* chunk_vertices. */
CnkNormalStream80 radical_highway_upgrade_item_models_vertex_list_1 = {
ASSET_radical_highway_upgrade_item_models_vertex_list_1
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg14D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&radical_highway_upgrade_item_models_vertex_list_1, radical_highway_upgrade_item_models_signed_halfwords_1)
};

/* string. */
char radical_highway_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";

/* texture_names. */
NJS_TEXNAME radical_highway_upgrade_item_models_texture_names_2[1] = {
#include "assets/stg14D/radical_highway_upgrade_item_models_texture_names_2.inc"
    { radical_highway_upgrade_item_models_texture_names_2_fields_0(radical_highway_sikake_24_64_label_2) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg14D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(radical_highway_upgrade_item_models_texture_names_2)
};

/* chunk_polygons. */
Sint16 radical_highway_upgrade_item_models_signed_halfwords_2[26] = {
ASSET_radical_highway_upgrade_item_models_signed_halfwords_2
};

/* chunk_vertices. */
CnkNormalStream4 radical_highway_upgrade_item_models_vertex_list_2 = {
ASSET_radical_highway_upgrade_item_models_vertex_list_2
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg14D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&radical_highway_upgrade_item_models_vertex_list_2, radical_highway_upgrade_item_models_signed_halfwords_2)
};

/* string. */
char radical_highway_sikake_23_64_label_2[13] __attribute__((aligned(4))) = "sikake_23_64";

/* texture_names. */
NJS_TEXNAME radical_highway_upgrade_item_models_texture_names_3[1] = {
#include "assets/stg14D/radical_highway_upgrade_item_models_texture_names_3.inc"
    { radical_highway_upgrade_item_models_texture_names_3_fields_0(radical_highway_sikake_23_64_label_2) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg14D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(radical_highway_upgrade_item_models_texture_names_3)
};

/* chunk_polygons. */
Sint16 radical_highway_upgrade_item_models_signed_halfwords_3[110] = {
ASSET_radical_highway_upgrade_item_models_signed_halfwords_3
};

/* chunk_vertices. */
CnkNormalStream30 radical_highway_upgrade_item_models_vertex_list_3 = {
ASSET_radical_highway_upgrade_item_models_vertex_list_3
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg14D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&radical_highway_upgrade_item_models_vertex_list_3, radical_highway_upgrade_item_models_signed_halfwords_3)
};
