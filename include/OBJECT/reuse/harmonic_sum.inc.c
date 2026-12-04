/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_task_gc.h>
#include <common/harmonic_term_gc.h>
#include <samt/ninja/njmath.h>
extern const float HarmonicSumZero;
// Sum the sine terms at the supplied phase using each term's amplitude and frequency.
float SumSolidHarmonics(HarmonicTerm *terms, int count, unsigned short phase)
{
    float sum = HarmonicSumZero;
    while (count--) {
        sum += terms->amplitude * njSin(terms->frequency * phase);
        ++terms;
    }
    return sum;
}
