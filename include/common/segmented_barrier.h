#ifndef COMMON_SEGMENTED_BARRIER_H
#define COMMON_SEGMENTED_BARRIER_H
#include <MAIN/collision_range_api.h>
#include <MAIN/game_state.h>
#include <MAIN/sound_voice_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <include/MAIN/set_manager.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_TEXLIST BarrierTextures;
extern NJS_CNK_OBJECT BarrierRightPost;
extern NJS_CNK_OBJECT BarrierLeftPost;
extern NJS_CNK_OBJECT BarrierSpanModel;
extern CCL_INFO BarrierChildCollision;
#ifdef SEGMENTED_BARRIER_COLLISION_ARRAY
extern CCL_INFO BarrierCollision[1];
#else
extern CCL_INFO BarrierCollision;
#endif
extern s32 BarrierSoundVolume;
void BarrierChildExec(task *);
void BarrierDestroy(task *);
void BarrierUpdate(task *);
void BarrierDrawPosts(task *);
void BarrierDrawSpans(task *);
task *CCL_IsHitPlayer(task *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void gjSetChunkBlendFlags(s32);
void LoadControl3D(void);
void SaveControl3D(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);

#define BarrierHalf (0.5f)
#define BarrierBaseWidth (50.0f)
#define BarrierPostHeight (10.0f)
#define BarrierDepth (2.5f)
#define BarrierSingleBottom (-2.5f)
#define BarrierVerticalSpacing (5.0f)
#define BarrierExtraWidth (8.0f)
#define BarrierWidthFactor (2.0f)
#define BarrierPlaneZ (0.0f)
#define BarrierSpanScale (0.1f)
#define BarrierSpanInset (12.0f)
#define BarrierCycleWidth (4.0f)
#endif
