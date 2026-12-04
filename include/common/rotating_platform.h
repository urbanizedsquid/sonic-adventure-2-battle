#ifndef COMMON_ROTATING_PLATFORM_H
#define COMMON_ROTATING_PLATFORM_H
struct GC_FLOAT_PHASE_PARTICLE;
#include <MAIN/clipped_model_api.h>
#include <common/model_render_info.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

/* This task owns eight bytes in mwp, independently of the usual motionwk. */
typedef struct RotatingPlatformMotion {
    u32 endSpinAngle;
    f32 baseHeight;
} RotatingPlatformMotion;

typedef ModelRenderInfo RotatingPlatformModelEntry;


size_assert(RotatingPlatformMotion,8);
size_assert(RotatingPlatformModelEntry,16);
size_assert(NJS_VECTOR,12);
size_assert(CCL_INFO,0x30);
static_assert(OFFSET_OF(RotatingPlatformMotion,baseHeight)==4);
static_assert(OFFSET_OF(RotatingPlatformModelEntry,cachedModel)==12);
static_assert(OFFSET_OF(task,mwp)==0x38);
static_assert(OFFSET_OF(task,work)==0x4C);
static_assert(OFFSET_OF(taskwk,cwp)==0x2C);
static_assert(OFFSET_OF(colliwk,info)==0x0C);
static_assert(OFFSET_OF(CCL_INFO,center)==8);
static_assert(OFFSET_OF(CCL_INFO,b)==0x18);
static_assert(OFFSET_OF(Sa2GameState,timeStopMask)==0x37);

extern s32 rotating_platform_signed_word_state;
extern CCL_INFO rotating_platform_collision_shapes[4];
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern NJS_TEXLIST rotating_platform_texture_list_01;
extern NJS_CNK_MODEL rotating_platform_chunk_model_03;
extern NJS_CNK_MODEL rotating_platform_chunk_model_02;
extern NJS_CNK_MODEL rotating_platform_chunk_model_01;
extern RotatingPlatformModelEntry rotating_platform_render_bindings[3];
extern f32 rotatingPlatformCenterShadowScale;
extern f32 rotatingPlatformEndShadowScale;
extern f32 rotatingPlatformParticleScalar;
extern NJS_VECTOR rotating_platform_vectors_01;
extern NJS_VECTOR rotating_platform_vectors_02;

s32 CheckRangeOut(task *);
void CCL_CalcRangeFromWork(colliwk *);
void DrawRingShadow(void);
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void RotatingPlatformDrawShadow(task *,NJS_VECTOR *,f32);
void RotatingPlatformInitialize(task *);
void RotatingPlatformDestroy(task *);
void RotatingPlatformExecute(task *);
void RotatingPlatformDisplayChunk(task *);
void RotatingPlatformDisplayShadows(task *);
void RotatingPlatformDisplayClipped(task *);
#endif
