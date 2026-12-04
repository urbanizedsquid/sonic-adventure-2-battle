/* Six-point spark particles: creation, integration, drawing and cleanup. */
/* Texture binding for the shared spark effect. */

#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

/* Ninja coordinates for rendering and component arrays for integration. */
typedef union SIX_POINT_VECTOR {
    NJS_POINT3 vector;
    f32 components[3];
} SIX_POINT_VECTOR;
size_assert(SIX_POINT_VECTOR, 12);

typedef struct SIX_POINT_PARTICLE {
    SIX_POINT_VECTOR points[6];
    SIX_POINT_VECTOR velocity;
    f32 floor_y;
    s32 life;
} SIX_POINT_PARTICLE;
typedef struct SIX_POINT_POOL {
    SIX_POINT_PARTICLE entries[255];
    s32 first;
    s32 count;
} SIX_POINT_POOL;
typedef char six_point_record_size[(sizeof(SIX_POINT_PARTICLE)==0x5C)?1:-1];
typedef char six_point_pool_size[(sizeof(SIX_POINT_POOL)==0x5BAC)?1:-1];
typedef char six_point_velocity_offset[(OFFSET_OF(SIX_POINT_PARTICLE,velocity)==0x48)?1:-1];
typedef char six_point_floor_offset[(OFFSET_OF(SIX_POINT_PARTICLE,floor_y)==0x54)?1:-1];
typedef char six_point_life_offset[(OFFSET_OF(SIX_POINT_PARTICLE,life)==0x58)?1:-1];
typedef char six_point_first_offset[(OFFSET_OF(SIX_POINT_POOL,first)==0x5BA4)?1:-1];
typedef char six_point_count_offset[(OFFSET_OF(SIX_POINT_POOL,count)==0x5BA8)?1:-1];

size_assert(SIX_POINT_PARTICLE, 0x5C);
size_assert(SIX_POINT_POOL, 0x5BAC);
size_assert(task, 0x50);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
static_assert(sizeof(s32) == 4 && sizeof(u32) == 4 && sizeof(f32) == 4);
static_assert(sizeof(void *) == 4);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
static_assert(offsetof(SIX_POINT_PARTICLE, points) == 0);
static_assert(sizeof(((SIX_POINT_PARTICLE *)0)->points) == 6 * sizeof(NJS_POINT3));
static_assert(offsetof(SIX_POINT_POOL, entries) == 0);

extern task *six_point_task;
extern SIX_POINT_POOL *six_point_pool;
extern s32 six_point_instances;
extern char six_point_name[];
extern void SpSparkExec(task *);
extern void SixPointParticle_Draw(task *);
extern void SixPointParticle_Destroy(task *);
extern int rand(void);
/* Void is the observed ignored-result interface, not a universal incidental GP3/FP1 promise. */
void SixPointParticle_Create(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 spread, f32 floor_y);
#include <samt/ninja/njtexture.h>
#include <stddef.h>
#include <MAIN/ninja_point_hooks.h>

/* Integration walks the three real components of each private vector. */
typedef char six_point_float_width[sizeof(f32)==4?1:-1];
typedef char six_point_vector_width[sizeof(NJS_VECTOR)==12?1:-1];
typedef char six_point_vector_y[offsetof(NJS_VECTOR,y)==4?1:-1];
typedef char six_point_vector_z[offsetof(NJS_VECTOR,z)==8?1:-1];
extern SIX_POINT_POOL *six_point_pool;
extern f32 six_point_drag;
extern f32 six_point_bounce;
extern f32 six_point_gravity;
extern f32 six_point_size;
extern NJS_TEXLIST six_point_texture_list;
f32 fabsf(f32 value);
void SpSparkExec(task *tp);
void SixPointParticle_Draw(task *tp);

char stg35_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";
NJS_TEXNAME CannonsCoreEggmanSixPointTextureArray[1] = {{ stg35_p_exp_name, 0, 0 }};
NJS_TEXLIST six_point_texture_list = { CannonsCoreEggmanSixPointTextureArray, 1 };

/* Shared stage particle translation unit: storage and all four callbacks.
 * Component selectors preserve existing split users during TU consolidation. */

f32 six_point_drag = 0.98f;
f32 six_point_bounce = 0.7f;
f32 six_point_gravity = 0.08f;
f32 six_point_size = 0.06f;
char six_point_name[] = "SpSparkExec";

s32 six_point_instances;
task *six_point_task;
SIX_POINT_POOL *six_point_pool;





/* Shared stage particle callbacks; storage remains with existing owners. */

void SixPointParticle_Create(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 spread, f32 floor_y)
{
    task *created;
    SIX_POINT_PARTICLE *entry;
    s32 index;
    NJS_VECTOR v;
    if (six_point_task == 0) {
        created = CreateElementalTask(IM_NONE, LEV_2, SpSparkExec, six_point_name);
        if (created != 0) {
            created->disp = SixPointParticle_Draw;
            created->exec = SpSparkExec;
            created->dest = SixPointParticle_Destroy;
            six_point_task = created;
            ++six_point_instances;
        }
    }
    if (six_point_task != 0 && six_point_pool == 0)
        six_point_pool = syCalloc(1, sizeof(SIX_POINT_POOL));
    if (six_point_task != 0 && six_point_pool != 0) {
        if ((index = six_point_pool->count) >= 254)
            six_point_pool->first = (six_point_pool->first + 1) % 255;
        else
            ++index;
        six_point_pool->count = index;
        index += six_point_pool->first;
        --index;
        if (index < 0) index = 254;
        index %= 255;
        entry = &six_point_pool->entries[index];
        spread *= 2.0f;
        v.x = spread * (0.000030517578125f * rand() - 0.5f);
        v.y = spread * (0.000030517578125f * rand() - 0.5f);
        v.z = spread * (0.000030517578125f * rand() - 0.5f);
        v.x += velocity->x;
        v.y += velocity->y;
        v.z += velocity->z;
        entry->velocity.vector.x = v.x;
        entry->velocity.vector.y = v.y;
        entry->velocity.vector.z = v.z;
        v.x = position->x;
        v.y = position->y;
        v.z = position->z;
        entry->points[0].vector.x = v.x;
        entry->points[0].vector.y = v.y;
        entry->points[0].vector.z = v.z;
        entry->points[1].vector.x = v.x;
        entry->points[1].vector.y = v.y;
        entry->points[1].vector.z = v.z;
        entry->points[2].vector.x = v.x;
        entry->points[2].vector.y = v.y;
        entry->points[2].vector.z = v.z;
        entry->points[3].vector.x = v.x;
        entry->points[3].vector.y = v.y;
        entry->points[3].vector.z = v.z;
        entry->points[4].vector.x = v.x;
        entry->points[4].vector.y = v.y;
        entry->points[4].vector.z = v.z;
        entry->points[5].vector.x = v.x;
        entry->points[5].vector.y = v.y;
        entry->points[5].vector.z = v.z;
        entry->floor_y = floor_y;
        entry->life = 80;
    } else {
        if (six_point_pool != 0) {
            syFree(six_point_pool);
            six_point_pool = 0;
        }
        if (six_point_task != 0) DestroyTask(six_point_task);
    }
}

void SpSparkExec(task *tp)
{
    SIX_POINT_VECTOR *point;
    s32 count;
    s32 index;
    s32 last_expired;
    s32 point_index;
    SIX_POINT_PARTICLE *entry;
    f32 *component;
    s32 old_first;
    s32 *first;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 x;
    f32 y;
    f32 z;
    if (six_point_pool == NULL) {
        DestroyTask(tp);
        return;
    }
    count = six_point_pool->count;
    index = six_point_pool->first;
    last_expired = -1;
    while (count-- != 0) {
        entry = &six_point_pool->entries[index];
        component = entry->velocity.components;
        vx = *component++;
        vy = *component++;
        vz = *component;
        component = entry->points[0].components;
        x = *component++;
        y = *component++;
        z = *component;
        vx *= six_point_drag;
        vy = (vy * six_point_drag) - six_point_gravity;
        vz *= six_point_drag;
        x += vx;
        y += vy;
        z += vz;
        if (y < entry->floor_y) {
            y = entry->floor_y;
            vy = fabsf(vy);
            vy = six_point_bounce * vy;
        }
        component = entry->velocity.components;
        *component++ = vx;
        *component++ = vy;
        *component = vz;
        component = entry->points[0].components;
        *component++ = x;
        *component++ = y;
        *component = z;
        point_index = 1;
        point = &entry->points[1];
        for (; point_index < 6; ++point_index) {
            vx *= 0.97f * six_point_drag;
            vy = (0.97f * (vy * six_point_drag)) - six_point_gravity;
            vz *= 0.97f * six_point_drag;
            x += vx;
            y += vy;
            z += vz;
            if (y < entry->floor_y) {
                y = entry->floor_y;
                vy = fabsf(vy);
                vy = six_point_bounce * vy;
            }
            component = point->components;
            *component++ = x;
            *component++ = y;
            *component = z;
            ++point;
        }
        --entry->life;
        /* Original trims through the last expired entry, including earlier live ones. */
        if (entry->life <= 0)
            last_expired = index;
        index = (index + 1) % 255;
    }
    if (last_expired >= 0) {
        SIX_POINT_POOL *pool;
        s32 old_end;
        s32 new_first;
        pool = six_point_pool;
        old_first = *(first = &pool->first);
        old_end = old_first + pool->count;
        if ((new_first = (last_expired + 1) % 255) < old_first) {
            *first = new_first;
            new_first += 255;
        } else {
            *first = new_first;
        }
        six_point_pool->count = old_end - new_first;
    }
    if (six_point_pool->count == 0)
        DestroyTask(tp);
}


void SixPointParticle_Draw(task *tp)
{
    s32 count;
    s32 index;
    s32 point_index;
    SIX_POINT_PARTICLE *entry;
    u32 channel;
    f32 size;
    f32 minimum_size;
    if (six_point_pool == NULL)
        return;
    count = six_point_pool->count;
    index = six_point_pool->first;
    while (count-- != 0) {
        entry = &six_point_pool->entries[index];
        index = (index + 1) % 255;
        channel = 0;
        size = six_point_size / 6.0f;
        for (point_index = 0; point_index < 6; channel += 51u, ++point_index) {
            /* The first submitted size is two sixths; preserve successive rounding. */
            size += six_point_size / 6.0f;
            njSetTexture(&six_point_texture_list);
            njPointDriverBegin(0, 0xFF000000u + (channel << 16) + (channel << 8) + channel, 0);
            if (size < (minimum_size = 0.023f))
                njPointDriverDraw(&entry->points[point_index].vector, 1, minimum_size, minimum_size);
            else
                njPointDriverDraw(&entry->points[point_index].vector, 1, size, size);
            njPointDriverEnd();
        }
    }
}

void SixPointParticle_Destroy(task *tp)
{
    if (six_point_pool != NULL) {
        syFree(six_point_pool);
        six_point_pool = NULL;
    }
    if (six_point_task == tp)
        six_point_task = NULL;
    --six_point_instances;
}





#include <OBJECT/particle_gc_phase_local.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char cannons_core_eggman_six_point_particle_tsuchi_yama_texture_name[] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME cannons_core_eggman_six_point_particle_texture_descriptors[1] = { {cannons_core_eggman_six_point_particle_tsuchi_yama_texture_name, 0, 0}};
NJS_TEXLIST CannonsCoreEggmanSixPointParticleTextureList = {cannons_core_eggman_six_point_particle_texture_descriptors, 1};

GC_FLOAT_PHASE_INITIAL CannonsCoreEggmanSixPointParticleGcFloatPhaseInitial = {
    0, 1.0f, {0.0f, 0.0f, 0.0f}, 0xFF4C7F7Fu,
    0.0f, 16384, {0.0f, 0.0f, 0.0f}, 0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2u, &CannonsCoreEggmanSixPointParticleTextureList, 0, 1,
    0.016666668f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &CannonsCoreEggmanSixPointParticleGcFloatPhaseInitial, 0, NULL, NULL,
};
