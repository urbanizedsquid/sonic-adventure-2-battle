#include <include/boss/boss_bigfoot/particle_placement.h>
#include <samt/ninja/njmatrix.h>
#include <common/flutter_particle.h>

#include <MAIN/ninja_unit_matrix_api.h>
// Transform each attachment offset into world space and emit an upward-moving particle.
void EmitBigFootModelParticles(const BigfootParticlePlacement *layout, const NJS_POINT3 *offsets)
{
    NJS_POINT3 velocity = {0.0f, 1.0f, 0.0f};
    NJS_POINT3 pivot = {0.0f, -1.0f, 0.0f};
    const NJS_POINT3 *offset = offsets;
    Angle3 angles;
    NJS_POINT3 transformed;
    NJS_POINT3 position;
    s8 i;

    njPushMatrix(&nj_unit_matrix);
    angles = layout->angles;
    njRotateY(NULL, angles.y);
    njRotateZ(NULL, angles.z);
    njRotateX(NULL, angles.x);
    for (i = 0; i < layout->count; ++i) {
        njPushMatrixEx();
        njTranslateV(NULL, offset);
        njCalcPoint(NULL, &pivot, &transformed);
        njPopMatrixEx();
        position = layout->position;
        position.x += transformed.x;
        position.y += transformed.y;
        position.z += transformed.z;
        CircleEmitParticle(&position, &velocity, 5.0f);
        ++offset;
    }
    njPopMatrix(1);
}
