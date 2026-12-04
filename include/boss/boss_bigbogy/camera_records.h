#ifndef OBJECT_BIGBOGY_CAMERA_RECORDS_H
#define OBJECT_BIGBOGY_CAMERA_RECORDS_H
#include <samt/core.h>
#include <samt/sonic/camera.h>
#include <stl/stddef.h>
/* fn_85_8A18 consumes this descriptor inside OBJ_CAMERAPARAM.work. */
typedef struct BigBogyCameraPointTarget {
    NJS_POINT3 position;
    const NJS_POINT3 *target;
} BigBogyCameraPointTarget;
extern camcontwk currentCameraControlWork;
void BigBogyPointCamera(CameraSystemWork *,OBJ_CAMERAPARAM *);
size_assert(BigBogyCameraPointTarget,0x10);
size_assert(OBJ_CAMERAPARAM,0x114);
size_assert(camcontwk,0x40);
size_assert(NJS_POINT3,0xC);
static_assert(offsetof(BigBogyCameraPointTarget,position)==0);
static_assert(offsetof(BigBogyCameraPointTarget,target)==0xC);
static_assert(offsetof(OBJ_CAMERAPARAM,work)==0x14);
static_assert(sizeof(BigBogyCameraPointTarget)<=sizeof(((OBJ_CAMERAPARAM *)0)->work));
static_assert(offsetof(NJS_POINT3,x)==0x0);
static_assert(offsetof(NJS_POINT3,y)==0x4);
static_assert(offsetof(NJS_POINT3,z)==0x8);
static_assert(offsetof(camcontwk,tgtmode)==0x0);
static_assert(offsetof(camcontwk,colflag)==0x4);
static_assert(offsetof(camcontwk,timer)==0x8);
static_assert(offsetof(camcontwk,pos.x)==0xC);
static_assert(offsetof(camcontwk,pos.y)==0x10);
static_assert(offsetof(camcontwk,pos.z)==0x14);
static_assert(offsetof(camcontwk,tgt.x)==0x30);
static_assert(offsetof(camcontwk,tgt.y)==0x34);
static_assert(offsetof(camcontwk,tgt.z)==0x38);
static_assert(offsetof(camcontwk,ang.z)==0x20);
#endif
