/* Vector and score comparisons shared by the Karate fighters and camera. */
#include "chao/karate/combat_private.h"
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>

void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);

#pragma optimization_level 0
// Rescale the vector unless its magnitude or the requested length is zero.
void AL_KarateSetVectorLength(NJS_VECTOR *input, f32 length, NJS_VECTOR *output)
{
    NJS_VECTOR vector = *input;

    if (0.0f == length) {
        *output = vector;
    } else if (0.0f == njScalor(&vector)) {
        *output = vector;
    } else {
        njUnitVector(&vector);
        vector.x *= length;
        vector.y *= length;
        vector.z *= length;
        *output = vector;
    }
}
// Return the distance between two points and optionally store their difference.
f32 AL_KaratePointDistance(const NJS_POINT3 *first, const NJS_POINT3 *second, NJS_VECTOR *output)
{
    NJS_VECTOR difference;

    SubtractVectors(first, second, &difference);
    if (output != NULL)
        *output = difference;
    return njScalor(&difference);
}
// Measure the distance between the two active fighters.
f32 AL_KarateGetFighterDistance(void)
{
    NJS_POINT3 *left;
    NJS_POINT3 *right;
    NJS_VECTOR difference;

    if (!al_karate_arena_scenery_word_state->left || !al_karate_arena_scenery_word_state->right)
        return 0.0f;
    left = &al_karate_arena_scenery_word_state->left->twp->pos;
    right = &al_karate_arena_scenery_word_state->right->twp->pos;
    SubtractVectors(right, left, &difference);
    return njScalor(&difference);
}
// Store the fighters' separation vector and return its length.
f32 AL_KarateGetFighterSeparation(NJS_VECTOR *output)
{
    NJS_POINT3 *left;
    NJS_POINT3 *right;

    if (!al_karate_arena_scenery_word_state->left || !al_karate_arena_scenery_word_state->right)
        return 0.0f;
    left = &al_karate_arena_scenery_word_state->left->twp->pos;
    right = &al_karate_arena_scenery_word_state->right->twp->pos;
    SubtractVectors(right, left, output);
    return njScalor(output);
}
// Compare stamina percentages, treating equal rounded values as a draw.
s16 AL_KarateCompareFighterStamina(void)
{
    f32 left;
    f32 right;

    if (!al_karate_arena_scenery_word_state->left_meter || !al_karate_arena_scenery_word_state->right_meter)
        return -1;
    left = 100.0f * AL_KarateGetFighterStaminaRatio(al_karate_arena_scenery_word_state->left);
    right = 100.0f * AL_KarateGetFighterStaminaRatio(al_karate_arena_scenery_word_state->right);
    if (njRoundOff(left) == njRoundOff(right))
        return 2;
    if (left > right)
        return 0;
    return 1;
}
