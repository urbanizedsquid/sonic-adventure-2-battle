#include "Dolphin/db.h"
#include "types.h"

// This file is exclusively present in PAL Demo

BOOL Hu_IsStub(void)
{
	return TRUE;
}

void DBInitComm(vu8** a, MTRCallbackType b)
{
	return;
}

void DBInitInterrupts(void)
{
	return;
}

int DBQueryData(void)
{
	return 0;
}

BOOL DBRead(void* buffer, int count)
{

	return FALSE;
}

BOOL DBWrite(const void* src, int size)
{
	return FALSE;
}

void DBOpen(void)
{
	return;
}

void DBClose(void)
{
	return;
}
