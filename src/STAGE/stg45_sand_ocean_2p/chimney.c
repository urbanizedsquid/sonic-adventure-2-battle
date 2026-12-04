#include <sa2b_types.h>
#include <stdlib.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>

extern NJS_CNK_MODEL *sand_ocean_2p_ninja_meshes_model_table_01[];
extern NJS_CNK_MODEL *sand_ocean_2p_ninja_meshes_model_table_02[];
extern NJS_TEXLIST *sand_ocean_2p_ninja_meshes_texture_list_table_01[];
extern NJS_TEXLIST *sand_ocean_2p_ninja_meshes_texture_list_table_02[];

s32 CheckRangeOut(task *tp);
void DrawUniformScaledDirectChunkModel(NJS_CNK_MODEL *model, f32 scale);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(u32);
void gjSetRenderControlMask(s32, s32);
void __njColorBlendingMode(s32, s32);
void ObjectChimneyDest(task *tp);
void ChimneyExec(task *tp);
void ChimneyDisp(task *tp);
void ChimneyDispDely(task *tp);

void ObjectChimney(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ChimneyDisp;
        tp->disp_dely = ChimneyDispDely;
        tp->exec = ChimneyExec;
        tp->dest = ObjectChimneyDest;
        tp->work.l = 0;
        tp->twp->mode = 0;
    }
}




void ObjectChimneyDest(task *tp)
{
}


/** Plays the chimney's short animation at random intervals while it is in range. */
void ChimneyExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        if (tp->twp->mode == 1 && !(sa2GameState.stageFrameCount & 1U)) {
            if (++tp->work.l == 10) {
                tp->twp->mode = 0;
                tp->work.l = 0;
            }
        }
        if (tp->twp->mode == 0 && 0.000030517578125f * rand() < 0.0033333334f) {
            tp->twp->mode = 1;
            tp->work.l = 0;
        }
    }
}

void ChimneyDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (tp->twp->mode == 1) {
        njSetTexture(sand_ocean_2p_ninja_meshes_texture_list_table_01[tp->work.l + 1]);
        DrawUniformScaledDirectChunkModel(sand_ocean_2p_ninja_meshes_model_table_01[tp->work.l + 1],
                                          1.0f + tp->twp->scl.x);
    } else {
        njSetTexture(sand_ocean_2p_ninja_meshes_texture_list_table_01[0]);
        DrawUniformScaledDirectChunkModel(sand_ocean_2p_ninja_meshes_model_table_01[0],
                                          1.0f + tp->twp->scl.x);
    }
    njPopMatrixEx();
}

void ChimneyDispDely(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (tp->twp->mode == 1) {
        njTranslate(NULL, 0.0f, 300.0f * (1.0f + tp->twp->scl.x), 0.0f);
        njGetTranslation(NULL, &position);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&position);
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(255, 0xB00);
        njSetTexture(sand_ocean_2p_ninja_meshes_texture_list_table_02[tp->work.l]);
        DrawUniformScaledDirectChunkModel(sand_ocean_2p_ninja_meshes_model_table_02[tp->work.l],
                                          1.0f + tp->twp->scl.x);
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadConstantAttr();
        LoadControl3D();
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
    njPopMatrixEx();
}
