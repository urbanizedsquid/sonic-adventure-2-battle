#include <types.h>

s32 ChaoChunkObjectDrawMode;

#include <include/chao/shared/ch_chunk_render.h>
#include <include/chao/shared/ch_chunk_draw_local.h>
#include <Dolphin/gx.h>
#include <samt/ninja/njcontext.h>
#include <stddef.h>
#include <Dolphin/mtx.h>
#include <samt/ninja/njmatrix.h>


extern NJS_CONTEXT *currentGinjaRenderContext;
/* Retained storage between the texture objects and vertex format state. */
u8 alChunkRetainedTextureState[4];
GXTexObj alChunkTextureObject[GX_MAX_TEXMAP];

NJS_TEXLIST *NinjaGetCurrentTexList(void);
void saCnkSetTevInputs(GXTevStageID stage);
void saCnkSetLightingChannels(s16 flags, s32 vertexType);
void saCnkSetUntexturedTev(void);

size_assert(GXColor, 4);
size_assert(GXTexObj, 0x20);
static_assert(offsetof(NJS_CONTEXT, texlist) == 0x20);
static_assert(offsetof(NJS_TEXMANAGE, texsys) == 0xC);
static_assert(offsetof(NJS_TEXSYSTEM, texsurface) == 4);
extern NJS_MATRIX *_nj_current_matrix_ptr_;
typedef struct {
    s32 enabled;
    GXColor ambient;
    GXColor diffuse;
} ChunkMaterialColors;

typedef struct {
    GXColor constantColor;
    u32 flags;
    f32 alphaOffset;
    ChaoChunkTextureCache textureCache;
    GXTexObj texture[GX_MAX_TEXMAP];
} ChunkMaterialState;

typedef struct {
    s32 shortVertexFormat;
    s32 negativeAlpha;
} ChunkVertexState;

size_assert(ChunkMaterialColors, 0xC);
static_assert(offsetof(ChunkMaterialColors, ambient) == 4);
static_assert(offsetof(ChunkMaterialColors, diffuse) == 8);
size_assert(ChunkMaterialState, 0x114);
size_assert(ChunkVertexState, 8);
static_assert(offsetof(ChunkMaterialState, alphaOffset) == 8);
static_assert(offsetof(ChunkMaterialState, texture) == 0x14);

enum {
    CHUNK_MATERIAL_STATE_OFFSET = 0x14,
    CHUNK_VERTEX_STATE_OFFSET = 0x12C,
};

/* Retail addresses these fields from one base. The existing split retains
 * the intervening storage and places the separately defined texture object.
 */
extern s32 ChaoChunkMaterialOverride;

#define CHUNK_MATERIAL_COLORS(base) ((ChunkMaterialColors *) (base))
#define CHUNK_MATERIAL_STATE(base) ((ChunkMaterialState *) ((base) + CHUNK_MATERIAL_STATE_OFFSET))
#define CHUNK_VERTEX_STATE(base) ((ChunkVertexState *) ((base) + CHUNK_VERTEX_STATE_OFFSET))

extern s32 ChaoChunkObjectDrawMode;
extern u32 ChaoChunkMaterialFlags;
extern u32 ninjaControl3DFlags;
extern GXColor ChaoChunkMaterialColor;
extern int gjClipChunkModel(const NJS_CNK_MODEL *);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
void saCnkSetTexturedTev(void);
void saCnkDisableMaterialOverride(void);
void saCnkEnableMaterialOverride(void);
void saCnkResetCullMode(void);
void saCnkInitDrawState(void);
void saCnkSetMaterialColor(GXColor color);
void saCnkLoadTextureMap2(s32);
void saCnkLoadTextureMap1(s32);
void saCnkSetMaterialFlags(u32);
void saCnkDrawObject(NJS_CNK_OBJECT *);
void saCnkDrawModel(NJS_CNK_MODEL *);
void saCnkDrawObjectTree(NJS_CNK_OBJECT *);
s32 saCnkDrawModelCallback(NJS_CNK_MODEL *);
void saCnkDrawPolygonList(s16 *, u16);

typedef struct {
    NJS_POINT3 position;
    u32 color;
} CNK_VERTEX_COLOR;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CNK_VERTEX_NORMAL;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    u32 color;
} CNK_VERTEX_NORMAL_COLOR;
typedef struct {
    u32 vertexRange; /* vertex count in the high half, first index in the low half */
    union {
        NJS_POINT3 position;
        CNK_VERTEX_COLOR color;
        CNK_VERTEX_NORMAL normal;
        CNK_VERTEX_NORMAL_COLOR normalColor;
    } first;
} CNK_VERTEX_BODY;
size_assert(CNK_VERTEX_COLOR, 16);
size_assert(CNK_VERTEX_NORMAL, 24);
size_assert(CNK_VERTEX_NORMAL_COLOR, 28);
size_assert(CNK_VERTEX_BODY, 32);
static_assert(offsetof(CNK_VERTEX_BODY, first) == 4);

#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/ninja/ninja.h>

extern NJS_CUR_MOTION_INFO *currentNinjaMotionInfo;
extern NJS_CUR_OBJMOTION_INFO *ninjaObjectMotionState;

void NinjaStartLinkedMotion(NJS_MOTION_LINK *, f32);
void NinjaSelectMotionInfoSlot(s32);
void njTraverseChunkMotionLink(NJS_CNK_OBJECT *);
void NinjaStartObjectMotion(NJS_MOTION *, f32);
void njTraverseChunkMotion(NJS_CNK_OBJECT *);
void gjBeginChunkModelDraw(void);
void gjEndChunkModelDraw(void);
s32 gjDrawChunkModelIfVisible(NJS_CNK_MODEL *);
void njDrawChunkObjectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32, s32 (*)(NJS_CNK_MODEL *));
void saCnkInitDrawState(void);
void saCnkResetCullMode(void);
s32 saCnkDrawModelCallback(NJS_CNK_MODEL *);

size_assert(NJS_MKEY_SA, 8);
static_assert(OFFSET_OF(NJS_MKEY_SA, key) == 2);
static_assert(OFFSET_OF(NJS_CUR_MOTION_INFO, int_a3_func_p) == 0x28);
static_assert(OFFSET_OF(NJS_CUR_OBJMOTION_INFO, draw_func_p) == 0xC);

void saCnkDrawMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void saCnkDrawMotionSA(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void saCnkDrawMotionLinkSA(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 frame);
void saCnkDrawMotionSACallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame, s32 (*draw)(NJS_CNK_MODEL *));
void saCnkDrawMotionLinkSACallback(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 frame, s32 (*draw)(NJS_CNK_MODEL *));
void saCnkInterpolateShortAngles(const NJS_MKEY_SA *keys, u32 count, f32 frame, s32 *angles);
u32 saCnkFindMotionKeyIndex(const void *keys, u32 stride, u32 count, u32 frame);
void saCnkGetMotionKeyPair(const void *keys, u32 stride, u32 count, f32 frame, const void **first, const void **second, f32 *ratio);


typedef struct {
    u32 word;
} CNK_VERTEX_HEADER;
size_assert(CNK_VERTEX_HEADER, 4);

void saCnkSetVertexArrays(const void *stream)
{
    /* The format word precedes the vertex range and attribute data. */
    const CNK_VERTEX_HEADER *cursor = stream;
    const u32 *headerWord = &(cursor++)->word;
    u32 type = *headerWord;

    switch ((u16)type) {
    case 34:
        GXSetArray(GX_VA_POS, &((CNK_VERTEX_BODY *)cursor)->first.position, sizeof(NJS_POINT3));
        return;
    case 35:
        GXSetArray(GX_VA_POS, &((CNK_VERTEX_BODY *)cursor)->first.color.position,
                   sizeof(CNK_VERTEX_COLOR));
        GXSetArray(GX_VA_CLR0, &((CNK_VERTEX_BODY *)cursor)->first.color.color,
                   sizeof(CNK_VERTEX_COLOR));
        return;
    case 41:
        GXSetArray(GX_VA_POS, &((CNK_VERTEX_BODY *)cursor)->first.normal.position,
                   sizeof(CNK_VERTEX_NORMAL));
        GXSetArray(GX_VA_NRM, &((CNK_VERTEX_BODY *)cursor)->first.normal.normal,
                   sizeof(CNK_VERTEX_NORMAL));
        return;
    case 42:
        GXSetArray(GX_VA_POS, &((CNK_VERTEX_BODY *)cursor)->first.normalColor.position,
                   sizeof(CNK_VERTEX_NORMAL_COLOR));
        GXSetArray(GX_VA_NRM, &((CNK_VERTEX_BODY *)cursor)->first.normalColor.normal,
                   sizeof(CNK_VERTEX_NORMAL_COLOR));
        GXSetArray(GX_VA_CLR0, &((CNK_VERTEX_BODY *)cursor)->first.normalColor.color,
                   sizeof(CNK_VERTEX_NORMAL_COLOR));
        return;
    }
}

void saCnkDrawPolygonList(s16 *plist, u16 vertexType)
{
    u8 *state = (u8 *)&ChaoChunkMaterialOverride;
    s32 payloadWords;
    s16 stripCount;
    s16 header;
    s16 chunkType;
    s32 stripFlags;
    s16 *cursor = plist;
    while ((header = *cursor++) != 0xFF) {
        chunkType = header & 0xFF;
        if (chunkType < 8) {
            // DEV: original bug - the cursor skips the next halfword after a one-word null or bits command.
            cursor++;
        }
        else if (chunkType < 0x10) {
            saCnkReadTextureCommand(header, *cursor);
            cursor++;
        }
        else if (chunkType < 0x20) {
            payloadWords = *cursor++;
            saCnkReadMaterial(header, cursor);
            cursor += payloadWords;
        }
        else if (chunkType >= 0x40) {
            header >>= 8;
            stripCount = cursor[1];
            payloadWords = (u16)cursor[0];
            stripFlags = header & 0x10;
            cursor += 2;
            if (CHUNK_MATERIAL_STATE(state)->alphaOffset < 0.0f) {
                CHUNK_VERTEX_STATE(state)->negativeAlpha = 1;
            }
            else {
                CHUNK_VERTEX_STATE(state)->negativeAlpha = 0;
            }
            saCnkSetLightingChannels(header, vertexType);
            switch (chunkType) {
            case 0x40:
                if (header & 0x40) {
                    saCnkSetTexturedTev();
                    saCnkSetTexCoordGen(0, 0, 1, 0x39);
                    saCnkDrawPositionNormalStrip(cursor, stripCount, stripFlags);
                }
                else {
                    saCnkSetUntexturedTev();
                    switch (vertexType) {
                    case 35:
                        saCnkDrawPositionColorStrip(cursor, stripCount, stripFlags);
                        break;
                    case 41:
                        saCnkDrawPositionNormalStrip(cursor, stripCount, stripFlags);
                        break;
                    case 42:
                        saCnkDrawPositionNormalColorStrip(cursor, stripCount, stripFlags);
                        break;
                    }
                }
                break;
            case 0x41:
            case 0x42:
                if (!(header & 0x40)) {
                    saCnkSetTexturedTev();
                    saCnkSetTexCoordGen(0, 1, 4, 0x3C);
                    switch (vertexType) {
                    case 35:
                        saCnkDrawStripColorUV(cursor, stripCount, stripFlags);
                        break;
                    case 41:
                        saCnkDrawStripNormalUV(cursor, stripCount, stripFlags);
                        break;
                    case 42:
                        saCnkDrawStripNormalColorUV(cursor, stripCount, stripFlags);
                        break;
                    }
                }
                break;
            }
            cursor += payloadWords - 1;
        }
    }
}


void saCnkDrawPolygonListEx(s16 *plist, u16 vertexType, u32 renderFlags)
{
    u32 textureOverride;
    u32 materialOverride;
    s32 format;
    u32 secondaryTexture;
    u32 environmentMap;
    u16 chunkSize;
    s16 stripCount;
    s16 header;
    s32 stripFlags;
    s16 chunkType;
    u8 *state;
    s16 *cursor;
    state = (u8 *)&ChaoChunkMaterialOverride;
    textureOverride = renderFlags & 1;
    materialOverride = renderFlags & 8;
    format = vertexType;
    secondaryTexture = renderFlags & 2;
    environmentMap = renderFlags & 4;
    cursor = plist;
    while ((header = *cursor++) != 0xFF) {
        s32 command;
        chunkType = header & 0xFF;
        if (chunkType < 8) {
            // DEV: original bug - the cursor skips the next halfword after a one-word null or bits command.
            cursor += 1;
            continue;
        }
        command = header;
        if (chunkType < 0x10) {
            if (textureOverride == 0) {
                saCnkReadTextureCommand(command, cursor[0]);
            }
            cursor += 1;
        }
        else if (chunkType < 0x20) {
            s32 materialSize = *cursor++;
            if (materialOverride == 0) {
                saCnkReadMaterial(command, cursor);
            }
            cursor = &cursor[materialSize];
        }
        else if (chunkType >= 0x40) {
            header >>= 8;
            stripCount = cursor[1];
            chunkSize = (u16)cursor[0];
            stripFlags = header & 0x10;
            cursor += 2;
            if (CHUNK_MATERIAL_STATE(state)->alphaOffset < 0.0f) {
                CHUNK_VERTEX_STATE(state)->negativeAlpha = 1;
            }
            else {
                CHUNK_VERTEX_STATE(state)->negativeAlpha = 0;
            }
            saCnkSetLightingChannels(header, format);
            switch (chunkType) {
            case 0x40:
                if (!(header & 0x40)) {
                    saCnkSetUntexturedTev();
                    switch (format) {
                    case 35:
                        saCnkDrawPositionColorStrip(cursor, stripCount, stripFlags);
                        break;
                    case 41:
                        saCnkDrawPositionNormalStrip(cursor, stripCount, stripFlags);
                        break;
                    case 42:
                        saCnkDrawPositionNormalColorStrip(cursor, stripCount, stripFlags);
                        break;
                    }
                }
                break;
            case 0x41:
            case 0x42:
                {
                if (textureOverride != 0) {
                    if (secondaryTexture != 0) {
                        if (environmentMap != 0) {
                            GXSetNumTevStages(1U);
                            GXSetNumTexGens(1U);
                            saCnkSetTevInputs(GX_TEVSTAGE0);
                            GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP2, GX_COLOR0A0);
                            saCnkSetTexCoordGen(GX_TEXCOORD0, 1, GX_TG_NRM, GX_TEXMTX9);
                            saCnkDrawStripNormal(cursor, stripCount, stripFlags);
                        }
                            else {
                            GXSetNumTevStages(1U);
                            GXSetNumTexGens(1U);
                            saCnkSetTevInputs(GX_TEVSTAGE0);
                            GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP2, GX_COLOR0A0);
                            saCnkSetTexCoordGen(GX_TEXCOORD0, 1, GX_TG_TEX0, GX_IDENTITY);
                            saCnkDrawStripNormal(cursor, stripCount, stripFlags);
                        }
                    }
                        else if (environmentMap != 0) {
                        GXSetNumTevStages(1U);
                        GXSetNumTexGens(1U);
                        GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
                        GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP1, GX_COLOR0A0);
                        saCnkSetTexCoordGen(GX_TEXCOORD0, 1, GX_TG_NRM, GX_TEXMTX9);
                        saCnkDrawStripNormal(cursor, stripCount, stripFlags);
                    }
                        else {
                        GXSetNumTevStages(1U);
                        GXSetNumTexGens(0U);
                        GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
                        GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
                        saCnkDrawStripNormal(cursor, stripCount, stripFlags);
                    }
                }
                    else if (secondaryTexture != 0) {
                    if (environmentMap != 0) {
                        GXSetNumTevStages(2U);
                        GXSetNumTexGens(2U);
                        GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
                        GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
                        saCnkSetTevInputs(GX_TEVSTAGE1);
                        GXSetTevOrder(GX_TEVSTAGE1, GX_TEXCOORD1, GX_TEXMAP2, GX_COLOR_NULL);
                        saCnkSetTexCoordGen(GX_TEXCOORD0, 1, GX_TG_TEX0, GX_IDENTITY);
                        saCnkSetTexCoordGen(GX_TEXCOORD1, 1, GX_TG_NRM, GX_TEXMTX9);
                        saCnkDrawStripNormalUV(cursor, stripCount, stripFlags);
                    }
                }
                    else if (environmentMap != 0) {
                    GXSetNumTevStages(1U);
                    GXSetNumTexGens(1U);
                    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
                    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP1, GX_COLOR0A0);
                    saCnkSetTexCoordGen(GX_TEXCOORD0, 1, GX_TG_NRM, GX_TEXMTX9);
                    saCnkDrawStripNormal(cursor, stripCount, stripFlags);
                }
                    else {
                    GXSetNumTevStages(1U);
                    GXSetNumTexGens(1U);
                    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
                    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
                    saCnkSetTexCoordGen(GX_TEXCOORD0, 1, GX_TG_TEX0, GX_IDENTITY);
                    saCnkDrawStripNormalUV(cursor, stripCount, stripFlags);
                }
            }
                break;
            }
            cursor = &cursor[chunkSize - 1];
        }
    }
}

s32 saCnkDrawModelCallback(NJS_CNK_MODEL *model)
{
    u8 *state = (u8 *)&ChaoChunkMaterialOverride;
    Mtx normal;
    Mtx inverse;
    Mtx texTranslate;
    Mtx texScale;
    s16 *plist;
    s32 *vlist;
    u16 vertexType;
    if (model == NULL) return 0;
    if ((ninjaControl3DFlags & 0x100) && model->r > 0.0f && gjClipChunkModel(model)) return 0;
    if ((vlist = model->vlist) != NULL) {
        if (CHUNK_VERTEX_STATE(state)->shortVertexFormat != 0) vertexType = *(u16 *)vlist;
        else vertexType = (u16)*vlist;
        saCnkSetVertexArrays(vlist);
    }
    else return 0;
    if (model->plist != NULL) plist = model->plist;
    else return 0;
    GXLoadPosMtxImm(_nj_current_matrix_ptr_->m, 0U);
    // DEV: original bug - a singular transform leaves inverse unwritten before transpose.
    PSMTXInverse(_nj_current_matrix_ptr_->m, inverse);
    PSMTXTranspose(inverse, normal);
    GXLoadNrmMtxImm(normal, 0U);
    if ((CHUNK_MATERIAL_COLORS(state)->enabled != 0) || (CHUNK_MATERIAL_STATE(state)->flags & 4)) {
        PSMTXScale(texScale, -0.5f, -0.5f, 0.0f);
        PSMTXTrans(texTranslate, 0.5f, 0.5f, 1.0f);
        PSMTXConcat(texScale, normal, normal);
        PSMTXConcat(texTranslate, normal, normal);
        GXLoadTexMtxImm(normal, 0x39U, GX_MTX3x4);
    }
    if (CHUNK_MATERIAL_COLORS(state)->enabled != 0) {
        saCnkDrawPolygonListEx(plist, vertexType, CHUNK_MATERIAL_STATE(state)->flags);
    }
    else {
        saCnkDrawPolygonList(plist, vertexType);
    }
    return 1;
}


void saCnkDrawObjectTree(NJS_CNK_OBJECT *object) {
    NJS_CNK_OBJECT *child;
    NJS_CNK_OBJECT *cursor;
    s32 drawResult;
    u32 evalflags;
    cursor = object;
    do {
        evalflags = cursor->evalflags;
        drawResult = 1;
        if ((u32)(evalflags & 7) == 7) {
            if (!(evalflags & 8)) {
                drawResult = saCnkDrawModelCallback(cursor->model);
            }
            if (!(evalflags & 0x10)) {
                if (((child = cursor->child) != NULL) && (!(evalflags & 0x100) || (drawResult == 0))) {
                    saCnkDrawObjectTree(child);
                }
            }
        }
        else {
            njPushMatrixEx();
            if (!(evalflags & 1)) {
                njTranslateEx(&cursor->pos);
            }
            if (!(evalflags & 2)) {
                if (evalflags & 0x400) {
                    njQuaternionEx2(cursor->re_quat, (f32 *)&cursor->ang);
                }
                else {
                    njRotateEx(&cursor->ang, evalflags & 0x20);
                }
            }
            if (!(evalflags & 4)) {
                gjScaleCurrentMatrix(&cursor->scl);
            }
            if (!(evalflags & 8)) {
                saCnkDrawModelCallback(cursor->model);
            }
            if (!(evalflags & 0x10)) {
                // DEV: original bug - this path recurses without checking for a null child.
                saCnkDrawObjectTree(cursor->child);
            }
            njPopMatrixEx();
        }
        cursor = cursor->sibling;
    }
    while (cursor != NULL);
}


void saCnkInitDrawState(void)
{
    u8 *state = (u8 *)&ChaoChunkMaterialOverride;
    saCnkResetTextureCache();
    if (CHUNK_VERTEX_STATE(state)->shortVertexFormat != 0) {
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_S16, 9U);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, GX_NRM_XYZ, GX_S16, 9U);
    }
    else {
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0U);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, GX_NRM_XYZ, GX_F32, 0U);
    }
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0U);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_S16, 8U);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX1, GX_TEX_ST, GX_S16, 8U);
    GXSetNumChans(1U);
    if ((CHUNK_MATERIAL_COLORS(state)->enabled != 0) && (CHUNK_MATERIAL_STATE(state)->flags & 8)) {
        GXColor constantColor = CHUNK_MATERIAL_STATE(state)->constantColor;
        GXSetChanMatColor(GX_COLOR0A0, constantColor);
    }
    gjSetPunchThroughDepthMode();
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_NOOP);
}


void saCnkResetCullMode(void) {
    GXSetCullMode(GX_CULL_NONE);
}


void saCnkDrawModel(NJS_CNK_MODEL *model) {
    ChaoChunkObjectDrawMode = 0;
    saCnkInitDrawState();
    saCnkDrawModelCallback(model);
    saCnkResetCullMode();
}


void saCnkDrawObject(NJS_CNK_OBJECT *object) {
    if (object->evalflags & 0x4000) {
        ChaoChunkObjectDrawMode = 1;
    }
    else {
        ChaoChunkObjectDrawMode = 0;
    }
    saCnkInitDrawState();
    saCnkDrawObjectTree(object);
    saCnkResetCullMode();
}


void saCnkReadMaterial(s32 kind, const s16 *data)
{
    u8 *state = (u8 *)&ChaoChunkMaterialOverride;
    GXColor color;
    f32 alpha;
    s16 firstWord;
    s16 secondWord;
    s32 materialFields;
    materialFields = (u8)kind - 0x10;
    if (materialFields & 1) {
        secondWord = data[1];
        firstWord = data[0];
        data += 2;
        alpha = (f32)(s32)(u8)((u32)secondWord >> 8U);
        alpha = 255.0f * CHUNK_MATERIAL_STATE(state)->alphaOffset + alpha;
        if (alpha > 255.0f) {
            alpha = 255.0f;
        }
        else if (alpha < 0.0f) {
            alpha = 0.0f;
        }
        color.a = (s32)alpha;
        color.r = (u8)secondWord;
        color.g = (u8)((u32)firstWord >> 8U);
        color.b = (u8)firstWord;
        CHUNK_MATERIAL_COLORS(state)->diffuse = color;
    }
    if (materialFields & 2) {
        firstWord = *data++;
        secondWord = *data;
        alpha = (f32)(s32)(u8)((u32)secondWord >> 8U);
        alpha = 255.0f * CHUNK_MATERIAL_STATE(state)->alphaOffset + alpha;
        if (alpha > 255.0f) {
            alpha = 255.0f;
        }
        else if (alpha < 0.0f) {
            alpha = 0.0f;
        }
        color.a = (s32)alpha;
        color.r = (u8)secondWord;
        color.g = (u8)((u32)firstWord >> 8U);
        color.b = (u8)firstWord;
        CHUNK_MATERIAL_COLORS(state)->ambient = color;
    }
    GXSetChanMatColor(GX_COLOR0A0, CHUNK_MATERIAL_COLORS(state)->diffuse);
}

void saCnkLoadTexture(s32 texture, GXTexWrapMode wrap_s, GXTexWrapMode wrap_t, GXTexMapID map)
{
    u8 *state = (u8 *)&ChaoChunkMaterialOverride;
    GXBool mipmap;
    NJS_TEXSURFACE *surface;
    surface = &((NJS_TEXMANAGE *)currentGinjaRenderContext->texlist->textures[texture].texaddr)->texsys->texsurface;
    mipmap = (surface->fSurfaceFlags & NJD_SURFACEFLAGS_MIPMAPED) ? GX_TRUE : GX_FALSE;
    if (surface->fSurfaceFlags & NJD_SURFACEFLAGS_PALETTIZED) {
        GXInitTexObjCI(&CHUNK_MATERIAL_STATE(state)->texture[0], surface->pSurface, (u16)surface->nWidth, (u16)surface->nHeight, (GXCITexFmt)surface->Type, wrap_s, wrap_t, mipmap, ((NJS_TEXMANAGE *)NinjaGetCurrentTexList()->textures[texture].texaddr)->bank);
    }
    else {
        GXInitTexObj(&CHUNK_MATERIAL_STATE(state)->texture[0], surface->pSurface, (u16)surface->nWidth, (u16)surface->nHeight, (GXTexFmt)surface->Type, wrap_s, wrap_t, mipmap);
    }
    GXLoadTexObj(&CHUNK_MATERIAL_STATE(state)->texture[0], map);
}

void saCnkSetUntexturedTev(void) {
    GXSetNumTevStages(1U);
    GXSetNumTexGens(0U);
    GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
}


void saCnkSetTexturedTev(void) {
    GXSetNumTevStages(1U);
    GXSetNumTexGens(1U);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
}


void saCnkEnableMaterialOverride(void) {
    ChaoChunkMaterialOverride = 1;
}


void saCnkDisableMaterialOverride(void) {
    ChaoChunkMaterialOverride = 0;
}


void saCnkSetMaterialFlags(u32 flags) {
    ChaoChunkMaterialFlags = flags;
}


void saCnkLoadTextureMap1(s32 texture) {
    saCnkLoadTexture(texture, GX_REPEAT, GX_REPEAT, GX_TEXMAP1);
}


void saCnkLoadTextureMap2(s32 texture) {
    saCnkLoadTexture(texture, GX_REPEAT, GX_REPEAT, GX_TEXMAP2);
}


void saCnkSetMaterialColor(GXColor color) {
    ChaoChunkMaterialColor = color;
}


void saCnkSetLightingChannels(s16 flags, s32 vertexType) {
    u8 lighting;
    if (flags & 1) {
        lighting = 0;
    }
    else {
        lighting = 1;
    }
    switch (vertexType) {
    case 35:
        GXSetChanCtrl(GX_COLOR0, 0U, GX_SRC_REG, GX_SRC_VTX, 1U, GX_DF_CLAMP, GX_AF_NONE);
        GXSetChanCtrl(GX_ALPHA0, 0U, GX_SRC_REG, GX_SRC_VTX, 1U, GX_DF_NONE, GX_AF_NONE);
        return;
    case 41:
        GXSetChanCtrl(GX_COLOR0, lighting, GX_SRC_REG, GX_SRC_REG, 1U, GX_DF_CLAMP, GX_AF_NONE);
        GXSetChanCtrl(GX_ALPHA0, 0U, GX_SRC_REG, GX_SRC_REG, 1U, GX_DF_NONE, GX_AF_NONE);
        return;
    case 42:
        GXSetChanCtrl(GX_COLOR0, lighting, GX_SRC_REG, GX_SRC_VTX, 1U, GX_DF_CLAMP, GX_AF_NONE);
        GXSetChanCtrl(GX_ALPHA0, 0U, GX_SRC_REG, GX_SRC_VTX, 1U, GX_DF_NONE, GX_AF_NONE);
        return;
    }
}


void saCnkSetTevInputs(enum _GXTevStageID stage) {
    enum _GXTevAlphaArg alphaInput;
    enum _GXTevColorArg colorInput;
    if (stage == GX_TEVSTAGE0) {
        colorInput = GX_CC_RASC;
        alphaInput = GX_CA_RASA;
    }
    else {
        colorInput = GX_CC_CPREV;
        alphaInput = GX_CA_APREV;
    }
    GXSetTevColorIn(stage, GX_CC_ZERO, GX_CC_TEXC, GX_CC_TEXA, colorInput);
    GXSetTevColorOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, 1U, GX_TEVPREV);
    GXSetTevAlphaIn(stage, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, alphaInput);
    GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, 1U, GX_TEVPREV);
}

void saCnkDrawMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame) {
    saCnkInitDrawState();
    njDrawChunkObjectMotion(object, motion, frame, saCnkDrawModelCallback);
    saCnkResetCullMode();
}

void saCnkDrawMotionSA(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame) {
    gjBeginChunkModelDraw();
    saCnkDrawMotionSACallback(object, motion, frame, gjDrawChunkModelIfVisible);
    gjEndChunkModelDraw();
}

void saCnkDrawMotionLinkSA(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 frame) {
    gjBeginChunkModelDraw();
    saCnkDrawMotionLinkSACallback(object, motion, frame, gjDrawChunkModelIfVisible);
    gjEndChunkModelDraw();
}

void saCnkDrawMotionSACallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame, s32 (*draw)(NJS_CNK_MODEL *)) {
    NinjaStartObjectMotion(motion, frame);
    currentNinjaMotionInfo->int_a3_func_p = (void (*)(const NJS_MKEY_A *, u32, f32, s32 *))saCnkInterpolateShortAngles;
    ninjaObjectMotionState->draw_func_p = draw;
    njTraverseChunkMotion(object);
}

void saCnkDrawMotionLinkSACallback(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 frame, s32 (*draw)(NJS_CNK_MODEL *)) {
    NinjaStartLinkedMotion(motion, frame);
    NinjaSelectMotionInfoSlot(1);
    currentNinjaMotionInfo->int_a3_func_p = (void (*)(const NJS_MKEY_A *, u32, f32, s32 *))saCnkInterpolateShortAngles;
    NinjaSelectMotionInfoSlot(0);
    currentNinjaMotionInfo->int_a3_func_p = (void (*)(const NJS_MKEY_A *, u32, f32, s32 *))saCnkInterpolateShortAngles;
    ninjaObjectMotionState->draw_func_p = draw;
    njTraverseChunkMotionLink(object);
}

void saCnkInterpolateShortAngles(const NJS_MKEY_SA *keys, u32 count, f32 frame, s32 *angles) {
    f32 ratio;
    const NJS_MKEY_SA *firstKey;
    const NJS_MKEY_SA *secondKey;
    s16 firstX;
    s16 firstZ;
    s16 firstY;

    saCnkGetMotionKeyPair(keys, 8U, count, frame, (const void **)&firstKey, (const void **)&secondKey, &ratio);
    firstX = firstKey->key[0];
    angles[0] = (s32)((ratio * (f32)(s16)(secondKey->key[0] - firstX)) + (f32)firstX);
    firstY = firstKey->key[1];
    angles[1] = (s32)((ratio * (f32)(s16)(secondKey->key[1] - firstY)) + (f32)firstY);
    firstZ = firstKey->key[2];
    angles[2] = (s32)((ratio * (f32)(s16)(secondKey->key[2] - firstZ)) + (f32)firstZ);
}

u32 saCnkFindMotionKeyIndex(const void *keys, u32 stride, u32 count, u32 frame) {
    u32 middle;
    u32 upper;
    u32 lower;

    upper = count;
    lower = 0;
    while ((u32)(upper - lower) > 1U) {
        middle = (u32)(lower + upper) >> 1U;
        if (frame >= *(const u16 *)((const u8 *)keys + (middle * stride))) {
            lower = middle;
        } else {
            upper = middle;
        }
    }
    return lower;
}

void saCnkGetMotionKeyPair(const void *keys, u32 stride, u32 count, f32 frame, const void **first, const void **second, f32 *ratio) {
    s32 interval;
    const u16 *firstKey;
    u16 firstFrame;
    u32 index;
    const void *secondKey;

    index = saCnkFindMotionKeyIndex(keys, stride, count, (u32)frame);
    firstKey = (const u16 *)((const u8 *)keys + (index * stride));
    if (index < (u32)(count - 1)) {
        secondKey = (const u8 *)keys + ((index + 1) * stride);
    } else {
        secondKey = keys;
    }
    *first = firstKey;
    *second = secondKey;
    firstFrame = *firstKey;
    interval = *(const u16 *)secondKey - firstFrame;
    if (interval > 0) {
        *ratio = (frame - (f32)firstFrame) / (f32)(s32)interval;
        return;
    }
    *ratio = frame - (f32)firstFrame;
}

#include <include/chao/shared/ch_chunk_texture_cache_type.h>

ChaoChunkTextureCache ChaoChunkTextureCacheState;
f32 alChunkAlphaOffset;
u32 ChaoChunkMaterialFlags;


GXColor ChaoChunkMaterialColor;

#include <samt/core.h>
#include <Dolphin/gx.h>

/* Retained storage between the channel colors and the constant material color. */
u8 alChunkRetainedChannelColorStorage[8];
GXColor ChaoChunkDiffuseColor;
GXColor ChaoChunkAmbientColor;
s32 ChaoChunkMaterialOverride __attribute__((aligned(8)));
