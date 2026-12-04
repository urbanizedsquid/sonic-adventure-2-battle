#ifndef ETERNAL_ENGINE_2P_MOVING_PLATFORM_H
#define ETERNAL_ENGINE_2P_MOVING_PLATFORM_H

#include <STAGE/eternal_engine_2p/platform.h>

/* Bunchin moving-platform lifecycle, contact response and capture rendering. */
// TODO: match the discarded activation result, stack frames and shadow argument setup.
#ifndef COMMON_BUNCHIN_H
#define COMMON_BUNCHIN_H
#include <MAIN/player_state_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/GX/GXTypes.h>

/* The platform owns a complete capture state at work + 0x40. */
typedef struct BunchinCaptureState {
    NJS_MATRIX matrix;
    GXTexObj texture;
    u32 resolution;
    void *buffer;
} BunchinCaptureState;
typedef struct BunchinWork {
    f32 height;
    NJS_OBJECT object;
    f32 playerOffsetY;
    BunchinCaptureState capture;
} BunchinWork;
/* Only the consumed prefix of this external compiled-model descriptor is known. */
typedef struct BunchinModelBinding {
    s32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeCompiledModel;
    GJS_MODEL *compiledModel;
} BunchinModelBinding;
#define BW(tp) ((BunchinWork *)(tp)->mwp)
#define BUNCHIN_ASSERT(name, condition) typedef char bunchin_##name[(condition) ? 1 : -1]
BUNCHIN_ASSERT(object_size, sizeof(NJS_OBJECT) == 0x38);
BUNCHIN_ASSERT(model_radius, OFFSET_OF(NJS_MODEL, r) == 0x24);
BUNCHIN_ASSERT(work_size, sizeof(BunchinWork) == 0x98);
BUNCHIN_ASSERT(work_object, OFFSET_OF(BunchinWork, object) == 4);
BUNCHIN_ASSERT(work_player_offset, OFFSET_OF(BunchinWork, playerOffsetY) == 0x3C);
BUNCHIN_ASSERT(work_capture, OFFSET_OF(BunchinWork, capture) == 0x40);
BUNCHIN_ASSERT(capture_size, sizeof(BunchinCaptureState) == 0x58);
BUNCHIN_ASSERT(capture_texture, OFFSET_OF(BunchinCaptureState, texture) == 0x30);
BUNCHIN_ASSERT(capture_resolution, OFFSET_OF(BunchinCaptureState, resolution) == 0x50);
BUNCHIN_ASSERT(capture_buffer, OFFSET_OF(BunchinCaptureState, buffer) == 0x54);
BUNCHIN_ASSERT(binding_model, OFFSET_OF(BunchinModelBinding, compiledModel) == 0xC);
BUNCHIN_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
BUNCHIN_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
BUNCHIN_ASSERT(task_force, OFFSET_OF(task, fwp) == 0x3C);
BUNCHIN_ASSERT(force_y, OFFSET_OF(forcewk, pos_spd.y) == 0x14);
BUNCHIN_ASSERT(pause, OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
BUNCHIN_ASSERT(frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef BUNCHIN_ASSERT
extern s32 EternalEngine2pBunchinUseCompiledModel;
extern NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_03;
extern CCL_INFO eternal_engine_2p_stage_uv_and_model_collision_shapes[3];
extern f32 EternalEngine2pBunchinRiseSpeed;
extern f32 EternalEngine2pBunchinGravity;
extern f32 EternalEngine2pBunchinFallDamping;
extern f32 EternalEngine2pBunchinBounceDamping;
extern f32 EternalEngine2pBunchinSpringStrength;
extern f32 EternalEngine2pBunchinDustDensity;
extern f32 EternalEngine2pBunchinDustSpeed;
extern f32 EternalEngine2pBunchinDustSize;
extern u32 EternalEngine2pBunchinWaitFrames;
extern u32 EternalEngine2pBunchinImpactVolume;
extern u32 eternal_engine_2p_stage_uv_and_model_unsigned_word;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_03;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_04;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_04;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_05;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_09;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_08;
extern BunchinModelBinding EternalEngine2pBunchinCompiledModelBinding;
extern GJS_MODEL eternal_engine_2p_stage_uv_and_model_model_06;
s32 CheckRangeOut(task *);
/* Preserve the integrated capture helpers' integer and floating argument order. */
BOOL GetStageSwitchState(int);
void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
task *CCL_GetHitPlayerTaskWithNum(task *, s32);


void CCL_CalcRangeFromWork(colliwk *);
void OnControl3D(u32);
void OffControl3D(u32);
u32 InterpolatePackedColors(u32, u32, f32);
void LandAddMobileEntry(u32, task *, void *);
void LandRemoveMobileEntry(task *, void *);
#endif



/* Test the activation volume, including its margin above the platform. */
#define ACTIVATE_BOX(player) PointInOrientedBox(&(player)->pos,&twp->pos,(u32)twp->ang.y,20.0f+0.5f*(40.0f*(1.0f+twp->scl.x)),1000.0f,20.0f+0.5f*(40.0f*(1.0f+twp->scl.z)))

int PointInOrientedBox(const NJS_VECTOR *origin, const NJS_VECTOR *point, Angle angle, float x, float y, float z);
void ObjectBunchin(task * tp);
void BunchinDestroy(task * tp);
void BunchinExec(task * tp);
void BunchinDraw(task * tp);
void BunchinDrawShadow(task * tp);

#endif
