#ifndef MAIN_TEXTURE_LIST_LOAD_API_H
#define MAIN_TEXTURE_LIST_LOAD_API_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
/* Native72820 preserves the -1/1 status from72458 through the attribute copy. */
s32 LoadNamedTextureList(const char *basename, NJS_TEXLIST *list);
#endif
