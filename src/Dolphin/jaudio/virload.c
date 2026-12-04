/** Resolve sequence handles through BARC metadata and read their byte ranges from the companion archive. */

#include "jaudio/virload.h"

#include "jaudio/aictrl.h"
#include "jaudio/dvdthread.h"

#include <stddef.h>
#include <string.h>

#define JV_DIR_NAME_LENGTH (16)
static char JV_DIR_NAME[JV_DIR_NAME_LENGTH][64];

#define JV_ARC_NAME_LENGTH (16)
static char JV_ARC_NAME[JV_ARC_NAME_LENGTH][32];

#define JV_ARC_LENGTH ()
static Barc* JV_ARC[16]; // Pointers to BARC metadata (*.hed). In practice, just the first element points to pikiseq.hed.

static u32 JV_CURRENT_ARCS = 0; // TODO: type unknown, init unclear

void JV_InitHeader(immut char* fileName)
{
	TRAP_UNIMPLEMENTED;
}

/** Register caller-supplied BARC metadata or read it from disc, then remember the archive directory. */
BOOL JV_InitHeader_M(immut char* fileName, u8* barcData, u8* archiveWork)
{
	STACK_PAD_VAR(1);
	immut char** REF_fileName = &fileName;
	if (!barcData) {
		// if no barc data, read from disk
		u32 fileSize = DVDT_CheckFile(fileName);
		if (fileSize == FALSE) {
			return FALSE;
		}

		barcData = (u8*)OSAlloc2(fileSize);
		if (!barcData) {
			return FALSE;
		}

		u32 loadStatus = DVDT_LoadFile(fileName, barcData);
		if (loadStatus == FALSE) {
			return FALSE;
		}
	}

	u32 dirSeparatorIndex = strlen(fileName) - 1;

	for (dirSeparatorIndex; dirSeparatorIndex > 0; dirSeparatorIndex--) {
		if (fileName[dirSeparatorIndex] == '/') {
			break;
		}
	}

	if (dirSeparatorIndex == 0) {
		strcpy(JV_DIR_NAME[JV_CURRENT_ARCS], "/");
	} else {
		strncpy(JV_DIR_NAME[JV_CURRENT_ARCS], fileName, dirSeparatorIndex);
	}

	strcpy(JV_ARC_NAME[JV_CURRENT_ARCS], &fileName[dirSeparatorIndex + 1]);

	JV_ARC[JV_CURRENT_ARCS]           = (Barc*)barcData;
	JV_ARC[JV_CURRENT_ARCS]->meta._04 = (u32)archiveWork;

	JV_CURRENT_ARCS++;
	return TRUE;
}

u32 JV_GetArchiveHandle(immut char* archiveName)
{
	u32 archiveIndex;

	for (archiveIndex = 0; archiveIndex < JV_CURRENT_ARCS; ++archiveIndex) {
		if (!strcmp(archiveName, JV_ARC_NAME[archiveIndex])) {
			break;
		}
	}
	if (archiveIndex != JV_CURRENT_ARCS) {
		return archiveIndex * 0x10000;
	}
	return -1;
}

void JV_GetLogicalHandleS(immut char* dirName, immut char* fileName)
{
	TRAP_UNIMPLEMENTED;
}

void JV_GetLogicalHandle(immut char* logicalPath)
{
	TRAP_UNIMPLEMENTED;
	static DVDFileInfo finfo;
}

void JV_GetHandle(u32 handle)
{
	TRAP_UNIMPLEMENTED;
}

/** Decode the archive and entry indices and follow aliases to the entry containing the data. */
BarcEntry* JV_GetRealHandle(u32 handle)
{
	u32 unusedIndex;
	Barc* archiveHeader;
	u16 arcIdx;
	u16 seqIdx;

	seqIdx = (handle & 0x0000ffff);
	arcIdx = (handle & 0xffff0000) >> 16;

	if (arcIdx >= JV_CURRENT_ARCS) {
		return 0;
	}
	archiveHeader = JV_ARC[arcIdx];
	if (!archiveHeader) {
		return NULL;
	}
	if (seqIdx >= archiveHeader->meta.seqCount) {
		return NULL;
	}

	BarcEntry* entry = (&archiveHeader[seqIdx].entry) + 1;
	while (entry->isDummy != 0xFFFF) {
		entry = (&archiveHeader[entry->isDummy].entry) + 1;
	}

	return entry;
}

u32 JV_CheckSize(u32 handle)
{
	BarcEntry* entry;

	entry = JV_GetRealHandle(handle);
	if (!entry)
		return 0;
	return entry->size;
}

void __JV_Callback(u32 callbackArg)
{
}

/** Read a slice of the resolved archive entry and wait for DVD completion. */
u32 JV_LoadFile(u32 handle, u8* dst, u32 offset, u32 length)
{
	BarcEntry* unusedEntry;
	u32 sourceOffset;
	char path[128];
	volatile u32 loadStatus;

	u32* REF_handle = &handle;
	u8** REF_dst    = &dst;
	u32* REF_length = &length;

	u32 archiveIndex = handle >> 16;
	loadStatus      = 0;

	sourceOffset = JV_GetRealHandle(handle)->offset;
	sourceOffset += offset;
	u32* REF_src = &sourceOffset;

	strcpy(path, JV_DIR_NAME[archiveIndex]);
	strcat(path, "/");
	strcat(path, JV_ARC[archiveIndex]->meta.arcName);
	DVDT_LoadtoDRAM(0, path, (u32)dst, sourceOffset, length, (u32*)&loadStatus, NULL);

	while (loadStatus == 0) {
		;
	}

	STACK_PAD_VAR(2);
	return loadStatus;
}

u32 JV_LoadFile_Async2(u32 handle, u8* dst, u32 offset, u32 length, void (*callback)(u32), u32 owner)
{
	static u32 isFirstCall = TRUE;
	STACK_PAD_VAR(1);
	u32 archiveIndex;
	u32 sourceOffset;
	char path[128];
	u32* REF_handle = &handle;
	u8** REF_dst    = &dst;
	u32* REF_length = &length;
	STACK_PAD_VAR(3);

	archiveIndex = handle >> 16;
	sourceOffset = JV_GetRealHandle(handle)->offset;
	sourceOffset += offset;
	u32* REF_src = &sourceOffset;

	strcpy(path, JV_DIR_NAME[archiveIndex]);
	strcat(path, "/");
	strcat(path, JV_ARC[archiveIndex]->meta.arcName);

	DVDT_LoadtoDRAM(owner, path, (u32)dst, sourceOffset, length, NULL, callback);
	return length;
}

void JV_GetMemoryFile(u32 handle)
{
	TRAP_UNIMPLEMENTED;
}
