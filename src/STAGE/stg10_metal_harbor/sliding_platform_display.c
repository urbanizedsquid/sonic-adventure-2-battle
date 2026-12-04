#include <common/sliding_platform_display.h>



    extern NJS_TEXLIST shared_basic_chunk_model_secondary_texture_list;
    extern GJS_MODEL shared_basic_chunk_model_secondary_ginja_models_copy;

    void DrawSlidingPlatform(task *tp)
    {
        taskwk *work = tp->twp;

        njSetTexture(&shared_basic_chunk_model_secondary_texture_list);
        njPushMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njTranslateV(NULL, &((AxisPlatformWork *)(void *)tp->mwp)->local.vector);
        OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
        late_DrawModel(&shared_basic_chunk_model_secondary_ginja_models_copy);
        OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
        njPopMatrix(1);
    }
