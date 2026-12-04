#ifndef STAGE07_ELASTIC_PLATFORM_H
#define STAGE07_ELASTIC_PLATFORM_H
#include <MAIN/player_common_local.h>
#include <common/stage_interaction.h>
#include <common/gc_runtime_api.h>
#include <common/expanding_effect_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <include/STAGE/stg07_aquatic_mine/surface_context.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

f32 sqrtf(f32 x);
f32 atan2f(f32 y, f32 x);

typedef struct ElasticPlatformWork {
    NJS_OBJECT object;
    NJS_VECTOR displacement;
    NJS_VECTOR velocity;
    f32 upperY;
    f32 lowerY;
} ElasticPlatformWork;
#define ELASTIC_WORK(tp) ((ElasticPlatformWork *)(tp)->mwp)
/* Native uses the two actual bytes at taskwk+6/+7 as separate cooldowns.
 * Character lvalues may access this canonical u16 object's representation. */
#define ELASTIC_COOLDOWN(work, player) (((unsigned char *)&(work)->wtimer)[player])
size_assert(ElasticPlatformWork, 0x58);
size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(ElasticPlatformWork, displacement) == 0x38);
static_assert(offsetof(ElasticPlatformWork, velocity) == 0x44);
static_assert(offsetof(ElasticPlatformWork, upperY) == 0x50);
static_assert(offsetof(ElasticPlatformWork, lowerY) == 0x54);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(sizeof(((taskwk *)0)->wtimer) == 2);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, ang_spd) == 0x4);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
extern NJS_OBJECT aquatic_mine_suimen_scene_geometry_objects;
extern f32 coalmine_suimen_scene_float_value;
extern f32 coalmine_suimen_scene_float_value_2;
extern f32 coalmine_suimen_scene_float_value_3;
extern f32 coalmine_suimen_scene_float_value_4;
extern f32 coalmine_suimen_scene_float_value_5;
extern NJS_VECTOR aquatic_mine_suimen_scene_geometry_vectors;

/* Existing Native helper owner at 0x6784..0x6870; parameters recovered from its actual
 * register setup and SDK matrix consumers, not a nominal opaque view. */
void TransformPointToLocal(NJS_POINT3 *, const NJS_POINT3 *, const Angle3 *, const NJS_POINT3 *);
void TransformPointToTask(NJS_POINT3 *, const NJS_POINT3 *, task *);
void ObjectUkiasiba(task *);
void ObjectUkiasibaDest(task *);
void CreateElasticPlatformEffect(taskwk *, f32);
void ObjectUkiasibaExec(task *);
/* Display remains next Native owner. */
void UkiasibaDisp(task *);
#endif
