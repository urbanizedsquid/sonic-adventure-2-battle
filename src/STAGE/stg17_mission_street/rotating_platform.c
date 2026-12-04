



#include "assets/Boss_GolemD/sikake_01_geomet.inc"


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream119[(sizeof(CnkNormalStream119) == 2868) ? 1 : -1];
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6) == 156) ? 1 : -1];
typedef char CheckSize_CnkNormalStream27[(sizeof(CnkNormalStream27) == 660) ? 1 : -1];
extern char rotating_platform_texture_names_01_sikake_01_128_texture_name[14];
extern char rotating_platform_texture_names_01_sikake_04_64_texture_name[13];
extern NJS_TEXNAME rotating_platform_texture_names_01[2];
extern NJS_TEXNAME rotating_platform_texture_names_01[2];
extern NJS_TEXLIST rotating_platform_texture_list_01;
extern Sint16 shared_sikake_01_geometry_signed_halfwords_1[898];
extern CnkNormalStream119 shared_sikake_01_geometry_cnk_normal_stream119_records;
extern NJS_CNK_MODEL rotating_platform_chunk_model_01;
extern char rotating_platform_texture_names_02_sikake_01_128_texture_name[14];
extern char rotating_platform_texture_names_02_sikake_04_64_texture_name[13];
extern NJS_TEXNAME rotating_platform_texture_names_02[2];
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern Sint16 shared_sikake_01_geometry_signed_halfwords_2[28];
extern CnkNormalStream6 shared_sikake_01_geometry_cnk_normal_stream6_records;
extern NJS_CNK_MODEL rotating_platform_chunk_model_02;
extern Sint16 shared_sikake_01_geometry_signed_halfwords_3[352];
extern CnkNormalStream27 shared_sikake_01_geometry_cnk_normal_stream27_records;
extern NJS_CNK_MODEL rotating_platform_chunk_model_03;

char rotating_platform_texture_names_01_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char rotating_platform_texture_names_01_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME rotating_platform_texture_names_01[2] = {
#include "assets/boss_bigbogyD/shared_sikake_01_geometry_texture_names_copy_1.inc"
    { shared_sikake_01_geometry_texture_names_copy_1_fields_0(rotating_platform_texture_names_01_sikake_01_128_texture_name) },
    { shared_sikake_01_geometry_texture_names_copy_1_fields_1(rotating_platform_texture_names_01_sikake_04_64_texture_name) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/boss_bigbogyD/F021_data_22668.inc"
    F021_data_22668_fields_0(rotating_platform_texture_names_01)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_1[898] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_1
};

CnkNormalStream119 shared_sikake_01_geometry_cnk_normal_stream119_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream119_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/boss_bigbogyD/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream119_records, shared_sikake_01_geometry_signed_halfwords_1)
};

char rotating_platform_texture_names_02_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char rotating_platform_texture_names_02_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME rotating_platform_texture_names_02[2] = {
#include "assets/boss_bigbogyD/shared_sikake_01_geometry_texture_names_copy_2.inc"
    { shared_sikake_01_geometry_texture_names_copy_2_fields_0(rotating_platform_texture_names_02_sikake_01_128_texture_name) },
    { shared_sikake_01_geometry_texture_names_copy_2_fields_1(rotating_platform_texture_names_02_sikake_04_64_texture_name) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/boss_bigbogyD/F021_data_238F8.inc"
    F021_data_238F8_fields_0(rotating_platform_texture_names_02)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_2[28] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_2
};

CnkNormalStream6 shared_sikake_01_geometry_cnk_normal_stream6_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream6_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/boss_bigbogyD/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream6_records, shared_sikake_01_geometry_signed_halfwords_2)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_3[352] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_3
};

CnkNormalStream27 shared_sikake_01_geometry_cnk_normal_stream27_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream27_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/boss_bigbogyD/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream27_records, shared_sikake_01_geometry_signed_halfwords_3)
};




#include <common/model_render_info.h>

extern NJS_TEXLIST rotating_platform_texture_list_01;
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern NJS_TEXLIST mission_street_phase_particle_settings_texture_lists;

NJS_TEXLIST *mission_street_rotating_platform_render_entries_texture_lists[4] = {
    &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &mission_street_phase_particle_settings_texture_lists, NULL,
};

ModelRenderInfo rotating_platform_render_bindings[3] = {
#include "assets/stg17D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

#include "assets/stg17D/rotating_platform.inc"

#include "common/rotating_platform.h"
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "samt/core.h"
#include "samt/ninja/njcommon.h"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */




CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};

f32 rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;

f32 rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;

f32 rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_VECTOR rotating_platform_vectors_01 = {
ASSET_rotating_platform_vectors_01
};

NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
// Draw a ring shadow just above the supplied position.




#include "common/rotating_platform.h"
// Draw a ring shadow just above the supplied position.
void RotatingPlatformDrawShadow(task *unused, NJS_VECTOR *position, float scale)
{
    njPushMatrixEx();
    njTranslate(0, position->x, 0.1f + position->y, position->z);
    njScale(0, scale, 1.0f, scale);
    DrawRingShadow();
    njPopMatrix(1);
}
// Register the platform's collision shapes and initialise its height and rotation.
void RotatingPlatformInitialize(task *task) {
    taskwk *work = task->twp;
    if (CheckRangeOut(task)) return;
    task->mwp = syCalloc(1, sizeof(RotatingPlatformMotion));
    if (task->mwp) {
        if (rotating_platform_signed_word_state) task->disp = RotatingPlatformDisplayClipped;
        else {
            task->disp = RotatingPlatformDisplayChunk;
            if (!(work->ang.z & 1)) task->disp_sort = RotatingPlatformDisplayShadows;
        }
        task->exec = RotatingPlatformExecute;
        task->dest = RotatingPlatformDestroy;
        work->mode = 0;
        work->ang.x = 0;
        work->ang.z &= 3;
        CCL_Init(task, rotating_platform_collision_shapes, 4, 4);
        work->cwp->info[1].center.x = 20.0f * (1.0f + work->scl.x);
        work->cwp->info[2].center.x = -(20.0f * (1.0f + work->scl.x));
        work->cwp->info[3].b = 20.0f * (1.0f + work->scl.x);
        CCL_CalcRangeFromWork(work->cwp);
        ((RotatingPlatformMotion *)task->mwp)->baseHeight = work->pos.y;
        work->wtimer = 1;
        work->ang.y = 0;
        ((RotatingPlatformMotion *)task->mwp)->endSpinAngle = 0;
        work->btimer = 0;
        task->work.f = -1000000.0f;
    }
}
// Free the platform's motion work and clear its pointer.
void RotatingPlatformDestroy(task *task)
{
    syFree( task -> mwp );
     task -> mwp  =  0 ;
}
/** Spins the platform, moves its collision and emits effects at its ends. The placement can enable vertical travel that reverses at the set limits. */
void RotatingPlatformExecute(task *task)
{
    taskwk *work = task->twp;
    float circumference;
    float rate;
    float spinCircumference;
    float spinRate;
    Angle3 shadow;
    NJS_VECTOR velocity;
    NJS_VECTOR worldVelocity;
    NJS_VECTOR position;
    NJS_VECTOR worldPosition;
    if (CheckRangeOut(task)) return;
    CCL_Entry(task);
    if (work->wtimer) {
        if (work->wtimer == 1) {
            float height = GetShadowPos(work->pos.x, 10.0f + work->pos.y, work->pos.z, &shadow);
            task->work.f = height;
            if (-1000000.0f != height) {
                if (!(work->ang.z & 2)) work->pos.y = height;
                work->wtimer = 0;
            }
            else work->wtimer = 40;
        }
        else work->wtimer--;
    }
    else if (!sa2GameState.timeStopMask && !(work->ang.z & 1) && work->btimer++ > 6) {
        float travel;
        work->btimer = 0;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        circumference = 6.28f * (20.0f * (1.0f + work->scl.x));
        rate = (1.0f + work->scl.y) / 360.0f;
        travel = circumference * rate;
        velocity.z = -travel;
        position.x = 20.0f * (1.0f + work->scl.x);
        position.y = 0.0f;
        position.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &position, &worldPosition);
        njCalcVector(0, &velocity, &worldVelocity);
        SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, rotatingPlatformParticleScalar);
        njRotateY(0, 0x8000);
        njCalcPoint(0, &position, &worldPosition);
        njCalcVector(0, &velocity, &worldVelocity);
        SpawnFadingPhaseParticle(&worldPosition, &worldVelocity, rotatingPlatformParticleScalar);
        njPopMatrix(1);
    }
    if (work->ang.z & 2) {
        switch (work->mode) { // Reverse at the upper and lower travel limits.
        default:
            work->pos.y += 0.1f;
            if (work->pos.y > work->scl.z + ((RotatingPlatformMotion *)task->mwp)->baseHeight) {
                work->pos.y = work->scl.z + ((RotatingPlatformMotion *)task->mwp)->baseHeight;
                work->mode = 2;
            }
            break;
        case 2:
            work->pos.y -= 0.1f;
            if (work->pos.y < -work->scl.z + ((RotatingPlatformMotion *)task->mwp)->baseHeight) {
                work->pos.y = -work->scl.z + ((RotatingPlatformMotion *)task->mwp)->baseHeight;
                work->mode = 1;
            }
            break;
        }
    }
    if (!sa2GameState.timeStopMask) {
        float travel;
        work->ang.y += (s32)(182.044449f * (1.0f + work->scl.y));
        spinCircumference = 6.28f * (20.0f * (1.0f + work->scl.x));
        spinRate = (1.0f + work->scl.y) / 360.0f;
        travel = spinCircumference * spinRate;
        /* Hardware angles wrap modulo 2^32. */ ((RotatingPlatformMotion *)task->mwp)->endSpinAngle -= (s32)(182.044449f * (360.0f * (travel / 69.08f)));
        SE_CallV2_Timer(0x1019, work, 1, 0, 30, &work->pos);
    }
}
// Draw the hub, mirrored arms and counter-rotating ends.
void RotatingPlatformDisplayChunk(task *task)
{
    taskwk *work = task->twp;
    njPushMatrix(0);
    njTranslate(0, work->pos.x, 10.0f + work->pos.y, work->pos.z);
    njRotateY(0, work->ang.y);
    njSetTexture(&rotating_platform_texture_list_02);
    njCnkCacheDrawModel(&rotating_platform_chunk_model_03);
    njPushMatrix(0);
    njScale(0, 1.0f + work->scl.x, 1.0f, 1.0f);
    njCnkCacheDrawModel(&rotating_platform_chunk_model_02);
    njPopMatrix(1);
    njPushMatrix(0);
    njTranslate(0, 20.0f * (1.0f + work->scl.x), 0.0f, 0.0f);
    njRotateX(0, ((RotatingPlatformMotion *)task->mwp)->endSpinAngle);
    njSetTexture(&rotating_platform_texture_list_01);
    njCnkCacheDrawModel(&rotating_platform_chunk_model_01);
    njPopMatrix(1);
    njPushMatrix(0);
    njScale(0, -(1.0f + work->scl.x), 1.0f, 1.0f);
    njCnkCacheDrawModel(&rotating_platform_chunk_model_02);
    njPopMatrix(1);
    njTranslate(0, -(20.0f * (1.0f + work->scl.x)), 0.0f, 0.0f);
    njRotateX(0, -((RotatingPlatformMotion *)task->mwp)->endSpinAngle);
    njRotateY(0, 0x8000);
    njSetTexture(&rotating_platform_texture_list_01);
    njCnkCacheDrawModel(&rotating_platform_chunk_model_01);
    njPopMatrix(1);
}
// Draw shadows under the hub and both ends at the stored ground height.
void RotatingPlatformDisplayShadows(task *task)
{
    taskwk *work = task->twp;
    if (!(work->ang.z & 1)) {
        njPushMatrix(0);
        njTranslate(0, work->pos.x, 0.1f + task->work.f, work->pos.z);
        njRotateY(0, work->ang.y);
        RotatingPlatformDrawShadow(task, &rotating_platform_vectors_01, rotatingPlatformCenterShadowScale);
        njPushMatrix(0);
        njTranslate(0, 20.0f * (1.0f + work->scl.x), 0.0f, 0.0f);
        RotatingPlatformDrawShadow(task, &rotating_platform_vectors_01, rotatingPlatformEndShadowScale);
        njPopMatrix(1);
        njTranslate(0, -(20.0f * (1.0f + work->scl.x)), 0.0f, 0.0f);
        RotatingPlatformDrawShadow(task, &rotating_platform_vectors_01, rotatingPlatformEndShadowScale);
        njPopMatrix(1);
    }
}
// Draw the cached platform models with shadows under the hub and both ends.
void RotatingPlatformDisplayClipped(task *task)
{
    taskwk *work = task->twp;
    GJS_MODEL **barModel;
    GJS_MODEL **endModel;
    njPushMatrixEx();
    njTranslate(0, work->pos.x, 10.0f + work->pos.y, work->pos.z);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(&rotating_platform_texture_list_02);
    ds_DrawModelClip(rotating_platform_render_bindings[1].cachedModel);
    RotatingPlatformDrawShadow(task, &rotating_platform_vectors_02, rotatingPlatformCenterShadowScale);
    njScale(0, 1.0f + work->scl.x, 1.0f, 1.0f);
    barModel = &rotating_platform_render_bindings[2].cachedModel;
    ds_DrawModelClip(*barModel);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, 20.0f * (1.0f + work->scl.x), 0.0f, 0.0f);
    RotatingPlatformDrawShadow(task, &rotating_platform_vectors_02, rotatingPlatformEndShadowScale);
    njRotateX(0, ((RotatingPlatformMotion *)task->mwp)->endSpinAngle);
    njSetTexture(&rotating_platform_texture_list_01);
    endModel = &rotating_platform_render_bindings[0].cachedModel;
    ds_DrawModelClip(*endModel);
    njPopMatrixEx();
    njPushMatrixEx();
    njScale(0, -(1.0f + work->scl.x), 1.0f, 1.0f);
    ds_DrawModelClip(*barModel);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, -(20.0f * (1.0f + work->scl.x)), 0.0f, 0.0f);
    RotatingPlatformDrawShadow(task, &rotating_platform_vectors_02, rotatingPlatformEndShadowScale);
    njRotateX(0, -((RotatingPlatformMotion *)task->mwp)->endSpinAngle);
    njRotateY(0, 0x8000);
    njSetTexture(&rotating_platform_texture_list_01);
    ds_DrawModelClip(*endModel);
    njPopMatrix(2);
}











#include <common/rotating_platform.h>

s32 rotating_platform_signed_word_state;
