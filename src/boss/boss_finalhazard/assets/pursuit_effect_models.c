#include "assets/Boss_Last2D/pursuit_effect_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalStream16, 396);

Sint16 boss_last2_pursuit_effect_models_model_01_polygon_commands[68] = {
ASSET_boss_last2_pursuit_effect_models_model_01_polygon_commands
};

CnkNormalStream16 boss_last2_pursuit_model_vertex_commands_06 = {
ASSET_boss_last2_pursuit_model_vertex_commands_06
};

NJS_CNK_MODEL boss_last2_pursuit_effect_models_model_01 = {
#include "assets/Boss_Last2D/boss_last2_pursuit_effect_models_model_01.inc"
    boss_last2_pursuit_effect_models_model_01_fields_0((Sint32 *)&boss_last2_pursuit_model_vertex_commands_06, boss_last2_pursuit_effect_models_model_01_polygon_commands)
};

Sint16 boss_last2_pursuit_effect_models_model_02_polygon_commands[68] = {
ASSET_boss_last2_pursuit_effect_models_model_02_polygon_commands
};

CnkNormalStream16 boss_last2_pursuit_model_vertex_commands_07 = {
ASSET_boss_last2_pursuit_model_vertex_commands_07
};

NJS_CNK_MODEL boss_last2_pursuit_effect_models_model_02 = {
#include "assets/Boss_Last2D/boss_last2_pursuit_effect_models_model_02.inc"
    boss_last2_pursuit_effect_models_model_02_fields_0((Sint32 *)&boss_last2_pursuit_model_vertex_commands_07, boss_last2_pursuit_effect_models_model_02_polygon_commands)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char Last2ATextureName[] __attribute__((aligned(4))) = "last2_a";
char Last2Bar0TextureName[] __attribute__((aligned(4))) = "last2_bar0";
char Last2Bar1TextureName[] __attribute__((aligned(4))) = "last2_bar1";
char Last2Bar11TextureName[] __attribute__((aligned(4))) = "last2_bar11";
char Last2Bar12TextureName[] __attribute__((aligned(4))) = "last2_bar12";
char Last2Bar13TextureName[] __attribute__((aligned(4))) = "last2_bar13";
char Last2Bar2TextureName[] __attribute__((aligned(4))) = "last2_bar2";
char Last2Bar3TextureName[] __attribute__((aligned(4))) = "last2_bar3";
char Last2Bar4TextureName[] __attribute__((aligned(4))) = "last2_bar4";
char Last2Bar5TextureName[] __attribute__((aligned(4))) = "last2_bar5";
char Last2Bar6TextureName[] __attribute__((aligned(4))) = "last2_bar6";
char Last2Bar7TextureName[] __attribute__((aligned(4))) = "last2_bar7";
char Last2Bar8TextureName[] __attribute__((aligned(4))) = "last2_bar8";
char Last2Bar9TextureName[] __attribute__((aligned(4))) = "last2_bar9";
char Last2DTextureName[] __attribute__((aligned(4))) = "last2_d";
char Last2ETextureName[] __attribute__((aligned(4))) = "last2_e";
char Last2FTextureName[] __attribute__((aligned(4))) = "last2_f";
char Last2HTextureName[] __attribute__((aligned(4))) = "last2_h";
char Last2ITextureName[] __attribute__((aligned(4))) = "last2_i";
char Last2LTextureName[] __attribute__((aligned(4))) = "last2_l";
char Last2NTextureName[] __attribute__((aligned(4))) = "last2_n";
char Last2RTextureName[] __attribute__((aligned(4))) = "last2_r";
char Last2TTextureName[] __attribute__((aligned(4))) = "last2_t";
char Last2ZTextureName[] __attribute__((aligned(4))) = "last2_z";

NJS_TEXNAME boss_last2_title_texture_registry_texture_names[24] = {
#include "assets/Boss_Last2D/boss_last2_title_texture_registry_texture_names.inc"
    { boss_last2_title_texture_registry_texture_names_fields_0(Last2ATextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_1(Last2Bar0TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_2(Last2Bar1TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_3(Last2Bar11TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_4(Last2Bar12TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_5(Last2Bar13TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_6(Last2Bar2TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_7(Last2Bar3TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_8(Last2Bar4TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_9(Last2Bar5TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_10(Last2Bar6TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_11(Last2Bar7TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_12(Last2Bar8TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_13(Last2Bar9TextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_14(Last2DTextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_15(Last2ETextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_16(Last2FTextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_17(Last2HTextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_18(Last2ITextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_19(Last2LTextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_20(Last2NTextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_21(Last2RTextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_22(Last2TTextureName) },
    { boss_last2_title_texture_registry_texture_names_fields_23(Last2ZTextureName) },
};

NJS_TEXLIST boss_last2_title_texture_registry_texture_list = {
#include "assets/Boss_Last2D/boss_last2_title_texture_registry_texture_list.inc"
    boss_last2_title_texture_registry_texture_list_fields_0(boss_last2_title_texture_registry_texture_names)
};
