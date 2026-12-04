/* Complete documented Cart runtime Ninja geometry. No reserve fields. */
#ifndef CART_RUNTIME_GEOMETRY_GC_H
#define CART_RUNTIME_GEOMETRY_GC_H
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>
typedef struct {
    NJS_POINT3 position;
    NJS_COLOR diffuse;
} CartRuntimeDiffuseVertex;
typedef struct {
    Uint16 index;
    NJS_TEX uv;
} CartRuntimeStripUV;
typedef struct {
    Uint16 head;
    Uint16 textureId;
} CartRuntimeTexture;
#define CART_RUNTIME_HEADER(h,n) (((Uint32)(h)<<16)|(Uint32)(n))
typedef char cart_runtime_model24[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char cart_runtime_object56[(sizeof(NJS_CNK_OBJECT)==56)?1:-1];
typedef char cart_runtime_tex4[(sizeof(NJS_TEX)==4)?1:-1];
typedef char cart_runtime_strip6[(sizeof(CartRuntimeStripUV)==6)?1:-1];
typedef char cart_runtime_uv2[(offsetof(CartRuntimeStripUV,uv)==2)?1:-1];
typedef char cart_runtime_texture4[(sizeof(CartRuntimeTexture)==4)?1:-1];
typedef char cart_runtime_texture_id2[(offsetof(CartRuntimeTexture,textureId)==2)?1:-1];
typedef struct {
    Uint32 header;
    NJS_COLOR diffuse;
} CartRuntimeMaterial17;
typedef struct {
    Uint32 header;
    NJS_COLOR ambient;
} CartRuntimeMaterial18;
typedef struct {
    Uint32 header;
    NJS_COLOR diffuse;
    NJS_COLOR ambient;
} CartRuntimeMaterial19;
typedef struct {
    Uint32 header;
    NJS_COLOR specular;
} CartRuntimeMaterial20;
typedef struct {
    Uint32 header;
    NJS_COLOR diffuse;
    NJS_COLOR specular;
} CartRuntimeMaterial21;
typedef struct {
    Uint32 header;
    NJS_COLOR ambient;
    NJS_COLOR specular;
} CartRuntimeMaterial22;
typedef struct {
    Uint32 header;
    NJS_COLOR diffuse;
    NJS_COLOR ambient;
    NJS_COLOR specular;
} CartRuntimeMaterial23;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_0; } CartRuntimeStrip_3E00_2;
typedef char cart_runtime_chunk_3E00_2[(sizeof(CartRuntimeStrip_3E00_2)==44)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; } CartRuntimeStrip_3E00_4;
typedef char cart_runtime_chunk_3E00_4[(sizeof(CartRuntimeStrip_3E00_4)==60)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[5]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[5]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_6; } CartRuntimeStrip_3E00_6;
typedef char cart_runtime_chunk_3E00_6[(sizeof(CartRuntimeStrip_3E00_6)==224)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_3E00_2 chunk_2;
    CartRuntimeTexture chunk_3;
    CartRuntimeStrip_3E00_4 chunk_4;
    CartRuntimeTexture chunk_5;
    CartRuntimeStrip_3E00_6 chunk_6;
    Uint16 chunk_7;
} CartRuntimePolygon_3E00;
typedef char cart_runtime_extent_3E00[(sizeof(CartRuntimePolygon_3E00)==356)?1:-1];
extern CartRuntimePolygon_3E00 cart_course_runtime_geometry_01_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; } CartRuntimeStrip_41E0_2;
typedef char cart_runtime_chunk_41E0_2[(sizeof(CartRuntimeStrip_41E0_2)==72)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_6; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_7; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_8; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_9; } CartRuntimeStrip_41E0_4;
typedef char cart_runtime_chunk_41E0_4[(sizeof(CartRuntimeStrip_41E0_4)==268)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_6; } CartRuntimeStrip_41E0_6;
typedef char cart_runtime_chunk_41E0_6[(sizeof(CartRuntimeStrip_41E0_6)==212)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_3; } CartRuntimeStrip_41E0_8;
typedef char cart_runtime_chunk_41E0_8[(sizeof(CartRuntimeStrip_41E0_8)==160)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_6; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_7; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_8; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_9; } CartRuntimeStrip_41E0_10;
typedef char cart_runtime_chunk_41E0_10[(sizeof(CartRuntimeStrip_41E0_10)==268)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_1; } CartRuntimeStrip_41E0_12;
typedef char cart_runtime_chunk_41E0_12[(sizeof(CartRuntimeStrip_41E0_12)==108)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_6; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_7; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_8; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_9; } CartRuntimeStrip_41E0_14;
typedef char cart_runtime_chunk_41E0_14[(sizeof(CartRuntimeStrip_41E0_14)==268)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_6; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_7; } CartRuntimeStrip_41E0_16;
typedef char cart_runtime_chunk_41E0_16[(sizeof(CartRuntimeStrip_41E0_16)==180)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; } CartRuntimeStrip_41E0_18;
typedef char cart_runtime_chunk_41E0_18[(sizeof(CartRuntimeStrip_41E0_18)==60)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_41E0_21;
typedef char cart_runtime_chunk_41E0_21[(sizeof(CartRuntimeStrip_41E0_21)==32)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_41E0_23;
typedef char cart_runtime_chunk_41E0_23[(sizeof(CartRuntimeStrip_41E0_23)==32)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_41E0_25;
typedef char cart_runtime_chunk_41E0_25[(sizeof(CartRuntimeStrip_41E0_25)==32)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_41E0_2 chunk_2;
    CartRuntimeTexture chunk_3;
    CartRuntimeStrip_41E0_4 chunk_4;
    CartRuntimeTexture chunk_5;
    CartRuntimeStrip_41E0_6 chunk_6;
    CartRuntimeTexture chunk_7;
    CartRuntimeStrip_41E0_8 chunk_8;
    CartRuntimeTexture chunk_9;
    CartRuntimeStrip_41E0_10 chunk_10;
    CartRuntimeTexture chunk_11;
    CartRuntimeStrip_41E0_12 chunk_12;
    CartRuntimeTexture chunk_13;
    CartRuntimeStrip_41E0_14 chunk_14;
    CartRuntimeTexture chunk_15;
    CartRuntimeStrip_41E0_16 chunk_16;
    CartRuntimeTexture chunk_17;
    CartRuntimeStrip_41E0_18 chunk_18;
    CartRuntimeMaterial17 chunk_19;
    CartRuntimeTexture chunk_20;
    CartRuntimeStrip_41E0_21 chunk_21;
    CartRuntimeTexture chunk_22;
    CartRuntimeStrip_41E0_23 chunk_23;
    CartRuntimeTexture chunk_24;
    CartRuntimeStrip_41E0_25 chunk_25;
    Uint16 chunk_26;
} CartRuntimePolygon_41E0;
typedef char cart_runtime_extent_41E0[(sizeof(CartRuntimePolygon_41E0)==1764)?1:-1];
extern CartRuntimePolygon_41E0 cart_course_runtime_geometry_02_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_5860_2;
typedef char cart_runtime_chunk_5860_2[(sizeof(CartRuntimeStrip_5860_2)==32)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[7]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_4; } CartRuntimeStrip_5860_4;
typedef char cart_runtime_chunk_5860_4[(sizeof(CartRuntimeStrip_5860_4)==160)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_5860_2 chunk_2;
    CartRuntimeTexture chunk_3;
    CartRuntimeStrip_5860_4 chunk_4;
    Uint16 chunk_5;
} CartRuntimePolygon_5860;
typedef char cart_runtime_extent_5860[(sizeof(CartRuntimePolygon_5860)==216)?1:-1];
extern CartRuntimePolygon_5860 cart_course_runtime_geometry_03_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[10]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_3; } CartRuntimeStrip_5AD4_2;
typedef char cart_runtime_chunk_5AD4_2[(sizeof(CartRuntimeStrip_5AD4_2)==208)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_5AD4_2 chunk_2;
    Uint16 chunk_3;
} CartRuntimePolygon_5AD4;
typedef char cart_runtime_extent_5AD4[(sizeof(CartRuntimePolygon_5AD4)==228)?1:-1];
extern CartRuntimePolygon_5AD4 cart_course_runtime_geometry_04_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_5D54_2;
typedef char cart_runtime_chunk_5D54_2[(sizeof(CartRuntimeStrip_5D54_2)==32)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_5D54_2 chunk_2;
    Uint16 chunk_3;
} CartRuntimePolygon_5D54;
typedef char cart_runtime_extent_5D54[(sizeof(CartRuntimePolygon_5D54)==52)?1:-1];
extern CartRuntimePolygon_5D54 cart_course_runtime_geometry_05_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; } CartRuntimeStrip_5E24_2;
typedef char cart_runtime_chunk_5E24_2[(sizeof(CartRuntimeStrip_5E24_2)==60)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_5E24_4;
typedef char cart_runtime_chunk_5E24_4[(sizeof(CartRuntimeStrip_5E24_4)==32)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_5E24_2 chunk_2;
    CartRuntimeTexture chunk_3;
    CartRuntimeStrip_5E24_4 chunk_4;
    Uint16 chunk_5;
} CartRuntimePolygon_5E24;
typedef char cart_runtime_extent_5E24[(sizeof(CartRuntimePolygon_5E24)==116)?1:-1];
extern CartRuntimePolygon_5E24 cart_course_runtime_geometry_06_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_5F74_2;
typedef char cart_runtime_chunk_5F74_2[(sizeof(CartRuntimeStrip_5F74_2)==32)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_5F74_2 chunk_2;
    Uint16 chunk_3;
} CartRuntimePolygon_5F74;
typedef char cart_runtime_extent_5F74[(sizeof(CartRuntimePolygon_5F74)==52)?1:-1];
extern CartRuntimePolygon_5F74 cart_course_runtime_geometry_07_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; } CartRuntimeStrip_6044_2;
typedef char cart_runtime_chunk_6044_2[(sizeof(CartRuntimeStrip_6044_2)==60)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_6044_4;
typedef char cart_runtime_chunk_6044_4[(sizeof(CartRuntimeStrip_6044_4)==32)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_6044_2 chunk_2;
    CartRuntimeTexture chunk_3;
    CartRuntimeStrip_6044_4 chunk_4;
    Uint16 chunk_5;
} CartRuntimePolygon_6044;
typedef char cart_runtime_extent_6044[(sizeof(CartRuntimePolygon_6044)==116)?1:-1];
extern CartRuntimePolygon_6044 cart_course_runtime_geometry_08_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_6; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_7; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_8; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_9; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_10; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_11; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_12; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_13; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_14; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_15; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_16; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_17; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_18; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_19; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_20; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_21; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_22; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_23; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_24; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_25; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_26; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_27; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_28; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_29; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_30; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_31; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_32; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_33; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_34; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_35; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_36; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_37; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_38; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_39; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_40; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_41; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_42; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_43; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_44; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_45; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_46; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_47; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_48; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_49; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_50; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_51; } CartRuntimeStrip_6194_2;
typedef char cart_runtime_chunk_6194_2[(sizeof(CartRuntimeStrip_6194_2)==1408)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[5]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_6; } CartRuntimeStrip_6194_4;
typedef char cart_runtime_chunk_6194_4[(sizeof(CartRuntimeStrip_6194_4)==200)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; } CartRuntimeStrip_6194_6;
typedef char cart_runtime_chunk_6194_6[(sizeof(CartRuntimeStrip_6194_6)==60)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_2; } CartRuntimeStrip_6194_9;
typedef char cart_runtime_chunk_6194_9[(sizeof(CartRuntimeStrip_6194_9)==108)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_6194_2 chunk_2;
    CartRuntimeTexture chunk_3;
    CartRuntimeStrip_6194_4 chunk_4;
    CartRuntimeTexture chunk_5;
    CartRuntimeStrip_6194_6 chunk_6;
    CartRuntimeMaterial17 chunk_7;
    CartRuntimeTexture chunk_8;
    CartRuntimeStrip_6194_9 chunk_9;
    Uint16 chunk_10;
} CartRuntimePolygon_6194;
typedef char cart_runtime_extent_6194[(sizeof(CartRuntimePolygon_6194)==1816)?1:-1];
extern CartRuntimePolygon_6194 cart_course_runtime_geometry_09_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_7708_2;
typedef char cart_runtime_chunk_7708_2[(sizeof(CartRuntimeStrip_7708_2)==32)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_7708_2 chunk_2;
    Uint16 chunk_3;
} CartRuntimePolygon_7708;
typedef char cart_runtime_extent_7708[(sizeof(CartRuntimePolygon_7708)==52)?1:-1];
extern CartRuntimePolygon_7708 cart_course_runtime_geometry_10_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_77D8_2;
typedef char cart_runtime_chunk_77D8_2[(sizeof(CartRuntimeStrip_77D8_2)==32)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_77D8_2 chunk_2;
    Uint16 chunk_3;
} CartRuntimePolygon_77D8;
typedef char cart_runtime_extent_77D8[(sizeof(CartRuntimePolygon_77D8)==52)?1:-1];
extern CartRuntimePolygon_77D8 cart_course_runtime_geometry_11_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; } CartRuntimeStrip_78A8_2;
typedef char cart_runtime_chunk_78A8_2[(sizeof(CartRuntimeStrip_78A8_2)==32)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[5]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[3]; } strip_3; } CartRuntimeStrip_78A8_5;
typedef char cart_runtime_chunk_78A8_5[(sizeof(CartRuntimeStrip_78A8_5)==124)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_3; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_4; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_5; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_6; struct { Sint16 length; CartRuntimeStripUV vertices[4]; } strip_7; } CartRuntimeStrip_78A8_7;
typedef char cart_runtime_chunk_78A8_7[(sizeof(CartRuntimeStrip_78A8_7)==216)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[6]; } strip_1; } CartRuntimeStrip_78A8_9;
typedef char cart_runtime_chunk_78A8_9[(sizeof(CartRuntimeStrip_78A8_9)==84)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_78A8_2 chunk_2;
    CartRuntimeMaterial17 chunk_3;
    CartRuntimeTexture chunk_4;
    CartRuntimeStrip_78A8_5 chunk_5;
    CartRuntimeTexture chunk_6;
    CartRuntimeStrip_78A8_7 chunk_7;
    CartRuntimeTexture chunk_8;
    CartRuntimeStrip_78A8_9 chunk_9;
    Uint16 chunk_10;
} CartRuntimePolygon_78A8;
typedef char cart_runtime_extent_78A8[(sizeof(CartRuntimePolygon_78A8)==496)?1:-1];
extern CartRuntimePolygon_78A8 cart_course_runtime_geometry_12_model_polygons;
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_1; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_2; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_3; } CartRuntimeStrip_7EA4_2;
typedef char cart_runtime_chunk_7EA4_2[(sizeof(CartRuntimeStrip_7EA4_2)==208)?1:-1];
typedef struct { Uint32 header; Uint16 strip_control; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_0; struct { Sint16 length; CartRuntimeStripUV vertices[8]; } strip_1; } CartRuntimeStrip_7EA4_4;
typedef char cart_runtime_chunk_7EA4_4[(sizeof(CartRuntimeStrip_7EA4_4)==108)?1:-1];
typedef struct {
    CartRuntimeMaterial19 chunk_0;
    CartRuntimeTexture chunk_1;
    CartRuntimeStrip_7EA4_2 chunk_2;
    CartRuntimeMaterial17 chunk_3;
    CartRuntimeStrip_7EA4_4 chunk_4;
    Uint16 chunk_5;
} CartRuntimePolygon_7EA4;
typedef char cart_runtime_extent_7EA4[(sizeof(CartRuntimePolygon_7EA4)==344)?1:-1];
extern CartRuntimePolygon_7EA4 cart_course_geometry_01_model_polygons;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[34];
    Uint32 end;
} CartRuntimeDiffuseStream_3F64;
typedef char cart_runtime_vertex_3F64[(sizeof(CartRuntimeDiffuseStream_3F64)==556)?1:-1];
extern CartRuntimeDiffuseStream_3F64 cart_course_runtime_geometry_01_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[244];
    Uint32 end;
} CartRuntimeDiffuseStream_48C4;
typedef char cart_runtime_vertex_48C4[(sizeof(CartRuntimeDiffuseStream_48C4)==3916)?1:-1];
extern CartRuntimeDiffuseStream_48C4 cart_course_runtime_geometry_02_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[20];
    Uint32 end;
} CartRuntimeDiffuseStream_5938;
typedef char cart_runtime_vertex_5938[(sizeof(CartRuntimeDiffuseStream_5938)==332)?1:-1];
extern CartRuntimeDiffuseStream_5938 cart_course_runtime_geometry_03_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[20];
    Uint32 end;
} CartRuntimeDiffuseStream_5BB8;
typedef char cart_runtime_vertex_5BB8[(sizeof(CartRuntimeDiffuseStream_5BB8)==332)?1:-1];
extern CartRuntimeDiffuseStream_5BB8 cart_course_runtime_geometry_04_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[4];
    Uint32 end;
} CartRuntimeDiffuseStream_5D88;
typedef char cart_runtime_vertex_5D88[(sizeof(CartRuntimeDiffuseStream_5D88)==76)?1:-1];
extern CartRuntimeDiffuseStream_5D88 cart_course_runtime_geometry_05_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[8];
    Uint32 end;
} CartRuntimeDiffuseStream_5E98;
typedef char cart_runtime_vertex_5E98[(sizeof(CartRuntimeDiffuseStream_5E98)==140)?1:-1];
extern CartRuntimeDiffuseStream_5E98 cart_course_runtime_geometry_06_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[4];
    Uint32 end;
} CartRuntimeDiffuseStream_5FA8;
typedef char cart_runtime_vertex_5FA8[(sizeof(CartRuntimeDiffuseStream_5FA8)==76)?1:-1];
extern CartRuntimeDiffuseStream_5FA8 cart_course_runtime_geometry_07_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[8];
    Uint32 end;
} CartRuntimeDiffuseStream_60B8;
typedef char cart_runtime_vertex_60B8[(sizeof(CartRuntimeDiffuseStream_60B8)==140)?1:-1];
extern CartRuntimeDiffuseStream_60B8 cart_course_runtime_geometry_08_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[224];
    Uint32 end;
} CartRuntimeDiffuseStream_68AC;
typedef char cart_runtime_vertex_68AC[(sizeof(CartRuntimeDiffuseStream_68AC)==3596)?1:-1];
extern CartRuntimeDiffuseStream_68AC cart_course_runtime_geometry_09_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[4];
    Uint32 end;
} CartRuntimeDiffuseStream_773C;
typedef char cart_runtime_vertex_773C[(sizeof(CartRuntimeDiffuseStream_773C)==76)?1:-1];
extern CartRuntimeDiffuseStream_773C cart_course_runtime_geometry_10_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[4];
    Uint32 end;
} CartRuntimeDiffuseStream_780C;
typedef char cart_runtime_vertex_780C[(sizeof(CartRuntimeDiffuseStream_780C)==76)?1:-1];
extern CartRuntimeDiffuseStream_780C cart_course_runtime_geometry_11_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[59];
    Uint32 end;
} CartRuntimeDiffuseStream_7A98;
typedef char cart_runtime_vertex_7A98[(sizeof(CartRuntimeDiffuseStream_7A98)==956)?1:-1];
extern CartRuntimeDiffuseStream_7A98 cart_course_runtime_geometry_12_model_vertices;
typedef struct {
    Uint32 header;
    Uint32 range;
    CartRuntimeDiffuseVertex vertices[48];
    Uint32 end;
} CartRuntimeDiffuseStream_7FFC;
typedef char cart_runtime_vertex_7FFC[(sizeof(CartRuntimeDiffuseStream_7FFC)==780)?1:-1];
extern CartRuntimeDiffuseStream_7FFC cart_course_geometry_01_model_vertices;
extern NJS_CNK_MODEL cart_course_runtime_geometry_01_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_02_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_03_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_04_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_05_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_06_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_07_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_08_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_09_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_10_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_11_model;
extern NJS_CNK_MODEL cart_course_runtime_geometry_12_model;
extern NJS_CNK_MODEL cart_course_geometry_01_model;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_01;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_02;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_03;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_04;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_05;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_06;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_07;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_08;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_09;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_10;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_11;
extern NJS_CNK_OBJECT cart_course_runtime_geometry_object_12;
#endif
