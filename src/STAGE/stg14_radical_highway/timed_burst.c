
/** Radical Highway timed particle burst effects. */
#include "assets/stg14D/timed_burst.inc"

#include <common/timed_burst.h>
#include <samt/shinobi/sg_maloc.h>

extern char TimedBurstTaskName[];


#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
size_assert(CnkNormalStream32, 780);
size_assert(CnkNormalStream110, 2652);
extern char radical_highway_bombfire_text_3[9];
extern NJS_TEXNAME radical_highway_timed_burst_texture_names[1];

extern Sint16 radical_highway_timed_burst_chunk_model_1_polygon_list[278];
extern CnkNormalStream32 radical_highway_timed_burst_vertex_list_1;
extern NJS_CNK_MODEL radical_highway_timed_burst_chunk_model_1;
extern Sint16 radical_highway_timed_burst_signed_halfwords[830];
extern CnkNormalStream110 radical_highway_timed_burst_vertex_list_2;

extern Sint16 radical_highway_timed_burst_chunk_model_2_polygon_list[116];
extern CnkNormalStream32 radical_highway_timed_burst_vertex_list_3;
extern NJS_CNK_MODEL radical_highway_timed_burst_chunk_model_2;

/* string. */
char radical_highway_bombfire_text_3[9] __attribute__((aligned(4))) = "bombfire";

/* texture_names. */
NJS_TEXNAME radical_highway_timed_burst_texture_names[1] = {
#include "assets/stg14D/radical_highway_timed_burst_texture_names.inc"
    { radical_highway_timed_burst_texture_names_fields_0(radical_highway_bombfire_text_3) },
};

/* texture_list. */
NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg14D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(radical_highway_timed_burst_texture_names)
};

/* chunk_polygons. */
Sint16 radical_highway_timed_burst_chunk_model_1_polygon_list[278] = {
ASSET_radical_highway_timed_burst_chunk_model_1_polygon_list
};

/* chunk_vertices. */
CnkNormalStream32 radical_highway_timed_burst_vertex_list_1 = {
ASSET_radical_highway_timed_burst_vertex_list_1
};

/* model. */
NJS_CNK_MODEL radical_highway_timed_burst_chunk_model_1 = {
#include "assets/stg14D/radical_highway_timed_burst_chunk_model_1.inc"
    radical_highway_timed_burst_chunk_model_1_fields_0((Sint32 *)&radical_highway_timed_burst_vertex_list_1, radical_highway_timed_burst_chunk_model_1_polygon_list)
};

/* chunk_polygons. */
Sint16 radical_highway_timed_burst_signed_halfwords[830] = {
ASSET_radical_highway_timed_burst_signed_halfwords
};

/* chunk_vertices. */
CnkNormalStream110 radical_highway_timed_burst_vertex_list_2 = {
ASSET_radical_highway_timed_burst_vertex_list_2
};

/* model. */
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg14D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32 *)&radical_highway_timed_burst_vertex_list_2, radical_highway_timed_burst_signed_halfwords)
};

/* chunk_polygons. */
Sint16 radical_highway_timed_burst_chunk_model_2_polygon_list[116] = {
ASSET_radical_highway_timed_burst_chunk_model_2_polygon_list
};

/* chunk_vertices. */
CnkNormalStream32 radical_highway_timed_burst_vertex_list_3 = {
ASSET_radical_highway_timed_burst_vertex_list_3
};

/* model. */
NJS_CNK_MODEL radical_highway_timed_burst_chunk_model_2 = {
#include "assets/stg14D/radical_highway_timed_burst_chunk_model_2.inc"
    radical_highway_timed_burst_chunk_model_2_fields_0((Sint32 *)&radical_highway_timed_burst_vertex_list_3, radical_highway_timed_burst_chunk_model_2_polygon_list)
};

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt11;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt97;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt113;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt156;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt235;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt251;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt261;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt304;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt347;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt390;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt406;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt416;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt459;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt475;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt491;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt534;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt577;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt620;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt699;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt742;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt755;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt768;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt811;
} TimedBurstUvProgram;
size_assert(TimedBurstUvProgram, 1156);

TimedBurstUvProgram radical_highway_timed_burst_uv_program = {
ASSET_radical_highway_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg14D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&radical_highway_timed_burst_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {&radical_highway_timed_burst_chunk_model_1, &TimedBurstModel, &radical_highway_timed_burst_chunk_model_2};

#include "common/timed_burst.h"

/** Timed stage impacts combine fading flashes and debris bursts with a choice of effect patterns. */
#include <common/timed_burst.h>
#include <samt/shinobi/sg_maloc.h>

extern char TimedBurstTaskName[];
// Create the burst task and destroy it if its effect work cannot be allocated.
task *AllocateTimedBurstTask(task_exec exec)
{
    task *tp = CreateElementalTask(IM_NONE, LEV_3, exec, TimedBurstTaskName);
    anywk *work;

    if (tp == NULL)
        return tp;

    work = syCalloc(1, sizeof(TimedBurstWork));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }

    tp->awp = work;
    return tp;
}

#include "common/timed_burst.h"
// Draw each visible model with its own scale and opacity at the burst position.
void TimedBurstDisplay(task *task) {
    TimedBurstWork *data = (TimedBurstWork *)task->awp;
    int part;
    float size;
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x204);
    OnControl3D(0x10);
    njSetTexture(&TimedBurstTextures);
    njPushMatrixEx();
    njTranslateEx(&data->position);
    AnimateChunkMaterial(&TimedBurstModel, &TimedBurstMaterialAnimation, data->timer);
    for (part = 0; part < 3; ++part) {
        if (data->size[part] > 0.0f && data->opacity[part] > 0.0f) {
            constant_material_set(data->opacity[part], 1.0f, 1.0f, 1.0f);
            njPushMatrixEx();
            size = data->size[part];
            if (part != 2) {
                if (data->type == 0 || data->type == 2) njTranslate(0, 0.0f, 10.0f, 0.0f);
                else if (data->type == 6) njTranslate(0, 0.0f, 5.0f, 0.0f);
                else if (data->type == 4 || data->type == 8) njTranslate(0, 0.0f, 3.0f, 0.0f);
            }
            if (part == 1) njRotateX(0, 0xF000);
            njScale(0, size, size, size);
            njCnkCacheDrawModel(TimedBurstModels[part]);
            njPopMatrixEx();
        }
    }
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadControl3D();
    LoadConstantAttr();
}
// Grow and fade the three models, emitting particle rings at ticks 6 and 30.
void TimedBurstUpdateTwoParticleBursts(task *task) {
    TimedBurstWork *data = (TimedBurstWork *)task->awp;
    if (data->timer > 60) {
        data->state = 1;
    }
    else {
        if (data->timer == 0) {
            data->size[0] = 0.5f;
            data->velocity[0] = 0.3f;
            data->opacity[0] = 0.7f;
        }
        data->velocity[0] = ApproachFloat(data->velocity[0], 0.02f, 0.015f * (float)data->timer);
        data->size[0] += data->velocity[0];
        if (data->timer > 5) data->opacity[0] -= 0.1f;
        if (data->timer == 0) {
            data->size[1] = 0.0f;
            data->velocity[1] = 0.2f;
            data->opacity[1] = 0.6f;
        }
        data->velocity[1] = ApproachFloat(data->velocity[1], 0.02f, 0.012f * (float)data->timer);
        data->size[1] += data->velocity[1];
        if (data->timer > 20) data->opacity[1] -= 0.022f;
        if (data->timer == 0) {
            data->size[2] = 0.4f;
            data->velocity[2] = 0.25f;
            data->opacity[2] = 0.7f;
        }
        data->velocity[2] = ApproachFloat(data->velocity[2], 0.015f, 0.01f * (float)data->timer);
        data->size[2] += data->velocity[2];
        if (data->timer > 0) data->opacity[2] -= 0.035f;
        if (data->timer == 6) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.1f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 3.0f, 3.5f, 3);
        }
        else if (data->timer == 30) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.15f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 4.0f, 5.0f, 4);
        }
    }
}

void TimedBurstUpdateType4(task *task) {
    TimedBurstUpdateTwoParticleBursts(task);
}
// Grow and fade the three models and emit a particle ring at tick 30.
void TimedBurstUpdateSingleParticleBurst(task *task) {
    TimedBurstWork *data = (TimedBurstWork *)task->awp;
    if (data->timer > 60) {
        data->state = 1;
    }
    else {
        if (data->timer == 0) {
            data->size[0] = 1.0f;
            data->velocity[0] = 0.4f;
            data->opacity[0] = 0.7f;
        }
        data->velocity[0] = ApproachFloat(data->velocity[0], 0.04f, 0.01f * (float)data->timer);
        data->size[0] += data->velocity[0];
        if (data->timer > 5) data->opacity[0] -= 0.1f;
        if (data->timer == 0) {
            data->size[1] = 0.65f;
            data->velocity[1] = 0.28f;
            data->opacity[1] = 0.6f;
        }
        data->velocity[1] = ApproachFloat(data->velocity[1], 0.025f, 0.004f * (float)data->timer);
        data->size[1] += data->velocity[1];
        if (data->timer > 20) data->opacity[1] -= 0.022f;
        if (data->timer == 0) {
            data->size[2] = 0.5f;
            data->velocity[2] = 0.25f;
            data->opacity[2] = 0.7f;
        }
        data->velocity[2] = ApproachFloat(data->velocity[2], 0.015f, 0.01f * (float)data->timer);
        data->size[2] += data->velocity[2];
        if (data->timer > 0) data->opacity[2] -= 0.035f;
        if (data->timer == 30) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 14.0f, 5.5f, 9);
        }
    }
}

void TimedBurstUpdateType6(task *task) {
    TimedBurstUpdateSingleParticleBurst(task);
}
// Fade the three expanding models and end the effect after tick 45.
void TimedBurstUpdateWithoutParticles(task *task) {
    TimedBurstWork *data = (TimedBurstWork *)task->awp;
    if (data->timer > 45) {
        data->state = 1;
    }
    else {
        if (data->timer == 0) {
            data->size[0] = 0.5f;
            data->velocity[0] = 0.3f;
            data->opacity[0] = 0.7f;
        }
        data->velocity[0] = ApproachFloat(data->velocity[0], 0.02f, 0.015f * (float)data->timer);
        data->size[0] += data->velocity[0];
        if (data->timer > 5) data->opacity[0] -= 0.1f;
        if (data->timer == 0) {
            data->size[1] = 0.0f;
            data->velocity[1] = 0.1f;
            data->opacity[1] = 0.5f;
        }
        data->velocity[1] = ApproachFloat(data->velocity[1], 0.015f, 0.005f * (float)data->timer);
        data->size[1] += data->velocity[1];
        if (data->timer > 20) data->opacity[1] -= 0.025f;
        if (data->timer == 0) {
            data->size[2] = 0.4f;
            data->velocity[2] = 0.25f;
            data->opacity[2] = 0.7f;
        }
        data->velocity[2] = ApproachFloat(data->velocity[2], 0.015f, 0.01f * (float)data->timer);
        data->size[2] += data->velocity[2];
        if (data->timer > 0) data->opacity[2] -= 0.035f;
    }
}

void TimedBurstUpdateType8(task *task) {
    TimedBurstUpdateWithoutParticles(task);
}
// Emit particles at ticks 10, 30 and 50 while the three models expand and fade.
void TimedBurstUpdateThreeParticleBursts(task *task) {
    TimedBurstWork *data = (TimedBurstWork *)task->awp;
    if (data->timer > 180) {
        data->state = 1;
    }
    else {
        if (data->timer == 0) {
            data->size[0] = 1.5f;
            data->velocity[0] = 0.5f;
            data->opacity[0] = 0.7f;
        }
        data->velocity[0] = ApproachFloat(data->velocity[0], 0.05f, 0.012f * (float)data->timer);
        data->size[0] += data->velocity[0];
        if (data->timer > 10) data->opacity[0] -= 0.05f;
        if (data->timer == 0) {
            data->size[1] = 0.0f;
            data->velocity[1] = 0.5f;
            data->opacity[1] = 0.7f;
        }
        data->velocity[1] = ApproachFloat(data->velocity[1], 0.024f, 0.01f * (float)data->timer);
        data->size[1] += data->velocity[1];
        if (data->timer > 30) data->opacity[1] -= 0.01f;
        if (data->timer == 0) {
            data->size[2] = 1.0f;
            data->velocity[2] = 0.4f;
            data->opacity[2] = 0.7f;
        }
        data->velocity[2] = ApproachFloat(data->velocity[2], 0.04f, 0.003f * (float)data->timer);
        data->size[2] += data->velocity[2];
        if (data->timer > 0) data->opacity[2] -= 0.02f;
        if (data->timer == 10) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.15f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 10.0f, 8.0f, 3);
        }
        else if (data->timer == 30) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 13.0f, 10.0f, 4);
        }
        if (data->timer == 50) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.25f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 14.0f, 12.0f, 5);
        }
    }
}

void TimedBurstUpdateType0(task *task) {
    TimedBurstUpdateThreeParticleBursts(task);
}
// Emit four particle bursts at 20-tick intervals starting at tick 10.
void TimedBurstUpdateFourParticleBursts(task *task) {
    TimedBurstWork *data = (TimedBurstWork *)task->awp;
    if (data->timer > 180) {
        data->state = 1;
    }
    else {
        if (data->timer == 0) {
            data->size[0] = 1.5f;
            data->velocity[0] = 0.6f;
            data->opacity[0] = 0.7f;
        }
        data->velocity[0] = ApproachFloat(data->velocity[0], 0.05f, 0.012f * (float)data->timer);
        data->size[0] += data->velocity[0];
        if (data->timer > 12) data->opacity[0] -= 0.05f;
        if (data->timer == 0) {
            data->size[1] = 0.0f;
            data->velocity[1] = 0.6f;
            data->opacity[1] = 0.7f;
        }
        data->velocity[1] = ApproachFloat(data->velocity[1], 0.04f, 0.0025f * (float)data->timer);
        data->size[1] += data->velocity[1];
        if (data->timer > 30) data->opacity[1] -= 0.007f;
        if (data->timer == 0) {
            data->size[2] = 1.0f;
            data->velocity[2] = 0.5f;
            data->opacity[2] = 0.7f;
        }
        data->velocity[2] = ApproachFloat(data->velocity[2], 0.05f, 0.003f * (float)data->timer);
        data->size[2] += data->velocity[2];
        if (data->timer > 0) data->opacity[2] -= 0.014f;
        if (data->timer == 10) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.15f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 11.0f, 10.0f, 3);
        }
        else if (data->timer == 30) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 15.0f, 12.0f, 4);
        }
        if (data->timer == 50) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.25f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 18.0f, 14.0f, 5);
        }
        if (data->timer == 70) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.3f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&data->position, &velocity, 20.0f, 15.0f, 7);
        }
    }
}

void TimedBurstUpdateType2(task *task) {
    TimedBurstUpdateFourParticleBursts(task);
}

void TimedBurstDestroy(task *task) {
}
// Advance the effect selected by its type and free the task when its active state ends.
/** Advances the chosen burst pattern during gameplay and frees the effect when it is finished. */
void TimedBurstExecute(task *task)
{
    TimedBurstWork *effect = (TimedBurstWork *)task->awp;
    if (!sa2GameState.timeStopMask) {
        switch (effect->state) {
        case 0:
            switch (effect->type) {
            case 1:
                TimedBurstUpdateThreeParticleBursts(task);
                break;
            case 0:
                TimedBurstUpdateType0(task);
                break;
            case 2:
                TimedBurstUpdateType2(task);
                break;
            case 3:
                TimedBurstUpdateFourParticleBursts(task);
                break;
            case 5:
                TimedBurstUpdateTwoParticleBursts(task);
                break;
            case 4:
                TimedBurstUpdateType4(task);
                break;
            case 7:
                TimedBurstUpdateSingleParticleBurst(task);
                break;
            case 6:
                TimedBurstUpdateType6(task);
                break;
            case 9:
                TimedBurstUpdateWithoutParticles(task);
                break;
            case 8:
                TimedBurstUpdateType8(task);
                break;
            }
            break;
        case 1:
        default:
            FreeTask(task);
            break;
        }
        ++effect->timer;
    }
}

void TimedBurstInitialize(task *task) {
    TimedBurstWork *effect = (TimedBurstWork *)task->awp;
    effect->opacity[0] = 1.0f;
    effect->size[0] = 0.0f;
    effect->velocity[0] = 0.34f;
    task->dest = TimedBurstDestroy;
    task->disp = TimedBurstDisplay;
}

#include <MAIN/texture_list_load_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>

/* A task owns the texture resource for the stage's timed-burst effects. */



task *AllocateTimedBurstTask(task_exec);

void LoadTimedBurstTexture(void);

extern task *TimedBurstTextureTask;

extern char TimedBurstTextureArchive[];

extern char TimedBurstTextureTaskName[];

extern s32 njReleaseTextureList(NJS_TEXLIST *);

// Release the burst textures and clear the owner task.
void ReleaseTimedBurstTexture(task *tp)
{
    njReleaseTextureList(&TimedBurstTextures);
    TimedBurstTextureTask = NULL;
}

void ManTex(task *tp)
{
}
// Load the burst textures once and attach their release callback to the owner task.

void LoadTimedBurstTexture(void)
{
    if (!TimedBurstTextureTask) {
        LoadNamedTextureList(TimedBurstTextureArchive, &TimedBurstTextures);
        TimedBurstTextureTask = CreateElementalTask(0, 0, ManTex, TimedBurstTextureTaskName);
        TimedBurstTextureTask->dest = ReleaseTimedBurstTexture;
    }
}
// Create a burst of the requested type at the supplied position.

void SpawnTimedBurst(s32 type, const NJS_POINT3 *point)
{
    task *tp = AllocateTimedBurstTask(TimedBurstExecute);

    if (tp != NULL) {
        TimedBurstWork *work = (TimedBurstWork *)tp->awp;
        work->type = (s8)type;
        work->position = *point;
        TimedBurstInitialize(tp);
        LoadTimedBurstTexture();
    }
}



/* A task owns the texture resource for the stage's timed-burst effects. */


char TimedBurstTextureArchive[9] __attribute__((aligned(4))) = "E_EXPTEX";
char TimedBurstTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";


task *TimedBurstTextureTask;
