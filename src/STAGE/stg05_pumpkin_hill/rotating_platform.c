


#include "assets/stg05D/rotating_platform_collision.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;

extern NJS_TEXLIST hintBoxBaseTextures;
extern char shared_hint_box_textures_sikake_12_64_text_bank[13] __attribute__((aligned(4)));
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[687];
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;

NJS_CNK_MODEL pumpkin_hill_hint_box_overlay_and_message_chunk_model_1 = {
#include "assets/stg05D/pumpkin_hill_hint_box_overlay_and_message_chunk_model_1.inc"
    pumpkin_hill_hint_box_overlay_and_message_chunk_model_1_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg05D/F033_base_object.inc"
    F033_base_object_fields_0(&pumpkin_hill_hint_box_overlay_and_message_chunk_model_1, NULL, NULL)
};

NJS_TEXNAME pumpkin_hill_hint_box_overlay_and_message_texture_names_1[1] = {
#include "assets/stg05D/pumpkin_hill_hint_box_overlay_and_message_texture_names_1.inc"
    { pumpkin_hill_hint_box_overlay_and_message_texture_names_1_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg05D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(pumpkin_hill_hint_box_overlay_and_message_texture_names_1)
};

Sint16 pumpkin_hill_hint_box_overlay_and_message_chunk_model_2_polygon_list[25] = {
ASSET_pumpkin_hill_hint_box_overlay_and_message_chunk_model_2_polygon_list
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL pumpkin_hill_hint_box_overlay_and_message_chunk_model_2 = {
#include "assets/stg05D/pumpkin_hill_hint_box_overlay_and_message_chunk_model_2.inc"
    pumpkin_hill_hint_box_overlay_and_message_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, pumpkin_hill_hint_box_overlay_and_message_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg05D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&pumpkin_hill_hint_box_overlay_and_message_chunk_model_2, NULL, NULL)
};

NJS_TEXLIST *pumpkin_hill_hint_box_overlay_and_message_texture_lists[3] = {
#include "assets/stg05D/pumpkin_hill_hint_box_overlay_and_message_texture_lists.inc"
    pumpkin_hill_hint_box_overlay_and_message_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";

char pumpkin_hill_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char pumpkin_hill_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME pumpkin_hill_hint_box_overlay_and_message_texture_names_2[2] = {
#include "assets/stg05D/pumpkin_hill_hint_box_overlay_and_message_texture_names_2.inc"
    { pumpkin_hill_hint_box_overlay_and_message_texture_names_2_fields_0(pumpkin_hill_sikake_01_128_label_3) },
    { pumpkin_hill_hint_box_overlay_and_message_texture_names_2_fields_1(pumpkin_hill_sikake_04_64_label_2) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg05D/F021_data_22668.inc"
    F021_data_22668_fields_0(pumpkin_hill_hint_box_overlay_and_message_texture_names_2)
};

#include "assets/stg05D/rotating_platform.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <include/STAGE/stg05_pumpkin_hill/rotating_platform_geometry.h>
size_assert(CnkNormalStream119,2868);
extern Sint16 pumpkin_hill_vertex_models_signed_halfwords[897];
extern CnkNormalStream119 pumpkin_hill_vertex_models_vertex_list;

Sint16 pumpkin_hill_vertex_models_signed_halfwords[897] = {
ASSET_pumpkin_hill_vertex_models_signed_halfwords
};

CnkNormalStream119 pumpkin_hill_vertex_models_vertex_list = {
ASSET_pumpkin_hill_vertex_models_vertex_list
};
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include <common/rotating_platform.h>





extern NJS_TEXLIST rotating_platform_texture_list_01;
#include <include/STAGE/stg05_pumpkin_hill/rotating_platform_geometry.h>
extern Sint16 pumpkin_hill_vertex_models_signed_halfwords[897];
extern CnkNormalStream119 pumpkin_hill_vertex_models_vertex_list;
extern NJS_TEXLIST pumpkin_hill_dust_particle_resources_texture_list_1;

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg05D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32 *)&pumpkin_hill_vertex_models_vertex_list, pumpkin_hill_vertex_models_signed_halfwords)
};

char pumpkin_hill_sikake_01_128_label_4[14] = {
ASSET_pumpkin_hill_sikake_01_128_label_4
};

char pumpkin_hill_sikake_04_64_label_3[13] = {
ASSET_pumpkin_hill_sikake_04_64_label_3
};

NJS_TEXNAME pumpkin_hill_rotating_platform_models_texture_names[2] = {
#include "assets/stg05D/pumpkin_hill_rotating_platform_models_texture_names.inc"
    { pumpkin_hill_rotating_platform_models_texture_names_fields_0(pumpkin_hill_sikake_01_128_label_4) },
    { pumpkin_hill_rotating_platform_models_texture_names_fields_1(pumpkin_hill_sikake_04_64_label_3) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg05D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(pumpkin_hill_rotating_platform_models_texture_names)
};

Sint16 pumpkin_hill_rotating_platform_models_signed_halfwords_1[28] = {
ASSET_pumpkin_hill_rotating_platform_models_signed_halfwords_1
};

Sint32 pumpkin_hill_rotating_platform_models_signed_words_1[39] = {
ASSET_pumpkin_hill_rotating_platform_models_signed_words_1
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg05D/F021_data_239D4.inc"
    F021_data_239D4_fields_0(pumpkin_hill_rotating_platform_models_signed_words_1, pumpkin_hill_rotating_platform_models_signed_halfwords_1)
};

Sint16 pumpkin_hill_rotating_platform_models_signed_halfwords_2[352] = {
ASSET_pumpkin_hill_rotating_platform_models_signed_halfwords_2
};

Sint32 pumpkin_hill_rotating_platform_models_signed_words_2[165] = {
ASSET_pumpkin_hill_rotating_platform_models_signed_words_2
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg05D/F021_data_23F40.inc"
    F021_data_23F40_fields_0(pumpkin_hill_rotating_platform_models_signed_words_2, pumpkin_hill_rotating_platform_models_signed_halfwords_2)
};

NJS_TEXLIST *pumpkin_hill_rotating_platform_models_texture_lists[] = {
#include "assets/stg05D/pumpkin_hill_rotating_platform_models_texture_lists.inc"
    pumpkin_hill_rotating_platform_models_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &pumpkin_hill_dust_particle_resources_texture_list_1),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg05D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
#include "common/rotating_platform.h"
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include <common/rotating_platform.h>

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

s32 rotating_platform_signed_word_state;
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
