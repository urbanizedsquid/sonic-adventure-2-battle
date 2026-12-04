/** Final Rush meteor props and the meteors that fly past the route. */
#include "assets/stg30D/miu_chunk_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[29];
    Uint32 end;
} CnkNormalStream29;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
typedef char CheckSize_CnkNormalStream29[(sizeof(CnkNormalStream29)==708)?1:-1];
extern char final_rush_miu_chunk_models_miu128_fr002_texture_name[13];
extern char final_rush_miu_chunk_models_miu256_fr001_texture_name[13];
extern NJS_TEXNAME final_rush_miu_chunk_models_texture_names_01[2];
extern NJS_TEXLIST final_rush_miu_chunk_models_texture_list_01;
extern Sint16 final_rush_miu_chunk_models_model_polygon_commands[352];
extern CnkNormalStream32 final_rush_miu_chunk_models_vertex_commands;
extern NJS_CNK_MODEL final_rush_miu_chunk_models_model;
extern NJS_CNK_OBJECT final_rush_miu_chunk_models_object;
extern NJS_TEXNAME final_rush_miu_chunk_models_texture_names_02[2];
extern NJS_TEXLIST final_rush_miu_chunk_models_texture_list_02;
extern Sint16 final_rush_miu_scenery_models_01_model_polygon_commands[340];
extern CnkNormalStream29 final_rush_miu_chunk_models_vertex_commands_01;


char final_rush_miu_chunk_models_miu128_fr002_texture_name[13] __attribute__((aligned(4))) = "miu128_fr002";


char final_rush_miu_chunk_models_miu256_fr001_texture_name[13] __attribute__((aligned(4))) = "miu256_fr001";


NJS_TEXNAME final_rush_miu_chunk_models_texture_names_01[2] = {
#include "assets/stg30D/final_rush_miu_chunk_models_texture_names_01.inc"
    { final_rush_miu_chunk_models_texture_names_01_fields_0(final_rush_miu_chunk_models_miu128_fr002_texture_name) },
    { final_rush_miu_chunk_models_texture_names_01_fields_1(final_rush_miu_chunk_models_miu256_fr001_texture_name) },
};


NJS_TEXLIST final_rush_miu_chunk_models_texture_list_01 = {
#include "assets/stg30D/final_rush_miu_chunk_models_texture_list_01.inc"
    final_rush_miu_chunk_models_texture_list_01_fields_0(final_rush_miu_chunk_models_texture_names_01)
};


Sint16 final_rush_miu_chunk_models_model_polygon_commands[352] = {
ASSET_final_rush_miu_chunk_models_model_polygon_commands
};


CnkNormalStream32 final_rush_miu_chunk_models_vertex_commands = {
ASSET_final_rush_miu_chunk_models_vertex_commands
};


NJS_CNK_MODEL final_rush_miu_chunk_models_model = {
#include "assets/stg30D/final_rush_miu_chunk_models_model.inc"
    final_rush_miu_chunk_models_model_fields_0((Sint32*)&final_rush_miu_chunk_models_vertex_commands, final_rush_miu_chunk_models_model_polygon_commands)
};


NJS_CNK_OBJECT final_rush_miu_chunk_models_object = {
#include "assets/stg30D/final_rush_miu_chunk_models_object.inc"
    final_rush_miu_chunk_models_object_fields_0(&final_rush_miu_chunk_models_model, NULL, NULL)
};


NJS_TEXNAME final_rush_miu_chunk_models_texture_names_02[2] = {
#include "assets/stg30D/final_rush_miu_chunk_models_texture_names_02.inc"
    { final_rush_miu_chunk_models_texture_names_02_fields_0(final_rush_miu_chunk_models_miu128_fr002_texture_name) },
    { final_rush_miu_chunk_models_texture_names_02_fields_1(final_rush_miu_chunk_models_miu256_fr001_texture_name) },
};


NJS_TEXLIST final_rush_miu_chunk_models_texture_list_02 = {
#include "assets/stg30D/final_rush_miu_chunk_models_texture_list_02.inc"
    final_rush_miu_chunk_models_texture_list_02_fields_0(final_rush_miu_chunk_models_texture_names_02)
};


Sint16 final_rush_miu_scenery_models_01_model_polygon_commands[340] = {
ASSET_final_rush_miu_scenery_models_01_model_polygon_commands
};


CnkNormalStream29 final_rush_miu_chunk_models_vertex_commands_01 = {
ASSET_final_rush_miu_chunk_models_vertex_commands_01
};

#include "assets/stg30D/miu_scenery_models.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR32(argb) (((argb) >> 16) & 65535), ((argb) & 65535)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

size_assert(CnkNormalStream29, 708);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52, 1260);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
size_assert(CnkDiffuseStream26, 428);

extern char final_rush_miu_chunk_models_miu128_fr002_texture_name[13];
extern char final_rush_miu_chunk_models_miu256_fr001_texture_name[13];
extern NJS_TEXLIST final_rush_miu_chunk_models_texture_list_01;
extern NJS_TEXLIST final_rush_miu_chunk_models_texture_list_02;
extern NJS_CNK_OBJECT final_rush_miu_chunk_models_object;
extern Sint16 final_rush_miu_scenery_models_01_model_polygon_commands[340];
extern CnkNormalStream29 final_rush_miu_chunk_models_vertex_commands_01;

NJS_CNK_MODEL final_rush_miu_scenery_models_01_model = {
#include "assets/stg30D/final_rush_miu_scenery_models_01_model.inc"
    final_rush_miu_scenery_models_01_model_fields_0((Sint32*)&final_rush_miu_chunk_models_vertex_commands_01, final_rush_miu_scenery_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_miu_scenery_models_object_01 = {
#include "assets/stg30D/final_rush_miu_scenery_models_object_01.inc"
    final_rush_miu_scenery_models_object_01_fields_0(&final_rush_miu_scenery_models_01_model, NULL, NULL)
};

NJS_TEXNAME final_rush_miu_scenery_models_texture_descriptors_01[2] = {
#include "assets/stg30D/final_rush_miu_scenery_models_texture_descriptors_01.inc"
    { final_rush_miu_scenery_models_texture_descriptors_01_fields_0(final_rush_miu_chunk_models_miu128_fr002_texture_name) },
    { final_rush_miu_scenery_models_texture_descriptors_01_fields_1(final_rush_miu_chunk_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST final_rush_miu_scenery_models_texture_list_01 = {
#include "assets/stg30D/final_rush_miu_scenery_models_texture_list_01.inc"
    final_rush_miu_scenery_models_texture_list_01_fields_0(final_rush_miu_scenery_models_texture_descriptors_01)
};

Sint16 final_rush_miu_scenery_models_polygons_01[249] = {
ASSET_final_rush_miu_scenery_models_polygons_01
};

CnkNormalStream22 final_rush_miu_scenery_models_vertices_01 = {
ASSET_final_rush_miu_scenery_models_vertices_01
};

NJS_CNK_MODEL final_rush_miu_scenery_models_02_model = {
#include "assets/stg30D/final_rush_miu_scenery_models_02_model.inc"
    final_rush_miu_scenery_models_02_model_fields_0((Sint32*)&final_rush_miu_scenery_models_vertices_01, final_rush_miu_scenery_models_polygons_01)
};

NJS_CNK_OBJECT final_rush_miu_scenery_models_object_02 = {
#include "assets/stg30D/final_rush_miu_scenery_models_object_02.inc"
    final_rush_miu_scenery_models_object_02_fields_0(&final_rush_miu_scenery_models_02_model, NULL, NULL)
};

NJS_TEXNAME final_rush_miu_scenery_models_texture_descriptors_02[2] = {
#include "assets/stg30D/final_rush_miu_scenery_models_texture_descriptors_02.inc"
    { final_rush_miu_scenery_models_texture_descriptors_02_fields_0(final_rush_miu_chunk_models_miu128_fr002_texture_name) },
    { final_rush_miu_scenery_models_texture_descriptors_02_fields_1(final_rush_miu_chunk_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST final_rush_miu_scenery_models_texture_list_02 = {
#include "assets/stg30D/final_rush_miu_scenery_models_texture_list_02.inc"
    final_rush_miu_scenery_models_texture_list_02_fields_0(final_rush_miu_scenery_models_texture_descriptors_02)
};

Sint16 final_rush_miu_scenery_models_polygons_02[547] = {
ASSET_final_rush_miu_scenery_models_polygons_02
};

CnkNormalStream52 final_rush_miu_scenery_models_vertices_02 = {
ASSET_final_rush_miu_scenery_models_vertices_02
};

NJS_CNK_MODEL final_rush_miu_scenery_models_03_model = {
#include "assets/stg30D/final_rush_miu_scenery_models_03_model.inc"
    final_rush_miu_scenery_models_03_model_fields_0((Sint32*)&final_rush_miu_scenery_models_vertices_02, final_rush_miu_scenery_models_polygons_02)
};

NJS_CNK_OBJECT final_rush_miu_scenery_models_object_03 = {
#include "assets/stg30D/final_rush_miu_scenery_models_object_03.inc"
    final_rush_miu_scenery_models_object_03_fields_0(&final_rush_miu_scenery_models_03_model, NULL, NULL)
};

char final_rush_miu_scenery_models_miu64_fr006_texture_name[12] __attribute__((aligned(4))) = "miu64_fr006";

NJS_TEXNAME final_rush_miu_scenery_models_texture_descriptors_03[1] = {
#include "assets/stg30D/final_rush_miu_scenery_models_texture_descriptors_03.inc"
    { final_rush_miu_scenery_models_texture_descriptors_03_fields_0(final_rush_miu_scenery_models_miu64_fr006_texture_name) },
};

NJS_TEXLIST final_rush_miu_scenery_models_texture_list_03 = {
#include "assets/stg30D/final_rush_miu_scenery_models_texture_list_03.inc"
    final_rush_miu_scenery_models_texture_list_03_fields_0(final_rush_miu_scenery_models_texture_descriptors_03)
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip11;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip12;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip13;
    } strips0;
    Uint16 end;
} final_rush_miu_scenery_models_polygons_03 = {
ASSET_final_rush_miu_scenery_models_polygons_03
};

CnkDiffuseStream26 final_rush_miu_scenery_models_vertices_03 = {
ASSET_final_rush_miu_scenery_models_vertices_03
};

NJS_CNK_MODEL final_rush_miu_scenery_models_04_model = {
#include "assets/stg30D/final_rush_miu_scenery_models_04_model.inc"
    final_rush_miu_scenery_models_04_model_fields_0((Sint32 *)&final_rush_miu_scenery_models_vertices_03, (Sint16 *)&final_rush_miu_scenery_models_polygons_03)
};

NJS_CNK_OBJECT final_rush_miu_scenery_models_object_04 = {
#include "assets/stg30D/final_rush_miu_scenery_models_object_04.inc"
    final_rush_miu_scenery_models_object_04_fields_0(&final_rush_miu_scenery_models_04_model)
};

NJS_TEXLIST *final_rush_miu_scenery_models_texture_list_table[6] = {
#include "assets/stg30D/final_rush_miu_scenery_models_texture_list_table.inc"
    final_rush_miu_scenery_models_texture_list_table_fields_0(&final_rush_miu_chunk_models_texture_list_01, &final_rush_miu_chunk_models_texture_list_02, &final_rush_miu_scenery_models_texture_list_01, &final_rush_miu_scenery_models_texture_list_02, &final_rush_miu_scenery_models_texture_list_03),
};

NJS_CNK_OBJECT *final_rush_miu_scenery_models_object_table[4] = {
    &final_rush_miu_chunk_models_object, &final_rush_miu_scenery_models_object_01, &final_rush_miu_scenery_models_object_02, &final_rush_miu_scenery_models_object_03,
};

#include "assets/stg30D/meteor_placement.inc"











#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <OBJECT/particle_gc_phase_local.h>
GC_FLOAT_PHASE_PARTICLE *AL_CreateFastAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
#include <stdlib.h>

extern NJS_TEXLIST *final_rush_miu_scenery_models_texture_list_table[6];
extern NJS_TEXLIST final_rush_miu_scenery_models_texture_list_03;
extern NJS_CNK_OBJECT *final_rush_miu_scenery_models_object_table[4];
extern NJS_CNK_OBJECT final_rush_miu_scenery_models_object_04;
extern CCL_INFO FinalRushSphereRadius35CollisionCollisionShapes;
extern f32 FinalRushSphereRadius35CollisionFloatValue_01;
extern f32 FinalRushSphereRadius35CollisionFloatValue_02;
extern f32 FinalRushSphereRadius35CollisionFloatValue_03;
extern f32 FinalRushSphereRadius35CollisionFloatValue_04;
extern u32 FinalRushSphereRadius35CollisionUnsignedWord_01;
extern u32 FinalRushSphereRadius35CollisionUnsignedWord_02;
extern s8 defaultObjectLightIndex;
s32 CheckRangeOut(task *);
void CCL_CalcRange(task *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ApplyIndexedLight(s32);
u32 InterpolatePackedColors(u32 first, u32 second, f32 fraction);
void MeteorDestroy(task *);
void MeteorDisplay(task *);
void MeteorRotatingExec(task *);
void MeteorFixedExec(task *);
void FlyingMeteorDestroy(task *);
void FlyingMeteorDisplay(task *);
void FlyingMeteorExec(task *);

#define METEOR_DEG_TO_ANGLE (65536.0f / 360.0f)
#define METEOR_RANDOM_UNIT() ((1.0f / 32768.0f) * (f32)rand())


void MeteorRotatingInit(task *tp)
{
    s32 kind;
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = MeteorRotatingExec;
        tp->disp = MeteorDisplay;
        tp->dest = MeteorDestroy;
        kind = (u32)work->scl.x & 3;
        CCL_Init(tp, &FinalRushSphereRadius35CollisionCollisionShapes, 1, CID_OBJECT);
        if (work->cwp) {
            work->cwp->info->a = 0.7f * final_rush_miu_scenery_models_object_table[kind]->model->r;
            if (kind == 0) {
                work->cwp->info->a += 10.0f;
            }
            if (kind == 3) {
                work->cwp->info->a += 10.0f;
            }
            CCL_CalcRange(tp);
        }
        work->ang.x = (s32)(METEOR_DEG_TO_ANGLE * (360.0f * METEOR_RANDOM_UNIT()));
        work->ang.y = (s32)(METEOR_DEG_TO_ANGLE * (360.0f * METEOR_RANDOM_UNIT()));
        work->ang.z = (s32)(METEOR_DEG_TO_ANGLE * (360.0f * METEOR_RANDOM_UNIT()));
    }
}

void MeteorFixedInit(task *tp)
{
    s32 kind;
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = MeteorFixedExec;
        tp->disp = MeteorDisplay;
        tp->dest = MeteorDestroy;
        kind = (u32)work->scl.x & 3;
        CCL_Init(tp, &FinalRushSphereRadius35CollisionCollisionShapes, 1, CID_OBJECT);
        if (work->cwp) {
            work->cwp->info->a = 0.7f * final_rush_miu_scenery_models_object_table[kind]->model->r;
            if (kind == 0) {
                work->cwp->info->a += 10.0f;
            }
            if (kind == 3) {
                work->cwp->info->a += 10.0f;
            }
            CCL_CalcRange(tp);
        }
    }
}

void MeteorDestroy(task *tp)
{
    taskwk * work = tp->twp;
}


void MeteorDisplay(task *tp)
{
    s32 kind;
    taskwk *work = tp->twp;

    ApplyIndexedLight(3);
    kind = (u32)work->scl.x & 3;
    njSetTexture(final_rush_miu_scenery_models_texture_list_table[kind]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njCnkDrawDirectModel(final_rush_miu_scenery_models_object_table[kind]->model);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void MeteorRotatingExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
        if (sa2GameState.timeStopMask == 0) {
            work->ang.x += (s32)(METEOR_DEG_TO_ANGLE * (FinalRushSphereRadius35CollisionFloatValue_01 + work->scl.y));
            work->ang.y += (s32)(METEOR_DEG_TO_ANGLE * (FinalRushSphereRadius35CollisionFloatValue_02 + work->scl.z));
        }
    }
}

void MeteorFixedExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
    }
}

void ObjectMeteoFall(task *tp)
{
    taskwk *work = tp->twp;

    tp->exec = FlyingMeteorExec;
    tp->disp = FlyingMeteorDisplay;
    tp->dest = FlyingMeteorDestroy;
}


void FlyingMeteorDestroy(task *tp)
{
    taskwk * work = tp->twp;
}


void FlyingMeteorDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&final_rush_miu_scenery_models_texture_list_03);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njCnkDrawDirectModel(final_rush_miu_scenery_models_object_04.model);
    njPopMatrixEx();
}

/** Moves the flying meteor along its approach and emits its trail until the task expires. */
void FlyingMeteorExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 *position;
    f32 *velocity;
    NJS_POINT3 emission;
    GC_FLOAT_PHASE_PARTICLE *particle;
    f32 fade;

    if (!sa2GameState.timeStopMask) {
        position = work->posComponent;
        velocity = work->scaleComponent;
        *position++ += *velocity++;
        *position++ += *velocity++;
        *position += *velocity;
        if (METEOR_RANDOM_UNIT() < 0.8f) {
            emission.x = work->pos.x + 0.5f * work->scl.x;
            emission.y = work->pos.y + 0.5f * work->scl.y;
            emission.z = work->pos.z + 0.5f * work->scl.z;
            particle = AL_CreateFastAnimatedParticle(&emission, &work->scl,
                FinalRushSphereRadius35CollisionFloatValue_03 + FinalRushSphereRadius35CollisionFloatValue_04 * METEOR_RANDOM_UNIT(), 0.0f);
            if (particle) {
                fade = (f32)work->wtimer / (f32)work->ang.z;
                if (fade > 0.5)
                    fade = 2.0f * (fade - 0.5f);
                else
                    fade = 0.0f;
                particle->color = InterpolatePackedColors(FinalRushSphereRadius35CollisionUnsignedWord_01, FinalRushSphereRadius35CollisionUnsignedWord_02, fade);
            }
        }
        work->ang.x += (s32)(METEOR_DEG_TO_ANGLE * FinalRushSphereRadius35CollisionFloatValue_01);
        work->ang.y += (s32)(METEOR_DEG_TO_ANGLE * FinalRushSphereRadius35CollisionFloatValue_02);
        if (work->wtimer++ > work->ang.z) {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
    }
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO FinalRushSphereRadius35CollisionCollisionShapes = {
ASSET_FinalRushSphereRadius35CollisionCollisionShapes
};

f32 FinalRushSphereRadius35CollisionFloatValue_01 =
ASSET_FinalRushSphereRadius35CollisionFloatValue_01
;
f32 FinalRushSphereRadius35CollisionFloatValue_02 =
ASSET_FinalRushSphereRadius35CollisionFloatValue_02
;
f32 FinalRushSphereRadius35CollisionFloatValue_03 =
ASSET_FinalRushSphereRadius35CollisionFloatValue_03
;
f32 FinalRushSphereRadius35CollisionFloatValue_04 =
ASSET_FinalRushSphereRadius35CollisionFloatValue_04
;
u32 FinalRushSphereRadius35CollisionUnsignedWord_01 =
ASSET_FinalRushSphereRadius35CollisionUnsignedWord_01
;
u32 FinalRushSphereRadius35CollisionUnsignedWord_02 =
ASSET_FinalRushSphereRadius35CollisionUnsignedWord_02
;
