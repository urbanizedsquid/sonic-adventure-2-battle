#ifndef COMMON_OBJECT_SAND_H
#define COMMON_OBJECT_SAND_H

#include <sa2b_types.h>

#include <MAIN/c_colli_local.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/ninja_chunk_motion_local.h>
#include <OBJECT/ef_crash3D.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stdlib.h>
extern NJS_TEXLIST SandBlockTexture;
extern NJS_TEXLIST SandTexture;
extern GJS_OBJECT SandBlockModel;
extern GJS_OBJECT SandBlockNearModel;
extern NJS_CNK_OBJECT SandShapeObject;
extern NJS_MOTION SandMotion;
extern NJS_MOTION SandShape;
extern ExplosionPiece_t SandPieces[5];
extern CCL_INFO SandCollision;
extern f32 SandFrameStep;
/* The writable task-name object contains "ObjectSand" in both modules. */
extern char SandTaskName[11];
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *, NJS_VECTOR *,
                                                  f32, f32);
void CreateSandDebris(NJS_VECTOR *, Angle, ExplosionPiece_t *, s32, f32, f32,
                      f32, NJS_VECTOR *, s32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void OnControl3D(u32);
void late_DrawModelColor(GJS_MODEL *, u32);
void late_DrawModel(GJS_MODEL *);
int32_t CheckRangeOut(task *);
void DeadOut(task *);
void AddScore(s32);
void SandEffectDisplay(task *);
void SandBlockDisplay(task *);
void SandBlockExec(task *);
void SandBlockDestroy(task *);

#endif
