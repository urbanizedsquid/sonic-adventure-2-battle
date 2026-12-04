
#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *);
extern void ObjectModmodDisp(task *);
void ObjectModmodDest(task *);
void ObjectModmodExec(task *);
void ObjectModmod(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectModmodDisp;
        tp->exec = ObjectModmodExec;
        tp->dest = ObjectModmodDest;
        twp->wtimer = (unsigned short)((twp->ang.z & 15) % 2);
    }
}



void ObjectModmodDest(task *tp)
{
}


void ObjectModmodExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


#include <MAIN/ninja_chunk_draw_local.h>
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

typedef struct {
    NJS_CNK_MODEL *first;
    NJS_CNK_MODEL *second;
} RuntimeModelPair;
size_assert(RuntimeModelPair, 8);

extern RuntimeModelPair stg48_object_modmod_disp_pointer_table[2];

void ObjectModmodDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(stg48_object_modmod_disp_pointer_table[work->wtimer].second);
    njPopMatrix(1);
}

#include "src/STAGE/shared/assets/scene/models/modmod_chunk_models.inc"

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/file_ctl.h"




extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_2;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_3;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_4;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_1;

RuntimeModelPair stg48_object_modmod_disp_pointer_table[2] = { { &shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2 }, { &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1 } };
