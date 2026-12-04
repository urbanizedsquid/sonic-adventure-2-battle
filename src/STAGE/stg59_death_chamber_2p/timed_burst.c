

#include <MAIN/chunk_texture_animation.h>

#include "assets/stg59D/bombfire_models.inc"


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

#include <OBJECT/chunk_geometry.h>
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110) == 2652) ? 1 : -1];
extern char death_chamber_2p_bombfire_models_bombfire_name[9];
extern NJS_TEXNAME death_chamber_2p_bombfire_models_texture_names[1];
extern NJS_TEXNAME death_chamber_2p_bombfire_models_texture_names[1];
extern NJS_TEXLIST TimedBurstTextures;
extern Sint16 death_chamber_2p_bombfire_models_model_01_polygon_commands[278];
extern CnkNormalStream32 death_chamber_2p_bombfire_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_bombfire_models_model_01;
extern Sint16 death_chamber_2p_timed_burst_model_polygon_commands[830];
extern CnkNormalStream110 death_chamber_2p_bombfire_models_vertex_commands_02;
#include <common/timed_burst_assets.h>
extern Sint16 death_chamber_2p_bombfire_models_model_02_polygon_commands[116];
extern CnkNormalStream32 death_chamber_2p_bombfire_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_bombfire_models_model_02;

char death_chamber_2p_bombfire_models_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME death_chamber_2p_bombfire_models_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_bombfire_models_texture_names.inc"
    { death_chamber_2p_bombfire_models_texture_names_fields_0(death_chamber_2p_bombfire_models_bombfire_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg59D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(death_chamber_2p_bombfire_models_texture_names)
};

Sint16 death_chamber_2p_bombfire_models_model_01_polygon_commands[278] = {
ASSET_death_chamber_2p_bombfire_models_model_01_polygon_commands
};

CnkNormalStream32 death_chamber_2p_bombfire_models_vertex_commands_01 = {
ASSET_death_chamber_2p_bombfire_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_bombfire_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_bombfire_models_model_01.inc"
    death_chamber_2p_bombfire_models_model_01_fields_0((Sint32*)&death_chamber_2p_bombfire_models_vertex_commands_01, death_chamber_2p_bombfire_models_model_01_polygon_commands)
};

Sint16 death_chamber_2p_timed_burst_model_polygon_commands[830] = {
ASSET_lbl_59_data_F9EF8
};

CnkNormalStream110 death_chamber_2p_bombfire_models_vertex_commands_02 = {
ASSET_death_chamber_2p_bombfire_models_vertex_commands_02
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg59D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&death_chamber_2p_bombfire_models_vertex_commands_02, death_chamber_2p_timed_burst_model_polygon_commands)
};

Sint16 death_chamber_2p_bombfire_models_model_02_polygon_commands[116] = {
ASSET_death_chamber_2p_bombfire_models_model_02_polygon_commands
};

CnkNormalStream32 death_chamber_2p_bombfire_models_vertex_commands_03 = {
ASSET_death_chamber_2p_bombfire_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_bombfire_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_bombfire_models_model_02.inc"
    death_chamber_2p_bombfire_models_model_02_fields_0((Sint32*)&death_chamber_2p_bombfire_models_vertex_commands_03, death_chamber_2p_bombfire_models_model_02_polygon_commands)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[26];
} UVStrip26;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip14 strip0;
    UVStrip14 strip1;
    UVStrip5 strip2;
    UVStrip14 strip3;
    UVStrip26 strip4;
    UVStrip5 strip5;
    UVStrip3 strip6;
    UVStrip14 strip7;
    UVStrip14 strip8;
    UVStrip14 strip9;
    UVStrip5 strip10;
    UVStrip3 strip11;
    UVStrip14 strip12;
    UVStrip5 strip13;
    UVStrip5 strip14;
    UVStrip14 strip15;
    UVStrip14 strip16;
    UVStrip14 strip17;
    UVStrip26 strip18;
    UVStrip14 strip19;
    UVStrip4 strip20;
    UVStrip4 strip21;
    UVStrip14 strip22;
    UVStrip5 strip23;
} BombfireUvProgram;

size_assert(UVStrip3, 16);
size_assert(UVStrip4, 20);
size_assert(UVStrip5, 24);
size_assert(UVStrip14, 60);
size_assert(UVStrip26, 108);
size_assert(BombfireUvProgram, 1156);

extern BombfireUvProgram death_chamber_2p_bombfire_models_bombfire_uv_program;
extern ChunkMaterialAnimationGC TimedBurstMaterialAnimation;

BombfireUvProgram death_chamber_2p_bombfire_models_bombfire_uv_program = {
ASSET_death_chamber_2p_bombfire_models_bombfire_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg59D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&death_chamber_2p_bombfire_models_bombfire_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[] = {
ASSET_TimedBurstTaskName
};
NJS_CNK_MODEL *TimedBurstModels[3] = { &death_chamber_2p_bombfire_models_model_01, &TimedBurstModel, &death_chamber_2p_bombfire_models_model_02 };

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

/* A task owns the texture resource for the stage's timed-burst effects. */
#include <common/timed_burst.h>
#include <MAIN/texture_list_load_api.h>

task *AllocateTimedBurstTask(task_exec);
void LoadTimedBurstTexture(void);

extern task *TimedBurstTextureTask;
extern char TimedBurstTextureArchive[];
extern char TimedBurstTextureTaskName[];
extern s32 njReleaseTextureList(NJS_TEXLIST *);

void ReleaseTimedBurstTexture(task *tp)
{
    njReleaseTextureList(&TimedBurstTextures);
    TimedBurstTextureTask = NULL;
}


void ManTex(task *tp)
{
}

void LoadTimedBurstTexture(void)
{
    if (!TimedBurstTextureTask) {
        LoadNamedTextureList(TimedBurstTextureArchive, &TimedBurstTextures);
        TimedBurstTextureTask = CreateElementalTask(0, 0, ManTex, TimedBurstTextureTaskName);
        TimedBurstTextureTask->dest = ReleaseTimedBurstTexture;
    }
}


// Create a timed burst at the supplied position and load its texture.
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

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *TimedBurstTextureTask;

char TimedBurstTextureArchive[9] __attribute__((aligned(4))) = "E_EXPTEX";
char TimedBurstTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
