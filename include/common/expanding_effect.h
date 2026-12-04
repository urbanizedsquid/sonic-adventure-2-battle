#include <MAIN/stage_number_api.h>
#ifndef COMMON_EXPANDING_EFFECT_H
#define COMMON_EXPANDING_EFFECT_H
#include <common/expanding_effect_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

/* The creator allocates taskwk only. Three task pointer slots hold live floats;
 * the separate Original destructor clears them before the task allocator frees. */
size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_POINT3,12);
size_assert(NJS_CNK_OBJECT,56);
static_assert(offsetof(task,twp)==52);
static_assert(offsetof(task,mwp_value)==56);
static_assert(offsetof(task,fwp_float)==60);
static_assert(offsetof(task,awp_value)==64);
static_assert(offsetof(taskwk,pos)==20);
static_assert(offsetof(taskwk,scl)==32);
extern char ExpandingTaskName[];
/* These resources are also consumed by the existing bubble-ripple renderer. */
extern NJS_TEXLIST BubbleGCRippleTextures;
extern NJS_CNK_OBJECT BubbleGCRippleObject;
void ExpandingClear(task *);

void constant_material_set(f32,f32,f32,f32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void ObjectWaterripple(task *);
void ExpandingUpdate(task *);
void ExpandingDisplay(task *);
#endif
