#ifndef CHAO_ALO_BOX_ASSETS_H
#define CHAO_ALO_BOX_ASSETS_H

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} BOX_NORMAL_VERTEX;

typedef struct {
    u32 header;
    u32 range;
    BOX_NORMAL_VERTEX vertices[43];
    u32 end;
} BOX_SPRING_STREAM;

typedef struct {
    u32 header;
    u32 range;
    BOX_NORMAL_VERTEX vertices[4];
    u32 end;
} CnkNormalStream4;

typedef struct {
    u32 header;
    u32 range;
    BOX_NORMAL_VERTEX vertices[6];
    u32 end;
} CnkNormalStream6;

typedef struct {
    u32 header;
    u32 range;
    BOX_NORMAL_VERTEX vertices[12];
    u32 end;
} CnkNormalStream12;

typedef struct {
    u32 header;
    u32 range;
    BOX_NORMAL_VERTEX vertices[36];
    u32 end;
} BOX_NORMAL_STREAM_36;

typedef struct {
    Sint16 part1Polygons[26];
    CnkNormalStream4 part1Vertices;
    NJS_CNK_MODEL part1Model;
    NJS_CNK_OBJECT part1Object;
    Sint16 part2Polygons[38];
    CnkNormalStream6 part2Vertices;
    NJS_CNK_MODEL part2Model;
    NJS_CNK_OBJECT part2Object;
    Sint16 part3Polygons[102];
    CnkNormalStream12 part3Vertices;
    NJS_CNK_MODEL part3Model;
    NJS_CNK_OBJECT part3Object;
    Sint16 springPolygons[132];
    BOX_SPRING_STREAM spring;
} BOX_GARDEN_PREFIX;

typedef struct {
    NJS_CNK_MODEL boundsModel;
    NJS_CNK_OBJECT boundsObject;
    Sint16 meshPolygons[186];
    BOX_NORMAL_STREAM_36 meshVertices;
    NJS_CNK_MODEL meshModel;
    NJS_CNK_OBJECT node;
} BOX_GARDEN_GEOMETRY;

typedef struct {
    NJS_MKEY_F box_garden_keys[25];
    NJS_MKEY_A node2RotationKeys[25];
    NJS_MKEY_A node3RotationKeys[10];
    NJS_MKEY_A node4RotationKeys[10];
    NJS_MKEY_A node5RotationKeys[12];
    NJS_MDATA2 tracks[6];
} BOX_GARDEN_KEYS;

typedef struct {
    f32 springTarget;
    f32 springAcceleration;
    f32 springDamping;
    f32 closingScale;
} BOX_GARDEN_SPRING_PARAMS;

/* The Chao box callbacks use one base address for this contiguous native bank. */
typedef struct {
    BOX_GARDEN_PREFIX prefix;
    NJS_CNK_MODEL springModel;
    BOX_GARDEN_GEOMETRY geometry;
    NJS_CNK_OBJECT animatedNode;
    BOX_GARDEN_KEYS keys;
    NJS_MOTION motion;
    BOX_GARDEN_SPRING_PARAMS spring;
} BOX_GARDEN_ASSETS;

extern BOX_GARDEN_PREFIX box_garden_prefix;
extern NJS_CNK_MODEL alRaceObstacleDisplayModel;
extern BOX_GARDEN_GEOMETRY box_garden_geometry;
extern NJS_CNK_OBJECT al_race_obstacle_box_root;
extern BOX_GARDEN_KEYS box_garden_keys;
extern NJS_MOTION alRaceObstacleMotion;
extern BOX_GARDEN_SPRING_PARAMS box_garden_spring_params;

size_assert(BOX_GARDEN_ASSETS, 0x14F8);
static_assert(offsetof(BOX_GARDEN_ASSETS, springModel) == 0x98C);
static_assert(offsetof(BOX_GARDEN_ASSETS, geometry) == 0x9A4);
static_assert(offsetof(BOX_GARDEN_ASSETS, animatedNode) == 0xF24);
static_assert(offsetof(BOX_GARDEN_ASSETS, keys) == 0xF5C);
static_assert(offsetof(BOX_GARDEN_ASSETS, motion) == 0x14DC);
static_assert(offsetof(BOX_GARDEN_ASSETS, spring) == 0x14E8);

#endif
