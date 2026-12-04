
#include <samt/core.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <set.h>

enum { FrameTablePropFrameCount = 24 };
extern NJS_TEXLIST *FrameTableOddTextures[];
extern NJS_CNK_MODEL *FrameTableOddModels[FrameTablePropFrameCount];
extern NJS_TEXLIST *FrameTableEvenTextures[];
extern NJS_CNK_MODEL *FrameTableEvenModels[FrameTablePropFrameCount];



void FrameTablePropDestroy(task *tp)
{
}


void FrameTablePropUpdate(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void FrameTablePropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = ((u32)tp->work.l + sa2GameState.stageFrameCount) % FrameTablePropFrameCount;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    if (work->ang.z & 1) {
        njSetTexture(FrameTableOddTextures[frame]);
        njCnkDrawDirectModel(FrameTableOddModels[frame]);
    } else {
        njSetTexture(FrameTableEvenTextures[frame]);
        njCnkDrawDirectModel(FrameTableEvenModels[frame]);
    }
    njPopMatrixEx();
}
