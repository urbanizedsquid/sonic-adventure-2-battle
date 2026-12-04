#include "assets/stg26D/o_torch.inc"

#include <MAIN/clipped_model_api.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/ninja_overlap_local.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/pad_clip_record_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

float fabsf(float);
s32 CheckRangeOut(task *);
s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(s32, s32);

extern float eggquater_scene_clip_model_distance_threshold;
extern int egg_quarters_scene_clip_model_resources_signed_words;
extern NJS_TEXLIST *egg_quarters_scene_clip_model_resources_texture_lists_1[3];
extern NJS_TEXLIST *egg_quarters_scene_clip_model_resources_texture_lists_2[3];
extern NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_4;
extern NJS_CNK_MODEL *egg_quarters_scene_clip_model_resources_chunk_model_table_1[3];
extern NJS_CNK_MODEL *egg_quarters_scene_clip_model_resources_chunk_model_table_2[3];
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_7;
extern PadClipRecordGC egg_quarters_scene_clip_model_resources_pad_render_records[3];
extern const float egg_quarters_torch_translation_constants[2];

void ObjectTorchExec(task *);
void ObjectTorchDisp(task *);
void ObjectTorchDispDely(task *);
void TorchGlowDestroy(task *);
extern CCL_INFO egg_quarters_scene_clip_model_resources_collision_shapes[3];
const float eggquater_o_torch_float_value[] = {
ASSET_lbl_26_rodata_2B0
};
const float eggquater_o_torch_float_value_2[] = {
ASSET_lbl_26_rodata_2B4
};
void ObjectTorch(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectTorchDisp;
    tp->disp_dely = ObjectTorchDispDely;
    tp->exec = ObjectTorchExec;
    tp->dest = TorchGlowDestroy;
    work->pos.y += tp->twp->scl.y;
    CCL_Init(tp, egg_quarters_scene_clip_model_resources_collision_shapes, 3, 4);
    work->ang.z = 0;
    work->ang.x = 0;
    tp->work.l = (int)(eggquater_o_torch_float_value[0] * (eggquater_o_torch_float_value_2[0] * rand()));
}



void TorchGlowDestroy(task *tp)
{
}


int egg_quarters_stg26_d_20_signed_words;

void ObjectTorchExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    if (!CheckRangeOut(tp)) {
        position = work->pos;
        position.y += 60.0f + tp->twp->scl.y;
        if (njDistanceP2P(&playertwp[0]->pos, &position) < eggquater_scene_clip_model_distance_threshold)
            SE_CallV2_Timer(0, tp, 1, (short)egg_quarters_scene_clip_model_resources_signed_words, 15, &position);
        CCL_Entry(tp);
        if (++tp->work.l >= 16)
            tp->work.l = 0;
    }
}

void ObjectTorchDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(egg_quarters_scene_clip_model_resources_texture_lists_1[(int)fabsf(tp->twp->scl.z) % 3]);
    if (egg_quarters_stg26_d_20_signed_words)
        ds_DrawModelClip(egg_quarters_scene_clip_model_resources_pad_render_records[(int)fabsf(tp->twp->scl.z) % 3].model);
    else
        njCnkDrawDirectModel(egg_quarters_scene_clip_model_resources_chunk_model_table_1[(int)fabsf(tp->twp->scl.z) % 3]);
    njPopMatrixEx();
}

void ObjectTorchDispDely(task *tp)
{
    taskwk *work = tp->twp;
    int textureFlags;
    NJS_POINT3 position;
    textureFlags = egg_quarters_scene_clip_model_resources_chunk_model_table_2[(int)fabsf(work->scl.z) % 3]->plist[7] & 0xC000;
    egg_quarters_scene_clip_model_resources_chunk_model_table_2[(int)fabsf(tp->twp->scl.z) % 3]->plist[7] = textureFlags | tp->work.l;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njTranslate(0, 0.0f, -tp->twp->scl.y, 0.0f);
    njSetTexture(&egg_quarters_scene_clip_model_resources_texture_list_4);
    njCnkDrawDirectModel(&egg_quarters_scene_clip_model_resources_chunk_model_7);
    njPopMatrixEx();
    njTranslate(0, 0.0f, egg_quarters_torch_translation_constants[0], 0.0f);
    njGetTranslation(0, &position);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&position);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xb00);
    njSetTexture(egg_quarters_scene_clip_model_resources_texture_lists_2[(int)fabsf(tp->twp->scl.z) % 3]);
    njCnkDrawDirectModel(egg_quarters_scene_clip_model_resources_chunk_model_table_2[(int)fabsf(tp->twp->scl.z) % 3]);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    njPopMatrixEx();
}

const float egg_quarters_torch_translation_constants[2] = {
ASSET_egg_quarters_torch_translation_constants
};
