/* Reused from work/runtime/revision02/final/ChaoStgKarate_12.c */
#include <chao/karate/karate_runtime.h>


/* Write the midpoint only when both competitors exist. */
void AL_KarateGetFighterMidpoint(NJS_POINT3 *output)
{
    u8 stackPadding[8]; // stack padding
    const NJS_POINT3 *left;
    const NJS_POINT3 *right;

    if (!al_karate_arena_scenery_word_state->left || !al_karate_arena_scenery_word_state->right)
        return;

    left = &al_karate_arena_scenery_word_state->left->twp->pos;
    right = &al_karate_arena_scenery_word_state->right->twp->pos;
    output->x = 0.5f * (left->x + right->x);
    output->y = 0.5f * (left->y + right->y);
    output->z = 0.5f * (left->z + right->z);
}
