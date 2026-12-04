#ifndef STAGE_STG07_PICKUP_CONTEXT_H
#define STAGE_STG07_PICKUP_CONTEXT_H
#include <common/upgrade_item_effect_and_score_trigger.h>
#include <stddef.h>
#define PICKUP_WORK(t) ((UpgradeItemTaskWork *)(t)->mwp)
size_assert(UpgradeItemParticle,0x40);
size_assert(UpgradeItemParticleDescriptor,0x38);
size_assert(UpgradeItemCameraControl,0x40);
size_assert(UpgradeItemDefinition,0x24);
size_assert(UpgradeItemTaskWork,0x14);
static_assert(offsetof(UpgradeItemParticle,angle)==0);
static_assert(offsetof(UpgradeItemParticle,size)==4);
static_assert(offsetof(UpgradeItemParticle,position)==8);
static_assert(offsetof(UpgradeItemParticle,color)==0x14);
static_assert(offsetof(UpgradeItemParticle,velocity)==0x20);
static_assert(offsetof(UpgradeItemDefinition,character)==0);
static_assert(offsetof(UpgradeItemDefinition,equipment)==8);
static_assert(offsetof(UpgradeItemDefinition,save_flag)==0xC);
static_assert(offsetof(UpgradeItemDefinition,display)==0x14);
static_assert(offsetof(UpgradeItemDefinition,execute)==0x18);
static_assert(offsetof(UpgradeItemTaskWork,info)==8);
static_assert(offsetof(UpgradeItemTaskWork,texture)==0xC);
static_assert(offsetof(UpgradeItemTaskWork,message)==0x10);
static_assert(sizeof(easySetCameraControls)==0x100);
static_assert(offsetof(UpgradeItemParticle,animationFrame)==0x18);
static_assert(offsetof(UpgradeItemParticle,tilt)==0x1C);
static_assert(offsetof(UpgradeItemParticle,angularVelocity)==0x2C);
static_assert(offsetof(UpgradeItemParticleDescriptor,frameCount)==0xC);
static_assert(offsetof(UpgradeItemParticleDescriptor,frameSpeed)==0x10);
static_assert(offsetof(UpgradeItemParticleDescriptor,drag)==0x14);
static_assert(offsetof(UpgradeItemParticleDescriptor,gravity)==0x18);
static_assert(offsetof(UpgradeItemParticleDescriptor,growth)==0x1C);
static_assert(offsetof(UpgradeItemDefinition,object)==0x1C);
static_assert(offsetof(UpgradeItemCameraControl,tgtmode)==0);
static_assert(offsetof(UpgradeItemCameraControl,colflag)==4);
static_assert(offsetof(UpgradeItemCameraControl,timer)==8);
static_assert(offsetof(UpgradeItemCameraControl,ang)==0x18);
static_assert(offsetof(UpgradeItemCameraControl,tgt)==0x30);
static_assert(offsetof(UpgradeItemCameraControl,dist)==0x3C);
size_assert(taskwk,0x30);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
#endif
