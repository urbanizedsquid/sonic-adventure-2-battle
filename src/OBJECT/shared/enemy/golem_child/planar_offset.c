#include <sa2b_types.h>
#include <samt/ninja/njmath.h>

void GolemPolarPosition(int angle, f32 distance, f32 *x, f32 *z)
{
    * x  =  distance  * njSin(angle);
    * z  =  distance  * njCos(angle);
}
