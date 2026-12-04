#include "PowerPC_EABI_Support/MSL_C/MSL_Common/decimal.h"
#include "PowerPC_EABI_Support/MSL_C/MSL_Common/math_api.h"
#include <float.h>

extern const f64 __double_huge[];
extern const f64 __double_nan[];

#define isnormal(x) (fpclassify(x) == 4)
#define isnan(x)    (fpclassify(x) == 1)

const f64 bit_values[] = {
    1e1, 1e2, 1e4, 1e8, 1e16, 1e32, 1e64, 1e128, 1e256,
};

const f64 digit_values[] = {
    1e1, 1e2, 1e3, 1e4, 1e5, 1e6, 1e7, 1e8,
};

static f64 ten = 10.0;

void __num2dec(const decform *f, f64 x, decimal *d)
{
    int binaryExponent;
    int exp;
    u8 *p;
    int digits;
    int decimalExponent;
    f64 scaleFactor;
    int digitsLeft;
    int chunkDigits;
    int paddingDigits;
    int chunkValue;
    int zerosLeft;
    const f64 *power;

    digits = f->digits;
    if (digits > 16) {
        digits = 16;
    }

    d->sign = 0;
    d->exp = 0;
    d->sig.length = 1;

    if (x == 0.0) {
        d->sig.text[0] = '0';
        return;
    }

    if (!isfinite(x)) {
        d->sig.text[0] = isnan(x) ? 'N' : 'I';
        return;
    }

    d->sig.length = 0;
    if (x < 0.0) {
        x = -x;
        d->sign = 1;
    }

    frexp(x, &binaryExponent);
    decimalExponent = (binaryExponent * 301029) / 1000000; // log_10(2)
    exp = decimalExponent;
    power = bit_values;
    if (decimalExponent < 0) {
        decimalExponent = -decimalExponent;
        while (decimalExponent != 0) {
            if (decimalExponent & 1) {
                x *= *power;
            }
            decimalExponent >>= 1;
            power++;
        }
    } else if (decimalExponent > 0) {
        scaleFactor = 1.0f;
        while (decimalExponent != 0) {
            if (decimalExponent & 1) {
                scaleFactor *= *power;
            }
            decimalExponent >>= 1;
            power++;
        }
        x /= scaleFactor;
    }

    while (x >= 1.0) {
        x *= 0.1;
        exp += 1;
    }

    while (x < 0.1) {
        x *= 10.0;
        exp -= 1;
    }

    p = d->sig.text;
    while (digits != 0) {
        chunkDigits = digits;
        if (digits > 8) {
            chunkDigits = 8;
        }
        d->sig.length += chunkDigits;
        digits -= chunkDigits;
        exp -= chunkDigits;
        p += chunkDigits;
        x *= digit_values[chunkDigits - 1];
        chunkValue = (int)x;
        x = x - chunkValue;

        digitsLeft = chunkDigits + 1;
        while (--digitsLeft != 0) {
            *--p = '0' + (chunkValue % 10);
            chunkValue /= 10;
        }
        p += chunkDigits;
    }

    digits = f->digits;
    if (f->digits > 36) {
        digits = 36;
    }

    paddingDigits = digits - d->sig.length;
    if (paddingDigits > 0) {
        zerosLeft = paddingDigits + 1;
        while (--zerosLeft != 0) {
            *p++ = '0';
        }
        exp -= paddingDigits;
        d->sig.length += paddingDigits;
    }

    d->exp = exp;
}

f64 __dec2num(const decimal *d)
{
    f64 num = 0.0;
    int sign = d->sign;
    int exp = d->exp;
    int length = d->sig.length;
    char first_digit = d->sig.text[0];
    f64 divisor;
    f64 scaleFactor;
    const f64 *p;
    int ndig;
    int ival;
    int i;
    int exponentBits;
    const u8 *s;
    s32 pad[4];

    if (length < 1 || first_digit == '0') {
        return 0.0;
    } else if (first_digit == 'I') {
        return sign ? -__double_huge[0] : __double_huge[0];
    } else if (first_digit == 'N') {
        return __double_nan[0];
    }

    if (length > 16) {
        exp = length + exp;
        length = 16;
        exp -= 16;
    }

    ndig = length % 8;
    s = d->sig.text;
    if (ndig == 0) {
        ndig = 8;
    }
    exp += length - 1;
    divisor = pow(ten, length - 1);

    while (ndig != 0) {
        ival = 0;
        i = ndig + 1;
        while (--i) {
            ival = ival * 10 + (*s++ - '0');
        }

        length -= ndig;
        num = num * digit_values[7] + ival;
        if (length == 0) {
            break;
        }
        ndig = 8;
    }

    num = num / divisor;
    exponentBits = __labs(exp);
    p = bit_values;
    if (exponentBits > 0x1FF) {
        if (exp < 0) {
            return 0.0;
        } else {
            return sign ? -__double_huge[0] : __double_huge[0];
        }
    }

    scaleFactor = 1.0;
    while (exponentBits != 0) {
        if (exponentBits & 1) {
            if (scaleFactor > DBL_MAX / *p) {
                return sign ? -__double_huge[0] : __double_huge[0];
            }
            scaleFactor *= *p;
        }
        exponentBits >>= 1;
        p++;
    }

    if (exp < 0) {
        if (num < DBL_MIN * scaleFactor) {
            return 0.0;
        }
        num /= scaleFactor;
    } else if (exp > 0) {
        if (num > DBL_MAX / scaleFactor) {
            return sign ? -__double_huge[0] : __double_huge[0];
        }
        num *= scaleFactor;
    }

    return sign ? -num : num;
}
