#ifndef COMMON_STG32_BREAKABLE_DEBRIS_H
#define COMMON_STG32_BREAKABLE_DEBRIS_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/player_common_local.h>
#include <include/MAIN/set_manager.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(DebrisPiece,32);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(sizeof(s16)==2 && sizeof(s32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,ocp)==0x30);
static_assert(offsetof(taskwk,flag)==4 && offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14);
static_assert(offsetof(NJS_ANGLE3,y)==4);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(DebrisPiece,texture)==0 && offsetof(DebrisPiece,model)==4 && offsetof(DebrisPiece,position)==8 && offsetof(DebrisPiece,angle)==20);
extern DebrisPiece MeteorHerdMiuDebrisTablesDebrisPieceValues[9];
size_assert(MeteorHerdMiuDebrisTablesDebrisPieceValues,288);
extern const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_01[1];
extern const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_02[1];
extern const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_03[1];
extern const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_04[1];
extern const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_05[1];
extern const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_06[1];
void AddScore(s32);
void CreateSandDebris(NJS_POINT3 *,s32,DebrisPiece *,s32,f32,f32,f32,NJS_POINT3 *,s32);
void ObjectMdcontboxExec(task *);
void EfCrash3DExplicitNoSpin(NJS_POINT3 *origin, NJS_ANGLE3 *angle, f32 floorHeight, NJS_VECTOR *velocity,
                 void *model, u32 clipHandle, NJS_TEXLIST *textures, u32 flags);
#endif
