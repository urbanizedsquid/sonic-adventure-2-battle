#include "assets/ChaoMain/ch_motion_material.inc"

#include "include/chao/shared/al_material.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
#include "Dolphin/GX/GXTypes.h"
/* White material colors occupy two distinct original constant slots. */
const GXColor alMaterialKindWhite = {
ASSET_alMaterialKindWhite
};
const GXColor alMaterialOverrideWhite = {
ASSET_alMaterialOverrideWhite
};
extern GXColor alChaoMaterialOverrideColors[];
extern void saCnkSetMaterialColor(GXColor color);
extern void saCnkLoadTextureMap2(s32 textureMode);
extern void saCnkLoadTextureMap1(s32 textureIndex);
extern void saCnkSetMaterialFlags(u32 flags);
extern void saCnkDisableMaterialOverride(void);
extern void saCnkEnableMaterialOverride(void);
extern void saCnkDrawMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern void saCnkDrawObject(NJS_CNK_OBJECT *);
extern void saCnkDrawModel(NJS_CNK_MODEL *);
void AL_ClearChaoMaterialOverride(void);

static_assert(offsetof(NJS_CNK_OBJECT, model) == 4);
static_assert(offsetof(NJS_CNK_OBJECT, child) == 0x2C);

#pragma defer_codegen off
// Draw the motion using the material on the object or its first child.
void AL_DrawChaoMotionWithMaterial(NJS_CNK_OBJECT *object, s32 kind, NJS_MOTION *motion, f32 frame) {
    if (object->model) {
        AL_SetMaterialKind(object->model, kind);
        saCnkDrawMotion(object, motion, frame);
        AL_ClearChaoMaterialOverride();
    } else if (object->child && object->child->model) {
        /* The fallback is the immediate child at +0x2C, not the sibling. */
        AL_SetMaterialKind(object->child->model, kind);
        saCnkDrawMotion(object, motion, frame);
        AL_ClearChaoMaterialOverride();
    } else {
        saCnkDrawMotion(object, motion, frame);
    }
}
// Draw the object with a temporary material override when it has a model.
void AL_DrawChaoObjectWithMaterial(NJS_CNK_OBJECT *object, s32 kind) {
    if (object->model) {
        AL_SetMaterialKind(object->model, kind);
        saCnkDrawObject(object);
        AL_ClearChaoMaterialOverride();
    } else {
        saCnkDrawObject(object);
    }
}
// Apply the material kind for this model draw, then clear it.
void AL_DrawChaoModelWithMaterial(NJS_CNK_MODEL *model, s32 kind) {
    AL_SetMaterialKind(model, kind);
    saCnkDrawModel(model);
    AL_ClearChaoMaterialOverride();
}

void AL_ClearChaoMaterialOverride(void)
{
    saCnkSetMaterialFlags(0);
    saCnkDisableMaterialOverride();
}
// Combine texture, palette and finish settings into a model material override.
void AL_SetChaoMaterialOverride(s32 texture, s32 colorIndex, BOOL shiny, BOOL monotone, NJS_CNK_MODEL *model) {
    s32 flags = 0;
    if (model) {
        if (shiny) {
            flags |= 2;
            flags |= 4;
            saCnkLoadTextureMap2(34);
            saCnkLoadTextureMap1((u16)AL_GetChunkTextureId(model));
        } else if (texture > 0) {
            flags |= 12;
            saCnkSetMaterialColor(alMaterialOverrideWhite);
            saCnkLoadTextureMap1(texture + 17);
        }
        if (texture == 0) {
            if (colorIndex > 0) {
                flags |= 8;
                saCnkSetMaterialColor(alChaoMaterialOverrideColors[colorIndex - 1]);
            }
            if (monotone)
                flags |= 1;
            else
                saCnkLoadTextureMap1((u16)AL_GetChunkTextureId(model));
        }
        if (flags) {
            saCnkEnableMaterialOverride();
            saCnkSetMaterialFlags(flags);
        }
        else {
            saCnkDisableMaterialOverride();
            saCnkSetMaterialFlags(0);
        }
    }
}

GXColor alChaoMaterialOverrideColors[14] = {
    {255, 255, 0, 255},
    {255, 255, 255, 255},
    {150, 100, 0, 255},
    {0, 210, 250, 255},
    {255, 120, 230, 255},
    {60, 70, 255, 255},
    {140, 140, 140, 255},
    {0, 150, 0, 255},
    {255, 0, 0, 255},
    {170, 255, 0, 255},
    {180, 0, 255, 255},
    {255, 125, 0, 255},
    {55, 55, 55, 255},
    {0, 0, 0, 0},
};

#include "include/chao/shared/al_material.h"
#include "samt/ninja/njdraw.h"
#include "Dolphin/GX/GXTypes.h"
extern const GXColor alMaterialKindWhite;
extern GXColor alChaoMaterialOverrideColors[14];
extern NJS_TEXLIST texlist_al_body;
extern void saCnkSetMaterialColor(GXColor color);
extern void saCnkLoadTextureMap2(s32 textureMode);
extern void saCnkLoadTextureMap1(s32 textureIndex);
extern void saCnkSetMaterialFlags(u32 flags);
extern void saCnkDisableMaterialOverride(void);
extern void saCnkEnableMaterialOverride(void);
// Select the color, texture maps and override flags for this material kind.
void AL_SetMaterialKind(NJS_CNK_MODEL *model, s32 kind)
{
    GXColor *palette = alChaoMaterialOverrideColors;

    switch (kind) {
    case 0:
        saCnkDisableMaterialOverride();
        break;

    case 1: case 2: case 3: case 4: case 5: case 6: case 7:
    case 8: case 9: case 10: case 11: case 12: case 13:
        saCnkEnableMaterialOverride();
        saCnkSetMaterialFlags(9);
        saCnkSetMaterialColor(palette[kind - 1]);
        break;

    case 14: case 15: case 16: case 17: case 18: case 19: case 20:
    case 21: case 22: case 23: case 24: case 25: case 26:
        saCnkEnableMaterialOverride();
        saCnkSetMaterialFlags(8);
        saCnkLoadTextureMap1((u16)AL_GetChunkTextureId(model));
        saCnkSetMaterialColor(palette[kind - 14]);
        break;

    case 27:
        saCnkEnableMaterialOverride();
        saCnkSetMaterialFlags(6);
        njSetTexture(&texlist_al_body);
        saCnkLoadTextureMap1((u16)AL_GetChunkTextureId(model));
        saCnkLoadTextureMap2(34);
        break;

    case 28: case 29: case 30: case 31: case 32: case 33: case 34:
    case 35: case 36: case 37: case 38: case 39: case 40:
        saCnkEnableMaterialOverride();
        saCnkSetMaterialFlags(15);
        njSetTexture(&texlist_al_body);
        saCnkSetMaterialColor(palette[kind - 28]);
        saCnkLoadTextureMap1((u16)AL_GetChunkTextureId(model));
        saCnkLoadTextureMap2(34);
        break;

    case 41: case 42: case 43: case 44: case 45: case 46: case 47:
    case 48: case 49: case 50: case 51: case 52: case 53:
        saCnkEnableMaterialOverride();
        saCnkSetMaterialFlags(14);
        njSetTexture(&texlist_al_body);
        saCnkSetMaterialColor(palette[kind - 41]);
        saCnkLoadTextureMap1((u16)AL_GetChunkTextureId(model));
        saCnkLoadTextureMap2(34);
        break;

    case 54: case 55: case 56: case 57: case 58: case 59: case 60:
    case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68:
        saCnkEnableMaterialOverride();
        saCnkSetMaterialFlags(4);
        njSetTexture(&texlist_al_body);
        saCnkSetMaterialColor(alMaterialKindWhite);
        saCnkLoadTextureMap1(kind - 36);
        break;
    }
}

#include "include/chao/shared/al_material.h"
#include "samt/ninja/njdraw.h"

/* Find the first texture ID in the chunk list.
 * Types 32 through 63 leave the cursor on the current chunk. */
u32 AL_GetChunkTextureId(NJS_CNK_MODEL *model)
{
    if (model) {
        s16 *chunks = model->plist;
        if (chunks) {
            while (TRUE) {
                u32 type = (u8)*chunks;
                if (type < 1)
                    ++chunks;
                else if (type < 8)
                    ++chunks;
                else if (type < 16) {
                    if (type == 8)
                        return chunks[1] & ~0xE000;
                    chunks += 2;
                } else if (type < 32) {
                    chunks += 2;
                    switch (type) {
                    case 17: case 18: case 20:
                        chunks += 2;
                        break;
                    case 19: case 21: case 22:
                        chunks += 4;
                        break;
                    case 23:
                        chunks += 6;
                        break;
                    }
                } else if (type < 56) {
                } else if (type < 64) {
                } else if (type < 255) {
                    u16 length = (u16)(*++chunks + 1);
                    chunks += length;
                } else
                    break;
            }
        }
    }
    return 0;
}
