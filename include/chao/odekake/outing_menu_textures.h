#ifndef CHAO_STG_ODEKAKE_OUTING_MENU_TEXTURES_H
#define CHAO_STG_ODEKAKE_OUTING_MENU_TEXTURES_H

#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

/* While the outing textures are loaded, the menu uses the first filename
 * word as its cancel flag. The loader and renderer use attr and texaddr. */
typedef struct {
    s32 transferEnabled[4];
    union {
        NJS_TEXNAME names[7];
        s32 cancelEnabled;
    } textures;
} OutingMenuStorage;

size_assert(OutingMenuStorage, 0x64);
static_assert(offsetof(OutingMenuStorage, textures) == 0x10);
static_assert(offsetof(NJS_TEXNAME, filename) == 0);
extern OutingMenuStorage OdekakeMenuStorage;
extern NJS_TEXLIST OdekakeMenuTextureList;

#endif
