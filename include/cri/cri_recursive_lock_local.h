#ifndef MAIN_CRI_RECURSIVE_LOCK_LOCAL_H
#define MAIN_CRI_RECURSIVE_LOCK_LOCAL_H
#include "MAIN/cri_server_callbacks.h"

/* First word of the separately retained eight-byte Original span. Nested
 * hooks can reenter the lock; Original re-reads the count after updating it. */
extern volatile s32 criRecursiveLockDepth;
void ADXCRS_Unlock(void);
void ADXCRS_Lock(void);
void ADXCRS_Init(void);
#endif
