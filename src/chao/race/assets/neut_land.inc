

/* Editable Chao lobby Ginja/basic model resources. Original labels retain addresses. */
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
/* Original GC basic meshsets contain six fields(24bytes), unlike extended SDK28. */
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} LobbyBasicMeshset;
typedef struct {
    NJS_POINT3 *points;
    NJS_VECTOR *normals;
    Sint32 nbPoint;
    LobbyBasicMeshset *meshsets;
    NJS_MATERIAL *mats;
    Uint16 nbMeshset;
    Uint16 nbMat;
    NJS_POINT3 center;
    Float r;
} LobbyBasicModel;
/* GameCube Basic objects reference the actual GC24 mesh/model format.
 * The scene table's canonical ANY_OBJECT is void and supports Basic or Ginja;
 * the drawable portion below retains GJS_OBJECT/GJS_MODEL throughout. */
typedef struct LobbyBasicObject {
    Uint32 evalflags;
    LobbyBasicModel *model;
    NJS_POINT3 pos;
    Angle ang[3];
    Float scl[3];
    struct LobbyBasicObject *child;
    struct LobbyBasicObject *sibling;
    Float re_quat;
} LobbyBasicObject;
#include <stddef.h>
size_assert(LobbyBasicMeshset, 24);
size_assert(LobbyBasicModel, 40);
size_assert(LobbyBasicObject, 56);
static_assert(offsetof(LobbyBasicMeshset, meshes) == 4);
static_assert(offsetof(LobbyBasicMeshset, vertuv) == 20);
static_assert(offsetof(LobbyBasicModel, meshsets) == 12);
static_assert(offsetof(LobbyBasicModel, center) == 24);
static_assert(offsetof(LobbyBasicModel, r) == 36);
static_assert(offsetof(LobbyBasicObject, model) == 4);
static_assert(offsetof(LobbyBasicObject, child) == 44);
static_assert(offsetof(LobbyBasicObject, re_quat) == 52);
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(OBJ_LANDENTRY, 32);
size_assert(OBJ_LANDTABLE, 32);

#include "src/chao/race/assets/neut_land_data/bindings.inc"

#include "src/chao/race/assets/neut_land_data/texture_bindings_and_geometry.inc"

#include "src/chao/race/assets/neut_land_data/al_race_neut_land_082.inc"
