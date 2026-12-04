#ifndef MAIN_TASK_EFFECT_LOCAL_H
#define MAIN_TASK_EFFECT_LOCAL_H
#include <MAIN/path_local.h>
#include <samt/ninja/njdraw.h>
#include <samt/shinobi/sg_maloc.h>

size_assert(ShortAnglePathPoint,0x14);
size_assert(PATH_TAG,0x10);
size_assert(NJS_POLYGON_VTX,0x10);
static_assert(offsetof(ShortAnglePathPoint,position)==8);
static_assert(offsetof(PATH_TAG,points)==2);
static_assert(offsetof(PATH_TAG,tblhead)==8);
static_assert(offsetof(NJS_POLYGON_VTX,col)==0xC);

extern NJS_POLYGON_VTX pulsingPathStripVertices[3];
extern taskwk *currentCameraTaskWork;
extern const f32 pulsingPathStripDrawDistanceSquared;
f32 CollisionLengthSquared3(const NJS_VECTOR *,const NJS_VECTOR *);
void gjBeginColoredStrip(s32);
void gjEndUntexturedPolygon(void);
void gjEmitColoredStrip(const NJS_POLYGON_VTX *,s32);
void DrawPulsingPathStrip(task *);
#endif
