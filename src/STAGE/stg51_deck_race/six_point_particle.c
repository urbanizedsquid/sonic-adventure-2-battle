#include "assets/stg51D/six_point_particle.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/ef_crash3d.h"
#include "common/snow_particle.h"





extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST RingGroupTextures;
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL,
};

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";

char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";

char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";

char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";

char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";

char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";

char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";

char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME short_deck_2p_sine_particle_styles_01_texture_names[8] = {
#include "assets/stg51D/short_deck_2p_sine_particle_styles_01_texture_names.inc"
    { short_deck_2p_sine_particle_styles_01_texture_names_fields_0(TextureNameRoketthrust01) },
    { short_deck_2p_sine_particle_styles_01_texture_names_fields_1(TextureNameRoketthrust02) },
    { short_deck_2p_sine_particle_styles_01_texture_names_fields_2(TextureNameRoketthrust03) },
    { short_deck_2p_sine_particle_styles_01_texture_names_fields_3(TextureNameRoketthrust04) },
    { short_deck_2p_sine_particle_styles_01_texture_names_fields_4(TextureNameRoketthrust05) },
    { short_deck_2p_sine_particle_styles_01_texture_names_fields_5(TextureNameRoketthrust06) },
    { short_deck_2p_sine_particle_styles_01_texture_names_fields_6(TextureNameRoketthrust07) },
    { short_deck_2p_sine_particle_styles_01_texture_names_fields_7(TextureNameRoketthrust08) },
};

NJS_TEXLIST short_deck_2p_sine_particle_styles_texture_list_01 = {
#include "assets/stg51D/short_deck_2p_sine_particle_styles_texture_list_01.inc"
    short_deck_2p_sine_particle_styles_texture_list_01_fields_0(short_deck_2p_sine_particle_styles_01_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &short_deck_2p_sine_particle_styles_texture_list_01, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &short_deck_2p_sine_particle_styles_texture_list_01, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

CCL_INFO short_deck_2p_sine_particle_styles_collision_shapes_01[2] = {
ASSET_short_deck_2p_sine_particle_styles_collision_shapes_01
};

CCL_INFO short_deck_2p_sine_particle_styles_collision_shapes_02[1] = {
ASSET_short_deck_2p_sine_particle_styles_collision_shapes_02
};

char TextureNameSnowp01[8] __attribute__((aligned(4))) = "snowp01";

char TextureNameSnowp02[8] __attribute__((aligned(4))) = "snowp02";

char TextureNameSnowp03[8] __attribute__((aligned(4))) = "snowp03";

char TextureNameSnowp04[8] __attribute__((aligned(4))) = "snowp04";

char TextureNameSnowp05[8] __attribute__((aligned(4))) = "snowp05";

char TextureNameSnowp06[8] __attribute__((aligned(4))) = "snowp06";

char TextureNameSnowp07[8] __attribute__((aligned(4))) = "snowp07";

char TextureNameSnowp08[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME short_deck_2p_sine_particle_styles_02_texture_names[8] = {
#include "assets/stg51D/short_deck_2p_sine_particle_styles_02_texture_names.inc"
    { short_deck_2p_sine_particle_styles_02_texture_names_fields_0(TextureNameSnowp01) },
    { short_deck_2p_sine_particle_styles_02_texture_names_fields_1(TextureNameSnowp02) },
    { short_deck_2p_sine_particle_styles_02_texture_names_fields_2(TextureNameSnowp03) },
    { short_deck_2p_sine_particle_styles_02_texture_names_fields_3(TextureNameSnowp04) },
    { short_deck_2p_sine_particle_styles_02_texture_names_fields_4(TextureNameSnowp05) },
    { short_deck_2p_sine_particle_styles_02_texture_names_fields_5(TextureNameSnowp06) },
    { short_deck_2p_sine_particle_styles_02_texture_names_fields_6(TextureNameSnowp07) },
    { short_deck_2p_sine_particle_styles_02_texture_names_fields_7(TextureNameSnowp08) },
};

NJS_TEXLIST short_deck_2p_sine_particle_styles_texture_list_02 = {
#include "assets/stg51D/short_deck_2p_sine_particle_styles_texture_list_02.inc"
    short_deck_2p_sine_particle_styles_texture_list_02_fields_0(short_deck_2p_sine_particle_styles_02_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &short_deck_2p_sine_particle_styles_texture_list_02, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &short_deck_2p_sine_particle_styles_texture_list_02, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &short_deck_2p_sine_particle_styles_texture_list_02, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};

u32 SnowParticleColor = 0xff80ff50u;

char TextureNameSplashA01[11] __attribute__((aligned(8))) = "splash_a01";

char TextureNameSplashA02[11] __attribute__((aligned(4))) = "splash_a02";

char TextureNameSplashA03[11] __attribute__((aligned(4))) = "splash_a03";

char TextureNameSplashA04[11] __attribute__((aligned(4))) = "splash_a04";

char TextureNameSplashA05[11] __attribute__((aligned(4))) = "splash_a05";

char TextureNameSplashA06[11] __attribute__((aligned(4))) = "splash_a06";

char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";

char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME short_deck_2p_sine_particle_styles_03_texture_names[8] = {
#include "assets/stg51D/short_deck_2p_sine_particle_styles_03_texture_names.inc"
    { short_deck_2p_sine_particle_styles_03_texture_names_fields_0(TextureNameSplashA01) },
    { short_deck_2p_sine_particle_styles_03_texture_names_fields_1(TextureNameSplashA02) },
    { short_deck_2p_sine_particle_styles_03_texture_names_fields_2(TextureNameSplashA03) },
    { short_deck_2p_sine_particle_styles_03_texture_names_fields_3(TextureNameSplashA04) },
    { short_deck_2p_sine_particle_styles_03_texture_names_fields_4(TextureNameSplashA05) },
    { short_deck_2p_sine_particle_styles_03_texture_names_fields_5(TextureNameSplashA06) },
    { short_deck_2p_sine_particle_styles_03_texture_names_fields_6(TextureNameSplashA07) },
    { short_deck_2p_sine_particle_styles_03_texture_names_fields_7(TextureNameSplashA08) },
};

NJS_TEXLIST short_deck_2p_sine_particle_styles_texture_list_03 = {
#include "assets/stg51D/short_deck_2p_sine_particle_styles_texture_list_03.inc"
    short_deck_2p_sine_particle_styles_texture_list_03_fields_0(short_deck_2p_sine_particle_styles_03_texture_names)
};

#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST short_deck_2p_sine_particle_styles_texture_list_03;

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &short_deck_2p_sine_particle_styles_texture_list_03, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u, &short_deck_2p_sine_particle_styles_texture_list_03, 0, 8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};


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

char SixPointTextureName[6] __attribute__((aligned(4))) = "p_exp";
NJS_TEXNAME SixPointTextureEntries[1] = {{ SixPointTextureName, 0, 0 }};
NJS_TEXLIST six_point_texture_list = { SixPointTextureEntries, 1 };

/* Shared stage particle translation unit: storage and all four callbacks.
 * Component selectors preserve existing split users during TU consolidation. */

f32 six_point_drag = 0.98f;
f32 six_point_bounce = 0.7f;
f32 six_point_gravity = 0.08f;
f32 six_point_size = 0.06f;
char six_point_name[] = "SpSparkExec";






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





s32 six_point_instances;
task *six_point_task;
SIX_POINT_POOL *six_point_pool;

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/set.h"



typedef struct DriftParticleInitialState {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    Angle phase;
} DriftParticleInitialState;

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char short_deck_2p_spinning_particle_textures_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME short_deck_2p_spinning_particle_textures_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_spinning_particle_textures_texture_names.inc"
    { short_deck_2p_spinning_particle_textures_texture_names_fields_0(short_deck_2p_spinning_particle_textures_tsuchi_yama_name) },
};

NJS_TEXLIST short_deck_2p_spinning_particle_textures_texture_list = {
#include "assets/stg51D/short_deck_2p_spinning_particle_textures_texture_list.inc"
    short_deck_2p_spinning_particle_textures_texture_list_fields_0(short_deck_2p_spinning_particle_textures_texture_names)
};

DriftParticleInitialState short_deck_2p_spinning_particle_textures_drift_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7F,
    0.0f, 0x4000, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &short_deck_2p_spinning_particle_textures_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &short_deck_2p_spinning_particle_textures_drift_particle_initial_state, 0, NULL, NULL
};
