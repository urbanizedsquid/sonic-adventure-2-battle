




#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);



#include <common/planar_variant_chunk.h>
#include <samt/ninja/njmath.h>


#include <samt/sonic/player.h>
#include <stdlib.h>

struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnOutwardParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);
Angle GetCameraFovAngle(s32);
f32 tanf(f32);

s32 PlayerCanBreakObject(task *tp)
{
    s32 index = IsThisTaskPlayer(tp);
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    if (player->basechar != PLNO_KNUCKLES && player->basechar != PLNO_ROUGE &&
        player->basechar != PLNO_TICAL && player->basechar != PLNO_CHAOS0)
        return 0;
    {
        s32 mode = work->mode;
        return mode == 59 || mode == 71 || mode == 72 || mode == 73 || mode == 74 ||
               mode == 75 || mode == 76 || mode == 77 || mode == 78;
    }
}
