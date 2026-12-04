#ifndef MAIN_NINJA_TEXTURE_FILE_LOCAL_H
#define MAIN_NINJA_TEXTURE_FILE_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <stl/stddef.h>

/* Same opaque tag and provider contracts used by subprogram_local.h. */
typedef struct FileHandle FileHandle;
typedef char texture_file_pointer_assert[sizeof(FileHandle *) == 4 ? 1 : -1];
typedef char texture_file_error_size_assert[sizeof(NJS_TEXERRSTAT) == 0x20 ? 1 : -1];
typedef char texture_file_error_code_assert[offsetof(NJS_TEXERRSTAT, texerr) == 8 ? 1 : -1];
extern NJS_TEXERRSTAT ninjaTextureErrorStatus;
void ClearTextureError(void);
FileHandle *GdfsOpenFile(const char *, s32);
s32 GdfsGetSectorCount(FileHandle *, s32 *);
void gdFsClose(FileHandle *);
s32 gdFsRead(FileHandle *, s32, void *);
s32 GdfsReadTextureFile(const char *path, void *destination, s32 capacity);
#endif
