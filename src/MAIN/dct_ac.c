#include "MAIN/cri_dct_local.h"

extern f64 cos(f64);
const char *dct_ac_library_version;

void DctTransform8x8(f64 *input, f64 *output, f64 *matrix)
{
    f64(*basis)[8] = (f64(*)[8])matrix;
    f64 sum;
    s32 row;
    s32 column;
    s32 k;
    f64 scratch[64];

    for (row = 0; row < 8; ++row) {
        for (column = 0; column < 8; ++column) {
            sum = 0.0;
            for (k = 0; k < 8; ++k)
                sum += basis[k][column] * input[row * 8 + k];
            scratch[row * 8 + column] = sum;
        }
    }
    for (column = 0; column < 8; ++column) {
        for (row = 0; row < 8; ++row) {
            sum = 0.0;
            for (k = 0; k < 8; ++k)
                sum += basis[k][row] * scratch[k * 8 + column];
            output[row * 8 + column] = sum;
        }
    }
}

void DctInverseTransform8x8(f64 *input, f64 *output)
{
    DctTransform8x8(input, output, dctBasisByFrequency[0]);
}

static f64 dct_cosine(f64 phase, s32 sample)
{
    return cos(phase * (0.5 + (f64)sample));
}

void DctInitCosineBasis(void)
{
    f64 *row;
    s32 frequency;
    s32 sample;
    f64 scale;
    f64 phase;
    f64 value;

    dct_ac_library_version = DctGetVersion();
    for (frequency = 0; frequency < 8; ++frequency) {
        if (frequency == 0)
            scale = 0.3535533905932738;
        else
            scale = 0.5;
        phase = 0.39269908169872414 * (f64)frequency;
        row = dctBasisByFrequency[frequency];
        for (sample = 0; sample < 8; ++sample) {
            value = scale * dct_cosine(phase, sample);
            row[sample] = value;
            dctBasisBySample[sample][frequency] = value;
        }
    }
}

f64 dctBasisByFrequency[8][8];
f64 dctBasisBySample[8][8];
