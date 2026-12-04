/** Pyramid Cave snake head with solid collision and paired flame effects. */
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli.h>
#include <stdlib.h>
#include <MAIN/scene_draw_api.h>
#include <include/STAGE/stg28_pyramid_cave/effects_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

s32 CheckRangeOut(task *);
void ObjectSneakheadExec(task *);
void ObjectSneakheadDisp(task *);
void ObjectSneakheadDest(task *);
extern NJS_OBJECT pyramid_cave_animated_effect_model_data_object;
extern CCL_INFO pyramid_cave_animated_effect_model_data_collision_shapes[];
void ObjectSneakheadDispDely(task *);

void ObjectSneakhead(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectSneakheadDisp;
    tp->disp_dely = ObjectSneakheadDispDely;
    tp->exec = ObjectSneakheadExec;
    tp->dest = ObjectSneakheadDest;
    CCL_Init(tp, pyramid_cave_animated_effect_model_data_collision_shapes, 2, 4);
    work->ang.x = work->ang.z = 0;
    object = LandAllocMobileObject();
    tp->awp = (anywk *)object;
    *object = pyramid_cave_animated_effect_model_data_object;
    object->evalflags &= ~3;
    object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(1, tp, object);
    tp->work.l = (s32)(16.0f * (0.000030517578125f * rand()));
}
// Remove and release the mobile collision object stored on the task.
void ObjectSneakheadDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}

extern NJS_CNK_MODEL pyramid_cave_animated_effect_model_data_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_animated_effect_model_data_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_animated_effect_model_data_texture_list;
extern NJS_TEXLIST Stg28FireRedTextures;
extern f32 pyramid_cave_animated_effect_model_data_parameters[2];
extern s32 pyramid_cave_animated_effect_model_data_signed_words;
extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[4];

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(int, int);

void ObjectSneakheadExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    NJS_POINT3 offset;

    if (CheckRangeOut(tp))
        return;
    if (EitherPlayerWithinSphere(&((NJS_OBJECT *)tp->awp)->pos, 310.0f))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;

    CCL_Entry(tp);
    RotateStageVectorXZ(70.0f, 0.0f, work->ang.y, &offset);
    position = work->pos;
    position.x += offset.x;
    position.z += offset.z;
    position.y += 15.0f;
    if (njDistanceP2P(&playertwp[0]->pos, &position) <
        pyramid_cave_animated_effect_model_data_parameters[0])
        SE_CallV2_Timer(5, tp, 1, (s16)pyramid_cave_animated_effect_model_data_signed_words, 15,
                        &position);

    position = work->pos;
    position.x -= offset.x;
    position.z -= offset.z;
    position.y += 15.0f;
    if (njDistanceP2P(&playertwp[0]->pos, &position) <
        pyramid_cave_animated_effect_model_data_parameters[0])
        SE_CallV2_Timer(5, (const u8 *)tp + 1, 1,
                        (s16)pyramid_cave_animated_effect_model_data_signed_words, 15, &position);

    if (++tp->work.l >= 16)
        tp->work.l = 0;
}

void ObjectSneakheadDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&pyramid_cave_animated_effect_model_data_texture_list);
    njCnkDrawDirectModel(&pyramid_cave_animated_effect_model_data_chunk_model_2);
    njPopMatrixEx();
}

void ObjectSneakheadDispDely(task *tp)
{
    taskwk *work = tp->twp;
    s16 *texture;

    texture = &pyramid_cave_animated_effect_model_data_chunk_model_1.plist[7];
    *texture = (*texture & 0xC000) | tp->work.l;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(&Stg28FireRedTextures);

    njPushMatrixEx();
    njTranslate(NULL, -68.5973f, 12.7058f, 0.0f);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y - work->ang.y);
    njCnkDrawDirectModel(&pyramid_cave_animated_effect_model_data_chunk_model_1);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslate(NULL, 68.5973f, 12.7058f, 0.0f);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y - work->ang.y);
    njCnkDrawDirectModel(&pyramid_cave_animated_effect_model_data_chunk_model_1);
    njPopMatrixEx();

    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
