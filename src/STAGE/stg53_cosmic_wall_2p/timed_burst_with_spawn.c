



#include "assets/stg44D/timed_burst_material_animation.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char shared_timed_burst_bombfire_texture_name[9];
extern NJS_TEXNAME shared_timed_burst_texture_names_copy[1];

char shared_timed_burst_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME shared_timed_burst_texture_names_copy[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_17.inc"
    { mad_space_scene_texture_names_17_fields_0(shared_timed_burst_bombfire_texture_name) },
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_TEXLIST TimedBurstTextures;

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg44D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(shared_timed_burst_texture_names_copy)
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

#include "samt/ninja/njtexture.h"

/* stg44D .data[0xAAD68,0xAC7B4), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[32];
    Uint32 end;
} CnkVertexNormal32;
typedef char CheckVertexNormal32[(sizeof(CnkVertexNormal32) == 780) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[110];
    Uint32 end;
} CnkVertexNormal110;
typedef char CheckVertexNormal110[(sizeof(CnkVertexNormal110) == 2652) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */
Sint16 shared_timed_burst_models_signed_halfwords_1[278] = {
ASSET_mad_space_scene_model_17_polygons
};

CnkVertexNormal32 shared_timed_burst_models_cnk_normal_stream32_records_1 = {
ASSET_mad_space_scene_model_17_vertices
};
NJS_CNK_MODEL TimedBurstModelTableSlot0 = {
#include "assets/stg44D/mad_space_scene_model_17.inc"
    mad_space_scene_model_17_fields_0((Sint32 *)&shared_timed_burst_models_cnk_normal_stream32_records_1, shared_timed_burst_models_signed_halfwords_1)
};

/* Original CNK polygon commands. */
Sint16 shared_timed_burst_models_signed_halfwords_2[830] = {
ASSET_lbl_44_data_AB2B8
};

CnkVertexNormal110 shared_timed_burst_models_cnk_normal_stream110_records_1 = {
ASSET_mad_space_scene_cnk_vertex_normal110
};
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg44D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32 *)&shared_timed_burst_models_cnk_normal_stream110_records_1, shared_timed_burst_models_signed_halfwords_2)
};

/* Original CNK polygon commands. */
Sint16 shared_timed_burst_models_signed_halfwords_3[116] = {
ASSET_mad_space_scene_model_18_polygons
};

CnkVertexNormal32 shared_timed_burst_models_cnk_normal_stream32_records_2 = {
ASSET_mad_space_scene_model_18_vertices
};
NJS_CNK_MODEL TimedBurstModelTableSlot2 = {
#include "assets/stg44D/mad_space_scene_model_18.inc"
    mad_space_scene_model_18_fields_0((Sint32 *)&shared_timed_burst_models_cnk_normal_stream32_records_2, shared_timed_burst_models_signed_halfwords_3)
};

#include "include/MAIN/chunk_texture_animation.h"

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

TimedBurstUvProgram stg53_timed_burst_models_resource_storage = {
ASSET_mad_space_scene_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg44D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&stg53_timed_burst_models_resource_storage, NULL, NULL, NULL)
};

#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {&TimedBurstModelTableSlot0,&TimedBurstModel,&TimedBurstModelTableSlot2};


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

#include "src/OBJECT/shared/assets/effects/explosions/timed_burst_texture_names.inc"
