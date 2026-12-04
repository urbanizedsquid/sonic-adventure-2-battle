#include <MAIN/ninja_chunk_draw_local.h>
/** The chunk renderer transforms packed model vertices into a work buffer and interprets polygon commands to draw materials and strips through GX. */
NJS_MATRIX savedChunkObjectRotationMatrix;
GXTexObj ginjaChunkLayerTextureObjects[8];

ChunkVertex *ginjaChunkVertexBuffer;
s32 chunkVertexBufferCapacity;
s32 currentGinjaDepthMode;
s8 chunkSubtractiveBlendEnabled;
NJS_TEXSURFACE *currentChunkTextureSurface;
u32 ginjaChunkRenderFlags;
u32 dirtyChunkMaterialFlags;
u32 lastChunkMaterialFlags;

void gjSetChunkDiffuseMaterial(u32 command, const s16 *words)
{
    NJS_BGRA decoded;
    GXColor color;
    GXColor forced;
    NJS_ARGB channels;
    GXColor converted;
    s16 first;
    s16 second;
    command = (u8)command;
    if (!((command - 16) & 1)) return;
    first = *words++;
    second = *words;
    decoded.a = ((u32)second >> 8) & 0xFF;
    decoded.r = (u8)second;
    decoded.g = ((u32)first >> 8) & 0xFF;
    decoded.b = (u8)first;
    color.a = decoded.a;
    color.r = decoded.r;
    color.g = decoded.g;
    color.b = decoded.b;
    if (ninjaControl3DFlags & 0x10) {
        njConvertArgbFloatToRgba8(&ginjaMaterialColorOffset.a, (u8 *)&forced);
        GXSetChanMatColor(GX_COLOR0A0, forced);
    } else if (ninjaControl3DFlags & 0x20) {
        njConvertRgba8ToArgbFloat((const u8 *)&color, &channels.a);
        channels.a += ginjaMaterialColorOffset.a;
        channels.r += ginjaMaterialColorOffset.r;
        channels.g += ginjaMaterialColorOffset.g;
        channels.b += ginjaMaterialColorOffset.b;
        njConvertArgbFloatToRgba8(&channels.a, (u8 *)&converted);
        GXSetChanMatColor(GX_COLOR0A0, converted);
    } else GXSetChanMatColor(GX_COLOR0A0, color);
}

void gjSetChunkBlendFlags(s32 flags)
{
    ginjaChunkBlendFlags = (u32)flags & 0x3F00U;
    dirtyChunkMaterialFlags |= 8U;
}

void gjLoadChunkTexture(u32 flags, u32 index)
{
    NJS_TEXSURFACE *surface = &((NJS_TEXMANAGE *)currentGinjaRenderContext->texlist->textures[index & 0x1FFF].texaddr)->texsys->texsurface;
    GXTexWrapMode wrap_s;
    GXTexWrapMode wrap_t;
    GXBool mipmap;
    currentChunkTextureSurface = surface;
    mipmap = (surface->fSurfaceFlags & 0x80000000) ? GX_TRUE : GX_FALSE;
    wrap_t = GX_REPEAT;
    wrap_s = GX_REPEAT;
    if (flags & 0x2000) wrap_s = GX_CLAMP;
    else if (flags & 0x8000) wrap_s = GX_MIRROR;
    if (flags & 0x1000) wrap_t = GX_CLAMP;
    else if (flags & 0x4000) wrap_t = GX_MIRROR;
    GXInitTexObj(&ginjaChunkLayerTextureObjects[0], surface->pSurface, (u16)surface->nWidth, (u16)surface->nHeight, (GXTexFmt)surface->Type, wrap_s, wrap_t, mipmap);
    GXLoadTexObj(&ginjaChunkLayerTextureObjects[0], GX_TEXMAP0);
}

void gjLoadChunkTextureLayer(u32 flags, u32 index, s32 map)
{
    NJS_TEXSURFACE *surface = &((NJS_TEXMANAGE *)currentGinjaRenderContext->texlist->textures[index & 0x1FFF].texaddr)->texsys->texsurface;
    GXTexWrapMode wrap_s;
    GXTexWrapMode wrap_t;
    GXBool mipmap;
    GXTexObj *object;
    currentChunkTextureSurface = surface;
    mipmap = (surface->fSurfaceFlags & 0x80000000) ? GX_TRUE : GX_FALSE;
    wrap_t = GX_REPEAT;
    wrap_s = GX_REPEAT;
    if (flags & 0x2000) wrap_s = GX_CLAMP;
    else if (flags & 0x8000) wrap_s = GX_MIRROR;
    if (flags & 0x1000) wrap_t = GX_CLAMP;
    else if (flags & 0x4000) wrap_t = GX_MIRROR;
    object = &ginjaChunkLayerTextureObjects[map];
    GXInitTexObj(object, surface->pSurface, (u16)surface->nWidth, (u16)surface->nHeight, (GXTexFmt)surface->Type, wrap_s, wrap_t, mipmap);
    GXLoadTexObj(object, (GXTexMapID)map);
}

void SetChunkSolidTev(void)
{
    GXSetNumTevStages(1);
    GXSetNumTexGens(0);
    GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
}

void SetChunkTexturedTev(void)
{
    GXSetNumTevStages(1);
    GXSetNumTexGens(1);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
}

void gjSetChunkMultiTextureTev(s32 layers)
{
    u32 stage = 0;
    u32 coordinate = 0;
    u32 map = 0;
    GXSetNumTevStages(layers + 1);
    GXSetNumTexGens(layers + 1);
    for (; stage <= layers; ++stage, ++coordinate, ++map) {
        if (stage == 0) GXSetTevOp(stage, GX_MODULATE);
        else GXSetTevOp(stage, GX_DECAL);
        GXSetTevOrder(stage, coordinate, map, GX_COLOR0A0);
    }
}

void gjSetChunkLightingChannels(u32 materialFlags)
{
    GXBool enabled;
    int source;
    if ((ninjaControl3DFlags & 0x80000) && ginjaMaterialStageCallback) {
        ginjaMaterialStageCallback(0);
        return;
    }
    if (ginjaChunkRenderFlags & 1) {
        enabled = GX_FALSE;
    } else {
        enabled = (materialFlags & 1) ? GX_FALSE : GX_TRUE;
    }
    if (ginjaChunkRenderFlags & 2) source = 1;
    else source = 0;
    GXSetChanCtrl(0, enabled, 0, source, ginjaChannelLightMask, gx_diffuse_fn, gx_attn_fn);
    GXSetChanCtrl(2, 0, 0, source, ginjaChannelLightMask, gx_diffuse_fn, gx_attn_fn);
    if (!(materialFlags & 2)) {
        GXSetNumChans(2);
        GXSetChanCtrl(1, 1, 0, source, ginjaChannelLightMask, 0, 0);
        GXSetChanCtrl(3, 0, 0, source, ginjaChannelLightMask, 0, 0);
    } else GXSetChanCtrl(1, 0, 0, 0, ginjaChannelLightMask, 0, 2);
}

void gjSetChunkBlendMode(u32 flags)
{
    GXBlendMode mode;
    if (chunkSubtractiveBlendEnabled) mode = GX_BM_SUBTRACT;
    else mode = (flags & 0x88) ? GX_BM_BLEND : GX_BM_NONE;
    {
        u32 packed = ginjaChunkBlendFlags;
        GXBlendFactor source = (packed & 0x3800) >> 11;
        GXBlendFactor destination = (packed & 0x700) >> 8;
        GXSetBlendMode(mode, source, destination, GX_LO_CLEAR);
    }
    if (mode == GX_BM_SUBTRACT) gjSetTranslucentDepthMode();
    else if (mode == GX_BM_BLEND) {
        if (!(flags & 0x80) && (ginjaChunkBlendFlags & 0x3800) != 0x800 && (ginjaChunkBlendFlags & 0x700) != 0x100 && currentChunkTextureSurface && (GXTexFmt)currentChunkTextureSurface->Type == GX_TF_CMPR) gjSetPunchThroughDepthMode();
        else gjSetTranslucentDepthMode();
    } else gjSetOpaqueDepthMode();
}
/** Interpret material and texture commands alongside strip commands in a single chunk-model polygon stream. */
void gjDrawChunkPolygonList(s16 *stream, ChunkVertex *vertices)
{
    const s16 *layers[8];
    s32 uv_format[8];
    s16 header;
    u16 length;
    s32 count;
    s32 kind;
    s16 block_words;
    s32 layer_count = 0;
    s32 layer_index = 0;
    u32 saved_flags;
    currentChunkTextureSurface = NULL;
    while ((header = *stream++) != 0xFF) {
        kind = (s16)(u8)header;
        if (kind < 8) {
            switch (kind) {
            case 1: if (!(ninjaControl3DFlags & 0x8000)) gjSetChunkBlendFlags(header);
                break;
                // DEV: original bug: The chunk parser uses the cache slot without checking its bound.
            case 4: chunkPolygonListCache[(s16)(((u32)header >> 8) & 0xFF)] = stream;
                ginjaChunkPolygonDrawDepth++;
                return;
            case 5: gjDrawChunkPolygonList(chunkPolygonListCache[(s16)(((u32)header >> 8) & 0xFF)], vertices);
                ginjaChunkPolygonDrawDepth--;
                break;
            }
        } else if (kind < 0x10) {
            if (layer_count == 0) gjLoadChunkTexture(header, *stream);
            else gjLoadChunkTextureLayer(header, *stream, layer_index);
            stream++;
        } else if (kind < 0x40) {
            block_words = *stream++;
            if (!(ninjaControl3DFlags & 0x8000)) gjSetChunkBlendFlags(header);
            gjSetChunkDiffuseMaterial(header, stream);
            stream += block_words;
        } else {
            u32 flags;
            length = *(const u16 *)stream++;
            count = *stream++;
            if (layer_count > 0) {
                layers[layer_index] = stream;
                uv_format[layer_index] = kind == 0x42;
                if (layer_index++ < layer_count) {
                    stream += length - 1;
                    continue;
                }
                flags = saved_flags;
            }
            else {
                u32 updatedFlags;
                u32 changed;
                if (ninjaControl3DFlags & 0x800) {
                    header &= chunkAttributeState;
                    header |= chunkControlState;
                }
                header >>= NJD_FST_SHIFT;
                flags = header;
                changed = flags ^ lastChunkMaterialFlags;
                changed |= dirtyChunkMaterialFlags;
                lastChunkMaterialFlags = updatedFlags = flags;
                dirtyChunkMaterialFlags = 0;
                if (changed & 1) gjSetChunkLightingChannels(updatedFlags);
                gjSetChunkBlendMode(flags | dirtyChunkMaterialFlags);
                /* Preserve the Original sign extension followed by logical shift. */
                if ((u32)count >> 14) {
                    layer_count = (u32)count >> 14;
                    layers[0] = stream;
                    uv_format[0] = kind == 0x42;
                    stream += length - 1;
                    layer_index = 1;
                    saved_flags = flags;
                    continue;
                }
            }
            switch (kind) {
            case 0x40: if ((s16)flags & 0x40) {
                    SetChunkTexturedTev();
                    gjSetChunkTexCoordGen(0, 0, 1, 0x2A);
                    gjDrawChunkEnvironmentNormalStrips(stream, vertices, count);
                }
                else if (layer_count == 0) {
                    SetChunkSolidTev();
                    if (ginjaChunkRenderFlags & 2) gjDrawChunkColorStrips(stream, vertices, count);
                    else gjDrawChunkNormalStrips(stream, vertices, count);
                }
                else {
                    SetChunkSolidTev();
                    if (ginjaChunkRenderFlags & 2) gjDrawChunkColorStrips(stream, vertices, count);
                    else gjDrawChunkNormalStrips(stream, vertices, count);
                }
                break;
            case 0x41: case 0x42: if ((s16)flags & 0x40) {
                    SetChunkTexturedTev();
                    gjSetChunkTexCoordGen(0, 0, 1, 0x2A);
                    gjDrawChunkEnvironmentTexturedStrips(stream, vertices, count);
                }
                else if (layer_count == 0) {
                    SetChunkTexturedTev();
                    gjSetChunkTexCoordGen(0, 1, 4, 0x3C);
                    if (ginjaChunkRenderFlags & 2) gjDrawChunkTextureStrips(stream, vertices, count, kind == 0x42);
                    else gjDrawChunkTexturedNormalStrips(stream, vertices, count, kind == 0x42);
                }
                else {
                    s32 textureLayer;

                    gjSetChunkMultiTextureTev(layer_count);
                    for (textureLayer = 0; textureLayer <= layer_count; textureLayer++) {
                        gjSetChunkTexCoordGen(textureLayer, 1, textureLayer + 4, 0x3C);
                    }
                    if (ginjaChunkRenderFlags & 2) gjDrawChunkMultiTextureStrips(layers, vertices, count, uv_format, layer_count);
                    else gjDrawChunkTexturedNormalStrips(stream, vertices, count, kind == 0x42);
                }
                break;
            }
            stream += length - 1;
            layer_count = 0;
            layer_index = 0;
            currentChunkTextureSurface = NULL;
        }
    }
}

void gjSetChunkTexCoordGen(GXTexCoordID coordinate, GXTexGenType type, GXTexGenSrc source, u32 matrix)
{
    GXSetTexCoordGen2( coordinate ,  type ,  source , matrix,  0 ,  125 );
}


typedef struct ChunkVertexHeader {
    u32 chunk;
    u32 vertices;
} ChunkVertexHeader;
size_assert(ChunkVertexHeader, 8);
/** Expand each packed vertex group into its indexed region of the transformed vertex buffer. */
s32 gjTransformChunkVertexList(const u32 *chunks, ChunkVertex *vertices)
{
    ChunkVertexHeader header;
    u32 length;
    u32 type;

    while ((u8)(header.chunk = *chunks++) != 255) {
        VertexTransform packet;

        type = header.chunk & 0xFFFFU;
        length = (header.chunk & 0xFFFF0000U) >> 16;
        header.vertices = *chunks++;
        type &= ~0x8000U;
        packet.count = (header.vertices & 0xFFFF0000U) >> 16;
        packet.source = chunks;
        packet.destination = vertices + (u16)header.vertices;

        if ((s32)(u8)type == 41) {
            njCnkTransformVNVertices(&packet, _nj_current_matrix_ptr_);
        } else if ((s32)(u8)type == 44) {
            njCnkTransformVNNFVertices(&packet, _nj_current_matrix_ptr_, (type >> 8) & 0xFFU);
        } else if ((s32)(u8)type == 42) {
            ginjaChunkRenderFlags |= 2;
            njCnkTransformVertexNormalColor(&packet, _nj_current_matrix_ptr_);
        } else if ((s32)(u8)type == 35) {
            ginjaChunkRenderFlags |= 3;
            njCnkTransformD8Vertices(&packet, _nj_current_matrix_ptr_);
        }
        chunks += length - 1;
    }
    return 0;
}

/** Start a chunk pass with identity GX matrices because the CPU transforms the vertex lists. */
void gjBeginChunkModelDraw(void)
{
    Mtx scale;
    Mtx translation;
    Mtx texture;
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetNumChans(1);
    lastChunkMaterialFlags = 0;
    dirtyChunkMaterialFlags = -1;
    ginjaChunkRenderFlags = 0;
    GXLoadPosMtxImm(nj_unit_matrix.m, 0);
    GXLoadNrmMtxImm(nj_unit_matrix.m, 0);
    if ((ninjaControl3DFlags & 0x100000) == 0) {
        PSMTXScale(scale, -0.5f, -0.5f, 0.0f);
        PSMTXTrans(translation, 0.5f, 0.5f, 1.0f);
        PSMTXConcat(scale, nj_unit_matrix.m, texture);
        PSMTXConcat(translation, texture, texture);
        GXLoadTexMtxImm(texture, 42, 0);
        ninjaControl3DFlags |= 0x100000;
    }
}

void gjEndChunkModelDraw(void)
{
}

/** Transform the packed vertices before submitting the polygon list with the resulting buffer. */
s32 gjDrawChunkModelLists(const NJS_CNK_MODEL *model)
{
    ChunkVertex *vertices;
    const u32 *vlist;
    s16 *plist;
    gjMtxPushPacked();
    vlist = (const u32 *)model->vlist;
    vertices = ginjaChunkVertexBuffer;
    if (vlist) gjTransformChunkVertexList(vlist, vertices);
    njPopMatrixEx();
    plist = model->plist;
    if (plist) gjDrawChunkPolygonList(plist, vertices);
    return 0;
}
/** Skip the model when clipping is enabled and its bounding sphere lies outside the clip limits. */
s32 gjDrawChunkModelIfVisible(const NJS_CNK_MODEL *model)
{
    if ((ninjaControl3DFlags & 0x100) && model->r > 0.0f && gjClipChunkModel(model)) return -1;
    return gjDrawChunkModelLists(model);
}

void gjDrawClippedChunkModel(const NJS_CNK_MODEL *model)
{
    if (!(ninjaControl3DFlags & 0x100) || !(model->r > 0.0f) || !gjClipChunkModel(model)) {
        gjBeginChunkModelDraw();
        gjDrawChunkModelLists(model);
        gjEndChunkModelDraw();
    }
}

void gjDrawChunkObjectTree(const NJS_CNK_OBJECT *object)
{
    gjBeginChunkModelDraw();
    njTraverseChunkObjectDraw(object, gjDrawChunkModelIfVisible);
    gjEndChunkModelDraw();
}

void gjDrawChunkNormalStrips(const s16 *stream, ChunkVertex *vertices, u32 count)
{
    s32 extra = (count >> 14) & 3;
    s32 n;
    ChunkVertex *v;
    u32 strips = count & 0x3fff;
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, 1);
    GXSetVtxDesc(GX_VA_NRM, 1);
    do {
        n = *stream++;
        if (n < 0) n = -n;
        GXBegin(GX_TRIANGLESTRIP, 0, n);
        do {
            v = vertices + *stream++;
            gjEmitChunkNormalStripPosition(v->position.x, v->position.y, v->position.z);
            gjEmitChunkNormalStripNormal(v->normal.x, v->normal.y, v->normal.z);
            stream += extra;
        }
        while (--n);
        gjEndChunkNormalStrip();
    }
    while (--strips);
}

void gjEndChunkNormalStrip(void)
{
}

void gjEmitChunkNormalStripNormal(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


void gjEmitChunkNormalStripPosition(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


void gjDrawChunkEnvironmentNormalStrips(const s16 *stream, const ChunkVertex *vertices, u32 count)
{
    s32 extra = (count >> 14) & 3;
    s32 n;
    const ChunkVertex *v;
    NJS_VECTOR point;
    u32 strips = count & 0x3fff;
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, 1);
    GXSetVtxDesc(GX_VA_NRM, 1);
    do {
        n = *stream++;
        if (n < 0) n = -n;
        GXBegin(GX_TRIANGLESTRIP, 0, n);
        do {
            v = vertices + *stream++;
            point.x = v->position.x;
            point.y = v->position.y;
            point.z = v->position.z;
            gjEmitChunkEnvironmentStripPosition(point.x, point.y, point.z);
            gjEmitChunkEnvironmentStripNormal(v->normal.x, v->normal.y, v->normal.z);
            stream += extra;
        }
        while (--n);
        gjEndChunkEnvironmentNormalStrip();
    }
    while (--strips);
}

void gjEndChunkEnvironmentNormalStrip(void)
{
}

void gjEmitChunkEnvironmentStripNormal(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


void gjEmitChunkEnvironmentStripPosition(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


void gjDrawChunkTexturedNormalStrips(const s16 *indices, const ChunkVertex *vertices, u32 flags, int highPrecision)
{
    int count;
    s16 vertexIndex;
    s16 u;
    s16 v;
    const ChunkVertex *vertex;
    u32 strips = flags & 0x3fff;
    GXSetVtxAttrFmt(0, 13, 1, 3, highPrecision ? 12 : 8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(10, 1);
    GXSetVtxDesc(13, 1);
    do {
        count = *indices++;
        if (count < 0) count = -count;
        GXBegin(0x98, 0, (u16)count);
        do {
            NJS_TEX coord;
            vertexIndex = *indices++;
            vertex = &vertices[vertexIndex];
            u = *indices++;
            v = *indices++;
            gjEmitChunkTexturedNormalStripPosition(vertex->position.x, vertex->position.y, vertex->position.z);
            gjEmitChunkTexturedNormalStripNormal(vertex->normal.x, vertex->normal.y, vertex->normal.z);
            coord.u = u;
            coord.v = v;
            gjEmitChunkTexturedNormalStripUV(coord.u, coord.v);
        }
        while (--count != 0);
        gjEndChunkTexturedNormalStrip();
    }
    while (--strips != 0);
}

void gjEndChunkTexturedNormalStrip(void)
{
}

void gjEmitChunkTexturedNormalStripUV(u16 u, u16 v)
{
    volatile u16 *fifo = (volatile u16 *)0xCC008000u;
    *fifo = u;
    *fifo = v;
}

void gjEmitChunkTexturedNormalStripNormal(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


void gjEmitChunkTexturedNormalStripPosition(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


void gjDrawChunkEnvironmentTexturedStrips(const s16 *stream, ChunkVertex *vertices, u32 count)
{
    s32 extra = (count >> 14) & 3;
    s32 n;
    ChunkVertex *v;
    u32 strips = count & 0x3fff;
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, 1);
    GXSetVtxDesc(GX_VA_NRM, 1);
    do {
        n = *stream++;
        if (n < 0) n = -n;
        GXBegin(GX_TRIANGLESTRIP, 0, n);
        do {
            v = vertices + *stream++;
            stream += 2;
            gjEmitChunkEnvironmentTexturedStripPosition(v->position.x, v->position.y, v->position.z);
            gjEmitChunkEnvironmentTexturedStripNormal(v->normal.x, v->normal.y, v->normal.z);
            stream += extra;
        }
        while (--n);
        gjEndChunkEnvironmentTexturedStrip();
    }
    while (--strips);
}

void gjEndChunkEnvironmentTexturedStrip(void)
{
}

void gjEmitChunkEnvironmentTexturedStripNormal(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


void gjEmitChunkEnvironmentTexturedStripPosition(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


/* Paired-single operations transform each D8 position. The loop rotates its packed color left by eight bits before storing it. */
asm void njCnkTransformD8Vertices(VertexTransform *packet, const NJS_MATRIX *matrix)
{
    nofralloc

    lwz         r5, 0x0(r3)
    lwz         r6, 0x4(r3)
    lwz         r7, 0x8(r3)
    subi        r7, r7, 0x1
    mtctr       r7
    psq_l       fp0, 0x0(r4), 0, 0
    subi        r6, r6, 0x4
    psq_l       fp1, 0x8(r4), 1, 0
    subi        r5, r5, 0x8
    psq_l       fp6, 0x24(r4), 0, 0
    psq_l       fp7, 0x2c(r4), 1, 0
    psq_lu      fp8, 0x4(r6), 0, 0
    psq_lu      fp9, 0x8(r6), 1, 0
    lwzu        r8, 0x4(r6)
    ps_madds0   fp10, fp0, fp8, fp6
    psq_l       fp2, 0xc(r4), 0, 0
    ps_madds0   fp11, fp1, fp8, fp7
    psq_l       fp3, 0x14(r4), 1, 0
    rotlwi      r10, r8, 8
    psq_l       fp5, 0x20(r4), 1, 0
    psq_l       fp4, 0x18(r4), 0, 0
    ps_madds1   fp10, fp2, fp8, fp10
    ps_madds1   fp11, fp3, fp8, fp11
    ps_madds0   fp12, fp4, fp9, fp10
    ps_madds0   fp13, fp5, fp9, fp11
    psq_lu      fp8, 0x4(r6), 0, 0
    psq_lu      fp9, 0x8(r6), 1, 0
    lwzu        r8, 0x4(r6)
    cmpwi       r7, 0x0
    beq         njCnkD8StoreLastVertex

njCnkD8TransformVertexLoop:
    ps_madds0   fp10, fp0, fp8, fp6
    psq_stu     fp12, 0x8(r5), 0, 0
    ps_madds0   fp11, fp1, fp8, fp7
    psq_stu     fp13, 0x8(r5), 1, 0
    ps_madds1   fp10, fp2, fp8, fp10
    stwu        r10, 0x10(r5)
    ps_madds1   fp11, fp3, fp8, fp11
    psq_lu      fp8, 0x4(r6), 0, 0
    ps_madds0   fp12, fp4, fp9, fp10
    ps_madds0   fp13, fp5, fp9, fp11
    psq_lu      fp9, 0x8(r6), 1, 0
    rotlwi      r10, r8, 8
    lwzu        r8, 0x4(r6)
    bdnz        njCnkD8TransformVertexLoop

njCnkD8StoreLastVertex:
    psq_stu     fp12, 0x8(r5), 0, 0
    psq_stu     fp13, 0x8(r5), 1, 0
    stwu        r10, 0x10(r5)
    blr
}

/* Use paired matrix products to transform the positions and normals in each VN vertex. Only position receives the translation. */
asm void njCnkTransformVNVertices(VertexTransform *packet, const NJS_MATRIX *matrix)
{
    nofralloc

    lwz         r5, 0x0(r3)
    lwz         r6, 0x4(r3)
    lwz         r7, 0x8(r3)
    stwu        r1, -0x40(r1)
    stfd        fp14, 0x8(r1)
    stfd        fp15, 0x10(r1)
    subi        r7, r7, 0x1
    stfd        fp16, 0x18(r1)
    stfd        fp17, 0x20(r1)
    stfd        fp18, 0x28(r1)
    mtctr       r7
    psq_l       fp0, 0x0(r4), 0, 0
    subi        r6, r6, 0x8
    psq_l       fp1, 0x8(r4), 1, 0
    subi        r5, r5, 0xc
    psq_l       fp6, 0x24(r4), 0, 0
    psq_lu      fp8, 0x8(r6), 0, 0
    psq_l       fp7, 0x2c(r4), 1, 0
    psq_lu      fp9, 0x8(r6), 0, 0
    ps_madds0   fp11, fp0, fp8, fp6
    psq_l       fp2, 0xc(r4), 0, 0
    ps_madds0   fp12, fp1, fp8, fp7
    psq_l       fp3, 0x14(r4), 1, 0
    ps_muls1    fp13, fp0, fp9
    psq_lu      fp10, 0x8(r6), 0, 0
    ps_muls1    fp14, fp1, fp9
    psq_l       fp5, 0x20(r4), 1, 0
    ps_madds1   fp11, fp2, fp8, fp11
    ps_madds1   fp12, fp3, fp8, fp12
    psq_l       fp4, 0x18(r4), 0, 0
    ps_madds0   fp13, fp2, fp10, fp13
    psq_lu      fp8, 0x8(r6), 0, 0
    ps_madds0   fp14, fp3, fp10, fp14
    ps_madds0   fp15, fp4, fp9, fp11
    ps_madds0   fp16, fp5, fp9, fp12
    psq_lu      fp9, 0x8(r6), 0, 0
    ps_madds1   fp17, fp4, fp10, fp13
    ps_madds1   fp18, fp5, fp10, fp14
    psq_lu      fp10, 0x8(r6), 0, 0
    cmpwi       r7, 0x0
    beq         njCnkVNStoreLastVertex

njCnkVNTransformVertexLoop:
    ps_madds0   fp11, fp0, fp8, fp6
    psq_stu     fp15, 0xc(r5), 0, 0
    ps_madds0   fp12, fp1, fp8, fp7
    psq_stu     fp16, 0x8(r5), 1, 0
    ps_muls1    fp13, fp0, fp9
    psq_stu     fp17, 0x4(r5), 0, 0
    ps_muls1    fp14, fp1, fp9
    psq_stu     fp18, 0x8(r5), 1, 0
    ps_madds1   fp11, fp2, fp8, fp11
    ps_madds1   fp12, fp3, fp8, fp12
    psq_lu      fp8, 0x8(r6), 0, 0
    ps_madds0   fp13, fp2, fp10, fp13
    ps_madds0   fp14, fp3, fp10, fp14
    ps_madds0   fp15, fp4, fp9, fp11
    ps_madds0   fp16, fp5, fp9, fp12
    psq_lu      fp9, 0x8(r6), 0, 0
    ps_madds1   fp17, fp4, fp10, fp13
    ps_madds1   fp18, fp5, fp10, fp14
    psq_lu      fp10, 0x8(r6), 0, 0
    bdnz        njCnkVNTransformVertexLoop

njCnkVNStoreLastVertex:
    psq_stu     fp15, 0xc(r5), 0, 0
    psq_stu     fp16, 0x8(r5), 1, 0
    psq_stu     fp17, 0x4(r5), 0, 0
    psq_stu     fp18, 0x8(r5), 1, 0
    lfd         fp14, 0x8(r1)
    lfd         fp15, 0x10(r1)
    lfd         fp16, 0x18(r1)
    lfd         fp17, 0x20(r1)
    lfd         fp18, 0x28(r1)
    addi        r1, r1, 0x40
    blr
}

void njCnkTransformVertexNormalColor(VertexTransform *packet, const NJS_MATRIX *matrix)
{
    s32 remaining = (s32)packet->count;
    const f32 *source = (const f32 *)packet->source;
    u8 *destination = (u8 *)packet->destination;
    while (remaining-- > 0) {
        gjCalcCurrentMatrixPoint((const NJS_POINT3 *)source, (NJS_POINT3 *)destination);
        njCalcVectorEx((const NJS_POINT3 *)(source + 3), (NJS_POINT3 *)(destination + 12));
        source += 6;
        *(u32 *)(destination + 24) = __cvt_fp2unsigned((f64)*source++);
        destination += 32;
    }
}

/* GQR1 loads the packed vertex weight for paired position and normal arithmetic. The format flags select replacement or accumulation. */
asm void njCnkTransformVNNFVertices(VertexTransform *packet, const NJS_MATRIX *matrix, u8 flags)
{
    nofralloc

    lwz         r9, 0x0(r3)
    lwz         r7, 0x4(r3)
    lwz         r8, 0x8(r3)
    li          r0, 0x807
    oris        r0, r0, 0x807
    mtspr       913, r0 // GQR1
    stwu        r1, -0x80(r1)
    stfd        fp14, 0x8(r1)
    stfd        fp15, 0x10(r1)
    subi        r8, r8, 0x1
    stfd        fp16, 0x18(r1)
    stfd        fp17, 0x20(r1)
    stfd        fp18, 0x28(r1)
    stfd        fp19, 0x30(r1)
    stfd        fp20, 0x38(r1)
    stfd        fp21, 0x40(r1)
    stfd        fp22, 0x48(r1)
    stfd        fp23, 0x50(r1)
    mtctr       r8
    psq_l       fp0, 0x0(r4), 0, 0
    psq_l       fp1, 0x8(r4), 1, 0
    psq_l       fp6, 0x24(r4), 0, 0
    psq_l       fp8, 0x0(r7), 0, 0
    psq_l       fp7, 0x2c(r4), 1, 0
    psq_lu      fp9, 0x8(r7), 0, 0
    ps_madds0   fp11, fp0, fp8, fp6
    psq_l       fp2, 0xc(r4), 0, 0
    ps_madds0   fp12, fp1, fp8, fp7
    psq_l       fp3, 0x14(r4), 1, 0
    ps_muls1    fp13, fp0, fp9
    psq_lu      fp10, 0x8(r7), 0, 0
    ps_muls1    fp14, fp1, fp9
    psq_l       fp5, 0x20(r4), 1, 0
    psq_lu      fp19, 0x8(r7), 1, 1
    lhzu        r10, 0x2(r7)
    slwi        r10, r10, 5
    add         r6, r9, r10
    ps_madds1   fp11, fp2, fp8, fp11
    ps_madds1   fp12, fp3, fp8, fp12
    psq_l       fp4, 0x18(r4), 0, 0
    ps_madds0   fp13, fp2, fp10, fp13
    psq_lu      fp8, 0x2(r7), 0, 0
    ps_madds0   fp14, fp3, fp10, fp14
    cmpwi       r5, 0x0
    bne         njCnkVNNFPrepareAccumulation
    ps_madds0   fp11, fp4, fp9, fp11
    ps_madds0   fp12, fp5, fp9, fp12
    ps_madds1   fp13, fp4, fp10, fp13
    ps_madds1   fp14, fp5, fp10, fp14
    psq_lu      fp9, 0x8(r7), 0, 0
    ps_muls0    fp15, fp11, fp19
    ps_muls0    fp16, fp12, fp19
    psq_lu      fp10, 0x8(r7), 0, 0
    ps_muls0    fp17, fp13, fp19
    ps_muls0    fp18, fp14, fp19
    psq_lu      fp19, 0x8(r7), 1, 1
    lhzu        r10, 0x2(r7)
    slwi        r10, r10, 5
    add         r4, r9, r10
    cmpwi       r8, 0x0
    beq         njCnkVNNFStoreLastVertex

njCnkVNNFStoreVertexLoop:
    ps_madds0   fp11, fp0, fp8, fp6
    psq_st      fp15, 0x0(r6), 0, 0
    ps_madds0   fp12, fp1, fp8, fp7
    psq_st      fp16, 0x8(r6), 1, 0
    ps_muls1    fp13, fp0, fp9
    psq_st      fp17, 0xc(r6), 0, 0
    ps_muls1    fp14, fp1, fp9
    psq_st      fp18, 0x14(r6), 1, 0
    ps_madds1   fp11, fp2, fp8, fp11
    ps_madds1   fp12, fp3, fp8, fp12
    psq_lu      fp8, 0x2(r7), 0, 0
    ps_madds0   fp13, fp2, fp10, fp13
    ps_madds0   fp14, fp3, fp10, fp14
    ps_madds0   fp11, fp4, fp9, fp11
    ps_madds0   fp12, fp5, fp9, fp12
    ps_madds1   fp13, fp4, fp10, fp13
    ps_madds1   fp14, fp5, fp10, fp14
    mr          r6, r4
    ps_muls0    fp15, fp11, fp19
    ps_muls0    fp16, fp12, fp19
    psq_lu      fp9, 0x8(r7), 0, 0
    ps_muls0    fp17, fp13, fp19
    ps_muls0    fp18, fp14, fp19
    psq_lu      fp10, 0x8(r7), 0, 0
    psq_lu      fp19, 0x8(r7), 1, 1
    lhzu        r10, 0x2(r7)
    slwi        r10, r10, 5
    add         r4, r9, r10
    bdnz        njCnkVNNFStoreVertexLoop
    b           njCnkVNNFStoreLastVertex

njCnkVNNFPrepareAccumulation:
    psq_l       fp20, 0x0(r6), 0, 0
    ps_madds0   fp11, fp4, fp9, fp11
    psq_l       fp21, 0x8(r6), 1, 0
    ps_madds0   fp12, fp5, fp9, fp12
    psq_l       fp22, 0xc(r6), 0, 0
    ps_madds1   fp13, fp4, fp10, fp13
    psq_l       fp23, 0x14(r6), 1, 0
    ps_madds1   fp14, fp5, fp10, fp14
    psq_lu      fp9, 0x8(r7), 0, 0
    ps_madds0   fp15, fp11, fp19, fp20
    ps_madds0   fp16, fp12, fp19, fp21
    psq_lu      fp10, 0x8(r7), 0, 0
    ps_madds0   fp17, fp13, fp19, fp22
    ps_madds0   fp18, fp14, fp19, fp23
    cmpwi       r8, 0x0
    beq         njCnkVNNFStoreLastVertex
    psq_lu      fp19, 0x8(r7), 1, 1
    lhzu        r10, 0x2(r7)
    slwi        r10, r10, 5
    add         r4, r9, r10

njCnkVNNFAccumulateVertexLoop:
    ps_madds0   fp11, fp0, fp8, fp6
    psq_st      fp15, 0x0(r6), 0, 0
    ps_madds0   fp12, fp1, fp8, fp7
    psq_st      fp16, 0x8(r6), 1, 0
    ps_muls1    fp13, fp0, fp9
    psq_st      fp17, 0xc(r6), 0, 0
    ps_muls1    fp14, fp1, fp9
    psq_st      fp18, 0x14(r6), 1, 0
    ps_madds1   fp11, fp2, fp8, fp11
    ps_madds1   fp12, fp3, fp8, fp12
    psq_lu      fp8, 0x2(r7), 0, 0
    ps_madds0   fp13, fp2, fp10, fp13
    ps_madds0   fp14, fp3, fp10, fp14
    psq_l       fp20, 0x0(r4), 0, 0
    ps_madds0   fp11, fp4, fp9, fp11
    psq_l       fp21, 0x8(r4), 1, 0
    ps_madds0   fp12, fp5, fp9, fp12
    psq_l       fp22, 0xc(r4), 0, 0
    ps_madds1   fp13, fp4, fp10, fp13
    psq_l       fp23, 0x14(r4), 1, 0
    ps_madds1   fp14, fp5, fp10, fp14
    mr          r6, r4
    ps_madds0   fp15, fp11, fp19, fp20
    ps_madds0   fp16, fp12, fp19, fp21
    psq_lu      fp9, 0x8(r7), 0, 0
    ps_madds0   fp17, fp13, fp19, fp22
    ps_madds0   fp18, fp14, fp19, fp23
    psq_lu      fp10, 0x8(r7), 0, 0
    psq_lu      fp19, 0x8(r7), 1, 1
    lhzu        r10, 0x2(r7)
    slwi        r10, r10, 5
    add         r4, r9, r10
    bdnz        njCnkVNNFAccumulateVertexLoop

njCnkVNNFStoreLastVertex:
    psq_st      fp15, 0x0(r6), 0, 0
    psq_st      fp16, 0x8(r6), 1, 0
    psq_st      fp17, 0xc(r6), 0, 0
    psq_st      fp18, 0x14(r6), 1, 0
    lfd         fp14, 0x8(r1)
    lfd         fp15, 0x10(r1)
    lfd         fp16, 0x18(r1)
    lfd         fp17, 0x20(r1)
    lfd         fp18, 0x28(r1)
    lfd         fp19, 0x30(r1)
    lfd         fp20, 0x38(r1)
    lfd         fp21, 0x40(r1)
    lfd         fp22, 0x48(r1)
    lfd         fp23, 0x50(r1)
    addi        r1, r1, 0x80
    blr
}

void njSetAuxLightColor(f32 x, f32 y, f32 z)
{
}

void njSetAuxLightIntensity(f32 nearPlane, f32 farPlane)
{
}

s32 njCnkCacheDrawModel(NJS_CNK_MODEL *model)
{
    gjDrawClippedChunkModel(model);
    return 0;
}

void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object)
{
    gjDrawChunkObjectTree(object);
}

void njSetChunkVertexBuffer(void *buffer, s32 capacity)
{
    ginjaChunkVertexBuffer = buffer;
    chunkVertexBufferCapacity = capacity;
}

void njRestoreChunkObjectRotation(const NJS_MATRIX *source)
{
    NJS_MATRIX *destination = _nj_current_matrix_ptr_;
    destination->m[0][0] =  source ->m[0][0];
    destination->m[0][1] =  source ->m[0][1];
    destination->m[0][2] =  source ->m[0][2];
    destination->m[1][0] =  source ->m[1][0];
    destination->m[1][1] =  source ->m[1][1];
    destination->m[1][2] =  source ->m[1][2];
    destination->m[2][0] =  source ->m[2][0];
    destination->m[2][1] =  source ->m[2][1];
    destination->m[2][2] =  source ->m[2][2];
}


/** Walk the chunk hierarchy and prune children when a node's visibility flags allow it. */
void njTraverseChunkObjectDraw(const NJS_CNK_OBJECT *object, s32 (*draw)(const NJS_CNK_MODEL *))
{
    do {
        u32 flags = object->evalflags;
        s32 drawResult = 0;
        if (flags & 0x800) njGetMatrix(&savedChunkObjectRotationMatrix);
        if ((flags & 7) == 7) {
            if (!(flags & 8)) drawResult = draw(object->model);
            if (!(flags & 0x10) && (!(flags & 0x100) || !drawResult)) njTraverseChunkObjectDraw(object->child, draw);
        } else {
            njPushMatrixEx();
            if (!(flags & 1)) njTranslateEx(&object->pos);
            if (!(flags & 2)) {
                if (flags & 0x1000) njRestoreChunkObjectRotation(&savedChunkObjectRotationMatrix);
                else if (flags & 0x400) {
                    /* SDK object angle storage also carries quaternion im[3]. */
                    njQuaternionEx2(object->re_quat, (const f32 *)&object->ang);
                }
                else njRotateEx(&object->ang, flags & 0x20);
            }
            if (!(flags & 4)) gjScaleCurrentMatrix(&object->scl);
            if (!(flags & 8)) drawResult = draw(object->model);
            if (!(flags & 0x10) && (!(flags & 0x100) || !drawResult)) njTraverseChunkObjectDraw(object->child, draw);
            njPopMatrixEx();
        }
        object = object->sibling;
    }
    while (object);
}

void njCnkSetDirectLightColor(f32 value0, f32 value1, f32 value2)
{
}

void njCnkSetDirectLightIntensity(f32 value0, f32 value1)
{
}

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model)
{
    gjDrawClippedChunkModel(model);
    return 0;
}

void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object)
{
    gjDrawChunkObjectTree(object);
}

void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 rate)
{
    DrawBlendedChunkMotion(object, motion, rate, njCnkCacheDrawModel);
}

void njCnkDrawDirectMotionLink(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 rate)
{
    DrawBlendedChunkMotion(object, motion, rate, njCnkDrawDirectModel);
}

void njCnkDrawDirectMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame)
{
    njDrawChunkMotionCallback(object, motion, frame, njCnkDrawDirectModel);
}

void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame)
{
    njDrawChunkMotionCallback(object, motion, frame, njCnkCacheDrawModel);
}

s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model)
{
    (void)model;
    return 0;
}

void njCnkDrawModifierObject(const void *object)
{
    (void)object;
}

GXAttnFn gx_attn_fn = GX_AF_NONE;
GXDiffuseFn gx_diffuse_fn = GX_DF_CLAMP;

#include <MAIN/ninja_texture_draw_local.h>
// Load the current matrix and select translucent or opaque strip drawing.
void gjBeginTexturedStripDraw(s32 enabled)
{
    gjLoadCurrentNinjaMatrix();
    if (enabled) gjInitTranslucentTexturePrimitive();
    else gjInitOpaqueTexturePrimitive();
}
// Send positions, RGBA colors and texture coordinates to the GX strip.
void gjDrawTexturedStrip(const NJS_TEXTURE_VTX *vertices, s32 count)
{
    s32 i;
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, (u16)count);
    for (i = 0; i < count; ++i) {
        gjEmitTexturedStripPosition(vertices->x, vertices->y, vertices->z);
        gjEmitTexturedStripColor(((vertices->col & 0x00FFFFFFU) << 8) |
                                 ((vertices->col & 0xFF000000U) >> 24));
        gjEmitTexturedStripTexCoord(vertices->u, vertices->v);
        ++vertices;
    }
    gjEndTexturedStripVertices();
}

void gjEndTexturedStripVertices(void) { }

void gjEmitTexturedStripTexCoord(f32 x, f32 y)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
}


void gjEmitTexturedStripColor(u32 value)
{
    GX_WRITE_U32(value);
}

void gjEmitTexturedStripPosition(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}


/* Public end hook; also called directly outside this draw wrapper. */
void gjEndTexturedStripDraw(void) { }

void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices, s32 count, s32 flags)
{
    gjBeginTexturedStripDraw(flags);
    gjDrawTexturedStrip(vertices, count);
    gjEndTexturedStripDraw();
}
