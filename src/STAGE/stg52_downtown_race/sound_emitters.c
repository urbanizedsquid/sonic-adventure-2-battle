/* City Escape distance-based and randomized wind sounds. */
#include <sa2b_types.h>
#include <stdlib.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/sound_voice_api.h>

extern const camposwk *pCameraLocations[4];
s32 ShortCity2pSoundEmittersSignedWordStorage_02;
s32 ShortCity2pSoundEmittersSignedWordStorage_01;
extern f32 shortcity_2p_miu_ce_model_float_value;
extern f32 shortcity_2p_miu_ce_model_float_value_2;
int32_t CheckRangeOut(task *);
#include <samt/ninja/njcollision.h>
f32 fabsf(f32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void ObjectSePatcarDest(task *);
void ObjectSePatcarExec(task *);
void ObjectSePatcarDisp(task *);
void ObjectSeKazeDest(task *);
void ObjectSeKazeExec(task *);
void ObjectSeKazeDisp(task *);

void ObjectSePatcar(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSePatcarDisp;
        tp->exec = ObjectSePatcarExec;
        tp->dest = ObjectSePatcarDest;
        work->mode = 0;
    }
}




void ObjectSePatcarDest(task *tp)
{
}


void ObjectSePatcarExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        f32 limit;
        f32 difference;
        s32 pitch;
        SE_CallV2_Timer(12, work, 1, (s16)ShortCity2pSoundEmittersSignedWordStorage_01, 10,
                        &work->pos);
        work->scl.y = work->scl.x;
        work->scl.x = njDistanceP2P(&pCameraLocations[0]->pos, &work->pos);
        difference = work->scl.x - work->scl.y;
        if (difference >= (limit = shortcity_2p_miu_ce_model_float_value))
            difference = limit;
        if (difference <= -limit)
            difference = -limit;
        difference = -(difference / limit);
        difference *= 16384.0f;
        pitch = (int)difference;
        if (pitch > 0x3FFF)
            pitch = 0x3FFF;
        if (pitch < -0x3FFF)
            pitch = -0x3FFF;
        SE_SetVoicePitch(work, -1, (s16)pitch);
    }
}

void ObjectSePatcarDisp(task *tp)
{
}

void ObjectSeKaze(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSeKazeDisp;
        tp->exec = ObjectSeKazeExec;
        tp->dest = ObjectSeKazeDest;
        work->mode = 0;
    }
}


void ObjectSeKazeDest(task *tp)
{
}


/** Plays a spatialized wind cue around the first player while they are inside its trigger. */
void ObjectSeKazeExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp) && playertwp[0] &&
        0.000030517578125f * (f32)rand() < shortcity_2p_miu_ce_model_float_value_2) {
        NJS_POINT3 local;
        NJS_POINT3 position;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, -work->ang.y);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        njCalcPoint(NULL, &playertwp[0]->pos, &local);
        njPopMatrixEx();
        if (fabsf(local.x) < work->scl.x && fabsf(local.z) < work->scl.z &&
            fabsf(local.y) < work->scl.y) {
            position = playertwp[0]->pos;
            position.x += 530.0f * (0.000030517578125f * (f32)rand() - 0.5f);
            position.y += 530.0f * (0.000030517578125f * (f32)rand() - 0.5f);
            position.z += 530.0f * (0.000030517578125f * (f32)rand() - 0.5f);
            SE_CallAtPoint(16, NULL, 0, (s16)ShortCity2pSoundEmittersSignedWordStorage_02,
                           &position);
        }
    }
}

void ObjectSeKazeDisp(task *tp)
{
}

#include <sa2b_types.h>
#include <common/stage_object_catalog.h>
#include <MAIN/set_user_flag.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <include/STAGE/stg13_city_escape/o_ce_sobj.h>
#include <set.h>

extern CatalogObjectList short_city_2p_city_four_models_catalog_object_list_values[2];
extern NJS_POINT3 short_city_2p_city_four_models_positions_01;
extern NJS_TEXLIST short_city_2p_placement_sign_models_texture_list;
extern NJS_CNK_MODEL short_city_2p_placement_sign_models_model;
void ObjectSignboardDest(task *);
void ObjectSignboardExec(task *);
void ObjectSignboardDisp(task *);
void ObjectCesobjDest(task *);
void ObjectCesobjExec(task *);
void *MAlloc(u32);
void SetConditionFlag(task *, s8);
f32 fabsf(f32);

void ObjectSignboard(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSignboardDisp;
        tp->exec = ObjectSignboardExec;
        tp->dest = ObjectSignboardDest;
        work->mode = 0;
    }
}


void ObjectSignboardDest(task *tp)
{
}


void ObjectSignboardExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ObjectSignboardDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_MODEL *model;
    s16 *texture;
    njSetTexture(&short_city_2p_placement_sign_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    model = &short_city_2p_placement_sign_models_model;
    /* The sign model stores its Tiny TexID command in polygon words 6 and 7. */
    texture = &model->plist[7];
    *texture = (*texture & 0xC000) | ((work->ang.x & 255) % 5 + 5);
    njCnkDrawDirectModel(model);
    njPopMatrix(1);
}

void ObjectSarrow(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&short_city_2p_city_four_models_catalog_object_list_values[0];
        ObjectCesobj(tp);
    }
}

void ObjectTrback(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&short_city_2p_city_four_models_catalog_object_list_values[1];
        ObjectCesobj(tp);
    }
}

void ObjectCesobj(task *tp)
{
    taskwk *work = tp->twp;
    CatalogObjectDescriptor *entry;

    tp->exec = ObjectCesobjExec;
    tp->dest = ObjectCesobjDest;
    work->ang.x &= 0xFF;
    if (work->ang.x > ((CatalogObjectList *)tp->mwp)->count - 1) {
        work->ang.x = ((CatalogObjectList *)tp->mwp)->count - 1;
    }

    entry = &((CatalogObjectList *)tp->mwp)->records[work->ang.x];
    if (entry->collision != NULL) {
        CCL_Init(tp, entry->collision, entry->collisionCount, CID_OBJECT);
    }
    tp->disp = entry->display;
    tp->work.ptr = NULL;
    if (entry->flags & 2) {
        tp->work.ptr = MAlloc(sizeof(NJS_MATRIX));
        if (tp->work.ptr != NULL) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njGetMatrix(tp->work.ptr);
            njPopMatrixEx();
        }
    }
    if (tp->ocp != NULL) {
        work->smode = GetSetObjectUserFlag(tp);
    }
}

void ObjectCesobjDest(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->work.ptr != NULL) {
        syFree(tp->work.ptr);
        tp->work.ptr = NULL;
    }
    tp->mwp = NULL;
    tp->awp = NULL;
    tp->fwp = NULL;
    if (tp->ocp != NULL) {
        SetConditionFlag(tp, work->smode);
    }
}

void ObjectCesobjExec(task *tp)
{
    taskwk *work = tp->twp;
    CatalogObjectDescriptor *entry;

    if (!CheckRangeOut(tp)) {
        entry = &((CatalogObjectList *)tp->mwp)->records[work->ang.x];
        if (entry->execute != NULL) {
            entry->execute(tp, work, entry);
        } else if (work->cwp != NULL) {
            CCL_Entry(tp);
        }

        work->mode = 1;
        if (playertwp[0] != NULL) {
            NJS_POINT3 relative;

            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, -work->ang.y);
            njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
            njCalcPoint(NULL, &playertwp[0]->pos, &relative);
            njPopMatrixEx();
            if (fabsf(relative.x) < short_city_2p_city_four_models_positions_01.x &&
                fabsf(relative.z) < short_city_2p_city_four_models_positions_01.z &&
                fabsf(relative.y) < short_city_2p_city_four_models_positions_01.y) {
                work->mode = 0;
            }
        }
    }
}
