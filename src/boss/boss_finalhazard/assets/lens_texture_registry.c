#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char Lens01TextureName[] __attribute__((aligned(4))) = "lens01";
char Lens02TextureName[] __attribute__((aligned(4))) = "lens02";
char Lens03TextureName[] __attribute__((aligned(4))) = "lens03";
char Lens04TextureName[] __attribute__((aligned(4))) = "lens04";
char Lens05TextureName[] __attribute__((aligned(4))) = "lens05";
char Lens06TextureName[] __attribute__((aligned(4))) = "lens06";
char Lens07TextureName[] __attribute__((aligned(4))) = "lens07";
char PanlightTextureName[] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME boss_last2_lens_texture_registry_texture_names[8] = {
#include "assets/Boss_Last2D/boss_last2_lens_texture_registry_texture_names.inc"
    { boss_last2_lens_texture_registry_texture_names_fields_0(Lens01TextureName) },
    { boss_last2_lens_texture_registry_texture_names_fields_1(Lens02TextureName) },
    { boss_last2_lens_texture_registry_texture_names_fields_2(Lens03TextureName) },
    { boss_last2_lens_texture_registry_texture_names_fields_3(Lens04TextureName) },
    { boss_last2_lens_texture_registry_texture_names_fields_4(Lens05TextureName) },
    { boss_last2_lens_texture_registry_texture_names_fields_5(Lens06TextureName) },
    { boss_last2_lens_texture_registry_texture_names_fields_6(Lens07TextureName) },
    { boss_last2_lens_texture_registry_texture_names_fields_7(PanlightTextureName) },
};

NJS_TEXLIST boss_last2_lens_texture_registry_texture_list = {
#include "assets/Boss_Last2D/boss_last2_lens_texture_registry_texture_list.inc"
    boss_last2_lens_texture_registry_texture_list_fields_0(boss_last2_lens_texture_registry_texture_names)
};
