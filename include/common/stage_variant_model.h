#ifndef EXPERIMENT_STAGE_VARIANT_MODEL_H
#define EXPERIMENT_STAGE_VARIANT_MODEL_H
#include <common/axis_platform_work.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_OBJECT weapons_bed_scenery_texture_resources_objects;
extern NJS_OBJECT weapons_bed_scenery_shadow_texture_names_objects;
extern CCL_INFO weapons_bed_scenery_collision_resources_collision_shapes[2];
extern VARIANT_PIECE weapons_bed_scenery_collision_resources_debris_pieces[];
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
task *CCL_GetBulletHitTask(task *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *,s8);
void AddScore(s32);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,s32,s32);
/* Nominal piece type follows each actual module provider. */
void CreateSandDebris(NJS_POINT3 *,int,VARIANT_PIECE *,int,float,float,float,NJS_POINT3 *,int);
void ObjectConta(task *);
void AxisPlatformZDestructor(task *);
void ObjectContaExec(task *);
void ObjectContaDisp(task *);

size_assert(forcewk,0x1C);
static_assert(offsetof(forcewk,pos_spd)==0x10);
#define VARIANT_WORK(tp) ((AxisPlatformWork *)(tp)->mwp)
#endif
