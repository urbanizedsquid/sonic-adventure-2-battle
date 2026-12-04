#ifndef MAIN_PLAYER_EFFECT_UV_ASSETS_H
#define MAIN_PLAYER_EFFECT_UV_ASSETS_H
#include <include/MAIN/chunk_texture_animation.h>

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[18];
} JetScrollAssetStrip18;

typedef struct {
    struct {
        s16 stripCount;
        s16 frameCount;
        JetScrollAssetStrip18 stripAt11;
        JetScrollAssetStrip18 stripAt66;
        JetScrollAssetStrip18 stripAt121;
        JetScrollAssetStrip18 stripAt176;
        JetScrollAssetStrip18 stripAt231;
    } uv;
    ChunkMaterialAnimationGC material;
} JetScrollAsset;
size_assert(JetScrollAsset, 0x1A4);
static_assert(offsetof(JetScrollAsset, material) == 0x180);


typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[3];
} AttachmentScrollAssetStrip3;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[4];
} AttachmentScrollAssetStrip4;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[5];
} AttachmentScrollAssetStrip5;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[6];
} AttachmentScrollAssetStrip6;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[7];
} AttachmentScrollAssetStrip7;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[8];
} AttachmentScrollAssetStrip8;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[9];
} AttachmentScrollAssetStrip9;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[10];
} AttachmentScrollAssetStrip10;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[11];
} AttachmentScrollAssetStrip11;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[12];
} AttachmentScrollAssetStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[13];
} AttachmentScrollAssetStrip13;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[14];
} AttachmentScrollAssetStrip14;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[15];
} AttachmentScrollAssetStrip15;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[16];
} AttachmentScrollAssetStrip16;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[19];
} AttachmentScrollAssetStrip19;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[20];
} AttachmentScrollAssetStrip20;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[24];
} AttachmentScrollAssetStrip24;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[26];
} AttachmentScrollAssetStrip26;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[29];
} AttachmentScrollAssetStrip29;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[30];
} AttachmentScrollAssetStrip30;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[31];
} AttachmentScrollAssetStrip31;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[38];
} AttachmentScrollAssetStrip38;

typedef struct {
    struct {
        s16 stripCount;
        s16 frameCount;
        AttachmentScrollAssetStrip8 stripAt9;
        AttachmentScrollAssetStrip5 stripAt34;
        AttachmentScrollAssetStrip3 stripAt50;
        AttachmentScrollAssetStrip5 stripAt60;
        AttachmentScrollAssetStrip5 stripAt76;
        AttachmentScrollAssetStrip4 stripAt92;
        AttachmentScrollAssetStrip11 stripAt105;
        AttachmentScrollAssetStrip4 stripAt139;
        AttachmentScrollAssetStrip5 stripAt152;
        AttachmentScrollAssetStrip20 stripAt168;
        AttachmentScrollAssetStrip5 stripAt229;
        AttachmentScrollAssetStrip11 stripAt245;
        AttachmentScrollAssetStrip11 stripAt279;
        AttachmentScrollAssetStrip16 stripAt313;
        AttachmentScrollAssetStrip12 stripAt362;
        AttachmentScrollAssetStrip38 stripAt399;
        AttachmentScrollAssetStrip3 stripAt514;
        AttachmentScrollAssetStrip6 stripAt524;
        AttachmentScrollAssetStrip5 stripAt543;
        AttachmentScrollAssetStrip7 stripAt559;
        AttachmentScrollAssetStrip5 stripAt581;
        AttachmentScrollAssetStrip7 stripAt597;
        AttachmentScrollAssetStrip5 stripAt619;
        AttachmentScrollAssetStrip6 stripAt635;
        AttachmentScrollAssetStrip3 stripAt654;
        AttachmentScrollAssetStrip13 stripAt664;
        AttachmentScrollAssetStrip11 stripAt704;
        AttachmentScrollAssetStrip11 stripAt738;
        AttachmentScrollAssetStrip13 stripAt772;
        AttachmentScrollAssetStrip3 stripAt812;
        AttachmentScrollAssetStrip11 stripAt822;
        AttachmentScrollAssetStrip5 stripAt856;
        AttachmentScrollAssetStrip3 stripAt872;
        AttachmentScrollAssetStrip10 stripAt882;
        AttachmentScrollAssetStrip5 stripAt913;
        AttachmentScrollAssetStrip6 stripAt929;
        AttachmentScrollAssetStrip3 stripAt948;
        AttachmentScrollAssetStrip5 stripAt958;
        AttachmentScrollAssetStrip5 stripAt974;
        AttachmentScrollAssetStrip5 stripAt990;
        AttachmentScrollAssetStrip29 stripAt1006;
        AttachmentScrollAssetStrip14 stripAt1094;
        AttachmentScrollAssetStrip5 stripAt1137;
        AttachmentScrollAssetStrip3 stripAt1153;
        AttachmentScrollAssetStrip8 stripAt1163;
        AttachmentScrollAssetStrip4 stripAt1188;
        AttachmentScrollAssetStrip7 stripAt1201;
        AttachmentScrollAssetStrip9 stripAt1223;
        AttachmentScrollAssetStrip3 stripAt1251;
        AttachmentScrollAssetStrip5 stripAt1261;
        AttachmentScrollAssetStrip8 stripAt1277;
        AttachmentScrollAssetStrip5 stripAt1302;
        AttachmentScrollAssetStrip4 stripAt1318;
        AttachmentScrollAssetStrip3 stripAt1331;
        AttachmentScrollAssetStrip15 stripAt1341;
        AttachmentScrollAssetStrip4 stripAt1387;
        AttachmentScrollAssetStrip29 stripAt1400;
        AttachmentScrollAssetStrip19 stripAt1488;
        AttachmentScrollAssetStrip3 stripAt1546;
        AttachmentScrollAssetStrip4 stripAt1556;
        AttachmentScrollAssetStrip3 stripAt1569;
        AttachmentScrollAssetStrip4 stripAt1579;
        AttachmentScrollAssetStrip8 stripAt1592;
        AttachmentScrollAssetStrip4 stripAt1617;
        AttachmentScrollAssetStrip4 stripAt1630;
        AttachmentScrollAssetStrip5 stripAt1643;
        AttachmentScrollAssetStrip14 stripAt1659;
        AttachmentScrollAssetStrip6 stripAt1702;
        AttachmentScrollAssetStrip7 stripAt1721;
        AttachmentScrollAssetStrip9 stripAt1743;
        AttachmentScrollAssetStrip3 stripAt1771;
        AttachmentScrollAssetStrip7 stripAt1781;
        AttachmentScrollAssetStrip24 stripAt1803;
        AttachmentScrollAssetStrip4 stripAt1876;
        AttachmentScrollAssetStrip3 stripAt1889;
        AttachmentScrollAssetStrip7 stripAt1899;
        AttachmentScrollAssetStrip7 stripAt1921;
        AttachmentScrollAssetStrip8 stripAt1943;
        AttachmentScrollAssetStrip5 stripAt1968;
        AttachmentScrollAssetStrip6 stripAt1984;
        AttachmentScrollAssetStrip3 stripAt2003;
        AttachmentScrollAssetStrip4 stripAt2013;
        AttachmentScrollAssetStrip5 stripAt2026;
        AttachmentScrollAssetStrip11 stripAt2042;
        AttachmentScrollAssetStrip26 stripAt2076;
        AttachmentScrollAssetStrip8 stripAt2155;
        AttachmentScrollAssetStrip4 stripAt2180;
        AttachmentScrollAssetStrip11 stripAt2193;
        AttachmentScrollAssetStrip13 stripAt2227;
        AttachmentScrollAssetStrip3 stripAt2267;
        AttachmentScrollAssetStrip9 stripAt2277;
        AttachmentScrollAssetStrip12 stripAt2305;
        AttachmentScrollAssetStrip6 stripAt2342;
        AttachmentScrollAssetStrip14 stripAt2361;
        AttachmentScrollAssetStrip5 stripAt2404;
        AttachmentScrollAssetStrip20 stripAt2420;
        AttachmentScrollAssetStrip4 stripAt2481;
        AttachmentScrollAssetStrip8 stripAt2494;
        AttachmentScrollAssetStrip7 stripAt2519;
        AttachmentScrollAssetStrip4 stripAt2541;
        AttachmentScrollAssetStrip3 stripAt2554;
        AttachmentScrollAssetStrip3 stripAt2564;
        AttachmentScrollAssetStrip7 stripAt2574;
        AttachmentScrollAssetStrip13 stripAt2596;
        AttachmentScrollAssetStrip20 stripAt2636;
        AttachmentScrollAssetStrip5 stripAt2697;
        AttachmentScrollAssetStrip5 stripAt2713;
        AttachmentScrollAssetStrip9 stripAt2729;
        AttachmentScrollAssetStrip11 stripAt2757;
        AttachmentScrollAssetStrip7 stripAt2791;
        AttachmentScrollAssetStrip30 stripAt2813;
        AttachmentScrollAssetStrip5 stripAt2904;
        AttachmentScrollAssetStrip3 stripAt2920;
        AttachmentScrollAssetStrip5 stripAt2930;
        AttachmentScrollAssetStrip9 stripAt2946;
        AttachmentScrollAssetStrip3 stripAt2974;
        AttachmentScrollAssetStrip3 stripAt2984;
        AttachmentScrollAssetStrip7 stripAt2994;
        AttachmentScrollAssetStrip3 stripAt3016;
        AttachmentScrollAssetStrip8 stripAt3026;
        AttachmentScrollAssetStrip9 stripAt3051;
        AttachmentScrollAssetStrip5 stripAt3079;
        AttachmentScrollAssetStrip6 stripAt3095;
        AttachmentScrollAssetStrip19 stripAt3114;
        AttachmentScrollAssetStrip4 stripAt3172;
        AttachmentScrollAssetStrip6 stripAt3185;
        AttachmentScrollAssetStrip3 stripAt3204;
        AttachmentScrollAssetStrip3 stripAt3214;
        AttachmentScrollAssetStrip5 stripAt3224;
        AttachmentScrollAssetStrip11 stripAt3240;
        AttachmentScrollAssetStrip8 stripAt3274;
        AttachmentScrollAssetStrip20 stripAt3299;
        AttachmentScrollAssetStrip31 stripAt3360;
        AttachmentScrollAssetStrip3 stripAt3454;
        AttachmentScrollAssetStrip4 stripAt3464;
        AttachmentScrollAssetStrip10 stripAt3477;
        AttachmentScrollAssetStrip4 stripAt3508;
        AttachmentScrollAssetStrip3 stripAt3521;
        AttachmentScrollAssetStrip12 stripAt3531;
        AttachmentScrollAssetStrip3 stripAt3568;
        AttachmentScrollAssetStrip8 stripAt3578;
        AttachmentScrollAssetStrip5 stripAt3603;
        AttachmentScrollAssetStrip5 stripAt3619;
        AttachmentScrollAssetStrip5 stripAt3635;
        AttachmentScrollAssetStrip8 stripAt3651;
        AttachmentScrollAssetStrip5 stripAt3676;
        AttachmentScrollAssetStrip3 stripAt3692;
    } uv;
    ChunkMaterialAnimationGC material;
} AttachmentScrollAsset;
size_assert(AttachmentScrollAsset, 0x14EC);
static_assert(offsetof(AttachmentScrollAsset, material) == 0x14C8);


#endif
