

#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

extern NJS_TEXLIST mission_street_miu_chunk_and_ginja_models_texture_list_1;
extern NJS_CNK_MODEL mission_street_miu_chunk_and_ginja_models_chunk_model;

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

    njSetTexture(&mission_street_miu_chunk_and_ginja_models_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    command = &mission_street_miu_chunk_and_ginja_models_chunk_model.plist[7];
    *command = (*command & 0xC000) | ((work->ang.x & 255) % 3 + 5);
    njCnkDrawDirectModel(&mission_street_miu_chunk_and_ginja_models_chunk_model);
    njPopMatrix(1);
}

/** Setup and model binding for Mission Street's large sign placement. */
#include <include/STAGE/stg17_mission_street/contact_runtime_private.h>

extern NJS_TEXLIST mission_street_miu_chunk_and_ginja_models_texture_list_2;
extern GJS_MODEL mission_street_miu_chunk_and_ginja_models_geometry_model;

void ObjectSbL(task *tp)
{
    CaptureGinjaModelInit(tp, &mission_street_miu_chunk_and_ginja_models_texture_list_2,
                          &mission_street_miu_chunk_and_ginja_models_geometry_model, NULL, 0, 4);
}
