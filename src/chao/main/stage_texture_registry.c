#include <stddef.h>
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
typedef struct TextureEntry {
    const char *filename;
    NJS_TEXLIST *textures;
} TextureEntry;
typedef char TextureEntrySize[(sizeof(TextureEntry)==8)?1:-1];
typedef char TextureEntryListOffset[(offsetof(TextureEntry,textures)==4)?1:-1];
TextureEntry ChaoStageTexturesByCategory[4][256];
