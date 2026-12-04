#include <MAIN/ninja_matrix_local.h>
// Append a Z rotation to the supplied matrix or the current matrix.
void njRotateZ(NJS_MATRIX *matrix, Angle angle)
{
    Mtx rotation;
    MtxPtr current = matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m;
    PSMTXRotRad(rotation, 'z', (f32)(NJM_ANG_RAD((f64)angle)));
    PSMTXConcat(current, rotation, current);
}
