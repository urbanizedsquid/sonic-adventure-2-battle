#ifndef RECOVERED_BOSS_LAST2_RECOVERY_CONTEXT_H
#define RECOVERED_BOSS_LAST2_RECOVERY_CONTEXT_H
#include <include/boss/boss_finalhazard/controller.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <MAIN/control3d_local.h>
#include <MAIN/path_local.h>
#include <MAIN/ninja_draw_primitives_local.h>
#include <samt/sonic/camera.h>

extern NJS_CNK_MODEL boss_last2_pursuit_effect_models_model_01;
extern NJS_CNK_MODEL boss_last2_pursuit_effect_models_model_02;
extern ChunkMaterialAnimationGC boss_last2_material_animations_chunk_material_animation_04;
extern ChunkMaterialAnimationGC boss_last2_material_animations_chunk_material_animation_03;
extern NJS_POLYGON_VTX BossLast2PursuitTasksNjsPolygonVtxValues[8];
extern u32 BossLast2PursuitTasksUnsignedWordValues[];
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
size_assert(Angle3,12);
static_assert(offsetof(Angle3,x)==0);
static_assert(offsetof(Angle3,y)==4);
static_assert(offsetof(Angle3,z)==8);
size_assert(NJS_POLYGON_VTX,16);
static_assert(offsetof(NJS_POLYGON_VTX,col)==12);
size_assert(camposwk,64);
static_assert(offsetof(camposwk,pos)==0);
size_assert(task,0x50);
static_assert(offsetof(task,twp)==0x34);
size_assert(taskwk,0x30);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
#endif
