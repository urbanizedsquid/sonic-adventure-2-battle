#ifndef OBJECT_CHUNK_NORMAL_STREAM56_H
#define OBJECT_CHUNK_NORMAL_STREAM56_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream56 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12)==300)?1:-1];
typedef char CheckSize_CnkNormalStream56[(sizeof(CnkNormalStream56)==1356)?1:-1];

#endif
