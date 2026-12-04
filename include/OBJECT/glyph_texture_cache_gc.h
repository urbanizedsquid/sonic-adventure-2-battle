#ifndef OBJECT_GLYPH_TEXTURE_CACHE_GC_H
#define OBJECT_GLYPH_TEXTURE_CACHE_GC_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

/* Each glyph renderer saves one texture-list pointer for its draw-state helper. */
extern NJS_TEXLIST *sonic_shadow_boss_title_texture_list_table;
extern NJS_TEXLIST *eggman_tails_boss_title_texture_list_table;
extern NJS_TEXLIST *eggman_tails_2_boss_title_texture_list_table;
extern NJS_TEXLIST *KnucklesVsRougeBossTitleTextureCache;

typedef char GlyphTextureCachePointerSize[sizeof(NJS_TEXLIST*)==4?1:-1];
typedef char stg19DGlyphTextureCacheSize[sizeof(sonic_shadow_boss_title_texture_list_table)==4?1:-1];
typedef char stg20DGlyphTextureCacheSize[sizeof(eggman_tails_boss_title_texture_list_table)==4?1:-1];
typedef char stg29DGlyphTextureCacheSize[sizeof(eggman_tails_2_boss_title_texture_list_table)==4?1:-1];
typedef char stg33DGlyphTextureCacheSize[sizeof(KnucklesVsRougeBossTitleTextureCache)==4?1:-1];
#endif
