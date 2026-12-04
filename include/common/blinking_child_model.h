#ifndef COMMON_BLINKING_CHILD_MODEL_H
#define COMMON_BLINKING_CHILD_MODEL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,12);
size_assert(GJS_OBJECT,56);
size_assert(GJS_MODEL,36);
size_assert(NJS_TEXLIST,8);
size_assert(Sa2GameState,0xF0);
static_assert(sizeof(u32)==4 && sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(GJS_OBJECT,model)==4 && offsetof(GJS_OBJECT,child)==0x2C);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
extern NJS_TEXLIST BlinkingChildModelTextures;
extern GJS_OBJECT BlinkingChildModelObject;
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *,u32);
void BlinkingChildModelDisplay(task *);
#endif
