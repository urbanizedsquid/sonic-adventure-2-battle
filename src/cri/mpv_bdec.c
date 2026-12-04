#include "assets/main/mpv_bdec.inc"

#include "MAIN/cri_mpeg_dct_local.h"
#include "MAIN/cri_dct_local.h"
#include "MAIN/cri_time_math_local.h"

const s16 mpegInitialBlockMasks[16] = {
ASSET_mpegInitialBlockMasks
};

static const s8 zigzag_to_sequence[64] = {
ASSET_zigzag_to_sequence
};

static const u8 default_intra_quantization[64] = {
ASSET_default_intra_quantization
};

s8 mpegQuantizationScanOrder[64];
s8 mpegDefaultIntraQuantization[64];

/** Translate the bitstream's zigzag order and default quantization weights to the IDCT layout. */
void MPVBDEC_Init(MpegDctTables *destination)
{
    s8 sequential[64];
    s8 scan[64];
    s8 *default_quant = mpegDefaultIntraQuantization;
    s32 i;
    s8 *destination_scan;
    s16 *destination_masks;

    for (i = 0; i < 64; ++i) {
        sequential[i] = (s8)i;
    }
    MpegConvertDctScanOrder(sequential, scan);
    for (i = 0; i < 64; ++i) {
        mpegQuantizationScanOrder[i] = scan[zigzag_to_sequence[i]];
        default_quant[scan[i]] = default_intra_quantization[i];
    }

    destination_scan = destination->scan_order;
    if (destination_scan != 0) {
        memcpyd(destination_scan, mpegQuantizationScanOrder,
                    sizeof(mpegQuantizationScanOrder) / sizeof(u32));
    }

    destination_masks = destination->dc_prefix_masks;
    if (destination_masks != 0) {
        memcpyd(destination_masks, mpegInitialBlockMasks,
                   sizeof(mpegInitialBlockMasks) / sizeof(u32));
    }
}
