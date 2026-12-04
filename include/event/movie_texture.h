#ifndef EVENT_MOVIE_TEXTURE_H
#define EVENT_MOVIE_TEXTURE_H

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <Dolphin/GX/GXTexture.h>
#include <stddef.h>

typedef struct EventMovieTexture {
    GXTexObj texture;
    void *pixels;
    u32 width;
    u32 height;
    GXTexFmt format;
} EventMovieTexture;

size_assert(EventMovieTexture, 0x30);
static_assert(offsetof(EventMovieTexture, pixels) == 0x20);
static_assert(offsetof(EventMovieTexture, width) == 0x24);
static_assert(offsetof(EventMovieTexture, height) == 0x28);
static_assert(offsetof(EventMovieTexture, format) == 0x2C);

extern EventMovieTexture EventMovieTextureEventMovieTexture;
extern NJS_TEXLIST *EventMovieTextureTextureListPointer;

void SetEventMovieTextureSurface(NJS_TEXLIST *list, s32 index, const EventMovieTexture *frame);

#endif
