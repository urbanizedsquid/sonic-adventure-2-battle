#ifndef COMMON_SLIDING_PLATFORM_DISPLAY_H
#define COMMON_SLIDING_PLATFORM_DISPLAY_H

#include <sa2b_types.h>
#include <common/axis_platform_work.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

void late_DrawModel(GJS_MODEL *model);

#define DEFINE_SLIDING_PLATFORM_DISPLAY(DISPLAY, TEXTURES, MODEL) \
    extern NJS_TEXLIST TEXTURES; \
    extern GJS_MODEL MODEL; \
 \
    void DISPLAY(task *tp) \
    { \
        taskwk *work = tp->twp; \
 \
        njSetTexture(&TEXTURES); \
        njPushMatrix(NULL); \
        njTranslateV(NULL, &work->pos); \
        njRotateY(NULL, work->ang.y); \
        njTranslateV(NULL, &((AxisPlatformWork *)(void *)tp->mwp)->local.vector); \
        OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER); \
        late_DrawModel(&MODEL); \
        OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER); \
        njPopMatrix(1); \
    }

#endif
