#ifndef SA2B_MESSAGE153_LOCAL_H
#define SA2B_MESSAGE153_LOCAL_H
#include "include/chao/shared/al_font_local.h"
#include "samt/sonic/sound.h"
#include "samt/ninja/njcommon.h"
#include "samt/shinobi/sg_pad.h"
typedef struct {
    FONT_LAYOUT *font;
    f32 x;
    f32 y;
    f32 scaleX;
    f32 scaleY;
    u32 flags;
    f32 height;
} MESSAGE_LINE;
typedef struct {
    s32 kind;
    union {
        struct {
            u32 pressedMask;
            u32 heldMask;
        } wait;
        struct {
            FONT_LAYOUT *font;
            f32 x;
            f32 y;
            f32 scaleX;
            f32 scaleY;
            u32 flags;
        } text;
    } payload;
} MESSAGE_COMMAND;
typedef struct {
    MESSAGE_LINE *lines;
    MESSAGE_COMMAND *commands;
    s16 lineCount;
    s16 commandCount;
    f32 depth;
    f32 x;
    f32 y;
    f32 width;
    f32 height;
    f32 scrollY;
    f32 endY;
    s16 cursor;
    s8 visible;
    u32 color;
} MESSAGE_WINDOW;
typedef NJS_POLYGON_VTX MESSAGE_COLOR_VERTEX;
typedef PDS_PERIPHERAL MESSAGE_INPUT;
/* Actual32-byte object is an eight-pointer bank. Only entry0 is consumed here. */
extern MESSAGE_INPUT *playerPeripheralPorts[8];
extern const f32 al_message_window_scale_float_half;
extern const f32 chaoMessageWindowDepthNumerator;
extern const f32 chaoMessageWindowPromptTriangleHalfWidth;
extern const f32 al_message_window_scale_float_two;
extern const f32 chaoMessageWindowPromptBottomOffset;
extern const f32 chaoMessageWindowPromptRectangleHalfWidth;
extern const f32 message_window_geometry_float_zero;
extern const f32 ChaoMessageWindowUnwrappedWidth;
extern const f32 al_message_window_queue_text_float_one;
extern void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *,int,int);
void AL_MessageWindowDraw(MESSAGE_WINDOW *);
s32 AL_MessageWindowUpdate(MESSAGE_WINDOW *);
MESSAGE_COMMAND *AL_MessageWindowQueueAlignedText(MESSAGE_WINDOW *,const char *,s32,f32,f32,f32,f32,u32);
MESSAGE_COMMAND *AL_MessageWindowQueueText(MESSAGE_WINDOW *,const char *,s32);
MESSAGE_COMMAND *AL_MessageWindowQueueSquareButtonWait(MESSAGE_WINDOW *),*AL_MessageWindowQueueButtonWait(MESSAGE_WINDOW *);
MESSAGE_COMMAND *AL_MessageWindowQueueCustomButtonWait(MESSAGE_WINDOW *,u32,u32);
MESSAGE_COMMAND *AL_MessageWindowQueueClear(MESSAGE_WINDOW *),*AL_MessageWindowQueueHide(MESSAGE_WINDOW *),*AL_MessageWindowQueueShow(MESSAGE_WINDOW *);
MESSAGE_COMMAND *AL_MessageWindowPushWaitCommand(MESSAGE_WINDOW *,s32,u32,u32);
MESSAGE_COMMAND *AL_MessageWindowPushTextCommand(MESSAGE_WINDOW *,s32,FONT_LAYOUT *,u32,f32,f32,f32,f32);
MESSAGE_COMMAND *AL_MessageWindowPushCommand(MESSAGE_WINDOW *,s32);
s32 AL_MessageWindowIsBusy(MESSAGE_WINDOW *);
void AL_MessageWindowSetColor(MESSAGE_WINDOW *,u32);
void AL_MessageWindowSetSize(MESSAGE_WINDOW *,f32,f32);
void AL_MessageWindowSetPosition(MESSAGE_WINDOW *,f32,f32,f32);
void AL_MessageWindowFree(MESSAGE_WINDOW *);
void AL_MessageWindowInit(MESSAGE_WINDOW *);
typedef char MessageLineSize[sizeof(MESSAGE_LINE)==28?1:-1];
typedef char MessageLineHeight[offsetof(MESSAGE_LINE,height)==24?1:-1];
typedef char MessageCommandSize[sizeof(MESSAGE_COMMAND)==28?1:-1];
typedef char MessageCommandFont[offsetof(MESSAGE_COMMAND,payload.text.font)==4?1:-1];
typedef char MessageCommandScale[offsetof(MESSAGE_COMMAND,payload.text.scaleY)==20?1:-1];
typedef char MessageWindowSize[sizeof(MESSAGE_WINDOW)==48?1:-1];
typedef char MessageWindowCursor[offsetof(MESSAGE_WINDOW,cursor)==40?1:-1];
typedef char MessageWindowVisible[offsetof(MESSAGE_WINDOW,visible)==42?1:-1];
typedef char MessageWindowColor[offsetof(MESSAGE_WINDOW,color)==44?1:-1];
typedef char MessageVertexSize[(sizeof(MESSAGE_COLOR_VERTEX)==16 && offsetof(MESSAGE_COLOR_VERTEX,col)==12)?1:-1];
typedef char MessageInputHeld[offsetof(MESSAGE_INPUT,on)==8?1:-1];
typedef char MessageInputPressed[offsetof(MESSAGE_INPUT,press)==16?1:-1];
#endif
