#include "sa2b_types.h"
extern s32 ChaoFontUseCount;
extern void AL_FontReleaseHook(void);
extern void AL_FontFreeAtlas(void);
extern void AL_FontFreeBitmaps(void);
extern void AL_FontLoadBitmaps(void);
extern void AL_FontCreateAtlas(void);
extern void AL_FontClearGlyphCache(void);
extern void AL_FontResetSpacing(void);
// Load the bitmaps and build the atlas for the first font user.
void AL_FontAcquire(void) {
    if (ChaoFontUseCount++ == 0) {
        AL_FontLoadBitmaps();
        AL_FontCreateAtlas();
        AL_FontClearGlyphCache();
        AL_FontResetSpacing();
    }
}
// Free the atlas and bitmaps when the last font user releases them.
void AL_FontRelease(void) {
    if (--ChaoFontUseCount == 0) {
        AL_FontReleaseHook();
        AL_FontFreeAtlas();
        AL_FontFreeBitmaps();
    }
}
