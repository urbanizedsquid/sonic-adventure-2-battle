/** Vertical moving block and camera region in Eggman's Cannon's Core section. */
#include "assets/stg35D/miu_poison_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
extern char cannons_core_sonic_miu_poison_models_miu128_cg001_name[13];
extern char cannons_core_sonic_miu_poison_models_miu128_cg022_name[13];
extern char cannons_core_sonic_miu_poison_models_miu256_cc002_name[13];
extern char cannons_core_sonic_miu_poison_models_tx_ccpoison001_name[15];
extern NJS_TEXNAME cannons_core_sonic_miu_poison_models_texture_names_01[4];
extern NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_01;
extern Sint16 cannons_core_sonic_miu_poison_models_short_values_01[26];
extern CnkDiffuseStream4 cannons_core_sonic_miu_poison_models_vertices_01;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_01;
extern Sint16 cannons_core_sonic_miu_poison_models_short_values_02[320];
extern CnkDiffuseStream44 cannons_core_sonic_miu_poison_models_vertices_02;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_02;
extern NJS_TEXNAME cannons_core_sonic_miu_poison_models_texture_names_02[4];
extern NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_02;
extern Sint16 cannons_core_sonic_miu_poison_models_short_values_03[326];
extern CnkDiffuseStream48 cannons_core_sonic_miu_poison_models_vertices_03;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_03;
extern Sint16 cannons_core_sonic_miu_poison_models_short_values_04[26];
extern CnkDiffuseStream4 cannons_core_sonic_miu_poison_models_vertices_04;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_04;

char cannons_core_sonic_miu_poison_models_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_sonic_miu_poison_models_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_sonic_miu_poison_models_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_sonic_miu_poison_models_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_sonic_miu_poison_models_texture_names_01[4] = {
#include "assets/stg35D/cannons_core_sonic_miu_poison_models_texture_names_01.inc"
    { cannons_core_sonic_miu_poison_models_texture_names_01_fields_0(cannons_core_sonic_miu_poison_models_miu128_cg001_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_01_fields_1(cannons_core_sonic_miu_poison_models_miu128_cg022_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_01_fields_2(cannons_core_sonic_miu_poison_models_miu256_cc002_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_01_fields_3(cannons_core_sonic_miu_poison_models_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_01 = {
#include "assets/stg35D/cannons_core_sonic_miu_poison_models_texture_list_01.inc"
    cannons_core_sonic_miu_poison_models_texture_list_01_fields_0(cannons_core_sonic_miu_poison_models_texture_names_01)
};

Sint16 cannons_core_sonic_miu_poison_models_short_values_01[26] = {
ASSET_cannons_core_sonic_miu_poison_models_short_values_01
};

CnkDiffuseStream4 cannons_core_sonic_miu_poison_models_vertices_01 = {
ASSET_cannons_core_sonic_miu_poison_models_vertices_01
};

NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_01 = {
#include "assets/stg35D/cannons_core_sonic_miu_poison_models_model_01.inc"
    cannons_core_sonic_miu_poison_models_model_01_fields_0((Sint32*)&cannons_core_sonic_miu_poison_models_vertices_01, cannons_core_sonic_miu_poison_models_short_values_01)
};

Sint16 cannons_core_sonic_miu_poison_models_short_values_02[320] = {
ASSET_cannons_core_sonic_miu_poison_models_short_values_02
};

CnkDiffuseStream44 cannons_core_sonic_miu_poison_models_vertices_02 = {
ASSET_cannons_core_sonic_miu_poison_models_vertices_02
};

NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_02 = {
#include "assets/stg35D/cannons_core_sonic_miu_poison_models_model_02.inc"
    cannons_core_sonic_miu_poison_models_model_02_fields_0((Sint32*)&cannons_core_sonic_miu_poison_models_vertices_02, cannons_core_sonic_miu_poison_models_short_values_02)
};

NJS_TEXNAME cannons_core_sonic_miu_poison_models_texture_names_02[4] = {
#include "assets/stg35D/cannons_core_sonic_miu_poison_models_texture_names_02.inc"
    { cannons_core_sonic_miu_poison_models_texture_names_02_fields_0(cannons_core_sonic_miu_poison_models_miu128_cg001_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_02_fields_1(cannons_core_sonic_miu_poison_models_miu128_cg022_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_02_fields_2(cannons_core_sonic_miu_poison_models_miu256_cc002_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_02_fields_3(cannons_core_sonic_miu_poison_models_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_02 = {
#include "assets/stg35D/cannons_core_sonic_miu_poison_models_texture_list_02.inc"
    cannons_core_sonic_miu_poison_models_texture_list_02_fields_0(cannons_core_sonic_miu_poison_models_texture_names_02)
};

Sint16 cannons_core_sonic_miu_poison_models_short_values_03[326] = {
ASSET_cannons_core_sonic_miu_poison_models_short_values_03
};

CnkDiffuseStream48 cannons_core_sonic_miu_poison_models_vertices_03 = {
ASSET_cannons_core_sonic_miu_poison_models_vertices_03
};

NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_03 = {
#include "assets/stg35D/cannons_core_sonic_miu_poison_models_model_03.inc"
    cannons_core_sonic_miu_poison_models_model_03_fields_0((Sint32*)&cannons_core_sonic_miu_poison_models_vertices_03, cannons_core_sonic_miu_poison_models_short_values_03)
};

Sint16 cannons_core_sonic_miu_poison_models_short_values_04[26] = {
ASSET_cannons_core_sonic_miu_poison_models_short_values_04
};

CnkDiffuseStream4 cannons_core_sonic_miu_poison_models_vertices_04 = {
ASSET_cannons_core_sonic_miu_poison_models_vertices_04
};

NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_04 = {
#include "assets/stg35D/cannons_core_sonic_miu_poison_models_model_04.inc"
    cannons_core_sonic_miu_poison_models_model_04_fields_0((Sint32*)&cannons_core_sonic_miu_poison_models_vertices_04, cannons_core_sonic_miu_poison_models_short_values_04)
};

extern NJS_CNK_MODEL cannons_core_eggman_scene_model_05;
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_02;
extern NJS_OBJECT cannons_core_eggman_scene_object_01;

NJS_CNK_MODEL *cannons_core_eggman_miu_poison_models_model_pointer = &cannons_core_eggman_scene_model_05;
NJS_TEXLIST *cannons_core_eggman_miu_poison_models_texture_list_table[5] = {
#include "assets/stg35D/cannons_core_eggman_miu_poison_models_texture_list_table.inc"
    cannons_core_eggman_miu_poison_models_texture_list_table_fields_0(&cannons_core_eggman_scene_texture_list_01, &cannons_core_eggman_scene_texture_list_02, &cannons_core_sonic_miu_poison_models_texture_list_02, &cannons_core_sonic_miu_poison_models_texture_list_01),
};
NJS_OBJECT *cannons_core_eggman_miu_poison_models_object_pointer = &cannons_core_eggman_scene_object_01;

#include "assets/stg35D/vertical_platform.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO CannonsCoreEggmanVerticalPlatformCollisionShapes_01[1] = {
ASSET_CannonsCoreEggmanVerticalPlatformCollisionShapes_01
};
CCL_INFO CannonsCoreEggmanVerticalPlatformCollisionShapes_02[6] = {
ASSET_CannonsCoreEggmanVerticalPlatformCollisionShapes_02
};

#include <include/STAGE/stg35_cannons_core_eggman/initialization_context.h>

static const f32 platformBaseScale = 1.0f;
static const f32 travelScale = 30.0f;
static const f32 pausedSpeed = 0.0f;
static const f32 contactRadius = 57.5f;
static const f32 fullTurn = 65536.0f;

void ObjectBlock2(task *tp) {
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    task *child;
    Stg37CameraCollisionSpec camera;
    Float radius_squared_factor;
    Float diameter;
    Float displacement;
    s32 i;
    ((Stg37PlatformState *)tp->awp)->base_position.x = twp->pos.x;
    ((Stg37PlatformState *)tp->awp)->base_position.y = twp->pos.y;
    ((Stg37PlatformState *)tp->awp)->base_position.z = twp->pos.z;
    displacement = CalcBlockVerticalOffset(tp);
    twp->pos.y += displacement;
    if (CheckRangeOut(tp)) return;
    tp->disp = ObjectBlock2Disp;
    tp->disp_dely = ObjectBlock2DispDely;
    tp->exec = ObjectBlock2Exec;
    tp->dest = ObjectBlock2Dest;
    object = LandAllocMobileObject();
    // DEV: original bug - A failed mobile-land object allocation is immediately dereferenced.
    *object = *cannons_core_eggman_miu_poison_models_object_pointer;
    tp->mwp = (struct motionwk *)object;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[1] = object->scl[2] = (1.0f) + tp->twp->scl.x;
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->ang.z = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    LandAddMobileEntry(0x28000001, tp, object);
    CCL_Init(tp, CannonsCoreEggmanVerticalPlatformCollisionShapes_01, 1, 4);
    // DEV: original bug - Parent collision work is dereferenced after an unchecked CCL_Init.
    twp->cwp->info[0].a *= (1.0f) + tp->twp->scl.x;
    twp->cwp->info[0].b *= (1.0f) + tp->twp->scl.x;
    twp->cwp->info[0].c *= (1.0f) + tp->twp->scl.x;
    CCL_CalcRange(tp);
    if (((tp->twp->ang.z & 0xF0) >> 4) & 1) {
        camera.type = 1;
        camera.position = tp->twp->pos;
        camera.angle.x = 0;
        camera.angle.y = 0;
        camera.angle.z = 0;
        radius_squared_factor = (3.0f);
        diameter = (30.0f) * ((1.0f) + tp->twp->scl.x);
        camera.scale.x = sqrtf(radius_squared_factor * ((diameter / 2.0f) * (diameter / 2.0f)));
        camera.scale.z = camera.scale.x * camera.scale.x;
        ((Stg37PlatformState *)tp->awp)->camera_volume = CreateCameraCollisionVolume(&camera);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1)) {
        child = CreateChildTask(2, VerticalPlatformRegisterCollision, tp);
        // DEV: original bug - A failed lower child task allocation is used immediately.
        child->dest = ObjectBlock2Destroy;
        child->twp->pos.x = ((Stg37PlatformState *)tp->awp)->base_position.x;
        child->twp->pos.y = ((Stg37PlatformState *)tp->awp)->base_position.y - tp->twp->scl.z / 2.0f;
        child->twp->pos.z = ((Stg37PlatformState *)tp->awp)->base_position.z;
        child->twp->ang.y = tp->twp->ang.y & 0xFF00;
        child->twp->ang.z = 0;
        child->twp->ang.x = 0;
        CCL_Init(child, CannonsCoreEggmanVerticalPlatformCollisionShapes_02, 6, 4);
        // DEV: original bug - Lower child collision work is used even when CCL_Init fails.
        for (i = 0; i < 6; ++i) {
            child->twp->cwp->info[i].center.x *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].center.y *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].center.z *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].a *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].b *= (1.0f) + tp->twp->scl.x;
            child->twp->cwp->info[i].c *= (1.0f) + tp->twp->scl.x;
        }
        CCL_CalcRange(child);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1)) {
        task *upper_child;
        upper_child = CreateChildTask(2, VerticalPlatformRegisterCollision, tp);
        // DEV: original bug - A failed upper child task allocation is used immediately.
        upper_child->dest = ObjectBlock2Destroy;
        upper_child->twp->pos.x = ((Stg37PlatformState *)tp->awp)->base_position.x;
        upper_child->twp->pos.y = ((Stg37PlatformState *)tp->awp)->base_position.y + tp->twp->scl.z / 2.0f;
        upper_child->twp->pos.z = ((Stg37PlatformState *)tp->awp)->base_position.z;
        upper_child->twp->ang.y = (tp->twp->ang.y & 0xFF00) ^ 0x8000;
        upper_child->twp->ang.z = 0;
        upper_child->twp->ang.x = 0;
        CCL_Init(upper_child, CannonsCoreEggmanVerticalPlatformCollisionShapes_02, 6, 4);
        // DEV: original bug - Upper child collision work is used even when CCL_Init fails.
        for (i = 0; i < 6; ++i) {
            upper_child->twp->cwp->info[i].center.x *= (1.0f) + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].center.y *= -((1.0f) + tp->twp->scl.x);
            upper_child->twp->cwp->info[i].center.z *= (1.0f) + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].a *= (1.0f) + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].b *= (1.0f) + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].c *= (1.0f) + tp->twp->scl.x;
        }
        CCL_CalcRange(upper_child);
    }
}
// Disable the camera volume and release the block's mobile land entry.
void ObjectBlock2Dest(task *tp)
{
    if ((( Stg37PlatformState  *)tp->awp)->camera_volume) {
        DisableCameraCollisionVolume((( Stg37PlatformState  *)tp->awp)->camera_volume);
    }
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = 0;
}

/** Moves the collision and associated camera region to match the block's current height. */
void ObjectBlock2Exec(task *tp) {
    NJS_POINT3 nextPosition;
    taskwk *twp;
    NJS_OBJECT *landObj;
    Stg37PlatformState *platform;
    NJS_POINT3 velocityDelta;
    s32 motionFrame;
    void *cameraVolume;
    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        landObj = (NJS_OBJECT *)tp->mwp;
        nextPosition.x = ((Stg37PlatformState *)tp->awp)->base_position.x;
        {
            f32 displacement = CalcBlockVerticalOffset(tp);
            platform = (Stg37PlatformState *)tp->awp;
            nextPosition.y = platform->base_position.y + displacement;
            nextPosition.z = platform->base_position.z;
        }
        motionFrame = GetVerticalPlatformMotionFrame(tp);
        if ((motionFrame > 0) && (motionFrame < (s32)((s32)(tp->twp->ang.x & 0xFF00) >> 6))) {
            velocityDelta.x = nextPosition.x - twp->pos.x;
            tp->fwp[1].pos_spd.x = velocityDelta.x;
            tp->fwp->pos_spd.x = velocityDelta.x;
            velocityDelta.y = nextPosition.y - twp->pos.y;
            tp->fwp[1].pos_spd.y = velocityDelta.y;
            tp->fwp->pos_spd.y = velocityDelta.y;
            velocityDelta.z = nextPosition.z - twp->pos.z;
            tp->fwp[1].pos_spd.z = velocityDelta.z;
            tp->fwp->pos_spd.z = velocityDelta.z;
        } else {
            tp->fwp->pos_spd.x = tp->fwp[1].pos_spd.x = tp->fwp->pos_spd.y = tp->fwp[1].pos_spd.y = tp->fwp->pos_spd.z = tp->fwp[1].pos_spd.z = pausedSpeed;
        }
        twp->pos = nextPosition;
        if ((s32)(((u32)(tp->twp->ang.z & 0xF0) >> 4U) & 1) != 0) {
            cameraVolume = ((Stg37PlatformState *)tp->awp)->camera_volume;
            if (cameraVolume != NULL) {
                ((OBJ_CAMERAENTRY *)cameraVolume)->colpos = twp->pos;
            }
        }
        landObj->pos.x = twp->pos.x;
        landObj->pos.y = twp->pos.y;
        landObj->pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere(&landObj->pos, contactRadius) != 0) {
            twp->flag |= 0x100;
        } else {
            twp->flag &= 0xFFFFFEFF;
        }
        CCL_Entry(tp);
        if (njDistanceP2P(&(*playertwp)->pos, &twp->pos) < CannonsCoreEggmanVerticalPlatformFloatValue) {
            SoundStartFollowingFor(1, tp, 0, (s16)CannonsCoreEggmanVerticalPlatformSignedWord, 0xF);
        }
    }
}

void ObjectBlock2Disp(task *tp)
{
    Stg37PlatformState *platform;
    f32 scale;
    taskwk *work;
    taskwk *currentWork;
    const f32 firstPulseStart = 0.0f;
    const f32 secondPulseStart = 0.4f;

    work = tp->twp;
    njPushMatrixEx();
    platform = (Stg37PlatformState *)tp->awp;
    njTranslate(NULL, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    if ((s32)(((u32)(tp->twp->ang.z & 0xF000) >> 0xCU) & 1) == 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -tp->twp->scl.z / 2.0f, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture((&cannons_core_sonic_miu_poison_models_texture_list_01));
        DrawStageChunkUniformScale((&cannons_core_sonic_miu_poison_models_model_02), platformBaseScale + tp->twp->scl.x);
        OffControl3D(0x2400U);
        njPopMatrixEx();
    }
    currentWork = tp->twp;
    if ((s32)(((u32)(currentWork->ang.z & 0xF00) >> 8U) & 1) == 0) {
        njTranslate(NULL, 0.0f, currentWork->scl.z / 2.0f, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture((&cannons_core_sonic_miu_poison_models_texture_list_02));
        DrawStageChunkUniformScale((&cannons_core_sonic_miu_poison_models_model_03), platformBaseScale + tp->twp->scl.x);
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
    njSetTexture(cannons_core_eggman_miu_poison_models_texture_list_table[0]);
    DrawStageChunkUniformScale(cannons_core_eggman_miu_poison_models_model_pointer, platformBaseScale + tp->twp->scl.x);
    OffControl3D(0x2400U);

    njDisableFog();
    gjSetFog();
    DrawVerticalPlatformPulse(tp, (&cannons_core_eggman_scene_model_07),
                              (s32)(firstPulseStart * (f32)VerticalPlatformPulsePeriod(tp)));
    DrawVerticalPlatformPulse(tp, (&cannons_core_eggman_scene_model_06),
                              (s32)(secondPulseStart * (f32)VerticalPlatformPulsePeriod(tp)));
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    if ((s32)((u8)tp->twp->ang.z % 2) == 1) {
        njPushMatrixEx();
        scale = platformBaseScale + tp->twp->scl.x;
        njScale(NULL, scale, scale, scale);
        njCnkDrawModifierModel((&cannons_core_eggman_scene_model_11));
        njPopMatrixEx();
    }
    njPopMatrixEx();
}

void ObjectBlock2DispDely(task *tp) {
    Stg37PlatformState *platform;
    f32 positiveScale;
    f32 negativeScale;
    taskwk *twp;
    u32 first_panel_flags;
    u32 second_panel_flags;
    njPushMatrixEx();
    platform = (Stg37PlatformState *)tp->awp;
    njTranslate(NULL, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    first_panel_flags = (u32)(tp->twp->ang.z & 0xF000) >> 12;
    if ((s32)(first_panel_flags & 1U) == 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -tp->twp->scl.z / 2.0f, 0.0f);
        positiveScale = platformBaseScale + tp->twp->scl.x;
        njScale(NULL, positiveScale, positiveScale, positiveScale);
        DrawBlock2AnimatedModel(&cannons_core_sonic_miu_poison_models_model_01);
        njPopMatrixEx();
    }
    twp = tp->twp;
    second_panel_flags = (u32)(twp->ang.z & 0xF00) >> 8;
    if ((s32)(second_panel_flags & 1U) == 0) {
        njTranslate(NULL, 0.0f, twp->scl.z / 2.0f, 0.0f);
        negativeScale = platformBaseScale + tp->twp->scl.x;
        njScale(NULL, negativeScale, negativeScale, negativeScale);
        DrawBlock2AnimatedModel(&cannons_core_sonic_miu_poison_models_model_04);
    }
    njPopMatrixEx();
    njPopMatrixEx();
}

void VerticalPlatformRegisterCollision(task *tp)
{
    CCL_Entry(tp);
}




void ObjectBlock2Destroy(task *tp)
{
}


s32 VerticalPlatformPulsePeriod(task *tp) {
    Float scale = fabsf(platformBaseScale + tp->twp->scl.x);
    // DEV: original bug - The duration divides by zero when the vertical extent is zero.
    Float duration = travelScale * ((Float)((tp->twp->ang.x & 0xFF00) >> 6) / fabsf(tp->twp->scl.z));
    s32 period;
    duration *= scale;
    period = (s32)duration;
    if (period == 0) period = 1;
    return period;
}


void DrawVerticalPlatformPulse(task *self, NJS_CNK_MODEL *model, int offset) {

    s32 period = VerticalPlatformPulsePeriod(self);
    s32 time = (int)(sa2GameState.stageFrameCount % period);
    s32 fade = (int)(CannonsCoreEggmanVerticalPlatformFloatConstant_02 * (float)period);
    s32 end;
    s32 holdEnd;
    s32 hold = (int)(CannonsCoreEggmanVerticalPlatformFloatConstant_01 * (float)period);
    float opacity;
    if ((int)(CannonsCoreEggmanVerticalPlatformFloatConstant_02 * (float)period) == 0) fade = 1;
    if (hold == 0) hold = 1;
    end = offset + fade;
    if (offset <= time && time < end) {
        opacity = (float)(time - offset) / (float)fade;
        opacity *= CannonsCoreEggmanVerticalPlatformFloatConstant_03;
        DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
    } else {
        holdEnd = end + hold;
        if (end <= time && time < holdEnd) {
            DrawStageChunkModulated(model, 1.0f, 1.0f, 1.0f, 1.0f);
        } else {
            s32 fallEnd;
            s32 fallStart = hold + end;
            fallEnd = fallStart + fade;
            if (fallStart <= time && time < fallEnd) {
                opacity = (float)(fallEnd - time) / (float)fade;
                opacity *= CannonsCoreEggmanVerticalPlatformFloatConstant_03;
                DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
            }
        }
    }
}

const f32 CannonsCoreEggmanVerticalPlatformFloatConstant_01 =
ASSET_CannonsCoreEggmanVerticalPlatformFloatConstant_01
;
const f32 CannonsCoreEggmanVerticalPlatformFloatConstant_02 =
ASSET_CannonsCoreEggmanVerticalPlatformFloatConstant_02
;
const f32 CannonsCoreEggmanVerticalPlatformFloatConstant_03 =
ASSET_CannonsCoreEggmanVerticalPlatformFloatConstant_03
;

f32 CalcBlockVerticalOffset(task *tp) {
    taskwk *work = tp->twp;
    f32 extent = work->scl.z + travelScale * (platformBaseScale + work->scl.x);
    f32 displacement = extent / 2.0f;
    s32 phase = GetVerticalPlatformMotionFrame(tp);
    s32 travel = (tp->twp->ang.x & 0xFF00) >> 6;
    if (phase < travel) displacement = (f32)phase * (extent / (f32)travel) - displacement;
    if ((s32)fabsf(tp->twp->scl.y) % 2 == 1) return -displacement;
    return displacement;
}

void DrawBlock2AnimatedModel(NJS_CNK_MODEL *object)
/** Draws the poison block with a texture frame that advances with stage time. */
{
    s16 *header = &object->plist[ 7 ];
    *header = ((*header) & 0xC000) | (sa2GameState.stageFrameCount % 13);
    njSetTexture(&CcPoisonTextures);
    njCnkDrawDirectModel(object);
}

int GetVerticalPlatformMotionFrame(task *self) {
    s32 period;
    taskwk *work = self->twp;
    period = ((work->ang.x & 0xFF00) >> 6) + ((work->ang.x & 255) << 2);
    {
        f32 phaseFraction = (f32)((work->ang.y & 255) << 8) / fullTurn;
        // DEV: original bug - The animation remainder has no guard when both durations are zero.
        return (int)((f32)sa2GameState.stageFrameCount + phaseFraction * (f32)period) % period;
    }
}

#include <samt/core.h>

s32 CannonsCoreEggmanVerticalPlatformSignedWord =
ASSET_CannonsCoreEggmanVerticalPlatformSignedWord
;
f32 CannonsCoreEggmanVerticalPlatformFloatValue =
ASSET_CannonsCoreEggmanVerticalPlatformFloatValue
;
