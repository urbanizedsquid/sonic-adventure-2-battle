#ifndef SA2B_CHAO_AL_PATH_BANK_H
#define SA2B_CHAO_AL_PATH_BANK_H

#include <samt/ninja/njmotion.h>

/* Each course stores left and right edges as Ninja position motions. */
#define CHAO_PATH_EDGE(frameCount) struct { \
    NJS_MKEY_F keys[frameCount]; \
    NJS_MDATA2 channels; \
    NJS_MOTION motion; \
}
#define CHAO_PATH_TRACK(frameCount) struct { \
    CHAO_PATH_EDGE(frameCount) left; \
    CHAO_PATH_EDGE(frameCount) right; \
}

typedef struct ChaoPathBank {
    CHAO_PATH_TRACK(17) course1;
    CHAO_PATH_TRACK(5) course3;
    CHAO_PATH_TRACK(24) course2;
    CHAO_PATH_TRACK(44) course5;
    CHAO_PATH_TRACK(63) course8;
    CHAO_PATH_TRACK(36) course7;
    CHAO_PATH_TRACK(73) course6;
    CHAO_PATH_TRACK(31) course4;
    CHAO_PATH_TRACK(83) course9;
    NJS_MOTION *motion[10];
    NJS_MKEY_F *side[10][2];
} ChaoPathBank;

#undef CHAO_PATH_TRACK
#undef CHAO_PATH_EDGE

extern ChaoPathBank al_course_path_bank;

#endif
