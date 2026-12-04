#ifndef CHAO_GROWTREE_CONTEXT_H
#define CHAO_GROWTREE_CONTEXT_H
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <chao/shared/alo_growtree.h>
#include <include/chao/shared/al_world.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <MAIN/object_movable.h>
#include <stdlib.h>
#include <chao/shared/growtree_parameters.h>

/* Reuse the established tree, fruit, task and CNK records. */
void AL_ClearFruitNum(task *tp);
void CalcFruitPos(NJS_VECTOR *, TREE_WORK *, s32);
void CalcFruitPosSub(NJS_VECTOR *, TREE_WORK *, NJS_CNK_OBJECT *, s32);
void ALO_DrawGrowTreeTrunkShadow(TREE_WORK *tree);
void ALO_GrowTreeDrawCopyObject(TREE_WORK *tree, NJS_CNK_OBJECT *object);
void ALO_DrawGrowTreeLeavesAndFruit(TREE_WORK *tree, NJS_CNK_OBJECT *object);
extern void ALO_GrowTreeFreeCopyObject(TREE_WORK *tree);
extern void ALO_GrowTreeDisableCollisions(task *tp);
extern void saCnkDrawModel(NJS_CNK_MODEL *model);
/* Signature from the maintained CNK model provider. */
extern s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
extern NJS_MATRIX nj_unit_matrix;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern s32 al_tree_fruit_phase_offsets[4];
extern s32 al_grow_tree_count_buffer;
extern s32 FruitCount[3];

/* Size and accessed-field offsets checked with the target compiler. */
size_assert(TREE_WORK,0x100);
size_assert(FRUIT_INFO,0x20);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_CNK_OBJECT,0x38);
size_assert(NJS_CNK_MODEL,0x18);
static_assert(offsetof(TREE_WORK,ChaoSwingPhase)==0xe0);
static_assert(offsetof(TREE_WORK,FruitDisplayNum)==0xc8);
static_assert(offsetof(TREE_WORK,FruitRotAng)==0xc0);
static_assert(offsetof(TREE_WORK,FruitWidth)==0xc4);
static_assert(offsetof(TREE_WORK,LeafDispNum)==0xbc);
static_assert(offsetof(TREE_WORK,LeafRotAng)==0xb4);
static_assert(offsetof(TREE_WORK,LeafWidth)==0xb8);
static_assert(offsetof(TREE_WORK,RollAngle)==0xd8);
static_assert(offsetof(TREE_WORK,SwingCountFlag)==0xd0);
static_assert(offsetof(TREE_WORK,SwingDist)==0xd4);
static_assert(offsetof(TREE_WORK,SwingFlag)==0xcc);
static_assert(offsetof(TREE_WORK,ThirstyFlag)==0xac);
static_assert(offsetof(TREE_WORK,TouchAngle)==0xdc);
static_assert(offsetof(TREE_WORK,WaterFlag)==0xb0);
static_assert(offsetof(TREE_WORK,ang)==0x8);
static_assert(offsetof(TREE_WORK,btimer)==0x3);
static_assert(offsetof(TREE_WORK,fruit)==0x44);
static_assert(offsetof(TREE_WORK,garden)==0xe8);
static_assert(offsetof(TREE_WORK,growth)==0x34);
static_assert(offsetof(TREE_WORK,life)==0x38);
static_assert(offsetof(TREE_WORK,mode)==0x0);
static_assert(offsetof(TREE_WORK,pCopyObject)==0xfc);
static_assert(offsetof(TREE_WORK,pLocalObject)==0xf4);
static_assert(offsetof(TREE_WORK,pMySaveInfo)==0xec);
static_assert(offsetof(TREE_WORK,pShadowObject)==0xf8);
static_assert(offsetof(TREE_WORK,pos)==0x14);
static_assert(offsetof(TREE_WORK,pos_num)==0x40);
static_assert(offsetof(TREE_WORK,scale)==0xa4);
static_assert(offsetof(TREE_WORK,scaleSpd)==0xa8);
static_assert(offsetof(TREE_WORK,smode)==0x1);
static_assert(offsetof(TREE_WORK,state)==0x31);
static_assert(offsetof(TREE_WORK,texlist)==0xf0);
static_assert(offsetof(TREE_WORK,type)==0x30);
static_assert(offsetof(TREE_WORK,water)==0x3c);
static_assert(offsetof(TREE_WORK,wtimer)==0x6);
static_assert(offsetof(FRUIT_INFO,growth)==0x0);
static_assert(offsetof(FRUIT_INFO,AimGrowth)==0x4);
static_assert(offsetof(FRUIT_INFO,SwingCounter)==0x8);
static_assert(offsetof(FRUIT_INFO,pos)==0xc);
static_assert(offsetof(FRUIT_INFO,angx)==0x18);
static_assert(offsetof(FRUIT_INFO,angy)==0x1c);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,disp_dely)==0x1c);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(NJS_CNK_OBJECT,evalflags)==0x0);
static_assert(offsetof(NJS_CNK_OBJECT,model)==0x4);
static_assert(offsetof(NJS_CNK_OBJECT,pos)==0x8);
static_assert(offsetof(NJS_CNK_OBJECT,ang)==0x14);
static_assert(offsetof(NJS_CNK_OBJECT,scl)==0x20);
static_assert(offsetof(NJS_CNK_OBJECT,child)==0x2c);
static_assert(offsetof(NJS_CNK_OBJECT,sibling)==0x30);
static_assert(offsetof(NJS_POINT3,x)==0x0);
static_assert(offsetof(NJS_POINT3,y)==0x4);
static_assert(offsetof(NJS_POINT3,z)==0x8);
static_assert(sizeof(al_grow_tree_count_buffer)==4);
static_assert(sizeof(FruitCount)==12);
size_assert(Angle3,12);
static_assert(offsetof(Angle3,x)==0);
static_assert(offsetof(Angle3,y)==4);
static_assert(offsetof(Angle3,z)==8);
size_assert(NJS_POINT3,12);
#endif
