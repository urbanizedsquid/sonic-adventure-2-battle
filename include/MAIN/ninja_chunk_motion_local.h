#ifndef MAIN_NINJA_CHUNK_MOTION_LOCAL_H
#define MAIN_NINJA_CHUNK_MOTION_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njmotion.h>

typedef char chunk_motion_object_size[(sizeof(NJS_CNK_OBJECT) == 0x38) ? 1 : -1];
typedef char chunk_motion_model_size[(sizeof(NJS_CNK_MODEL) == 0x18) ? 1 : -1];
typedef char chunk_motion_motion_size[(sizeof(NJS_MOTION) == 12) ? 1 : -1];
typedef char chunk_motion_link_size[(sizeof(NJS_MOTION_LINK) == 16) ? 1 : -1];

/* Motion/shape wrapper defined in MAIN/ninja_chunk_motion.c. */
void njCnkDrawDirectShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion,
                NJS_MOTION *shape, f32 frame);

/* These are the existing traversal and model-draw interfaces. The callback
 * occupies GP6 while the frame/rate stays in FP1. */
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void njDrawChunkShapeMotionLinkCallback(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion,
                NJS_MOTION_LINK *shape, f32 rate,
                Sint32 (*draw)(NJS_CNK_MODEL *));
void njDrawChunkShapeMotionCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion,
                NJS_MOTION *shape, f32 frame,
                Sint32 (*draw)(NJS_CNK_MODEL *));
void njDrawChunkShapeMotionObjectCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion,
                NJS_MOTION *shape, f32 frame,
                Sint32 (*draw)(NJS_CNK_MODEL *));
#endif
