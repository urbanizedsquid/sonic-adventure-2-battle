#include <samt/core.h>
#include <samt/ninja/ninja.h>
#include <OBJECT/CartD/cart_asset_types_gc.h>
typedef CartAssetHeaderGC AssetHeader;
extern int LoadCartAssetFromMemory(void **, NJS_TEXLIST **, AssetHeader *, void **, void **);
typedef CartAssetRequestGC AssetRequest;
int LoadCartAssetRequest(AssetRequest *request) { return LoadCartAssetFromMemory(request->model, request->textures, request->header, request->modelBuffer, request->textureBuffer); }

