#ifndef MAIN_CRI_MPEG_VLC_TABLES_LOCAL_H
#define MAIN_CRI_MPEG_VLC_TABLES_LOCAL_H
#include <types.h>
#include <stl/stddef.h>
/* Six real signed-code tables occupy the complete B0-byte Original template. */
typedef struct MpegVlcCoefficientTables {
    s16 code[5][16];
    s16 short_code[8];
} MpegVlcCoefficientTables;
/* The tail installer places those code tables immediately before128 words. */
typedef struct MpegVlcArenaTail {
    MpegVlcCoefficientTables coefficients;
    u32 run_level[128];
} MpegVlcArenaTail;
/* The numeric suffix of each table gives its capacity in the work arena. */
typedef struct MpegVlcArena {
    u16 table64[64];
    u16 table32a[32];
    u16 table32b[32];
    u16 table128[128];
    u8 dc_first[128];
    u8 dc_second[128];
    MpegVlcArenaTail tail;
} MpegVlcArena;
#define VLC_LAYOUT(name,test) typedef char vlc_##name[(test)?1:-1]
VLC_LAYOUT(coefficients_size,sizeof(MpegVlcCoefficientTables)==0xB0);
VLC_LAYOUT(short_code,offsetof(MpegVlcCoefficientTables,short_code)==0xA0);
VLC_LAYOUT(tail_size,sizeof(MpegVlcArenaTail)==0x2B0);
VLC_LAYOUT(run_level,offsetof(MpegVlcArenaTail,run_level)==0xB0);
VLC_LAYOUT(arena_size,sizeof(MpegVlcArena)==0x5B0);
VLC_LAYOUT(table32a,offsetof(MpegVlcArena,table32a)==0x80);
VLC_LAYOUT(table32b,offsetof(MpegVlcArena,table32b)==0xC0);
VLC_LAYOUT(table128,offsetof(MpegVlcArena,table128)==0x100);
VLC_LAYOUT(dc_first,offsetof(MpegVlcArena,dc_first)==0x200);
VLC_LAYOUT(dc_second,offsetof(MpegVlcArena,dc_second)==0x280);
VLC_LAYOUT(tail,offsetof(MpegVlcArena,tail)==0x300);
#undef VLC_LAYOUT
extern const MpegVlcCoefficientTables mpeg_vlc_coefficient_tables;
/* The Native default installer shares one address base across separately
 * owned arrays. Names identify the actual published decoder-pointer slots;
 * comments identify each retained Original owner. This is not an aggregate. */
typedef enum MpegVlcDefaultOffset {
    VLC_DEFAULT_45C = 0x200, /* lbl_80394F00 */
    VLC_DEFAULT_460 = 0x280, /* lbl_80394F80.dc_prefix */
    VLC_DEFAULT_464 = 0x300, /* lbl_80394F80.block_pattern */
    VLC_DEFAULT_468 = 0x700, /* lbl_80395400 */
    VLC_DEFAULT_46C = 0x740, /* lbl_80395440 */
    VLC_DEFAULT_470 = 0x840, /* lbl_80395540 */
    VLC_DEFAULT_474 = 0x8C0, /* lbl_803955C0 */
    VLC_DEFAULT_478 = 0x900, /* lbl_80395600 */
    VLC_DEFAULT_47C = 0x940, /* lbl_80395640 */
    VLC_DEFAULT_480 = 0xA40, /* lbl_80395740 */
    VLC_DEFAULT_484 = 0xA80, /* lbl_80395780 */
    VLC_DEFAULT_488 = 0xB80, /* lbl_80395880 */
    VLC_DEFAULT_48C = 0xC00  /* lbl_80395900 */
} MpegVlcDefaultOffset;
#endif
