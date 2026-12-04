/** Egg Quarters snake pot, its collision model and looping flame display. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/constant_material_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <stdlib.h>
extern NJS_OBJECT egg_quarters_snake_firepot_models_object_1;
extern NJS_OBJECT egg_quarters_snake_firepot_models_object_2;
extern CCL_INFO egg_quarters_snake_firepot_models_collision_shapes;
extern NJS_POINT3 egg_quarters_snake_firepot_models_points[8];
extern NJS_DIRECT_HEAD *egg_quarters_snake_firepot_models_word_data[4];
extern GJS_MODEL egg_quarters_snake_firepot_models_geometry_model;
extern NJS_CNK_MODEL egg_quarters_snake_firepot_models_chunk_model;
extern NJS_TEXLIST egg_quarters_snake_firepot_models_texture_list;
extern NJS_TEXLIST Stg26FireRedTextures;
extern s32 egg_quarters_snake_firepot_models_signed_words;
s32 egg_quarters_snakepot_signed_words;
extern f32 eggquater_snake_firepot_models_float_value;
#include <MAIN/camera_position_api.h>
extern const camposwk *pCameraLocations[4];
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
u32 GetHeightBandColor(f32);
void DrawScaledModelWithBounds(NJS_DIRECT_HEAD *, const NJS_VECTOR *);
void DrawPlatformModel(GJS_MODEL *, const NJS_VECTOR *, const Angle3 *, const NJS_VECTOR *, f32);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(u32);

void ObjectSnakepot(task *tp);
void ObjectSnakepotDest(task *tp);
void ObjectSnakepotExec(task *tp);
void ObjectSnakepotDisp(task *tp);
void ObjectSnakepotDispDely(task *tp);
void ObjectSnakepotChildExec(task *tp);
void ObjectSnakepotChildDest(task *tp);
void UpdateSnakepotChildTransform(task *tp);
static inline void SetPotCollision(CCL_INFO *collision, task *tp)
{
    CCL_INFO shape;
    int i;
    const NJS_POINT3 *center;
    CCL_INFO *dst;

    dst = collision;
    center = egg_quarters_snake_firepot_models_points;
    shape = egg_quarters_snake_firepot_models_collision_shapes;
    for (i = 0; i < 8; i++) {
        *dst = shape;
        dst->a *= 1.0f + tp->twp->scl.x;
        dst->b *= 1.0f + tp->twp->scl.y;
        dst->center.x = (1.0f + tp->twp->scl.x) * center->x;
        dst->center.y = (1.0f + tp->twp->scl.y) * center->y;
        dst->center.z = (1.0f + tp->twp->scl.x) * center->z;
        dst++;
        center++;
    }
}

void ObjectSnakepot(task *tp)
{
    CCL_INFO collision[8];
    NJS_OBJECT *object;
    taskwk *work = tp->twp;
    f32 scale;
    if (CheckRangeOut(tp) == 0 && CreateChildTask(2, ObjectSnakepotChildExec, tp) != NULL) {
        tp->disp = ObjectSnakepotDisp;
        tp->disp_dely = ObjectSnakepotDispDely;
        tp->exec = ObjectSnakepotExec;
        tp->dest = ObjectSnakepotDest;
        SetPotCollision(collision, tp);
        CCL_Init(tp, collision, 8, 4);
        object = LandAllocMobileObject();
        tp->awp = (anywk *)object;
        *object = egg_quarters_snake_firepot_models_object_1;
        object->evalflags &= ~7;
        scale = 1.0f + tp->twp->scl.x;
        object->scl[2] = scale;
        object->scl[0] = scale;
        object->scl[1] = 1.0f + tp->twp->scl.y;
        object->ang.x = 0;
        object->ang.y = work->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(1, tp, object);
        tp->work.l = (s32)(16.0f * (0.000030517578125f * (f32)rand()));
    }
}
// Remove and release the mobile collision object stored on the task.
void ObjectSnakepotDest(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

/** Maintains the pot's collision and runs its nearby flame sound and animation. */
void ObjectSnakepotExec(task *tp)
{
    NJS_POINT3 soundPosition;
    f32 yScale;
    f32 rangeScale;
    s32 frame;
    taskwk *work;
    taskwk *current;
    NJS_OBJECT *object;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        object = (NJS_OBJECT *)tp->awp;
        current = tp->twp;
        rangeScale = 1.0f + current->scl.x;
        yScale = 1.0f + current->scl.y;
        rangeScale = rangeScale > yScale ? rangeScale : yScale;
        if (EitherPlayerWithinSphere(&object->pos, 10.0f + (117.1f * rangeScale)) != 0) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
        CCL_Entry(tp);
        soundPosition = work->pos;
        soundPosition.y += 100.0f * (1.0f + tp->twp->scl.y);
        if (njDistanceP2P(&playertwp[0]->pos, &soundPosition) <
            (eggquater_snake_firepot_models_float_value * (1.0f + tp->twp->scl.x))) {
            SE_CallV2_Timer(0, tp, 1, (s16)egg_quarters_snake_firepot_models_signed_words, 0xF,
                            &soundPosition);
        }
        frame = tp->work.l + 1;
        tp->work.l = frame;
        if (frame >= 0x10) {
            tp->work.l = 0;
        }
    }
}

void ObjectSnakepotDisp(task *tp)
{
    f32 heightScale;
    NJS_VECTOR scale;
    int direct;
    Angle3 angles;
    f32 horizontalScale;
    taskwk *work;
    work = tp->twp;
    angles.z = 0;
    angles.x = 0;
    angles.y = work->ang.y;
    horizontalScale = 1.0f + tp->twp->scl.x;
    scale.z = horizontalScale;
    scale.x = horizontalScale;
    heightScale = 1.0f + tp->twp->scl.y;
    scale.y = heightScale;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njSetTexture(&egg_quarters_snake_firepot_models_texture_list);
    direct = egg_quarters_snakepot_signed_words;
    if (direct != 0) {
        DrawScaledModelWithBounds(egg_quarters_snake_firepot_models_word_data[3], &scale);
    } else {
        DrawPlatformModel(&egg_quarters_snake_firepot_models_geometry_model, &work->pos, &angles,
                          &scale, 117.1f);
    }
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ObjectSnakepotDispDely(task *tp)
{
    taskwk *work;
    NJS_VECTOR scale;
    f32 horizontalScale;
    s32 i;
    work = tp->twp;
    horizontalScale = 1.0f + work->scl.x;
    scale.z = horizontalScale;
    scale.x = horizontalScale;
    scale.y = 1.0f + tp->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    gjScaleCurrentMatrix(&scale);
    for (i = 0; i < 8; i++) {
        njPushMatrixEx();
        egg_quarters_snake_firepot_models_chunk_model.plist[7] =
            (s16)((egg_quarters_snake_firepot_models_chunk_model.plist[7] & 0xC000) |
                  ((tp->work.l + 3 * i) % 16));
        njTranslateEx(&egg_quarters_snake_firepot_models_points[i]);
        njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y - work->ang.y);
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(0xFF, 0xB00);
        njSetTexture(&Stg26FireRedTextures);
        njCnkDrawDirectModel(&egg_quarters_snake_firepot_models_chunk_model);
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadConstantAttr();
        LoadControl3D();
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
    njPopMatrixEx();
}

void ObjectSnakepotChildExec(task *tp)
{
    taskwk *twp = tp->twp;
    task *parent = tp->ptp;
    NJS_OBJECT *object;
    f32 largest;
    f32 other;
    taskwk *current;
    twp->pos = parent->twp->pos;
    twp->ang = parent->twp->ang;
    twp->scl = parent->twp->scl;
    tp->exec = UpdateSnakepotChildTransform;
    tp->dest = ObjectSnakepotChildDest;
    object = LandAllocMobileObject();
    tp->awp = (anywk *)object;
    *object = egg_quarters_snake_firepot_models_object_2;
    object->evalflags &= ~7;
    largest = 1.0f + tp->twp->scl.x;
    object->scl[2] = largest;
    object->scl[0] = largest;
    object->scl[1] = 1.0f + tp->twp->scl.y;
    object->ang.x = 0;
    object->ang.y = twp->ang.y;
    object->ang.z = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    current = tp->twp;
    largest = 1.0f + current->scl.x;
    other = 1.0f + current->scl.y;
    largest = largest > other ? largest : other;
    LandAddMobileEntry(GetHeightBandColor(117.1f * largest) | 0x21, tp, object);
}
// Remove and release the mobile collision object stored on the task.
void ObjectSnakepotChildDest(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void UpdateSnakepotChildTransform(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *current;
    NJS_OBJECT *object;
    f32 radius;
    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    work->scl = parent->twp->scl;
    object = (NJS_OBJECT *)tp->awp;
    {
        f32 x;
        f32 y;
        current = tp->twp;
        x = 1.0f + current->scl.x;
        y = 1.0f + current->scl.y;
        radius = x > y ? x : y;
    }
    if (EitherPlayerWithinSphere(&object->pos, 10.0f + 105.0f * radius))
        work->flag |= 256;
    else
        work->flag &= ~256;
}