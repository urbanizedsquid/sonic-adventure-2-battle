/** The intact Metal Harbor breakable placement's model draw. */
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST metal_harbor_miu_mh001_surface_models_texture_list_3;
extern GJS_OBJECT metal_harbor_miu_mh001_surface_models_geometry_object;

void late_DrawModel(GJS_MODEL *model);

void BoabDraw(task *tp)
{
    taskwk *work = tp->twp;

    if ((s8)work->mode == 0) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&metal_harbor_miu_mh001_surface_models_texture_list_3);
        late_DrawModel(metal_harbor_miu_mh001_surface_models_geometry_object.model);
        njPopMatrixEx();
    }
}
