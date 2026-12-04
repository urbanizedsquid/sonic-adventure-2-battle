#ifndef MAIN_MESSAGE_WIDGETS_H
#define MAIN_MESSAGE_WIDGETS_H
#include <MAIN/message_text.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njsystem.h>
#include <stddef.h>
#include <string.h>
#include <stdlib.h>

typedef struct MESSAGE_WORK MESSAGE_WORK;
struct MESSAGE_WORK {
    MENU_TEXT window;
    s32 colorCode;
    s32 counter;
    s32 countdown;
    s32 font;
    s32 defaultCountdown;
    char *text;
    char *nextText;
    task **owner;
    s16 initFont;
    s16 initSpacing;
    s32 retainedTextControl;
    s32 mode;
    s32 sound;
};
size_assert(MESSAGE_WORK, 0x84);
static_assert(OFFSET_OF(MESSAGE_WORK, text) == 0x68);
static_assert(OFFSET_OF(MESSAGE_WORK, owner) == 0x70);
static_assert(OFFSET_OF(MESSAGE_WORK, initFont) == 0x74);
static_assert(OFFSET_OF(MESSAGE_WORK, mode) == 0x7C);
static_assert(OFFSET_OF(MESSAGE_WORK, sound) == 0x80);
static_assert(OFFSET_OF(task, mwp) == 0x38);
size_assert(NJS_POINT2COL, 16);
size_assert(NJS_POINT2, 8);
size_assert(NJS_COLOR, 4);
size_assert(NJS_TEXTURE_VTX, 24);

typedef struct MESSAGE_FONT {
    u8 *remap;
    const s8 *widths;
    u8 *glyphs;
    s32 resource;
    s8 *wideWidths;
    u8 *wideGlyphs;
    s32 wideResource;
    u8 firstWide;
    u8 lastWide;
    u16 lastWideTailAlignment;
} MESSAGE_FONT;
size_assert(MESSAGE_FONT, 32);
static_assert(OFFSET_OF(MESSAGE_FONT, firstWide) == 0x1C);
typedef struct FontFileBuffer {
    const char *filename;
    void *buffer;
} FontFileBuffer;
size_assert(FontFileBuffer, 8);
extern FontFileBuffer font_file_buffer_table[3];
extern MESSAGE_FONT message_font_table[5];
extern u16 messageTextPalette[16];
extern s8 messageGlyphWidths[];
extern s32 defaultMessageFontIndex;
extern s32 activeMessageEffectCount;
extern s32 messageFontBuffersReady;
extern s32 CurrentCameraNumber;
extern s32 activeCameraViewCount;
extern u32 messageWindowDefaultColor;
extern u32 message_widgets_background_color;
extern u32 message_widgets_shadow_color;
extern u32 messageTextWindowSlotMask;
extern s8 messageWindowModeOverride;
extern task *active_message_task;
extern const char message_widgets_efmsgwnd0exec_text[];
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
/* Bind the existing GC object instead of the SDK's PC-address macro. */
#undef _nj_screen_
extern NJS_SCREEN _nj_screen_;

void *MAlloc(u32);
f32 njSin(Angle);
u32 MultiplyPackedColors(u32, u32);
void Serif_StopNum(s32);
s32 voice_play(s32, s32);
s32 njReleaseTextureList(NJS_TEXLIST *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void SaveControl3D(void);
void LoadControl3D(void);
void gjTextureFilterMode(u32);
void __njColorBlendingMode(int, int);
void late_DrawPolygon2D(const NJS_POINT2COL *, s32, f32, u32);
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *, int, int);
void gjSetPerspectiveProjectionFOV(f32, f32, f32);
void *LoadResourceFileAlloc(const char *);
void SetTextureInfo(NJS_TEXINFO *, void *, u32, u32, u32);
void njSetTextureNameAddress(NJS_TEXNAME *, void *, u32, u32);
s32 nuReLoadTexture(u32, const void *, u32, s32);
s32 njLoadTexture(NJS_TEXLIST *);

void DispMessageWindowAtDepth(MENU_TEXT *window,f32 priority);
void DispMessageWindow(MENU_TEXT *window);
void DrawMessageTextAt(MENU_TEXT *window,const f32 *position,f32 scale);
void FreeMessageTextWindow(MENU_TEXT *window);
MENU_TEXT *CreateMessageTextWindow(const char *text,s32 font);
MENU_TEXT *CreateColoredMessageTextWindow(const char *text,s32 font,s32 color,s16 initFont,s16 spacing);
void ReleaseMessageTextWindowTexture(MENU_TEXT *window);
void InitColoredMessageTextWindow(MENU_TEXT *window,const char *text,s32 font,s32 color,s16 initFont,s16 spacing);
u32 GetFreeMessageTextureId(void);
void EfMsgWnd0Exec_DisplayLast(task *tp);
void EfMsgWnd0Exec(task *tp);
void EfMsgWnd0Exec_Destroy(task *tp);
task *CreateOwnedMessageWindowTask(s32 mode, const char *message, s32 defaultCountdown, s32 font, task **owner, s32 color, s16 initialFont, s16 spacing, s32 flags);
task *CreateMessageWindowTaskEx(s32 mode, const char *text, s32 defaultCountdown, s32 font, s32 colorCode, s16 initFont, s16 initSpacing);
s32 MessagePageHasDFlag(const char *text);
void ParseMessagePageHeader(char *text,char **content,s32 *wait,s32 *sound,char **next,s32 soundBase);
task *CreateOwnedMessageWindowWithSoundBase(s32 mode, const char *text, s32 defaultCountdown, s32 font, task **owner, s32 soundBase);
task *CreateOwnedMessageWindow(s32 mode, const char *text, s32 defaultCountdown, s32 font, task **owner);
#include <MAIN/message_widget_create_api.h>
MESSAGE_WORK *GetMessageTaskWork(task *tp);
task *GetActiveMessageTask(void);
void *AllocMessageTextPixels(MENU_TEXT *window, s32 x, s32 y, s32 textWidth, s32 textHeight, s32 textureId, s32 requestedFont, s32 requestedSpacing, u16 fontFlags);
void SetMessageTextWindowInfo(MENU_TEXT *window, s32 x, s32 y, s32 textWidth, s32 textHeight, s32 textureId, void *buffer, s32 requestedFont, s32 requestedSpacing, u16 fontFlags);
void MeasureMessageText(MENU_TEXT *window,const char *text,s32 font,u16 *width,u16 *height);
void RasterizeMessageCenteredBlock(MENU_TEXT *window,const char *text,s32 font);
void RasterizeMessageCenteredLines(MENU_TEXT *window,const char *text,s32 font);
void RasterizeMessageText(MENU_TEXT *window,const char *text,s32 font);
void PlotMessageGlyph(MENU_TEXT *window,s32 character,s32 font,s32 style);
s32 GetMessageGlyphAdvance(s32 character, s32 font);
void FreeMessageFontBuffers(void);
void LoadMessageFontResources(void);
u8 *GetMessageGlyphPixels(s32 character,s32 number);
void DrawMessageWindowAtDepth(MENU_TEXT *window, f32 depth);
void DrawMessageTextQuad(MENU_TEXT *window, f32 x, f32 y, f32 scaleX, f32 scaleY, const u32 *overrideColor);
void DrawMessageWindow(MENU_TEXT *window);
void UploadMessageTextTexture(MENU_TEXT *window);
s32 TrimMessageGlyphBitmap(u8 *glyph);
s32 ParseMessageTextColor(const char *text,s32 *style);
u32 ConvertMessageRGBToRGB555(u32 rgb);
s32 ReadMessageHexDigit(s8 character);
#endif
