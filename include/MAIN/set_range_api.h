#ifndef MAIN_SET_RANGE_API_H
#define MAIN_SET_RANGE_API_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *task);
int32_t CheckRangeOutWithR(task *task, float radius);

#endif
