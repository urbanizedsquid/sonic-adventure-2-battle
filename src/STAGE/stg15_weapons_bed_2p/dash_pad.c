
#include "assets/stg15D/dash_pad.inc"



#include "common/dash_pad.h"

extern const float weapons_bed_2p_dash_pad_scale_constants[];
extern const float weapons_bed_2p_object_kasoku_float_zero ;
extern NJS_CNK_MODEL weapons_bed_2p_sikake_02_06_models_chunk_model_1 ;
extern NJS_CNK_MODEL weapons_bed_2p_sikake_02_06_models_chunk_model_2 ;
extern CCL_INFO weapons_bed_2p_sikake_02_06_models_collision_shapes ;
extern DashPadModelCache weapons_bed_2p_sikake_02_06_models_pad_render_records ;
extern NJS_TEXLIST weapons_bed_2p_sikake_02_06_models_texture_list_1 ;
extern NJS_TEXLIST weapons_bed_2p_sikake_02_06_models_texture_list_2 ;
extern const NJS_VECTOR weapons_bed_2p_stg15_d_43_vec3_records ;
extern ChunkMaterialAnimationGC weapons_bed_2p_sikake_02_06_models_chunk_material_animation ;

int weapons_bed_2p_dash_pad_model_state_signed_words;



void DashPadDrawChunk(task *task)
{
    taskwk *work = task->twp;
    if (RadiusCulledChildIsVisible(&work->pos, DashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&weapons_bed_2p_sikake_02_06_models_texture_list_2);
        AnimateChunkMaterial(&weapons_bed_2p_sikake_02_06_models_chunk_model_2, &weapons_bed_2p_sikake_02_06_models_chunk_material_animation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&weapons_bed_2p_sikake_02_06_models_chunk_model_2);
        njSetTexture(&weapons_bed_2p_sikake_02_06_models_texture_list_1);
        njCnkDrawDirectModel(&weapons_bed_2p_sikake_02_06_models_chunk_model_1);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Draw the animated surface and clipped base when the pad passes its depth test.
void DashPadDrawCached(task *task)
{
    taskwk *work = task->twp;
    if (RadiusCulledChildIsVisible(&work->pos, DashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&weapons_bed_2p_sikake_02_06_models_texture_list_2);
        AnimateChunkMaterial(&weapons_bed_2p_sikake_02_06_models_chunk_model_2, &weapons_bed_2p_sikake_02_06_models_chunk_material_animation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&weapons_bed_2p_sikake_02_06_models_chunk_model_2);
        njSetTexture(&weapons_bed_2p_sikake_02_06_models_texture_list_1);
        ds_DrawModelClip(weapons_bed_2p_sikake_02_06_models_pad_render_records.model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Clear the pad's cooldown and work slots before releasing the task.
void DashPadDestroy(task *task)
{
    PAD_SLOTS(task)->aux.word = 0;
    PAD_SLOTS(task)-> word3c  = 0;
    PAD_COOLDOWN(task) = 0;
    FreeTask(task);
}

// Launch a player on contact and apply the cooldown only to the player who last used the pad.
void ObjectKasoku(task *task)
{
    taskwk *work = task->twp;
    struct task *hit;
    signed char player;
    if (!CheckRangeOut(task)) {
        switch (work->mode) {
        case 0:
            PAD_SLOTS(task)->aux.phase = 0;
            work->mode = 1;
            work->smode = 13;
            task->dest = DashPadDestroy;
            if (weapons_bed_2p_dash_pad_model_state_signed_words)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, &weapons_bed_2p_sikake_02_06_models_collision_shapes, 1, 4);
            if (work->scl.x <= weapons_bed_2p_object_kasoku_float_zero)
                work->scl.x = DashPadDefaultSpeed;
            if (work->scl.y <= weapons_bed_2p_object_kasoku_float_zero)
                work->scl.y = weapons_bed_2p_dash_pad_scale_constants[0];
            break;
        case 1:
            if (PAD_COOLDOWN(task))
                --PAD_COOLDOWN(task);
            hit = CCL_IsHitPlayer(task);
            if (hit) {
                player = hit != playertp[1] ? 0 : 1;
                if (playertwp[player]->flag & 1) {
                    if (!PAD_COOLDOWN(task) || work->smode != player) { // The other player can use the pad during this cooldown.
                        Angle3 angle;
                        NJS_VECTOR velocity = weapons_bed_2p_stg15_d_43_vec3_records;
                        velocity.x = work->scl.x;
                        angle.x = work->ang.x;
                        angle.y = work->ang.y;
                        angle.z = work->ang.z;
                        PAD_COOLDOWN(task) = (int)ceilf(work->scl.y);
                        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angle, PAD_COOLDOWN(task));
                        SE_Call(0x1003, 0, 0, 0);
                        SetPlayerRumble(player, 4, 15, 0);
                        work->smode = player;
                    }
                }
            }
            CCL_Entry(task);
            break;
        case 2:
            break;
        }
    }
}

const float DashPadDepthLimit =
ASSET_lbl_15_rodata_860
;
const NJS_VECTOR weapons_bed_2p_stg15_d_43_vec3_records = {0.0f, 0.0f, 0.0f};
const float weapons_bed_2p_object_kasoku_float_zero =
ASSET_weapons_bed_2p_object_kasoku_float_zero
;
const float DashPadDefaultSpeed =
ASSET_lbl_15_rodata_874
;
const float weapons_bed_2p_dash_pad_scale_constants[2] = {
ASSET_weapons_bed_2p_dash_pad_scale_constants
};


extern void ModelAnimationDraw(task *);
extern void ModelAnimationRelease(task *);
extern void MobileLandInit(task *);
extern void MobileLandUpdate(task *);
void ObjectBigjump(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch ((signed char)twp->mode) {
        case 0:
            tp->disp = ModelAnimationDraw;
            tp->dest = ModelAnimationRelease;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}
