#ifndef RESIDUAL_STAGE_SDK_H
#define RESIDUAL_STAGE_SDK_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <stl/stddef.h>
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
f32 fabsf(f32);
f32 sqrtf(f32);
f32 atan2f(f32,f32);
int rand(void);
#endif
