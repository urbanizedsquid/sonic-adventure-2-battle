#include "assets/ChaoMain/alo_radio_executor.inc"

#include <sa2b_types.h>
#include <common/gc_runtime_api.h>
#include <samt/sonic/task.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_field.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njdraw.h>
#include <stdlib.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

extern task *alGardenRadioTask;
extern NJS_CNK_OBJECT al_radio_cassette_root[2];
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern NJS_TEXLIST texlist_al_toy;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
void ApplyIndexedLight(s32);
void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
void njCnkDrawModifierModel(NJS_CNK_MODEL *);
void Jingle_Play(const char *);
void BGM_ClearCurrentTrack(void);
Angle AdjustAngle(Angle, Angle, Angle);

BOOL ALO_RadioGetListeningPosition(NJS_POINT3 *position)
{
    taskwk *work;
    f32 distance;
    Angle angle;
    if (!alGardenRadioTask)
        return FALSE;
    work = alGardenRadioTask->twp;
    distance = 10.0f + 3.0f * njRandom();
    angle = (work->ang.y + (s32)(182.04445f * (-40.0f + 80.0f * njRandom()))) + 32768;
    position->x = work->pos.x + distance * njSin(angle);
    position->y = work->pos.y;
    position->z = work->pos.z + distance * njCos(angle);
    return TRUE;
}

void ALO_RadicaseExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
    default:
        break;
    case 1: {
        f32 random = njRandom();
        if (random < 0.25f) {
            work->mode = 3;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            Jingle_Play("chao_g_radicase1.adx");
        } else if (random < 0.5f) {
            work->mode = 4;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            Jingle_Play("chao_g_radicase2.adx");
        } else if (random < 0.75f) {
            work->mode = 5;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            Jingle_Play("chao_g_radicase3.adx");
        } else {
            work->mode = 6;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            Jingle_Play("chao_g_radicase4.adx");
        }
        break;
    }
    case 2:
        BGM_ClearCurrentTrack();
        work->mode = 0;
        work->smode = 0;
        work->wtimer = 0;
        work->btimer = 0;
        break;
    case 3:
        if (CCL_SearchHitKindTask(tp, 177)) {
            work->mode = 4;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            Jingle_Play("chao_g_radicase2.adx");
        }
        break;
    case 4:
        if (CCL_SearchHitKindTask(tp, 177)) {
            work->mode = 5;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            Jingle_Play("chao_g_radicase3.adx");
        }
        break;
    case 5:
        if (CCL_SearchHitKindTask(tp, 177)) {
            work->mode = 6;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            Jingle_Play("chao_g_radicase4.adx");
        }
        break;
    case 6:
        if (CCL_SearchHitKindTask(tp, 177)) {
            work->mode = 3;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            Jingle_Play("chao_g_radicase1.adx");
        }
        break;
    }
    switch (work->mode) {
    case 0:
        if (CCL_SearchHitKindTask(tp, 175)) {
            work->mode = 1;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            AL_AllFieldCreateT(202, &work->pos, 25.5f, 3600);
        }
        work->ang.x = AdjustAngle(work->ang.x, 0, 3072);
        break;
    default:
        if (work->wtimer++ > 3600) {
            work->mode = 2;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        work->ang.x += 3072;
        break;
    }
    CCL_Entry(tp);
}

void ALO_RadicaseDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale = 0.05f * njSin(work->ang.x) + 1.0f;
    if (AL_IsOnScreen2(tp, 3.0f, 1.0f)) {
        ApplyIndexedLight(playerActiveStageLightIndex);
        njSetTexture(&texlist_al_toy);
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -1.5f, 0.0f);
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njScale(NULL, scale, 2.0f - scale, 1.0f);
        njCnkDrawDirectObject(&al_radio_cassette_root[0]);
        if (GET_ALW_ENTRY_WORK(tp)->CamDist < ChaoGlobal.CamDistShadowCutLev2) {
            njTranslate(NULL, 0.0f, 0.5f, 0.0f);
            njScale(NULL, 2.0f, 1.0f, 1.5f);
            njCnkDrawModifierModel(&al_shadow_volume_root_model);
        }
        njPopMatrixEx();
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void ALO_RadicaseDest(task *tp)
{
    ALW_CancelEntry(tp);
    alGardenRadioTask = NULL;
}

/* Radio model, vertex stream and chunk polygon commands. */
#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
typedef char CnkNormalStream66Layout[(
    sizeof(CnkNormalStream66) == 1596 &&
                                      offsetof(CnkNormalStream66, header) == 0 &&
                                      offsetof(CnkNormalStream66, range) == 4 &&
                                      offsetof(CnkNormalStream66, vertices) == 8 &&
                                      offsetof(CnkNormalStream66, end) == 1592
) ? 1 : -1];

Sint16 al_radio_cassette_root_polygons[532] = {
ASSET_al_radio_cassette_root_polygons
};

CnkNormalStream66 al_radio_cassette_root_vertices = {
ASSET_al_radio_cassette_root_vertices
};

NJS_CNK_MODEL al_radio_cassette_root_model = {
#include "assets/ChaoMain/al_radio_cassette_root_model.inc"
    al_radio_cassette_root_model_fields_0((Sint32 *)&al_radio_cassette_root_vertices, al_radio_cassette_root_polygons)
};

NJS_CNK_OBJECT al_radio_cassette_root[2] = {
#include "assets/ChaoMain/al_radio_cassette_root.inc"
    { al_radio_cassette_root_fields_0(&al_radio_cassette_root_model, NULL, NULL) },
    { al_radio_cassette_root_fields_1(NULL, &al_radio_cassette_root[0], NULL) },
};
