#include <common/grobo_callbacks.h>

#include "assets/boss_fdogD/scene_chunk_model.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include <OBJECT/chunk_geometry.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[60];
    Uint32 end;
} Stream_lbl_84_data_90AFC;
typedef char Check_lbl_84_data_90AFC[(sizeof(Stream_lbl_84_data_90AFC)==1452)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[4];
    Uint32 end;
} Stream_lbl_84_data_9112C;
typedef char Check_lbl_84_data_9112C[(sizeof(Stream_lbl_84_data_9112C)==108)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[4];
    Uint32 end;
} Stream_lbl_84_data_9121C;
typedef char Check_lbl_84_data_9121C[(sizeof(Stream_lbl_84_data_9121C)==108)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[4];
    Uint32 end;
} Stream_lbl_84_data_9130C;
typedef char Check_lbl_84_data_9130C[(sizeof(Stream_lbl_84_data_9130C)==108)?1:-1];
extern Sint16 flying_dog_scene_chunk_models_chunk_object_1_model_polygon_list[206];
extern Stream_lbl_84_data_90AFC flying_dog_scene_chunk_models_chunk_object_1_model_vertex_list;
extern NJS_CNK_MODEL flying_dog_scene_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_models_chunk_object_1;
extern Sint16 flying_dog_scene_chunk_models_chunk_object_2_model_polygon_list[26];
extern Stream_lbl_84_data_9112C flying_dog_scene_chunk_models_chunk_object_2_model_vertex_list;
extern NJS_CNK_MODEL flying_dog_scene_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_models_chunk_object_2;
extern Sint16 flying_dog_scene_chunk_models_chunk_object_3_model_polygon_list[26];
extern Stream_lbl_84_data_9121C flying_dog_scene_chunk_models_chunk_object_3_model_vertex_list;
extern NJS_CNK_MODEL flying_dog_scene_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_models_chunk_object_3;
extern Sint16 flying_dog_scene_chunk_models_chunk_object_4_model_polygon_list[26];
extern Stream_lbl_84_data_9130C flying_dog_scene_chunk_models_chunk_object_4_model_vertex_list;
extern NJS_CNK_MODEL flying_dog_scene_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_models_chunk_object_4;

/* Original boss_fdogD .data0x90960: polygons */
Sint16 flying_dog_scene_chunk_models_chunk_object_1_model_polygon_list[206] = {
ASSET_flying_dog_scene_chunk_models_chunk_object_1_model_polygon_list
};

/* Original boss_fdogD .data0x90AFC: vertices */
Stream_lbl_84_data_90AFC flying_dog_scene_chunk_models_chunk_object_1_model_vertex_list = {
ASSET_flying_dog_scene_chunk_models_chunk_object_1_model_vertex_list
};

/* Original boss_fdogD .data0x910A8: model */
NJS_CNK_MODEL flying_dog_scene_chunk_models_chunk_object_1_model = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_models_chunk_object_1_model.inc"
    flying_dog_scene_chunk_models_chunk_object_1_model_fields_0((Sint32 *)&flying_dog_scene_chunk_models_chunk_object_1_model_vertex_list, flying_dog_scene_chunk_models_chunk_object_1_model_polygon_list)
};

/* Original boss_fdogD .data0x910C0: objects */
NJS_CNK_OBJECT flying_dog_scene_chunk_models_chunk_object_1 = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_models_chunk_object_1.inc"
    flying_dog_scene_chunk_models_chunk_object_1_fields_0(&flying_dog_scene_chunk_models_chunk_object_1_model, NULL, NULL)
};

/* Original boss_fdogD .data0x910F8: polygons */
Sint16 flying_dog_scene_chunk_models_chunk_object_2_model_polygon_list[26] = {
ASSET_flying_dog_scene_chunk_models_chunk_object_2_model_polygon_list
};

/* Original boss_fdogD .data0x9112C: vertices */
Stream_lbl_84_data_9112C flying_dog_scene_chunk_models_chunk_object_2_model_vertex_list = {
ASSET_flying_dog_scene_chunk_models_chunk_object_2_model_vertex_list
};

/* Original boss_fdogD .data0x91198: model */
NJS_CNK_MODEL flying_dog_scene_chunk_models_chunk_object_2_model = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_models_chunk_object_2_model.inc"
    flying_dog_scene_chunk_models_chunk_object_2_model_fields_0((Sint32 *)&flying_dog_scene_chunk_models_chunk_object_2_model_vertex_list, flying_dog_scene_chunk_models_chunk_object_2_model_polygon_list)
};

/* Original boss_fdogD .data0x911B0: objects */
NJS_CNK_OBJECT flying_dog_scene_chunk_models_chunk_object_2 = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_models_chunk_object_2.inc"
    flying_dog_scene_chunk_models_chunk_object_2_fields_0(&flying_dog_scene_chunk_models_chunk_object_2_model, NULL, &flying_dog_scene_chunk_models_chunk_object_1)
};

/* Original boss_fdogD .data0x911E8: polygons */
Sint16 flying_dog_scene_chunk_models_chunk_object_3_model_polygon_list[26] = {
ASSET_flying_dog_scene_chunk_models_chunk_object_3_model_polygon_list
};

/* Original boss_fdogD .data0x9121C: vertices */
Stream_lbl_84_data_9121C flying_dog_scene_chunk_models_chunk_object_3_model_vertex_list = {
ASSET_flying_dog_scene_chunk_models_chunk_object_3_model_vertex_list
};

/* Original boss_fdogD .data0x91288: model */
NJS_CNK_MODEL flying_dog_scene_chunk_models_chunk_object_3_model = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_models_chunk_object_3_model.inc"
    flying_dog_scene_chunk_models_chunk_object_3_model_fields_0((Sint32 *)&flying_dog_scene_chunk_models_chunk_object_3_model_vertex_list, flying_dog_scene_chunk_models_chunk_object_3_model_polygon_list)
};

/* Original boss_fdogD .data0x912A0: objects */
NJS_CNK_OBJECT flying_dog_scene_chunk_models_chunk_object_3 = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_models_chunk_object_3.inc"
    flying_dog_scene_chunk_models_chunk_object_3_fields_0(&flying_dog_scene_chunk_models_chunk_object_3_model, NULL, &flying_dog_scene_chunk_models_chunk_object_2)
};

/* Original boss_fdogD .data0x912D8: polygons */
Sint16 flying_dog_scene_chunk_models_chunk_object_4_model_polygon_list[26] = {
ASSET_flying_dog_scene_chunk_models_chunk_object_4_model_polygon_list
};

/* Original boss_fdogD .data0x9130C: vertices */
Stream_lbl_84_data_9130C flying_dog_scene_chunk_models_chunk_object_4_model_vertex_list = {
ASSET_flying_dog_scene_chunk_models_chunk_object_4_model_vertex_list
};

/* Original boss_fdogD .data0x91378: model */
NJS_CNK_MODEL flying_dog_scene_chunk_models_chunk_object_4_model = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_models_chunk_object_4_model.inc"
    flying_dog_scene_chunk_models_chunk_object_4_model_fields_0((Sint32 *)&flying_dog_scene_chunk_models_chunk_object_4_model_vertex_list, flying_dog_scene_chunk_models_chunk_object_4_model_polygon_list)
};

/* Original boss_fdogD .data0x91390: objects */
NJS_CNK_OBJECT flying_dog_scene_chunk_models_chunk_object_4 = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_models_chunk_object_4.inc"
    flying_dog_scene_chunk_models_chunk_object_4_fields_0(&flying_dog_scene_chunk_models_chunk_object_4_model, NULL, &flying_dog_scene_chunk_models_chunk_object_3)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_objects = {
#include "assets/boss_fdogD/shared_scene_chunk_models_chunk_objects.inc"
    shared_scene_chunk_models_chunk_objects_fields_0(&flying_dog_scene_chunk_models_chunk_object_4)
};

#include "assets/boss_hotshotD/grobo_follower_motion_tracks.inc"

#include "src/boss/boss_flyingdog/assets/grobo_follower_child_model.inc"

#include "OBJECT/chunk_normal_stream4.h"
#include <samt/core.h>
#include <OBJECT/chunk_geometry.h>



Sint16 flying_dog_grobo_follower_motion_model_chunk_model_polygon_list[26] = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_model_6_polygons
};

CnkNormalStream4 flying_dog_grobo_follower_motion_model_vertex_list = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_model_6_vertices
};

extern NJS_CNK_OBJECT flying_dog_grobo_follower_child_model_chunk_object;

NJS_CNK_MODEL flying_dog_grobo_follower_motion_model_chunk_model = {
#include "assets/boss_fdogD/flying_dog_grobo_follower_motion_model_chunk_model.inc"
    flying_dog_grobo_follower_motion_model_chunk_model_fields_0((Sint32 *)&flying_dog_grobo_follower_motion_model_vertex_list, flying_dog_grobo_follower_motion_model_chunk_model_polygon_list)
};

NJS_CNK_OBJECT shared_grobo_follower_motion_model_chunk_objects = {
#include "assets/boss_fdogD/shared_grobo_follower_motion_model_chunk_objects.inc"
    shared_grobo_follower_motion_model_chunk_objects_fields_0(&flying_dog_grobo_follower_motion_model_chunk_model, &flying_dog_grobo_follower_child_model_chunk_object)
};

#include "assets/boss_fdogD/grobo_follower_mo.inc"

#include <samt/core.h>
#include <samt/ninja/njmotion.h>

NJS_MKEY_F flying_dog_grobo_follower_motion_keys_and_descriptors_float_keys_1[3] = {
ASSET_flying_dog_grobo_follower_motion_keys_and_descriptors_float_keys_1
};

NJS_MDATA3 flying_dog_grobo_follower_motion_keys_and_descriptors_motion_tracks_1[2] = {
#include "assets/boss_fdogD/flying_dog/grobo_follower_motion_keys_and_descriptors_motion_tracks_1.inc"
    grobo_follower_motion_keys_and_descriptors_motion_tracks_1_fields_0(flying_dog_grobo_follower_motion_keys_and_descriptors_float_keys_1),
};

NJS_MOTION shared_grobo_follower_motion_keys_and_descriptors_motion_1 = {
#include "assets/boss_fdogD/shared_grobo_follower_motion_keys_and_descriptors_motion_1.inc"
    shared_grobo_follower_motion_keys_and_descriptors_motion_1_fields_0(flying_dog_grobo_follower_motion_keys_and_descriptors_motion_tracks_1)
};


NJS_MKEY_A flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_1[3] = {
ASSET_flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_1
};

NJS_MKEY_A flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_2[3] = {
ASSET_flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_2
};

NJS_MKEY_A flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_3[3] = {
ASSET_flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_3
};

NJS_MKEY_F flying_dog_grobo_follower_motion_keys_and_descriptors_float_keys_2[3] = {
ASSET_flying_dog_grobo_follower_motion_keys_and_descriptors_float_keys_2
};

NJS_MDATA3 flying_dog_grobo_follower_motion_keys_and_descriptors_motion_tracks_2[5] = {
#include "assets/boss_fdogD/flying_dog/grobo_follower_motion_keys_and_descriptors_motion_tracks_2.inc"
    grobo_follower_motion_keys_and_descriptors_motion_tracks_2_fields_0(flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_1, flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_2, flying_dog_grobo_follower_motion_keys_and_descriptors_angle_keys_3, flying_dog_grobo_follower_motion_keys_and_descriptors_float_keys_2),
};

NJS_MOTION shared_grobo_follower_motion_keys_and_descriptors_motion_2 = {
#include "assets/boss_fdogD/shared_grobo_follower_motion_keys_and_descriptors_motion_2.inc"
    shared_grobo_follower_motion_keys_and_descriptors_motion_2_fields_0(flying_dog_grobo_follower_motion_keys_and_descriptors_motion_tracks_2)
};

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

Angle3 shared_grobo_follower_aim_settings_angle3_records[2] = {
    { 0x2000, 0x0800, -0x3200 },
    { -0x0240, 0x0020, 0x0650 },
};

#include "assets/boss_fdogD/arena_first_colli.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO shared_arena_first_collision_collision_shapes[1] = {
ASSET_shared_arena_first_collision_collision_shapes
};

#include <sa2b_types.h>
#include <MAIN/bgm_control_api.h>
#include <MAIN/game_state.h>
#include <common/boss_motion_state.h>
#include <samt/sonic/task.h>

typedef struct FdogVoiceStep {
    s32 voice;
    s32 followupVoice;
    u16 duration;
    s16 durationTailWord;
    s8 healthStep;
} FdogVoiceStep;
size_assert(FdogVoiceStep, 0x10);
static_assert(OFFSET_OF(FdogVoiceStep, healthStep) == 0xC);

typedef struct FdogVoiceWork {
    s8 mode;
    s8 step;
    u8 id;
    u8 sequence;
    s16 flags;
    u16 timer;
    union {
        const f32 *health;
        Angle3 angles;
    };
} FdogVoiceWork;
size_assert(FdogVoiceWork, 0x14);
static_assert(OFFSET_OF(FdogVoiceWork, health) == OFFSET_OF(taskwk, ang));
static_assert(OFFSET_OF(FdogVoiceWork, timer) == OFFSET_OF(taskwk, wtimer));
extern FdogVoiceStep flying_dog_voice_sequence_adx_cues[3][3];
extern char flying_dog_grobo_adx_exec_text[];

s32 GetVoiceStreamStatus(s32 handle);

void SetGroboTargetMotionEnabled(task *tp, s8 enabled)
{
    taskwk *work = tp->twp;

    if (!enabled)
        work->flag |= 0x200;
    else
        work->flag &= ~0x200;
}

BossMotionState *GetGroboTargetMotionState(task *tp)
#define GROBO_TARGET_MOTION_STATE ((BossMotionState *)&tp->mwp->parameter_word)
{
    return GROBO_TARGET_MOTION_STATE;
}
#undef GROBO_TARGET_MOTION_STATE

s32 DisableGroboTargetMotionIfIdle(task *tp)
#define GROBO_TARGET_MOTION_STATE ((BossMotionState *)&tp->mwp->parameter_word)
{
    if (GROBO_TARGET_MOTION_STATE->mode == 1)
        return 0;

    SetGroboTargetMotionEnabled(tp, 0);
    return 1;
}
#undef GROBO_TARGET_MOTION_STATE

void WaitGroboVoiceTimer(task *tp)
{
     FdogVoiceWork  *work = ( FdogVoiceWork  *)tp->twp;

    if (--work->timer == 0) {
        work->mode = 1;
        work->timer = 0;
    }
}


void StartGroboVoiceStep(task *tp)
{
    FdogVoiceWork *work = (FdogVoiceWork *)tp->twp;
    s32 ready = 0;
    FdogVoiceStep *entry = &flying_dog_voice_sequence_adx_cues[work->sequence][work->step];

    if (entry->healthStep == 10)
        ready = 1;
    else if (entry->healthStep == (s8)*work->health)
        ready = 1;

    if (ready) {
        work->angles.z = voice_play(entry->voice, 2);
        work->timer = entry->duration;
        work->mode = 2;
    }
}

void WaitGroboVoiceStep(task *tp)
{
    FdogVoiceWork *work = (FdogVoiceWork *)tp->twp;
    // DEV: original bug - the Flying Dog voice status poll reads one entry past the last step
    FdogVoiceStep *entry = &flying_dog_voice_sequence_adx_cues[work->sequence][work->step + 1];

    if (entry->healthStep == (s8)*work->health) {
        ++work->step;
        work->timer = 0;
        work->mode = 1;
    } else {
        s32 status = GetVoiceStreamStatus(work->angles.z);

        if (status == 5 || status == 0) {
            work->timer = 15;
            work->mode = 3;
        }
    }
}

void PlayGroboFollowupVoice(task *tp)
{
    FdogVoiceWork *work = (FdogVoiceWork *)tp->twp;
    // DEV: original bug - the Flying Dog voice follow-up also reads beyond the last step
    FdogVoiceStep *entry = &flying_dog_voice_sequence_adx_cues[work->sequence][work->step + 1];

    if (entry->healthStep == (s8)*work->health) {
        ++work->step;
        work->timer = 0;
        work->mode = 1;
    } else if (work->timer-- == 0) {
        FdogVoiceStep *current = &flying_dog_voice_sequence_adx_cues[work->sequence][work->step];

        if (current->followupVoice > 0)
            voice_play(current->followupVoice, 3);

        ++work->step;
        work->timer = 0;
        if (work->step == 3) {
            work->timer = 90;
            work->mode = 4;
        } else {
            work->mode = 1;
        }
    }
}

void GroboAdxExec(task *tp)
{
     FdogVoiceWork  *work = ( FdogVoiceWork  *)tp->twp;

    if (!sa2GameState.timeStopMask && !sa2GameState.stopped39Signed) {
        switch (work->mode) {
        case 0:
            WaitGroboVoiceTimer(tp);
            break;
        case 1:
            StartGroboVoiceStep(tp);
            break;
        case 2:
            WaitGroboVoiceStep(tp);
            break;
        case 3:
            PlayGroboFollowupVoice(tp);
            break;
        case 4:
            if (work->timer-- == 0)
                FreeTask(tp);
            break;
        }
    }
}




void GroboAdxExec_Destroy(task *tp)
{
}


task *CreateGroboVoiceSequence(task *owner, u8 sequence, const f32 *health)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, GroboAdxExec, flying_dog_grobo_adx_exec_text);
    FdogVoiceWork *work;

    if (tp == NULL)
        return NULL;

    work = (FdogVoiceWork *)tp->twp;
    work->sequence = sequence;
    work->step = 0;
    work->angles.z = -1;
    work->health = health;
    work->timer = 5;
    tp->dest = GroboAdxExec_Destroy;
    return tp;
}

FdogVoiceStep flying_dog_voice_sequence_adx_cues[3][3] = {
    {
        {2091, 2092, 340, 30, 10},
        {2093, -1, 120, -1, 1},
        {2094, -1, 120, -1, 0},
    },
    {
        {2103, 2092, 360, 30, 10},
        {2104, -1, 120, -1, 1},
        {2105, -1, 120, -1, 0},
    },
    {
        {2098, 2092, 380, 30, 10},
        {2099, -1, 120, -1, 1},
        {2100, -1, 120, -1, 0},
    },
};

char flying_dog_grobo_adx_exec_text[13] __attribute__((aligned(4))) = "GroboAdxExec";

#include <include/boss/boss_flyingdog/producers.h>

task *CreateGroboFadingSprite(task *parent, s32 kind, const NJS_POINT3 *anchor,
                              const NJS_VECTOR *velocity) {
    task *child;
    FdogEffectWork *work;
    FdogEffectAnchorWork *extra;
    f32 factor;
    NJS_VECTOR *speed;

    if (parent == NULL) {
        /* Original null-parent exit leaves GP3 unassigned. */
        return;
    }
    child = CreateChildTask(2, UpdateGroboFadingSprite, parent);
    if (child == NULL) {
        return NULL;
    }
    work = (FdogEffectWork *)child->twp;
    extra = syCalloc(1, sizeof(FdogEffectAnchorWork));
    if (extra == NULL) {
        FreeTask(child);
        return NULL;
    }
    child->mwp = (motionwk *)extra;
    extra->anchor = anchor;
    work->position = *anchor;
    work->opacity = 1.0f;
    work->smode = (s8)kind;
    switch (work->smode) {
    case 2:
        work->decay = 0.12f;
        work->size = 0.24f +
            0.08f * (0.000030517578125f * (f32)rand());
        break;
    case 1:
        work->decay = 0.25f;
        work->size = 0.30f +
            0.08f * (0.000030517578125f * (f32)rand());
        break;
    case 0:
    default:
        work->decay = 0.12f;
        work->size = (f32)(0.33 +
            0.08 * (f64)(0.000030517578125f * (f32)rand()));
        break;
    }
    speed = &((FdogEffectWork *)child->twp)->velocity;
    factor = 1.0f + 0.20f *
        ((-0.5f) + 0.000030517578125f * (f32)rand());
    *speed = *velocity;
    if (work->smode == 1) {
        factor += 1.0f;
    }
    speed->x *= factor;
    speed->y *= factor;
    speed->z *= factor;
    child->disp_dely = DrawGroboFadingSprite;
    child->dest = GroboFadingSpriteDestroy;
    return child;
}

#include <samt/core.h>
#include <samt/sonic/task.h>

void GroboFadingSpriteDestroy(task *tp)
{
}
