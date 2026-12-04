#ifndef BOSS_FDOG_AIM_API_GC_H
#define BOSS_FDOG_AIM_API_GC_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

/* The actual 0x48-byte allocation in CreateJointControl. The constructor's second
 * argument is a live world anchor, as established by both boss constructor
 * calls and the aiming routine's three float reads through offset 3C. */
typedef struct FdogAimState {
    Angle3 current;
    Angle3 rest;
    Angle3 step;
    Angle3 maximum;
    Angle3 minimum;
    const NJS_POINT3 *anchor;
    u32 opaqueWordBeforeModel;
    GJS_OBJECT *model;
} FdogAimState;

typedef struct FdogAimSettings {
    Angle3 step;
    Angle3 maximum;
    Angle3 minimum;
} FdogAimSettings;

typedef char FdogAimStateSize[(sizeof(FdogAimState)==0x48)?1:-1];
typedef char FdogAimRestOffset[(offsetof(FdogAimState,rest)==0x0C)?1:-1];
typedef char FdogAimStepOffset[(offsetof(FdogAimState,step)==0x18)?1:-1];
typedef char FdogAimMaximumOffset[(offsetof(FdogAimState,maximum)==0x24)?1:-1];
typedef char FdogAimMinimumOffset[(offsetof(FdogAimState,minimum)==0x30)?1:-1];
typedef char FdogAimAnchorOffset[(offsetof(FdogAimState,anchor)==0x3C)?1:-1];
typedef char FdogAimModelOffset[(offsetof(FdogAimState,model)==0x44)?1:-1];
typedef char FdogAimSettingsSize[(sizeof(FdogAimSettings)==36)?1:-1];

FdogAimState *CreateJointControl(GJS_OBJECT *,const NJS_POINT3 *);
void FreeJointControl(FdogAimState *);
void SetJointLimits(FdogAimState *,const FdogAimSettings *);
void TrackJointTarget(task *,FdogAimState *,const NJS_POINT3 *,f32);
int ReturnJointToRest(FdogAimState *);
void ApplyCurrentJoint(FdogAimState *);
void ApplyLimitedJoint(FdogAimState *,const Angle3 *);
void RestoreJoint(FdogAimState *);
Angle SubAngle(Angle,Angle);
#endif
