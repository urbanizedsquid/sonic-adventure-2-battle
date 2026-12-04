/** Loads the model and textures packed into a downloaded kart asset. */
#include <samt/core.h>
#include <samt/ninja/ninja.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/CartD/cart_asset_types_gc.h>
typedef CartAssetHeaderGC AssetHeader;
extern void *MAlloc(u32);
extern void NinjaRelocateChunkObject(NJS_CNK_OBJECT *, unsigned);
extern s32 NinjaLoadGvmTextureMemory(void *, NJS_TEXLIST *);
int LoadCartAssetFromMemory(void **model, NJS_TEXLIST **textures, AssetHeader *header,
                            void **modelBuffer, void **textureBuffer)
{
    char *source;
    char *destination;
    char *base;
    int i;
    unsigned int index;
    if (!(*model = MAlloc(header->modelSize + 4))) {
        *modelBuffer = 0;
        return 0;
    }
    *modelBuffer = *model;
    source = (char *)(header->modelOffset + (u32)header);
    destination = (char *)*model;
    for (i = 0; i < header->modelSize; i++) {
        *destination = *source;
        source++;
        destination++;
    }
    {
        unsigned int modelAddress = (unsigned int)*model;
        *model = (NJS_CNK_OBJECT *)(*(u32 *)*model + modelAddress);
        NinjaRelocateChunkObject(*model, modelAddress);
    }
    if (header->textureSize == 0) {
        *textures = 0;
        return 1;
    }
    if (!(*textures = MAlloc(header->textureSize + 4))) {
        syFree(*modelBuffer);
        *modelBuffer = 0;
        *textureBuffer = 0;
        return 0;
    }
    *textureBuffer = *textures;
    source = (char *)(header->textureOffset + (u32)header);
    destination = (char *)*textures;
    for (i = 0; i < header->textureSize; i++) {
        *destination = *source;
        source++;
        destination++;
    }
    base = (char *)*textures;
    *textures = (NJS_TEXLIST *)(*(u32 *)base + (u32)base);
    (*textures)->textures = (NJS_TEXNAME *)((u32)(*textures)->textures + (u32)base);
    for (index = 0; index < (*textures)->nbTexture; index++)
        (*textures)->textures[index].filename = base + (u32)(*textures)->textures[index].filename;
    if (NinjaLoadGvmTextureMemory((void *)(header->nameOffset + (u32)header), *textures) == -1) {
        syFree(*modelBuffer);
        syFree(*textureBuffer);
        *modelBuffer = 0;
        *textureBuffer = 0;
        return 0;
    }
    return 1;
}
