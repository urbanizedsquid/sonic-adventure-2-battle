#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"
extern char iron_gate_objtex_stg11_texture_name[];

extern NJS_TEXLIST iron_gate_scenery_texture_list;
extern NJS_TEXLIST iron_gate_stage_texture_list;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;

char iron_gate_efftex_common_texture_name[] __attribute__((aligned(4))) = "efftex_common";
char iron_gate_objtex_common_texture_name[] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE iron_gate_stage_texture_archive_bindings_texture_archive_table[] = {
    { iron_gate_objtex_stg11_texture_name, &iron_gate_stage_texture_list },
    { iron_gate_efftex_common_texture_name, &EfftexCommonTextures },
    { iron_gate_objtex_common_texture_name, &ObjtexCommonTextures },
    { NULL, &iron_gate_scenery_texture_list },
    { NULL, NULL },
};
