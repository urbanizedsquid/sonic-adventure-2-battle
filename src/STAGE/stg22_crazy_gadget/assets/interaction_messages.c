#include "common/stage_interaction.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *crazy_gadget_interaction_messages_texture_lists[2] = {
#include "assets/stg22D/crazy_gadget_interaction_messages_texture_lists.inc"
    crazy_gadget_interaction_messages_texture_lists_fields_0(&InteractionGCTextures),
};

/* The message system reads the original Shift-JIS strings. */
char InteractionGCUnsupportedMessage[24] __attribute__((aligned(4))) =
    "\x90\x81\x82\xa2\x82\xc4\x82\xa2\x82\xdc\x82\xb7\x81\x69\x96\xa2"
    "\x91\xce\x89\x9e\x81\x6a";

char InteractionGCUnavailableMessage[40] __attribute__((aligned(4))) =
    "\x90\x81\x82\xaf\x82\xdc\x82\xb9\x82\xf1\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8\x82\xdc\x82\xb9"
    "\x82\xf1\x81\x6a";

char InteractionGCRepeatMessage[48] __attribute__((aligned(4))) =
    "\x82\xa2\x82\xbf\x82\xc7\x82\xbe\x82\xaf\x82\xc5\x82\xb7\x81\x69"
    "\x83\x81\x83\x62\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8"
    "\x82\xdc\x82\xb9\x82\xf1\x81\x6a";

#include "assets/stg22D/upgrade_item_models.inc"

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
extern char crazy_gadget_sikake_22_64_label_4[13];
extern NJS_TEXNAME crazy_gadget_upgrade_item_models_texture_names_1[1];
#include <common/upgrade_item_effect_and_score_trigger.h>
extern Sint16 crazy_gadget_upgrade_item_models_signed_halfwords_1[664];
extern CnkNormalStream80 crazy_gadget_upgrade_item_models_vertex_list_1;

extern char crazy_gadget_sikake_24_64_label_2[13];
extern NJS_TEXNAME crazy_gadget_upgrade_item_models_texture_names_2[1];

extern Sint16 crazy_gadget_upgrade_item_models_signed_halfwords_2[26];
extern CnkNormalStream4 crazy_gadget_upgrade_item_models_vertex_list_2;

extern char crazy_gadget_sikake_23_64_label_2[13];
extern NJS_TEXNAME crazy_gadget_upgrade_item_models_texture_names_3[1];

extern Sint16 crazy_gadget_upgrade_item_models_signed_halfwords_3[110];
extern CnkNormalStream30 crazy_gadget_upgrade_item_models_vertex_list_3;

/* string. */
char crazy_gadget_sikake_22_64_label_4[13] __attribute__((aligned(4))) = "sikake_22_64";

/* texture_names. */
NJS_TEXNAME crazy_gadget_upgrade_item_models_texture_names_1[1] = {
#include "assets/stg22D/crazy_gadget_upgrade_item_models_texture_names_1.inc"
    { crazy_gadget_upgrade_item_models_texture_names_1_fields_0(crazy_gadget_sikake_22_64_label_4) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg22D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(crazy_gadget_upgrade_item_models_texture_names_1)
};

/* chunk_polygons. */
Sint16 crazy_gadget_upgrade_item_models_signed_halfwords_1[664] = {
ASSET_crazy_gadget_upgrade_item_models_signed_halfwords_1
};

/* chunk_vertices. */
CnkNormalStream80 crazy_gadget_upgrade_item_models_vertex_list_1 = {
ASSET_crazy_gadget_upgrade_item_models_vertex_list_1
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg22D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&crazy_gadget_upgrade_item_models_vertex_list_1, crazy_gadget_upgrade_item_models_signed_halfwords_1)
};

/* string. */
char crazy_gadget_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";

/* texture_names. */
NJS_TEXNAME crazy_gadget_upgrade_item_models_texture_names_2[1] = {
#include "assets/stg22D/crazy_gadget_upgrade_item_models_texture_names_2.inc"
    { crazy_gadget_upgrade_item_models_texture_names_2_fields_0(crazy_gadget_sikake_24_64_label_2) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg22D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(crazy_gadget_upgrade_item_models_texture_names_2)
};

/* chunk_polygons. */
Sint16 crazy_gadget_upgrade_item_models_signed_halfwords_2[26] = {
ASSET_crazy_gadget_upgrade_item_models_signed_halfwords_2
};

/* chunk_vertices. */
CnkNormalStream4 crazy_gadget_upgrade_item_models_vertex_list_2 = {
ASSET_crazy_gadget_upgrade_item_models_vertex_list_2
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg22D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&crazy_gadget_upgrade_item_models_vertex_list_2, crazy_gadget_upgrade_item_models_signed_halfwords_2)
};

/* string. */
char crazy_gadget_sikake_23_64_label_2[13] __attribute__((aligned(4))) = "sikake_23_64";

/* texture_names. */
NJS_TEXNAME crazy_gadget_upgrade_item_models_texture_names_3[1] = {
#include "assets/stg22D/crazy_gadget_upgrade_item_models_texture_names_3.inc"
    { crazy_gadget_upgrade_item_models_texture_names_3_fields_0(crazy_gadget_sikake_23_64_label_2) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg22D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(crazy_gadget_upgrade_item_models_texture_names_3)
};

/* chunk_polygons. */
Sint16 crazy_gadget_upgrade_item_models_signed_halfwords_3[110] = {
ASSET_crazy_gadget_upgrade_item_models_signed_halfwords_3
};

/* chunk_vertices. */
CnkNormalStream30 crazy_gadget_upgrade_item_models_vertex_list_3 = {
ASSET_crazy_gadget_upgrade_item_models_vertex_list_3
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg22D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&crazy_gadget_upgrade_item_models_vertex_list_3, crazy_gadget_upgrade_item_models_signed_halfwords_3)
};
