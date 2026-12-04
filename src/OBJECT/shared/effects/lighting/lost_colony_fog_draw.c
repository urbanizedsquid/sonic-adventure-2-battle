
#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST LostColonyFogBaseTextures;
extern NJS_TEXLIST LostColonyFogOverlayTextures;
extern GJS_MODEL LostColonyFogBaseModel;
extern GJS_MODEL LostColonyFogOverlayModel;
void late_DrawModel(GJS_MODEL *model);
#include <MAIN/scene_draw_api.h>


// Draw the base model, then draw its overlay with fog temporarily disabled.
void DrawLostColonyFogBracket(task *tp)
{
    taskwk *work = tp->twp;
    // The draw-layer record supplies the texture list and model.
    struct {
        NJS_TEXLIST *textures;
        GJS_MODEL *model;
    } layer;

    OnControl3D(0x2400);
    layer.textures = &LostColonyFogBaseTextures;
    njSetTexture(layer.textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    layer.model = &LostColonyFogBaseModel;
    late_DrawModel(layer.model);
    layer.textures = &LostColonyFogOverlayTextures;
    njSetTexture(layer.textures);
    njDisableFog();
    gjSetFog();
    layer.model = &LostColonyFogOverlayModel;
    late_DrawModel(layer.model);
    njEnableFog();
    gjSetFog();
    OffControl3D(0x2400);
    njPopMatrixEx();
}
