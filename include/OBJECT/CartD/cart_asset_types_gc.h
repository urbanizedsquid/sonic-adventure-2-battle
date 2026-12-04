#ifndef OBJECT_CART_ASSET_TYPES_GC_H
#define OBJECT_CART_ASSET_TYPES_GC_H
#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

typedef struct CartAssetHeaderGC {
    int modelOffset;
    int modelSize;
    int textureOffset;
    int textureSize;
    int nameOffset;
} CartAssetHeaderGC;
typedef struct CartAssetRequestGC {
    void **model;
    NJS_TEXLIST **textures;
    CartAssetHeaderGC *header;
    void **modelBuffer;
    void **textureBuffer;
} CartAssetRequestGC;
#define CART_ASSET_ASSERT(n,c) typedef char n[(c)?1:-1]
CART_ASSET_ASSERT(CartAssetInteger,sizeof(int)==4);
CART_ASSET_ASSERT(CartAssetPointer,sizeof(void*)==4);
CART_ASSET_ASSERT(CartAssetHeaderSize,sizeof(CartAssetHeaderGC)==20);
CART_ASSET_ASSERT(CartAssetHeaderModel,offsetof(CartAssetHeaderGC,modelOffset)==0);
CART_ASSET_ASSERT(CartAssetHeaderModelSize,offsetof(CartAssetHeaderGC,modelSize)==4);
CART_ASSET_ASSERT(CartAssetHeaderTexture,offsetof(CartAssetHeaderGC,textureOffset)==8);
CART_ASSET_ASSERT(CartAssetHeaderTextureSize,offsetof(CartAssetHeaderGC,textureSize)==12);
CART_ASSET_ASSERT(CartAssetHeaderName,offsetof(CartAssetHeaderGC,nameOffset)==16);
CART_ASSET_ASSERT(CartAssetRequestSize,sizeof(CartAssetRequestGC)==20);
CART_ASSET_ASSERT(CartAssetRequestModel,offsetof(CartAssetRequestGC,model)==0);
CART_ASSET_ASSERT(CartAssetRequestTexture,offsetof(CartAssetRequestGC,textures)==4);
CART_ASSET_ASSERT(CartAssetRequestHeader,offsetof(CartAssetRequestGC,header)==8);
CART_ASSET_ASSERT(CartAssetRequestModelBuffer,offsetof(CartAssetRequestGC,modelBuffer)==12);
CART_ASSET_ASSERT(CartAssetRequestTextureBuffer,offsetof(CartAssetRequestGC,textureBuffer)==16);
#undef CART_ASSET_ASSERT
#endif
