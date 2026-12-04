#include "assets/stg08D/hint_box_overlay_and_message.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;

extern NJS_TEXLIST hintBoxBaseTextures;
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;

NJS_CNK_MODEL security_hall_hint_box_overlay_and_message_chunk_model_1 = {
#include "assets/stg08D/security_hall_hint_box_overlay_and_message_chunk_model_1.inc"
    security_hall_hint_box_overlay_and_message_chunk_model_1_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg08D/F033_base_object.inc"
    F033_base_object_fields_0(&security_hall_hint_box_overlay_and_message_chunk_model_1, NULL, NULL)
};

NJS_TEXNAME security_hall_hint_box_overlay_and_message_texture_names[1] = {
#include "assets/stg08D/security_hall_hint_box_overlay_and_message_texture_names.inc"
    { security_hall_hint_box_overlay_and_message_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg08D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(security_hall_hint_box_overlay_and_message_texture_names)
};

Sint16 security_hall_hint_box_overlay_and_message_chunk_model_2_polygon_list[26] = {
ASSET_security_hall_hint_box_overlay_and_message_chunk_model_2_polygon_list
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL security_hall_hint_box_overlay_and_message_chunk_model_2 = {
#include "assets/stg08D/security_hall_hint_box_overlay_and_message_chunk_model_2.inc"
    security_hall_hint_box_overlay_and_message_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, security_hall_hint_box_overlay_and_message_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg08D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&security_hall_hint_box_overlay_and_message_chunk_model_2, NULL, NULL)
};

NJS_TEXLIST *security_hall_hint_box_overlay_and_message_texture_lists[3] = {
#include "assets/stg08D/security_hall_hint_box_overlay_and_message_texture_lists.inc"
    security_hall_hint_box_overlay_and_message_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
