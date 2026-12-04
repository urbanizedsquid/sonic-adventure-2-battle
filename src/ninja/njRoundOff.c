#include "sa2b_types.h"

f32 floorf(f32 value);
// Round toward zero for either sign.
f32 njRoundOff(f32 v) {
    if (v < 0) {
        return -floorf(-v);
    }
    return floorf(v);
}
