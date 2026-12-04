/** Tails's Cannon's Core vertical block, including its optional camera region. */
#include "assets/stg36D/cannons_core_vertical_platform.inc"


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
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44) == 716) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream48[(sizeof(CnkDiffuseStream48) == 780) ? 1 : -1];
extern char cannons_core_tails_miu_poison_models_miu128_cg001_name[13];
extern char cannons_core_tails_miu_poison_models_miu128_cg022_name[13];
extern char cannons_core_tails_miu_poison_models_miu256_cc002_name[13];
extern char cannons_core_tails_miu_poison_models_tx_ccpoison001_name[15];
extern NJS_TEXNAME cannons_core_tails_miu_poison_models_01_texture_names[4];
#include <STAGE/stg36_cannons_core_tails/stage_runtime_private.h>
extern char cannons_core_tails_miu_poison_models_miu128_cg001_name[13];
extern Sint16 cannons_core_tails_miu_poison_models_model_01_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_miu_poison_models_vertex_commands_01;

extern Sint16 cannons_core_tails_miu_poison_models_model_02_polygon_commands[320];
extern CnkDiffuseStream44 cannons_core_tails_miu_poison_models_vertex_commands_02;

extern NJS_TEXNAME cannons_core_tails_miu_poison_models_02_texture_names[4];

extern Sint16 cannons_core_tails_miu_poison_models_model_03_polygon_commands[326];
extern CnkDiffuseStream48 cannons_core_tails_miu_poison_models_vertex_commands_03;

extern Sint16 cannons_core_tails_miu_poison_models_model_04_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_miu_poison_models_vertex_commands_04;

char cannons_core_tails_miu_poison_models_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_tails_miu_poison_models_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_tails_miu_poison_models_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_tails_miu_poison_models_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_tails_miu_poison_models_01_texture_names[4] = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_01_texture_names.inc"
    { cannons_core_tails_miu_poison_models_01_texture_names_fields_0(cannons_core_tails_miu_poison_models_miu128_cg001_name) },
    { cannons_core_tails_miu_poison_models_01_texture_names_fields_1(cannons_core_tails_miu_poison_models_miu128_cg022_name) },
    { cannons_core_tails_miu_poison_models_01_texture_names_fields_2(cannons_core_tails_miu_poison_models_miu256_cc002_name) },
    { cannons_core_tails_miu_poison_models_01_texture_names_fields_3(cannons_core_tails_miu_poison_models_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_tails_miu_poison_models_texture_list_01 = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_texture_list_01.inc"
    cannons_core_tails_miu_poison_models_texture_list_01_fields_0(cannons_core_tails_miu_poison_models_01_texture_names)
};

Sint16 cannons_core_tails_miu_poison_models_model_01_polygon_commands[26] = {
ASSET_cannons_core_tails_miu_poison_models_model_01_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_miu_poison_models_vertex_commands_01 = {
ASSET_cannons_core_tails_miu_poison_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_miu_poison_models_model_01 = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_model_01.inc"
    cannons_core_tails_miu_poison_models_model_01_fields_0((Sint32*)&cannons_core_tails_miu_poison_models_vertex_commands_01, cannons_core_tails_miu_poison_models_model_01_polygon_commands)
};

Sint16 cannons_core_tails_miu_poison_models_model_02_polygon_commands[320] = {
ASSET_cannons_core_tails_miu_poison_models_model_02_polygon_commands
};

CnkDiffuseStream44 cannons_core_tails_miu_poison_models_vertex_commands_02 = {
ASSET_cannons_core_tails_miu_poison_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_miu_poison_models_model_02 = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_model_02.inc"
    cannons_core_tails_miu_poison_models_model_02_fields_0((Sint32*)&cannons_core_tails_miu_poison_models_vertex_commands_02, cannons_core_tails_miu_poison_models_model_02_polygon_commands)
};

NJS_TEXNAME cannons_core_tails_miu_poison_models_02_texture_names[4] = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_02_texture_names.inc"
    { cannons_core_tails_miu_poison_models_02_texture_names_fields_0(cannons_core_tails_miu_poison_models_miu128_cg001_name) },
    { cannons_core_tails_miu_poison_models_02_texture_names_fields_1(cannons_core_tails_miu_poison_models_miu128_cg022_name) },
    { cannons_core_tails_miu_poison_models_02_texture_names_fields_2(cannons_core_tails_miu_poison_models_miu256_cc002_name) },
    { cannons_core_tails_miu_poison_models_02_texture_names_fields_3(cannons_core_tails_miu_poison_models_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_tails_miu_poison_models_texture_list_02 = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_texture_list_02.inc"
    cannons_core_tails_miu_poison_models_texture_list_02_fields_0(cannons_core_tails_miu_poison_models_02_texture_names)
};

Sint16 cannons_core_tails_miu_poison_models_model_03_polygon_commands[326] = {
ASSET_cannons_core_tails_miu_poison_models_model_03_polygon_commands
};

CnkDiffuseStream48 cannons_core_tails_miu_poison_models_vertex_commands_03 = {
ASSET_cannons_core_tails_miu_poison_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_miu_poison_models_model_03 = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_model_03.inc"
    cannons_core_tails_miu_poison_models_model_03_fields_0((Sint32*)&cannons_core_tails_miu_poison_models_vertex_commands_03, cannons_core_tails_miu_poison_models_model_03_polygon_commands)
};

Sint16 cannons_core_tails_miu_poison_models_model_04_polygon_commands[26] = {
ASSET_cannons_core_tails_miu_poison_models_model_04_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_miu_poison_models_vertex_commands_04 = {
ASSET_cannons_core_tails_miu_poison_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_miu_poison_models_model_04 = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_model_04.inc"
    cannons_core_tails_miu_poison_models_model_04_fields_0((Sint32*)&cannons_core_tails_miu_poison_models_vertex_commands_04, cannons_core_tails_miu_poison_models_model_04_polygon_commands)
};

extern NJS_CNK_MODEL cannons_core_sonic_scene_model_01_01;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_01_01;

extern NJS_OBJECT cannons_core_sonic_scene_object;

NJS_CNK_MODEL *cannons_core_tails_miu_poison_models_model_pointer = &cannons_core_sonic_scene_model_01_01;
NJS_TEXLIST *cannons_core_tails_miu_poison_models_texture_list_table[5] = {
#include "assets/stg36D/cannons_core_tails_miu_poison_models_texture_list_table.inc"
    cannons_core_tails_miu_poison_models_texture_list_table_fields_0(&cannons_core_sonic_scene_texture_list_01_01, &cannons_core_sonic_scene_texture_list_02_01, &cannons_core_tails_miu_poison_models_texture_list_02, &cannons_core_tails_miu_poison_models_texture_list_01),
};
NJS_OBJECT *cannons_core_tails_miu_poison_models_object_pointer = &cannons_core_sonic_scene_object;

#include <include/STAGE/stg36_cannons_core_tails/stage_runtime_private.h>

extern const f32 VerticalPlatformPulseHoldFraction;
extern const f32 VerticalPlatformPulseFadeFraction;
extern const f32 VerticalPlatformPulseMaxOpacity;

void ObjectBlock2(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    task *child;
    Stg37CameraCollisionSpec camera;
    Float radius_squared_factor;
    Float diameter;
    Float displacement;
    s32 i;
    ((StagePlatformState *)tp->awp)->base_position.x = twp->pos.x;
    ((StagePlatformState *)tp->awp)->base_position.y = twp->pos.y;
    ((StagePlatformState *)tp->awp)->base_position.z = twp->pos.z;
    displacement = CalcBlockVerticalOffset(tp);
    twp->pos.y += displacement;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectBlock2Disp;
    tp->disp_dely = ObjectBlock2DispDely;
    tp->exec = ObjectBlock2Exec;
    tp->dest = ObjectBlock2Dest;
    object = LandAllocMobileObject();
    *object = *cannons_core_tails_miu_poison_models_object_pointer;
    tp->mwp = (struct motionwk *)object;
    object->evalflags &= ~7;
    object->scl[0] = (object->scl[1] = (object->scl[2] = 1.0f + tp->twp->scl.x));
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->ang.z = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    LandAddMobileEntry(0x28000001, tp, object);
    CCL_Init(tp, cannons_core_tails_collision_shape_pair_collision_shapes_01, 1, 4);
    twp->cwp->info[0].a *= 1.0f + tp->twp->scl.x;
    twp->cwp->info[0].b *= 1.0f + tp->twp->scl.x;
    twp->cwp->info[0].c *= 1.0f + tp->twp->scl.x;
    CCL_CalcRange(tp);
    if (((tp->twp->ang.z & 0xF0) >> 4) & 1)
  {
        camera.type = 1;
        camera.position = tp->twp->pos;
        camera.angle.x = 0;
        camera.angle.y = 0;
        camera.angle.z = 0;
        radius_squared_factor = 3.0f;
        diameter = 30.0f * (1.0f + tp->twp->scl.x);
        camera.scale.x = sqrtf(radius_squared_factor * ((diameter / 2.0f) * (diameter / 2.0f)));
        camera.scale.z = camera.scale.x * camera.scale.x;
        ((StagePlatformState *)tp->awp)->camera_volume = CreateCameraCollisionVolume(&camera);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1))
  {
        child = CreateChildTask(2, ObjectBlock2ChildExec, tp);
        child->dest = ObjectBlock2Destroy;
        child->twp->pos.x = ((StagePlatformState *)tp->awp)->base_position.x;
        child->twp->pos.y = ((StagePlatformState *)tp->awp)->base_position.y - (tp->twp->scl.z / 2.0f);
        child->twp->pos.z = ((StagePlatformState *)tp->awp)->base_position.z;
        child->twp->ang.y = tp->twp->ang.y & 0xFF00;
        child->twp->ang.z = 0;
        child->twp->ang.x = 0;
        CCL_Init(child, cannons_core_tails_collision_shape_pair_collision_shapes_02, 6, 4);
        for (i = 0; i < 6; ++i)
    {
            child->twp->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].center.y *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].b *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
        }

        CCL_CalcRange(child);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1))
  {
        task *upper_child;
        upper_child = CreateChildTask(2, ObjectBlock2ChildExec, tp);
        upper_child->dest = ObjectBlock2Destroy;
        upper_child->twp->pos.x = ((StagePlatformState *)tp->awp)->base_position.x;
        upper_child->twp->pos.y = ((StagePlatformState *)tp->awp)->base_position.y + (tp->twp->scl.z / 2.0f);
        upper_child->twp->pos.z = ((StagePlatformState *)tp->awp)->base_position.z;
        upper_child->twp->ang.y = (tp->twp->ang.y & 0xFF00) ^ 0x8000;
        upper_child->twp->ang.z = 0;
        upper_child->twp->ang.x = 0;
        CCL_Init(upper_child, cannons_core_tails_collision_shape_pair_collision_shapes_02, 6, 4);
        for (i = 0; i < 6; ++i)
    {
            upper_child->twp->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].center.y *= -(1.0f + tp->twp->scl.x);
            upper_child->twp->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].b *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
        }

        CCL_CalcRange(upper_child);
    }
}


// Disable the camera volume and release the block's mobile land entry.
void ObjectBlock2Dest(task *tp)
{
    if ((( StagePlatformState  *)tp->awp)->camera_volume) {
        DisableCameraCollisionVolume((( StagePlatformState  *)tp->awp)->camera_volume);
    }
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = 0;
}




/** Follows the block's travel with its collision and camera region. */
void ObjectBlock2Exec(task *tp)
{
    NJS_POINT3 nextPosition;
    taskwk *twp;
    NJS_OBJECT *landObj;
    StagePlatformState *work;
    NJS_POINT3 velocityDelta;
    s32 motionFrame;
    void *cameraVolume;
    twp = tp->twp;
    if (CheckRangeOut(tp) == 0)
  {
        landObj = (NJS_OBJECT *)tp->mwp;
        nextPosition.x = ((StagePlatformState *)tp->awp)->base_position.x;
        {
            f32 displacement = CalcBlockVerticalOffset(tp);
            work = (StagePlatformState *)tp->awp;
            nextPosition.y = work->base_position.y + displacement;
            nextPosition.z = work->base_position.z;
        }
        motionFrame = GetVerticalPlatformMotionFrame(tp);
        if ((motionFrame > 0) && (motionFrame < ((s32)(((s32)(tp->twp->ang.x & 0xFF00)) >> 6))))
    {
            velocityDelta.x = nextPosition.x - twp->pos.x;
            tp->fwp[1].pos_spd.x = velocityDelta.x;
            tp->fwp->pos_spd.x = velocityDelta.x;
            velocityDelta.y = nextPosition.y - twp->pos.y;
            tp->fwp[1].pos_spd.y = velocityDelta.y;
            tp->fwp->pos_spd.y = velocityDelta.y;
            velocityDelta.z = nextPosition.z - twp->pos.z;
            tp->fwp[1].pos_spd.z = velocityDelta.z;
            tp->fwp->pos_spd.z = velocityDelta.z;
        }
    else
    {
            tp->fwp->pos_spd.x = (tp->fwp[1].pos_spd.x = (tp->fwp->pos_spd.y = (tp->fwp[1].pos_spd.y = (tp->fwp->pos_spd.z = (tp->fwp[1].pos_spd.z = 0.0f)))));
        }
        twp->pos = nextPosition;
        if (((s32)((((u32)(tp->twp->ang.z & 0xF0)) >> 4U) & 1)) != 0)
    {
            cameraVolume = ((StagePlatformState *)tp->awp)->camera_volume;
            if (cameraVolume != ((void *)0))
      {
                ((OBJ_CAMERAENTRY *)cameraVolume)->colpos = twp->pos;
            }
        }
        landObj->pos.x = twp->pos.x;
        landObj->pos.y = twp->pos.y;
        landObj->pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere(&landObj->pos, 57.5f) != 0)
    {
            twp->flag |= 0x100;
        }
    else
    {
            twp->flag &= 0xFFFFFEFF;
        }
        CCL_Entry(tp);
        if (njDistanceP2P(&(*playertwp)->pos, &twp->pos) < cannons_core_tails_miu_effect_settings_float_value)
    {
            SoundStartFollowingFor(1, tp, 0, (s16)cannons_core_tails_miu_effect_settings_signed_word, 0xF);
        }
    }
}



void ObjectBlock2Disp(task *tp)
{
    StagePlatformState *platform;
    f32 scale;
    taskwk *work;
    taskwk *currentWork;
    const f32 firstPulseStart = 0.0f;
    const f32 secondPulseStart = 0.4f;

    work = tp->twp;
    njPushMatrixEx();
    platform = (StagePlatformState *)tp->awp;
    njTranslate(NULL, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    if ((s32)(((u32)(tp->twp->ang.z & 0xF000) >> 0xCU) & 1) == 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -tp->twp->scl.z / 2.0f, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture((&cannons_core_tails_miu_poison_models_texture_list_01));
        DrawStageChunkUniformScale((&cannons_core_tails_miu_poison_models_model_02), 1.0f + tp->twp->scl.x);
        OffControl3D(0x2400U);
        njPopMatrixEx();
    }
    currentWork = tp->twp;
    if ((s32)(((u32)(currentWork->ang.z & 0xF00) >> 8U) & 1) == 0) {
        njTranslate(NULL, 0.0f, currentWork->scl.z / 2.0f, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture((&cannons_core_tails_miu_poison_models_texture_list_02));
        DrawStageChunkUniformScale((&cannons_core_tails_miu_poison_models_model_03), 1.0f + tp->twp->scl.x);
        OffControl3D(0x2400U);
    }
    njPopMatrixEx();
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    OnControl3D(0x2400U);
    if ((s32)((s32)fabsf(tp->twp->scl.y) % 2) == 1) {
        njRotateX(NULL, 0x8000);
    }
    njSetTexture(cannons_core_tails_miu_poison_models_texture_list_table[0]);
    DrawStageChunkUniformScale(cannons_core_tails_miu_poison_models_model_pointer, 1.0f + tp->twp->scl.x);
    OffControl3D(0x2400U);

    njDisableFog();
    gjSetFog();
    DrawVerticalPlatformPulse(tp, (&cannons_core_sonic_scene_model_03_01),
                              (s32)(firstPulseStart * (f32)VerticalPlatformPulsePeriod(tp)));
    DrawVerticalPlatformPulse(tp, (&cannons_core_sonic_scene_model_02_01),
                              (s32)(secondPulseStart * (f32)VerticalPlatformPulsePeriod(tp)));
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    if ((s32)((u8)tp->twp->ang.z % 2) == 1) {
        njPushMatrixEx();
        scale = 1.0f + tp->twp->scl.x;
        njScale(NULL, scale, scale, scale);
        njCnkDrawModifierModel((&cannons_core_sonic_scene_model_07));
        njPopMatrixEx();
    }
    njPopMatrixEx();
}


void ObjectBlock2DispDely(task *tp)
{
    StagePlatformState *work;
    f32 positiveScale;
    f32 negativeScale;
    taskwk *twp;
  u8 framePad[8]; // stack padding
    njPushMatrixEx();
    work = (StagePlatformState *)tp->awp;
    njTranslate((void *)0, work->base_position.x, work->base_position.y, work->base_position.z);
    njRotateY((void *)0, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    if (((s32)((((u32)(tp->twp->ang.z & 0xF000)) >> 0xCU) & 1)) == 0)
  {
        njPushMatrixEx();
        njTranslate((void *)0, 0.0f, (-tp->twp->scl.z) / 2.0f, 0.0f);
        positiveScale = 1.0f + tp->twp->scl.x;
        njScale((void *)0, positiveScale, positiveScale, positiveScale);
        DrawBlock2AnimatedModel(&cannons_core_tails_miu_poison_models_model_01);
        njPopMatrixEx();
    }
    twp = tp->twp;
    if (((s32)((((u32)(twp->ang.z & 0xF00)) >> 8U) & 1)) == 0)
  {
        njTranslate((void *)0, 0.0f, twp->scl.z / 2.0f, 0.0f);
        negativeScale = 1.0f + tp->twp->scl.x;
        njScale((void *)0, negativeScale, negativeScale, negativeScale);
        DrawBlock2AnimatedModel(&cannons_core_tails_miu_poison_models_model_04);
    }
    njPopMatrixEx();
    njPopMatrixEx();
}



void ObjectBlock2ChildExec(task *tp)
{
    CCL_Entry(tp);
}






void ObjectBlock2Destroy(task *tp)
{
}




s32 VerticalPlatformPulsePeriod(task *tp)
{
    Float scale = fabsf(1.0f + tp->twp->scl.x);
    // original bug - Zero travel reaches the division before the integer period is clamped.
    Float duration = 30.0f * (((Float)((tp->twp->ang.x & 0xFF00) >> 6)) / fabsf(tp->twp->scl.z));
    s32 period;
    duration *= scale;
    period = (s32)duration;
    if (period == 0)
        period = 1;
    return period;
}



void DrawVerticalPlatformPulse(task *self, NJS_CNK_MODEL *model, int offset)
{
    s32 period = VerticalPlatformPulsePeriod(self);
    s32 time = (int)(sa2GameState.stageFrameCount % period);
    s32 fade = (int)(VerticalPlatformPulseFadeFraction * ((float)period));
    s32 end;
    s32 holdEnd;
    s32 hold = (int)(VerticalPlatformPulseHoldFraction * ((float)period));
    float opacity;
    if (((int)(VerticalPlatformPulseFadeFraction * ((float)period))) == 0)
        fade = 1;
    if (hold == 0)
        hold = 1;
    end = offset + fade;
    if ((offset <= time) && (time < end))
  {
        opacity = ((float)(time - offset)) / ((float)fade);
        opacity *= VerticalPlatformPulseMaxOpacity;
        DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
    }
  else
  {
        holdEnd = end + hold;
        if ((end <= time) && (time < holdEnd))
    {
            DrawStageChunkModulated(model, 1.0f, 1.0f, 1.0f, 1.0f);
        }
    else
    {
            s32 fallEnd;
            s32 fallStart = hold + end;
            fallEnd = fallStart + fade;
            if ((fallStart <= time) && (time < fallEnd))
      {
                opacity = ((float)(fallEnd - time)) / ((float)fade);
                opacity *= VerticalPlatformPulseMaxOpacity;
                DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
            }
        }
    }
}



f32 CalcBlockVerticalOffset(task *tp)
{
    taskwk *work = tp->twp;
    f32 extent = work->scl.z + (30.0f * (1.0f + work->scl.x));
    f32 displacement = extent / 2.0f;
    s32 phase = GetVerticalPlatformMotionFrame(tp);
    s32 travel = (tp->twp->ang.x & 0xFF00) >> 6;
    if (phase < travel)
        displacement = (((f32)phase) * (extent / ((f32)travel))) - displacement;
    if ((((s32)fabsf(tp->twp->scl.y)) % 2) == 1)
        return -displacement;
    return displacement;
}



const f32 VerticalPlatformPulseHoldFraction = 0.3f;
const f32 VerticalPlatformPulseFadeFraction = 0.1f;
const f32 VerticalPlatformPulseMaxOpacity = 0.9f;

void DrawBlock2AnimatedModel(NJS_CNK_MODEL *object)
/** Draws the poison block with a texture frame that advances with stage time. */
{
    s16 *header = &object->plist[ 7 ];
    *header = ((*header) & 0xC000) | (sa2GameState.stageFrameCount % 13);
    njSetTexture(&CcPoisonTextures);
    njCnkDrawDirectModel(object);
}



s32 GetVerticalPlatformMotionFrame(task *self)
{
    s32 period;
    taskwk *work = self->twp;
    period = ((work->ang.x & 0xFF00) >> 6) + ((work->ang.x & 255) << 2);
    return ((int)(((f32)sa2GameState.stageFrameCount) + ((((f32)((work->ang.y & 255) << 8)) / 65536.0f) * ((f32)period)))) % period;
}


/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO cannons_core_tails_collision_shape_pair_collision_shapes_01[1] = {
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, 0.0f, 0.0f }, 14.8999996f, 14.8999996f, 14.8999996f, 0.0f, 0, 0, 0 },
};
CCL_INFO cannons_core_tails_collision_shape_pair_collision_shapes_02[6] = {
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, -26.0f, 0.0f }, 17.0f, 25.0f, 17.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 34, 0x00002400u, { 0.0f, -25.0f, 0.0f }, 15.0f, 25.1000004f, 15.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, -2.5f, 17.5f }, 20.0f, 7.5f, 2.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, -2.5f, -17.5f }, 20.0f, 7.5f, 2.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 17.5f, -2.5f, 0.0f }, 2.5f, 7.5f, 20.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { -17.5f, -2.5f, 0.0f }, 2.5f, 7.5f, 20.0f, 0.0f, 0, 0, 0 },
};
