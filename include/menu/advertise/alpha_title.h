#ifndef ADVERTISE_ALPHA_TITLE_H
#define ADVERTISE_ALPHA_TITLE_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

typedef struct {
    NJS_VECTOR primary[5];
    NJS_VECTOR labels[6];
    NJS_VECTOR other[2];
    Sint32 duration;
    Float fadeStart;
} TransitionParameters164;
typedef char TransitionParameters164Layout[(sizeof(TransitionParameters164) == 164 &&
                                            offsetof(TransitionParameters164, primary) == 0 &&
                                            offsetof(TransitionParameters164, labels) == 60 &&
                                            offsetof(TransitionParameters164, other) == 132 &&
                                            offsetof(TransitionParameters164, duration) == 156 &&
                                            offsetof(TransitionParameters164, fadeStart) == 160)
                                               ? 1
                                               : -1];
typedef struct {
    Float value;
    Sint32 scrollY;
    Sint32 timer;
    Sint32 state;
    Float approach;
    Float fade;
} TransitionState24;
typedef char TransitionState24Layout
    [(sizeof(TransitionState24) == 24 && offsetof(TransitionState24, value) == 0 &&
      offsetof(TransitionState24, scrollY) == 4 && offsetof(TransitionState24, timer) == 8 &&
      offsetof(TransitionState24, state) == 12 && offsetof(TransitionState24, approach) == 16 &&
      offsetof(TransitionState24, fade) == 20)
         ? 1
         : -1];

extern float advertise_title_transition_parameters[2];
extern char advertise_title_transition_alphatitleexec_name[];
extern char advertise_title_transition_alphatitle_e_name[];
extern char advertise_title_transition_alphatitle_name[];
extern NJS_TEXLIST advertise_title_transition_texture_list;

#endif
