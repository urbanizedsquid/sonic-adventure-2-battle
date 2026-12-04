



/* Shared stage particle callbacks; storage remains with existing owners. */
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

extern task *EternalEngine2pSixPointTask;
extern SIX_POINT_POOL *EternalEngine2pSixPointPool;
extern s32 EternalEngine2pSixPointInstances;
extern char eternal_engine_2p_stage_effect_texture_spsparkexec_name[];
extern void SpSparkExec(task *);
extern void SpSparkExec_Display(task *);
extern void SpSparkExec_Destroy(task *);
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
extern SIX_POINT_POOL *EternalEngine2pSixPointPool;
extern f32 eternal_engine_2p_six_point_drag;
extern f32 eternal_engine_2p_six_point_bounce;
extern f32 eternal_engine_2p_six_point_gravity;
extern f32 eternal_engine_2p_six_point_size;
extern NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_02;
f32 fabsf(f32 value);
void SpSparkExec(task *tp);
void SpSparkExec_Display(task *tp);

void SixPointParticle_Create(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 spread, f32 floor_y)
{
    task *created;
    SIX_POINT_PARTICLE *entry;
    s32 index;
    NJS_VECTOR v;
    if (EternalEngine2pSixPointTask == 0) {
        created = CreateElementalTask(IM_NONE, LEV_2, SpSparkExec, eternal_engine_2p_stage_effect_texture_spsparkexec_name);
        if (created != 0) {
            created->disp = SpSparkExec_Display;
            created->exec = SpSparkExec;
            created->dest = SpSparkExec_Destroy;
            EternalEngine2pSixPointTask = created;
            ++EternalEngine2pSixPointInstances;
        }
    }
    if (EternalEngine2pSixPointTask != 0 && EternalEngine2pSixPointPool == 0)
        EternalEngine2pSixPointPool = syCalloc(1, sizeof(SIX_POINT_POOL));
    if (EternalEngine2pSixPointTask != 0 && EternalEngine2pSixPointPool != 0) {
        if ((index = EternalEngine2pSixPointPool->count) >= 254)
            EternalEngine2pSixPointPool->first = (EternalEngine2pSixPointPool->first + 1) % 255;
        else
            ++index;
        EternalEngine2pSixPointPool->count = index;
        index += EternalEngine2pSixPointPool->first;
        --index;
        if (index < 0) index = 254;
        index %= 255;
        entry = &EternalEngine2pSixPointPool->entries[index];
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
        if (EternalEngine2pSixPointPool != 0) {
            syFree(EternalEngine2pSixPointPool);
            EternalEngine2pSixPointPool = 0;
        }
        if (EternalEngine2pSixPointTask != 0) DestroyTask(EternalEngine2pSixPointTask);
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
    if (EternalEngine2pSixPointPool == NULL) {
        DestroyTask(tp);
        return;
    }
    count = EternalEngine2pSixPointPool->count;
    index = EternalEngine2pSixPointPool->first;
    last_expired = -1;
    while (count-- != 0) {
        entry = &EternalEngine2pSixPointPool->entries[index];
        component = entry->velocity.components;
        vx = *component++;
        vy = *component++;
        vz = *component;
        component = entry->points[0].components;
        x = *component++;
        y = *component++;
        z = *component;
        vx *= eternal_engine_2p_six_point_drag;
        vy = (vy * eternal_engine_2p_six_point_drag) - eternal_engine_2p_six_point_gravity;
        vz *= eternal_engine_2p_six_point_drag;
        x += vx;
        y += vy;
        z += vz;
        if (y < entry->floor_y) {
            y = entry->floor_y;
            vy = fabsf(vy);
            vy = eternal_engine_2p_six_point_bounce * vy;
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
            vx *= 0.97f * eternal_engine_2p_six_point_drag;
            vy = (0.97f * (vy * eternal_engine_2p_six_point_drag)) - eternal_engine_2p_six_point_gravity;
            vz *= 0.97f * eternal_engine_2p_six_point_drag;
            x += vx;
            y += vy;
            z += vz;
            if (y < entry->floor_y) {
                y = entry->floor_y;
                vy = fabsf(vy);
                vy = eternal_engine_2p_six_point_bounce * vy;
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
        pool = EternalEngine2pSixPointPool;
        old_first = *(first = &pool->first);
        old_end = old_first + pool->count;
        if ((new_first = (last_expired + 1) % 255) < old_first) {
            *first = new_first;
            new_first += 255;
        } else {
            *first = new_first;
        }
        EternalEngine2pSixPointPool->count = old_end - new_first;
    }
    if (EternalEngine2pSixPointPool->count == 0)
        DestroyTask(tp);
}


void SpSparkExec_Display(task *tp)
{
    s32 count;
    s32 index;
    s32 point_index;
    SIX_POINT_PARTICLE *entry;
    u32 channel;
    f32 size;
    f32 minimum_size;
    if (EternalEngine2pSixPointPool == NULL)
        return;
    count = EternalEngine2pSixPointPool->count;
    index = EternalEngine2pSixPointPool->first;
    while (count-- != 0) {
        entry = &EternalEngine2pSixPointPool->entries[index];
        index = (index + 1) % 255;
        channel = 0;
        size = eternal_engine_2p_six_point_size / 6.0f;
        for (point_index = 0; point_index < 6; channel += 51u, ++point_index) {
            /* The first submitted size is two sixths; preserve successive rounding. */
            size += eternal_engine_2p_six_point_size / 6.0f;
            njSetTexture(&eternal_engine_2p_stage_effect_texture_texture_list_02);
            njPointDriverBegin(0, 0xFF000000u + (channel << 16) + (channel << 8) + channel, 0);
            if (size < (minimum_size = 0.023f))
                njPointDriverDraw(&entry->points[point_index].vector, 1, minimum_size, minimum_size);
            else
                njPointDriverDraw(&entry->points[point_index].vector, 1, size, size);
            njPointDriverEnd();
        }
    }
}

void SpSparkExec_Destroy(task *tp)
{
    if (EternalEngine2pSixPointPool != NULL) {
        syFree(EternalEngine2pSixPointPool);
        EternalEngine2pSixPointPool = NULL;
    }
    if (EternalEngine2pSixPointTask == tp)
        EternalEngine2pSixPointTask = NULL;
    --EternalEngine2pSixPointInstances;
}

s32 EternalEngine2pSixPointInstances;
task *EternalEngine2pSixPointTask;
SIX_POINT_POOL *EternalEngine2pSixPointPool;
