#include "cri/cri_recursive_lock_local.h"

void ADXCRS_Unlock(void)
{
    --criRecursiveLockDepth;
    if (criRecursiveLockDepth == 0)
        SVM_Unlock();
}

void ADXCRS_Lock(void)
{
    if (criRecursiveLockDepth == 0)
        SVM_Lock();
    ++criRecursiveLockDepth;
}

void ADXCRS_Init(void)
{
    criRecursiveLockDepth = 0;
}

volatile s32 criRecursiveLockDepth;

#include <MAIN/cri_adx_header_local.h>

/* ADX header validation, metadata decoding and marker scanning. */

#include <types.h>

#define READ_BE32(p) (((u32)(p)[0] << 24) | ((u32)(p)[1] << 16) | ((u32)(p)[2] << 8) | (p)[3])

s32 ADX_DecodeFooter(const u8 *data, s32 size, s16 *offset)
{
    const AdxAlignedHeader *header = (const AdxAlignedHeader *)data;
    if (size < 16)
        return -1;
    if (header->magic != 0x8001)
        return -2;
    *offset = header->offset + 4;
    return 0;
}

/** Read loop endpoints in both samples and file bytes from an ADX header with one loop entry. */
s32 ADX_DecodeLoopInfo(const u8 *data, s32 size, s32 *first, s16 *flag, s16 *third, s32 *fourth,
                       s32 *fifth, s32 *sixth, s32 *seventh)
{
    const AdxAlignedHeader *header = (const AdxAlignedHeader *)data;
    s32 parsedFirst;
    s32 parsedFourth;
    s32 parsedFifth;
    s32 parsedSixth;
    s32 parsedSeventh;
    s16 parsedFlag;
    s16 parsedThird;
    *flag = 0;
    if (size < 48)
        return -1;
    if (header->magic != 0x8000)
        return -2;
    if (header->offset < 44)
        return -1;
    parsedFirst = header->loopPaddingSamples;
    *first = parsedFirst;
    parsedFlag = header->loopCount;
    *flag = parsedFlag;
    if (*flag != 1)
        return -2;
    parsedThird = header->loopControl;
    *third = parsedThird;
    parsedFourth = header->loopStartSample;
    *fourth = parsedFourth;
    parsedFifth = header->loopStartOffset;
    *fifth = parsedFifth;
    parsedSixth = header->loopEndSample;
    *sixth = parsedSixth;
    parsedSeventh = header->loopEndOffset;
    *seventh = parsedSeventh;
    return 0;
}

s32 ADX_DecodeInfoExADPCM2(const u8 *data, s32 size, s16 *value)
{
    const AdxAlignedHeader *header = (const AdxAlignedHeader *)data;
    if (size < 18)
        return -1;
    if (header->magic != 0x8000)
        return -2;
    if (header->offset < 14)
        return -1;
    *value = header->cutoff;
    return 0;
}

s32 ADX_DecodeInfo(const u8 *data, s32 size, s16 *offset, s8 *format, s8 *bits, s8 *frameBytes,
                   s8 *channels, s32 *rate, s32 *frames, s32 *block)
{
    const u8 *fields;
    const u8 *framesField;
    s32 headerLength;

    if (size < 16)
        return -1;
    if ((u16)((data[0] << 8) | data[1]) != 0x8000)
        return -2;
    headerLength = (data[2] << 8) | data[3];
    fields = data + 8;
    framesField = fields + 4;
    *offset = headerLength + 4;
    *format = data[4];
    *frameBytes = data[5];
    *bits = data[6];
    *channels = data[7];
    *rate = READ_BE32(fields);
    *frames = READ_BE32(framesField);
    if (*bits == 0)
        *block = 0;
    else
        *block = ((*frameBytes - 2) * 8) / *bits;
    return 0;
}

s32 ADX_ScanInfoCode(const s16 *data, s32 bytes, s16 *offset)
{
    s32 i;
    s32 found = 0x7FFFFFFF;
    for (i = 0; i < bytes - 1; i += 2, ++data) {
        if (*data == -32768) {
            found = (i < found) ? i : found;
            break;
        }
    }
    if (found != 0x7FFFFFFF) {
        *offset = found;
        return 0;
    }
    *offset = 0;
    return -1;
}

#include "cri/cri_adx_coefficients_local.h"

static inline f64 AdxSafeRoot(f64 value)
{
    f64 zero = 0.0;
    if (value > zero) {
        f64 estimate = __frsqrte(value);
        estimate = (0.5 * estimate) * __fnmsub(value, estimate * estimate, 3.0);
        estimate = (0.5 * estimate) * __fnmsub(value, estimate * estimate, 3.0);
        estimate = (0.5 * estimate) * __fnmsub(value, estimate * estimate, 3.0);
        estimate = (0.5 * estimate) * __fnmsub(value, estimate * estimate, 3.0);
        return value * estimate;
    }
    if (zero == value) {
        return zero;
    }
    if (value != zero) {
        return __float_nan[0];
    }
    return __float_huge[0];
}

// Fuse the Newton corrections and round coefficient products and subtractions separately.
#pragma push
#pragma fp_contract off
/** Derive the fixed-point ADPCM predictor coefficients from the cutoff and sample rates. */
void ADX_GetCoefficient(s32 frequency, s32 rate, s16 *first, s16 *second)
{
    f64 estimate;
    f64 a;
    f64 b;
    f64 discriminant;
    f64 root;
    f64 coefficient;
    /* Refine the real reciprocal-root estimate four times, retaining f64. */
    {
        f64 value = 2.0;
        estimate = __frsqrte(value);
        estimate = (0.5 * estimate) * __fnmsub(value, estimate * estimate, 3.0);
        estimate = (0.5 * estimate) * __fnmsub(value, estimate * estimate, 3.0);
        estimate = (0.5 * estimate) * __fnmsub(value, estimate * estimate, 3.0);
        estimate = (0.5 * estimate) * __fnmsub(value, estimate * estimate, 3.0);
    }
    a = 2.0 * estimate - cos((6.28318530717958 * (f64)frequency) / (f64)rate);
    root = 0.0;
    {
        f64 value = 2.0;
        f64 x = __frsqrte(value);
        x = (0.5 * x) * __fnmsub(value, x * x, 3.0);
        x = (0.5 * x) * __fnmsub(value, x * x, 3.0);
        x = (0.5 * x) * __fnmsub(value, x * x, 3.0);
        x = (0.5 * x) * __fnmsub(value, x * x, 3.0);
        estimate = value * x;
    }
    b = estimate - 1.0;
    discriminant = (a + b) * (a - b);
    root = AdxSafeRoot(discriminant);
    coefficient = (a - root) / b;
    *first = (s16)(4096.0 * (2.0 * coefficient));
    *second = (s16)(4096.0 * (-coefficient * coefficient));
}

#pragma pop
