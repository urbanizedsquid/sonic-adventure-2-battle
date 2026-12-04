
#include "assets/stg15D/timed_burst_models.inc"

#include "include/MAIN/chunk_texture_animation.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
extern char shared_timed_burst_models_bombfire_text[9];
extern NJS_TEXNAME shared_timed_burst_models_texture_names[1];
#include <common/timed_burst_assets.h>
extern Sint16 shared_timed_burst_models_signed_halfwords_4[278];
extern CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_3;
extern NJS_CNK_MODEL shared_timed_burst_models_chunk_models_1;

char shared_timed_burst_models_bombfire_text[9] = {
ASSET_shared_timed_burst_models_bombfire_text
};

NJS_TEXNAME shared_timed_burst_models_texture_names[1] = {
#include "assets/stg15D/shared_timed_burst_models_texture_names.inc"
    { shared_timed_burst_models_texture_names_fields_0(shared_timed_burst_models_bombfire_text) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg15D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(shared_timed_burst_models_texture_names)
};

Sint16 shared_timed_burst_models_signed_halfwords_4[278] = {
ASSET_shared_timed_burst_models_signed_halfwords_4
};

CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_3 = {
ASSET_shared_timed_burst_models_cnk_normal_stream32_records_3
};

NJS_CNK_MODEL shared_timed_burst_models_chunk_models_1 = {
#include "assets/stg15D/shared_timed_burst_models_chunk_models_1.inc"
    shared_timed_burst_models_chunk_models_1_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream32_records_3, shared_timed_burst_models_signed_halfwords_4)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110) == 2652) ? 1 : -1];
extern Sint16 shared_timed_burst_models_signed_halfwords_5[830];
extern CnkNormalStream110 shared_timed_burst_models_cnk_normal_stream110_records_2;

extern Sint16 shared_timed_burst_models_signed_halfwords_6[116];
extern CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_4;
extern NJS_CNK_MODEL shared_timed_burst_models_chunk_models_2;

Sint16 shared_timed_burst_models_signed_halfwords_5[830] = {
ASSET_shared_timed_burst_models_signed_halfwords_5
};

CnkNormalStream110 shared_timed_burst_models_cnk_normal_stream110_records_2 = {
ASSET_shared_timed_burst_models_cnk_normal_stream110_records_2
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg15D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream110_records_2, shared_timed_burst_models_signed_halfwords_5)
};

Sint16 shared_timed_burst_models_signed_halfwords_6[116] = {
ASSET_shared_timed_burst_models_signed_halfwords_6
};

CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_4 = {
ASSET_shared_timed_burst_models_cnk_normal_stream32_records_4
};

NJS_CNK_MODEL shared_timed_burst_models_chunk_models_2 = {
#include "assets/stg15D/shared_timed_burst_models_chunk_models_2.inc"
    shared_timed_burst_models_chunk_models_2_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream32_records_4, shared_timed_burst_models_signed_halfwords_6)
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

TimedBurstUvProgram weapons_bed_2p_timed_burst_models_uv_program = {
ASSET_weapons_bed_2p_timed_burst_models_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg15D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&weapons_bed_2p_timed_burst_models_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &shared_timed_burst_models_chunk_models_1, &TimedBurstModel, &shared_timed_burst_models_chunk_models_2 };


#include <STAGE/stage_objects.h>

task *eternal_engine_2p_timed_burst_task_state_task_pointer;

task *AllocateTimedBurstTask(void (*exec)(task *))
{
    task *task = CreateElementalTask(0, 3, exec, TimedBurstTaskName);
    LayerEffectWork *effect;
    if (!task)
        return task;
    effect = syCalloc(1, sizeof(LayerEffectWork));
    if (!effect) {
        DestroyTask(task);
        return 0;
    }
    task->awp = (anywk *)effect;
    return task;
}

void TimedBurstDisplay(task *tp)
{
    LayerEffectWork *effect = (LayerEffectWork *)tp->awp;
    int i;
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x204);
    OnControl3D(16);
    njSetTexture(&TimedBurstTextures);
    njPushMatrixEx();
    njTranslateEx(&effect->position);
    AnimateChunkMaterial(&TimedBurstModel, &TimedBurstMaterialAnimation, effect->frame);
    for (i = 0; i < 3; i++) {
        if (effect->scale[i] > 0.0f && effect->opacity[i] > 0.0f) {
            float scale;
            constant_material_set(effect->opacity[i], 1.0f, 1.0f, 1.0f);
            njPushMatrixEx();
            scale = effect->scale[i];
            if (i != 2) {
                if (effect->variant == 0 || effect->variant == 2)
                    njTranslate(0, 0.0f, 10.0f, 0.0f);
                else if (effect->variant == 6)
                    njTranslate(0, 0.0f, 5.0f, 0.0f);
                else if (effect->variant == 4 || effect->variant == 8)
                    njTranslate(0, 0.0f, 3.0f, 0.0f);
            }
            if (i == 1)
                njRotateX(0, 0xF000);
            njScale(0, scale, scale, scale);
            njCnkCacheDrawModel(TimedBurstModels[i]);
            njPopMatrixEx();
        }
    }
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadControl3D();
    LoadConstantAttr();
}

void TimedBurstUpdateTwoParticleBursts(task *tp)
{
    LayerEffectWork *effect = (LayerEffectWork *)tp->awp;
    if (effect->frame > 60)
        effect->mode = 1;
    else {
        if (effect->frame == 0) {
            effect->scale[0] = 0.5f;
            effect->growth[0] = 0.3f;
            effect->opacity[0] = 0.7f;
        }
        effect->growth[0] = ApproachFloat(effect->growth[0], 0.02f, 0.015f * effect->frame);
        effect->scale[0] += effect->growth[0];
        if (effect->frame > 5)
            effect->opacity[0] -= 0.1f;
        if (effect->frame == 0) {
            effect->scale[1] = 0.0f;
            effect->growth[1] = 0.2f;
            effect->opacity[1] = 0.6f;
        }
        effect->growth[1] = ApproachFloat(effect->growth[1], 0.02f, 0.012f * effect->frame);
        effect->scale[1] += effect->growth[1];
        if (effect->frame > 20)
            effect->opacity[1] -= 0.022f;
        if (effect->frame == 0) {
            effect->scale[2] = 0.4f;
            effect->growth[2] = 0.25f;
            effect->opacity[2] = 0.7f;
        }
        effect->growth[2] = ApproachFloat(effect->growth[2], 0.015f, 0.01f * effect->frame);
        effect->scale[2] += effect->growth[2];
        if (effect->frame > 0)
            effect->opacity[2] -= 0.035f;
        if (effect->frame == 6) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.1f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 3.0f, 3.5f, 3);
        } else if (effect->frame == 30) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.15f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 4.0f, 5.0f, 4);
        }
    }
}

void TimedBurstUpdateType4(task *tp)
{
    TimedBurstUpdateTwoParticleBursts( tp );
}


void TimedBurstUpdateSingleParticleBurst(task *tp)
{
    LayerEffectWork *effect = (LayerEffectWork *)tp->awp;
    if (effect->frame > 60)
        effect->mode = 1;
    else {
        if (effect->frame == 0) {
            effect->scale[0] = 1.0f;
            effect->growth[0] = 0.4f;
            effect->opacity[0] = 0.7f;
        }
        effect->growth[0] = ApproachFloat(effect->growth[0], 0.04f, 0.01f * effect->frame);
        effect->scale[0] += effect->growth[0];
        if (effect->frame > 5)
            effect->opacity[0] -= 0.1f;
        if (effect->frame == 0) {
            effect->scale[1] = 0.65f;
            effect->growth[1] = 0.28f;
            effect->opacity[1] = 0.6f;
        }
        effect->growth[1] = ApproachFloat(effect->growth[1], 0.025f, 0.004f * effect->frame);
        effect->scale[1] += effect->growth[1];
        if (effect->frame > 20)
            effect->opacity[1] -= 0.022f;
        if (effect->frame == 0) {
            effect->scale[2] = 0.5f;
            effect->growth[2] = 0.25f;
            effect->opacity[2] = 0.7f;
        }
        effect->growth[2] = ApproachFloat(effect->growth[2], 0.015f, 0.01f * effect->frame);
        effect->scale[2] += effect->growth[2];
        if (effect->frame > 0)
            effect->opacity[2] -= 0.035f;
        if (effect->frame == 30) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 14.0f, 5.5f, 9);
        }
    }
}

void TimedBurstUpdateType6(task *tp)
{
    TimedBurstUpdateSingleParticleBurst( tp );
}


void TimedBurstUpdateWithoutParticles(task *tp)
{
    LayerEffectWork *effect = (LayerEffectWork *)tp->awp;
    if (effect->frame > 45)
        effect->mode = 1;
    else {
        if (effect->frame == 0) {
            effect->scale[0] = 0.5f;
            effect->growth[0] = 0.3f;
            effect->opacity[0] = 0.7f;
        }
        effect->growth[0] = ApproachFloat(effect->growth[0], 0.02f, 0.015f * effect->frame);
        effect->scale[0] += effect->growth[0];
        if (effect->frame > 5)
            effect->opacity[0] -= 0.1f;
        if (effect->frame == 0) {
            effect->scale[1] = 0.0f;
            effect->growth[1] = 0.1f;
            effect->opacity[1] = 0.5f;
        }
        effect->growth[1] = ApproachFloat(effect->growth[1], 0.015f, 0.005f * effect->frame);
        effect->scale[1] += effect->growth[1];
        if (effect->frame > 20)
            effect->opacity[1] -= 0.025f;
        if (effect->frame == 0) {
            effect->scale[2] = 0.4f;
            effect->growth[2] = 0.25f;
            effect->opacity[2] = 0.7f;
        }
        effect->growth[2] = ApproachFloat(effect->growth[2], 0.015f, 0.01f * effect->frame);
        effect->scale[2] += effect->growth[2];
        if (effect->frame > 0)
            effect->opacity[2] -= 0.035f;
    }
}

void TimedBurstUpdateType8(task *tp)
{
    TimedBurstUpdateWithoutParticles( tp );
}


void TimedBurstUpdateThreeParticleBursts(task *tp)
{
    LayerEffectWork *effect = (LayerEffectWork *)tp->awp;
    if (effect->frame > 180)
        effect->mode = 1;
    else {
        if (effect->frame == 0) {
            effect->scale[0] = 1.5f;
            effect->growth[0] = 0.5f;
            effect->opacity[0] = 0.7f;
        }
        effect->growth[0] = ApproachFloat(effect->growth[0], 0.05f, 0.012f * effect->frame);
        effect->scale[0] += effect->growth[0];
        if (effect->frame > 10)
            effect->opacity[0] -= 0.05f;
        if (effect->frame == 0) {
            effect->scale[1] = 0.0f;
            effect->growth[1] = 0.5f;
            effect->opacity[1] = 0.7f;
        }
        effect->growth[1] = ApproachFloat(effect->growth[1], 0.024f, 0.01f * effect->frame);
        effect->scale[1] += effect->growth[1];
        if (effect->frame > 30)
            effect->opacity[1] -= 0.01f;
        if (effect->frame == 0) {
            effect->scale[2] = 1.0f;
            effect->growth[2] = 0.4f;
            effect->opacity[2] = 0.7f;
        }
        effect->growth[2] = ApproachFloat(effect->growth[2], 0.04f, 0.003f * effect->frame);
        effect->scale[2] += effect->growth[2];
        if (effect->frame > 0)
            effect->opacity[2] -= 0.02f;
        if (effect->frame == 10) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.15f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 10.0f, 8.0f, 3);
        } else if (effect->frame == 30) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 13.0f, 10.0f, 4);
        }
        if (effect->frame == 50) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.25f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 14.0f, 12.0f, 5);
        }
    }
}

void TimedBurstUpdateType0(task *tp)
{
    TimedBurstUpdateThreeParticleBursts( tp );
}


void TimedBurstUpdateFourParticleBursts(task *tp)
{
    LayerEffectWork *effect = (LayerEffectWork *)tp->awp;
    if (effect->frame > 180)
        effect->mode = 1;
    else {
        if (effect->frame == 0) {
            effect->scale[0] = 1.5f;
            effect->growth[0] = 0.6f;
            effect->opacity[0] = 0.7f;
        }
        effect->growth[0] = ApproachFloat(effect->growth[0], 0.05f, 0.012f * effect->frame);
        effect->scale[0] += effect->growth[0];
        if (effect->frame > 12)
            effect->opacity[0] -= 0.05f;
        if (effect->frame == 0) {
            effect->scale[1] = 0.0f;
            effect->growth[1] = 0.6f;
            effect->opacity[1] = 0.7f;
        }
        effect->growth[1] = ApproachFloat(effect->growth[1], 0.04f, 0.0025f * effect->frame);
        effect->scale[1] += effect->growth[1];
        if (effect->frame > 30)
            effect->opacity[1] -= 0.007f;
        if (effect->frame == 0) {
            effect->scale[2] = 1.0f;
            effect->growth[2] = 0.5f;
            effect->opacity[2] = 0.7f;
        }
        effect->growth[2] = ApproachFloat(effect->growth[2], 0.05f, 0.003f * effect->frame);
        effect->scale[2] += effect->growth[2];
        if (effect->frame > 0)
            effect->opacity[2] -= 0.014f;
        if (effect->frame == 10) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.15f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 11.0f, 10.0f, 3);
        } else if (effect->frame == 30) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 15.0f, 12.0f, 4);
        }
        if (effect->frame == 50) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.25f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 18.0f, 14.0f, 5);
        }
        if (effect->frame == 70) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.3f;
            velocity.z = 0.0f;
            FlutterParticleEmitCircle(&effect->position, &velocity, 20.0f, 15.0f, 7);
        }
    }
}

void TimedBurstUpdateType2(task *tp)
{
    TimedBurstUpdateFourParticleBursts( tp );
}




void TimedBurstDest(task *context)
{
}

/** Advances the selected explosion pattern while time moves and frees it when the pattern ends. */
void TimedBurstExecute(task *task)
{
    LayerEffectWork *effect = ((LayerEffectWork *)task->awp);
    if (!sa2GameState.timeStopMask) {
        switch (effect->mode) {
        case 0:
            switch (effect->variant) {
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
        effect->frame++;
    }
}

void TimedBurstInitialize(task *task)
{
    LayerEffectWork *effect = ((LayerEffectWork *)task->awp);
    effect->opacity[0] = 1.0f;
    effect->scale[0] = 0.0f;
    effect->growth[0] = 0.34f;
    task->dest = TimedBurstDest;
    task->disp = TimedBurstDisplay;
}

void ReleaseTimedBurstTexture(task *tp)
{
    njReleaseTextureList(&TimedBurstTextures);
    eternal_engine_2p_timed_burst_task_state_task_pointer = 0;
}

void ManTex(task *tp)
{
    (void)tp;
}

void LoadTimedBurstTexture(void)
{
    if (!eternal_engine_2p_timed_burst_task_state_task_pointer) {
        LoadNamedTextureList(eternal_engine_2p_explosion_texture_names_e_exptex_name,
                             &TimedBurstTextures);
        eternal_engine_2p_timed_burst_task_state_task_pointer = CreateElementalTask(
            0, 0, ManTex, eternal_engine_2p_explosion_texture_names_mantex_name);
        // DEV: original bug - if task creation fails, the destructor assignment dereferences NULL.
        eternal_engine_2p_timed_burst_task_state_task_pointer->dest = ReleaseTimedBurstTexture;
    }
}

void SpawnTimedBurst(int type, const NJS_POINT3 *position)
{
    task *task = AllocateTimedBurstTask(TimedBurstExecute);
    if (task) {
        LayerEffectWork *extra = (LayerEffectWork *)task->awp;
        extra->variant = (signed char)type;
        extra->position = *position;
        TimedBurstInitialize(task);
        LoadTimedBurstTexture();
    }
}

char eternal_engine_2p_explosion_texture_names_e_exptex_name[] __attribute__((aligned(4))) =
    "E_EXPTEX";
char eternal_engine_2p_explosion_texture_names_mantex_name[] __attribute__((aligned(4))) = "ManTex";
