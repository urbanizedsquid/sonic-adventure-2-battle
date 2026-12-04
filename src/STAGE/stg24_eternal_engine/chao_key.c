


#include "assets/stg24D/chao_key_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52) == 1260) ? 1 : -1];
extern char ChaoKeyTextureSet3Sikake3632Name[13];
extern char ChaoKeyTextureSet3Sikake4064Name[13];
extern char ChaoKeyTextureSet3Sikake4232Name[13];
extern NJS_TEXNAME shared_chao_key_models_texture_names_3[3];
extern NJS_TEXLIST chaoKeyTextures;
extern Sint16 shared_chao_key_models_signed_halfwords_1[26];
extern CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_1;
extern NJS_CNK_MODEL shared_chao_key_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3;
extern Sint16 shared_chao_key_models_signed_halfwords_2[188];
extern CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_1;
extern NJS_CNK_MODEL chaoKeyChunkModel;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3;
extern NJS_CNK_OBJECT chaoKeyChunkObject;

char ChaoKeyTextureSet3Sikake3632Name[13] __attribute__((aligned(4))) = "sikake_36_32";

char ChaoKeyTextureSet3Sikake4064Name[13] __attribute__((aligned(4))) = "sikake_40_64";

char ChaoKeyTextureSet3Sikake4232Name[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME shared_chao_key_models_texture_names_3[3] = {
#include "assets/stg12D/shared_chao_key_models_texture_names_3.inc"
    { shared_chao_key_models_texture_names_3_fields_0(ChaoKeyTextureSet3Sikake3632Name) },
    { shared_chao_key_models_texture_names_3_fields_1(ChaoKeyTextureSet3Sikake4064Name) },
    { shared_chao_key_models_texture_names_3_fields_2(ChaoKeyTextureSet3Sikake4232Name) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg12D/F034_textures.inc"
    F034_textures_fields_0(shared_chao_key_models_texture_names_3)
};

Sint16 shared_chao_key_models_signed_halfwords_1[26] = {
ASSET_shared_chao_key_models_signed_halfwords_1
};

CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_1 = {
ASSET_shared_chao_key_models_cnk_normal_stream4_records_1
};

NJS_CNK_MODEL shared_chao_key_models_chunk_models_3 = {
#include "assets/stg12D/shared_chao_key_models_chunk_models_3.inc"
    shared_chao_key_models_chunk_models_3_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream4_records_1, shared_chao_key_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3 = {
#include "assets/stg12D/shared_chao_key_models_chunk_objects_3.inc"
    shared_chao_key_models_chunk_objects_3_fields_0(&shared_chao_key_models_chunk_models_3, NULL, NULL)
};

Sint16 shared_chao_key_models_signed_halfwords_2[188] = {
ASSET_shared_chao_key_models_signed_halfwords_2
};

CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_1 = {
ASSET_shared_chao_key_models_cnk_normal_stream52_records_1
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg12D/F034_model.inc"
    F034_model_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream52_records_1, shared_chao_key_models_signed_halfwords_2)
};

NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg12D/F034_object.inc"
    F034_object_fields_0(&chaoKeyChunkModel, &shared_chao_key_models_chunk_objects_3, NULL)
};



#include "assets/stg24D/chao_key_texture_and_model.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST chaoKeyTextures;

NJS_TEXLIST *eternal_engine_chao_key_texture_and_angles_texture_lists[2] = {
#include "assets/stg24D/eternal_engine_chao_key_texture_and_angles_texture_lists.inc"
    eternal_engine_chao_key_texture_and_angles_texture_lists_fields_0(&chaoKeyTextures),
};
s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;
s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

#include "assets/stg24D/chao_key.inc"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO chaoKeyCollisionShape[1] = {
ASSET_chaoKeyCollisionShape
};

#include "common/chao_key.h"

ChaoKeyPosition chaoKeyCollectionDestination = {
ASSET_chaoKeyCollectionDestination
};

f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;
#include <samt/sonic/task.h>

extern void DeadOut(task *);




/** Chao Key world pickup and the collection animation that records the key for the stage exit. */
#include "common/chao_key.h"
// Draw the spinning collection key and its glow with fog disabled.
void ChaoKeyTask_Display(task *tp)
{
    taskwk *work = tp->twp;
    float wave = 0.1f * njSin(work->wtimer * 0x300);
    NJS_CNK_MODEL **model = &chaoKeyChunkObject.model;
    float radius = (*model)->r;
    NJS_POINT3 point;
    (*model)->r = 0.0f;
    njSetTexture(&chaoKeyTextures);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->wtimer * 0x120);
    njScale(0, work->scl.z * (chaoKeyCollectionScale * (1.0f + wave)), work->scl.z * (0.8f * (chaoKeyCollectionScale * (1.0f - wave))), work->scl.z * (chaoKeyCollectionScale * (1.0f + wave)));
    GXSetZMode(0, 0, 0);
    gjLockDepthMode();
    njCnkCacheDrawModel(*model);
    gjUnlockDepthMode();
    gjRestoreDepthMode();
    njCalcPoint(0, &chaoKeyChunkObject.child->pos, &point);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njUnitMatrix(0);
    late_DrawTexturedBillboard(&point, 2, 0x4000, 0, 1.0f, 1.0f, 0xFFFFFFFFU, 0x800, 1.05f, 0.0f);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
    (*model)->r = radius;
}
/** Move the key to its display destination and record collection as it reaches the end of the animation. */
void ChaoKeyTask(task *tp)
{
    taskwk *work = tp->twp;
    ChaoKeyPosition delta;
    float distance;
    if (work->mode) {
        work->mode = 0;
        njCalcPoint(0, &work->pos, &work->pos);
    }
    else {
        {
            float *d = delta.component;
            const float *a = chaoKeyCollectionDestination.component;
            const float *p = work->posComponent;
            *d++ = *a++ - *p++;
            *d++ = *a++ - *p++;
            *d = *a - *p;
        }
        distance = njScalor2(&delta.point);
        if (distance < 6.0f) work->wtimer++;
        else work->wtimer += 3;
        if (distance < 3.0f) work->scl.z *= 0.9f;
        if (distance < 1.5f) F034_KEY = 1;
        {
            float *d = delta.component;
            *d++ *= 0.1f;
            *d++ *= 0.1f;
            *d *= 0.1f;
        }
        {
            float *d = delta.component;
            const float *p = work->posComponent;
            *d++ += *p++;
            *d++ += *p++;
            *d += *p;
        }
        work->pos = delta.point;
        if (work->scl.z < 0.2f) DestroyTask(tp);
    }
}
// Mark collection complete and clear the active effect if it is this task.
void FinishChaoKeyCollection(task *tp)
/** Records the Chao Key pickup once its active collection task ends. */
{
    if (chaoKeyCollectTask == tp) chaoKeyCollectTask = 0;
    F034_KEY = 1;
}
/** Treat a key still in its collection animation as claimed so another box cannot spawn one. */
BOOL HasCollectedChaoKey(void)
{
    if (F034_KEY == 1) return 1;
    if (chaoKeyCollectTask) return 1;
    return 0;
}

// Start the collection effect and play its sound if the key has not been collected.
void CreateChaoKeyCollectionEffect(const NJS_POINT3 *position)
{
    task *tp;
    if (!HasCollectedChaoKey() && !chaoKeyCollectTask) {
        tp = CreateElementalTask(2, 3, ChaoKeyTask, chaoKeyCollectTaskName);
        if (tp) {
            chaoKeyCollectTask = tp;
            tp->disp = ChaoKeyTask_Display;
            tp->dest = FinishChaoKeyCollection;
            tp->twp->scl.z = 1.0f;
            if (position) {
                tp->twp->mode = 1;
                tp->twp->pos = *position;
            }
            else tp->twp->pos = chaoKeyCollectionDestination.point;
            SE_Call(0x8006, 0, 0, 0);
        }
    }
}



void ChaoKeyPickupHook(task * tp)
{
}
// Create the key pickup with its floor height and initial vertical speed.
task *CreateStageChaoKey(const NJS_POINT3 *position, float floor, float speed)
{
    taskwk *work;
    task *tp = CreateElementalTask(2, 2, ObjectChaoKeyExec, chaoKeyPickupTaskName);
    if (tp) {
        work = tp->twp;
        work->pos = *position;
        InitChaoKey(tp);
        work->scl.x = floor;
        work->scl.y = speed;
        return tp;
    }
    return 0;
}

// Set up the pickup callbacks and collision, then start the key in its bouncing state.
void InitChaoKey(task *tp)
{
    taskwk *work = tp->twp;
    tp->disp = ObjectChaoKeyDisp;
    tp->disp_sort = ObjectChaoKeyDispSort;
    tp->exec = ObjectChaoKeyExec;
    tp->dest = ChaoKeyDest;
    work->smode = 0;
    work->ang.x = 0;
    work->ang.z = 0;
    CCL_Init(tp, chaoKeyCollisionShape, 1, 6);
    work->scl.x = work->pos.y;
    work->scl.y = 0.0f;
    work->smode = 1;
}



void ChaoKeyDest(task *tp)
{
}

/** Bounce the dropped key until it can be collected, then hand off to the collection animation. */
void ObjectChaoKeyExec(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->work.l > 3600 || F034_KEY) {
        if (!EitherPlayerWithinSphere(&work->pos, 800.0f) || F034_KEY) {
            FreeTask(tp);
            return;
        }
    }
    else tp->work.l++;
    work->pos.y += work->scl.y;
    if (work->pos.y <= work->scl.x) {
        work->scl.y *= -0.6f;
        work->pos.y = work->scl.x;
        if (fabsf(work->scl.y) < 0.3f) work->smode = 2;
    }
    work->scl.y = 0.985f * work->scl.y - 0.08f;
    if (work->smode == 2 && CCL_IsHitPlayer(tp)) {
        ChaoKeyPickupHook(tp);
        work->scl.y = 2.5f;
        work->smode = 1;
        CreateChaoKeyCollectionEffect(&work->pos);
        if (tp->ocp) DeadOut(tp);
        else FreeTask(tp);
    }
    else CCL_Entry(tp);
    work->ang.y += chaoKeyYawStep;
}
// Draw the rotating key and its shadow, blinking while it is bouncing.
void ObjectChaoKeyDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&chaoKeyTextures);
    if (work->smode == 2 || (sa2GameState.stageFrameCount & 1)) {
        njPushMatrix(0);
        njTranslate(0, work->pos.x, 5.0f + work->pos.y, work->pos.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, chaoKeyDisplayPitch);
        njCnkCacheDrawModel(&chaoKeyChunkModel);
        njPopMatrix(1);
        njPushMatrixEx();
        njTranslate(0, work->pos.x, 0.1f + work->scl.x, work->pos.z);
        njRotateY(0, work->ang.y);
        njTranslate(0, 0.0f, 0.0f, -1.0f);
        njScale(0, 2.0f, 1.0f, 3.0f);
        DrawRingShadow();
        njPopMatrixEx();
    }
}
// Draw the glow at the key model's child position.
void ObjectChaoKeyDispSort(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&chaoKeyTextures);
    if (work->smode == 2 || (sa2GameState.stageFrameCount & 1)) {
        njPushMatrix(0);
        njTranslate(0, work->pos.x, 5.0f + work->pos.y, work->pos.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, chaoKeyDisplayPitch);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        late_DrawTexturedBillboard(&chaoKeyChunkObject.child->pos, 2, 0x4000, 0, 1.0f, 1.0f, 0xFFFFFFFFU, 0, 0.0f, 0.0f);
        njPopMatrix(1);
    }
}








#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define __cdecl
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char chaoKeyCollectTaskName[12];
extern char chaoKeyPickupTaskName[18];

char chaoKeyCollectTaskName[12] __attribute__((aligned(4))) = "ChaoKeyTask";

char chaoKeyPickupTaskName[18] __attribute__((aligned(4))) = "ObjectChaoKeyExec";
