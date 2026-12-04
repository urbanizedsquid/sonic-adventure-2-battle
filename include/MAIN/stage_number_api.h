#ifndef MAIN_STAGE_NUMBER_API_H
#define MAIN_STAGE_NUMBER_API_H

/* Original returns the sign-extended stage halfword in a32-bit register. */
typedef signed long StageNumberQuery(void);
extern StageNumberQuery GetStageNum;

#endif
