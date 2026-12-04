

/* Editable Chao lobby Ginja/basic model resources. Original labels retain addresses. */
#include <stddef.h>
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/land.h"
/* The GameCube Basic model uses 24-byte meshset records. */
typedef struct {
    NJS_POINT3 *points;
    NJS_VECTOR *normals;
    Sint32 nbPoint;
    NJS_MESHSET_GC24 *meshsets;
    NJS_MATERIAL *mats;
    Uint16 nbMeshset;
    Uint16 nbMat;
    NJS_POINT3 center;
    Float r;
} LobbyBasicModel;

size_assert(LobbyBasicModel, 0x28);
typedef char LobbyBasicModelMeshsetsOffset[(offsetof(LobbyBasicModel, meshsets) == 0x0C) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command,((count)>>8)&255,(count)&255
#define GX_INDEX3_16(position,normal_or_color,uv) ((position)>>8)&255,(position)&255,((normal_or_color)>>8)&255,(normal_or_color)&255,((uv)>>8)&255,(uv)&255
#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255
#include "src/chao/race/assets/dark_land_data/bindings.inc"

#include "src/chao/race/assets/dark_land_data/dark_race_scene_prolog_and_geometry.inc"

#include "src/chao/race/assets/dark_land_data/dark_course_geometry_and_land_table.inc"
