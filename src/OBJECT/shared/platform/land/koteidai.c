#include "OBJECT/bulk_families_local.h"

extern GJS_MODEL *PlatformModels[5];
extern NJS_TEXLIST *PlatformTextures[5];
extern f32 PlatformHeights[5];
extern CCL_INFO PlatformCollision;

f32 fabsf(f32);
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void ClearShadowTextureState(void);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void DrawScaledPlatform(GJS_MODEL *, const NJS_VECTOR *);
void DestroyPlatform(task *);
void UpdatePlatform(task *);
void DrawPlatform(task *);

#define PLATFORM_INDEX(tp) ((s32)fabsf((tp)->twp->scl.z) % 5)
// Scale the collision shape using the selected platform height and placement scale.
void CreatePlatform(task *tp)
{
    if (!CheckRangeOut(tp)) {
        CCL_INFO shape;

        tp->disp = DrawPlatform;
        tp->exec = UpdatePlatform;
        tp->dest = DestroyPlatform;
        shape = PlatformCollision;
        shape.a *= 1.0f + tp->twp->scl.x;
        shape.b = (1.0f + tp->twp->scl.x) * PlatformHeights[PLATFORM_INDEX(tp)] / 2.0f;
        shape.c *= 1.0f + tp->twp->scl.x;
        shape.center.y = (1.0f + tp->twp->scl.x) * PlatformHeights[PLATFORM_INDEX(tp)] / 2.0f;
        CCL_Init(tp, &shape, 1, 4);
    }
}



void DestroyPlatform(task *tp)
{
}


void UpdatePlatform(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
// Draw the selected platform with horizontal scaling and projected shadow textures.
void DrawPlatform(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    Angle3 angle;

    scale.x = scale.z = 1.0f + work->scl.x;
    scale.y = 1.0f;
    angle.x = angle.z = 0;
    angle.y = work->ang.y;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(PlatformTextures[PLATFORM_INDEX(tp)]);
    SelectShadowTextures(255, &work->pos, PlatformModels[PLATFORM_INDEX(tp)]->r);
    gjSetTexMtx(&work->pos, &angle);
    DrawScaledPlatform(PlatformModels[PLATFORM_INDEX(tp)], &scale);
    ClearShadowTextureState();
    njPopMatrixEx();
    OffControl3D(0x2400);
}
