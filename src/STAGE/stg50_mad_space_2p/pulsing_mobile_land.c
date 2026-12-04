/** Mad Space 2P solid fixtures with a pulsing overlay drawn separately from the collision model. */
#include "assets/stg50D/pulsing_mobile_land.inc"

#include <include/STAGE/stg50_mad_space_2p/stage_private.h>
const SE_TBL MadSpace2pPulsingMobileLandSeTblValues[13] __attribute__((aligned(8))) = {
ASSET_MadSpace2pPulsingMobileLandSeTblValues
};

const SoundBank MadSpace2pPulsingMobileLandSoundBank = {13, (SE_TBL *)MadSpace2pPulsingMobileLandSeTblValues};
void ObjectAircont(task *tp) {
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (tp->mwp) {
        NJS_OBJECT *model;
        u32 flags;
        float radius;
        tp->disp = ObjectAircontDisp;
        tp->exec = ObjectAircontExec;
        tp->dest = ObjectAircontDest;
        work->mode = 0;
        *(NJS_OBJECT *)tp->mwp = mad_space_2p_mecha_scenery_models_object_03;
        model = (NJS_OBJECT *)tp->mwp;
        model->child = 0;
        model->sibling = 0;
        model->evalflags &= ~3;
        model->ang.z = work->ang.z;
        model->ang.x = work->ang.x;
        model->ang.y = work->ang.y;
        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;
        flags = 1;
        radius = 15.0f + model->model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f)
                flags |= 0x20000000;
            else if (radius > 30.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, model);
    }
}

void ObjectAircontDest(task *tp) {
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectAircontExec(task *tp) {
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&work->pos, 120.0f))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void ObjectAircontDisp(task *tp) {
    taskwk *work = tp->twp;
    njSetTexture(&mad_space_2p_mecha_scenery_models_texture_list);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    late_DrawModel(mad_space_2p_mecha_scenery_models_object_02.model);
    late_DrawModelColor(mad_space_2p_mecha_scenery_models_object_01.model,
                        InterpolatePackedColors(mad_space_2p_object_aircont_disp_blend_start_color, mad_space_2p_object_aircont_disp_blend_end_color,
                                                0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 768))));
    OffControl3D(0x2400);
    njPopMatrixEx();
}
