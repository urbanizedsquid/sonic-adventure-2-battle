/** Aquatic Mine information placements using the shared interaction and display callbacks. */
/* Stage 7 model collision registration and transformed bounding center. */
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct MiinfoWork {
    NJS_OBJECT object;
    NJS_POINT3 center;
} MiinfoWork;

size_assert(MiinfoWork, 0x44);
#define MIINFO_WORK(tp) ((MiinfoWork *)(tp)->mwp)

extern NJS_OBJECT shared_miu_loco002_models_objects;
extern int CheckRangeOut(task *);
extern int EitherPlayerWithinSphere(NJS_POINT3 *, float);
void ObjectMiinfoDisp(task *);
void ObjectMiinfoDest(task *);
void ObjectMiinfoExec(task *);
void ObjectMiinfo(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        t->mwp = syCalloc(1, sizeof(MiinfoWork));
        if (MIINFO_WORK(t)) {
            NJS_OBJECT *o;
            unsigned flags;
            float radius;
            t->disp = ObjectMiinfoDisp;
            t->dest = ObjectMiinfoDest;
            t->exec = ObjectMiinfoExec;
            o = &MIINFO_WORK(t)->object;
            *o = shared_miu_loco002_models_objects;
            o->evalflags &= ~3;
            o->ang.y = w->ang.y;
            o->ang.z = w->ang.z;
            o->ang.x = w->ang.x;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &w->pos);
            njRotateZ(0, w->ang.z);
            njRotateY(0, w->ang.y);
            njRotateX(0, w->ang.x);
            njCalcPoint(0, &o->pos, &o->pos);
            njPopMatrix(1);
            flags = 0x81;
            radius = 15.0f + o->model->r;
            if (radius > 20.0f) {
            }
            else if (radius > 10.0f) flags |= 0x20000000;
            else if (radius > 3.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
            LandAddMobileEntry(flags, t, o);
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &o->pos);
            njRotateZ(0, w->ang.z);
            njRotateY(0, w->ang.y);
            njRotateX(0, w->ang.x);
            njCalcPoint(0, &o->model->center, &MIINFO_WORK(t)->center);
            njPopMatrix(1);
        }
    }
}

void ObjectMiinfoDest(task *t) {
    if (MIINFO_WORK(t)->object.model) LandRemoveMobileEntry(t, MIINFO_WORK(t));
    syFree(MIINFO_WORK(t));
    t->mwp = NULL;
}

void ObjectMiinfoExec(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        if (MIINFO_WORK(t)->object.model) {
            if (EitherPlayerWithinSphere(&MIINFO_WORK(t)->center, 15.0f + MIINFO_WORK(t)->object.model->r)) w->flag |= 0x100;
            else w->flag &= ~0x100;
        }
        w->wtimer++;
    }
}

#include <MAIN/ninja_chunk_motion_local.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njchunk/njcnk_tiny.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_CNK_OBJECT aquatic_mine_miu_loco002_models_chunk_object;
extern NJS_TEXLIST aquatic_mine_miu_loco002_models_texture_list_2;
extern NJS_TEXLIST aquatic_mine_miu_loco002_models_texture_list_1;
extern GJS_OBJECT aquatic_mine_miu_loco002_models_geometry_object;
f32 fabsf(f32);

// The diffuse/ambient chunk uses six halfwords, followed by the texture command and its value.
enum { TEXTURE_WORD = 7 };

void ObjectMiinfoDisp(task *tp)
{
    taskwk *work = tp->twp;
    s16 previous;

    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);

    previous = aquatic_mine_miu_loco002_models_chunk_object.model->plist[TEXTURE_WORD];
    aquatic_mine_miu_loco002_models_chunk_object.model->plist[TEXTURE_WORD] =
        (previous & NJD_FFM_MASK) | ((s16)fabsf(work->scl.x) % 3);
    njSetTexture(&aquatic_mine_miu_loco002_models_texture_list_2);
    njCnkDrawDirectModel(aquatic_mine_miu_loco002_models_chunk_object.model);
    njSetTexture(&aquatic_mine_miu_loco002_models_texture_list_1);
    gjDrawModel(aquatic_mine_miu_loco002_models_geometry_object.model);
    njPopMatrix(1);
}
