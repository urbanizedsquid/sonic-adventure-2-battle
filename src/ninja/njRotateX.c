#include <MAIN/ninja_matrix_local.h>
// Append an X rotation to the supplied matrix or the current matrix.
void njRotateX(NJS_MATRIX *matrix, Angle angle)
{
    Mtx rotation;
    MtxPtr current = matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m;
    /* Original converts the full signed32-bit angle to radians; it does not
     * truncate to16 bits as the separate njRotateEx table lookup does. */
    PSMTXRotRad(rotation, 'x', (f32)NJM_ANG_RAD((f64)angle));
    PSMTXConcat(current, rotation, current);
}
