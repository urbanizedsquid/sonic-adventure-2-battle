#ifndef COMMON_GCOLLISION_WORK_H
#define COMMON_GCOLLISION_WORK_H
#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
/* The allocated collision object embeds the copied Ninja object. */
typedef struct GCollisionWork {
    NJS_OBJECT object;
    NJS_POINT3 center;
    NJS_TEXLIST *textures;
    GJS_MODEL *model;
    u32 landFlags;
} GCollisionWork;
size_assert(GCollisionWork,0x50);
size_assert(NJS_OBJECT,0x38);
size_assert(NJS_MODEL,0x28);
static_assert(offsetof(GCollisionWork,object)==0);
static_assert(offsetof(GCollisionWork,center)==0x38);
static_assert(offsetof(GCollisionWork,textures)==0x44);
static_assert(offsetof(GCollisionWork,model)==0x48);
static_assert(offsetof(GCollisionWork,landFlags)==0x4C);
static_assert(offsetof(NJS_OBJECT,evalflags)==0);
static_assert(offsetof(NJS_OBJECT,model)==4);
static_assert(offsetof(NJS_OBJECT,pos)==8);
static_assert(offsetof(NJS_OBJECT,ang)==0x14);
static_assert(offsetof(NJS_OBJECT,child)==0x2C);
static_assert(offsetof(NJS_OBJECT,sibling)==0x30);
static_assert(offsetof(NJS_MODEL,center)==0x18);
static_assert(offsetof(NJS_MODEL,r)==0x24);
#endif
