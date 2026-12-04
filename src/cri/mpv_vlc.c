/** MPEG variable-length decode tables and picture reconstruction kernels shared by the Sofdec slice decoder. */

#include <stddef.h>

#include "MAIN/cri_time_math_local.h"
#include "MAIN/cri_mpeg_dct_local.h"
#include <cri/cri_mpeg_vlc_tables_local.h>

/* The luma DC prefix table and coded-block-pattern lookup share one allocation. */
typedef struct MpegBlockPatternTables {
    u8 dc_prefix[128];
    u16 block_pattern[512];
} MpegBlockPatternTables;
typedef char vlc_pattern_size[sizeof(MpegBlockPatternTables) == 0x480 ? 1 : -1];
typedef char vlc_pattern_offset[offsetof(MpegBlockPatternTables, block_pattern) == 0x80 ? 1 : -1];

u32 mpv_coefficient_vlc_table[128];
extern u8 mpv_chroma_dc_vlc_table[128];
extern MpegBlockPatternTables mpv_luma_dc_and_block_pattern_vlc_table;
extern u16 mpv_short_motion_vector_vlc_table[32];
extern u16 mpv_long_motion_vector_vlc_table[128];
extern u16 mpv_b_macroblock_type_vlc_table[64];
extern u16 mpv_p_macroblock_type_vlc_table[32];
extern u16 mpv_short_inter_address_increment_vlc_table[32];
extern u16 mpv_long_inter_address_increment_vlc_table[128];
extern u16 mpv_short_coefficient_lookup_vlc_table[32];
extern u16 mpv_long_coefficient_lookup_vlc_table[128];
extern u16 mpv_short_intra_address_increment_vlc_table[64];
extern u16 mpv_long_intra_address_increment_vlc_table[256];
extern const u32 *mpv_coefficient_vlc;
extern const s16 *mpv_short_coefficient_codes;
extern const s16 *mpv_coefficient_codes_4;
extern const s16 *mpv_coefficient_codes_3;
extern const s16 *mpv_coefficient_codes_2;
extern const s16 *mpv_coefficient_codes_1;
extern const s16 *mpv_coefficient_codes_0;
extern const s16 *mpv_block_pattern_vlc;
extern const s16 *mpv_short_motion_vector_vlc;
extern const s16 *mpv_long_motion_vector_vlc;
extern const s16 *mpv_b_macroblock_type_vlc;
extern const s16 *mpv_p_macroblock_type_vlc;
extern const s16 *mpv_short_inter_address_increment_vlc;
extern const s16 *mpv_long_inter_address_increment_vlc;
extern const s16 *mpv_short_coefficient_lookup_vlc;
extern const s16 *mpv_long_coefficient_lookup_vlc;
extern const s16 *mpv_short_intra_address_increment_vlc;
extern const s16 *mpv_long_intra_address_increment_vlc;

const MpegVlcCoefficientTables mpeg_vlc_coefficient_tables = {
    {
        {0x1201, 0x1101, 0x1001, 0x0F01, 0x0306, 0x0210, 0x020F, 0x020E,
          0x020D, 0x020C, 0x020B, 0x011F, 0x011E, 0x011D, 0x011C, 0x011B},
        {0x2800, 0x2700, 0x2600, 0x2500, 0x2400, 0x2300, 0x2200, 0x2100,
          0x2000, 0x0E01, 0x0D01, 0x0C01, 0x0B01, 0x0A01, 0x0901, 0x0801},
        {0x1F00, 0x1E00, 0x1D00, 0x1C00, 0x1B00, 0x1A00, 0x1900, 0x1800,
          0x1700, 0x1600, 0x1500, 0x1400, 0x1300, 0x1200, 0x1100, 0x1000},
        {0x020A, 0x0209, 0x0305, 0x0403, 0x0502, 0x0701, 0x0601, 0x0F00,
          0x0E00, 0x0D00, 0x0C00, 0x011A, 0x0119, 0x0118, 0x0117, 0x0116},
        {0x0B00, 0x0208, 0x0304, 0x0A00, 0x0402, 0x0207, 0x0115, 0x0114,
          0x0900, 0x0113, 0x0112, 0x0501, 0x0303, 0x0800, 0x0206, 0x0111},
    },
    {0x0110, 0x0205, 0x0700, 0x0302, 0x0401, 0x010F, 0x010E, 0x0204},
};

s16 *MPV_CopyCoefficientVlcTables(void *end);
void MPV_BindDefaultVlcTables(void);
void MPV_BuildCoefficientVlcTable(void);
void MPV_BuildChromaDcVlcTable(void);
void MPV_BuildLumaDcVlcTable(void);
u16 *MPV_AppendShortBlockPatternVlc(u16 *entry);
u16 *MPV_AppendLongBlockPatternVlc(u16 *entry);
void MPV_BuildMotionVectorVlcTables(void);
void MPV_BuildBPictureMacroblockTypeVlc(void);
void MPV_BuildPPictureMacroblockTypeVlc(void);
void MPV_BuildInterAddressIncrementVlc(void);
void MPV_BuildLongCoefficientVlc(void);
void MPV_BuildIntraAddressIncrementVlc(void);
void MPV_InitVlcTables(void *optional_arena);
s32 MPV_CheckVlcTableLayout(void);

/* A repeated decoded entry covers all suffixes of a shorter VLC prefix.
 * These are real initialization loops, not a stored copy of the table. */
#define REPEAT_BYTE(count, value) \
    do { for (i = 0; i < (count); ++i) entry[i] = (value); entry += (count); } while (0)
#define REPEAT_ENTRY(count, value) \
    do { for (i = 0; i < (count); ++i) *entry++ = (value); } while (0)
/* Fixed addresses span several separately owned Original arrays. Integer
 * address arithmetic preserves that mapping without inventing one big array. */
#define DEFAULT_AT(type, offset) ((type *)((u32)mpv_coefficient_vlc_table + (offset)))
#define REPEAT_HALF(count, expression) \
    do { s16 packed = (s16)(expression); \
         for (i = 0; i < (count); ++i) *entry++ = packed; } while (0)
#define RUN_LEVEL(bits, run, level) (((u32)(bits) << 16) | ((u32)(run) << 8) | (level))

#define PUSH_VLC_TABLE(end, slot, table, source)                       \
    do {                                                               \
        (end) -= sizeof(table);                                        \
        (slot) = (void *)(end);                                        \
        memcpyd((void *)(slot), (source), sizeof(table) / sizeof(u32)); \
    } while (0)

s16 *MPV_CopyCoefficientVlcTables(void *end)
{
    u8 *cursor = end;

    PUSH_VLC_TABLE(cursor, mpv_coefficient_vlc, mpv_coefficient_vlc_table, mpv_coefficient_vlc_table);
    PUSH_VLC_TABLE(cursor, mpv_short_coefficient_codes, mpeg_vlc_coefficient_tables.short_code, mpeg_vlc_coefficient_tables.short_code);
    PUSH_VLC_TABLE(cursor, mpv_coefficient_codes_4, mpeg_vlc_coefficient_tables.code[4], mpeg_vlc_coefficient_tables.code[4]);
    PUSH_VLC_TABLE(cursor, mpv_coefficient_codes_3, mpeg_vlc_coefficient_tables.code[3], mpeg_vlc_coefficient_tables.code[3]);
    PUSH_VLC_TABLE(cursor, mpv_coefficient_codes_2, mpeg_vlc_coefficient_tables.code[2], mpeg_vlc_coefficient_tables.code[2]);
    PUSH_VLC_TABLE(cursor, mpv_coefficient_codes_1, mpeg_vlc_coefficient_tables.code[1], mpeg_vlc_coefficient_tables.code[1]);
    PUSH_VLC_TABLE(cursor, mpv_coefficient_codes_0, mpeg_vlc_coefficient_tables.code[0], mpeg_vlc_coefficient_tables.code[0]);
    return (s16 *)cursor;
}

void MPV_BindDefaultVlcTables(void)
{
    mpv_coefficient_vlc = mpv_coefficient_vlc_table;
    mpv_coefficient_codes_0 = mpeg_vlc_coefficient_tables.code[0];
    mpv_long_intra_address_increment_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_48C);
    mpv_short_intra_address_increment_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_488);
    mpv_long_coefficient_lookup_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_484);
    mpv_short_coefficient_lookup_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_480);
    mpv_long_inter_address_increment_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_47C);
    mpv_short_inter_address_increment_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_478);
    mpv_p_macroblock_type_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_474);
    mpv_b_macroblock_type_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_470);
    mpv_long_motion_vector_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_46C);
    mpv_short_motion_vector_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_468);
    mpv_block_pattern_vlc = DEFAULT_AT(const s16, VLC_DEFAULT_464);
    mpv_luma_dc_vlc = DEFAULT_AT(const u8, VLC_DEFAULT_460);
    mpv_chroma_dc_vlc = DEFAULT_AT(const u8, VLC_DEFAULT_45C);
    mpv_coefficient_codes_1 = mpeg_vlc_coefficient_tables.code[1];
    mpv_coefficient_codes_2 = mpeg_vlc_coefficient_tables.code[2];
    mpv_coefficient_codes_3 = mpeg_vlc_coefficient_tables.code[3];
    mpv_coefficient_codes_4 = mpeg_vlc_coefficient_tables.code[4];
    mpv_short_coefficient_codes = mpeg_vlc_coefficient_tables.short_code;
}

void MPV_BuildCoefficientVlcTable(void)
{
    u32 *p = mpv_coefficient_vlc_table;
    s32 i;
    for (i = 0; i < 4; i++) *p++ = 0x0;
    for (i = 0; i < 4; i++) *p++ = 0x64040;
    for (i = 0; i < 2; i++) *p++ = 0x80202;
    for (i = 0; i < 2; i++) *p++ = 0x80109;
    for (i = 0; i < 2; i++) *p++ = 0x80400;
    for (i = 0; i < 2; i++) *p++ = 0x80108;
    for (i = 0; i < 4; i++) *p++ = 0x70107;
    for (i = 0; i < 4; i++) *p++ = 0x70106;
    for (i = 0; i < 4; i++) *p++ = 0x70201;
    for (i = 0; i < 4; i++) *p++ = 0x70105;
    for (i = 0; i < 1; i++) *p++ = 0x9010d;
    for (i = 0; i < 1; i++) *p++ = 0x90600;
    for (i = 0; i < 1; i++) *p++ = 0x9010c;
    for (i = 0; i < 1; i++) *p++ = 0x9010b;
    for (i = 0; i < 1; i++) *p++ = 0x90203;
    for (i = 0; i < 1; i++) *p++ = 0x90301;
    for (i = 0; i < 1; i++) *p++ = 0x90500;
    for (i = 0; i < 1; i++) *p++ = 0x9010a;
    for (i = 0; i < 8; i++) *p++ = 0x60300;
    for (i = 0; i < 8; i++) *p++ = 0x60104;
    for (i = 0; i < 8; i++) *p++ = 0x60103;
    for (i = 0; i < 16; i++) *p++ = 0x50200;
    for (i = 0; i < 16; i++) *p++ = 0x50102;
    for (i = 0; i < 32; i++) *p++ = 0x40101;
}

void MPV_BuildChromaDcVlcTable(void)
{
    signed char *p = ((signed char *)mpv_chroma_dc_vlc_table);
    s32 i;
    for (i = 0; i < 32; i++)
        *p++ = 0x2;
    for (i = 0; i < 32; i++)
        *p++ = 0x12;
    for (i = 0; i < 32; i++)
        *p++ = 0x22;
    for (i = 0; i < 16; i++)
        *p++ = 0x33;
    for (i = 0; i < 8; i++)
        *p++ = 0x44;
    for (i = 0; i < 4; i++)
        *p++ = 0x55;
    for (i = 0; i < 2; i++)
        *p++ = 0x66;
    for (i = 0; i < 1; i++)
        *p++ = 0x77;
    for (i = 0; i < 1; i++)
        *p++ = 0x88;
}

void MPV_BuildLumaDcVlcTable(void)
{
    signed char *p = ((signed char *)mpv_luma_dc_and_block_pattern_vlc_table.dc_prefix);
    s32 i;
    for (i = 0; i < 32; i++)
        *p++ = 0x12;
    for (i = 0; i < 32; i++)
        *p++ = 0x22;
    for (i = 0; i < 16; i++)
        *p++ = 0x3;
    for (i = 0; i < 16; i++)
        *p++ = 0x33;
    for (i = 0; i < 16; i++)
        *p++ = 0x43;
    for (i = 0; i < 8; i++)
        *p++ = 0x54;
    for (i = 0; i < 4; i++)
        *p++ = 0x65;
    for (i = 0; i < 2; i++)
        *p++ = 0x76;
    for (i = 0; i < 2; i++)
        *p++ = 0x87;
}

u16 *MPV_AppendShortBlockPatternVlc(u16 *entry)
{
    /* The decoder also reads these packed codewords as signed halfwords. */
    s16 *table = (s16 *)entry;
    s32 i;
    for (i = 0; i < 4; ++i) *table++ = 0xA207;
    for (i = 0; i < 4; ++i) *table++ = 0x9207;
    for (i = 0; i < 4; ++i) *table++ = 0x8A07;
    for (i = 0; i < 4; ++i) *table++ = 0x8607;
    for (i = 0; i < 4; ++i) *table++ = 0x6107;
    for (i = 0; i < 4; ++i) *table++ = 0x5107;
    for (i = 0; i < 4; ++i) *table++ = 0x4907;
    for (i = 0; i < 4; ++i) *table++ = 0x4507;
    for (i = 0; i < 8; ++i) *table++ = 0xFF06;
    for (i = 0; i < 8; ++i) *table++ = 0xC306;
    for (i = 0; i < 8; ++i) *table++ = 0x2406;
    for (i = 0; i < 8; ++i) *table++ = 0x1806;
    for (i = 0; i < 16; ++i) *table++ = 0xBE05;
    for (i = 0; i < 16; ++i) *table++ = 0x8205;
    for (i = 0; i < 16; ++i) *table++ = 0x7D05;
    for (i = 0; i < 16; ++i) *table++ = 0x4105;
    for (i = 0; i < 16; ++i) *table++ = 0x3805;
    for (i = 0; i < 16; ++i) *table++ = 0x3405;
    for (i = 0; i < 16; ++i) *table++ = 0x2C05;
    for (i = 0; i < 16; ++i) *table++ = 0x1C05;
    for (i = 0; i < 16; ++i) *table++ = 0x2805;
    for (i = 0; i < 16; ++i) *table++ = 0x1405;
    for (i = 0; i < 16; ++i) *table++ = 0x3005;
    for (i = 0; i < 16; ++i) *table++ = 0x0C05;
    for (i = 0; i < 32; ++i) *table++ = 0x2004;
    for (i = 0; i < 32; ++i) *table++ = 0x1004;
    for (i = 0; i < 32; ++i) *table++ = 0x0804;
    for (i = 0; i < 32; ++i) *table++ = 0x0404;
    for (i = 0; i < 64; ++i) *table++ = 0x3C03;
    return (u16 *)table;
}

u16 *MPV_AppendLongBlockPatternVlc(u16 *entry)
{
    short *p = ((short *)entry);
    s32 i;
    for (i = 0; i < (2); i++)
        *p++ = (0x0);
    for (i = 0; i < (1); i++)
        *p++ = (0xe709);
    for (i = 0; i < (1); i++)
        *p++ = (0xdb09);
    for (i = 0; i < (1); i++)
        *p++ = (0xfb09);
    for (i = 0; i < (1); i++)
        *p++ = (0xf709);
    for (i = 0; i < (1); i++)
        *p++ = (0xef09);
    for (i = 0; i < (1); i++)
        *p++ = (0xdf09);
    for (i = 0; i < (2); i++)
        *p++ = (0xba08);
    for (i = 0; i < (2); i++)
        *p++ = (0xb608);
    for (i = 0; i < (2); i++)
        *p++ = (0xae08);
    for (i = 0; i < (2); i++)
        *p++ = (0x9e08);
    for (i = 0; i < (2); i++)
        *p++ = (0x7908);
    for (i = 0; i < (2); i++)
        *p++ = (0x7508);
    for (i = 0; i < (2); i++)
        *p++ = (0x6d08);
    for (i = 0; i < (2); i++)
        *p++ = (0x5d08);
    for (i = 0; i < (2); i++)
        *p++ = (0xa608);
    for (i = 0; i < (2); i++)
        *p++ = (0x9a08);
    for (i = 0; i < (2); i++)
        *p++ = (0x6508);
    for (i = 0; i < (2); i++)
        *p++ = (0x5908);
    for (i = 0; i < (2); i++)
        *p++ = (0xeb08);
    for (i = 0; i < (2); i++)
        *p++ = (0xd708);
    for (i = 0; i < (2); i++)
        *p++ = (0xf308);
    for (i = 0; i < (2); i++)
        *p++ = (0xcf08);
    for (i = 0; i < (2); i++)
        *p++ = (0xaa08);
    for (i = 0; i < (2); i++)
        *p++ = (0x9608);
    for (i = 0; i < (2); i++)
        *p++ = (0xb208);
    for (i = 0; i < (2); i++)
        *p++ = (0x8e08);
    for (i = 0; i < (2); i++)
        *p++ = (0x6908);
    for (i = 0; i < (2); i++)
        *p++ = (0x5508);
    for (i = 0; i < (2); i++)
        *p++ = (0x7108);
    for (i = 0; i < (2); i++)
        *p++ = (0x4d08);
    for (i = 0; i < (2); i++)
        *p++ = (0xe308);
    for (i = 0; i < (2); i++)
        *p++ = (0xd308);
    for (i = 0; i < (2); i++)
        *p++ = (0xcb08);
    for (i = 0; i < (2); i++)
        *p++ = (0xc708);
    return ((unsigned short *)p);
}

#define VLC_MOTION_CODE(length, value) (((length) << 8) | (u8)(value))

/* A stationary vector has one code. Other magnitudes have two signed codes. */
#define FILL_MOTION_RANGE(length, maximum, minimum, positive_count, negative_count)\
    do {                                                                        \
        s32 magnitude, i;                                                       \
        s16 positive, negative;                                                 \
        for (magnitude = (maximum); magnitude >= (minimum); --magnitude) {      \
            positive = VLC_MOTION_CODE((length), magnitude);                    \
            REPEAT_ENTRY((positive_count), positive);                           \
            if ((negative_count) != 0) {                                        \
                negative = VLC_MOTION_CODE((length), -magnitude);               \
                REPEAT_ENTRY((negative_count), negative);                       \
            }                                                                   \
        }                                                                       \
    } while (0)

void MPV_BuildMotionVectorVlcTables(void)
{
    s16 *entry = (s16 *)mpv_long_motion_vector_vlc_table;
    s32 i;

    REPEAT_ENTRY(24, 0x7F);
    FILL_MOTION_RANGE(11, 16, 11, 1, 1);
    FILL_MOTION_RANGE(10, 10, 8, 2, 2);
    FILL_MOTION_RANGE(8, 7, 5, 8, 8);
    FILL_MOTION_RANGE(7, 4, 4, 16, 16);

    entry = (s16 *)mpv_short_motion_vector_vlc_table;
    REPEAT_ENTRY(2, 0x7F);
    FILL_MOTION_RANGE(5, 3, 3, 1, 1);
    FILL_MOTION_RANGE(4, 2, 2, 2, 2);
    FILL_MOTION_RANGE(3, 1, 1, 4, 4);
    FILL_MOTION_RANGE(1, 0, 0, 16, 0);
}

#undef FILL_MOTION_RANGE
#undef VLC_MOTION_CODE

void MPV_BuildBPictureMacroblockTypeVlc(void)
{
    short *p = ((short *)mpv_b_macroblock_type_vlc_table);
    s32 i;
    for (i = 0; i < (1); i++)
        *p++ = (0x1f00);
    for (i = 0; i < (1); i++)
        *p++ = (0x1106);
    for (i = 0; i < (1); i++)
        *p++ = (0x1606);
    for (i = 0; i < (1); i++)
        *p++ = (0x1a06);
    for (i = 0; i < (2); i++)
        *p++ = (0x1e05);
    for (i = 0; i < (2); i++)
        *p++ = (0x105);
    for (i = 0; i < (4); i++)
        *p++ = (0x804);
    for (i = 0; i < (4); i++)
        *p++ = (0xa04);
    for (i = 0; i < (8); i++)
        *p++ = (0x403);
    for (i = 0; i < (8); i++)
        *p++ = (0x603);
    for (i = 0; i < (16); i++)
        *p++ = (0xc02);
    for (i = 0; i < (16); i++)
        *p++ = (0xe02);
}

void MPV_BuildPPictureMacroblockTypeVlc(void)
{
    short *p = ((short *)mpv_p_macroblock_type_vlc_table);
    s32 i;
    for (i = 0; i < (1); i++)
        *p++ = (0x1106);
    for (i = 0; i < (1); i++)
        *p++ = (0x1205);
    for (i = 0; i < (1); i++)
        *p++ = (0x1a05);
    for (i = 0; i < (1); i++)
        *p++ = (0x105);
    for (i = 0; i < (4); i++)
        *p++ = (0x803);
    for (i = 0; i < (8); i++)
        *p++ = (0x202);
    for (i = 0; i < (16); i++)
        *p++ = (0xa01);
}

/* The high six bits hold macroblock flags. The next six hold the address
 * increment, and the low four give the number of bits to consume. */
enum {
    VLC_MB_INTRA = 0x01,
    VLC_MB_PATTERN = 0x02,
    VLC_MB_BACKWARD = 0x04,
    VLC_MB_FORWARD = 0x08,
    VLC_MB_QUANT = 0x10,
    VLC_MB_FIXED = 0x20,
    VLC_MB_STUFFING = 34,
    VLC_MB_ESCAPE = 35,
    VLC_MB_ERROR = 36,
    VLC_MB_FWD_PREDICTION = VLC_MB_FIXED | VLC_MB_FORWARD,
    VLC_MB_BWD_PREDICTION = VLC_MB_FIXED | VLC_MB_BACKWARD,
    VLC_MB_BIDIRECTIONAL = VLC_MB_FIXED | VLC_MB_FORWARD | VLC_MB_BACKWARD
};

#define VLC_MB_ENTRY(flags, increment, length) \
    (((flags) << 10) | ((increment) << 4) | (length))

void MPV_BuildInterAddressIncrementVlc(void)
{
    s16 *entry;
    s32 i;
    s32 increment;

    entry = (s16 *)mpv_long_inter_address_increment_vlc_table;
    REPEAT_ENTRY(8, VLC_MB_ENTRY(0, VLC_MB_ERROR, 0));
    *entry++ = VLC_MB_ENTRY(0, VLC_MB_ESCAPE, 11);
    REPEAT_ENTRY(6, VLC_MB_ENTRY(0, VLC_MB_ERROR, 0));
    *entry++ = VLC_MB_ENTRY(0, VLC_MB_STUFFING, 11);
    REPEAT_ENTRY(8, VLC_MB_ENTRY(0, VLC_MB_ERROR, 0));
    for (increment = 33; increment >= 22; increment--) {
        *entry++ = VLC_MB_ENTRY(0, increment, 11);
    }
    for (increment = 21; increment >= 16; increment--) {
        REPEAT_ENTRY(2, VLC_MB_ENTRY(0, increment, 10));
    }
    for (increment = 15; increment >= 10; increment--) {
        REPEAT_ENTRY(2, VLC_MB_ENTRY(0, increment, 8));
        *entry++ = VLC_MB_ENTRY(VLC_MB_BWD_PREDICTION, increment, 11);
        *entry++ = VLC_MB_ENTRY(VLC_MB_BWD_PREDICTION | VLC_MB_PATTERN, increment, 11);
        REPEAT_ENTRY(2, VLC_MB_ENTRY(VLC_MB_BIDIRECTIONAL, increment, 10));
        REPEAT_ENTRY(2, VLC_MB_ENTRY(VLC_MB_BIDIRECTIONAL | VLC_MB_PATTERN, increment, 10));
    }
    for (increment = 9; increment >= 8; increment--) {
        REPEAT_ENTRY(2, VLC_MB_ENTRY(0, increment, 7));
        *entry++ = VLC_MB_ENTRY(VLC_MB_FWD_PREDICTION, increment, 11);
        *entry++ = VLC_MB_ENTRY(VLC_MB_FWD_PREDICTION | VLC_MB_PATTERN, increment, 11);
        REPEAT_ENTRY(2, VLC_MB_ENTRY(VLC_MB_BWD_PREDICTION, increment, 10));
        REPEAT_ENTRY(2, VLC_MB_ENTRY(VLC_MB_BWD_PREDICTION | VLC_MB_PATTERN, increment, 10));
        REPEAT_ENTRY(4, VLC_MB_ENTRY(VLC_MB_BIDIRECTIONAL, increment, 9));
        REPEAT_ENTRY(4, VLC_MB_ENTRY(VLC_MB_BIDIRECTIONAL | VLC_MB_PATTERN, increment, 9));
    }

    entry = (s16 *)mpv_short_inter_address_increment_vlc_table;
    REPEAT_ENTRY(2, VLC_MB_ENTRY(0, VLC_MB_ERROR, 0));
    for (increment = 7; increment >= 6; increment--) {
        *entry++ = VLC_MB_ENTRY(0, increment, 5);
    }
    for (increment = 5; increment >= 4; increment--) {
        REPEAT_ENTRY(2, VLC_MB_ENTRY(0, increment, 4));
    }
    for (increment = 3; increment >= 2; increment--) {
        REPEAT_ENTRY(2, VLC_MB_ENTRY(0, increment, 3));
        *entry++ = VLC_MB_ENTRY(VLC_MB_BIDIRECTIONAL, increment, 5);
        *entry++ = VLC_MB_ENTRY(VLC_MB_BIDIRECTIONAL | VLC_MB_PATTERN, increment, 5);
    }
    for (increment = 1; increment >= 1; increment--) {
        REPEAT_ENTRY(2, VLC_MB_ENTRY(0, increment, 1));
        *entry++ = VLC_MB_ENTRY(VLC_MB_FWD_PREDICTION, increment, 5);
        *entry++ = VLC_MB_ENTRY(VLC_MB_FWD_PREDICTION | VLC_MB_PATTERN, increment, 5);
        REPEAT_ENTRY(2, VLC_MB_ENTRY(VLC_MB_BWD_PREDICTION, increment, 4));
        REPEAT_ENTRY(2, VLC_MB_ENTRY(VLC_MB_BWD_PREDICTION | VLC_MB_PATTERN, increment, 4));
        REPEAT_ENTRY(4, VLC_MB_ENTRY(VLC_MB_BIDIRECTIONAL, increment, 3));
        REPEAT_ENTRY(4, VLC_MB_ENTRY(VLC_MB_BIDIRECTIONAL | VLC_MB_PATTERN, increment, 3));
    }
}

void MPV_BuildLongCoefficientVlc(void)
{
    short *p = ((short *)mpv_long_coefficient_lookup_vlc_table);
    s32 i;
    s32 level;
    for (i = 0; i < (8); i++)
        *p++ = (0x240);
    for (i = 0; i < (1); i++)
        *p++ = (0x23b);
    for (i = 0; i < (6); i++)
        *p++ = (0x240);
    for (i = 0; i < (1); i++)
        *p++ = (0x22b);
    for (i = 0; i < (8); i++)
        *p++ = (0x240);
    for (level = 33; level >= 22; level--)
    {
        for (i = 0; i < (1); i++)
            *p++ = ((level << 4) | 0xb);
    }
    for (level = 21; level >= 16; level--)
    {
        for (i = 0; i < (1); i++)
            *p++ = ((level << 4) | 0xa);
        for (i = 0; i < (1); i++)
            *p++ = ((level << 4) | 0xa80b);
    }
    for (level = 15; level >= 10; level--)
    {
        for (i = 0; i < (1); i++)
            *p++ = ((level << 4) | 8);
        for (i = 0; i < (1); i++)
            *p++ = ((level << 4) | 0xa00b);
        for (i = 0; i < (2); i++)
            *p++ = ((level << 4) | 0x880a);
        for (i = 0; i < (4); i++)
            *p++ = ((level << 4) | 0xa809);
    }
    for (level = 9; level >= 8; level--)
    {
        for (i = 0; i < (2); i++)
            *p++ = ((level << 4) | 7);
        for (i = 0; i < (2); i++)
            *p++ = ((level << 4) | 0xa00a);
        for (i = 0; i < (4); i++)
            *p++ = ((level << 4) | 0x8809);
        for (i = 0; i < (8); i++)
            *p++ = ((level << 4) | 0xa808);
    }
    {
        short *q = ((short *)mpv_short_coefficient_lookup_vlc_table);
        for (i = 0; i < (2); i++)
            *q++ = (0x240);
        for (level = 7; level >= 6; level--)
        {
            for (i = 0; i < (1); i++)
                *q++ = ((level << 4) | 5);
        }
        for (level = 5; level >= 4; level--)
        {
            for (i = 0; i < (1); i++)
                *q++ = ((level << 4) | 4);
            for (i = 0; i < (1); i++)
                *q++ = ((level << 4) | 0xa805);
        }
        for (level = 3; level >= 2; level--)
        {
            for (i = 0; i < (1); i++)
                *q++ = ((level << 4) | 3);
            for (i = 0; i < (1); i++)
                *q++ = ((level << 4) | 0x8805);
            for (i = 0; i < (2); i++)
                *q++ = ((level << 4) | 0xa804);
        }
        for (level = 1; level >= 1; level--)
        {
            for (i = 0; i < (2); i++)
                *q++ = ((level << 4) | 1);
            for (i = 0; i < (2); i++)
                *q++ = ((level << 4) | 0xa004);
            for (i = 0; i < (4); i++)
                *q++ = ((level << 4) | 0x8803);
            for (i = 0; i < (8); i++)
                *q++ = ((level << 4) | 0xa802);
        }
    }
}

#define FILL_INTRA_RANGE(maximum, minimum, length, copies)                      \
    do {                                                                        \
        s32 increment, i;                                                       \
        s16 quantized, plain;                                                   \
        for (increment = (maximum); increment >= (minimum); --increment) {      \
            quantized = VLC_MB_ENTRY(VLC_MB_INTRA | VLC_MB_QUANT,               \
                                     increment, (length) + 2);                  \
            REPEAT_ENTRY((copies), quantized);                                  \
            plain = VLC_MB_ENTRY(VLC_MB_INTRA, increment, (length) + 1);        \
            REPEAT_ENTRY((copies), plain);                                      \
        }                                                                       \
    } while (0)

void MPV_BuildIntraAddressIncrementVlc(void)
{
    s16 *entry = (s16 *)mpv_long_intra_address_increment_vlc_table;
    s32 i;

    REPEAT_ENTRY(16, VLC_MB_ENTRY(0, VLC_MB_ERROR, 0));
    REPEAT_ENTRY(2, VLC_MB_ENTRY(0, VLC_MB_ESCAPE, 11));
    REPEAT_ENTRY(12, VLC_MB_ENTRY(0, VLC_MB_ERROR, 0));
    REPEAT_ENTRY(2, VLC_MB_ENTRY(0, VLC_MB_STUFFING, 11));
    REPEAT_ENTRY(16, VLC_MB_ENTRY(0, VLC_MB_ERROR, 0));
    FILL_INTRA_RANGE(33, 22, 11, 1);
    FILL_INTRA_RANGE(21, 16, 10, 2);
    FILL_INTRA_RANGE(15, 10, 8, 8);
    FILL_INTRA_RANGE(9, 8, 7, 16);

    entry = (s16 *)mpv_short_intra_address_increment_vlc_table;
    REPEAT_ENTRY(4, VLC_MB_ENTRY(0, VLC_MB_ERROR, 0));
    FILL_INTRA_RANGE(7, 6, 5, 1);
    FILL_INTRA_RANGE(5, 4, 4, 2);
    FILL_INTRA_RANGE(3, 2, 3, 4);
    FILL_INTRA_RANGE(1, 1, 1, 16);
}

#undef FILL_INTRA_RANGE
#undef VLC_MB_ENTRY

/* The optional table groups are installed downward from the coefficient tables. */
static inline u8 *install_dc_size_tables(u8 *end, u32 defaults)
{
    PUSH_VLC_TABLE(end, mpv_luma_dc_vlc, mpv_luma_dc_and_block_pattern_vlc_table.dc_prefix, (const u8 *)(defaults + VLC_DEFAULT_460));
    PUSH_VLC_TABLE(end, mpv_chroma_dc_vlc, mpv_chroma_dc_vlc_table, (const u8 *)(defaults + VLC_DEFAULT_45C));
    return end;
}

static inline u8 *install_motion_code_tables(u8 *end, u32 defaults)
{
    PUSH_VLC_TABLE(end, mpv_long_motion_vector_vlc, mpv_long_motion_vector_vlc_table, (const u16 *)(defaults + VLC_DEFAULT_46C));
    PUSH_VLC_TABLE(end, mpv_short_motion_vector_vlc, mpv_short_motion_vector_vlc_table, (const u16 *)(defaults + VLC_DEFAULT_468));
    return end;
}

static inline u8 *install_macroblock_type_tables(u8 *end, u32 defaults)
{
    PUSH_VLC_TABLE(end, mpv_p_macroblock_type_vlc, mpv_p_macroblock_type_vlc_table, (const u16 *)(defaults + VLC_DEFAULT_474));
    PUSH_VLC_TABLE(end, mpv_b_macroblock_type_vlc, mpv_b_macroblock_type_vlc_table, (const u16 *)(defaults + VLC_DEFAULT_470));
    return end;
}

#undef PUSH_VLC_TABLE

void MPV_InitVlcTables(void *optional_arena)
{
    u8 *end;
    u32 defaults = (u32)mpv_coefficient_vlc_table;

    MPV_BuildIntraAddressIncrementVlc();
    MPV_BuildLongCoefficientVlc();
    MPV_BuildInterAddressIncrementVlc();
    MPV_BuildPPictureMacroblockTypeVlc();
    MPV_BuildBPictureMacroblockTypeVlc();
    MPV_BuildMotionVectorVlcTables();
    /* Preserve both advancing returns and the complete initialization order. */
    MPV_AppendShortBlockPatternVlc( MPV_AppendLongBlockPatternVlc((u16 *)(defaults + VLC_DEFAULT_464)));
    MPV_BuildLumaDcVlcTable();
    MPV_BuildChromaDcVlcTable();
    MPV_BuildCoefficientVlcTable();
    MPV_BindDefaultVlcTables();
    if (optional_arena != 0) {
        end = (u8 *)MPV_CopyCoefficientVlcTables((u8 *)optional_arena + sizeof(MpegVlcArena));
        end = install_dc_size_tables(end, defaults);
        end = install_motion_code_tables(end, defaults);
        end = install_macroblock_type_tables(end, defaults);
    }
}

s32 MPV_CheckVlcTableLayout(void)
{
    /* This compares the constant layout size, not the caller's runtime buffer. */
    s32 bytes = 0x2B0 + 0x300;
    if (bytes > 0x5B0) return 1;
    return 0;
}

#undef REPEAT_BYTE
#undef REPEAT_HALF
#undef RUN_LEVEL
#undef DEFAULT_AT
#undef REPEAT_ENTRY

const s16 *mpv_long_intra_address_increment_vlc;
const s16 *mpv_short_intra_address_increment_vlc;
const s16 *mpv_long_coefficient_lookup_vlc;
const s16 *mpv_short_coefficient_lookup_vlc;
const s16 *mpv_long_inter_address_increment_vlc;
const s16 *mpv_short_inter_address_increment_vlc;
const s16 *mpv_p_macroblock_type_vlc;
const s16 *mpv_b_macroblock_type_vlc;
const s16 *mpv_long_motion_vector_vlc;
const s16 *mpv_short_motion_vector_vlc;
const s16 *mpv_block_pattern_vlc;
const u8 *mpv_luma_dc_vlc;
const u8 *mpv_chroma_dc_vlc;
const s16 *mpv_coefficient_codes_0;
const s16 *mpv_coefficient_codes_1;
const s16 *mpv_coefficient_codes_2;
const s16 *mpv_coefficient_codes_3;
const s16 *mpv_coefficient_codes_4;
const s16 *mpv_short_coefficient_codes;
const u32 *mpv_coefficient_vlc;

/* Same tagged table contract as the maintained MPEG VLC producer. */
typedef char MpegPatternSize[sizeof(MpegBlockPatternTables) == 0x480 ? 1 : -1];
typedef char MpegPatternWords[offsetof(MpegBlockPatternTables, block_pattern) == 0x80 ? 1 : -1];

u16 mpv_long_intra_address_increment_vlc_table[256];
u16 mpv_short_intra_address_increment_vlc_table[64];
u16 mpv_long_coefficient_lookup_vlc_table[128];
u16 mpv_short_coefficient_lookup_vlc_table[32];
u16 mpv_long_inter_address_increment_vlc_table[128];
u16 mpv_short_inter_address_increment_vlc_table[32];
u16 mpv_p_macroblock_type_vlc_table[32];
u16 mpv_b_macroblock_type_vlc_table[64];
u16 mpv_long_motion_vector_vlc_table[128];
u16 mpv_short_motion_vector_vlc_table[32];
MpegBlockPatternTables mpv_luma_dc_and_block_pattern_vlc_table;
u8 mpv_chroma_dc_vlc_table[128];

#include "assets/main/cri_mpeg_reconstruction.inc"

#include <samt/core.h>

#include "MAIN/cri_mpeg_prediction_local.h"
#include "MAIN/cri_mpeg_pixel_kernels_local.h"
#include "Dolphin/OS/OSFastCast.h"

void __dcbz(void *, int);
typedef void (*const MpegKernelSlot)(VideoMotionWork *);
typedef MpegKernelSlot MpegKernelMode[2][2];

typedef struct MpegPixelDispatch {
    MpegKernelMode phase[2];
} MpegPixelDispatch;
size_assert(MpegPixelDispatch, 0x20);
extern const MpegPixelDispatch mpegChromaPredictionKernels;
extern const MpegPixelDispatch mpegLumaPredictionKernels;
extern const f32 mpegReconstructionUnitAndZero[2];
extern void MPV_CopyReferenceMacroblock(const MpegPredictionOffset *, const MpegPicturePlanes *, MpegPicturePlanes *);
extern void MpegReconstructBidirectionalPrediction(MpegPredictionIO *, MpegBlockLayout *, s32);
extern void MpegReconstructSinglePrediction(MpegPredictionIO *, MpegBlockLayout *, s32);
extern void MpegWriteIntraMacroblockPixels(const s16 *, MpegBlockLayout *, const u8 *);

void MPV_ReplaySkippedReconstruction(MpegPredictionWork *owner, s32 count)
{
    s32 end = owner->counter;
    s32 cursor;
    MpegReplayCallback step;
    owner->block_mask = 0;
    cursor = (s32)((u32)end - (u32)count + 1U);
    step = owner->replay;
    for (; cursor < end; ++cursor) {
        owner->counter = cursor;
        step(owner);
    }
    owner->counter = end;
}

/* Load both words before writing the destination. Aligned blocks clear the cache line first. */
#define COPY_LUMA_ROW(dst, src, step, first, second) do { \
    first = (src)[0]; \
    second = (src)[1]; \
    (src) += (step); \
    (dst)[0] = first; \
    (dst)[1] = second; \
    (dst) += (step); \
} while (0)

#define CLEAR_COPY_LUMA_ROW(dst, src, step, first, second) do { \
    __dcbz((dst), 0); \
    COPY_LUMA_ROW(dst, src, step, first, second); \
} while (0)

#define COPY_CHROMA_PAIR(dst, src, pitch, step, first, second) do { \
    first = (src)[0]; \
    second = (src)[(pitch)]; \
    (src) += (step); \
    (dst)[0] = first; \
    (dst)[(pitch)] = second; \
    (dst) += (step); \
} while (0)

#define CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, step, first, second) do { \
    __dcbz((dst), 0); \
    first = (src)[0]; \
    __dcbz((dst), (pitch) * 8); \
    second = (src)[(pitch)]; \
    (src) += (step); \
    (dst)[0] = first; \
    (dst)[(pitch)] = second; \
    (dst) += (step); \
} while (0)

void MPV_CopyReferenceMacroblock(const MpegPredictionOffset *offsets,
                                 const MpegPicturePlanes *source, MpegPicturePlanes *destination)
{
    f64 *dst;
    const f64 *src;
    s32 pitch;
    s32 chroma;
    s32 luma;
    f64 first;
    f64 second;

    pitch = destination->chromaStride / 8;
    chroma = offsets->chroma;
    if ((chroma & 0x1F) == 0) {
        src = (const f64 *)(source->plane[0] + chroma);
        dst = (f64 *)(destination->plane[0] + chroma);
        CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, pitch * 2, first, second);
        CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, pitch * 2, first, second);
        CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, pitch * 2, first, second);
        CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, pitch * 2, first, second);

        src = (const f64 *)(source->plane[1] + offsets->chroma);
        dst = (f64 *)(destination->plane[1] + offsets->chroma);
        CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, pitch * 2, first, second);
        CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, pitch * 2, first, second);
        CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, pitch * 2, first, second);
        CLEAR_COPY_CHROMA_PAIR(dst, src, pitch, pitch * 2, first, second);
    } else {
        s32 rowPairStride;
        src = (const f64 *)(source->plane[0] + chroma);
        dst = (f64 *)(destination->plane[0] + chroma);
        rowPairStride = pitch * 2;
        COPY_CHROMA_PAIR(dst, src, pitch, rowPairStride, first, second);
        COPY_CHROMA_PAIR(dst, src, pitch, rowPairStride, first, second);
        COPY_CHROMA_PAIR(dst, src, pitch, rowPairStride, first, second);
        COPY_CHROMA_PAIR(dst, src, pitch, rowPairStride, first, second);

        src = (const f64 *)(source->plane[1] + offsets->chroma);
        dst = (f64 *)(destination->plane[1] + offsets->chroma);
        COPY_CHROMA_PAIR(dst, src, pitch, rowPairStride, first, second);
        COPY_CHROMA_PAIR(dst, src, pitch, rowPairStride, first, second);
        COPY_CHROMA_PAIR(dst, src, pitch, rowPairStride, first, second);
        COPY_CHROMA_PAIR(dst, src, pitch, rowPairStride, first, second);
    }
    pitch = destination->lumaStride / 8;
    luma = offsets->luma;
    if ((luma & 0x1F) == 0) {
        src = (const f64 *)(source->plane[2] + luma);
        dst = (f64 *)(destination->plane[2] + luma);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);

        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);

        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);

        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
        CLEAR_COPY_LUMA_ROW(dst, src, pitch, first, second);
    } else {
        src = (const f64 *)(source->plane[2] + luma);
        dst = (f64 *)(destination->plane[2] + luma);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);

        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);

        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);

        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
        COPY_LUMA_ROW(dst, src, pitch, first, second);
    }
}
#undef COPY_LUMA_ROW
#undef CLEAR_COPY_LUMA_ROW
#undef COPY_CHROMA_PAIR
#undef CLEAR_COPY_CHROMA_PAIR

static inline void prediction_offsets_at_luma_stride(MpegPredictionOffset *offsets,
                                                     const MpegPredictionCoordinate *position,
                                                     const MpegPicturePlanes *planes, s32 lumaStride)
{
    s32 chromaStride = planes->chromaStride;
    s32 chromaY = position->vertical * 8;
    s32 chromaX = position->horizontal * 8;
    offsets->chroma = chromaX + chromaY * chromaStride;
    offsets->luma = (s32)(((u32)chromaX << 1) + ((u32)chromaY << 1) * (u32)lumaStride);
}

void MPV_CopySkippedReferenceBlocks(MpegPredictionWork *context, s32 count)
{
    MpegDecoderBuffers *pictures = &context->pictures;
    MpegPicturePlanes *source = &pictures->first;
    MpegPicturePlanes *destination = &pictures->second;
    MpegPredictionOffset offsets;
    u32 remaining = (u32)count;
    /* The predecrement copies count - 1 reference blocks using a word countdown. */
    while (--remaining) {
        u32 index = (u32)context->counter - remaining;
        const MpegPredictionCoordinate *coordinate = &context->coordinates[index];
        prediction_offsets_at_luma_stride(&offsets, coordinate, source, source->lumaStride);
        MPV_CopyReferenceMacroblock(&offsets, source, destination);
    }
}

static inline u8 *active_row_source(const MpegPicturePlanes *picture, s32 plane, s32 index)
{
    return picture->plane[plane] + index;
}

#pragma push
/* Use paired-single arithmetic to average two predictions. The coded-block mask selects where to add residual samples before quantized output stores. */
asm void MpegReconstructBidirectionalPrediction(MpegPredictionIO *prediction, MpegBlockLayout *output,
                 s32 coded_blocks)
{
    nofralloc

    la          r6, mpegReconstructionUnitAndZero
    psq_l       fp8, 0x0(r6), 1, 0
    ps_merge11  fp8, fp8, fp8
    lwz         r7, 0x4(r3)
    lwz         r6, 0x8(r3)
    addi        r9, r4, 0x4
    lwz         r3, 0xc(r3)
    li          r10, 0x0

mpegBiPredictBlockLoop:
    cmpwi       r5, 0x0
    lwz         r4, 0x0(r9)
    lwz         r8, 0x4(r9)
    addi        r9, r9, 0x8
    blt         mpegBiPredictCodedBlock
    clrlwi.     r0, r4, 27
    bne         mpegBiPredictUnalignedUncodedSetup
    li          r0, 0x2
    mtctr       r0
    addi        r7, r7, 0x80

mpegBiPredictAlignedUncodedRows:
    dcbz        r0, r4
    psq_l       fp0, 0x0(r6), 0, 4
    psq_l       fp4, 0x0(r3), 0, 4
    psq_l       fp1, 0x2(r6), 0, 4
    psq_l       fp5, 0x2(r3), 0, 4
    psq_l       fp2, 0x4(r6), 0, 4
    psq_l       fp6, 0x4(r3), 0, 4
    psq_l       fp3, 0x6(r6), 0, 4
    psq_l       fp7, 0x6(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    dcbz        r0, r4
    psq_l       fp0, 0x8(r6), 0, 4
    psq_l       fp4, 0x8(r3), 0, 4
    psq_l       fp1, 0xa(r6), 0, 4
    psq_l       fp5, 0xa(r3), 0, 4
    psq_l       fp2, 0xc(r6), 0, 4
    psq_l       fp6, 0xc(r3), 0, 4
    psq_l       fp3, 0xe(r6), 0, 4
    psq_l       fp7, 0xe(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    dcbz        r0, r4
    psq_l       fp0, 0x10(r6), 0, 4
    psq_l       fp4, 0x10(r3), 0, 4
    psq_l       fp1, 0x12(r6), 0, 4
    psq_l       fp5, 0x12(r3), 0, 4
    psq_l       fp2, 0x14(r6), 0, 4
    psq_l       fp6, 0x14(r3), 0, 4
    psq_l       fp3, 0x16(r6), 0, 4
    psq_l       fp7, 0x16(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    dcbz        r0, r4
    psq_l       fp0, 0x18(r6), 0, 4
    psq_l       fp4, 0x18(r3), 0, 4
    psq_l       fp1, 0x1a(r6), 0, 4
    psq_l       fp5, 0x1a(r3), 0, 4
    psq_l       fp2, 0x1c(r6), 0, 4
    psq_l       fp6, 0x1c(r3), 0, 4
    psq_l       fp3, 0x1e(r6), 0, 4
    psq_l       fp7, 0x1e(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    addi        r6, r6, 0x20
    addi        r3, r3, 0x20
    bdnz        mpegBiPredictAlignedUncodedRows
    b           mpegBiPredictAdvanceBlock

mpegBiPredictUnalignedUncodedSetup:
    li          r0, 0x2
    mtctr       r0
    addi        r7, r7, 0x80

mpegBiPredictUnalignedUncodedRows:
    psq_l       fp0, 0x0(r6), 0, 4
    psq_l       fp4, 0x0(r3), 0, 4
    psq_l       fp1, 0x2(r6), 0, 4
    psq_l       fp5, 0x2(r3), 0, 4
    psq_l       fp2, 0x4(r6), 0, 4
    psq_l       fp6, 0x4(r3), 0, 4
    psq_l       fp3, 0x6(r6), 0, 4
    psq_l       fp7, 0x6(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    psq_l       fp0, 0x8(r6), 0, 4
    psq_l       fp4, 0x8(r3), 0, 4
    psq_l       fp1, 0xa(r6), 0, 4
    psq_l       fp5, 0xa(r3), 0, 4
    psq_l       fp2, 0xc(r6), 0, 4
    psq_l       fp6, 0xc(r3), 0, 4
    psq_l       fp3, 0xe(r6), 0, 4
    psq_l       fp7, 0xe(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    psq_l       fp0, 0x10(r6), 0, 4
    psq_l       fp4, 0x10(r3), 0, 4
    psq_l       fp1, 0x12(r6), 0, 4
    psq_l       fp5, 0x12(r3), 0, 4
    psq_l       fp2, 0x14(r6), 0, 4
    psq_l       fp6, 0x14(r3), 0, 4
    psq_l       fp3, 0x16(r6), 0, 4
    psq_l       fp7, 0x16(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    psq_l       fp0, 0x18(r6), 0, 4
    psq_l       fp4, 0x18(r3), 0, 4
    psq_l       fp1, 0x1a(r6), 0, 4
    psq_l       fp5, 0x1a(r3), 0, 4
    psq_l       fp2, 0x1c(r6), 0, 4
    psq_l       fp6, 0x1c(r3), 0, 4
    psq_l       fp3, 0x1e(r6), 0, 4
    psq_l       fp7, 0x1e(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    addi        r6, r6, 0x20
    addi        r3, r3, 0x20
    bdnz        mpegBiPredictUnalignedUncodedRows
    b           mpegBiPredictAdvanceBlock

mpegBiPredictCodedBlock:
    clrlwi.     r0, r4, 27
    bne         mpegBiPredictUnalignedCodedSetup
    li          r0, 0x4
    mtctr       r0

mpegBiPredictAlignedCodedRows:
    dcbz        r0, r4
    psq_l       fp0, 0x0(r6), 0, 4
    psq_l       fp4, 0x0(r3), 0, 4
    psq_l       fp1, 0x2(r6), 0, 4
    psq_l       fp5, 0x2(r3), 0, 4
    psq_l       fp2, 0x4(r6), 0, 4
    psq_l       fp6, 0x4(r3), 0, 4
    psq_l       fp3, 0x6(r6), 0, 4
    psq_l       fp7, 0x6(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_l       fp4, 0x0(r7), 0, 5
    psq_l       fp5, 0x4(r7), 0, 5
    psq_l       fp6, 0x8(r7), 0, 5
    psq_l       fp7, 0xc(r7), 0, 5
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    dcbz        r0, r4
    psq_l       fp0, 0x8(r6), 0, 4
    psq_l       fp4, 0x8(r3), 0, 4
    psq_l       fp1, 0xa(r6), 0, 4
    psq_l       fp5, 0xa(r3), 0, 4
    psq_l       fp2, 0xc(r6), 0, 4
    psq_l       fp6, 0xc(r3), 0, 4
    psq_l       fp3, 0xe(r6), 0, 4
    psq_l       fp7, 0xe(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_l       fp4, 0x10(r7), 0, 5
    psq_l       fp5, 0x14(r7), 0, 5
    psq_l       fp6, 0x18(r7), 0, 5
    psq_l       fp7, 0x1c(r7), 0, 5
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    addi        r6, r6, 0x10
    addi        r3, r3, 0x10
    addi        r7, r7, 0x20
    bdnz        mpegBiPredictAlignedCodedRows
    b           mpegBiPredictAdvanceBlock

mpegBiPredictUnalignedCodedSetup:
    li          r0, 0x4
    mtctr       r0

mpegBiPredictUnalignedCodedRows:
    psq_l       fp0, 0x0(r6), 0, 4
    psq_l       fp4, 0x0(r3), 0, 4
    psq_l       fp1, 0x2(r6), 0, 4
    psq_l       fp5, 0x2(r3), 0, 4
    psq_l       fp2, 0x4(r6), 0, 4
    psq_l       fp6, 0x4(r3), 0, 4
    psq_l       fp3, 0x6(r6), 0, 4
    psq_l       fp7, 0x6(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_l       fp4, 0x0(r7), 0, 5
    psq_l       fp5, 0x4(r7), 0, 5
    psq_l       fp6, 0x8(r7), 0, 5
    psq_l       fp7, 0xc(r7), 0, 5
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    psq_l       fp0, 0x8(r6), 0, 4
    psq_l       fp4, 0x8(r3), 0, 4
    psq_l       fp1, 0xa(r6), 0, 4
    psq_l       fp5, 0xa(r3), 0, 4
    psq_l       fp2, 0xc(r6), 0, 4
    psq_l       fp6, 0xc(r3), 0, 4
    psq_l       fp3, 0xe(r6), 0, 4
    psq_l       fp7, 0xe(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_l       fp4, 0x10(r7), 0, 5
    psq_l       fp5, 0x14(r7), 0, 5
    psq_l       fp6, 0x18(r7), 0, 5
    psq_l       fp7, 0x1c(r7), 0, 5
    ps_add      fp0, fp0, fp8
    ps_add      fp1, fp1, fp8
    ps_add      fp2, fp2, fp8
    ps_add      fp3, fp3, fp8
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 5
    psq_st      fp1, 0x2(r4), 0, 5
    psq_st      fp2, 0x4(r4), 0, 5
    psq_st      fp3, 0x6(r4), 0, 5
    add         r4, r4, r8
    addi        r6, r6, 0x10
    addi        r3, r3, 0x10
    addi        r7, r7, 0x20
    bdnz        mpegBiPredictUnalignedCodedRows

mpegBiPredictAdvanceBlock:
    addi        r10, r10, 0x1
    cmpwi       r10, 0x6
    slwi        r5, r5, 1
    blt         mpegBiPredictBlockLoop
    blr
}

/* Use paired-single loads and quantized stores to add residuals, with a direct copy for uncoded blocks. */
asm void MpegReconstructSinglePrediction(MpegPredictionIO *prediction, MpegBlockLayout *output,
                 s32 coded_blocks)
{
    nofralloc

    lwz         r6, 0x4(r3)
    addi        r7, r4, 0x4
    lwz         r3, 0x8(r3)
    li          r9, 0x0

mpegSinglePredictBlockLoop:
    cmpwi       r5, 0x0
    lwz         r4, 0x0(r7)
    lwz         r8, 0x4(r7)
    addi        r7, r7, 0x8
    blt         mpegSinglePredictCodedBlock
    clrlwi.     r0, r4, 27
    srwi        r0, r8, 3
    addi        r6, r6, 0x80
    bne         mpegSinglePredictCopyUnalignedRows
    dcbz        r0, r4
    lfd         fp8, 0x0(r3)
    slwi        r0, r0, 3
    lfd         fp9, 0x8(r3)
    add         r8, r4, r0
    lfd         fp10, 0x10(r3)
    lfd         fp11, 0x18(r3)
    stfd        fp8, 0x0(r4)
    dcbz        r0, r8
    stfd        fp9, 0x0(r8)
    add         r8, r8, r0
    dcbz        r0, r8
    stfd        fp10, 0x0(r8)
    add         r8, r8, r0
    dcbz        r0, r8
    stfd        fp11, 0x0(r8)
    add         r8, r8, r0
    dcbz        r0, r8
    lfd         fp8, 0x20(r3)
    lfd         fp9, 0x28(r3)
    lfd         fp10, 0x30(r3)
    lfd         fp11, 0x38(r3)
    stfd        fp8, 0x0(r8)
    add         r8, r8, r0
    dcbz        r0, r8
    stfd        fp9, 0x0(r8)
    add         r8, r8, r0
    dcbz        r0, r8
    stfd        fp10, 0x0(r8)
    add         r8, r8, r0
    dcbz        r0, r8
    stfd        fp11, 0x0(r8)
    b           mpegSinglePredictAdvanceUncodedSource

mpegSinglePredictCopyUnalignedRows:
    lfd         fp8, 0x0(r3)
    slwi        r0, r0, 3
    lfd         fp9, 0x8(r3)
    add         r8, r4, r0
    lfd         fp10, 0x10(r3)
    lfd         fp11, 0x18(r3)
    stfd        fp8, 0x0(r4)
    stfd        fp9, 0x0(r8)
    add         r8, r8, r0
    stfd        fp10, 0x0(r8)
    add         r8, r8, r0
    stfd        fp11, 0x0(r8)
    add         r8, r8, r0
    lfd         fp8, 0x20(r3)
    lfd         fp9, 0x28(r3)
    lfd         fp10, 0x30(r3)
    lfd         fp11, 0x38(r3)
    stfd        fp8, 0x0(r8)
    add         r8, r8, r0
    stfd        fp9, 0x0(r8)
    add         r8, r8, r0
    stfd        fp10, 0x0(r8)
    add         r8, r8, r0
    stfd        fp11, 0x0(r8)

mpegSinglePredictAdvanceUncodedSource:
    addi        r3, r3, 0x40
    b           mpegSinglePredictAdvanceBlock

mpegSinglePredictCodedBlock:
    clrlwi.     r0, r4, 27
    bne         mpegSinglePredictUnalignedCodedSetup
    li          r0, 0x2
    mtctr       r0

mpegSinglePredictAlignedCodedRows:
    dcbz        r0, r4
    psq_l       fp0, 0x0(r6), 0, 3
    psq_l       fp4, 0x0(r3), 0, 4
    psq_l       fp1, 0x4(r6), 0, 3
    psq_l       fp5, 0x2(r3), 0, 4
    psq_l       fp2, 0x8(r6), 0, 3
    psq_l       fp6, 0x4(r3), 0, 4
    psq_l       fp3, 0xc(r6), 0, 3
    psq_l       fp7, 0x6(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 4
    psq_st      fp1, 0x2(r4), 0, 4
    psq_st      fp2, 0x4(r4), 0, 4
    psq_st      fp3, 0x6(r4), 0, 4
    add         r4, r4, r8
    dcbz        r0, r4
    psq_l       fp0, 0x10(r6), 0, 3
    psq_l       fp4, 0x8(r3), 0, 4
    psq_l       fp1, 0x14(r6), 0, 3
    psq_l       fp5, 0xa(r3), 0, 4
    psq_l       fp2, 0x18(r6), 0, 3
    psq_l       fp6, 0xc(r3), 0, 4
    psq_l       fp3, 0x1c(r6), 0, 3
    psq_l       fp7, 0xe(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 4
    psq_st      fp1, 0x2(r4), 0, 4
    psq_st      fp2, 0x4(r4), 0, 4
    psq_st      fp3, 0x6(r4), 0, 4
    add         r4, r4, r8
    dcbz        r0, r4
    psq_l       fp0, 0x20(r6), 0, 3
    psq_l       fp4, 0x10(r3), 0, 4
    psq_l       fp1, 0x24(r6), 0, 3
    psq_l       fp5, 0x12(r3), 0, 4
    psq_l       fp2, 0x28(r6), 0, 3
    psq_l       fp6, 0x14(r3), 0, 4
    psq_l       fp3, 0x2c(r6), 0, 3
    psq_l       fp7, 0x16(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 4
    psq_st      fp1, 0x2(r4), 0, 4
    psq_st      fp2, 0x4(r4), 0, 4
    psq_st      fp3, 0x6(r4), 0, 4
    add         r4, r4, r8
    dcbz        r0, r4
    psq_l       fp0, 0x30(r6), 0, 3
    psq_l       fp4, 0x18(r3), 0, 4
    psq_l       fp1, 0x34(r6), 0, 3
    psq_l       fp5, 0x1a(r3), 0, 4
    psq_l       fp2, 0x38(r6), 0, 3
    psq_l       fp6, 0x1c(r3), 0, 4
    psq_l       fp3, 0x3c(r6), 0, 3
    psq_l       fp7, 0x1e(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 4
    psq_st      fp1, 0x2(r4), 0, 4
    psq_st      fp2, 0x4(r4), 0, 4
    psq_st      fp3, 0x6(r4), 0, 4
    add         r4, r4, r8
    addi        r3, r3, 0x20
    addi        r6, r6, 0x40
    bdnz        mpegSinglePredictAlignedCodedRows
    b           mpegSinglePredictAdvanceBlock

mpegSinglePredictUnalignedCodedSetup:
    li          r0, 0x2
    mtctr       r0

mpegSinglePredictUnalignedCodedRows:
    psq_l       fp0, 0x0(r6), 0, 3
    psq_l       fp4, 0x0(r3), 0, 4
    psq_l       fp1, 0x4(r6), 0, 3
    psq_l       fp5, 0x2(r3), 0, 4
    psq_l       fp2, 0x8(r6), 0, 3
    psq_l       fp6, 0x4(r3), 0, 4
    psq_l       fp3, 0xc(r6), 0, 3
    psq_l       fp7, 0x6(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 4
    psq_st      fp1, 0x2(r4), 0, 4
    psq_st      fp2, 0x4(r4), 0, 4
    psq_st      fp3, 0x6(r4), 0, 4
    add         r4, r4, r8
    psq_l       fp0, 0x10(r6), 0, 3
    psq_l       fp4, 0x8(r3), 0, 4
    psq_l       fp1, 0x14(r6), 0, 3
    psq_l       fp5, 0xa(r3), 0, 4
    psq_l       fp2, 0x18(r6), 0, 3
    psq_l       fp6, 0xc(r3), 0, 4
    psq_l       fp3, 0x1c(r6), 0, 3
    psq_l       fp7, 0xe(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 4
    psq_st      fp1, 0x2(r4), 0, 4
    psq_st      fp2, 0x4(r4), 0, 4
    psq_st      fp3, 0x6(r4), 0, 4
    add         r4, r4, r8
    psq_l       fp0, 0x20(r6), 0, 3
    psq_l       fp4, 0x10(r3), 0, 4
    psq_l       fp1, 0x24(r6), 0, 3
    psq_l       fp5, 0x12(r3), 0, 4
    psq_l       fp2, 0x28(r6), 0, 3
    psq_l       fp6, 0x14(r3), 0, 4
    psq_l       fp3, 0x2c(r6), 0, 3
    psq_l       fp7, 0x16(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 4
    psq_st      fp1, 0x2(r4), 0, 4
    psq_st      fp2, 0x4(r4), 0, 4
    psq_st      fp3, 0x6(r4), 0, 4
    add         r4, r4, r8
    psq_l       fp0, 0x30(r6), 0, 3
    psq_l       fp4, 0x18(r3), 0, 4
    psq_l       fp1, 0x34(r6), 0, 3
    psq_l       fp5, 0x1a(r3), 0, 4
    psq_l       fp2, 0x38(r6), 0, 3
    psq_l       fp6, 0x1c(r3), 0, 4
    psq_l       fp3, 0x3c(r6), 0, 3
    psq_l       fp7, 0x1e(r3), 0, 4
    ps_add      fp0, fp0, fp4
    ps_add      fp1, fp1, fp5
    ps_add      fp2, fp2, fp6
    ps_add      fp3, fp3, fp7
    psq_st      fp0, 0x0(r4), 0, 4
    psq_st      fp1, 0x2(r4), 0, 4
    psq_st      fp2, 0x4(r4), 0, 4
    psq_st      fp3, 0x6(r4), 0, 4
    add         r4, r4, r8
    addi        r3, r3, 0x20
    addi        r6, r6, 0x40
    bdnz        mpegSinglePredictUnalignedCodedRows

mpegSinglePredictAdvanceBlock:
    addi        r9, r9, 0x1
    cmpwi       r9, 0x6
    slwi        r5, r5, 1
    blt         mpegSinglePredictBlockLoop
    blr
}
#pragma pop

void MpegPredictFrameMacroblock(MpegPredictionWork *context, u8 *block,
                                MpegPredictionOffset *offsets, const MpegPicturePlanes *frame,
                                const MpegMotionInput *vector)
{
    s32 lumaStride;
    s32 chromaPosition;
    s32 lumaPosition;
    VideoMotionWork *work;
    MpegPixelKernel chromaKernel;
    MpegPixelKernel lumaKernel;
    s32 lumaPhase;
    s32 chromaStep;
    s32 lumaVertical;
    s32 chromaStride;
    s32 dx;
    s32 dy;
    s32 mode;
    u8 *src;
    MpegKernelSlot(*lumaTable)[2];

    work = &context->pixels.kernel;
    mode = context->dispatch_mode;
    lumaStride = frame->lumaStride;
    chromaStride = frame->chromaStride;
    prediction_offsets_at_luma_stride(offsets, &context->coordinates[(u32)context->counter], frame, lumaStride);

    lumaTable = mpegLumaPredictionKernels.phase[mode];
    dx = vector->x;
    dy = vector->y;
    lumaPosition = (s32)((u32)offsets->luma + (u32)(dx >> 1) +
                         (u32)(dy >> 1) * (u32)lumaStride);
    lumaPhase = dx & 1;
    lumaVertical = dy & 1;
    dx /= 2;
    dy /= 2;
    lumaKernel = lumaTable[lumaVertical][lumaPhase];
    chromaPosition = (s32)((u32)offsets->chroma + (dx >> 1) + (u32)(dy >> 1) * chromaStride);
    chromaStep = dx & 1;
    chromaKernel = mpegChromaPredictionKernels.phase[mode][dy & 1][chromaStep];
    chromaStep &= mode;
    lumaPhase &= mode;

    work->source_stride = chromaStride;
    work->block = block;
    src = active_row_source(frame, 0, chromaPosition);
    work->source0 = src;
    work->source1 = src + chromaStride + chromaStep;
    chromaKernel(work);

    work->block = block + 64;
    src = active_row_source(frame, 1, chromaPosition);
    work->source0 = src;
    work->source1 = src + chromaStride + chromaStep;
    chromaKernel(work);

    work->source_stride = lumaStride;
    work->block = block + 128;
    {
        const u8 *luma = frame->plane[2] + lumaPosition;
        work->source0 = luma;
        luma += lumaStride + lumaPhase;
        work->source1 = luma;
    }
    lumaKernel(work);
}

/* Two chroma blocks and four luma blocks, in decoder block order. */
#define SET_OUTPUT_ROWS(rows, picture, pos, pitch) do { \
    (rows)[0].destination = (picture)->plane[0] + (pos).chroma; \
    (rows)[1].destination = (picture)->plane[1] + (pos).chroma; \
    (rows)[2].destination = (picture)->plane[2] + (pos).luma; \
    (rows)[3].destination = (rows)[2].destination + 8; \
    (rows)[4].destination = (rows)[2].destination + (pitch) * 8; \
    (rows)[5].destination = (rows)[4].destination + 8; \
} while (0)

void MPV_ReconstructBidirectionalMacroblock(MpegPredictionWork *context)
{
    MpegDecoderBuffers *pictures = &context->pictures;
    MpegPredictionOffset offsets;
    MpegPredictionIO *prediction;
    MpegBlockLayout *layout;
    MpegPredictionRow *rows;
    MpegPicturePlanes *output;

    prediction = &context->io;
    MpegPredictFrameMacroblock(context, prediction->primary, &offsets,
                &pictures->first, &context->first_motion);
    MpegPredictFrameMacroblock(context, prediction->secondary, &offsets,
                &pictures->second, &context->second_motion);

    layout = &context->primary;
    rows = layout->row;
    output = &context->output;
    SET_OUTPUT_ROWS(rows, output, offsets, output->lumaStride);
    MpegReconstructBidirectionalPrediction(prediction, layout, (s32)context->block_mask);
}

void MPV_ReconstructBackwardMacroblock(MpegPredictionWork *context)
{
    MpegPredictionOffset offsets;
    MpegPredictionIO *prediction;
    MpegBlockLayout *layout;
    MpegPredictionRow *rows;
    MpegPicturePlanes *output;

    prediction = &context->io;
    MpegPredictFrameMacroblock(context, prediction->primary, &offsets,
                &context->pictures.second, &context->second_motion);

    layout = &context->primary;
    rows = layout->row;
    output = &context->output;
    SET_OUTPUT_ROWS(rows, output, offsets, output->lumaStride);
    MpegReconstructSinglePrediction(prediction, layout, (s32)context->block_mask);
}

void MPV_ReconstructForwardMacroblock(MpegPredictionWork *context)
{
    MpegDecoderBuffers *pictures = &context->pictures;
    MpegPredictionOffset offsets;
    MpegPredictionIO *prediction;
    MpegBlockLayout *layout;
    MpegPredictionRow *rows;
    MpegPicturePlanes *output;

    prediction = &context->io;
    MpegPredictFrameMacroblock(context, prediction->primary, &offsets,
                &pictures->first, &context->first_motion);

    layout = &context->primary;
    rows = layout->row;
    output = &context->output;
    SET_OUTPUT_ROWS(rows, output, offsets, output->lumaStride);
    MpegReconstructSinglePrediction(prediction, layout, (s32)context->block_mask);
}

#pragma push
/* Use paired quantized stores for two intra blocks per iteration. The aligned path uses dcbz to clear each output cache line before writing it. */
asm void MpegWriteIntraMacroblockPixels(const s16 *residual, MpegBlockLayout *output,
                 const u8 *unused_clamp)
{
    nofralloc

    li          r0, 0x3
    mtctr       r0
    addi        r4, r4, 0x4
    li          r5, 0x6

mpegIntraWriteFirstBlock:
    lwz         r7, 0x0(r4)
    lwz         r6, 0x4(r4)
    addi        r4, r4, 0x8
    clrlwi.     r0, r7, 27
    bne         mpegIntraStoreFirstUnaligned
    dcbz        r0, r7
    psq_l       fp0, 0x0(r3), 0, 3
    psq_l       fp1, 0x4(r3), 0, 3
    psq_l       fp2, 0x8(r3), 0, 3
    psq_l       fp3, 0xc(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x10(r3), 0, 3
    psq_l       fp1, 0x14(r3), 0, 3
    psq_l       fp2, 0x18(r3), 0, 3
    psq_l       fp3, 0x1c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x20(r3), 0, 3
    psq_l       fp1, 0x24(r3), 0, 3
    psq_l       fp2, 0x28(r3), 0, 3
    psq_l       fp3, 0x2c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x30(r3), 0, 3
    psq_l       fp1, 0x34(r3), 0, 3
    psq_l       fp2, 0x38(r3), 0, 3
    psq_l       fp3, 0x3c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x40(r3), 0, 3
    psq_l       fp1, 0x44(r3), 0, 3
    psq_l       fp2, 0x48(r3), 0, 3
    psq_l       fp3, 0x4c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x50(r3), 0, 3
    psq_l       fp1, 0x54(r3), 0, 3
    psq_l       fp2, 0x58(r3), 0, 3
    psq_l       fp3, 0x5c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x60(r3), 0, 3
    psq_l       fp1, 0x64(r3), 0, 3
    psq_l       fp2, 0x68(r3), 0, 3
    psq_l       fp3, 0x6c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x70(r3), 0, 3
    psq_l       fp1, 0x74(r3), 0, 3
    psq_l       fp2, 0x78(r3), 0, 3
    psq_l       fp3, 0x7c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    addi        r3, r3, 0x80
    b           mpegIntraWriteSecondBlock

mpegIntraStoreFirstUnaligned:
    psq_l       fp0, 0x0(r3), 0, 3
    psq_l       fp1, 0x4(r3), 0, 3
    psq_l       fp2, 0x8(r3), 0, 3
    psq_l       fp3, 0xc(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x10(r3), 0, 3
    psq_l       fp1, 0x14(r3), 0, 3
    psq_l       fp2, 0x18(r3), 0, 3
    psq_l       fp3, 0x1c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x20(r3), 0, 3
    psq_l       fp1, 0x24(r3), 0, 3
    psq_l       fp2, 0x28(r3), 0, 3
    psq_l       fp3, 0x2c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x30(r3), 0, 3
    psq_l       fp1, 0x34(r3), 0, 3
    psq_l       fp2, 0x38(r3), 0, 3
    psq_l       fp3, 0x3c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x40(r3), 0, 3
    psq_l       fp1, 0x44(r3), 0, 3
    psq_l       fp2, 0x48(r3), 0, 3
    psq_l       fp3, 0x4c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x50(r3), 0, 3
    psq_l       fp1, 0x54(r3), 0, 3
    psq_l       fp2, 0x58(r3), 0, 3
    psq_l       fp3, 0x5c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x60(r3), 0, 3
    psq_l       fp1, 0x64(r3), 0, 3
    psq_l       fp2, 0x68(r3), 0, 3
    psq_l       fp3, 0x6c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x70(r3), 0, 3
    psq_l       fp1, 0x74(r3), 0, 3
    psq_l       fp2, 0x78(r3), 0, 3
    psq_l       fp3, 0x7c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    addi        r3, r3, 0x80

mpegIntraWriteSecondBlock:
    lwz         r7, 0x0(r4)
    lwz         r6, 0x4(r4)
    addi        r4, r4, 0x8
    clrlwi.     r0, r7, 27
    bne         mpegIntraStoreSecondUnaligned
    dcbz        r0, r7
    psq_l       fp0, 0x0(r3), 0, 3
    psq_l       fp1, 0x4(r3), 0, 3
    psq_l       fp2, 0x8(r3), 0, 3
    psq_l       fp3, 0xc(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x10(r3), 0, 3
    psq_l       fp1, 0x14(r3), 0, 3
    psq_l       fp2, 0x18(r3), 0, 3
    psq_l       fp3, 0x1c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x20(r3), 0, 3
    psq_l       fp1, 0x24(r3), 0, 3
    psq_l       fp2, 0x28(r3), 0, 3
    psq_l       fp3, 0x2c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x30(r3), 0, 3
    psq_l       fp1, 0x34(r3), 0, 3
    psq_l       fp2, 0x38(r3), 0, 3
    psq_l       fp3, 0x3c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x40(r3), 0, 3
    psq_l       fp1, 0x44(r3), 0, 3
    psq_l       fp2, 0x48(r3), 0, 3
    psq_l       fp3, 0x4c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x50(r3), 0, 3
    psq_l       fp1, 0x54(r3), 0, 3
    psq_l       fp2, 0x58(r3), 0, 3
    psq_l       fp3, 0x5c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x60(r3), 0, 3
    psq_l       fp1, 0x64(r3), 0, 3
    psq_l       fp2, 0x68(r3), 0, 3
    psq_l       fp3, 0x6c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    dcbz        r0, r7
    psq_l       fp0, 0x70(r3), 0, 3
    psq_l       fp1, 0x74(r3), 0, 3
    psq_l       fp2, 0x78(r3), 0, 3
    psq_l       fp3, 0x7c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    addi        r3, r3, 0x80
    b           mpegIntraAdvanceBlockPair

mpegIntraStoreSecondUnaligned:
    psq_l       fp0, 0x0(r3), 0, 3
    psq_l       fp1, 0x4(r3), 0, 3
    psq_l       fp2, 0x8(r3), 0, 3
    psq_l       fp3, 0xc(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x10(r3), 0, 3
    psq_l       fp1, 0x14(r3), 0, 3
    psq_l       fp2, 0x18(r3), 0, 3
    psq_l       fp3, 0x1c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x20(r3), 0, 3
    psq_l       fp1, 0x24(r3), 0, 3
    psq_l       fp2, 0x28(r3), 0, 3
    psq_l       fp3, 0x2c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x30(r3), 0, 3
    psq_l       fp1, 0x34(r3), 0, 3
    psq_l       fp2, 0x38(r3), 0, 3
    psq_l       fp3, 0x3c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x40(r3), 0, 3
    psq_l       fp1, 0x44(r3), 0, 3
    psq_l       fp2, 0x48(r3), 0, 3
    psq_l       fp3, 0x4c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x50(r3), 0, 3
    psq_l       fp1, 0x54(r3), 0, 3
    psq_l       fp2, 0x58(r3), 0, 3
    psq_l       fp3, 0x5c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x60(r3), 0, 3
    psq_l       fp1, 0x64(r3), 0, 3
    psq_l       fp2, 0x68(r3), 0, 3
    psq_l       fp3, 0x6c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    add         r7, r7, r6
    psq_l       fp0, 0x70(r3), 0, 3
    psq_l       fp1, 0x74(r3), 0, 3
    psq_l       fp2, 0x78(r3), 0, 3
    psq_l       fp3, 0x7c(r3), 0, 3
    psq_st      fp0, 0x0(r7), 0, 3
    psq_st      fp1, 0x2(r7), 0, 3
    psq_st      fp2, 0x4(r7), 0, 3
    psq_st      fp3, 0x6(r7), 0, 3
    addi        r3, r3, 0x80

mpegIntraAdvanceBlockPair:
    subi        r5, r5, 0x1
    bdnz        mpegIntraWriteFirstBlock
    blr
}
#pragma pop

void MpegReconstructIntraMacroblock(MpegPredictionWork *context)
{
    const MpegPredictionCoordinate *position =
        &context->coordinates[(u32)context->counter];
    MpegBlockLayout *layout = &context->primary;
    MpegPredictionRow *rows = layout->row;
    s32 chromaY;
    s32 chromaX;
    MpegPredictionOffset offsets;
    s32 lumaStride;

    chromaY = position->vertical * 8;
    chromaX = position->horizontal * 8;
    offsets.chroma = chromaX + chromaY * context->output.chromaStride;
    offsets.luma = chromaX * 2 + chromaY * 2 * (lumaStride = context->output.lumaStride);
    SET_OUTPUT_ROWS(rows, &context->output, offsets, lumaStride);
    MpegWriteIntraMacroblockPixels(context->coefficients, layout, context->clamp);
}

static inline void init_output_planes(MpegPicturePlanes *output,
                                      const MpegReconstructionDimensions *image, u8 *storage)
{
    s32 lumaPitch;
    s32 chromaPitch;
    s32 macroblockWidth;
    s32 macroblockHeight;
    s32 chromaWidth;
    s32 width;
    s32 height;

    lumaPitch = image->width;
    height = image->height;

    macroblockWidth = (s32)((u32)lumaPitch + 15U) / 16;
    width = macroblockWidth * 16;
    lumaPitch = ((s32)((u32)width + 31U) / 32) * 32;
    output->lumaStride = (s16)lumaPitch;
    chromaWidth = width / 2;
    chromaPitch = ((s32)((u32)chromaWidth + 31U) / 32) * 32;
    output->chromaStride = (s16)chromaPitch;

    macroblockHeight = (s32)((u32)height + 15U) / 16;
    height = macroblockHeight * 16;

    output->plane[2] = storage;
    output->plane[0] = output->plane[2] + (s32)((u32)height * (u32)lumaPitch);
    output->plane[1] = output->plane[0] + (s32)((u32)(height / 2) * (u32)chromaPitch);
}

/* Program the Gekko quantization formats used by paired pixel kernels. GQR4 uses bytes, while GQR3 and GQR5 load signed halfwords and store bytes. */
void MPV_InitPixelQuantization(void)
{
    const u32 scale = 0x3Fu << 8;
    register u32 quantization;

    quantization = OS_GQR_U8;
    quantization |= (u32)OS_GQR_U8 << 16;
    PPC_MOVE_TO_SPR(SPR_GQR4, quantization);

    quantization = OS_GQR_U8;
    quantization |= (u32)OS_GQR_S16 << 16;
    PPC_MOVE_TO_SPR(SPR_GQR3, quantization);

    /* The six-bit scale field represents -1. */
    quantization = scale | OS_GQR_U8;
    quantization |= (scale | OS_GQR_S16) << 16;
    PPC_MOVE_TO_SPR(SPR_GQR5, quantization);
}

void MPV_BindOutputPicturePlanes(MpegPredictionWork *work)
{
    MpegPicturePlanes *output = &work->output;
    const MpegReconstructionDimensions *image = &work->information.dimensions;
    u8 *storage = (u8 *)work->pictures.samples;

    init_output_planes(output, image, storage);
}

const MpegPixelDispatch mpegChromaPredictionKernels = {
    {
    {{MpegCopyPredictionBlock8x8, MpegPredictHorizontalHalfPel8x8}, {MpegPredictVerticalHalfPel8x8, MpegPredictHalfPixelXY8x8}},
    {{MpegCopyPredictionBlock8x8, MpegPredictHorizontalHalfPel8x8}, {MpegPredictVerticalHalfPel8x8, MpegPredictVerticalHalfPel8x8}},
}
};

const MpegPixelDispatch mpegLumaPredictionKernels = {
    {
    {{MPVMC16_OneRef1p_TuneC, MPVMC16_OneRefH2_TuneC}, {MPVMC16_OneRefV2_TuneC, MPVMC16_OneRef4p_TuneC}},
    {{MPVMC16_OneRef1p_TuneC, MPVMC16_OneRefH2_TuneC}, {MPVMC16_OneRefV2_TuneC, MPVMC16_OneRefV2_TuneC}},
}
};

const f32 mpegReconstructionUnitAndZero[2] = {
ASSET_mpegReconstructionUnitAndZero
};

#include "MAIN/cri_mpeg_block_kernels_local.h"

#define DCT_CONSUME(n) do { \
    used += (n); \
    if (used >= 32) { \
        used -= 32; \
        high = following << used; \
        following = *cursor++; \
    } else { \
        high <<= (n); \
    } \
} while (0)

#define DCT_REFILL(n) do { \
    if (used >= 32) { \
        used -= 32; \
        high = following << used; \
        following = *cursor++; \
    } else { \
        high <<= (n); \
    } \
} while (0)

/* The two fast coefficient stores differ only by their integer multiplier.
 * Preserve subtraction/oddification before sign, then float conversion/product.
 */
#define DCT_EMIT(offset, factor, negate_value, advance) do { \
    block->last_index = scan[(offset)]; \
    quantized = (((factor) * block->quantization_scale * \
        block->quantization_matrix[block->last_index]) >> 4); \
    quantized = (quantized - 1) | 1; \
    if (negate_value) quantized = -quantized; \
    block->coefficients->samples[block->last_index] = (float)quantized * \
        stream->coefficient_scale[block->last_index]; \
    if (advance) scan += (offset); \
} while (0)

static inline void DecodeDctEscape(u32 entry, u32 code, VideoDctBlock *block)
{
    s32 level;
    block->run = (s8)(entry >> 8);
    level = (s8)entry;
    block->code_bits = 20;
    if (!(level & 127)) {
        level = ((u32)level << 1) | (u8)(code >> 5);
        block->code_bits += 8;
    }
    if (level < 0) {
        block->negative = 1;
        level = -level;
    } else {
        block->negative = 0;
    }
    block->level = level;
}

s32 MPVABDEC_NintraBlock(VideoDctBitstream *stream, VideoDctBlock *block)
{
    const s8 *scan;
    u32 high;
    u32 first_word;
    s32 first_used;
    u32 following;
    s32 used;
    const u32 *cursor;
    u32 lookahead;
    s32 quantized;
    u32 entry;
    s32 packed;
    VideoDctCoefficientPayload *clear = block->coefficients;
    /* Native clears the same 256-byte payload in 32 double-width stores. */
    clear->clear_pairs[0] = 0.0;
    clear->clear_pairs[1] = 0.0;
    clear->clear_pairs[2] = 0.0;
    clear->clear_pairs[3] = 0.0;
    clear->clear_pairs[4] = 0.0;
    clear->clear_pairs[5] = 0.0;
    clear->clear_pairs[6] = 0.0;
    clear->clear_pairs[7] = 0.0;
    clear->clear_pairs[8] = 0.0;
    clear->clear_pairs[9] = 0.0;
    clear->clear_pairs[10] = 0.0;
    clear->clear_pairs[11] = 0.0;
    clear->clear_pairs[12] = 0.0;
    clear->clear_pairs[13] = 0.0;
    clear->clear_pairs[14] = 0.0;
    clear->clear_pairs[15] = 0.0;
    clear->clear_pairs[16] = 0.0;
    clear->clear_pairs[17] = 0.0;
    clear->clear_pairs[18] = 0.0;
    clear->clear_pairs[19] = 0.0;
    clear->clear_pairs[20] = 0.0;
    clear->clear_pairs[21] = 0.0;
    clear->clear_pairs[22] = 0.0;
    clear->clear_pairs[23] = 0.0;
    clear->clear_pairs[24] = 0.0;
    clear->clear_pairs[25] = 0.0;
    clear->clear_pairs[26] = 0.0;
    clear->clear_pairs[27] = 0.0;
    clear->clear_pairs[28] = 0.0;
    clear->clear_pairs[29] = 0.0;
    clear->clear_pairs[30] = 0.0;
    clear->clear_pairs[31] = 0.0;
    first_used = stream->consumed_bits;
    first_word = stream->shifted_word;
    following = stream->following_word;
    cursor = stream->next_word;
    lookahead = first_word;
    if (first_used)
        lookahead |= following >> (32 - first_used);
    if ((s32)lookahead < 0) {
        lookahead <<= 1;
        block->negative = (s32)lookahead < 0;
        block->level = 1;
        block->run = 0;
        block->code_bits = 2;
    } else {
        s32 prefix;
        u32 entry;
        s32 packed;
        s32 level;
        lookahead <<= 1;
        prefix = lookahead >> 24;
        switch (prefix) {
        default:
            entry = stream->short_run_level[(u32)prefix >> 1];
            block->run = entry & 255;
            if (block->run != 64) {
                block->code_bits = entry >> 16;
                block->level = (s8)(entry >> 8);
                block->negative = (lookahead >> (33 - block->code_bits)) & 1;
                goto first_vlc_decoded;
            }
            /* Escape: signed 8-bit level; 00/80 introduces an extra level byte. */
            entry = (s32)(u16)(lookahead >> 11) >> 2;
            block->run = (s8)(entry >> 8);
            level = (s8)entry;
            block->code_bits = 20;
            if (!(level & 127)) {
                block->code_bits += 8;
                level = (int)(level * 2);
                level = (int)level | (int)((lookahead >> 5) & 255U);
            }
            if (level < 0) {
                block->negative = 1;
                level = -level;
            } else {
                block->negative = 0;
            }
            block->level = level;
            goto first_vlc_decoded;
        case 4:
        case 5:
        case 6:
        case 7:
            block->code_bits = 11;
            lookahead >>= 22;
            packed = stream->run_level_11[(lookahead & ~1U) >> 1];
            goto first_packed_entry;
        case 2:
        case 3:
            block->code_bits = 13;
            lookahead >>= 20;
            packed = stream->run_level_13[(lookahead & ~1U) >> 1];
            goto first_packed_entry;
        case 1:
            block->code_bits = 14;
            lookahead >>= 19;
            packed = stream->run_level_14[(lookahead & ~1U) >> 1];
            goto first_packed_entry;
        case 0:
            lookahead <<= 8;
            if ((s32)lookahead < 0) {
                block->code_bits = 15;
                lookahead = (lookahead >> 26) & 31;
                packed = stream->run_level_15[(lookahead & ~1U) >> 1];
            } else {
                lookahead <<= 1;
                if ((s32)lookahead < 0) {
                    block->code_bits = 16;
                    lookahead = (lookahead >> 26) & 31;
                    packed = stream->run_level_16[(lookahead & ~1U) >> 1];
                } else {
                    block->code_bits = 17;
                    lookahead = (lookahead >> 25) & 31;
                    packed = stream->run_level_17[(lookahead & ~1U) >> 1];
                }
            }
            goto first_packed_entry;
        }
    first_packed_entry:
        block->run = packed & 255;
        block->level = (s8)((u32)packed >> 8);
        block->negative = lookahead & 1;
    first_vlc_decoded:;
    }
    used = first_used + block->code_bits;
    if (used >= 32) {
        used -= 32;
        high = following << used;
        following = *cursor++;
    } else {
        high = first_word << block->code_bits;
    }
    scan = stream->scan_order + block->run;
    block->last_index = block->first_index = *scan;
    {
        s32 quantized;
        int coefficient;
        coefficient = 2 * block->level + 1;
        quantized = (coefficient * block->quantization_scale *
                     block->quantization_matrix[block->last_index]) >>
                    4;
        quantized = (quantized - 1) | 1;
        coefficient = quantized;
        if (block->negative) {
            coefficient = -coefficient;
        }
        block->coefficients->samples[block->last_index] =
            (float)coefficient * stream->coefficient_scale[block->last_index];
    }
    for (;;) {
        lookahead = high;
        if (used)
            lookahead |= following >> (32 - used);
        switch (lookahead >> 24) {
        default:
            goto finished;
        /* Original handler 0x80150f20. */
        case 252:
        case 253:
        case 255:
            used += 6;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(2, 3, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80151008. */
        case 248:
        case 249:
        case 251:
            used += 6;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(2, 3, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x801510ec. */
        case 238:
        case 239:
            used += 7;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(3, 3, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801511d4. */
        case 236:
        case 237:
            used += 7;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(3, 3, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801512b8. */
        case 235:
            used += 8;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(4, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x801513a0. */
        case 234:
            used += 8;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(4, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80151484. */
        case 233:
            used += 8;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(2, 5, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x8015156c. */
        case 232:
            used += 8;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(2, 5, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80151650. */
        case 224:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 230:
        case 231:
            used += 3;
            DCT_EMIT(1, 3, 1, 1);
            DCT_REFILL(3);
            break;
        /* Original handler 0x801516d8. */
        case 220:
        case 221:
        case 223:
            used += 6;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(2, 3, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x801517bc. */
        case 216:
        case 217:
        case 219:
            used += 6;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(2, 3, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x8015189c. */
        case 206:
        case 207:
            used += 7;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(3, 3, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80151980. */
        case 204:
        case 205:
            used += 7;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(3, 3, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80151a60. */
        case 203:
            used += 8;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(4, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80151b44. */
        case 202:
            used += 8;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(4, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80151c24. */
        case 201:
            used += 8;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(2, 5, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80151d08. */
        case 200:
            used += 8;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(2, 5, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80151de8. */
        case 192:
        case 193:
        case 194:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
            used += 3;
            DCT_EMIT(1, 3, 0, 1);
            DCT_REFILL(3);
            break;
        /* Original handler 0x80151e6c. */
        case 126:
        case 127:
            used += 7;
            DCT_EMIT(2, 3, 1, 0);
            DCT_EMIT(3, 3, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80151f54. */
        case 124:
        case 125:
            used += 7;
            DCT_EMIT(2, 3, 1, 0);
            DCT_EMIT(3, 3, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80152038. */
        case 119:
            used += 8;
            DCT_EMIT(2, 3, 1, 0);
            DCT_EMIT(4, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152120. */
        case 118:
            used += 8;
            DCT_EMIT(2, 3, 1, 0);
            DCT_EMIT(4, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152204. */
        case 112:
        case 113:
        case 114:
        case 115:
        case 116:
        case 117:
            used += 4;
            DCT_EMIT(2, 3, 1, 1);
            DCT_REFILL(4);
            break;
        /* Original handler 0x8015228c. */
        case 110:
        case 111:
            used += 7;
            DCT_EMIT(2, 3, 0, 0);
            DCT_EMIT(3, 3, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80152370. */
        case 108:
        case 109:
            used += 7;
            DCT_EMIT(2, 3, 0, 0);
            DCT_EMIT(3, 3, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80152450. */
        case 103:
            used += 8;
            DCT_EMIT(2, 3, 0, 0);
            DCT_EMIT(4, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152534. */
        case 102:
            used += 8;
            DCT_EMIT(2, 3, 0, 0);
            DCT_EMIT(4, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152614. */
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
            used += 4;
            DCT_EMIT(2, 3, 0, 1);
            DCT_REFILL(4);
            break;
        /* Original handler 0x80152698. */
        case 95:
            used += 8;
            DCT_EMIT(3, 3, 1, 0);
            DCT_EMIT(4, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152780. */
        case 94:
            used += 8;
            DCT_EMIT(3, 3, 1, 0);
            DCT_EMIT(4, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152864. */
        case 88:
        case 89:
        case 90:
        case 91:
            used += 5;
            DCT_EMIT(3, 3, 1, 1);
            DCT_REFILL(5);
            break;
        /* Original handler 0x801528ec. */
        case 87:
            used += 8;
            DCT_EMIT(3, 3, 0, 0);
            DCT_EMIT(4, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x801529d0. */
        case 86:
            used += 8;
            DCT_EMIT(3, 3, 0, 0);
            DCT_EMIT(4, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152ab0. */
        case 80:
        case 81:
        case 82:
        case 83:
            used += 5;
            DCT_EMIT(3, 3, 0, 1);
            DCT_REFILL(5);
            break;
        /* Original handler 0x80152b34. */
        case 79:
            used += 8;
            DCT_EMIT(1, 5, 1, 0);
            DCT_EMIT(2, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152c1c. */
        case 78:
            used += 8;
            DCT_EMIT(1, 5, 1, 0);
            DCT_EMIT(2, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152d00. */
        case 72:
        case 73:
        case 74:
        case 75:
            used += 5;
            DCT_EMIT(1, 5, 1, 1);
            DCT_REFILL(5);
            break;
        /* Original handler 0x80152d88. */
        case 71:
            used += 8;
            DCT_EMIT(1, 5, 0, 0);
            DCT_EMIT(2, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152e6c. */
        case 70:
            used += 8;
            DCT_EMIT(1, 5, 0, 0);
            DCT_EMIT(2, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80152f4c. */
        case 64:
        case 65:
        case 66:
        case 67:
            used += 5;
            DCT_EMIT(1, 5, 0, 1);
            DCT_REFILL(5);
            break;
        /* Original handler 0x80152fd0. */
        case 60:
        case 61:
        case 63:
            used += 6;
            DCT_EMIT(4, 3, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80153058. */
        case 56:
        case 57:
        case 59:
            used += 6;
            DCT_EMIT(4, 3, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x801530dc. */
        case 52:
        case 53:
        case 55:
            used += 6;
            DCT_EMIT(5, 3, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80153164. */
        case 48:
        case 49:
        case 51:
            used += 6;
            DCT_EMIT(5, 3, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x801531e8. */
        case 44:
        case 45:
        case 47:
            used += 6;
            DCT_EMIT(1, 7, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80153270. */
        case 40:
        case 41:
        case 43:
            used += 6;
            DCT_EMIT(1, 7, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x801532f4. */
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
            lookahead = lookahead << 1;
            entry = stream->short_run_level[(lookahead >> 24) >> 1];
            block->run = entry & 255;
            if (block->run != 64) {
                block->code_bits = entry >> 16;
                block->level = (s8)(entry >> 8);
                block->negative = (lookahead >> (33 - block->code_bits)) & 1;
            } else {
                DecodeDctEscape((s32)(u16)(lookahead >> 11) >> 2, lookahead, block);
            }
            DCT_CONSUME(block->code_bits);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level + 1;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative) {
                    coefficient = -coefficient;
                }
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            break;
        /* Original handler 0x80153458. */
        case 30:
        case 31:
            used += 7;
            DCT_EMIT(6, 3, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801534e0. */
        case 28:
        case 29:
            used += 7;
            DCT_EMIT(6, 3, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80153564. */
        case 26:
        case 27:
            used += 7;
            DCT_EMIT(2, 5, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801535ec. */
        case 24:
        case 25:
            used += 7;
            DCT_EMIT(2, 5, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80153670. */
        case 22:
        case 23:
            used += 7;
            DCT_EMIT(7, 3, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801536f8. */
        case 20:
        case 21:
            used += 7;
            DCT_EMIT(7, 3, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x8015377c. */
        case 18:
        case 19:
            used += 7;
            DCT_EMIT(8, 3, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80153804. */
        case 16:
        case 17:
            used += 7;
            DCT_EMIT(8, 3, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80153888. */
        case 15:
            used += 8;
            DCT_EMIT(9, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80153910. */
        case 14:
            used += 8;
            DCT_EMIT(9, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80153994. */
        case 13:
            used += 8;
            DCT_EMIT(1, 9, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80153a1c. */
        case 12:
            used += 8;
            DCT_EMIT(1, 9, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80153aa0. */
        case 11:
            used += 8;
            DCT_EMIT(10, 3, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80153b28. */
        case 10:
            used += 8;
            DCT_EMIT(10, 3, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80153bac. */
        case 9:
            used += 8;
            DCT_EMIT(3, 5, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80153c34. */
        case 8:
            used += 8;
            DCT_EMIT(3, 5, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80153cb8. */
        case 4:
        case 5:
        case 6:
        case 7:
            lookahead = lookahead << 1;
            DecodeDctEscape((s32)(u16)(lookahead >> 11) >> 2, lookahead, block);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level + 1;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative) {
                    coefficient = -coefficient;
                }
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            DCT_CONSUME(block->code_bits);
            break;
        /* Original handler 0x80153dd0. */
        case 2:
        case 3:
            block->code_bits = 11;
            lookahead <<= 1;
            lookahead >>= 22;
            packed = stream->run_level_11[lookahead >> 1];
            block->run = packed & 255;
            block->level = (s8)((u32)packed >> 8);
            block->negative = lookahead & 1;
            DCT_CONSUME(block->code_bits);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level + 1;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative) {
                    coefficient = -coefficient;
                }
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            break;
        /* Original handler 0x80153eb4. */
        case 1:
            block->code_bits = 13;
            lookahead <<= 1;
            lookahead >>= 20;
            packed = stream->run_level_13[lookahead >> 1];
            block->run = packed & 255;
            block->level = (s8)((u32)packed >> 8);
            block->negative = lookahead & 1;
            DCT_CONSUME(block->code_bits);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level + 1;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative) {
                    coefficient = -coefficient;
                }
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            break;
        /* Original handler 0x80153f98. */
        case 0:
            lookahead = lookahead << 1;
            if (lookahead >> 24) {
                block->code_bits = 14;
                lookahead >>= 19;
                packed = stream->run_level_14[(lookahead & ~1U) >> 1];
            } else {
                lookahead <<= 8;
                if ((s32)lookahead < 0) {
                    block->code_bits = 15;
                    lookahead = (lookahead >> 26) & 31;
                    packed = stream->run_level_15[(lookahead & ~1U) >> 1];
                } else {
                    lookahead <<= 1;
                    if ((s32)lookahead < 0) {
                        block->code_bits = 16;
                        lookahead = (lookahead >> 26) & 31;
                        packed = stream->run_level_16[(lookahead & ~1U) >> 1];
                    } else {
                        block->code_bits = 17;
                        lookahead = (lookahead >> 25) & 31;
                        packed = stream->run_level_17[(lookahead & ~1U) >> 1];
                    }
                }
            }
            block->run = packed & 255;
            block->level = (s8)((u32)packed >> 8);
            block->negative = lookahead & 1;
            DCT_CONSUME(block->code_bits);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level + 1;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative) {
                    coefficient = -coefficient;
                }
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            break;
        /* Original handler 0x801540ec. */
        case 254:
            used += 8;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(2, 3, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x801541dc. */
        case 250:
            used += 8;
            DCT_EMIT(1, 3, 1, 0);
            DCT_EMIT(2, 3, 0, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x801542c8. */
        case 240:
        case 241:
        case 242:
        case 243:
        case 244:
        case 245:
        case 246:
        case 247:
            used += 5;
            DCT_EMIT(1, 3, 1, 0);
            DCT_REFILL(5);
            goto finished;
        /* Original handler 0x80154358. */
        case 222:
            used += 8;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(2, 3, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80154444. */
        case 218:
            used += 8;
            DCT_EMIT(1, 3, 0, 0);
            DCT_EMIT(2, 3, 0, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x8015452c. */
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 215:
            used += 5;
            DCT_EMIT(1, 3, 0, 0);
            DCT_REFILL(5);
            goto finished;
        /* Original handler 0x801545b8. */
        case 128:
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 170:
        case 171:
        case 172:
        case 173:
        case 174:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 180:
        case 181:
        case 182:
        case 183:
        case 184:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 190:
        case 191:
            DCT_CONSUME(2);
            goto finished;
        /* Original handler 0x801545e0. */
        case 120:
        case 121:
        case 122:
        case 123:
            used += 6;
            DCT_EMIT(2, 3, 1, 0);
            DCT_REFILL(6);
            goto finished;
        /* Original handler 0x80154670. */
        case 104:
        case 105:
        case 106:
        case 107:
            used += 6;
            DCT_EMIT(2, 3, 0, 0);
            DCT_REFILL(6);
            goto finished;
        /* Original handler 0x801546fc. */
        case 92:
        case 93:
            used += 7;
            DCT_EMIT(3, 3, 1, 0);
            DCT_REFILL(7);
            goto finished;
        /* Original handler 0x8015478c. */
        case 84:
        case 85:
            used += 7;
            DCT_EMIT(3, 3, 0, 0);
            DCT_REFILL(7);
            goto finished;
        /* Original handler 0x80154818. */
        case 76:
        case 77:
            used += 7;
            DCT_EMIT(1, 5, 1, 0);
            DCT_REFILL(7);
            goto finished;
        /* Original handler 0x801548a8. */
        case 68:
        case 69:
            used += 7;
            DCT_EMIT(1, 5, 0, 0);
            DCT_REFILL(7);
            goto finished;
        /* Original handler 0x80154934. */
        case 62:
            used += 8;
            DCT_EMIT(4, 3, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x801549c4. */
        case 58:
            used += 8;
            DCT_EMIT(4, 3, 0, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80154a50. */
        case 54:
            used += 8;
            DCT_EMIT(5, 3, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80154ae0. */
        case 50:
            used += 8;
            DCT_EMIT(5, 3, 0, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80154b6c. */
        case 46:
            used += 8;
            DCT_EMIT(1, 7, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80154bfc. */
        case 42:
            used += 8;
            DCT_EMIT(1, 7, 0, 0);
            DCT_REFILL(8);
            goto finished;
        }
    }
finished:
    stream->shifted_word = high;
    stream->following_word = following;
    stream->consumed_bits = used;
    stream->next_word = cursor;
    {
        s32 last_index = block->last_index;
        if (last_index != block->first_index)
            last_index = -last_index;
        block->last_index = last_index;
    }
    return block->last_index;
}

s32 MPVABDEC_IntraBlock(VideoDctBitstream *stream, VideoDctBlock *block)
{
    u32 high = stream->shifted_word;
    u32 following = stream->following_word;
    s32 used = stream->consumed_bits;
    const u32 *cursor = stream->next_word;
    const s8 *scan;
    u32 lookahead;
    s32 quantized;
    u32 entry;
    s32 packed;
    u32 dc_bits = high >> 16;
    u32 prefix;
    s32 dc_phase;
    s32 length;
    s32 sign_bit;
    if (used > 16)
        dc_bits |= following >> (48 - used);
    prefix = block->dc_size_prefix[dc_bits >> 9];
    length = prefix & 15;
    if ((dc_phase = prefix >> 4) != 0) {
        dc_bits &= stream->dc_prefix_masks[length];
        length += dc_phase;
        dc_bits >>= 16 - length;
        sign_bit = 1 << (dc_phase - 1);
        if (!(dc_bits & sign_bit))
            dc_bits += 1 - (sign_bit << 1);
        dc_phase = dc_bits << 3;
    }
    DCT_CONSUME(length);
    dc_phase += *block->dc_predictor;
    *block->dc_predictor = dc_phase;
    block->coefficients->samples[0] = 0.125f * (float)dc_phase;
    block->first_index = 0;
    block->last_index = 0;
    scan = stream->scan_order;
    for (;;) {
        lookahead = high;
        if (used)
            lookahead |= following >> (32 - used);
        switch (lookahead >> 24) {
        default:
            goto finished;
        /* Original handler 0x80154e00. */
        case 252:
        case 253:
        case 255:
            used += 6;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(2, 2, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80154ee8. */
        case 248:
        case 249:
        case 251:
            used += 6;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(2, 2, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80154fcc. */
        case 238:
        case 239:
            used += 7;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(3, 2, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801550b4. */
        case 236:
        case 237:
            used += 7;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(3, 2, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80155198. */
        case 235:
            used += 8;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(4, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80155280. */
        case 234:
            used += 8;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(4, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80155364. */
        case 233:
            used += 8;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(2, 4, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x8015544c. */
        case 232:
            used += 8;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(2, 4, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80155530. */
        case 224:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 230:
        case 231:
            used += 3;
            DCT_EMIT(1, 2, 1, 1);
            DCT_REFILL(3);
            break;
        /* Original handler 0x801555b8. */
        case 220:
        case 221:
        case 223:
            used += 6;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(2, 2, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x8015569c. */
        case 216:
        case 217:
        case 219:
            used += 6;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(2, 2, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x8015577c. */
        case 206:
        case 207:
            used += 7;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(3, 2, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80155860. */
        case 204:
        case 205:
            used += 7;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(3, 2, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80155940. */
        case 203:
            used += 8;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(4, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80155a24. */
        case 202:
            used += 8;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(4, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80155b04. */
        case 201:
            used += 8;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(2, 4, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80155be8. */
        case 200:
            used += 8;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(2, 4, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80155cc8. */
        case 192:
        case 193:
        case 194:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
            used += 3;
            DCT_EMIT(1, 2, 0, 1);
            DCT_REFILL(3);
            break;
        /* Original handler 0x80155d4c. */
        case 126:
        case 127:
            used += 7;
            DCT_EMIT(2, 2, 1, 0);
            DCT_EMIT(3, 2, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80155e34. */
        case 124:
        case 125:
            used += 7;
            DCT_EMIT(2, 2, 1, 0);
            DCT_EMIT(3, 2, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80155f18. */
        case 119:
            used += 8;
            DCT_EMIT(2, 2, 1, 0);
            DCT_EMIT(4, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156000. */
        case 118:
            used += 8;
            DCT_EMIT(2, 2, 1, 0);
            DCT_EMIT(4, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x801560e4. */
        case 112:
        case 113:
        case 114:
        case 115:
        case 116:
        case 117:
            used += 4;
            DCT_EMIT(2, 2, 1, 1);
            DCT_REFILL(4);
            break;
        /* Original handler 0x8015616c. */
        case 110:
        case 111:
            used += 7;
            DCT_EMIT(2, 2, 0, 0);
            DCT_EMIT(3, 2, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80156250. */
        case 108:
        case 109:
            used += 7;
            DCT_EMIT(2, 2, 0, 0);
            DCT_EMIT(3, 2, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80156330. */
        case 103:
            used += 8;
            DCT_EMIT(2, 2, 0, 0);
            DCT_EMIT(4, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156414. */
        case 102:
            used += 8;
            DCT_EMIT(2, 2, 0, 0);
            DCT_EMIT(4, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x801564f4. */
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
            used += 4;
            DCT_EMIT(2, 2, 0, 1);
            DCT_REFILL(4);
            break;
        /* Original handler 0x80156578. */
        case 95:
            used += 8;
            DCT_EMIT(3, 2, 1, 0);
            DCT_EMIT(4, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156660. */
        case 94:
            used += 8;
            DCT_EMIT(3, 2, 1, 0);
            DCT_EMIT(4, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156744. */
        case 88:
        case 89:
        case 90:
        case 91:
            used += 5;
            DCT_EMIT(3, 2, 1, 1);
            DCT_REFILL(5);
            break;
        /* Original handler 0x801567cc. */
        case 87:
            used += 8;
            DCT_EMIT(3, 2, 0, 0);
            DCT_EMIT(4, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x801568b0. */
        case 86:
            used += 8;
            DCT_EMIT(3, 2, 0, 0);
            DCT_EMIT(4, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156990. */
        case 80:
        case 81:
        case 82:
        case 83:
            used += 5;
            DCT_EMIT(3, 2, 0, 1);
            DCT_REFILL(5);
            break;
        /* Original handler 0x80156a14. */
        case 79:
            used += 8;
            DCT_EMIT(1, 4, 1, 0);
            DCT_EMIT(2, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156afc. */
        case 78:
            used += 8;
            DCT_EMIT(1, 4, 1, 0);
            DCT_EMIT(2, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156be0. */
        case 72:
        case 73:
        case 74:
        case 75:
            used += 5;
            DCT_EMIT(1, 4, 1, 1);
            DCT_REFILL(5);
            break;
        /* Original handler 0x80156c68. */
        case 71:
            used += 8;
            DCT_EMIT(1, 4, 0, 0);
            DCT_EMIT(2, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156d4c. */
        case 70:
            used += 8;
            DCT_EMIT(1, 4, 0, 0);
            DCT_EMIT(2, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80156e2c. */
        case 64:
        case 65:
        case 66:
        case 67:
            used += 5;
            DCT_EMIT(1, 4, 0, 1);
            DCT_REFILL(5);
            break;
        /* Original handler 0x80156eb0. */
        case 60:
        case 61:
        case 63:
            used += 6;
            DCT_EMIT(4, 2, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80156f38. */
        case 56:
        case 57:
        case 59:
            used += 6;
            DCT_EMIT(4, 2, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80156fbc. */
        case 52:
        case 53:
        case 55:
            used += 6;
            DCT_EMIT(5, 2, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80157044. */
        case 48:
        case 49:
        case 51:
            used += 6;
            DCT_EMIT(5, 2, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x801570c8. */
        case 44:
        case 45:
        case 47:
            used += 6;
            DCT_EMIT(1, 6, 1, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x80157150. */
        case 40:
        case 41:
        case 43:
            used += 6;
            DCT_EMIT(1, 6, 0, 1);
            DCT_REFILL(6);
            break;
        /* Original handler 0x801571d4. */
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
            lookahead = lookahead << 1;
            entry = stream->short_run_level[(lookahead >> 24) >> 1];
            block->run = entry & 255;
            if (block->run != 64) {
                block->code_bits = entry >> 16;
                block->level = (s8)(entry >> 8);
                block->negative = (lookahead >> (33 - block->code_bits)) & 1;
            } else {
                DecodeDctEscape((s32)(u16)(lookahead >> 11) >> 2, lookahead, block);
            }
            DCT_CONSUME(block->code_bits);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative)
                    coefficient = -coefficient;
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            break;
        /* Original handler 0x80157334. */
        case 30:
        case 31:
            used += 7;
            DCT_EMIT(6, 2, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801573bc. */
        case 28:
        case 29:
            used += 7;
            DCT_EMIT(6, 2, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80157440. */
        case 26:
        case 27:
            used += 7;
            DCT_EMIT(2, 4, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801574c8. */
        case 24:
        case 25:
            used += 7;
            DCT_EMIT(2, 4, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x8015754c. */
        case 22:
        case 23:
            used += 7;
            DCT_EMIT(7, 2, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801575d4. */
        case 20:
        case 21:
            used += 7;
            DCT_EMIT(7, 2, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80157658. */
        case 18:
        case 19:
            used += 7;
            DCT_EMIT(8, 2, 1, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x801576e0. */
        case 16:
        case 17:
            used += 7;
            DCT_EMIT(8, 2, 0, 1);
            DCT_REFILL(7);
            break;
        /* Original handler 0x80157764. */
        case 15:
            used += 8;
            DCT_EMIT(9, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x801577ec. */
        case 14:
            used += 8;
            DCT_EMIT(9, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80157870. */
        case 13:
            used += 8;
            DCT_EMIT(1, 8, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x801578f8. */
        case 12:
            used += 8;
            DCT_EMIT(1, 8, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x8015797c. */
        case 11:
            used += 8;
            DCT_EMIT(10, 2, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80157a04. */
        case 10:
            used += 8;
            DCT_EMIT(10, 2, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80157a88. */
        case 9:
            used += 8;
            DCT_EMIT(3, 4, 1, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80157b10. */
        case 8:
            used += 8;
            DCT_EMIT(3, 4, 0, 1);
            DCT_REFILL(8);
            break;
        /* Original handler 0x80157b94. */
        case 4:
        case 5:
        case 6:
        case 7:
            lookahead <<= 1;
            DecodeDctEscape((s32)(u16)(lookahead >> 11) >> 2, lookahead, block);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative)
                    coefficient = -coefficient;
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            DCT_CONSUME(block->code_bits);
            break;
        /* Original handler 0x80157ca8. */
        case 2:
        case 3: {
            block->code_bits = 11;
            lookahead <<= 1;
            lookahead >>= 22;
            packed = stream->run_level_11[lookahead >> 1];
            block->run = packed & 255;
            block->level = (s8)((u32)packed >> 8);
            block->negative = lookahead & 1;
            DCT_CONSUME(block->code_bits);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative)
                    coefficient = -coefficient;
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            break;
        }
        /* Original handler 0x80157d88. */
        case 1: {
            block->code_bits = 13;
            lookahead <<= 1;
            lookahead >>= 20;
            packed = stream->run_level_13[lookahead >> 1];
            block->run = packed & 255;
            block->level = (s8)((u32)packed >> 8);
            block->negative = lookahead & 1;
            DCT_CONSUME(block->code_bits);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative)
                    coefficient = -coefficient;
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            break;
        }
        /* Original handler 0x80157e68. */
        case 0:
            lookahead = lookahead << 1;
            if (lookahead >> 24) {
                block->code_bits = 14;
                lookahead >>= 19;
                packed = stream->run_level_14[(lookahead & ~1U) >> 1];
            } else {
                lookahead <<= 8;
                if ((s32)lookahead < 0) {
                    block->code_bits = 15;
                    lookahead = (lookahead >> 26) & 31;
                    packed = stream->run_level_15[(lookahead & ~1U) >> 1];
                } else {
                    lookahead <<= 1;
                    if ((s32)lookahead < 0) {
                        block->code_bits = 16;
                        lookahead = (lookahead >> 26) & 31;
                        packed = stream->run_level_16[(lookahead & ~1U) >> 1];
                    } else {
                        block->code_bits = 17;
                        lookahead = (lookahead >> 25) & 31;
                        packed = stream->run_level_17[(lookahead & ~1U) >> 1];
                    }
                }
            }
            block->run = packed & 255;
            block->level = (s8)((u32)packed >> 8);
            block->negative = lookahead & 1;
            DCT_CONSUME(block->code_bits);
            scan += block->run + 1;
            block->last_index = *scan;
            {
                s32 quantized;
                int coefficient;
                coefficient = 2 * block->level;
                quantized = (coefficient * block->quantization_scale *
                             block->quantization_matrix[block->last_index]) >>
                            4;
                quantized = (quantized - 1) | 1;
                coefficient = quantized;
                if (block->negative)
                    coefficient = -coefficient;
                block->coefficients->samples[block->last_index] =
                    (float)coefficient * stream->coefficient_scale[block->last_index];
            }
            break;
        /* Original handler 0x80157fb8. */
        case 254:
            used += 8;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(2, 2, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x801580a8. */
        case 250:
            used += 8;
            DCT_EMIT(1, 2, 1, 0);
            DCT_EMIT(2, 2, 0, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80158194. */
        case 240:
        case 241:
        case 242:
        case 243:
        case 244:
        case 245:
        case 246:
        case 247:
            used += 5;
            DCT_EMIT(1, 2, 1, 0);
            DCT_REFILL(5);
            goto finished;
        /* Original handler 0x80158224. */
        case 222:
            used += 8;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(2, 2, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80158310. */
        case 218:
            used += 8;
            DCT_EMIT(1, 2, 0, 0);
            DCT_EMIT(2, 2, 0, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x801583f8. */
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 215:
            used += 5;
            DCT_EMIT(1, 2, 0, 0);
            DCT_REFILL(5);
            goto finished;
        /* Original handler 0x80158484. */
        case 128:
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 170:
        case 171:
        case 172:
        case 173:
        case 174:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 180:
        case 181:
        case 182:
        case 183:
        case 184:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 190:
        case 191:
            DCT_CONSUME(2);
            goto finished;
        /* Original handler 0x801584ac. */
        case 120:
        case 121:
        case 122:
        case 123:
            used += 6;
            DCT_EMIT(2, 2, 1, 0);
            DCT_REFILL(6);
            goto finished;
        /* Original handler 0x8015853c. */
        case 104:
        case 105:
        case 106:
        case 107:
            used += 6;
            DCT_EMIT(2, 2, 0, 0);
            DCT_REFILL(6);
            goto finished;
        /* Original handler 0x801585c8. */
        case 92:
        case 93:
            used += 7;
            DCT_EMIT(3, 2, 1, 0);
            DCT_REFILL(7);
            goto finished;
        /* Original handler 0x80158658. */
        case 84:
        case 85:
            used += 7;
            DCT_EMIT(3, 2, 0, 0);
            DCT_REFILL(7);
            goto finished;
        /* Original handler 0x801586e4. */
        case 76:
        case 77:
            used += 7;
            DCT_EMIT(1, 4, 1, 0);
            DCT_REFILL(7);
            goto finished;
        /* Original handler 0x80158774. */
        case 68:
        case 69:
            used += 7;
            DCT_EMIT(1, 4, 0, 0);
            DCT_REFILL(7);
            goto finished;
        /* Original handler 0x80158800. */
        case 62:
            used += 8;
            DCT_EMIT(4, 2, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80158890. */
        case 58:
            used += 8;
            DCT_EMIT(4, 2, 0, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x8015891c. */
        case 54:
            used += 8;
            DCT_EMIT(5, 2, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x801589ac. */
        case 50:
            used += 8;
            DCT_EMIT(5, 2, 0, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80158a38. */
        case 46:
            used += 8;
            DCT_EMIT(1, 6, 1, 0);
            DCT_REFILL(8);
            goto finished;
        /* Original handler 0x80158ac8. */
        case 42:
            used += 8;
            DCT_EMIT(1, 6, 0, 0);
            DCT_REFILL(8);
            goto finished;
        }
    }
finished:
    stream->shifted_word = high;
    stream->following_word = following;
    stream->consumed_bits = used;
    stream->next_word = cursor;
    {
        s32 last_index = block->last_index;
        if (last_index != block->first_index)
            last_index = -last_index;
        block->last_index = last_index;
    }
    return block->last_index;
}

#undef DCT_REFILL
#undef DCT_CONSUME
#undef DCT_EMIT

#include "MAIN/cri_mpeg_block_kernels_local.h"

/* Documented CodeWarrior cache-touch intrinsic, with no runtime helper. */
void __dcbt(void *, int);
#define DCT_PREFETCH(base, offset) __dcbt((void *)(base), (int)(offset))
#define DCT_BYTE_MEAN(left_, right_) \
    (((left_) & (right_)) + ((((left_) ^ (right_)) & high_bits) >> 1) + \
     (((left_) ^ (right_)) & low_bits))

void MPVMC16_OneRef4p_TuneC(VideoMotionWork *work)
{
    s32 row;
    s32 stride;
    const u8 *reference0;
    const u8 *reference1;
    u32 *destination;
    u8 a0;
    u8 b0;
    u8 a1;
    u8 b1;
    u8 a2;
    u8 b2;
    u32 p0;
    u32 p1;
    u32 p2;
    u32 p3;
    u32 p4;
    u32 p5;
    u32 p6;
    u32 p7;

    stride = work->source_stride;
    reference0 = work->source0;
    reference1 = work->source1;
    destination = (u32 *)work->block;
    for (row = 0; row < 16; row++) {
        DCT_PREFETCH(reference1, stride);
        a0 = reference0[0];
        b0 = reference1[0];
        a1 = reference0[1];
        b1 = reference1[1];
        p0 = a0 + a1 + b0 + b1 + 2;
        a2 = reference0[2];
        b2 = reference1[2];
        p1 = a1 + a2 + b1 + b2 + 2;
        a0 = reference0[3];
        b0 = reference1[3];
        p2 = a2 + a0 + b2 + b0 + 2;
        a1 = reference0[4];
        b1 = reference1[4];
        p3 = a0 + a1 + b0 + b1 + 2;
        a2 = reference0[5];
        b2 = reference1[5];
        p4 = a1 + a2 + b1 + b2 + 2;
        a0 = reference0[6];
        b0 = reference1[6];
        p5 = a2 + a0 + b2 + b0 + 2;
        a1 = reference0[7];
        b1 = reference1[7];
        p6 = a0 + a1 + b0 + b1 + 2;
        a2 = reference0[8];
        b2 = reference1[8];
        p7 = a1 + a2 + b1 + b2 + 2;
        a0 = reference0[9];
        b0 = reference1[9];
        destination[0] = ((p0 << 22) & 0xFF000000) |
                         ((p1 << 14) & 0x00FF0000) |
                         ((p2 << 6) & 0x0000FF00) |
                         ((p3 >> 2) & 0x000000FF);
        destination[1] = ((p4 << 22) & 0xFF000000) |
                         ((p5 << 14) & 0x00FF0000) |
                         ((p6 << 6) & 0x0000FF00) |
                         ((p7 >> 2) & 0x000000FF);
        p0 = a2 + a0 + b2 + b0 + 2;
        a1 = reference0[10];
        b1 = reference1[10];
        a2 = reference0[11];
        b2 = reference1[11];
        p1 = a0 + a1 + b0 + b1 + 2;
        p2 = a1 + a2 + b1 + b2 + 2;
        a0 = reference0[12];
        b0 = reference1[12];
        p3 = a2 + a0 + b2 + b0 + 2;
        a1 = reference0[13];
        b1 = reference1[13];
        p4 = a0 + a1 + b0 + b1 + 2;
        a2 = reference0[14];
        b2 = reference1[14];
        p5 = a1 + a2 + b1 + b2 + 2;
        a0 = reference0[15];
        b0 = reference1[15];
        p6 = a2 + a0 + b2 + b0 + 2;
        a1 = reference0[16];
        b1 = reference1[16];
        p7 = a0 + a1 + b0 + b1 + 2;
        destination[16] = ((p0 << 22) & 0xFF000000) |
                         ((p1 << 14) & 0x00FF0000) |
                          ((p2 << 6) & 0x0000FF00) |
                         ((p3 >> 2) & 0x000000FF);
        destination[17] = ((p4 << 22) & 0xFF000000) |
                         ((p5 << 14) & 0x00FF0000) |
                          ((p6 << 6) & 0x0000FF00) |
                         ((p7 >> 2) & 0x000000FF);
        reference0 += stride;
        reference1 += stride;
        destination += 2;
        if (row == 7) {
            destination += 16;
        }
    }
}


void MPVMC16_OneRefH2_TuneC(VideoMotionWork *work)
{
    s32 row;
    u32 *dst;
    const u8 *src = work->source0;
    s32 stride = work->source_stride;
    u32 neighbor3;
    u32 word0;
    u32 neighbor0;
    u32 word1;
    u32 neighbor1;
    u32 word2;
    u32 neighbor2;
    u32 word3;
    u32 sourceWord0;
    u32 sourceWord2;
    u32 sourceWord4;
    u32 lastWord;
    const u32 high_bits = 0xFEFEFEFEU;
    const u32 low_bits = 0x01010101U;

    dst = (u32 *)work->block;

    /* Average each packed pixel with its horizontal neighbor. */
    switch ((u32)src & 3) {
    case 0:
        for (row = 0; row < 16; row++) {
            DCT_PREFETCH(src, stride);
            word0 = ((const u32 *)src)[0];
            word1 = ((const u32 *)src)[1];
            word2 = ((const u32 *)src)[2];
            word3 = ((const u32 *)src)[3];
            neighbor0 = (word0 << 8) | (word1 >> 24);
            neighbor1 = (word1 << 8) | (word2 >> 24);
            neighbor2 = (word2 << 8) | (word3 >> 24);
            neighbor3 = src[16];
            neighbor3 = (word3 << 8) | neighbor3;
            dst[0] = DCT_BYTE_MEAN(word0, neighbor0);
            dst[1] = DCT_BYTE_MEAN(word1, neighbor1);
            dst[16] = DCT_BYTE_MEAN(word2, neighbor2);
            dst[17] = DCT_BYTE_MEAN(word3, neighbor3);
            src += stride;
            dst += 2;
            if (row == 7) {
                dst += 16;
            }
        }
        break;
    case 1:
        src -= 1;
        for (row = 0; row < 16; row++) {
            DCT_PREFETCH(src, stride);
            sourceWord0 = ((const u32 *)src)[0];
            word0 = ((const u32 *)src)[1];
            neighbor3 = ((const u32 *)src)[3];
            sourceWord2 = ((const u32 *)src)[2];
            sourceWord4 = ((const u32 *)src)[4];
            word2 = (sourceWord0 << 8) | (word0 >> 24);
            neighbor2 = (sourceWord0 << 16) | (word0 >> 16);
            dst[0] = DCT_BYTE_MEAN(word2, neighbor2);
            word3 = (word0 << 8) | (sourceWord2 >> 24);
            neighbor1 = (word0 << 16) | (sourceWord2 >> 16);
            dst[1] = DCT_BYTE_MEAN(word3, neighbor1);
            word0 = (sourceWord2 << 8) | (neighbor3 >> 24);
            neighbor0 = (sourceWord2 << 16) | (neighbor3 >> 16);
            dst[16] = DCT_BYTE_MEAN(word0, neighbor0);
            word1 = (neighbor3 << 8) | (sourceWord4 >> 24);
            neighbor1 = (neighbor3 << 16) | (sourceWord4 >> 16);
            dst[17] = DCT_BYTE_MEAN(word1, neighbor1);
            src += stride;
            dst += 2;
            if (row == 7) {
                dst += 16;
            }
        }
        break;
    case 2:
        src -= 2;
        for (row = 0; row < 16; row++) {
            DCT_PREFETCH(src, stride);
            sourceWord0 = ((const u32 *)src)[0];
            word0 = ((const u32 *)src)[1];
            sourceWord2 = ((const u32 *)src)[2];
            neighbor3 = ((const u32 *)src)[3];
            sourceWord4 = ((const u32 *)src)[4];
            word2 = (sourceWord0 << 16) | (word0 >> 16);
            neighbor2 = (sourceWord0 << 24) | (word0 >> 8);
            dst[0] = DCT_BYTE_MEAN(word2, neighbor2);
            word3 = (word0 << 16) | (sourceWord2 >> 16);
            neighbor1 = (word0 << 24) | (sourceWord2 >> 8);
            dst[1] = DCT_BYTE_MEAN(word3, neighbor1);
            word0 = (sourceWord2 << 16) | (neighbor3 >> 16);
            neighbor0 = (sourceWord2 << 24) | (neighbor3 >> 8);
            dst[16] = DCT_BYTE_MEAN(word0, neighbor0);
            word1 = (neighbor3 << 16) | (sourceWord4 >> 16);
            neighbor1 = (neighbor3 << 24) | (sourceWord4 >> 8);
            dst[17] = DCT_BYTE_MEAN(word1, neighbor1);
            src += stride;
            dst += 2;
            if (row == 7) {
                dst += 16;
            }
        }
        break;
    case 3:
        src -= 3;
        for (row = 0; row < 16; row++) {
            DCT_PREFETCH(src, stride);
            word0 = ((const u32 *)src)[0];
            neighbor0 = ((const u32 *)src)[1];
            neighbor1 = ((const u32 *)src)[2];
            neighbor2 = ((const u32 *)src)[3];
            lastWord = ((const u32 *)src)[4];
            word0 = (word0 << 24) | (neighbor0 >> 8);
            word1 = (neighbor0 << 24) | (neighbor1 >> 8);
            word2 = (neighbor1 << 24) | (neighbor2 >> 8);
            word3 = (neighbor2 << 24) | (lastWord >> 8);
            dst[0] = DCT_BYTE_MEAN(word0, neighbor0);
            dst[1] = DCT_BYTE_MEAN(word1, neighbor1);
            dst[16] = DCT_BYTE_MEAN(word2, neighbor2);
            dst[17] = DCT_BYTE_MEAN(word3, lastWord);
            src += stride;
            dst += 2;
            if (row == 7) {
                dst += 16;
            }
        }
        break;
    }
}


void MPVMC16_OneRefV2_TuneC(VideoMotionWork *work)
{

    u32 *dst;
    const u8 *first;
    const u8 *second;
    s32 stride;
    s32 row;
    u32 word0;
    u32 neighbor0;
    u32 word1;
    u32 neighbor1;
    u32 word2;
    u32 neighbor2;
    u32 word3;
    u32 neighbor3;
    u32 firstTail;
    u32 secondTail;
    const u32 high_bits = 0xFEFEFEFEU;
    const u32 low_bits = 0x01010101U;

    second = work->source1;
    first = work->source0;
    dst = (u32 *)work->block;
    stride = work->source_stride;
    DCT_PREFETCH(second, 0);
    /* Pack corresponding pixels from the two reference rows into two 8x8 blocks. */
    switch ((u32)first & 3) {
    case 0:
        for (row = 0; row < 16; row++) {
            DCT_PREFETCH(second, stride);
            word0 = ((const u32 *)first)[0];
            neighbor0 = ((const u32 *)second)[0];
            word1 = ((const u32 *)first)[1];
            neighbor1 = ((const u32 *)second)[1];
            word2 = ((const u32 *)first)[2];
            neighbor2 = ((const u32 *)second)[2];
            word3 = ((const u32 *)first)[3];
            neighbor3 = ((const u32 *)second)[3];
            dst[0] = DCT_BYTE_MEAN(word0, neighbor0);
            dst[1] = DCT_BYTE_MEAN(word1, neighbor1);
            dst[16] = DCT_BYTE_MEAN(word2, neighbor2);
            dst[17] = DCT_BYTE_MEAN(word3, neighbor3);
            first += stride;
            second += stride;
            dst += 2;
            if (row == 7) {
                dst += 16;
            }
        }
        break;
    case 1:
        first -= 1;
        second -= 1;
        for (row = 0; row < 16; row++) {
            DCT_PREFETCH(second, stride);
            word1 = ((const u32 *)first)[1];
            neighbor1 = ((const u32 *)second)[1];
            word2 = ((const u32 *)first)[2];
            neighbor2 = ((const u32 *)second)[2];
            word3 = ((const u32 *)first)[3];
            neighbor3 = ((const u32 *)second)[3];
            firstTail = first[16];
            secondTail = second[16];
            word0 = ((const u32 *)first)[0];
            first += stride;
            neighbor0 = ((const u32 *)second)[0];
            second += stride;
            word0 = (word0 << 8) | (word1 >> 24);
            neighbor0 = (neighbor0 << 8) | (neighbor1 >> 24);
            word1 = (word1 << 8) | (word2 >> 24);
            neighbor1 = (neighbor1 << 8) | (neighbor2 >> 24);
            word2 = (word2 << 8) | (word3 >> 24);
            neighbor2 = (neighbor2 << 8) | (neighbor3 >> 24);
            firstTail = (word3 << 8) | firstTail;
            secondTail = (neighbor3 << 8) | secondTail;
            dst[0] = DCT_BYTE_MEAN(word0, neighbor0);
            dst[1] = DCT_BYTE_MEAN(word1, neighbor1);
            dst[16] = DCT_BYTE_MEAN(word2, neighbor2);
            dst[17] = DCT_BYTE_MEAN(firstTail, secondTail);
            dst += 2;
            if (row == 7) {
                dst += 16;
            }
        }
        break;
    case 2:
        first -= 2;
        second -= 2;
        for (row = 0; row < 16; row++) {
            DCT_PREFETCH(second, stride);
            word1 = ((const u32 *)first)[1];
            neighbor1 = ((const u32 *)second)[1];
            word2 = ((const u32 *)first)[2];
            neighbor2 = ((const u32 *)second)[2];
            word3 = ((const u32 *)first)[3];
            firstTail = *(const u16 *)(first + 16);
            neighbor3 = ((const u32 *)second)[3];
            secondTail = *(const u16 *)(second + 16);
            word0 = ((const u32 *)first)[0];
            first += stride;
            neighbor0 = ((const u32 *)second)[0];
            second += stride;
            word0 = (word0 << 16) | (word1 >> 16);
            neighbor0 = (neighbor0 << 16) | (neighbor1 >> 16);
            word1 = (word1 << 16) | (word2 >> 16);
            neighbor1 = (neighbor1 << 16) | (neighbor2 >> 16);
            word2 = (word2 << 16) | (word3 >> 16);
            neighbor2 = (neighbor2 << 16) | (neighbor3 >> 16);
            firstTail = (word3 << 16) | firstTail;
            secondTail = (neighbor3 << 16) | secondTail;
            dst[0] = DCT_BYTE_MEAN(word0, neighbor0);
            dst[1] = DCT_BYTE_MEAN(word1, neighbor1);
            dst[16] = DCT_BYTE_MEAN(word2, neighbor2);
            dst[17] = DCT_BYTE_MEAN(firstTail, secondTail);
            dst += 2;
            if (row == 7) {
                dst += 16;
            }
        }
        break;
    case 3:
        first -= 3;
        second -= 3;
        for (row = 0; row < 16; row++) {
            DCT_PREFETCH(second, stride);
            word1 = ((const u32 *)first)[1];
            neighbor1 = ((const u32 *)second)[1];
            word2 = ((const u32 *)first)[2];
            neighbor2 = ((const u32 *)second)[2];
            word3 = ((const u32 *)first)[3];
            firstTail = ((const u32 *)first)[4];
            neighbor3 = ((const u32 *)second)[3];
            secondTail = ((const u32 *)second)[4];
            word0 = ((const u32 *)first)[0];
            first += stride;
            neighbor0 = ((const u32 *)second)[0];
            second += stride;
            word0 = (word0 << 24) | (word1 >> 8);
            neighbor0 = (neighbor0 << 24) | (neighbor1 >> 8);
            word1 = (word1 << 24) | (word2 >> 8);
            neighbor1 = (neighbor1 << 24) | (neighbor2 >> 8);
            word2 = (word2 << 24) | (word3 >> 8);
            neighbor2 = (neighbor2 << 24) | (neighbor3 >> 8);
            firstTail = (word3 << 24) | (firstTail >> 8);
            secondTail = (neighbor3 << 24) | (secondTail >> 8);
            dst[0] = DCT_BYTE_MEAN(word0, neighbor0);
            dst[1] = DCT_BYTE_MEAN(word1, neighbor1);
            dst[16] = DCT_BYTE_MEAN(word2, neighbor2);
            dst[17] = DCT_BYTE_MEAN(firstTail, secondTail);
            dst += 2;
            if (row == 7) {
                dst += 16;
            }
        }
        break;
    }
}


void MPVMC16_OneRef1p_TuneC(VideoMotionWork *work)
{
    const u8 *s = work->source0;

    DCT_PREFETCH(s, 0);
    switch ((u32)s & 7) {
    case 0: {
        s32 stride = work->source_stride;
        double *d = (double *)work->block;
        s32 pitch = (s32)((u32)stride & ~7U);
        const u8 *p;
        double a0;
        double a1;
        double b0;
        double b1;

        a0 = ((const double *)s)[0];
        a1 = ((const double *)s)[1];
        p = s + pitch;
        b0 = ((const double *)p)[0];
        b1 = ((const double *)p)[1];
        p += pitch;
        d[0] = a0;
        d[8] = a1;
        a0 = ((const double *)p)[0];
        a1 = ((const double *)p)[1];
        p += pitch;
        d[1] = b0;
        d[9] = b1;
        b0 = ((const double *)p)[0];
        b1 = ((const double *)p)[1];
        p += pitch;
        d[2] = a0;
        d[10] = a1;
        a0 = ((const double *)p)[0];
        a1 = ((const double *)p)[1];
        p += pitch;
        d[3] = b0;
        d[11] = b1;
        b0 = ((const double *)p)[0];
        b1 = ((const double *)p)[1];
        p += pitch;
        d[4] = a0;
        d[12] = a1;
        a0 = ((const double *)p)[0];
        a1 = ((const double *)p)[1];
        p += pitch;
        d[5] = b0;
        d[13] = b1;
        b0 = ((const double *)p)[0];
        b1 = ((const double *)p)[1];
        p += pitch;
        d[6] = a0;
        d[14] = a1;
        a0 = ((const double *)p)[0];
        a1 = ((const double *)p)[1];
        p += pitch;
        d[7] = b0;
        d[15] = b1;
        b0 = ((const double *)p)[0];
        b1 = ((const double *)p)[1];
        p += pitch;
        d[16] = a0;
        d[24] = a1;
        a0 = ((const double *)p)[0];
        a1 = ((const double *)p)[1];
        p += pitch;
        d[17] = b0;
        d[25] = b1;
        b0 = ((const double *)p)[0];
        b1 = ((const double *)p)[1];
        p += pitch;
        d[18] = a0;
        d[26] = a1;
        a0 = ((const double *)p)[0];
        a1 = ((const double *)p)[1];
        p += pitch;
        d[19] = b0;
        d[27] = b1;
        b0 = ((const double *)p)[0];
        b1 = ((const double *)p)[1];
        p += pitch;
        d[20] = a0;
        d[28] = a1;
        a0 = ((const double *)p)[0];
        a1 = ((const double *)p)[1];
        p += pitch;
        d[21] = b0;
        d[29] = b1;
        b0 = ((const double *)p)[0];
        b1 = ((const double *)p)[1];
        d[22] = a0;
        d[30] = a1;
        d[23] = b0;
        d[31] = b1;
        break;
    }
    case 4: {
        s32 stride = work->source_stride;
        s32 i;
        u32 *d = (u32 *)work->block;
        u32 word_stride = (u32)stride / sizeof(u32);
        const u8 *p = s;
        u32 w0;
        u32 w1;
        u32 w2;
        u32 w3;

        for (i = 0; i < 8; i++) {
            w0 = ((const u32 *)p)[0];
            w1 = ((const u32 *)p)[1];
            w2 = ((const u32 *)p)[2];
            w3 = ((const u32 *)p)[3];
            p += word_stride * sizeof(u32);
            d[0] = w0;
            d[1] = w1;
            d[16] = w2;
            d[17] = w3;
            d += 2;
        }
        d += 16;
        for (i = 0; i < 8; i++) {
            w0 = ((const u32 *)p)[0];
            w1 = ((const u32 *)p)[1];
            w2 = ((const u32 *)p)[2];
            w3 = ((const u32 *)p)[3];
            p += word_stride * sizeof(u32);
            d[0] = w0;
            d[1] = w1;
            d[16] = w2;
            d[17] = w3;
            d += 2;
        }
        break;
    }
    case 2:
    case 6: {
        s32 stride = work->source_stride;
        s32 i;
        u32 *d = (u32 *)work->block;
        const u8 *p = s;
        u32 h0;
        u32 w0;
        u32 w1;
        u32 w2;
        u32 h1;

        for (i = 0; i < 16; i++) {
            h0 = *(const u16 *)p;
            w0 = *(const u32 *)(p + 2);
            w1 = *(const u32 *)(p + 6);
            w2 = *(const u32 *)(p + 10);
            h1 = *(const u16 *)(p + 14);
            p += (s32)((u32)stride & ~1U);
            h0 = (h0 << 16) | (w0 >> 16);
            w0 = (w0 << 16) | (w1 >> 16);
            w1 = (w1 << 16) | (w2 >> 16);
            w2 = (w2 << 16) | h1;
            d[0] = h0;
            d[1] = w0;
            d[16] = w1;
            d[17] = w2;
            d += 2;
            if (i == 7) {
                d += 16;
            }
        }
        break;
    }
    case 1:
    case 5: {
        s32 stride;
        s32 i;
        u32 *d;
        const u8 *p = s;
        u32 w0;
        u32 w1;
        u32 w2;
        u32 w3;
        u32 b;

        d = (u32 *)work->block;
        stride = work->source_stride;
        for (i = 0; i < 16; i++) {
            DCT_PREFETCH(p, stride);
            w0 = *(const u32 *)(p - 1);
            w1 = *(const u32 *)(p + 3);
            w2 = *(const u32 *)(p + 7);
            w3 = *(const u32 *)(p + 11);
            b = p[15];
            p += stride;
            w0 = (w0 << 8) | (w1 >> 24);
            w1 = (w1 << 8) | (w2 >> 24);
            w2 = (w2 << 8) | (w3 >> 24);
            w3 = (w3 << 8) | b;
            d[0] = w0;
            d[1] = w1;
            d[16] = w2;
            d[17] = w3;
            d += 2;
            if (i == 7) {
                d += 16;
            }
        }
        break;
    }
    case 3:
    case 7: {
        s32 stride;
        s32 i;
        u32 *d;
        const u8 *p = s;
        u32 w0;
        u32 w1;
        u32 w2;
        u32 w3;
        u32 w4;

        d = (u32 *)work->block;
        stride = work->source_stride;
        for (i = 0; i < 16; i++) {
            DCT_PREFETCH(p, stride);
            w0 = *(const u32 *)(p - 3);
            w1 = *(const u32 *)(p + 1);
            w2 = *(const u32 *)(p + 5);
            w3 = *(const u32 *)(p + 9);
            w4 = *(const u32 *)(p + 13);
            p += stride;
            w0 = (w0 << 24) | (w1 >> 8);
            w1 = (w1 << 24) | (w2 >> 8);
            w2 = (w2 << 24) | (w3 >> 8);
            w3 = (w3 << 24) | (w4 >> 8);
            d[0] = w0;
            d[1] = w1;
            d[16] = w2;
            d[17] = w3;
            d += 2;
            if (i == 7) {
                d += 16;
            }
        }
        break;
    }
    }
}

#undef DCT_PREFETCH
#undef DCT_BYTE_MEAN
