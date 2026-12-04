#ifndef CHAO_EGG_ASSETS_H
#define CHAO_EGG_ASSETS_H
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    struct { NJS_POINT3 position; NJS_VECTOR normal; } vertices[42];
    Uint32 end;
} EggNormalVertexList;
size_assert(EggNormalVertexList, 0x3FC);
extern EggNormalVertexList egg_normal_vertex_list;

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} EggTexVertex;
size_assert(EggTexVertex, 6);

typedef struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            EggTexVertex vertices[11];
        } strip0;
        struct {
            Sint16 length;
            EggTexVertex vertices[10];
        } strip1;
        struct {
            Sint16 length;
            EggTexVertex vertices[11];
        } strip2;
        struct {
            Sint16 length;
            EggTexVertex vertices[7];
        } strip3;
        struct {
            Sint16 length;
            EggTexVertex vertices[18];
        } strip4;
        struct {
            Sint16 length;
            EggTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            EggTexVertex vertices[10];
        } strip6;
        struct {
            Sint16 length;
            EggTexVertex vertices[11];
        } strip7;
        struct {
            Sint16 length;
            EggTexVertex vertices[16];
        } strip8;
    } strips0;
    Uint16 end;
} EggPolygonList;
size_assert(EggPolygonList, 0x278);
extern EggPolygonList egg_polygon_list;

/* These retained assets include their actual model/motion records. */
typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} EGG_MODEL_ASSET;
typedef struct {
    NJS_MDATA2 data[3];
    NJS_MOTION motion;
} EGG_MOTION_ASSET;
extern NJS_CNK_OBJECT al_loose_eggshell_headwear_node1;
extern NJS_CNK_OBJECT al_loose_eggshell_headwear_root[2];
extern NJS_CNK_MODEL al_odekake_gba_egg_root_model;
extern NJS_CNK_OBJECT al_odekake_gba_egg_root;
extern NJS_MOTION alEggJumpMotion;
extern EGG_MOTION_ASSET alEgg27FrameMotion;
extern EGG_MOTION_ASSET alEgg20FrameMotion;
size_assert(EGG_MODEL_ASSET, 80);
size_assert(EGG_MOTION_ASSET, 60);
#endif
