/** Keeps the transient stage status used by checkpoint and result logic. */
#include <MAIN/saved_state.h>

SavedState stageSavedStateStorage;

void InitSavedStatePointer(void)
{
    stageSavedState = &stageSavedStateStorage;
}

SavedState *stageSavedState;
