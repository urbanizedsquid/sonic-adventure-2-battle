#include <event/movie_texture.h>
#include <event/playback_private.h>
#include <MAIN/game_state.h>
#include <samt/sonic/texture.h>
#include <MAIN/cri_sofdec_player_local.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/ninja_context_support_local.h>

typedef struct EventVoiceEntry {
    s32 key;
    s32 voice;
} EventVoiceEntry;

size_assert(EventVoiceEntry, 8);
size_assert(NJS_TEXMANAGE, 0x18);
size_assert(NJS_TEXSURFACE, 0x20);
static_assert(offsetof(NJS_TEXMANAGE, texsys) == 0xC);
static_assert(offsetof(NJS_TEXSYSTEM, texsurface) == 4);
static_assert(offsetof(NJS_TEXSURFACE, nWidth) == 0xC);
static_assert(offsetof(NJS_TEXSURFACE, pSurface) == 0x1C);
extern EventVoiceEntry mini_event_voice_key_table[];

s32 EventMovieTextureSignedWordStorage_02;
NJS_TEXMANAGE EventMovieTextureTextureManagementStorage;
s32 EventMovieTextureSignedWordStorage_01;
NJS_TEXLIST *EventMovieTextureTextureListPointer;
NJS_TEXSURFACE EventMovieTextureNjsTexsurface;
EventMovieTexture EventMovieTextureEventMovieTexture;


void voice_play_priority_2(s32 voice);
// Find the voice for the current event and cue, stopping at the sentinel key.
void PlayEventVoiceCue(s32 voice)
{
    register s32 i = 0;
    s32 key = voice + event_playback_lifecycle_state_word_values_24 * 1000;

    for (;;) {
        if (mini_event_voice_key_table[i].key == -1)
            break;
        if (key != mini_event_voice_key_table[i].key) {
            ++i;
            continue;
        }
        voice_play_priority_2(mini_event_voice_key_table[i].voice);
        break;
    }
}
// Point the selected texture surface at the movie frame's pixels.
void SetEventMovieTextureSurface(NJS_TEXLIST *list, s32 index,
                const EventMovieTexture *frame)
{
    NJS_TEXSURFACE *surface =
        &((NJS_TEXMANAGE *)list->textures[index].texaddr)->texsys->texsurface;

    surface->Type = frame->format;
    surface->nWidth = frame->width;
    surface->nHeight = frame->height;
    surface->fSurfaceFlags = 0;
    surface->pSurface = frame->pixels;
}
// Save the selected texture entry and its surface before displaying movie frames.
void SaveEventMovieTexture(void *textures, s32 index)
{
    EventMovieTextureTextureManagementStorage = *(NJS_TEXMANAGE *)((NJS_TEXLIST *)textures)->textures[index].texaddr;
    EventMovieTextureNjsTexsurface = ((NJS_TEXMANAGE *)((NJS_TEXLIST *)textures)->textures[index].texaddr)->texsys->texsurface;
    EventMovieTextureTextureListPointer = textures;
    EventMovieTextureSignedWordStorage_01 = index;
}
// Restore the saved surface and release the reference to its texture list.
void RestoreEventMovieTexture(void)
{
    ((NJS_TEXMANAGE *)EventMovieTextureTextureListPointer->textures[EventMovieTextureSignedWordStorage_01].texaddr)->texsys->texsurface =
        EventMovieTextureNjsTexsurface;
    EventMovieTextureTextureListPointer = NULL;
}
// Clear the movie frame and initialise the YUV converter.
void InitEventMovieFrame(void)
{
    EventMovieTexture *frame = &EventMovieTextureEventMovieTexture;

    memset(&EventMovieTextureEventMovieTexture, 0, sizeof(EventMovieTextureEventMovieTexture));
    frame->pixels = NULL;
    mwSfdInitYuvConverter();
}
// Release the frame's pixel buffer if allocated.
void FreeEventMovieFrame(void)
{
    EventMovieTexture *frame = &EventMovieTextureEventMovieTexture;

    if (frame->pixels) {
        syFree(frame->pixels);
        frame->pixels = NULL;
    }
}
// Bind the decoded frame to the event's selected texture slot.
void ApplyEventMovieFrameTexture(void)
{
    u8 framePad[48]; // stack padding
    EventMovieTexture *frame = &EventMovieTextureEventMovieTexture;

    if (EVENT_GLOBAL47 == 0 && frame->pixels != NULL) {
        njSetTexture(event_playback_buffer_addresses_event_package_pointer->textures);
        SetEventMovieTextureSurface(event_playback_buffer_addresses_event_package_pointer->textures, EventMovieTextureSignedWordStorage_02, frame);
    }
}

static_assert(offsetof(NJS_CONTEXT, tspparam) == 0xC);

void SaveConstantAttr(void);
void LoadConstantAttr(void);
// Draw the current movie frame as a 640 by 480 screen sprite.
void DrawEventFullScreenMovie(void)
{
    NJS_SPRITE sprite;
    NJS_TEXANIM animation;
    EventMovieTexture *frame = &EventMovieTextureEventMovieTexture;

    if (EVENT_GLOBAL47 == 0 && frame->pixels != NULL) {
        njSetTexture(EventMovieTextureTextureListPointer);
        SetEventMovieTextureSurface(EventMovieTextureTextureListPointer, 0, frame);

        animation.sx = 640;
        animation.sy = 480;
        animation.cx = 0;
        animation.cy = 0;
        animation.u1 = 0;
        animation.v1 = 0;
        animation.u2 = 256;
        animation.v2 = 256;
        animation.texid = 0;
        sprite.tlist = EventMovieTextureTextureListPointer;
        sprite.tanim = &animation;
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        sprite.p.x = 0.0f;
        sprite.p.y = 0.0f;
        sprite.ang = 0;

        currentGinjaRenderContext->tspparam |= 0x18000;
        gjDrawScreenBillboard(&sprite, 0, -10000.0f, 0);
    }
}
// Scale the movie frame to the screen and draw it at the effect's position and depth.
void DrawEventEffectMovie(EventDisplay *placement)
{
    NJS_SPRITE sprite;
    NJS_TEXANIM animation;
    EventMovieTexture *frame = &EventMovieTextureEventMovieTexture;
    register EventMovieTexture *size = &EventMovieTextureEventMovieTexture;

    if (EVENT_GLOBAL47 == 0 && frame->pixels != NULL) {
        njSetTexture(EventMovieTextureTextureListPointer);
        SetEventMovieTextureSurface(EventMovieTextureTextureListPointer, 0, frame);

        animation.sx = (s16)size->height;
        animation.sy = (s16)size->width;
        animation.cx = 0;
        animation.cy = 0;
        animation.u1 = 0;
        animation.v1 = 0;
        animation.u2 = 256;
        animation.v2 = 256;
        animation.texid = 0;
        sprite.tlist = EventMovieTextureTextureListPointer;
        sprite.tanim = &animation;
        sprite.sx = 640.0f / (f32)size->height;
        sprite.sy = 480.0f / (f32)size->width;
        sprite.p.x = placement->x;
        sprite.p.y = placement->y;
        sprite.ang = 0;

        currentGinjaRenderContext->tspparam |= 0x18000;
        SaveConstantAttr();
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        gjDrawScreenBillboard(&sprite, 0, placement->depth, 0x22);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
    }
}

#include <event/movie_texture.h>
#include <MAIN/cri_sofdec_player_local.h>
#include <Dolphin/OS/OSCache.h>
#include <samt/shinobi/sg_maloc.h>

extern char EventPlaybackManagerCharacters_02[];
void OSReport(const char *, ...);

void *MAlloc(u32 size);
void ConvertEventMovieFrame(EventMovieTexture *frame, void *pixels, s32 width, s32 height);

void UpdateEventMovieTexture(void *pixels, s32 width, s32 height)
{
    ConvertEventMovieFrame(&EventMovieTextureEventMovieTexture, pixels, width, height);
}
// Convert YUV pixels into the frame's RGBA8 texture and flush its cache range.
void ConvertEventMovieFrame(register EventMovieTexture *frame, void *pixels, s32 width, s32 height)
{
    u32 size;

    frame->width = width;
    frame->height = height;
    frame->format = GX_TF_RGBA8;
    size = GXGetTexBufferSize((u16)frame->width, (u16)frame->height, frame->format, GX_FALSE, 0);
    if (frame->pixels == NULL) {
        frame->pixels = MAlloc(size);
        if (frame->pixels == NULL) {
            // DEV: original-bug. Retail reports a failed texture allocation and continues with a null pixel buffer.
            OSReport(EventPlaybackManagerCharacters_02);
        }
        GXInitTexObj(&frame->texture, frame->pixels, (u16)frame->width, (u16)frame->height,
                     frame->format, GX_CLAMP, GX_CLAMP, GX_FALSE);
    }
    mwSfdConvertYuvFrame(pixels, frame->pixels, frame->width, frame->height, frame->width);
    DCFlushRangeNoSync(frame->pixels, size);
}
