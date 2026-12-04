#ifndef EXPERIMENT_STAGE_CONTACT_OBJECT_H
#define EXPERIMENT_STAGE_CONTACT_OBJECT_H
#include <MAIN/enemy_work_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
void EnemyOnDefeated(taskwk *,EnemyWork *);
s32 EnemyCheckDamage(taskwk *,EnemyWork *);
s32 CheckRangeOut(task *);
/* Canonical MAIN/enemy_local.h field accessor, without its unrelated contexts. */
#define ENEMY_FLAGS(p) (*(s16 *)((u8 *)(p)+0x4C))
#include <common/stage_collision_model.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/sonic/camera.h>

typedef struct StageContactDescriptor {
    u32 flags;
    f32 nearDistance;
    NJS_TEXLIST *nearTextures;
    GJS_OBJECT *nearObject;
    NJS_TEXLIST *farTextures;
    GJS_OBJECT *farObject;
    CCL_INFO *collision;
    s32 collisionCount;
    NJS_OBJECT *landObject;
    GJS_MODEL *nearModel;
    GJS_MODEL *farModel;
} StageContactDescriptor;
size_assert(StageContactDescriptor,0x2C);
static_assert(offsetof(StageContactDescriptor,landObject)==0x20);
static_assert(offsetof(StageContactDescriptor,nearModel)==0x24);
static_assert(offsetof(GJS_MODEL,center)==0x14);
size_assert(StageModelWork,0x44);
extern StageContactDescriptor weapons_bed_breakable_catalog_stage_contact_descriptor_records[];
extern GJS_OBJECT weapons_bed_ginja_geometry_object_21;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_8;
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
void late_DrawObject(GJS_OBJECT *);
#include <MAIN/clipped_model_api.h>
void AddScore(s32);
void Dead(task *);
int rand(void);
s32 EfCrash3DGetFragmentCount(void);
/* Per-module provider texture type is bound by the whole-TU wrapper. */
void EfCrash3DExplicitDefault(NJS_POINT3 *,NJS_ANGLE3 *,f32,NJS_VECTOR *,void *,CONTACT_DEBRIS_TEXTURE *,u32);
void BreakableContactObjectFreeTask(task *);
void BreakableFigureUpdate(task *);
void BreakableFigureDestroy(task *);
void BreakableFigureDisplay(task *);
void InitBreakableFigure(task *);
#define CONTACT_MOBILE(tp) ((StageModelWork *)(tp)->awp)
#endif
