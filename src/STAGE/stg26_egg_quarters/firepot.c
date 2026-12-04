#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/camera.h>
extern CCL_INFO egg_quarters_torch_shadow_models_collision_shapes[2];
extern NJS_TEXLIST *egg_quarters_torch_shadow_models_texture_lists_1[3];
extern NJS_TEXLIST *egg_quarters_torch_shadow_models_texture_lists_2[3];
extern GJS_MODEL *egg_quarters_torch_shadow_models_ginja_model_table[3];
extern NJS_CNK_MODEL *egg_quarters_torch_shadow_models_chunk_model_table[3];
extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>
extern int egg_quarters_torch_shadow_models_signed_words;
extern float eggquater_torch_shadow_models_distance_threshold;
extern int rand(void);
extern float fabsf(float);
extern float njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
extern int32_t CheckRangeOut(task *);
extern s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
extern void DrawUniformScaledGinjaModel(GJS_MODEL *, float);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void gjSetChunkBlendFlags(s32);
extern void gjSetRenderControlMask(u32, u32);
extern void __njColorBlendingMode(int, int);
void ObjectTorch2Dest(task *);
void ObjectTorch2Exec(task *);
void ObjectTorch2Disp(task *);
void ObjectTorch2DispDely(task *);
void ObjectTorch2(task *task) {
    taskwk *work = task->twp;
    CCL_INFO collision[2];
    if (!CheckRangeOut(task)) {
        task->disp = ObjectTorch2Disp;
        task->disp_dely = ObjectTorch2DispDely;
        task->exec = ObjectTorch2Exec;
        task->dest = ObjectTorch2Dest;
        collision[0] = egg_quarters_torch_shadow_models_collision_shapes[0];
        collision[1] = egg_quarters_torch_shadow_models_collision_shapes[1];
        collision[0].a *= 1.0f + task->twp->scl.x;
        collision[0].b *= 1.0f + task->twp->scl.x;
        collision[0].center.y *= 1.0f + task->twp->scl.x;
        collision[0].center.z *= 1.0f + task->twp->scl.x;
        collision[1].a *= 1.0f + task->twp->scl.x;
        collision[1].b *= 1.0f + task->twp->scl.x;
        collision[1].center.y *= 1.0f + task->twp->scl.x;
        CCL_Init(task, collision, 2, 4);
        work->ang.x = work->ang.z = 0;
        task->work.l = 16.0f * (0.000030517578125f * rand());
    }
}



void ObjectTorch2Dest(task *task)
{
}


void ObjectTorch2Exec(task *task) {
    taskwk *work = task->twp;
    NJS_POINT3 position;
    if (!CheckRangeOut(task)) {
        position = work->pos;
        position.y += 8.0f * (1.0f + task->twp->scl.x);
        if (njDistanceP2P(&playertwp[0]->pos, &position) < eggquater_torch_shadow_models_distance_threshold)
            SE_CallV2_Timer(0, task, 1, (short)egg_quarters_torch_shadow_models_signed_words, 15, &position);
        CCL_Entry(task);
        if (++task->work.l >= 16) task->work.l = 0;
    }
}

void ObjectTorch2Disp(task *task) {
    taskwk *work = task->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(egg_quarters_torch_shadow_models_texture_lists_1[(int)fabsf(task->twp->scl.z) % 3]);
    DrawUniformScaledGinjaModel(egg_quarters_torch_shadow_models_ginja_model_table[(int)fabsf(task->twp->scl.z) % 3], 1.0f + task->twp->scl.x);
    njPopMatrixEx();
}

void ObjectTorch2DispDely(task *task) {
    taskwk *work = task->twp;
    int flags = egg_quarters_torch_shadow_models_chunk_model_table[(int)fabsf(work->scl.z) % 3]->plist[7] & 0xC000;
    unsigned short texture = flags | task->work.l;
    egg_quarters_torch_shadow_models_chunk_model_table[(int)fabsf(task->twp->scl.z) % 3]->plist[7] = texture;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njTranslate(0, 0.0f, 6.8318f, 5.1163f);
    njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y - work->ang.y);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xb00);
    njSetTexture(egg_quarters_torch_shadow_models_texture_lists_2[(int)fabsf(task->twp->scl.z) % 3]);
    njCnkDrawDirectModel(egg_quarters_torch_shadow_models_chunk_model_table[(int)fabsf(task->twp->scl.z) % 3]);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
