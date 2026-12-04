#include <common/credits.h>
#include <samt/sonic/task.h>

size_assert(CreditState, 16);

task *CardTextManager __attribute__((aligned(8)));
EventMode EventCreditRollMode;
CreditState EventCreditScrollState;
int EventActiveCreditRowCount;
CreditRow *EventActiveCreditRows;
task *EventCreditRollTask;
f32 EventCreditRollFrame;
f32 EventCreditScrollSpeed;
int EventCreditRollActive;
