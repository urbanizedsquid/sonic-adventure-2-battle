#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

void TriggerCollisionEntryRegisterCollision(task *tp)
{
    CCL_Entry( tp );
}
