#include "types.h"
#include <stddef.h>

extern "C" {

void __dc_arr(void)
{
	TRAP_UNIMPLEMENTED;
}

void __del_arr(void)
{
	TRAP_UNIMPLEMENTED;
}

void __new_arr(void)
{
	TRAP_UNIMPLEMENTED;
}

void __init_arr(void)
{
	TRAP_UNIMPLEMENTED;
}

void* __copy(char* dest, char* src, size_t size)
{
	char* p;

	if (dest && size) {
		p = dest;
		do {
			*p++ = *src++;
		} while (--size);
	}

	return (dest);
}
}
