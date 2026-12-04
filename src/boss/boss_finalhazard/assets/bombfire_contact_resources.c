#include "assets/Boss_Last2D/bombfire_contact_resources.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

NJS_VECTOR boss_last2_bombfire_contact_vectors = {
ASSET_boss_last2_bombfire_contact_vectors
};
char boss_last2_bombfire_contact_bombfire_name[9] __attribute__((aligned(8))) = "bombfire";
NJS_TEXNAME boss_last2_bombfire_contact_texture_names[1] = {
#include "assets/Boss_Last2D/boss_last2_bombfire_contact_texture_names.inc"
    { boss_last2_bombfire_contact_texture_names_fields_0(boss_last2_bombfire_contact_bombfire_name) },
};
NJS_TEXLIST boss_last2_bombfire_contact_texture_list = {
#include "assets/Boss_Last2D/boss_last2_bombfire_contact_texture_list.inc"
    boss_last2_bombfire_contact_texture_list_fields_0(boss_last2_bombfire_contact_texture_names)
};
