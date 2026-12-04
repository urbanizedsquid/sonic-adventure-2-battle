#ifndef EVENT_PARTICLE_RENDER_H
#define EVENT_PARTICLE_RENDER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

struct Particle;
struct SparkParticleHandle;
struct EnemyParticle;
struct EffectRecord;
struct AL_PARTICLE_GC;
/* Existing creators use these two distinct written three-float tags. */
struct Vector {
    f32 x;
    f32 y;
    f32 z;
};
struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
typedef union EventParticleVector {
    NJS_POINT3 point;
    NJS_VECTOR vector;
    struct Vector legacyVector;
    struct Vec3 legacyVec3;
} EventParticleVector;
/* MAlloc(0x68), copied in thirteen eight-byte chunks into task.twp.
 * Every field below is consumed by the allocator, update or renderer. */
typedef struct EventParticleWork {
    Angle3 initialAngle;
    EventParticleVector position;
    NJS_VECTOR acceleration;
    s32 distribution;
    f32 initialSpeed;
    f32 scale;
    s32 count;
    s32 model;
    s32 emitter;
    s32 period;
    EventParticleVector velocity;
    Angle3 angle;
    Angle3 angularVelocity;
    s32 age;
} EventParticleWork;
typedef union EventParticleEmitter {
    struct Particle *(*legacyVector)(struct Vector *,struct Vector *,f32);
    struct Particle *(*legacyVec3)(struct Vec3 *,struct Vec3 *,f32);
    struct SparkParticleHandle *(*f001)(NJS_POINT3 *,NJS_VECTOR *,f32);
    struct EffectRecord *(*effect)(const NJS_POINT3 *,const NJS_VECTOR *,f32);
    struct EnemyParticle *(*enemy)(const NJS_POINT3 *,const NJS_VECTOR *,f32);
    struct AL_PARTICLE_GC *(*canonical)(const NJS_POINT3 *,const NJS_VECTOR *,f32);
    void (*invoke)(NJS_POINT3 *, NJS_VECTOR *, f32);
} EventParticleEmitter;
size_assert(task,0x50);
size_assert(EventParticleWork,0x68);
size_assert(EventParticleVector,12);
size_assert(struct Vector,12);
size_assert(struct Vec3,12);
size_assert(NJS_POINT3,12);
size_assert(NJS_VECTOR,12);
size_assert(Angle3,12);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(EventParticleEmitter,4);
static_assert(sizeof(s32)==4 && sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(Angle3,x)==0 && offsetof(Angle3,y)==4 && offsetof(Angle3,z)==8);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(EventParticleVector,point)==0 && offsetof(EventParticleVector,vector)==0 && offsetof(EventParticleVector,legacyVector)==0 && offsetof(EventParticleVector,legacyVec3)==0);
static_assert(offsetof(struct Vector,x)==0 && offsetof(struct Vector,y)==4 && offsetof(struct Vector,z)==8);
static_assert(offsetof(struct Vec3,x)==0 && offsetof(struct Vec3,y)==4 && offsetof(struct Vec3,z)==8);
static_assert(offsetof(EventParticleWork,initialAngle)==0 && offsetof(EventParticleWork,count)==0x30);
static_assert(offsetof(EventParticleWork,distribution)==0x24 && offsetof(EventParticleWork,initialSpeed)==0x28);
static_assert(offsetof(EventParticleWork,position)==0xC && offsetof(EventParticleWork,acceleration)==0x18);
static_assert(offsetof(EventParticleWork,scale)==0x2C && offsetof(EventParticleWork,model)==0x34);
static_assert(offsetof(EventParticleWork,emitter)==0x38 && offsetof(EventParticleWork,period)==0x3C);
static_assert(offsetof(EventParticleWork,velocity)==0x40 && offsetof(EventParticleWork,angle)==0x4C);
static_assert(offsetof(EventParticleWork,angularVelocity)==0x58 && offsetof(EventParticleWork,age)==0x64);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4);
extern NJS_TEXLIST event_resource_names_texture_list;
extern NJS_CNK_OBJECT *event_resource_names_object_table[3];
extern EventParticleEmitter event_sprite_and_emitter_tables_event_particle_emitter_values[19];
static_assert(sizeof(event_resource_names_object_table)==12 && sizeof(event_sprite_and_emitter_tables_event_particle_emitter_values)==76);
s32 njCnkCacheDrawModel(NJS_CNK_MODEL *);
void singleModelEffectExec_Display(task *);
#endif
