/** Sofdec clock comparisons determine when queued pictures can be presented and convert MPEG timecodes to playback ticks. */

#include "assets/main/sfd_tim.inc"

#include "MAIN/cri_sofdec_channel_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "cri/cri_sofdec_decode_local.h"

int sofdecSourceAudioClock;
int sofdecConvertedAudioClock;
int sofdecSourceClockLimit;
int sofdecConvertedClockLimit;

typedef struct SofdecClockAdjustment {
    int result;
    int output_scale;
    int delta;
} SofdecClockAdjustment;
size_assert(SofdecClockAdjustment, 12);

int CriSofdecGetClockStep(void *decoder)
{
    return SOFDEC_CLOCK(decoder)->step;
}

static inline void SofdecQueryPlaybackClock(void *decoder, int *position, int *scale, void *token)
{
    SofdecClockQuery callback;

    CriSofdecLockService(token);
    callback = SOFDEC_CLOCK_READER(decoder, CriSofdecGetDecoderOption(decoder, 15));
    if (!callback) {
        callback = SofdecClockReadInitialPosition;
    }
    callback(decoder, position, scale);
    CriSofdecUnlockService(token);
}

static inline void SofdecReadClock(SofdecContext *context, int *position, int *scale, int *token)
{
    if (context->clock.position == -5) {
        SofdecQueryPlaybackClock(context, position, scale, token);
    } else {
        const SofdecClock *clock = &context->clock;
        *position = clock->position;
        *scale = clock->scale;
    }
}

int CriSofdecPlaybackDeadlineReached(void *decoder)
{
    SofdecContext *context = decoder;
    const SofdecClock *clock = &context->clock;
    int position;
    int scale;
    int offset;
    int token;
    SofdecPacketTime deadline;

    deadline.value = clock->position230;
    deadline.scale = clock->scale234;
    if (context->data.arrays.secondary[0] == 0) {
        return 1;
    }
    if (deadline.value == -5) {
        return 0;
    }
    SofdecReadClock(context, &position, &scale, &token);
    offset = (int)((u32)deadline.scale * 2000) / 59940;
    deadline.value += (u32)offset;
    if (UTY_CmpTime(deadline.value, deadline.scale, position, scale) != 0) {
        return 1;
    }
    return 0;
}

void SofdecCompareTimeWithTolerance(void *decoder, int *result, f32 time, f32 reference)
{
    SofdecContext *context = decoder;
    SofdecClock *clock = &context->clock;
    f32 tolerance = (f32)context->data.arrays.options[46];

    if (reference + tolerance < time) {
        *result = 0;
        return;
    }
    if (reference - tolerance >= time) {
        *result = 1;
        if (clock->last_time != time && clock->changed_time != time) {
            clock->changed_time = time;
            clock->comparison_count = (int)((u32)clock->comparison_count + 1);
        }
    } else {
        const int threshold = (sofdecService.mode.clock_rate == 59940 &&
                               context->data.arrays.primary[5] <= 2 && clock->step == 1000)
                                  ? 1
                                  : 0;
        if (clock->comparison_count <= threshold) {
            *result = clock->previous_result;
        } else if (reference < time) {
            *result = 0;
        } else {
            *result = 1;
        }
        clock->comparison_count = 0;
        clock->previous_result = *result;
        clock->last_time = time;
    }
}

/** Compare a picture timestamp with the active clock after accounting for its time scale and playback offset. */
void SofdecCompareClockPosition(void *decoder, int position, int scale, int *result, int offset)
{
    SofdecContext *context = decoder;
    const SofdecService *service = &sofdecService;
    const SofdecChannelHead *mode = &service->mode;
    int clock_position;
    int clock_scale;
    int adjustment;
    f32 time;
    f32 reference;

    const SofdecClock *cached_clock = &context->clock;
    int compare_mode;
    u32 token;

    if (cached_clock->position == -5) {
        SofdecQueryPlaybackClock(decoder, &clock_position, &clock_scale, &token);
    } else {
        clock_position = cached_clock->position;
        clock_scale = cached_clock->scale;
    }
    if (clock_scale == 1) {
        SofdecClock *active;
        int requested_position;
        int requested_scale;
        int accumulated;
        int rate;

        if (clock_position == -2) {
            *result = 1;
            return;
        }
        active = &context->clock;
        if (context->clock.accumulated < 0) {
            active->accumulated = 0;
            *result = 1;
            return;
        }
        requested_position = position;
        requested_scale = scale;
        accumulated = active->accumulated;
        rate = mode->clock_rate;
        if (UTY_CmpTime(requested_position, requested_scale, accumulated, rate) != 0) {
            *result = 1;
        } else {
            *result = 0;
        }
        return;
    }
    adjustment = (int)((u32)clock_scale * (u32)offset) / mode->clock_rate;
    clock_position = (int)((u32)clock_position + (u32)adjustment);
    {
        f32 requested_numerator = 10000.0f * (f32)position;
        f32 clock_numerator = 10000.0f * (f32)clock_position;

        compare_mode = context->data.arrays.options[15];
        time = requested_numerator / (f32)scale;
        reference = clock_numerator / (f32)clock_scale;
        if (compare_mode == 2) {
            SofdecCompareTimeWithTolerance(decoder, result, time, reference);
        } else if (time <= reference) {
            *result = 1;
        } else {
            *result = 0;
        }
    }
}

/** Gate display on the picture timestamp unless immediate output is enabled. */
int SofdecIsPictureTimeReady(void *decoder, void *packet)
{
    int enabled;
    int time;
    int scale;
    int result;
    int *options;
    if (packet == NULL)
        return 0;
    enabled = SOFDEC_OPTIONS(decoder)[14];
    options = ((SofdecContext *)decoder)->data.arrays.options;
    scale = ((const SofdecFrameView *)packet)->scale;
    time = ((const SofdecFrameView *)packet)->sequence;
    if (enabled)
        return 1;
    SofdecCompareClockPosition(decoder, time, scale, &result, options[44]);
    return result;
}

void SofdecAdvanceFrameClock(void *decoder, int mode)
{
    u32 token;
    SofdecContext *context = decoder;

    CriSofdecLockService(&token);
    switch (mode) {
    case 2: {
        int numerator;
        int denominator;
        int delta;
        int rate_index;
        int scale;
        int rate;
        SofdecClock *clock;
        const SofdecChannelHead *timing;

        rate_index = context->data.arrays.primary[5];
        if (rate_index == 0) {
            numerator = 0;
            denominator = 0x7512;
        } else {
            denominator =
                *(const int *)((u32)sofdecPictureClockRates + (u32)rate_index * sizeof(int));
            numerator = 1000;
        }
        timing = &sofdecService.mode;
        clock = &context->clock;
        rate = denominator;
        scale = numerator;
        delta = muldiv(timing->clock_rate, scale, rate);
        clock->elapsed = (int)((u32)clock->elapsed + (u32)delta);
        clock->accumulated = (int)((u32)clock->accumulated + (u32)delta);
        break;
    }
    case 0:
    case 1:
    default:
        break;
    }
    CriSofdecUnlockService(&token);
}

void SofdecTimeCodeDrop60(int rate, const SofdecTimeFields *time, int *value, int *out_rate)
{
    s32 hour = time->hours;
    s32 minute = time->minutes;
    s32 second = time->seconds;
    s32 frame = time->frames;
    s32 adjustment = time->adjustment;
    u32 picture = (u32)frame + (u32)adjustment;
    u32 total = (u32)hour * 215892U + (u32)minute * 3598U + (u32)(minute / 10) * 2U +
                (u32)second * 60U + picture;

    *value = (int)(total * 1000U);
    *out_rate = rate;
}

void SofdecTimeCodeDrop30(int rate, const SofdecTimeFields *time, int *value, int *out_rate)
{
    s32 hour = time->hours;
    s32 minute = time->minutes;
    s32 second = time->seconds;
    s32 frame = time->frames;
    s32 adjustment = time->adjustment;
    u32 picture = (u32)frame + (u32)adjustment;
    u32 total = (u32)hour * 107892U + (u32)minute * 1798U + (u32)(minute / 10) * 2U +
                (u32)second * 30U + picture;

    *value = (int)(total * 1000U);
    *out_rate = rate;
}

void SofdecTimeCodeDrop24(int rate, const SofdecTimeFields *time, int *value, int *out_rate)
{
    s32 hour = time->hours;
    s32 minute = time->minutes;
    s32 second = time->seconds;
    s32 frame = time->frames;
    s32 adjustment = time->adjustment;
    u32 picture = (u32)frame + (u32)adjustment;
    u32 total = (u32)hour * 86292U + (u32)minute * 1438U + (u32)(minute / 10) * 2U +
                (u32)second * 24U + picture;

    *value = (int)(total * 1000U);
    *out_rate = rate;
}

void SofdecTimeCode60(int rate, const SofdecTimeFields *time, int *value, int *out_rate)
{
    u32 hour_ticks = (u32)time->hours * 216000000U;
    u32 minute_ticks = (u32)time->minutes * 3600000U;
    u32 second_ticks = (u32)time->seconds * 60000U;
    u32 frame_ticks = ((u32)time->frames + (u32)time->adjustment) * 1000U;
    u32 ticks = minute_ticks + hour_ticks + second_ticks + frame_ticks;

    *value = (int)ticks;
    *out_rate = 60000;
    *out_rate = rate;
}

void SofdecTimeCode30(int rate, const SofdecTimeFields *time, int *value, int *out_rate)
{
    u32 hour_ticks = (u32)time->hours * 108000000U;
    u32 minute_ticks = (u32)time->minutes * 1800000U;
    u32 second_ticks = (u32)time->seconds * 30000U;
    u32 frame_ticks = ((u32)time->frames + (u32)time->adjustment) * 1000U;
    u32 ticks = minute_ticks + hour_ticks + second_ticks + frame_ticks;

    *value = (int)ticks;
    *out_rate = 30000;
    *out_rate = rate;
}

void SofdecTimeCode24(int rate, const SofdecTimeFields *time, int *value, int *out_rate)
{
    u32 hour_ticks = (u32)time->hours * 86400000U;
    u32 minute_ticks = (u32)time->minutes * 1440000U;
    u32 second_ticks = (u32)time->seconds * 24000U;
    u32 frame_ticks = ((u32)time->frames + (u32)time->adjustment) * 1000U;
    u32 ticks = minute_ticks + hour_ticks + second_ticks + frame_ticks;

    *value = (int)ticks;
    *out_rate = 24000;
    *out_rate = rate;
}

void SofdecTimeCodeAtRate(int rate, const SofdecTimeFields *time, int *value, int *out_rate)
{
    u32 hour_seconds = (u32)time->hours * 3600U;
    u32 minute_seconds = (u32)time->minutes * 60U;
    u32 seconds = (u32)time->seconds;
    u32 frame_ticks = ((u32)time->frames + (u32)time->adjustment) * 1000U;
    u32 elapsed_seconds = minute_seconds + hour_seconds + seconds;
    u32 clock_ticks = elapsed_seconds * (u32)rate;

    *value = (int)(frame_ticks + clock_ticks);
    *out_rate = rate;
}

void SofdecConvertTimeCode(SofdecTimeFields *key, int *output, int *status)
{
    int rate;
    SofdecTimeConverter callback;
    const SofdecTimeConverter(*callbacks)[2] = sofdec_time_converter_table.pair;
    rate = sofdecPictureClockRates[key->type];
    callback = callbacks[key->type][key->mode];

    if (callback == 0) {
        CriSofdecReportError(0, (int)0xFF000221);
        *output = 0;
        *status = 1;
    } else {
        callback(rate, key, output, status);
    }
}

void SofdecSetClockReader(void *decoder, SofdecClockQuery callback, int index)
{
    SOFDEC_CLOCK_READER(decoder, index) = callback;
}

int SofdecCompareTime(int first, int second, int third, int fourth)
{
    return UTY_CmpTime(first, second, third, fourth);
}

int SofdecHasActiveClock(void *decoder, int *position, int *scale)
{
    int state = SOFDEC_RUN(decoder)->state;
    if (state != 4 && state != -4 && state != 6 && state != -6) {
        *position = -1;
        *scale = 1;
        return 0;
    }
    return 1;
}

static inline int SofdecActiveDecoder(void *decoder, int *position, int *scale)
{
    int state = SOFDEC_RUN(decoder)->state;
    if (state != 4 && state != -4 && state != 6 && state != -6) {
        *position = -1;
        *scale = 1;
        return 0;
    }
    return 1;
}

int SofdecClockCheckDecoder(void *decoder, int *position, int *scale)
{
    if (!SofdecActiveDecoder(decoder, position, scale))
        return 0;
    return 0;
}

int SofdecClockReadElapsed(void *decoder, int *position, int *scale)
{
    if (!SofdecActiveDecoder(decoder, position, scale))
        return 0;
    *position = ((SofdecContext *)decoder)->clock.elapsed;
    *scale = SOFDEC_GLOBAL_RATE;
    return 0;
}

int SofdecClockReadInitialPosition(void *decoder, int *position, int *scale)
{
    if (!SofdecActiveDecoder(decoder, position, scale))
        return 0;
    *position = -2;
    *scale = 1;
    return 0;
}

int SofdecCallClockReader(void *decoder, int *position, int *scale)
{
    SofdecClockQuery defaultReader;
    u32 token;
    SofdecClockQuery callback;
    int result;
    int index;

    CriSofdecLockService(&token);
    index = CriSofdecGetDecoderOption(decoder, 15);
    callback = SOFDEC_CLOCK_READER(decoder, index);
    if (!callback) {
        defaultReader = SofdecClockReadInitialPosition;
        callback = defaultReader;
    }
    result = callback(decoder, position, scale);
    CriSofdecUnlockService(&token);
    return result;
}

static inline int SofdecReadUncachedClock(void *decoder, int *position, int *scale)
{
    SofdecClockQuery defaultReader;
    u32 token;
    SofdecClockQuery callback;
    int result;

    CriSofdecLockService(&token);
    callback = SOFDEC_CLOCK_READER(decoder, CriSofdecGetDecoderOption(decoder, 15));
    if (!callback) {
        defaultReader = SofdecClockReadInitialPosition;
        callback = defaultReader;
    }
    result = callback(decoder, position, scale);
    CriSofdecUnlockService(&token);
    return result;
}

int SofdecGetClockPosition(void *decoder, int *position, int *scale)
{
    SofdecContext *context = decoder;
    const SofdecClock *clock = &context->clock;

    if (clock->position == -5) {
        return SofdecReadUncachedClock(decoder, position, scale);
    }
    *position = clock->position;
    *scale = clock->scale;
    return 0;
}

static inline int SofdecAdjustClock(void *decoder, int *position, int *scale)
{
    SofdecClock *clock = &((SofdecContext *)decoder)->clock;
    SofdecClockRange *alternate = &((SofdecContext *)decoder)->clock.ranges[5];
    SofdecClockAdjustment adjustment;

    if (((SofdecContext *)decoder)->clock.position == -5) {
        adjustment.result = SofdecCallClockReader(decoder, position, scale);
    } else {
        adjustment.result = 0;
        *position = clock->position;
        *scale = clock->scale;
    }
    adjustment.output_scale = *scale;
    if (adjustment.output_scale == 1)
        return adjustment.result;
    if (adjustment.output_scale == clock->base_scale) {
        *position = (int)((u32)*position + (u32)clock->base_position);
    } else if (alternate->values[0] != 0) {
        adjustment.delta = muldiv(alternate->limit, adjustment.output_scale, alternate->scale);
        *position = (int)((u32)*position + (u32)adjustment.delta);
    }
    return adjustment.result;
}

int SofdecGetAdjustedClock(void *decoder, int *position, int *scale)
{
    SofdecClock *clock = &((SofdecContext *)decoder)->clock;
    SofdecClockRange *alternate = &((SofdecContext *)decoder)->clock.ranges[5];
    SofdecClockAdjustment adjustment;

    if (((SofdecContext *)decoder)->clock.position == -5) {
        adjustment.result = SofdecCallClockReader(decoder, position, scale);
    } else {
        adjustment.result = 0;
        *position = clock->position;
        *scale = clock->scale;
    }
    adjustment.output_scale = *scale;
    if (adjustment.output_scale == 1)
        return adjustment.result;
    if (adjustment.output_scale == clock->base_scale) {
        *position = (int)((u32)*position + (u32)clock->base_position);
    } else if (alternate->values[0] != 0) {
        adjustment.delta = muldiv(alternate->limit, adjustment.output_scale, alternate->scale);
        *position = (int)((u32)*position + (u32)adjustment.delta);
    }
    return adjustment.result;
}

int SofdecQueryAdjustedClock(void *decoder, int *position, int *scale)
{
    if (CriSofdecValidatePlayer(decoder) != 0)
        return CriSofdecReportError(0, (int)0xFF000121);
    return SofdecAdjustClock(decoder, position, scale);
}

void SofdecSetClockBase(SofdecClock *clock, int first, int second)
{
    clock->base_position = first;
    clock->base_scale = second;
}

int SofdecConvertClockLimit(SofdecClock *clock, int scale, int *using_alternate)
{
    int value;
    int rate;
    int converted;
    SofdecClockRange *fallback = &clock->ranges[4];
    SofdecClockRange *alternate = &clock->ranges[5];

    *using_alternate = alternate->values[0];
    if (*using_alternate != 0) {
        value = alternate->limit;
        rate = alternate->scale;
    } else if (fallback->limit >= 0) {
        value = fallback->limit;
        rate = fallback->scale;
    } else {
        return -1;
    }
    converted = muldiv(value, scale, rate);
    sofdecSourceClockLimit = value;
    sofdecConvertedClockLimit = converted;
    return converted;
}

int SofdecConvertAudioClockPosition(SofdecClock *clock, int scale)
{
    int result;
    if (clock->position114 < 0)
        return -1;
    result = muldiv(clock->position114, scale, 22500);
    sofdecSourceAudioClock = clock->position114;
    sofdecConvertedAudioClock = result;
    return result;
}

int SofdecCheckAudioClockTimeout(void *decoder)
{
    int expired;
    int delta;
    struct {
        int limit;
        void *decoder;
    } request;
    request.decoder = decoder;

    if (CriSofdecGetDecoderOption(request.decoder, 6) == 0)
        expired = 0;
    else if ((request.limit = CriSofdecGetDecoderOption(request.decoder, 0x33)) == 0)
        expired = 0;
    else {
        delta = (int)((u32)((SofdecContext *)request.decoder)->clock.elapsed -
                      (u32)((SofdecContext *)request.decoder)->clock.changed_at);
        if (delta / SOFDEC_GLOBAL_RATE > request.limit)
            expired = 1;
        else
            expired = 0;
    }
    if (expired) {
        CriSofdecReportError(request.decoder, (int)0xFF000222);
        return 1;
    }
    return 0;
}

int SofdecShouldAdvanceElapsedClock(void *decoder)
{
    SofdecClock *clock;
    int scale;
    int position;
    struct {
        SofdecPacketTime time;
        int ready;
    } source;
    int *stream_state;

    if (((SofdecContext *)decoder)->run.state != 4)
        return 0;
    if (((SofdecContext *)decoder)->run.enabled != 0)
        return 0;
    clock = SOFDEC_CLOCK(decoder);
    source.time.scale = clock->ranges[5].scale;
    source.time.value = clock->concatTime;
    stream_state = clock->ranges[1].values;
    if (CriSofdecGetDecoderOption(decoder, 5) == 0) {
        source.ready = 0;
    } else if (*stream_state == 0) {
        if (SofdecHasActiveClock(decoder, &position, &scale) != 0) {
            position = ((SofdecContext *)decoder)->clock.elapsed;
            scale = SOFDEC_GLOBAL_RATE;
        }
        if (UTY_CmpTime(source.time.value, source.time.scale, position, scale) != 0)
            source.ready = 1;
        else
            goto not_ready;
    } else {
    not_ready:
        source.ready = 0;
    }
    if (source.ready != 0)
        return 0;
    return 1;
}

static inline void SofdecAdvanceClockValue(int *value, const int *step)
{
    *value += (u32)*step;
}

static inline void SofdecServiceClock(SofdecContext *decoder)
{
    SofdecClock *clock;
    u32 callback_token;
    int advance;
    int position;
    int scale;
    SofdecClockQuery callback;

    if (decoder->run.state == 0) {
        return;
    }
    clock = &decoder->clock;
    if (SofdecShouldAdvanceElapsedClock(decoder) != 0) {
        SofdecAdvanceClockValue(&clock->elapsed, &clock->step);
    }
    if (clock->accumulated == -1) {
        advance = 0;
    } else if (decoder->run.previous_state != 4) {
        advance = 0;
    } else {
        advance = 1;
    }
    if (advance != 0) {
        SofdecAdvanceClockValue(&clock->accumulated, &clock->step);
    }
    CriSofdecLockService(&callback_token);
    callback = decoder->clock.readers[CriSofdecGetDecoderOption(decoder, 15)];
    if (callback == 0) {
        callback = SofdecClockReadInitialPosition;
    }
    callback(decoder, &position, &scale);
    CriSofdecUnlockService(&callback_token);
    if (clock->position != position || clock->scale != scale) {
        clock->changed_at = clock->elapsed;
        clock->position = position;
        clock->scale = scale;
    }
    decoder->run.dirty = 1;
}

void SofdecUpdateClockService(void)
{
    u8 framePad[8]; // stack padding
    u32 outer_token;
    SofdecContext *decoder;
    int index;
    int count;

    CriSofdecLockService(&outer_token);
    SOFDEC_GLOBAL_TICKS = (int)((u32)SOFDEC_GLOBAL_TICKS + 1);
    index = 0;
    count = SOFDEC_GLOBAL_POOL->count;
    decoder = SOFDEC_GLOBAL_POOL->contexts;
    while (index < count) {
        SofdecServiceClock(decoder);
        decoder++;
        index++;
    }
    CriSofdecUnlockService(&outer_token);
}

int SofdecClockGetDeadline(void *decoder, int position)
{
    int base = ((SofdecClock *)decoder)->delta.previous;
    int first = ((SofdecClock *)decoder)->delta.smoothed;
    int second = ((SofdecClock *)decoder)->delta.maximum;
    int first_end = (int)((u32)base + (u32)first);
    int second_end = (int)((u32)base + (u32)second);

    if (position < first_end)
        return first_end;
    if (position < second_end)
        return second_end;
    return 0x7FFFFFFF;
}

/** Track observed clock intervals, raising the estimate immediately and letting it fall gradually. */
void SofdecClockUpdateDelta(SofdecClock *clock, int now)
{
    s32 delta;
    s32 adjustment;
    if (clock->delta.previous == -5) {
        clock->delta.previous = now;
        return;
    }
    if ((delta = now - clock->delta.previous) == 0)
        return;
    clock->delta.previous = now;
    clock->delta.maximum = clock->delta.maximum > delta ? clock->delta.maximum : delta;
    clock->delta.minimum = clock->delta.minimum < delta ? clock->delta.minimum : delta;
    if (clock->delta.smoothed == 0x7fffffff) {
        clock->delta.smoothed = delta;
        return;
    }
    if (clock->delta.smoothed <= delta) {
        clock->delta.smoothed = delta;
        return;
    }
    adjustment = (clock->delta.smoothed - delta) / 8;
    if (adjustment != 0)
        clock->delta.smoothed -= adjustment;
    else
        clock->delta.smoothed = delta;
}

void SofdecClockInitRange(SofdecClockRange *record, int limit)
{
    record->values[0] = 0;
    record->values[1] = 0;
    record->values[2] = 0;
    record->values[3] = 0;
    record->values[4] = 0;
    record->values[5] = 0;
    record->values[6] = 0;
    record->values[7] = 0;
    record->limit = limit;
    record->scale = 1;
}

void SofdecClockInit(void *decoder, SofdecClock *clock)
{
    s32 i;

    SOFDEC_CLOCK_READER(decoder, 0) = SofdecClockReadInitialPosition;
    SOFDEC_CLOCK_READER(decoder, 1) = SofdecClockReadElapsed;
    SOFDEC_CLOCK_READER(decoder, 2) = 0;
    SOFDEC_CLOCK_READER(decoder, 3) = SofdecClockCheckDecoder;
    SOFDEC_CLOCK_READER(decoder, 4) = 0;
    clock->state = 0;
    for (i = 0; i < 8; i++)
        clock->ranges[3].values[i] = 0;
    clock->ranges[3].limit = 0;
    clock->ranges[3].scale = 1;
    for (i = 0; i < 8; i++)
        clock->ranges[0].values[i] = 0;
    clock->ranges[0].limit = 0x7FFFFFFF;
    clock->ranges[0].scale = 1;
    for (i = 0; i < 8; i++)
        clock->ranges[1].values[i] = 0;
    clock->ranges[1].limit = -1;
    clock->ranges[1].scale = 1;
    for (i = 0; i < 8; i++)
        clock->ranges[2].values[i] = 0;
    clock->ranges[2].limit = -1;
    clock->ranges[2].scale = 1;
    for (i = 0; i < 8; i++)
        clock->ranges[4].values[i] = 0;
    clock->ranges[4].limit = -1;
    clock->ranges[4].scale = 1;
    for (i = 0; i < 8; i++)
        clock->ranges[5].values[i] = 0;
    clock->ranges[5].limit = 0x7FFFFFFF;
    clock->ranges[5].scale = 1;
    clock->base_position = 0;
    clock->base_scale = 0;
    clock->clockOrigin = -1;
    clock->position114 = -1;
    clock->concatTime = 0;
    clock->concatHistoryIndex = 0;
    for (i = 0; i < 32; i++)
        clock->historyA[i] = 0;
    clock->enabledA = 1;
    clock->audioSampleTotal = 0;
    clock->sampleQueueWrite = 0;
    clock->sampleQueueRead = 0;
    for (i = 0; i < 32; i++)
        clock->historyB[i] = 0;
    clock->position230 = -5;
    clock->scale234 = 1;
    clock->position = -5;
    clock->scale = 1;
    clock->delta.previous = -5;
    clock->delta.smoothed = 0x7FFFFFFF;
    clock->delta.maximum = 0;
    clock->delta.minimum = 0x7FFFFFFF;
    clock->preElapsedResetWord = 0;
    clock->elapsed = 0;
    clock->step = 1000;
    clock->bypassPlaybackThreshold = 0;
    clock->preEnableResetWord = 0;
    clock->enabled264 = 1;
    clock->comparison_count = 100;
    clock->changed_time = -1.0f;
    clock->previous_result = 0;
    clock->last_time = -1.0f;
    clock->accumulated = -1;
    clock->changed_at = clock->elapsed;
}

void SofdecFinishChannelHead(SofdecChannelHead *record)
{
}

void SofdecInitChannelHead(SofdecChannelHead *record, int value)
{
    record->state = 0;
    record->position = 0;
    record->clock_rate = value;
}

const int sofdecPictureClockRates[9] = {ASSET_sofdecPictureClockRates};

const SofdecTimeConverterTable sofdec_time_converter_table = {
    {
        {NULL, NULL},
        {SofdecTimeCode24, SofdecTimeCodeDrop24},
        {SofdecTimeCodeAtRate, SofdecTimeCodeAtRate},
        {SofdecTimeCodeAtRate, SofdecTimeCodeAtRate},
        {SofdecTimeCode30, SofdecTimeCodeDrop30},
        {SofdecTimeCodeAtRate, SofdecTimeCodeAtRate},
        {SofdecTimeCodeAtRate, SofdecTimeCodeAtRate},
        {SofdecTimeCode60, SofdecTimeCodeDrop60},
        {SofdecTimeCodeAtRate, SofdecTimeCodeAtRate},
    },
    NULL,
};
