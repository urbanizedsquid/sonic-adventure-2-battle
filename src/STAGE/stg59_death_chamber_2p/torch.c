
#define TORCH_WITH_GLOW_CALLBACKS
#define TORCH_DEATH_CHAMBER_WITH_DESTROY

#include "assets/stg59D/torch.inc"

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

s32 CheckRangeOut(task *tp);
void GlowPropDrawBase(task *tp);
void GlowPropDrawLight(task *tp);
void GlowPropUpdate(task *tp);
void TorchGlowDestroy(task *tp);
extern CCL_INFO shared_torch_stick_models_collision_shapes[3];

const float shared_torch_float_values_1[] = {
ASSET_shared_torch_float_values_1
};
const float shared_torch_float_values_2[] = {
ASSET_shared_torch_float_values_2
};

void ObjectTorch(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->disp = GlowPropDrawBase;
    tp->disp_dely = GlowPropDrawLight;
    tp->exec = GlowPropUpdate;
    tp->dest = TorchGlowDestroy;
    work->pos.y += tp->twp->scl.y;
    CCL_Init(tp, shared_torch_stick_models_collision_shapes, 3, 4);
    work->ang.z = 0;
    work->ang.x = 0;
    tp->work.l = (int)(shared_torch_float_values_1[0] * (shared_torch_float_values_2[0] * rand()));
}

#define EMPTY_TASK_DESTROY_INC


void TorchGlowDestroy(task *tp) {}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>

extern GJS_MODEL *GlowBaseModels[3];
extern NJS_TEXLIST *GlowBaseTextures[4];
extern NJS_TEXLIST *GlowTextures[3];
extern NJS_TEXLIST GroundShadowTextures;
extern NJS_CNK_MODEL *GlowModels[3];
extern NJS_CNK_MODEL GroundShadowModel;
extern s32 GlowSoundVolume;
extern s32 CurrentCameraNumber;
extern f32 GlowSoundRadius;
extern const camposwk *pCameraLocations[4];

s32 CheckRangeOut(task *tp);
f32 fabsf(f32 value);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32 flags);
void gjSetRenderControlMask(u32 mask, u32 control);

#define GLOW_VARIANT(tp) ((int)fabsf((tp)->twp->scl.z) % 3)

void GlowPropUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        NJS_POINT3 position = work->pos;
        position.y += 60.0f + tp->twp->scl.y;
        if (njDistanceP2P(&playertwp[0]->pos, &position) < GlowSoundRadius)
            SE_CallV2_Timer(5, tp, 1, (s16)GlowSoundVolume, 15, &position);
        CCL_Entry(tp);
        if (++tp->work.l >= 16)
            tp->work.l = 0;
    }
}

#pragma push
#pragma optimization_level 0
void GlowPropDrawBase(task *tp)
{
    // Retail keeps separate texture and model variant reads around the draw calls.
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(GlowBaseTextures[GLOW_VARIANT(tp)]);
    gjDrawModel(GlowBaseModels[GLOW_VARIANT(tp)]);
    njPopMatrixEx();
}

void GlowPropDrawLight(task *tp)
{
    // Retail reloads the material variant for the patch and each draw.
    taskwk *work = tp->twp;
    s16 flags = GlowModels[GLOW_VARIANT(tp)]->plist[7];

    flags = (flags & 0xC000) | tp->work.l;
    GlowModels[GLOW_VARIANT(tp)]->plist[7] = flags;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 0.1f + -tp->twp->scl.y, 0.0f);
    njSetTexture(&GroundShadowTextures);
    njCnkDrawDirectModel(&GroundShadowModel);
    njPopMatrixEx();

    njTranslate(NULL, 0.0f, 57.1593017578125f, 0.0f);
    njRotateY(NULL, -work->ang.y + pCameraLocations[CurrentCameraNumber]->ang.y);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xB00);
    njSetTexture(GlowTextures[GLOW_VARIANT(tp)]);
    njCnkDrawDirectModel(GlowModels[GLOW_VARIANT(tp)]);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
#pragma pop

#undef GLOW_VARIANT

#include "src/STAGE/shared/assets/torch_stick_models.inc"

#include "assets/stg59D/glow_prop.inc"

/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"

s32 GlowSoundVolume =
ASSET_GlowSoundVolume
;

f32 GlowSoundRadius =
ASSET_GlowSoundRadius
;
