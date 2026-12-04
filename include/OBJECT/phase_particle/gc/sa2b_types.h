#ifndef __SA2B_TYPES_H_
#define __SA2B_TYPES_H_

#include <OBJECT/phase_particle/gc/core.h>
#include <OBJECT/phase_particle/gc/ninja.h>

#define OFFSET_OF(type, field) ((uintptr_t)&(((type*)(NULL))->field))

#define artificial_padding(lastOffset, nextOffset, typeOfLastMember) \
u8 __padding##lastOffset[(nextOffset) - (lastOffset) - sizeof(typeOfLastMember)]

#endif // !__SA2B_TYPES_H_
