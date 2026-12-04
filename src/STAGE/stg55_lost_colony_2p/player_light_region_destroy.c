#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern void SetPlayerLightIndex(s32, s32);
void PlayerLightRegionDestroy(task *tp)
{
    int i;
    for (i = 0; i < 2; ++i) {
        if (playertwp[i] && ((signed char *)&tp->work)[i]) {
            ((signed char *)&tp->work)[i] = 0;
            SetPlayerLightIndex(i, i);
        }
    }
}
