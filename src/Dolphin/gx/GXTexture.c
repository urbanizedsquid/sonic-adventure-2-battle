/** Texture objects and texture-memory regions share the texture setup state used by the TEV stages. */

#include "assets/main/GXTexture.inc"

#include "Dolphin/gx.h"
#include <string.h>

u8 GXTexMode0Ids[8] = {
ASSET_GXTexMode0Ids
};
u8 GXTexMode1Ids[8] = {
ASSET_GXTexMode1Ids
};
u8 GXTexImage0Ids[8] = {
ASSET_GXTexImage0Ids
};
u8 GXTexImage1Ids[8] = {
ASSET_GXTexImage1Ids
};
u8 GXTexImage2Ids[8] = {
ASSET_GXTexImage2Ids
};
u8 GXTexImage3Ids[8] = {
ASSET_GXTexImage3Ids
};
u8 GXTexTlutIds[8] = {
ASSET_GXTexTlutIds
};
u8 GX2HWFiltConv[6] = {
ASSET_GX2HWFiltConv
};

static inline void __GXGetTexTileShift(GXTexFmt fmt, u32 *rowTileS, u32 *colTileS)
{
    switch (fmt) {
    case GX_TF_I4:
    case 0x8:
    case GX_TF_CMPR:
    case GX_CTF_R4:
    case GX_CTF_Z4:
	{
        *rowTileS = 3;
        *colTileS = 3;
        break;
    }
    case GX_TF_I8:
    case GX_TF_IA4:
    case 0x9:
    case GX_TF_Z8:
    case GX_CTF_RA4:
    case GX_CTF_R8:
    case GX_CTF_G8:
    case GX_CTF_B8:
    case GX_CTF_RG8:
    case GX_CTF_Z8M:
    case GX_CTF_Z8L:
	{
        *rowTileS = 3;
        *colTileS = 2;
        break;
    }
    case GX_TF_IA8:
    case GX_TF_RGB565:
    case GX_TF_RGB5A3:
    case GX_TF_RGBA8:
    case 0xA:
    case GX_TF_Z16:
    case GX_TF_Z24X8:
    case GX_CTF_RA8:
    case GX_CTF_GB8:
    case 0x2C:
    case GX_CTF_Z16L:
	{
        *rowTileS = 2;
        *colTileS = 2;
        break;
    }
    default:
	{
        *rowTileS = *colTileS = 0;
        OSAssertMsgLine(0x184, 0, "%s: invalid texture format", "GX");
        break;
    }
    }
}

/** Calculate storage for whole hardware tiles, including the requested mipmap levels. */
u32 GXGetTexBufferSize(u16 width, u16 height, u32 format, u8 mipmap, u8 max_lod)
{
    u32 tileShiftX;
    u32 tileShiftY;
    u32 tileBytes;
    u32 bufferSize;
    u32 nx;
    u32 ny;
    u32 level;

    OSAssertMsgLine(0x194, width <= 1024, "%s: width too large", "GXGetTexBufferSize");
    OSAssertMsgLine(0x195, height <= 1024, "%s: height too large", "GXGetTexBufferSize");

    __GXGetTexTileShift(format, &tileShiftX, &tileShiftY);
    if (format == GX_TF_RGBA8 || format == GX_TF_Z24X8) {
        tileBytes = 64;
    } else {
        tileBytes = 32;
    }
    if (mipmap == 1) {
        nx = 1 << (31 - __mwerks_cntlzw(width));
        OSAssertMsgLine(0x1A7, width == nx, "%s: width must be a power of 2", "GXGetTexBufferSize");
        ny = 1 << (31 - __mwerks_cntlzw(height));
        OSAssertMsgLine(0x1AA, height == ny, "%s: height must be a power of 2", "GXGetTexBufferSize");

        bufferSize = 0;
        for (level = 0; level < max_lod; level++) {
            nx = (width + (1 << tileShiftX) - 1) >> tileShiftX;
            ny = (height + (1 << tileShiftY) - 1) >> tileShiftY;
            bufferSize += tileBytes * (nx * ny);
            if (width == 1 && height == 1) {
                break;
            }
            width = (width > 1) ? width >> 1 : 1;
            height = (height > 1) ? height >> 1 : 1;
        }
    } else {
        nx = (width + (1 << tileShiftX) - 1) >> tileShiftX;
        ny = (height + (1 << tileShiftY) - 1) >> tileShiftY;
        bufferSize = nx * ny * tileBytes;
    }
    return bufferSize;
}

void __GetImageTileCount(enum _GXTexFmt fmt, u16 wd, u16 ht, u32 *rowTiles, u32 *colTiles, u32 *cmpTiles)
{
    u32 texRowShift;
    u32 texColShift;

    __GXGetTexTileShift(fmt, &texRowShift, &texColShift);
    if (wd == 0) {
        wd = 1;
    }
    if (ht == 0) {
        ht = 1;
    }
    *rowTiles = (wd + (1 << texRowShift) - 1) >> texRowShift;
    *colTiles = (ht + (1 << texColShift) - 1) >> texColShift;
    *cmpTiles = (fmt == GX_TF_RGBA8 || fmt == GX_TF_Z24X8) ? 2 : 1;
}

void GXInitTexObj(GXTexObj *obj, void *image_ptr, u16 width, u16 height, GXTexFmt format, GXTexWrapMode wrap_s, GXTexWrapMode wrap_t,
                  u8 mipmap)
{
    u32 imageBase;
    u32 maxLOD;
    u16 rowT;
    u16 colT;
    u32 rowC;
    u32 colC;
    GXTexObjPriv *t = (GXTexObjPriv *)obj;

    OSAssertMsgLine(0x1FD, obj, "Texture Object Pointer is null");
    CHECK_GXBEGIN(0x1FF, "GXInitTexObj");
    OSAssertMsgLine(0x200, width <= 1024, "%s: width too large", "GXInitTexObj");
    OSAssertMsgLine(0x201, height <= 1024, "%s: height too large", "GXInitTexObj");
    OSAssertMsgLine(0x203, !(format & 0x20), "%s: invalid texture format", "GXInitTexObj");
#if DEBUG
    if (wrap_s != GX_CLAMP || mipmap != 0) {
        u32 mask = 1 << (31 - __mwerks_cntlzw(width));
        OSAssertMsgLine(0x20D, width == mask, "%s: width must be a power of 2", "GXInitTexObj");
    }
    if (wrap_t != GX_CLAMP || mipmap != 0) {
        u32 mask = 1 << (31 - __mwerks_cntlzw(height));
        OSAssertMsgLine(0x212, height == mask, "%s: height must be a power of 2", "GXInitTexObj");
    }
#endif
    memset(t, 0, 0x20);
    SET_REG_FIELD(0x220, t->mode0, 2, 0, wrap_s);
    SET_REG_FIELD(0x221, t->mode0, 2, 2, wrap_t);
    SET_REG_FIELD(0x222, t->mode0, 1, 4, 1);
    if (mipmap != 0) {
        u8 lmax;
        t->flags |= 1;
#if OS_BUILD_VERSION >= 20011002L
        if (format - 8 <= 2U) {
            t->mode0 = (t->mode0 & 0xFFFFFF1F) | 0xA0;
        } else {
            t->mode0 = (t->mode0 & 0xFFFFFF1F) | 0xC0;
        }
#else
        t->mode0 = (t->mode0 & 0xFFFFFF1F) | 0xC0;
#endif
        if (width > height) {
            maxLOD = 31 - __mwerks_cntlzw(width);
        } else {
            maxLOD = 31 - __mwerks_cntlzw(height);
        }
        lmax = 16.0f * maxLOD;
        SET_REG_FIELD(0x234, t->mode1, 8, 8, lmax);
    } else {
        t->mode0 = (t->mode0 & 0xFFFFFF1F) | 0x80;
    }
    t->format = format;
    SET_REG_FIELD(0x240, t->image0, 10, 0, width - 1);
    SET_REG_FIELD(0x241, t->image0, 10, 10, height - 1);
    SET_REG_FIELD(0x242, t->image0, 4, 20, format & 0xF);
    OSAssertMsgLine(0x248, ((u32)image_ptr & 0x1F) == 0, "%s: %s pointer not aligned to 32B", "GXInitTexObj", "image");
    imageBase = (u32)((u32)image_ptr >> 5) & 0x01FFFFFF;
    SET_REG_FIELD(0x24A, t->image3, 21, 0, imageBase);
    switch (format & 0xF) {
    case 0:
    case 8:
	{
        t->loadFormat = 1;
        rowT = 3;
        colT = 3;
        break;
    }
    case 1:
    case 2:
    case 9:
	{
        t->loadFormat = 2;
        rowT = 3;
        colT = 2;
        break;
    }
    case 3:
    case 4:
    case 5:
    case 10:
	{
        t->loadFormat = 2;
        rowT = 2;
        colT = 2;
        break;
    }
    case 6:
	{
        t->loadFormat = 3;
        rowT = 2;
        colT = 2;
        break;
    }
    case 14:
	{
        t->loadFormat = 0;
        rowT = 3;
        colT = 3;
        break;
    }
    default:
	{
        OSAssertMsgLine(0x275, 0, "%s: invalid texture format", "GXPreLoadEntireTexture");
        t->loadFormat = 2;
        rowT = 2;
        colT = 2;
        break;
    }
    }
    rowC = (width + (1 << rowT) - 1) >> rowT;
    colC = (height + (1 << colT) - 1) >> colT;
    t->loadCount = (rowC * colC) & 0x7FFF;
    t->flags |= 2;
}

void GXInitTexObjCI(GXTexObj *obj, void *image_ptr, u16 width, u16 height, GXCITexFmt format, GXTexWrapMode wrap_s, GXTexWrapMode wrap_t,
                    u8 mipmap, u32 tlut_name)
{
    GXTexObjPriv *t = (GXTexObjPriv *)obj;

    OSAssertMsgLine(0x29B, obj, "Texture Object Pointer is null");
    CHECK_GXBEGIN(0x29D, "GXInitTexObjCI");
    GXInitTexObj(obj, image_ptr, width, height, format, wrap_s, wrap_t, mipmap);
    t->flags &= 0xFFFFFFFD;
    t->tlutName = tlut_name;
}

void GXInitTexObjLOD(GXTexObj *obj, GXTexFilter min_filt, GXTexFilter mag_filt, f32 min_lod, f32 max_lod, f32 lod_bias, u8 bias_clamp,
                     u8 do_edge_lod, GXAnisotropy max_aniso)
{
    u8 lbias;
    u8 lmin;
    u8 lmax;
    GXTexObjPriv *t = (GXTexObjPriv *)obj;

    OSAssertMsgLine(0x2C2, obj, "Texture Object Pointer is null");
    CHECK_GXBEGIN(0x2C4, "GXInitTexObjLOD");

    if (lod_bias < -4.0f) {
        lod_bias = -4.0f;
    } else if (lod_bias >= 4.0f) {
        lod_bias = 3.99f;
    }
    lbias = 32.0f * lod_bias;
    SET_REG_FIELD(0x2CE, t->mode0, 8, 9, lbias);
    SET_REG_FIELD(0x2CF, t->mode0, 1, 4, (mag_filt == GX_LINEAR) ? 1 : 0);
    OSAssertMsgLine(0x2D1, (u32)min_filt <= 5, "GXInitTexObjLOD: invalid min_filt value");
    SET_REG_FIELD(0x2D2, t->mode0, 3, 5, GX2HWFiltConv[min_filt]);
    SET_REG_FIELD(0x2D3, t->mode0, 1, 8, do_edge_lod ? 0 : 1);
    t->mode0 &= 0xFFFDFFFF;
    t->mode0 &= 0xFFFBFFFF;
    SET_REG_FIELD(0x2D6, t->mode0, 2, 19, max_aniso);
    SET_REG_FIELD(0x2D7, t->mode0, 1, 21, bias_clamp);
    if (min_lod < 0.0f) {
        min_lod = 0.0f;
    } else if (min_lod > 10.0f) {
        min_lod = 10.0f;
    }
    lmin = 16.0f * min_lod;
    if (max_lod < 0.0f) {
        max_lod = 0.0f;
    } else if (max_lod > 10.0f) {
        max_lod = 10.0f;
    }
    lmax = 16.0f * max_lod;
    SET_REG_FIELD(0x2E5, t->mode1, 8, 0, lmin);
    SET_REG_FIELD(0x2E6, t->mode1, 8, 8, lmax);
}

GXTexFmt GXGetTexObjFmt(const GXTexObj *to)
{
    GXTexObjPriv *t = (GXTexObjPriv *)to;

    OSAssertMsgLine(0x378, to, "Texture Object Pointer is null");
    return t->format;
}

/** Bind the image and its explicit texture-memory region to a map slot for subsequent draws. */
void GXLoadTexObjPreLoaded(GXTexObj *obj, GXTexRegion *region, GXTexMapID id)
{
    GXTlutRegionPriv *tlr;
    GXTexObjPriv *t = (GXTexObjPriv *)obj;
    GXTexRegionPriv *r = (GXTexRegionPriv *)region;

    OSAssertMsgLine(0x3FE, obj, "Texture Object Pointer is null");
    OSAssertMsgLine(0x3FE, region, "TexRegion Object Pointer is null");
    CHECK_GXBEGIN(0x400, "GXLoadTexObjPreLoaded");
    OSAssertMsgLine(0x401, id < 8, "%s: invalid texture map ID", "GXLoadTexObj");

    SET_REG_FIELD(0x403, t->mode0, 8, 24, GXTexMode0Ids[id]);
    SET_REG_FIELD(0x404, t->mode1, 8, 24, GXTexMode1Ids[id]);
    SET_REG_FIELD(0x405, t->image0, 8, 24, GXTexImage0Ids[id]);
    SET_REG_FIELD(0x406, r->image1, 8, 24, GXTexImage1Ids[id]);
    SET_REG_FIELD(0x407, r->image2, 8, 24, GXTexImage2Ids[id]);
    SET_REG_FIELD(0x408, t->image3, 8, 24, GXTexImage3Ids[id]);

    GX_WRITE_RAS_REG(t->mode0);
    GX_WRITE_RAS_REG(t->mode1);
    GX_WRITE_RAS_REG(t->image0);
    GX_WRITE_RAS_REG(r->image1);
    GX_WRITE_RAS_REG(r->image2);
    GX_WRITE_RAS_REG(t->image3);

    if (!(t->flags & 2)) {
        OSAssertMsgLine(0x413, gx->tlutRegionCallback, "%s: Tex/Tlut Region Callback not set", "GXLoadTexObj/PreLoaded");
        tlr = (GXTlutRegionPriv *)gx->tlutRegionCallback(t->tlutName);
        OSAssertMsgLine(0x415, tlr, "%s: Tex/Tlut Region Callback returns NULL", "GXLoadTexObj/PreLoaded");

        SET_REG_FIELD(0x417, tlr->tlutObj.tlut, 8, 24, GXTexTlutIds[id]);
        GX_WRITE_RAS_REG(tlr->tlutObj.tlut);
    }
    gx->tImage0[id] = t->image0;
    gx->tMode0[id] = t->mode0;
    gx->dirtyState |= 1;
#if OS_BUILD_VERSION >= 20011002L
    gx->bpSent = GX_FALSE;
#else
    gx->bpSent = GX_TRUE;
#endif
}

void GXLoadTexObj(GXTexObj *obj, GXTexMapID id)
{
    GXTexRegion *r;

    CHECK_GXBEGIN(0x432, "GXLoadTexObj");
    OSAssertMsgLine(0x433, id < 8, "%s: invalid texture map ID", "GXLoadTexObj");
    OSAssertMsgLine(0x438, gx->texRegionCallback, "%s: Tex/Tlut Region Callback not set", "GXLoadTexObj");
    r = gx->texRegionCallback(obj, id);
    OSAssertMsgLine(0x43A, r, "%s: Tex/Tlut Region Callback returns NULL", "GXLoadTexObj");
    GXLoadTexObjPreLoaded(obj, r, id);
}

void GXInitTlutObj(GXTlutObj *tlut_obj, void *lut, GXTlutFmt fmt, u16 n_entries)
{
    GXTlutObjPriv *t = (GXTlutObjPriv *)tlut_obj;

    OSAssertMsgLine(0x452, tlut_obj, "TLut Object Pointer is null");
    CHECK_GXBEGIN(0x453, "GXInitTlutObj");
    OSAssertMsgLine(0x456, n_entries <= 0x4000, "%s: number of entries exceeds maximum", "GXInitTlutObj");
    OSAssertMsgLine(0x458, ((u32)lut & 0x1F) == 0, "%s: %s pointer not aligned to 32B", "GXInitTlutObj", "Tlut");
    t->tlut = 0;
    SET_REG_FIELD(0x45B, t->tlut, 2, 10, fmt);
    SET_REG_FIELD(0x45C, t->loadTlut0, 21, 0, ((u32)lut & 0x3FFFFFFF) >> 5);
    SET_REG_FIELD(0x45D, t->loadTlut0, 8, 24, 0x64);
    t->numEntries = n_entries;
}

/** Load the palette into its assigned texture-memory region before binding an indexed texture. */
void GXLoadTlut(GXTlutObj *tlut_obj, u32 tlut_name)
{
    GXTlutRegionPriv *r;
    u32 tlut_offset;
    GXTlutObjPriv *t = (GXTlutObjPriv *)tlut_obj;

    OSAssertMsgLine(0x4A4, tlut_obj, "TLut Object Pointer is null");
    CHECK_GXBEGIN(0x4A6, "GXLoadTlut");
    OSAssertMsgLine(0x4A7, gx->tlutRegionCallback, "%s: Tex/Tlut Region Callback not set", "GXLoadTlut");
    r = (GXTlutRegionPriv *)gx->tlutRegionCallback(tlut_name);
    OSAssertMsgLine(0x4A9, r, "%s: Tex/Tlut Region Callback returns NULL", "GXLoadTlut");
    __GXFlushTextureState();
    GX_WRITE_RAS_REG(t->loadTlut0);
    GX_WRITE_RAS_REG(r->loadTlut1);
    __GXFlushTextureState();
    tlut_offset = r->loadTlut1 & 0x3FF;
    SET_REG_FIELD(0x4B9, t->tlut, 10, 0, tlut_offset);
    r->tlutObj = *t;
}

void GXInitTexCacheRegion(GXTexRegion *region, u8 is_32b_mipmap, u32 tmem_even, GXTexCacheSize size_even, u32 tmem_odd,
                          GXTexCacheSize size_odd)
{
    u32 WidthExp2;
    GXTexRegionPriv *t = (GXTexRegionPriv *)region;

    OSAssertMsgLine(0x4D8, region, "TexRegion Object Pointer is null");
    CHECK_GXBEGIN(0x4DA, "GXInitTexCacheRegion");
    OSAssertMsgLine(0x4DC, (tmem_even & 0x1F) == 0, "%s: %s pointer not aligned to 32B", "GXInitTexCacheRegion", "tmem even");
    OSAssertMsgLine(0x4DE, (tmem_odd & 0x1F) == 0, "%s: %s pointer not aligned to 32B", "GXInitTexCacheRegion", "tmem odd");
    switch (size_even) {
    case GX_TEXCACHE_32K:
	{
        WidthExp2 = 3;
        break;
    }
    case GX_TEXCACHE_128K:
	{
        WidthExp2 = 4;
        break;
    }
    case GX_TEXCACHE_512K:
	{
        WidthExp2 = 5;
        break;
    }
    default:
	{
        OSAssertMsgLine(0x4E6, 0, "%s: Invalid %s size", "GXInitTexCacheRegion", "tmem even");
        break;
    }
    }
    t->image1 = 0;
    SET_REG_FIELD(0x4EB, t->image1, 15, 0, tmem_even >> 5);
    SET_REG_FIELD(0x4EC, t->image1, 3, 15, WidthExp2);
    SET_REG_FIELD(0x4ED, t->image1, 3, 18, WidthExp2);
    t->image1 &= 0xFFDFFFFF;
    switch (size_odd) {
    case GX_TEXCACHE_32K:
	{
        WidthExp2 = 3;
        break;
    }
    case GX_TEXCACHE_128K:
	{
        WidthExp2 = 4;
        break;
    }
    case GX_TEXCACHE_512K:
	{
        WidthExp2 = 5;
        break;
    }
    case GX_TEXCACHE_NONE:
	{
        WidthExp2 = 0;
        break;
    }
    default:
	{
        OSAssertMsgLine(0x4F6, 0, "%s: Invalid %s size", "GXInitTexCacheRegion", "tmem odd");
        break;
    }
    }
    t->image2 = 0;
    SET_REG_FIELD(0x4FB, t->image2, 15, 0, tmem_odd >> 5);
    SET_REG_FIELD(0x4FC, t->image2, 3, 15, WidthExp2);
    SET_REG_FIELD(0x4FD, t->image2, 3, 18, WidthExp2);
    t->is32bMipmap = is_32b_mipmap;
    t->isCached = 1;
}

void GXInitTlutRegion(GXTlutRegion *region, u32 tmem_addr, GXTlutSize tlut_size)
{
    GXTlutRegionPriv *t = (GXTlutRegionPriv *)region;

    OSAssertMsgLine(0x580, region, "TLutRegion Object Pointer is null");
    CHECK_GXBEGIN(0x582, "GXInitTlutRegion");
    OSAssertMsgLine(0x583, (tmem_addr & 0x1FF) == 0, "%s: tmem pointer is not aligned to 512B", "GXInitTlutRegion");
    OSAssertMsgLine(0x584, tlut_size <= 0x400, "%s: tlut size exceeds 16K", "GXInitTlutRegion");
    t->loadTlut1 = 0;
    tmem_addr -= 0x80000;
    SET_REG_FIELD(0x588, t->loadTlut1, 10, 0, tmem_addr >> 9);
    SET_REG_FIELD(0x589, t->loadTlut1, 11, 10, tlut_size);
    SET_REG_FIELD(0x58A, t->loadTlut1, 8, 24, 0x65);
}

void GXInvalidateTexAll(void)
{
    u32 reg0;
    u32 reg1;

    CHECK_GXBEGIN(0x5E7, "GXInvalidateTexAll");
    reg0 = 0x66001000;
    reg1 = 0x66001100;
    __GXFlushTextureState();
    GX_WRITE_RAS_REG(reg0);
    GX_WRITE_RAS_REG(reg1);
    __GXFlushTextureState();
}

GXTexRegionCallback GXSetTexRegionCallback(GXTexRegionCallback f)
{
    GXTexRegionCallback oldcb = gx->texRegionCallback;

    gx->texRegionCallback = f;
    return oldcb;
}

GXTlutRegionCallback GXSetTlutRegionCallback(GXTlutRegionCallback f)
{
    GXTlutRegionCallback oldcb = gx->tlutRegionCallback;

    gx->tlutRegionCallback = f;
    return oldcb;
}

/** Copy the bound texture's size and wrap bias into the rasterizer's coordinate setup. */
static void __SetSURegs(u32 tmap, u32 tcoord)
{
    u32 w;
    u32 h;
    u8 s_bias;
    u8 t_bias;

    w = GET_REG_FIELD(gx->tImage0[tmap], 10, 0);
    h = GET_REG_FIELD(gx->tImage0[tmap], 10, 10);
    SET_REG_FIELD(0x735, gx->suTs0[tcoord], 16, 0, w);
    SET_REG_FIELD(0x736, gx->suTs1[tcoord], 16, 0, h);
    s_bias = GET_REG_FIELD(gx->tMode0[tmap], 2, 0) == 1;
    t_bias = GET_REG_FIELD(gx->tMode0[tmap], 2, 2) == 1;
    SET_REG_FIELD(0x73C, gx->suTs0[tcoord], 1, 16, s_bias);
    SET_REG_FIELD(0x73D, gx->suTs1[tcoord], 1, 16, t_bias);
    GX_WRITE_RAS_REG(gx->suTs0[tcoord]);
    GX_WRITE_RAS_REG(gx->suTs1[tcoord]);
#if OS_BUILD_VERSION >= 20011002L
    gx->bpSent = GX_FALSE;
#else
    gx->bpSent = GX_TRUE;
#endif
}

/** Refresh automatic coordinate sizes for active texture stages, leaving manually configured coordinates alone. */
void __GXSetSUTexRegs(void)
{
    u32 nStages;
    u32 nIndStages;
    u32 i;
    u32 map;
    u32 tmap;
    u32 coord;
    u32 *ptref;

    if (gx->tcsManEnab != 0xFF) {
        nStages = GET_REG_FIELD(gx->genMode, 4, 10) + 1;
        nIndStages = GET_REG_FIELD(gx->genMode, 3, 16);
        for (i = 0; i < nIndStages; i++) {
            switch (i) {
            case 0:
			{
                tmap = GET_REG_FIELD(gx->iref, 3, 0);
                coord = GET_REG_FIELD(gx->iref, 3, 3);
                break;
            }
            case 1:
			{
                tmap = GET_REG_FIELD(gx->iref, 3, 6);
                coord = GET_REG_FIELD(gx->iref, 3, 9);
                break;
            }
            case 2:
			{
                tmap = GET_REG_FIELD(gx->iref, 3, 12);
                coord = GET_REG_FIELD(gx->iref, 3, 15);
                break;
            }
            case 3:
			{
                tmap = GET_REG_FIELD(gx->iref, 3, 18);
                coord = GET_REG_FIELD(gx->iref, 3, 21);
                break;
            }
            }
            if (!(gx->tcsManEnab & (1 << coord))) {
                __SetSURegs(tmap, coord);
            }
        }
        i = 0;
        for (i = 0; i < nStages; i++) {
            ptref = &gx->tref[i / 2];
            map = gx->texmapId[i];
            tmap = map & 0xFFFFFEFF;
            if (i & 1) {
                coord = GET_REG_FIELD(*ptref, 3, 15);
            } else {
                coord = GET_REG_FIELD(*ptref, 3, 3);
            }
#if OS_BUILD_VERSION >= 20011217L
            if ((tmap != 0xFF) && !(gx->tcsManEnab & (1 << coord)) && (gx->tevTcEnab & (1 << i)))
#else
            if ((tmap != 0xFF) && !(gx->tcsManEnab & (1 << coord)))
#endif
            {
                __SetSURegs(tmap, coord);
            }
        }
    }
}

#if OS_BUILD_VERSION >= 20011002L
void __GXSetTmemConfig(u32 config)
{
    switch (config) {
    case 1:
	{
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x8C0D8000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x900DC000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x8D0D8800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x910DC800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x8E0D9000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x920DD000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x8F0D9800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x930DD800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xAC0DA000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xB00DE000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xAD0DA800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xB10DE800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xAE0DB000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xB20DF000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xAF0DB800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xB30DF800);
        break;
    }
    case 0:
    default:
	{
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x8C0D8000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x900DC000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x8D0D8400);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x910DC400);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x8E0D8800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x920DC800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x8F0D8C00);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0x930DCC00);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xAC0D9000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xB00DD000);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xAD0D9400);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xB10DD400);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xAE0D9800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xB20DD800);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xAF0D9C00);
        GX_WRITE_U8(0x61);
        GX_WRITE_U32(0xB30DDC00);
        break;
    }
    }
}
#endif

#include "Dolphin/gx.h"

#if DEBUG
#define GX_WRITE_SOME_REG5(a, b)                  \
	do {                                          \
		GX_WRITE_U8(a);                           \
		GX_WRITE_U32(b);                          \
		__gxVerif->rasRegs[(b >> 24) & 0xFF] = b; \
	} while (0)
#else
#define GX_WRITE_SOME_REG5(a, b) \
	do {                         \
		GX_WRITE_U8(a);          \
		GX_WRITE_U32(b);         \
	} while (0)
#endif

void GXSetTevIndirect(GXTevStageID tev_stage, GXIndTexStageID ind_stage, GXIndTexFormat format, GXIndTexBiasSel bias_sel,
                      GXIndTexMtxID matrix_sel, GXIndTexWrap wrap_s, GXIndTexWrap wrap_t, GXBool add_prev, GXBool utc_lod,
                      GXIndTexAlphaSel alpha_sel)
{
    u32 reg;

    CHECK_GXBEGIN(0x7F, "GXInitIndTexture");
    reg = 0;
    SET_REG_FIELD(0x81, reg, 2, 0, ind_stage);
    SET_REG_FIELD(0x82, reg, 2, 2, format);
    SET_REG_FIELD(0x83, reg, 3, 4, bias_sel);
    SET_REG_FIELD(0x84, reg, 2, 7, alpha_sel);
    SET_REG_FIELD(0x85, reg, 4, 9, matrix_sel);
    SET_REG_FIELD(0x86, reg, 3, 13, wrap_s);
    SET_REG_FIELD(0x87, reg, 3, 16, wrap_t);
    SET_REG_FIELD(0x88, reg, 1, 19, utc_lod);
    SET_REG_FIELD(0x89, reg, 1, 20, add_prev);
    SET_REG_FIELD(0x8A, reg, 8, 24, tev_stage + 16);
    GX_WRITE_SOME_REG5(0x61, reg);
#if OS_BUILD_VERSION >= 20011002L
    gx->bpSent = GX_FALSE;
#else
    gx->bpSent = GX_TRUE;
#endif
}

void GXSetIndTexCoordScale(GXIndTexStageID ind_state, GXIndTexScale scale_s, GXIndTexScale scale_t)
{
    CHECK_GXBEGIN(0xE6, "GXSetIndTexScale");

    switch (ind_state) {
    case GX_IND_TEX_STAGE_0:
	{
        SET_REG_FIELD(0xEA, gx->IndTexScale0, 4, 0, scale_s);
        SET_REG_FIELD(0xEB, gx->IndTexScale0, 4, 4, scale_t);
        SET_REG_FIELD(0xEC, gx->IndTexScale0, 8, 24, 0x25);
        GX_WRITE_SOME_REG5(0x61, gx->IndTexScale0);
        break;
    }
    case GX_IND_TEX_STAGE_1:
	{
        SET_REG_FIELD(0xF0, gx->IndTexScale0, 4, 8, scale_s);
        SET_REG_FIELD(0xF1, gx->IndTexScale0, 4, 12, scale_t);
        SET_REG_FIELD(0xF2, gx->IndTexScale0, 8, 24, 0x25);
        GX_WRITE_SOME_REG5(0x61, gx->IndTexScale0);
        break;
    }
    case GX_IND_TEX_STAGE_2:
	{
        SET_REG_FIELD(0xF6, gx->IndTexScale1, 4, 0, scale_s);
        SET_REG_FIELD(0xF7, gx->IndTexScale1, 4, 4, scale_t);
        SET_REG_FIELD(0xF8, gx->IndTexScale1, 8, 24, 0x26);
        GX_WRITE_SOME_REG5(0x61, gx->IndTexScale1);
        break;
    }
    case GX_IND_TEX_STAGE_3:
	{
        SET_REG_FIELD(0xFC, gx->IndTexScale1, 4, 8, scale_s);
        SET_REG_FIELD(0xFD, gx->IndTexScale1, 4, 12, scale_t);
        SET_REG_FIELD(0xFE, gx->IndTexScale1, 8, 24, 0x26);
        GX_WRITE_SOME_REG5(0x61, gx->IndTexScale1);
        break;
    }
    default:
	{
        OSAssertMsgLine(0x102, 0, "GXSetIndTexCoordScale: Invalid Indirect Stage Id");
        break;
    }
    }
#if OS_BUILD_VERSION >= 20011002L
    gx->bpSent = GX_FALSE;
#else
    gx->bpSent = GX_TRUE;
#endif
}

void GXSetNumIndStages(u8 nIndStages)
{
    CHECK_GXBEGIN(0x144, "GXSetNumIndStages");
    OSAssertMsgLine(0x146, nIndStages <= 4, "GXSetNumIndStages: Exceeds max. number of indirect texture stages");
    SET_REG_FIELD(0x147, gx->genMode, 3, 16, nIndStages);
    gx->dirtyState |= 6;
}

void GXSetTevDirect(GXTevStageID tev_stage)
{
    CHECK_GXBEGIN(0x158, "GXSetTevDirect");
    GXSetTevIndirect(tev_stage, GX_IND_TEX_STAGE_0, GX_ITF_8, GX_ITB_NONE, GX_ITM_OFF, GX_ITW_OFF, GX_ITW_OFF, 0U, 0, 0);
}

/** Refresh the rasterizer mask when the set of texture maps used by indirect stages changes. */
void __GXUpdateBPMask(void)
{
    u32 nIndStages;
    u32 i;
    u32 tmap;
    u32 new_imask;
    u32 nStages;
    u32 new_dmask;

    new_imask = 0;
    new_dmask = 0;
    nIndStages = GET_REG_FIELD(gx->genMode, 3, 16);
    for (i = 0; i < nIndStages; i++) {
        switch (i) {
        case 0:
		{
            tmap = GET_REG_FIELD(gx->iref, 3, 0);
            break;
        }
        case 1:
		{
            tmap = GET_REG_FIELD(gx->iref, 3, 6);
            break;
        }
        case 2:
		{
            tmap = GET_REG_FIELD(gx->iref, 3, 12);
            break;
        }
        case 3:
		{
            tmap = GET_REG_FIELD(gx->iref, 3, 18);
            break;
        }
        }
        new_imask |= 1 << tmap;
    }

#if DEBUG
    nStages = GET_REG_FIELD(gx->genMode, 4, 10) + 1;
    for (i = 0; i < nStages; i++) {
        tmap = gx->texmapId[i] & 0xFFFFFEFF;
        if (tmap != 0xFF) {
            new_dmask |= 1 << tmap;
        }
    }
    OSAssertMsgLine(0x269, !(new_imask & new_dmask), "GXSetTevOrder/GXSetIndTexOrder: Same texture map cannot be specified in both");
#endif

    if ((u8)gx->bpMask != new_imask) {
        SET_REG_FIELD(0x26E, gx->bpMask, 8, 0, new_imask);
        GX_WRITE_SOME_REG5(0x61, gx->bpMask);
#if OS_BUILD_VERSION >= 20011002L
        gx->bpSent = GX_FALSE;
#else
        gx->bpSent = GX_TRUE;
#endif
    }
}

void __GXFlushTextureState(void)
{
    GX_WRITE_SOME_REG5(0x61, gx->bpMask);

#if OS_BUILD_VERSION >= 20011002L
    gx->bpSent = GX_FALSE;
#else
    gx->bpSent = GX_TRUE;
#endif
}
