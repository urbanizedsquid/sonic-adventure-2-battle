#ifndef BIOLIZARD_MODEL_BINDINGS_H
#define BIOLIZARD_MODEL_BINDINGS_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

extern NJS_CNK_OBJECT *boss_last1_model_bindings_object_table[32];
extern NJS_VECTOR boss_last1_model_bindings_vectors[32];
extern NJS_MOTION *boss_last1_model_bindings_motion_table[8][2];

NJS_MOTION *BL1FindPairedMotion(NJS_MOTION *motion);

#endif
