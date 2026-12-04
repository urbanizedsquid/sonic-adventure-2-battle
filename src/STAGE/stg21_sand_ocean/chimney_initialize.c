/** Sand Ocean chimney and its intermittent smoke animation. */
#include <set.h>
#include <MAIN/game_state.h>
#include <stdlib.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern void ChimneyExec(task *tp);
extern void ChimneyDisp(task *tp);
extern void ChimneyDispDely(task *tp);
void ObjectChimneyDest(task *tp);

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


const float sandocean_chimney_initialize_float_value[1] = {0.000030517578125f},
            sandocean_chimney_initialize_float_value_2[1] = {0.0033333334f};
/** Starts an occasional chimney puff and returns the prop to idle after the animation. */
void ChimneyExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        if (tp->twp->mode == 1 && !(sa2GameState.stageFrameCount & 1U)) {
            if (++tp->work.l == 10) {
                tp->twp->mode = 0;
                tp->work.l = 0;
            }
        }
        if (tp->twp->mode == 0 &&
            sandocean_chimney_initialize_float_value[0] * rand() <
                sandocean_chimney_initialize_float_value_2[0]) {
            tp->twp->mode = 1;
            tp->work.l = 0;
        }
    }
}

typedef struct {
    void *fallback;
    void *variant[10];
} SelectionTable;
extern SelectionTable sand_ocean_kd_so_bakuha_models_texture_lists_1,
    sand_ocean_kd_so_bakuha_models_chunk_model_table_1;
extern void *sand_ocean_kd_so_bakuha_models_texture_lists_2[];
extern void *sand_ocean_kd_so_bakuha_models_chunk_model_table_2[];
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void OffControl3D(int);
void OnControl3D(int);
void gjSetChunkBlendFlags(int);
void gjSetRenderControlMask(int, int);
void __njColorBlendingMode(int, int);

void ChimneyDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    if (tp->twp->mode == 1) {
        njSetTexture(sand_ocean_kd_so_bakuha_models_texture_lists_1.variant[tp->work.l]);
        DrawUniformScaledChunkModel(
            sand_ocean_kd_so_bakuha_models_chunk_model_table_1.variant[tp->work.l],
            1.0f + tp->twp->scl.x);
    } else {
        njSetTexture(sand_ocean_kd_so_bakuha_models_texture_lists_1.fallback);
        DrawUniformScaledChunkModel(sand_ocean_kd_so_bakuha_models_chunk_model_table_1.fallback,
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
    njRotateY(0, work->ang.y);
    if (tp->twp->mode == 1) {
        njTranslate(0, 0.0f, 300.0f * (1.0f + tp->twp->scl.x), 0.0f);
        njGetTranslation(0, &position);
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&position);
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(255, 0xb00);
        njSetTexture(sand_ocean_kd_so_bakuha_models_texture_lists_2[tp->work.l]);
        DrawUniformScaledChunkModel(sand_ocean_kd_so_bakuha_models_chunk_model_table_2[tp->work.l],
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
/* The allocated original scalar pool ends with one unused zero word. */
const float stg21D_4_scalar_tail = 0;
