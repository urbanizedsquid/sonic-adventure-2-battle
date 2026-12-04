#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>
extern void *MAlloc(u32);
// Return indices ordered by ascending value using a Shell sort on a temporary copy.
void SortCartCourseIndices(const float *values, int count, int *indices)
{
    long i;
    int gap;
    int j;
    float *sorted = MAlloc(count * sizeof(float));
    for (i = 0; i < count; i++) {
        indices[i] = i;
        sorted[i] = values[i];
    }
    for (gap = count / 2; gap > 0; gap /= 2) {
        for (i = gap; i < count; i++) {
            for (j = i - gap; j >= 0 && sorted[j] > sorted[j + gap]; j -= gap) {
                float value = sorted[j];
                int index = indices[j];
                sorted[j] = sorted[j + gap];
                indices[j] = indices[j + gap];
                sorted[j + gap] = value;
                indices[j + gap] = index;
            }
        }
    }
    syFree(sorted);
}
