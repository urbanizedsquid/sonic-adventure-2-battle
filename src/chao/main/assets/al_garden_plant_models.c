#include <chao/shared/al_garden_item_models.h>
#include "assets/ChaoMain/al_garden_plant_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

Sint16 al_seed_morimori_root_polygons[244] = {
ASSET_al_seed_morimori_root_polygons
};

typedef char NJS_CNK_MODELLayout[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char NJS_CNK_OBJECTLayout[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[41];
    Uint32 end;
} CnkNormalStream41;
typedef char CnkNormalStream41Layout[(
    sizeof(CnkNormalStream41) == 996 &&
    offsetof(CnkNormalStream41, header) == 0 &&
    offsetof(CnkNormalStream41, range) == 4 &&
    offsetof(CnkNormalStream41, vertices) == 8 &&
    offsetof(CnkNormalStream41, end) == 992
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef char CnkNormalStream40Layout[(
    sizeof(CnkNormalStream40) == 972 &&
    offsetof(CnkNormalStream40, header) == 0 &&
    offsetof(CnkNormalStream40, range) == 4 &&
    offsetof(CnkNormalStream40, vertices) == 8 &&
    offsetof(CnkNormalStream40, end) == 968
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef char CnkNormalStream31Layout[(
    sizeof(CnkNormalStream31) == 756 &&
    offsetof(CnkNormalStream31, header) == 0 &&
    offsetof(CnkNormalStream31, range) == 4 &&
    offsetof(CnkNormalStream31, vertices) == 8 &&
    offsetof(CnkNormalStream31, end) == 752
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef char CnkNormalStream36Layout[(
    sizeof(CnkNormalStream36) == 876 &&
    offsetof(CnkNormalStream36, header) == 0 &&
    offsetof(CnkNormalStream36, range) == 4 &&
    offsetof(CnkNormalStream36, vertices) == 8 &&
    offsetof(CnkNormalStream36, end) == 872
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CnkNormalStream28Layout[(
    sizeof(CnkNormalStream28) == 684 &&
    offsetof(CnkNormalStream28, header) == 0 &&
    offsetof(CnkNormalStream28, range) == 4 &&
    offsetof(CnkNormalStream28, vertices) == 8 &&
    offsetof(CnkNormalStream28, end) == 680
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CnkNormalStream27Layout[(
    sizeof(CnkNormalStream27) == 660 &&
    offsetof(CnkNormalStream27, header) == 0 &&
    offsetof(CnkNormalStream27, range) == 4 &&
    offsetof(CnkNormalStream27, vertices) == 8 &&
    offsetof(CnkNormalStream27, end) == 656
) ? 1 : -1];

CnkNormalStream41 al_seed_morimori_root_vertices = {
ASSET_al_seed_morimori_root_vertices
};

NJS_CNK_MODEL al_seed_morimori_root_model = {
#include "assets/ChaoMain/al_seed_morimori_root_model.inc"
    al_seed_morimori_root_model_fields_0((Sint32*)&al_seed_morimori_root_vertices, al_seed_morimori_root_polygons)
};

NJS_CNK_OBJECT al_seed_morimori_root = {
#include "assets/ChaoMain/al_seed_morimori_root.inc"
    al_seed_morimori_root_fields_0(&al_seed_morimori_root_model, NULL, NULL)
};

Sint16 al_seed_pakupaku_root_polygons[212] = {
ASSET_al_seed_pakupaku_root_polygons
};

CnkNormalStream40 al_seed_pakupaku_root_vertices = {
ASSET_al_seed_pakupaku_root_vertices
};

NJS_CNK_MODEL al_seed_pakupaku_root_model = {
#include "assets/ChaoMain/al_seed_pakupaku_root_model.inc"
    al_seed_pakupaku_root_model_fields_0((Sint32*)&al_seed_pakupaku_root_vertices, al_seed_pakupaku_root_polygons)
};

NJS_CNK_OBJECT al_seed_pakupaku_root = {
#include "assets/ChaoMain/al_seed_pakupaku_root.inc"
    al_seed_pakupaku_root_fields_0(&al_seed_pakupaku_root_model, NULL, NULL)
};

Sint16 al_seed_hero_root_polygons[268] = {
ASSET_al_seed_hero_root_polygons
};

CnkNormalStream31 al_seed_hero_root_vertices = {
ASSET_al_seed_hero_root_vertices
};

NJS_CNK_MODEL al_seed_hero_root_model = {
#include "assets/ChaoMain/al_seed_hero_root_model.inc"
    al_seed_hero_root_model_fields_0((Sint32*)&al_seed_hero_root_vertices, al_seed_hero_root_polygons)
};

NJS_CNK_OBJECT al_seed_hero_root = {
#include "assets/ChaoMain/al_seed_hero_root.inc"
    al_seed_hero_root_fields_0(&al_seed_hero_root_model, NULL, NULL)
};

Sint16 al_seed_dark_root_polygons[270] = {
ASSET_al_seed_dark_root_polygons
};

CnkNormalStream36 al_seed_dark_root_vertices = {
ASSET_al_seed_dark_root_vertices
};

NJS_CNK_MODEL al_seed_dark_root_model = {
#include "assets/ChaoMain/al_seed_dark_root_model.inc"
    al_seed_dark_root_model_fields_0((Sint32*)&al_seed_dark_root_vertices, al_seed_dark_root_polygons)
};

NJS_CNK_OBJECT al_seed_dark_root = {
#include "assets/ChaoMain/al_seed_dark_root.inc"
    al_seed_dark_root_fields_0(&al_seed_dark_root_model, NULL, NULL)
};

Sint16 al_seed_maru_root_polygons[198] = {
ASSET_al_seed_maru_root_polygons
};

CnkNormalStream28 al_seed_maru_root_vertices = {
ASSET_al_seed_maru_root_vertices
};

NJS_CNK_MODEL al_seed_maru_root_model = {
#include "assets/ChaoMain/al_seed_maru_root_model.inc"
    al_seed_maru_root_model_fields_0((Sint32*)&al_seed_maru_root_vertices, al_seed_maru_root_polygons)
};

NJS_CNK_OBJECT al_seed_maru_root = {
#include "assets/ChaoMain/al_seed_maru_root.inc"
    al_seed_maru_root_fields_0(&al_seed_maru_root_model, NULL, NULL)
};

Sint16 al_seed_sankaku_root_polygons[222] = {
ASSET_al_seed_sankaku_root_polygons
};

CnkNormalStream27 al_seed_sankaku_root_vertices = {
ASSET_al_seed_sankaku_root_vertices
};

NJS_CNK_MODEL al_seed_sankaku_root_model = {
#include "assets/ChaoMain/al_seed_sankaku_root_model.inc"
    al_seed_sankaku_root_model_fields_0((Sint32*)&al_seed_sankaku_root_vertices, al_seed_sankaku_root_polygons)
};

NJS_CNK_OBJECT al_seed_sankaku_root = {
#include "assets/ChaoMain/al_seed_sankaku_root.inc"
    al_seed_sankaku_root_fields_0(&al_seed_sankaku_root_model, NULL, NULL)
};

Sint16 al_seed_sikaku_root_polygons[278] = {
ASSET_al_seed_sikaku_root_polygons
};

CnkNormalStream36 al_seed_sikaku_root_vertices = {
ASSET_al_seed_sikaku_root_vertices
};

NJS_CNK_MODEL al_seed_sikaku_root_model = {
#include "assets/ChaoMain/al_seed_sikaku_root_model.inc"
    al_seed_sikaku_root_model_fields_0((Sint32*)&al_seed_sikaku_root_vertices, al_seed_sikaku_root_polygons)
};

NJS_CNK_OBJECT al_seed_sikaku_root = {
#include "assets/ChaoMain/al_seed_sikaku_root.inc"
    al_seed_sikaku_root_fields_0(&al_seed_sikaku_root_model, NULL, NULL)
};

NJS_CNK_OBJECT *al_seed_objects[7] = {
    &al_seed_morimori_root, &al_seed_pakupaku_root, &al_seed_hero_root,
    &al_seed_dark_root, &al_seed_maru_root, &al_seed_sankaku_root,
    &al_seed_sikaku_root,
};
