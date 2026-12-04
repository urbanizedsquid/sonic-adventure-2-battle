#ifndef MAIN_NINJA_DEBUG_TEXT_LOCAL_H
#define MAIN_NINJA_DEBUG_TEXT_LOCAL_H
#include <types.h>
#include <Dolphin/gx.h>
#include <Dolphin/GX/GXFifo.h>
#include <Dolphin/mtx.h>
#include <stl/stddef.h>
#include <stdio.h>
#include <string.h>
#include <stdarg.h>

typedef struct FontTextRecord {
    s16 x;
    s16 y;
    s16 size;
    u32 color;
    char *text;
} FontTextRecord;
typedef char font_record_size_assert[sizeof(FontTextRecord) == 0x10 ? 1 : -1];
typedef char font_color_offset_assert[offsetof(FontTextRecord, color) == 8 ? 1 : -1];
typedef char font_text_offset_assert[offsetof(FontTextRecord, text) == 0xC ? 1 : -1];
typedef char font_texture_size_assert[sizeof(GXTexObj) == 0x20 ? 1 : -1];
typedef char font_matrix_size_assert[sizeof(Mtx) == 0x30 ? 1 : -1];
typedef char font_projection_size_assert[sizeof(Mtx44) == 0x40 ? 1 : -1];

extern FontTextRecord *ninjaDebugTextRecords, *ninjaDebugTextRecordCursor;
extern char *ninjaDebugTextStringBuffer;
extern char *ninjaDebugTextStringCursor;
extern s32 ninjaDebugTextRecordCapacity;
extern s32 ninjaDebugTextByteCapacity;
extern u32 ninjaDebugTextColor;
extern f32 ninjaDebugTextSize;
extern GXTexObj debugFontTexObject;
/* GX_TF_I4 stores each 8 by 8 tile as eight rows of eight four-bit pixels. */
typedef struct DebugFontI4Tile {
    u32 rows[8];
} DebugFontI4Tile;
typedef char font_tile_size_assert[sizeof(DebugFontI4Tile) == 32 ? 1 : -1];
extern DebugFontI4Tile ninjaDebugFontTiles[16][16];
extern char debug_uppercase_hex_digits[16];
extern char nj_queue_print_float_output_format[6];
extern const f32 ninjaDebugTextDefaultGlyphSize;
extern const f32 ninja_debug_text_float_zero;
extern const f32 nj_queue_print_float_float_minus_one;
extern const f32 nj_draw_debug_text_queue_float_one;
extern const f32 ninjaDebugTextViewportHeight;
extern const f32 ninjaDebugTextViewportWidth;
extern const f32 ninjaDebugTextFarClip;

void njInitDebugTextQueue(FontTextRecord *records, s32 recordCount, s32 textCapacity);
void njSetDebugTextSize(u16 size);
void njSetDebugTextColor(int color);
void njQueuePrintString(int position, const char *text);
void njQueuePrintDecimal(int position, int value, int places);
void njPrintHex(u32 position, u32 value, int digits);
void njQueuePrintFloat(int position, f32 value, int width);
void njQueuePrintf(int position, const char *format, ...);
void njDrawDebugTextQueue(void);
void GXSetTexCoordGen(GXTexCoordID dst, GXTexGenType func,
                                  GXTexGenSrc src, u32 matrix);
#endif
