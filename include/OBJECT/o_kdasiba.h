#ifndef OBJECT_O_KDASIBA_H
#define OBJECT_O_KDASIBA_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/stage_interaction.h>
#include <common/sine_particle.h>
#include <stddef.h>

typedef struct KDasibaWork {
    NJS_OBJECT solid;
    f32 opacity;
    f32 bob;
} KDasibaWork;
#define KDASIBA_WORK(tp) ((KDasibaWork *)(tp)->mwp)
size_assert(KDasibaWork,64);
size_assert(NJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(GJS_MODEL,36);
size_assert(NJS_CNK_MODEL,24);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(forcewk,28);
static_assert(offsetof(KDasibaWork,opacity)==56);
static_assert(offsetof(KDasibaWork,bob)==60);
static_assert(offsetof(NJS_MODEL,r)==36);
static_assert(offsetof(GJS_MODEL,r)==32);
static_assert(offsetof(task,mwp)==56);
static_assert(offsetof(task,fwp)==60);
static_assert(offsetof(task,disp_sort)==32);
static_assert(offsetof(forcewk,pos_spd)+4==20);
static_assert(sizeof(forcewk)+offsetof(forcewk,pos_spd)+4==48);
static_assert(offsetof(Sa2GameState,stageFrameCount)==124);
extern GJS_MODEL KDasibaModel;
extern NJS_TEXLIST KDasibaTextures;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_OBJECT KDasibaCollision;
extern f32 KDasibaBobAmplitude;
/* Only the first word of this native eight-byte owner is consumed here. */
extern s32 KDasibaPhaseStep;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
void SelectShadowTextures(u32,const NJS_POINT3 *,f32);
void gjSetTexMtx(const NJS_POINT3 *,const Angle3 *);
void ClearShadowTextureState(void);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void constant_material_set(f32,f32,f32,f32);
void gjSetRenderControlMask(s32,s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ObjectKDasiba(task *);
void KDasibaDestructor(task *);
void KDasibaExecutor(task *);
void KDasibaDisplayer(task *);
void KDasibaDisplayerSort(task *);
#endif
