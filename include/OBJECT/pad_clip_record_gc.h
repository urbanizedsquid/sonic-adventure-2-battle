/* Complete observed clipping record: real texture-list pointer at+4,
 * opaque model handle at+C. Unread scalar words retain their exact values. */
#ifndef OBJECT_PADCLIPRECORDGC_H
#define OBJECT_PADCLIPRECORDGC_H
#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include <stddef.h>
typedef struct PadClipRecordGC {
    u32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeModel;
    void *model;
} PadClipRecordGC;
typedef char PadClipRecordGC_size16[sizeof(PadClipRecordGC)==16?1:-1];
typedef char PadClipRecordGC_texture4[offsetof(PadClipRecordGC,textures)==4?1:-1];
typedef char PadClipRecordGC_modelC[offsetof(PadClipRecordGC,model)==12?1:-1];
#endif
