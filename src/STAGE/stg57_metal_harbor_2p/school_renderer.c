#pragma push
#pragma optimization_level 0

#include <MAIN/ninja_ginja_draw_local.h>
#include <common/school_motion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST metal_harbor_2p_miu_mh009_motion_models_texture_list;
extern GJS_OBJECT metal_harbor_2p_miu_mh009_motion_models_object_05;
extern NJS_MOTION metal_harbor_2p_miu_mh009_motion_models_motion;

extern s32 PointPassesDepthLimit(const NJS_POINT3 *point, f32 limit);

void DisplaySchool(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    SchoolParticle *particle;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&metal_harbor_2p_miu_mh009_motion_models_texture_list);
    njPushMatrixEx();

    i = 0;
    particle = ((SchoolPool *)(void *)tp->mwp)->particles;
    while (i < ((SchoolPool *)(void *)tp->mwp)->count) {
        if (PointPassesDepthLimit(&particle->position, 25.0f)) {
            njTranslateEx(&particle->position);
            njRotateY(NULL, particle->angle.y);
            njRotateX(NULL, (Angle)(0U - (u32)particle->angle.x - 512U));
            njRotateZ(NULL, particle->angle.z);
            gjDrawModelMotion(&metal_harbor_2p_miu_mh009_motion_models_object_05, &metal_harbor_2p_miu_mh009_motion_models_motion, particle->frame);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ++i;
        ++particle;
    }
    njPopMatrix(2);
}

#pragma pop
