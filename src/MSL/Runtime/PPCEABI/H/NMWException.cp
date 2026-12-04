#include "PowerPC_EABI_Support/Runtime/MWCPlusLib.h"
#include "PowerPC_EABI_Support/Runtime/NMWException.h"
#include <stdlib.h>

#pragma exceptions on

#define ARRAY_HEADER_SIZE 8

class __partial_array_destructor {
private:
	void* p;
	size_t size;
	size_t n;
	ConstructorDestructor dtor;

public:
	size_t i;

	__partial_array_destructor(void* array, size_t elementsize, size_t nelements, ConstructorDestructor destructor)
	{
		p    = array;
		size = elementsize;
		n    = nelements;
		dtor = destructor;
		i    = n;
	}

	/** Unwind only the constructed prefix in reverse if array construction ends early. */
	~__partial_array_destructor()
	{
		char* ptr;

		if (i < n && dtor) {
			for (ptr = (char*)p + size * i; i > 0; i--) {
				ptr -= size;
				DTORCALL_COMPLETE(dtor, ptr);
			}
		}
	}
};

namespace std {

static void dthandler()
{
	abort();
}

static terminate_handler thandler = dthandler;

static void duhandler()
{
	terminate();
}

static unexpected_handler uhandler = duhandler;

terminate_handler set_terminate(terminate_handler newHandler)
{
	terminate_handler oldHandler = thandler;

	thandler = newHandler;
	return oldHandler;
}

void terminate()
{
	TRAP_UNIMPLEMENTED;
}

unexpected_handler set_unexpected(unexpected_handler newHandler)
{
	unexpected_handler oldHandler = uhandler;

	uhandler = newHandler;
	return oldHandler;
}

void unexpected()
{
	TRAP_UNIMPLEMENTED;
}

} // namespace std

char __throw_catch_compare(const char* throwtype, const char* catchtype, s32* offset_result)
{
	TRAP_UNIMPLEMENTED;
}

/** Save the element size and count ahead of the first element for delete[]. */
extern void* __construct_new_array(void* block, ConstructorDestructor ctor, ConstructorDestructor dtor, size_t size, size_t n)
{
	char* ptr;

	if ((ptr = (char*)block) != 0L) {
		size_t* p = (size_t*)ptr;

		p[0] = size;
		p[1] = n;
		ptr += ARRAY_HEADER_SIZE;

		if (ctor) {
			__partial_array_destructor pad(ptr, size, n, dtor);
			char* p;

			for (pad.i = 0, p = (char*)ptr; pad.i < n; pad.i++, p += size) {
				CTORCALL_COMPLETE(ctor, p);
			}
		}
	}
	return ptr;
}

/** Construct elements in caller-owned storage with no array allocation header. */
extern void __construct_array(void* ptr, ConstructorDestructor ctor, ConstructorDestructor dtor, size_t size, size_t n)
{
	__partial_array_destructor pad(ptr, size, n, dtor);
	char* p;

	for (pad.i = 0, p = (char*)ptr; pad.i < n; pad.i++, p += size) {
		CTORCALL_COMPLETE(ctor, p);
	}
}

/** Destroy elements in reverse order while leaving the caller's storage in place. */
extern void __destroy_arr(void* block, ConstructorDestructor* dtor, size_t size, size_t n)
{
	char* p;

	for (p = (char*)block + size * n; n > 0; n--) {
		p -= size;
		DTORCALL_COMPLETE(dtor, p);
	}
}

/** Read the array header, destroy elements in reverse and release the original allocation. */
extern void __destroy_new_array(void* block, ConstructorDestructor dtor)
{
	if (block) {
		if (dtor) {
			size_t i, objects, objectsize;
			char* p;

			objectsize = *(size_t*)((char*)block - ARRAY_HEADER_SIZE);
			objects    = ((size_t*)((char*)block - ARRAY_HEADER_SIZE))[1];
			p          = (char*)block + (objectsize * objects);

			for (i = 0; i < objects; i++) {
				p -= objectsize;
				DTORCALL_COMPLETE(dtor, p);
			}
		}

		::operator delete[]((char*)block - ARRAY_HEADER_SIZE);
	}
}

void __destroy_new_array2(void)
{
	TRAP_UNIMPLEMENTED;
}
