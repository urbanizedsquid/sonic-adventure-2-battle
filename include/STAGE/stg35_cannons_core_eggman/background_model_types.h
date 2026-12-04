#ifndef STG35_BACKGROUND_MODEL_TYPES_H
#define STG35_BACKGROUND_MODEL_TYPES_H

#include <OBJECT/chunk_geometry.h>
#include <include/STAGE/stg35_cannons_core_eggman/background_uv_program.h>

typedef struct CnkDiffuseStream8 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

typedef struct BackgroundUvProgram5 {
    Sint16 stripCount;
    Sint16 stride;
    BackgroundUvStrip strip0;
    BackgroundUvStrip strip1;
    BackgroundUvStrip strip2;
    BackgroundUvStrip strip3;
    BackgroundUvStrip strip4;
} BackgroundUvProgram5;
size_assert(BackgroundUvProgram5, 104);

#endif
