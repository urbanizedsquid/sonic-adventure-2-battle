/** MPEG motion compensation builds macroblocks from reference pictures and adds any coded residuals. */

#include "MAIN/cri_mpeg_prediction_local.h"
#include "MAIN/cri_mpeg_pixel_kernels_local.h"
#include "MAIN/cri_time_math_local.h"

/** Reconstruct skipped macroblocks with the current prediction mode and no residual coefficients. */
void MPV_ReplaySkippedMacroblocks(MpegPredictionWork *work, s32 count)
{
    s32 end = work->counter;
    s32 counter = (s32)((u32)end - (u32)count + 1u);
    MpegReplayCallback replay;
    work->block_mask = 0;
    replay = work->replay;
    for (; counter < end; ++counter) {
        work->counter = counter;
        replay(work);
    }
    work->counter = end;
}

f64 *MPV_CopyPredictionBlock(MpegPixelWork *work, f64 *temporary)
{
    const u8 *source = work->copy.source;
    u32 stride = (u32)work->copy.stride & ~7u;
    f64 *destination;
    temporary[0] = *(const f64 *)source;
    source += stride;
    temporary[1] = *(const f64 *)source;
    source += stride;
    temporary[2] = *(const f64 *)source;
    source += stride;
    temporary[3] = *(const f64 *)source;
    source += stride;
    temporary[4] = *(const f64 *)source;
    source += stride;
    temporary[5] = *(const f64 *)source;
    source += stride;
    temporary[6] = *(const f64 *)source;
    source += stride;
    temporary[7] = *(const f64 *)source;
    destination = work->copy.destination;
    destination[0] = temporary[0];
    destination[1] = temporary[1];
    destination[2] = temporary[2];
    destination[3] = temporary[3];
    destination[4] = temporary[4];
    destination[5] = temporary[5];
    destination[6] = temporary[6];
    destination[7] = temporary[7];
    return destination + 8;
}

void MPV_CopySkippedMacroblocks(MpegPredictionWork *work, s32 count)
{
    u8 *end;
    f64 *output;
    f64 *temporary;
    MpegDecoderBuffers *pictures = &work->pictures;
    MpegPicturePlanes *first;
    MpegPredictionOffset offset;
    MpegPicturePlanes *second;
    MpegPixelWork *pixels;
    s16 chromaStride;
    s16 lumaStride;
    s32 rowAdvance;

    first = &pictures->first;
    temporary = work->temporary;
    second = &pictures->second;
    pixels = &work->pixels;
    output = pictures->samples;
    lumaStride = first->lumaStride;
    chromaStride = first->chromaStride;
    end = (u8 *)output + (s32)((u32)count * sizeof(work->temporary));
    pictures->samples = (f64 *)(end - sizeof(work->temporary));
    /* The final macroblock of the run is decoded separately. */
    while ((count = (s32)((u32)count - 1U)) != 0) {
        const MpegPredictionCoordinate *coordinate = &work->coordinates[(u32)work->counter - (u32)count];
        s32 chromaPitch = first->chromaStride;
        s32 lumaPitch = first->lumaStride;
        s32 chromaY = coordinate->vertical * 8;
        s32 chromaX = coordinate->horizontal * 8;

        offset.chroma = chromaX + chromaY * chromaPitch;
        offset.luma = (s32)(((u32)chromaX << 1) + ((u32)chromaY << 1) * (u32)lumaPitch);

        pixels->copy.stride = chromaStride;
        pixels->copy.destination = output;
        pixels->copy.source = first->plane[0] + offset.chroma;
        pixels->copy.destination = MPV_CopyPredictionBlock(pixels, temporary);
        pixels->copy.source = first->plane[1] + offset.chroma;
        temporary += 8;
        output = MPV_CopyPredictionBlock(pixels, temporary);

        pixels->copy.stride = lumaStride;
        pixels->copy.destination = output;
        pixels->copy.source = first->plane[2] + offset.luma;
        temporary += 8;
        pixels->copy.destination = MPV_CopyPredictionBlock(pixels, temporary);
        pixels->copy.source += 8;
        temporary += 8;
        pixels->copy.destination = MPV_CopyPredictionBlock(pixels, temporary);
        rowAdvance = (lumaStride - 1) * 8;
        pixels->copy.source += rowAdvance;
        temporary += 8;
        pixels->copy.destination = MPV_CopyPredictionBlock(pixels, temporary);
        pixels->copy.source += 8;
        temporary += 8;
        output = MPV_CopyPredictionBlock(pixels, temporary);

        temporary = work->temporary;
        MPV_StorePredictionMacroblock(temporary, &offset, second);
    }
}

void MPV_StorePredictionMacroblock(const f64 *blocks, const MpegPredictionOffset *offset, const MpegPicturePlanes *picture)
{
    s32 stride;
    u8 *destination;
    u8 *rightDestination;
    const f64 *source;
    const f64 *right;
    s32 row;

    source = blocks;
    stride = picture->chromaStride & ~7;

    destination = picture->plane[0] + offset->chroma;
    for (row = 0; row < 7; ++row) {
        *(f64 *)destination = *source++;
        destination += stride;
    }
    *(f64 *)destination = *source++;

    right = source + 2 * 8;
    destination = picture->plane[1] + offset->chroma;
    for (row = 0; row < 7; ++row) {
        *(f64 *)destination = *source++;
        destination += stride;
    }
    *(f64 *)destination = *source++;

    destination = picture->plane[2] + offset->luma;
    stride = picture->lumaStride;
    rightDestination = destination + 8;
    *(f64 *)destination = *source++;
    /* Round the luma pitch down to a multiple of the eight-byte row width. */
    stride = (s32)((u32)stride / sizeof(f64) * sizeof(f64));
    destination += stride;
    *(f64 *)rightDestination = *right++;
    rightDestination += stride;
    for (row = 1; row < 8; ++row) {
        *(f64 *)destination = *source++;
        destination += stride;
        *(f64 *)rightDestination = *right++;
        rightDestination += stride;
    }

    source += 8;
    right += 8;
    for (row = 0; row < 7; ++row) {
        *(f64 *)destination = *source++;
        destination += stride;
        *(f64 *)rightDestination = *right++;
        rightDestination += stride;
    }
    *(f64 *)destination = *source;
    *(f64 *)rightDestination = *right;
}

void MPV_CombineBidirectionalPrediction(f64 *output, MpegPredictionIO *io, s32 mask)
{
    u8 *primary;
    u8 *secondary;
    const s16 *coefficients;
    const u8 *clamp;
    u32 active = (u32)mask;
    int block;
    int i;
    coefficients = io->coefficients;
    primary = io->primary;
    secondary = io->secondary;
    clamp = io->clamp;
    for (block = 0; block < 6; ++block) {
        if ((s32)active >= 0) {
            coefficients += 64;
            for (i = 0; i < 64; ++i) {
                *primary = (u8)((*primary + *secondary++ + 1) >> 1);
                ++primary;
            }
        } else {
            for (i = 0; i < 64; ++i) {
                *primary = clamp[*coefficients++ + ((*primary + *secondary++ + 1) >> 1)];
                ++primary;
            }
        }
        primary -= 64;
        {
            const f64 *words = (const f64 *)primary;
            for (i = 0; i < 8; ++i) {
                *output++ = *words++;
            }
            primary = (u8 *)words;
        }
        active <<= 1;
    }
}

void MPV_ApplyPredictionResiduals(f64 *output, MpegPredictionIO *io, s32 mask)
{
    u8 *pixels;
    const s16 *coefficients;
    const u8 *clamp;
    u32 active = (u32)mask;
    int block;
    int i;
    coefficients = io->coefficients;
    pixels = io->primary;
    clamp = io->clamp;
    for (block = 0; block < 6; ++block) {
        if ((s32)active >= 0)
            coefficients += 64;
        else {
            for (i = 0; i < 64; ++i)
                {
                *pixels = clamp[*pixels + *coefficients++];
                ++pixels;
            }
            pixels -= 64;
        }
        {
            const f64 *words = (const f64 *)pixels;
            for (i = 0; i < 8; ++i) {
                *output++ = *words++;
            }
            pixels = (u8 *)words;
        }
        active <<= 1;
    }
}

static inline void prediction_offsets_from_planes(MpegPredictionOffset *offsets,
                                                  const MpegPredictionCoordinate *position,
                                                  const MpegPicturePlanes *planes)
{
    s32 chromaStride = planes->chromaStride;
    s32 lumaStride = planes->lumaStride;
    s32 chromaY = position->vertical * 8;
    s32 chromaX = position->horizontal * 8;
    offsets->chroma = chromaX + chromaY * chromaStride;
    offsets->luma = (s32)(((u32)chromaX << 1) + ((u32)chromaY << 1) * (u32)lumaStride);
}

static inline const u8 *prediction_neighbor_row(s32 stride, s32 phase, const u8 *sample)
{
    return stride + phase + sample;
}

void MPV_PredictMacroblock(MpegPredictionWork *decoder, u8 *output,
                 MpegPredictionOffset *offset, const MpegPicturePlanes *planes,
                 const MpegMotionInput *motion)
{
    static MpegPixelKernel const mpeg_pixel_kernel_table[2][4] = {
        {MpegCopyPredictionBlock8x8, MpegPredictHorizontalHalfPel8x8, MpegPredictVerticalHalfPel8x8, MpegPredictHalfPixelXY8x8},
        {MpegCopyPredictionBlock8x8, MpegPredictHorizontalHalfPel8x8, MpegPredictVerticalHalfPel8x8, MpegPredictVerticalHalfPel8x8},
    };
    s32 lumaStride;
    s32 chromaStride;
    MpegPredictionOffset phase;
    s32 chromaPosition;
    s32 lumaPosition;
    VideoMotionWork *block;
    MpegPixelKernel chromaKernel;
    MpegPixelKernel lumaKernel;
    s32 mode;
    s32 index;
    const MpegPredictionCoordinate *coordinate;
    const MpegPixelKernel *kernels;
    u8 *source;
    s32 dx;
    s32 dy;
    MpegPredictionOffset column;
    MpegPredictionOffset origin;

    block = &decoder->pixels.kernel;
    coordinate = &decoder->coordinates[(u32)decoder->counter];
    mode = decoder->dispatch_mode;
    chromaStride = planes->chromaStride;
    lumaStride = planes->lumaStride;
    prediction_offsets_from_planes(offset, coordinate, planes);

    kernels = mpeg_pixel_kernel_table[mode];
    dx = motion->x;
    dy = motion->y;
    origin.chroma = offset->chroma;
    origin.luma = offset->luma;
    column.chroma = (dx / 2) >> 1;
    column.luma = dx >> 1;
    phase.chroma = (dx / 2) & 1;
    phase.luma = dx & 1;
    chromaPosition = (s32)((u32)origin.chroma + (u32)column.chroma +
                           (u32)((dy / 2) >> 1) * (u32)chromaStride);
    lumaPosition = (s32)((u32)origin.luma + (u32)column.luma +
                         (u32)(dy >> 1) * (u32)lumaStride);

    index = ((dy / 2) & 1) * 2;
    index += phase.chroma;
    chromaKernel = kernels[index];
    index = (dy & 1) * 2;
    index += phase.luma;
    lumaKernel = kernels[index];

    block->source_stride = chromaStride;
    block->block = output;
    source = planes->plane[0] + chromaPosition;
    block->source0 = source;
    block->source1 = prediction_neighbor_row(chromaStride, mode ? phase.chroma : 0, source);
    chromaKernel(block);

    block->block = output + 64;
    source = planes->plane[1] + chromaPosition;
    block->source0 = source;
    phase.chroma = mode ? phase.chroma : 0;
    block->source1 = prediction_neighbor_row(chromaStride, phase.chroma, source);
    chromaKernel(block);

    block->source_stride = lumaStride;
    block->block = output + 128;
    source = planes->plane[2] + lumaPosition;
    block->source0 = source;
    phase.luma = mode ? phase.luma : 0;
    block->source1 = prediction_neighbor_row(lumaStride, phase.luma, source);
    lumaKernel(block);

    block->block = output + 192;
    block->source0 += 8;
    block->source1 += 8;
    lumaKernel(block);

    block->block = output + 256;
    block->source0 += (lumaStride - 1) * 8;
    block->source1 += (lumaStride - 1) * 8;
    lumaKernel(block);

    block->block = output + 320;
    block->source0 += 8;
    block->source1 += 8;
    lumaKernel(block);
}

void MPV_PredictBidirectionalMacroblock(MpegPredictionWork *work)
{
    MpegPredictionOffset offset;
    MpegDecoderBuffers *pictures = &work->pictures;
    MpegPredictionIO *io = &work->io;
    MPV_PredictMacroblock(work, io->primary, &offset, &pictures->first, &work->first_motion);
    MPV_PredictMacroblock(work, io->secondary, &offset, &pictures->second, &work->second_motion);
    { f64 *output = pictures->samples;
    pictures->samples = output + 48;
    MPV_CombineBidirectionalPrediction(output, io, (s32)work->block_mask);
    }
}

void MPV_PredictBackwardMacroblock(MpegPredictionWork *work)
{
    MpegPredictionOffset offset;
    MpegDecoderBuffers *pictures = &work->pictures;
    MpegPredictionIO *io = &work->io;
    MPV_PredictMacroblock(work, io->primary, &offset, &pictures->second, &work->second_motion);
    { f64 *output = pictures->samples;
    pictures->samples = output + 48;
    MPV_ApplyPredictionResiduals(output, io, (s32)work->block_mask);
    }
}

void MPV_PredictForwardMacroblock(MpegPredictionWork *work)
{
    MpegPredictionOffset offset;
    MpegDecoderBuffers *pictures = &work->pictures;
    MpegPredictionIO *io = &work->io;
    MPV_PredictMacroblock(work, io->primary, &offset, &pictures->first, &work->first_motion);
    { f64 *output = pictures->samples;
    pictures->samples = output + 48;
    MPV_ApplyPredictionResiduals(output, io, (s32)work->block_mask);
    }
}

void MPV_PredictAndStoreMacroblock(MpegPredictionWork *work)
{
    MpegPredictionOffset offset;
    MpegDecoderBuffers *pictures = &work->pictures;
    MpegPredictionIO *io = &work->io;
    MPV_PredictMacroblock(work, io->primary, &offset, &pictures->first, &work->first_motion);
    { f64 *output = pictures->samples;
    pictures->samples = output + 48;
    MPV_ApplyPredictionResiduals(output, io, (s32)work->block_mask);
    }
    MPV_StorePredictionMacroblock((const f64 *)io->primary, &offset, &pictures->second);
}

void MPV_ConvertIntraBlocks(const s16 *coefficients, f64 *output,
                   const MpegBlockLayout *layout, const u8 *clamp)
{
    const MpegPredictionRow *entry;
    s32 block;
    s32 row;
    s32 column;
    const u8 *pixels;
    s32 stride;
    u8 *scan;

    entry = layout->row;
    for (block = 6; block > 0; --block) {
        pixels = scan = entry->destination;
        stride = entry->stride;
        ++entry;
        for (row = 0; row < 8; ++row) {
            for (column = 0; column < 8; ++column) {
                scan[column] = clamp[*coefficients++];
            }
            scan += stride;
        }

        for (row = 0; row < 7; ++row) {
            output[row] = *(const f64 *)pixels;
            pixels += stride & ~7;
        }
        output[7] = *(const f64 *)pixels;
        output += 8;
    }
}

typedef f64 MpegIntraSamples[6][8];
size_assert(MpegIntraSamples, 384);

void MPV_OutputIntraMacroblock(MpegPredictionWork *work)
{
    MpegDecoderBuffers *pictures = &work->pictures;
    MpegIntraSamples *cursor = (MpegIntraSamples *)pictures->samples;
    f64 *output = &(*cursor)[0][0];
    ++cursor;
    pictures->samples = (f64 *)cursor;
    MPV_ConvertIntraBlocks(work->coefficients, output, &work->secondary, work->clamp);
}

static inline void intra_picture_offsets(const MpegPredictionWork *work, s32 index,
                                         MpegPredictionOffset *offsets,
                                         const MpegPicturePlanes *planes)
{
    s32 row;
    s32 column;
    const MpegPredictionCoordinate *position = &work->coordinates[(u32)index];
    s32 chromaStride = planes->chromaStride;
    s32 lumaStride = work->pictures.second.lumaStride;
    s32 y;
    s32 x;

    row = (y = position->vertical) * 8;
    column = (x = position->horizontal) * 8;
    offsets->chroma = column + row * chromaStride;
    row = y * 16;
    column = x * 16;
    offsets->luma = column + row * lumaStride;
}

void MPV_StoreIntraMacroblock(MpegPredictionWork *work)
{
    s32 lumaStride;
    MpegPicturePlanes *planes;
    f64 *output;
    MpegDecoderBuffers *pictures;
    f64 *cursor;
    MpegPredictionOffset origin;
    MpegBlockLayout *layout;
    MpegPredictionRow *rows;

    pictures = &work->pictures;
    layout = &work->primary;
    rows = layout->row;
    cursor = pictures->samples;
    planes = &pictures->second;
    output = cursor;
    pictures->samples = output + 48;
    intra_picture_offsets(work, work->counter, &origin, planes);
    lumaStride = work->pictures.second.lumaStride;
    rows[0].destination = planes->plane[0] + origin.chroma;
    rows[1].destination = planes->plane[1] + origin.chroma;
    rows[2].destination = planes->plane[2] + origin.luma;
    rows[3].destination = rows[2].destination + 8;
    rows[4].destination = rows[2].destination + lumaStride * 8;
    rows[5].destination = rows[4].destination + 8;
    MPV_ConvertIntraBlocks(work->coefficients, output, layout, work->clamp);
}

void MPV_SetBlockLayoutMode(MpegPredictionWork *work)
{
    MpegBlockLayout *secondary = &work->secondary;
    MpegBlockLayout *primary = &work->primary;
    s32 value;
    if (work->mode_flag == 0) value = -1;
    else value = 4;
    secondary->mode = value;
    primary->mode = value;
}

void MPV_SetPictureBlockStrides(MpegPredictionWork *work)
{
    MpegBlockLayout *layout = &work->primary;
    MpegPredictionRow *rows = &work->primary.row[0];
    MpegPicturePlanes *planes = &work->pictures.second;
    layout->mode = work->mode_flag == 0 ? -1 : 4;
    rows[1].stride = rows[0].stride = planes->chromaStride;
    rows[5].stride = rows[4].stride = rows[3].stride = rows[2].stride = planes->lumaStride;
}

void MPV_SetScratchBlockRows(MpegPredictionWork *work)
{
    MpegBlockLayout *layout = &work->secondary;
    MpegPredictionRow *rows = &work->secondary.row[0];
    u8 *buffer = (u8 *)work->temporary;
    s32 value;
    if (work->mode_flag == 0) value = -1;
    else value = 4;
    layout->mode = value;
    rows[0].destination = buffer;
    rows[1].destination = buffer;
    rows[2].destination = buffer;
    rows[3].destination = buffer;
    rows[4].destination = buffer;
    rows[5].destination = buffer;
    rows[0].stride = 8;
    rows[1].stride = 8;
    rows[2].stride = 8;
    rows[3].stride = 8;
    rows[4].stride = 8;
    rows[5].stride = 8;
}

void MPV_InitPredictionWork(MpegPredictionWork *work)
{
    MpegInitPixelWorkspaceHook(&work->pixels);
    MPV_SetScratchBlockRows(work);
}

void MPV_InitSampleClampTable(void)
{
    u8 *p = mpegSampleClampStorage;
    s32 i;
    for (i = 0; i < 384; ++i) *p++ = 0;
    for (i = 0; i < 256; ++i) *p++ = (u8)i;
    for (i = 0; i < 384; ++i) *p++ = 255;
    cri_mpeg_prediction_clamp = mpegSampleClampStorage + 384;
}

void MPV_SetSampleClampStorage(void *storage)
{
    MPV_InitSampleClampTable();
    if (storage) {
        memcpyd(storage, mpegSampleClampStorage, 256);
        cri_mpeg_prediction_clamp = (u8 *)storage + 0x180;
    }
}

u8 mpegSampleClampStorage[1024];
u8 *cri_mpeg_prediction_clamp;
