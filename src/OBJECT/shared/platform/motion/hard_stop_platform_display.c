#include <MAIN/task_local.h>
#include <common/axis_platform_work.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST shared_basic_chunk_model_primary_texture_list;
extern GJS_MODEL shared_basic_chunk_model_primary_ginja_models_copy;
extern void late_DrawModel(GJS_MODEL *model);

void HardStopPlatformDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&shared_basic_chunk_model_primary_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateEx(&((AxisPlatformWork *)(void *)tp->mwp)->local.vector);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    late_DrawModel(&shared_basic_chunk_model_primary_ginja_models_copy);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrixEx();
}
