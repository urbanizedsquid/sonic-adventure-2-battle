#include <include/STAGE/stg39_mission_street_2p/contact_runtime_private.h>

extern NJS_TEXLIST mission_2p_rh_prop_texture_models_texture_list;
extern GJS_MODEL mission_2p_miu_chunk_and_route_models_model_01;

void ObjectPanel(task *tp)
{
    CaptureGinjaModelInitialize(tp, &mission_2p_rh_prop_texture_models_texture_list,
                                &mission_2p_miu_chunk_and_route_models_model_01, NULL, 0, 6);
}


#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

extern NJS_TEXLIST mission_2p_miu_chunk_and_route_models_texture_list_01;
extern NJS_CNK_MODEL mission_2p_miu_chunk_and_route_models_model_02;

void SignDestroy(task *);
void SignExecute(task *);
void SignDisplay(task *);

void ObjectSbS(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = SignDisplay;
        tp->exec = SignExecute;
        tp->dest = SignDestroy;
        work->mode = 0;
    }
}



void SignDestroy(task *tp)
{
}

void SignExecute(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

void SignDisplay(task *tp)
{
    taskwk *work = tp->twp;
    s16 *command;

    njSetTexture(&mission_2p_miu_chunk_and_route_models_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    command = &mission_2p_miu_chunk_and_route_models_model_02.plist[7];
    *command = (*command & 0xC000) | ((work->ang.x & 255) % 3 + 5);
    njCnkDrawDirectModel(&mission_2p_miu_chunk_and_route_models_model_02);
    njPopMatrix(1);
}

/** Places the large Mission Street sign using the stage's display model. */
#include <include/STAGE/stg39_mission_street_2p/contact_runtime_private.h>

extern NJS_TEXLIST mission_2p_miu_chunk_and_route_models_texture_list_02;
extern GJS_MODEL mission_2p_miu_chunk_and_route_models_model_03;

void ObjectSbL(task *tp)
{
    CaptureGinjaModelInitialize(tp, &mission_2p_miu_chunk_and_route_models_texture_list_02,
                                &mission_2p_miu_chunk_and_route_models_model_03, NULL, 0, 4);
}
