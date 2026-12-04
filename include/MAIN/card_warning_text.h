#ifndef MAIN_CARD_WARNING_TEXT_H
#define MAIN_CARD_WARNING_TEXT_H
#include <samt/core.h>

struct task;

struct task *CreateCardWarning(void);
void CreateCardTextManager(void);
const char *GetCardWarningFormat(s32 kind);
#endif
