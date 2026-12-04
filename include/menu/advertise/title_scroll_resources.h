#ifndef ADVERTISE_TITLE_SCROLL_RESOURCES_H
#define ADVERTISE_TITLE_SCROLL_RESOURCES_H

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

typedef struct {
    const char *filename;
    NJS_TEXLIST *textures;
} TitleScrollTexture;
size_assert(TitleScrollTexture, 8);
extern TitleScrollTexture advertise_arasuji_exec_display_pointer_table[11];

typedef struct {
    Sint32 textId;
    Uint32 voiceCue; /* Voice cue played as the line reaches the centre. */
    Sint32 languageHeights[5];
} PageResource;
size_assert(PageResource, 0x1C);

typedef struct {
    Sint32 category;
    Sint32 threshold;
    Sint32 texture;
    PageResource *resources;
    Sint32 count;
} PageRecord;
size_assert(PageRecord, 0x14);

#endif
