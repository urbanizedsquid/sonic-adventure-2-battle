#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct DeferredMode {
    s32 nextMode;
} DeferredMode;

#define DEFERRED(tp) ((DeferredMode *)(tp)->awp)
extern task **SpringTasks;
extern s32 SpringTaskCount;
// Consume the pending spring mode and restore the empty marker.
void SpringApplyMode(task *tp)
{
    if (DEFERRED(tp)->nextMode != -1) {
        tp->twp->mode = (s8)DEFERRED(tp)->nextMode;
        DEFERRED(tp)->nextMode = -1;
    }
}

void SpringSetMode(task *tp, int mode)
{
    DEFERRED(tp)->nextMode = mode;
}
// Return the first free slot for the spring in the 32-entry task table.
task **SpringRegisterTask(task *tp)
{
    int i;

    if (SpringTasks == NULL) {
        SpringTasks = syCalloc(32, sizeof(task *));
        for (i = 0; i < 32; i++)
            SpringTasks[i] = NULL;
    }
    if (SpringTasks != NULL && tp != NULL) {
        for (i = 0; i < 32; i++) {
            if (SpringTasks[i] == NULL) {
                SpringTaskCount++;
                SpringTasks[i] = tp;
                return &SpringTasks[i];
            }
        }
    }
    if (SpringTaskCount == 0 && SpringTasks != NULL) {
        syFree(SpringTasks);
        SpringTasks = NULL;
    }
    return NULL;
}
// Remove the spring and release the table when its last entry is gone.
void SpringRegistryRemove(task *tp)
{
    int i;

    if (SpringTasks) {
        for (i = 0; i < 32; i++) {
            if (SpringTasks[i] == tp) {
                SpringTaskCount--;
                SpringTasks[i] = NULL;
                break;
            }
        }
    }
    if (SpringTaskCount == 0 && SpringTasks != NULL) {
        syFree(SpringTasks);
        SpringTasks = NULL;
    }
}

s32 SpringTaskCount;
task **SpringTasks;
