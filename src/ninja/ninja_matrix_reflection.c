#include <MAIN/ninja_matrix_local.h>
// Align the plane normal with Z, reflect across the plane and undo the alignment.
void njMirror(NJS_MATRIX *matrix, const NJS_PLANE *plane)
{
    f32 normalX = plane->vx;
    f32 horizontalSquared = normalX * normalX;
    f32 normalZ = plane->vz;
    f32 horizontal = sqrtf(horizontalSquared + normalZ * normalZ);
    f32 normalY = plane->vy;
    f32 length = sqrtf(normalY * normalY + horizontal * horizontal);
    Angle pitch;
    Angle yaw;
    /* Separate comparisons retain the Original's uninitialized angles for NaN. */
    if (plane->vy >= 0.0f)
        pitch = -(s32)(10430.38043493439 * acosf(horizontal / length));
    if (plane->vy < 0.0f)
        pitch = (s32)(10430.38043493439 * acosf(horizontal / length));
    if (plane->vx >= 0.0f)
        yaw = (s32)(10430.38043493439 * acosf(plane->vz / horizontal));
    if (plane->vx < 0.0f)
        yaw = -(s32)(10430.38043493439 * acosf(plane->vz / horizontal));
    njTranslate(matrix, plane->px, plane->py, plane->pz);
    njRotateY(matrix, yaw);
    njRotateX(matrix, pitch);
    njScale(matrix, 1.0f, 1.0f, -1.0f);
    njRotateX(matrix, -pitch);
    njRotateY(matrix, -yaw);
    njTranslate(matrix, -plane->px, -plane->py, -plane->pz);
}
// Append a Y rotation to the supplied matrix or the current matrix.
void njRotateY(NJS_MATRIX *matrix, Angle angle)
{
    Mtx rotation;
    MtxPtr current = matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m;
    PSMTXRotRad(rotation, 'y', (f32)NJM_ANG_RAD((f64)angle));
    PSMTXConcat(current, rotation, current);
}
