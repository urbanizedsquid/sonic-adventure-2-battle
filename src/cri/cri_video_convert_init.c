/** Limited-range YUV lookup tables for converting decoded movie frames to RGB. */

#include "assets/main/cri_video_convert_init.inc"

#include <MAIN/cri_video_convert_local.h>

extern YuvComponentLookupTables yuv_component_lookup_tables;
/* Only the first word of each version record is used. */
extern const char *criYuvVersionString;
extern const char *criYuvConverterVersion;

const f32 videoConversionChannelMaximum =
ASSET_videoConversionChannelMaximum
;

static inline void CftFillLookup(YuvComponentLookupTables *tables)
{
    f32 *cr_to_green;
    f32 *cr_to_red;
    f32 *cb_to_blue;
    f32 *cb_to_green;
    f32 *y;
    int i;
    int luma;
    f32 value;

    y = tables->y;
    cb_to_green = tables->cb_to_green;
    cb_to_blue = tables->cb_to_blue;
    cr_to_red = tables->cr_to_red;
    cr_to_green = tables->cr_to_green;

    criYuvConverterVersion = criYuvVersionString;
    for (i = 0; i != 256; ++i) {
        luma = i - 16;
        value = 1.164f * (f32)luma;
        *y++ = value;
        value = -0.392f * (f32)(i - 128);
        *cb_to_green++ = value;
        value = 2.017f * (f32)(i - 128);
        *cb_to_blue++ = value;
        value = 1.596f * (f32)(i - 128);
        *cr_to_red++ = value;
        value = -0.813f * (f32)(i - 128);
        *cr_to_green++ = value;
    }
}

void CriInitializeYuvLookupTables(void)
{
    CftFillLookup(&yuv_component_lookup_tables);
}

YuvComponentLookupTables yuv_component_lookup_tables;

const char cri_video_convert_init_version_banner[] = {
ASSET_cri_video_convert_init_version_banner
};

const char *criYuvVersionString __attribute__((aligned(8))) = cri_video_convert_init_version_banner;
const char *criYuvConverterVersion __attribute__((aligned(8)));
