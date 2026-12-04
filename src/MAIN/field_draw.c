/** Draws world-space debug markers for fields and collision volumes. */
#include "assets/main/field_draw.inc"

#include <samt/core.h>
#include "MAIN/chaos_drive_local.h"

/** Marks the positive end of each axis in red, green, or blue so its orientation can be read in the stage. */
void DrawFieldAxisCross(const NJS_POINT3 *point, f32 size)
{
    LineARGB second;
    LineARGB first;
    u32 *endColor = &second.word;
    f32 radius;
    first.channel.a = 0;
    first.channel.r = 0;
    first.channel.g = 0;
    first.channel.b = 0;
    second.channel.a = 255;
    second.channel.r = 255;
    second.channel.g = 0;
    second.channel.b = 0;
    radius = size * fieldAxisHalfExtentScale;
    line_draw_colored(&first.word, endColor, point->x - radius, point->y, point->z,
                      point->x + radius, point->y, point->z);
    first.channel.a = 0;
    first.channel.r = 0;
    first.channel.g = 0;
    first.channel.b = 0;
    second.channel.a = 255;
    second.channel.r = 0;
    second.channel.g = 255;
    second.channel.b = 0;
    line_draw_colored(&first.word, endColor, point->x, point->y - radius, point->z, point->x,
                      point->y + radius, point->z);
    first.channel.a = 0;
    first.channel.r = 0;
    first.channel.g = 0;
    first.channel.b = 0;
    second.channel.a = 255;
    second.channel.r = 0;
    second.channel.g = 0;
    second.channel.b = 255;
    line_draw_colored(&first.word, endColor, point->x, point->y, point->z - radius, point->x,
                      point->y, point->z + radius);
}

/** Draws a debug marker mesh with optional rotation and scale while preserving the caller's render controls. */
void DrawFieldMarkerModel(const NJS_POINT3 *position, const Angle3 *angle, const NJS_VECTOR *scale,
                          s32 index)
{
    u32 savedFlags;
    u32 savedAttributes;
    u32 savedControl;
    njPushMatrixEx();
    njTranslateEx(position);
    if (angle) {
        njRotateZ(NULL, angle->z);
        njRotateX(NULL, angle->x);
        njRotateY(NULL, angle->y);
    }
    if (scale)
        gjScaleCurrentMatrix(scale);
    savedAttributes = chunkAttributeState;
    savedControl = chunkControlState;
    savedFlags = ninjaControl3DFlags;
    OffControl3D(0x220);
    OnControl3D(0x810);
    SetConstantAttrBits(0x800, 0);
    constant_material_set(fieldAxisHalfExtentScale, fieldMarkerMaterialRgb,
                          fieldMarkerMaterialRgb, fieldMarkerMaterialRgb);
    njCnkDrawCachedObject(fieldDebugObjects[index]);
    constant_material_set(fieldMarkerMaterialClear, fieldMarkerMaterialClear,
                          fieldMarkerMaterialClear, fieldMarkerMaterialClear);
    ninjaControl3DFlags = savedFlags;
    chunkAttributeState = savedAttributes;
    chunkControlState = savedControl;
    njPopMatrixEx();
}

const f32 fieldAxisHalfExtentScale __attribute__((aligned(8))) = 0.5f;
const f32 fieldMarkerMaterialRgb = ASSET_fieldMarkerMaterialRgb;
const f32 fieldMarkerMaterialClear = ASSET_fieldMarkerMaterialClear;

#include <samt/core.h>
#include <samt/ninja/njchunk.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} FieldNormalVertex;
typedef struct {
    Uint16 command;
    Uint16 size;
    Uint32 diffuse;
} FieldDiffuseMaterial;
size_assert(FieldDiffuseMaterial, 8);
#define MAIN_VERTEX_HEADER(N,W,K) ((((N)*(W)+1u)<<16)|(K))
#define MAIN_VERTEX_COUNT(N,O) (((Uint32)(N)<<16)|(O))
typedef struct {
    Uint32 header;
    Uint32 range;
    FieldNormalVertex vertices[10];
    Uint32 end;
} FieldNormalStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    FieldNormalVertex vertices[8];
    Uint32 end;
} FieldNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    FieldNormalVertex vertices[18];
    Uint32 end;
} FieldNormalStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    FieldNormalVertex vertices[4];
    Uint32 end;
} FieldNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    FieldNormalVertex vertices[134];
    Uint32 end;
} FieldNormalStream134;
typedef struct {
    Uint32 header;
    Uint32 range;
    FieldNormalVertex vertices[64];
    Uint32 end;
} FieldNormalStream64;
typedef struct {
    Uint32 header;
    Uint32 range;
    FieldNormalVertex vertices[25];
    Uint32 end;
} FieldNormalStream25;

/* 0x80183730 polygon_stream, 80 bytes. */
struct {
    FieldDiffuseMaterial material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[31];
    Uint16 end;
} fieldDebugSlot0Polygons = {ASSET_fieldDebugSlot0Polygons};

/* 0x80183780 normal_vertex_stream, 252 bytes. */
FieldNormalStream10 fieldDebugSlot0Vertices = {ASSET_fieldDebugSlot0Vertices};

/* 0x8018387C NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL fieldDebugSlot0Model = {(Sint32 *)&fieldDebugSlot0Vertices,
                                      (Sint16 *)&fieldDebugSlot0Polygons,
                                      {0.0f, 0.166666999f, -0.0f},
                                      1.41421294f};

/* 0x80183894 NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT fieldDebugSlot0Object = {NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL |
                                            NJD_EVAL_BREAK,
                                        &fieldDebugSlot0Model,
                                        {0.0f, 0.0f, 0.0f},
                                        {0, 0, 0},
                                        {1.0f, 1.0f, 1.0f},
                                        NULL,
                                        NULL,
                                        0.0f};

/* 0x801838CC polygon_stream, 60 bytes. */
struct {
    FieldDiffuseMaterial material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[21];
    Uint16 end;
} fieldDebugBoxPolygons = {ASSET_fieldDebugBoxPolygons};

/* 0x80183908 normal_vertex_stream, 204 bytes. */
FieldNormalStream8 field_normal_stream8 = {ASSET_field_normal_stream8};

/* 0x801839D4 NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL fieldDebugBoxModel = {(Sint32 *)&field_normal_stream8,
                                    (Sint16 *)&fieldDebugBoxPolygons,
                                    {0.0f, 0.0f, 0.0f},
                                    0.707107008f};

/* 0x801839EC NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT fieldDebugBoxObject = {NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL |
                                          NJD_EVAL_BREAK,
                                      &fieldDebugBoxModel,
                                      {0.0f, 0.0f, 0.0f},
                                      {0, 0, 0},
                                      {1.0f, 1.0f, 1.0f},
                                      NULL,
                                      NULL,
                                      0.0f};

/* 0x80183A24 polygon_stream, 120 bytes. */
struct {
    FieldDiffuseMaterial material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[51];
    Uint16 end;
} fieldDebugCylinderPolygons = {ASSET_fieldDebugCylinderPolygons};

/* 0x80183A9C normal_vertex_stream, 444 bytes. */
FieldNormalStream18 fieldDebugCylinderVertices = {ASSET_fieldDebugCylinderVertices};

/* 0x80183C58 NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL fieldDebugCylinderModel = {(Sint32 *)&fieldDebugCylinderVertices,
                                         (Sint16 *)&fieldDebugCylinderPolygons,
                                         {0.0f, 0.0f, -0.0f},
                                         1.41421294f};

/* 0x80183C70 NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT fieldDebugCylinderObject = {NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG |
                                               NJD_EVAL_UNIT_SCL | NJD_EVAL_BREAK,
                                           &fieldDebugCylinderModel,
                                           {0.0f, 0.0f, 0.0f},
                                           {0, 0, 0},
                                           {1.0f, 1.0f, 1.0f},
                                           NULL,
                                           NULL,
                                           0.0f};

/* 0x80183CA8 polygon_stream, 28 bytes. */
struct {
    FieldDiffuseMaterial material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[5];
    Uint16 end;
} fieldDebugSlot3Polygons = {ASSET_fieldDebugSlot3Polygons};

/* 0x80183CC4 normal_vertex_stream, 108 bytes. */
FieldNormalStream4 field_normal_stream4 = {ASSET_field_normal_stream4};

/* 0x80183D30 NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL fieldDebugSlot3Model = {
    (Sint32 *)&field_normal_stream4, (Sint16 *)&fieldDebugSlot3Polygons, {0.0f, 0.0f, 0.0f}, 1.0f};

/* 0x80183D48 NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT fieldDebugSlot3Object = {NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL |
                                            NJD_EVAL_BREAK,
                                        &fieldDebugSlot3Model,
                                        {0.0f, 0.0f, 0.0f},
                                        {0, 0, 0},
                                        {1.0f, 1.0f, 1.0f},
                                        NULL,
                                        NULL,
                                        0.0f};

/* 0x80183D80 polygon_stream, 684 bytes. */
struct {
    FieldDiffuseMaterial material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[333];
    Uint16 end;
} fieldDebugSpherePolygons = {ASSET_fieldDebugSpherePolygons};

/* 0x8018402C normal_vertex_stream, 3228 bytes. */
FieldNormalStream134 fieldDebugSphereVertices = {ASSET_fieldDebugSphereVertices};

/* 0x80184CC8 NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL fieldDebugSphereModel = {(Sint32 *)&fieldDebugSphereVertices,
                                       (Sint16 *)&fieldDebugSpherePolygons,
                                       {0.0f, 0.0f, -0.0f},
                                       1.41421294f};

/* 0x80184CE0 NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT fieldDebugSphereObject = {NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL |
                                             NJD_EVAL_BREAK,
                                         &fieldDebugSphereModel,
                                         {0.0f, 0.0f, 0.0f},
                                         {0, 0, 0},
                                         {1.0f, 1.0f, 1.0f},
                                         NULL,
                                         NULL,
                                         0.0f};

/* 0x80184D18 polygon_stream, 324 bytes. */
struct {
    FieldDiffuseMaterial material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[153];
    Uint16 end;
} fieldDebugSlot5Polygons = {ASSET_fieldDebugSlot5Polygons};

/* 0x80184E5C normal_vertex_stream, 1548 bytes. */
FieldNormalStream64 fieldDebugSlot5Vertices = {ASSET_fieldDebugSlot5Vertices};

/* 0x80185468 NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL fieldDebugSlot5Model = {(Sint32 *)&fieldDebugSlot5Vertices,
                                      (Sint16 *)&fieldDebugSlot5Polygons,
                                      {0.0f, 0.0f, 0.0f},
                                      1.55563498f};

/* 0x80185480 NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT fieldDebugSlot5Object = {NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL |
                                            NJD_EVAL_BREAK,
                                        &fieldDebugSlot5Model,
                                        {0.0f, 0.0f, 0.0f},
                                        {0, 0, 0},
                                        {1.0f, 1.0f, 1.0f},
                                        NULL,
                                        NULL,
                                        0.0f};

/* 0x801854B8 polygon_stream, 132 bytes. */
struct {
    FieldDiffuseMaterial material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[57];
    Uint16 end;
} fieldDebugSlot6Polygons = {ASSET_fieldDebugSlot6Polygons};

/* 0x8018553C normal_vertex_stream, 612 bytes. */
FieldNormalStream25 fieldDebugSlot6Vertices = {ASSET_fieldDebugSlot6Vertices};

/* 0x801857A0 NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL fieldDebugSlot6Model = {(Sint32 *)&fieldDebugSlot6Vertices,
                                      (Sint16 *)&fieldDebugSlot6Polygons,
                                      {0.0f, 0.198193997f, -0.165249005f},
                                      1.14093995f};

/* 0x801857B8 NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT fieldDebugSlot6Object = {NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL |
                                            NJD_EVAL_BREAK,
                                        &fieldDebugSlot6Model,
                                        {0.0f, 0.0f, 0.0f},
                                        {0, 0, 0},
                                        {1.0f, 1.0f, 1.0f},
                                        NULL,
                                        NULL,
                                        0.0f};

NJS_CNK_OBJECT *fieldDebugObjects[] = {
    &fieldDebugSlot0Object, &fieldDebugBoxObject,    &fieldDebugCylinderObject,
    &fieldDebugSlot3Object, &fieldDebugSphereObject, &fieldDebugSlot5Object,
    &fieldDebugSlot6Object,
};
