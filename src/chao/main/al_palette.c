#include "assets/ChaoMain/al_palette.inc"

#include <include/chao/shared/al_palette.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/GX/GXTexture.h>
#include <Dolphin/OS/OSCache.h>
#include <stl/stddef.h>
#include <stl/string.h>

/* Palette files expand to B, G, R, A bytes; the fourth component is not packed. */
typedef struct {
    u8 components[48 * 4];
} AL_SOURCE_PALETTE;

typedef struct {
    AL_SOURCE_PALETTE source[39];
    GXTlutObj tlut;
} AL_PALETTE_STORAGE;

AL_PALETTE_STORAGE gPalette;
extern const char PaletteArchiveNC00[];
extern const char PaletteArchiveNC01[];
extern const char PaletteArchiveHCZ[];
extern const char PaletteArchiveHCN[];
extern const char PaletteArchiveHCS[];
extern const char PaletteArchiveHCF[];
extern const char PaletteArchiveHCR[];
extern const char PaletteArchiveHCP[];
extern const char PaletteArchiveDC[];
extern const char PaletteArchiveHNZ[];
extern const char PaletteArchiveHNN[];
extern const char PaletteArchiveHNS[];
extern const char PaletteArchiveHNF[];
extern const char PaletteArchiveHNR[];
extern const char PaletteArchiveHNP[];
extern const char PaletteArchiveHSZ[];
extern const char PaletteArchiveHSN[];
extern const char PaletteArchiveHSS[];
extern const char PaletteArchiveHSF[];
extern const char PaletteArchiveHSR[];
extern const char PaletteArchiveHSP[];
extern const char PaletteArchiveHFZ[];
extern const char PaletteArchiveHFN[];
extern const char PaletteArchiveHFS[];
extern const char PaletteArchiveHFF[];
extern const char PaletteArchiveHFR[];
extern const char PaletteArchiveHFP[];
extern const char PaletteArchiveHRZ[];
extern const char PaletteArchiveHRN[];
extern const char PaletteArchiveHRS[];
extern const char PaletteArchiveHRF[];
extern const char PaletteArchiveHRR[];
extern const char PaletteArchiveHRP[];
extern const char PaletteArchiveHPZ[];
extern const char PaletteArchiveHPN[];
extern const char PaletteArchiveHPS[];
extern const char PaletteArchiveHPF[];
extern const char PaletteArchiveHPR[];
extern const char PaletteArchiveHPP[];

u32 TexBankList[6][3] = {
ASSET_TexBankList
};

char *alTexturePaletteFilenames[39] = {
    (char *)PaletteArchiveNC00, (char *)PaletteArchiveNC01, (char *)PaletteArchiveHCZ,
    (char *)PaletteArchiveHCN,  (char *)PaletteArchiveHCS,  (char *)PaletteArchiveHCF,
    (char *)PaletteArchiveHCR,  (char *)PaletteArchiveHCP,  (char *)PaletteArchiveDC,
    (char *)PaletteArchiveHNZ,  (char *)PaletteArchiveHNN,  (char *)PaletteArchiveHNS,
    (char *)PaletteArchiveHNF,  (char *)PaletteArchiveHNR,  (char *)PaletteArchiveHNP,
    (char *)PaletteArchiveHSZ,  (char *)PaletteArchiveHSN,  (char *)PaletteArchiveHSS,
    (char *)PaletteArchiveHSF,  (char *)PaletteArchiveHSR,  (char *)PaletteArchiveHSP,
    (char *)PaletteArchiveHFZ,  (char *)PaletteArchiveHFN,  (char *)PaletteArchiveHFS,
    (char *)PaletteArchiveHFF,  (char *)PaletteArchiveHFR,  (char *)PaletteArchiveHFP,
    (char *)PaletteArchiveHRZ,  (char *)PaletteArchiveHRN,  (char *)PaletteArchiveHRS,
    (char *)PaletteArchiveHRF,  (char *)PaletteArchiveHRR,  (char *)PaletteArchiveHRP,
    (char *)PaletteArchiveHPZ,  (char *)PaletteArchiveHPN,  (char *)PaletteArchiveHPS,
    (char *)PaletteArchiveHPF,  (char *)PaletteArchiveHPR,  (char *)PaletteArchiveHPP,
};
extern const f32 PaletteMaximumBlendRatio;
extern const f32 PaletteZeroBlendRatio;
extern const f32 PaletteNonzeroBlendMinimum;
extern const f32 PaletteMinimumAxisRatio;
void *MAlloc(u32 bytes);
s32 AL_PaletteLoadFile(const char *filename, NJS_TEXPALETTE *palette);
u32 AL_PaletteExpand6Bit(u32 value);
u32 AL_PaletteExpand5Bit(u32 value);
u32 AL_PaletteExpand4Bit(u32 value);
u32 AL_PaletteExpandInverseAlpha(u32 value);
void AL_PalettePanic(const char *message);
void njSetPaletteMode(s32 mode);
void OSReport(const char *format, ...);

typedef char source_palette_size[sizeof(AL_SOURCE_PALETTE) == 0xC0 ? 1 : -1];
typedef char texture_palette_size[sizeof(AL_TEXTURE_PALETTE) == 0x60 ? 1 : -1];
typedef char palette_tlut_offset[offsetof(AL_PALETTE_STORAGE, tlut) == 0x1D40 ? 1 : -1];
typedef char palette_storage_size[sizeof(AL_PALETTE_STORAGE) == 0x1D4C ? 1 : -1];
typedef char palette_task_param[offsetof(chaowk, pParamGC) == 0x5C ? 1 : -1];
typedef char palette_task_buffer[offsetof(chaowk, Shape.palette) == 0x670 ? 1 : -1];
typedef char palette_param_type[offsetof(CHAO_PARAM_GC, type) == 0x80 ? 1 : -1];
typedef char palette_param_h[offsetof(CHAO_PARAM_GC, body.HPos) == 0xA8 ? 1 : -1];
typedef char palette_param_v[offsetof(CHAO_PARAM_GC, body.VPos) == 0xAC ? 1 : -1];
typedef char palette_param_a[offsetof(CHAO_PARAM_GC, body.APos) == 0xB0 ? 1 : -1];
typedef char palette_param_growth[offsetof(CHAO_PARAM_GC, body.growth) == 0xC0 ? 1 : -1];
typedef char palette_file_mode[offsetof(NJS_TEXPALETTE, mode) == 4 ? 1 : -1];
typedef char palette_file_size[sizeof(NJS_TEXPALETTE) == 12 ? 1 : -1];




#pragma defer_codegen off

void alpalSetBank(task *tp, s32 bank)
{
    s32 kind;
    u32 *textures;
    s32 paletteBank;
    s32 index;
    switch (GET_CHAOWK(tp)->pParamGC->type) {
    case 2: kind = 0;
    break;
    case 6: kind = 1;
    break;
    case 9: kind = 2;
    break;
    case 12: kind = 3;
    break;
    case 15: kind = 4;
    break;
    case 18: kind = 5;
    break;
    default: return;
    }
    textures = TexBankList[kind];
    paletteBank = bank * 3;
    for (index = 0; index < 3; ++index, ++textures, ++paletteBank)
        njSetPaletteBankNum(*textures, paletteBank);
}

void AL_PaletteFree(task *tp)
{
    syFree(GET_CHAOWK(tp)->Shape.palette);
}

void ALPaletteInit(task *tp)
{
    GET_CHAOWK(tp)->Shape.palette = MAlloc(sizeof(AL_TEXTURE_PALETTE));
}

#pragma push
// DEV: The native color blend uses fused multiply-add operations.
#pragma fp_contract on
// DEV: Keep separate conversions for repeated source components.
#pragma opt_common_subs off
void AL_PaletteSetColorRatio(task *tp, CHAO_PARAM_GC *param, s32 bank)
{
    u8 type = param->type;
    s32 kind;
    u16 *palette = GET_CHAOWK(tp)->Shape.palette;
    switch (type) {
    case 2: kind = 0;
    break;
    case 6: kind = 9;
    break;
    case 9: kind = 15;
    break;
    case 12: kind = 21;
    break;
    case 15: kind = 27;
    break;
    case 18: kind = 33;
    break;
    default: return;
    }
    if (type == 2) {
        f32 h = param->body.HPos;
        u8 *base = gPalette.source[0].components;
        u8 *normal = gPalette.source[1].components;
        u8 *alignedBase = gPalette.source[2].components;
        u8 *alignedNormal = gPalette.source[3].components;
        u8 *horizontal = gPalette.source[7].components;
        u8 *vertical = gPalette.source[5].components;
        u8 *dark = gPalette.source[8].components;
        f32 inverseH;
        f32 weightH;
        f32 v = param->body.VPos;
        f32 inverseV;
        f32 weightV;
        f32 colorBlend = param->body.growth;
        f32 growth = colorBlend;
        f32 inverseGrowth;
        s32 color;
        u16 *output = palette;
        f32 alignment = param->body.APos;
        if (colorBlend > PaletteMaximumBlendRatio) growth = PaletteMaximumBlendRatio;
        if (PaletteZeroBlendRatio == h) h = PaletteNonzeroBlendMinimum;
        if (PaletteZeroBlendRatio == v) v = PaletteNonzeroBlendMinimum;
        if (h > PaletteMaximumBlendRatio) h = PaletteMaximumBlendRatio;
        else if (h < PaletteMinimumAxisRatio) h = PaletteMinimumAxisRatio;
        if (h < PaletteZeroBlendRatio) {
            horizontal = gPalette.source[6].components;
            h = -h;
        }
        if (v > PaletteMaximumBlendRatio) v = PaletteMaximumBlendRatio;
        else if (v < PaletteMinimumAxisRatio) v = PaletteMinimumAxisRatio;
        if (v < PaletteZeroBlendRatio) {
            vertical = gPalette.source[4].components;
            v = -v;
        }
        weightV = PaletteMaximumBlendRatio / (h + v);
        weightH = weightV * h;
        inverseH = PaletteMaximumBlendRatio - h;
        inverseV = PaletteMaximumBlendRatio - v;
        inverseGrowth = PaletteMaximumBlendRatio - growth;
        weightV *= v;
        if (alignment >= PaletteZeroBlendRatio) {
            f32 inverseAlignment;
            if (alignment > PaletteMaximumBlendRatio) alignment = PaletteMaximumBlendRatio;
            inverseAlignment = PaletteMaximumBlendRatio - alignment;
            for (color = 47; color >= 0; --color) {
                s32 channel;
                u8 red;
                u8 green;
                u8 blue;
                for (channel = 0; channel < 4; ++channel) {
                    f32 ordinaryColor;
                    u8 component;
                    colorBlend = (*alignedNormal * inverseH + *horizontal * h) * weightH
                               + (*alignedNormal * inverseV + *vertical * v) * weightV;
                    colorBlend = *alignedBase * inverseGrowth + colorBlend * growth;
                    ordinaryColor = *base * inverseGrowth + *normal * growth;
                    component = (s32)(ordinaryColor * inverseAlignment + colorBlend * alignment);
                    switch (channel) {
                    case 0: blue = component;
                    break;
                    case 1: green = component;
                    break;
                    case 2: red = component;
                    break;
                    case 3: break;
                    }
                    ++alignedBase;
                    ++alignedNormal;
                    ++horizontal;
                    ++vertical;
                    ++base;
                    ++normal;
                }
                *output++ = ((red & 0xF8) << 8) | ((green & 0xFC) << 3) | (blue >> 3);
            }
        } else {
            f32 inverseAlignment;
            if (alignment < PaletteMinimumAxisRatio) alignment = PaletteMinimumAxisRatio;
            alignment *= PaletteMinimumAxisRatio;
            inverseAlignment = PaletteMaximumBlendRatio - alignment;
            for (color = 47; color >= 0; --color) {
                s32 channel;
                u8 red;
                u8 green;
                u8 blue;
                for (channel = 0; channel < 4; ++channel) {
                    f32 ordinaryColor = *normal * growth;
                    f32 shade = *dark * alignment;
                    f32 blend = *base * inverseGrowth + ordinaryColor;
                    u8 component = (s32)(blend * inverseAlignment + shade);
                    switch (channel) {
                    case 0: blue = component;
                    break;
                    case 1: green = component;
                    break;
                    case 2: red = component;
                    break;
                    case 3: break;
                    }
                    ++base;
                    ++normal;
                    ++dark;
                }
                *output++ = ((red & 0xF8) << 8) | ((green & 0xFC) << 3) | (blue >> 3);
            }
        }
    } else {
        u8 normalByte;
        f32 h = param->body.HPos;
        f32 v = param->body.VPos;
        f32 blend = param->body.growth;
        f32 growth = blend;
        u8 *base = gPalette.source[kind].components;
        u8 *normal = gPalette.source[kind + 1].components;
        u8 *horizontal = gPalette.source[kind + 5].components;
        u8 *vertical = gPalette.source[kind + 3].components;
        f32 inverseH;
        f32 weightH;
        f32 inverseV;
        f32 weightV;
        f32 inverseGrowth;
        s32 color;
        u16 *output = palette;
        if (blend > PaletteMaximumBlendRatio) growth = PaletteMaximumBlendRatio;
        if (PaletteZeroBlendRatio == h) h = PaletteNonzeroBlendMinimum;
        if (PaletteZeroBlendRatio == v) v = PaletteNonzeroBlendMinimum;
        if (h > PaletteMaximumBlendRatio) h = PaletteMaximumBlendRatio;
        else if (h < PaletteMinimumAxisRatio) h = PaletteMinimumAxisRatio;
        if (h < PaletteZeroBlendRatio) {
            horizontal = gPalette.source[kind + 4].components;
            h = -h;
        }
        if (v > PaletteMaximumBlendRatio) v = PaletteMaximumBlendRatio;
        else if (v < PaletteMinimumAxisRatio) v = PaletteMinimumAxisRatio;
        if (v < PaletteZeroBlendRatio) {
            vertical = gPalette.source[kind + 2].components;
            v = -v;
        }
        weightV = PaletteMaximumBlendRatio / (h + v);
        weightH = weightV * h;
        inverseH = PaletteMaximumBlendRatio - h;
        inverseV = PaletteMaximumBlendRatio - v;
        inverseGrowth = PaletteMaximumBlendRatio - growth;
        weightV *= v;
        for (color = 47; color >= 0; --color) {
            s32 channel;
            u8 red;
            u8 green;
            u8 blue;
            for (channel = 0; channel < 4; ++channel) {
                u8 component;
                normalByte = *normal;
                blend = weightH * (normalByte * inverseH + *horizontal * h) + weightV * (normalByte * inverseV + *vertical * v);
                component = (s32)(*base * inverseGrowth + blend * growth);
                switch (channel) {
                case 0: blue = component;
                break;
                case 1: green = component;
                break;
                case 2: red = component;
                break;
                case 3: break;
                }
                ++base;
                ++normal;
                ++horizontal;
                ++vertical;
            }
            *output++ = ((red & 0xF8) << 8) | ((green & 0xFC) << 3) | (blue >> 3);
        }
    }
    DCStoreRange(palette, sizeof(AL_TEXTURE_PALETTE));
    {
        AL_PALETTE_STORAGE *storage = &gPalette;
        u16 *colors;
        s32 tlutBank;
        s32 index;
        tlutBank = bank * 3;
        for (colors = palette + (index = 0) * 16; index < 3; ++index, colors += 16, ++tlutBank) {
            GXInitTlutObj(&storage->tlut, colors, GX_TL_RGB565, 16);
            GXLoadTlut(&storage->tlut, tlutBank);
        }
    }
}
#pragma pop

const char ChaoPaletteLoadingMessage[] = {
ASSET_ChaoPaletteLoadingMessage
};
const char ChaoPaletteIllegalColorModeMessage[] = {
ASSET_ChaoPaletteIllegalColorModeMessage
};

void alpalLoadTexpalette(void)
{
    s32 index;
    NJS_TEXPALETTE palette;
    palette.palette = MAlloc(0x2800);
    for (index = 0; index < 39; ++index) {
        AL_SOURCE_PALETTE *destination;
        u16 mode;

        // DEV: original bug. A failed palette read leaves the mode unset or stale, and the loader still uses it.
        AL_PaletteLoadFile(alTexturePaletteFilenames[index], &palette);
        destination = &gPalette.source[index];

        OSReport(ChaoPaletteLoadingMessage, alTexturePaletteFilenames[index]);
        mode = palette.mode;
        switch (mode) {
        case NJD_TEXFMT_ARGB_1555: {
            u16 *source = palette.palette;
            u8 *out = (u8 *)destination;
            s32 color;
            for (color = 47; color >= 0; --color) {
                u32 value = *source++;
                *out++ = AL_PaletteExpand5Bit(value);
                *out++ = AL_PaletteExpand5Bit(value >> 5);
                *out++ = AL_PaletteExpand5Bit(value >> 10);
                *out++ = AL_PaletteExpandInverseAlpha(value >> 15);
            }
            break;
        }
        case NJD_TEXFMT_RGB_565: {
            u16 *source = palette.palette;
            u8 *out = (u8 *)destination;
            s32 color;
            for (color = 47; color >= 0; --color) {
                u32 value = *source++;
                *out++ = AL_PaletteExpand5Bit(value);
                *out++ = AL_PaletteExpand6Bit(value >> 5);
                *out++ = AL_PaletteExpand5Bit(value >> 11);
                *out++ = 255;
            }
            break;
        }
        case NJD_TEXFMT_ARGB_4444: {
            u16 *source = palette.palette;
            u8 *out = (u8 *)destination;
            s32 color;
            for (color = 47; color >= 0; --color) {
                u32 value = *source++;
                *out++ = AL_PaletteExpand4Bit(value);
                *out++ = AL_PaletteExpand4Bit(value >> 4);
                *out++ = AL_PaletteExpand4Bit(value >> 8);
                *out++ = AL_PaletteExpand4Bit(value >> 12);
            }
            break;
        }
        case NJD_TEXFMT_ARGB_8888:
                // DEV: original bug. ARGB8888 copies 48 bytes into the 48-color palette and leaves the rest untouched.
            memcpy(destination, palette.palette, 48);
            break;
        default:
            AL_PalettePanic(ChaoPaletteIllegalColorModeMessage);
            break;
        }
    }
    syFree(palette.palette);
    njSetPaletteMode(6);
}


#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"

extern void njGetTextureReadBuffer(void **, s32 *);

extern s32 GdfsReadTextureFile(const char *, void *, s32);

extern s32 gjReadTexturePalette(const void *, NJS_TEXPALETTE *);

extern const char ChaoPaletteSourceFilename[];

extern void OSPanic(const char *file, int line, const char *format, ...);

s32 AL_PaletteLoadFile(const char *name, NJS_TEXPALETTE *output)
{
    void *buffer;
    s32 length;
    njGetTextureReadBuffer(&buffer, &length);
    if (GdfsReadTextureFile(name, buffer, length) < 0) return -1;
    return gjReadTexturePalette(buffer, output);
}

u32 AL_PaletteExpand6Bit(u32 value) {
    return ((value & 63) << 2) | ((value & 63) >> 4);
}

u32 AL_PaletteExpand5Bit(u32 value) {
    return ((value & 31) << 3) | ((value & 31) >> 2);
}

u32 AL_PaletteExpand4Bit(u32 value) {
    return (value & 15) | ((value & 15) << 4);
}

u32 AL_PaletteExpandInverseAlpha(u32 value) {
    if (value & 1) return 0;
    return 255;
}

void AL_PalettePanic(const char *message)
{
    OSPanic(ChaoPaletteSourceFilename, 171, message);
}

const char ChaoPaletteSourceFilename[] ATTRIBUTE_ALIGN(4) = "al_palette.c";
