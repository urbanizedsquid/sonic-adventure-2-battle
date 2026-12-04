#include <ninja/ninja_texture_file_local.h>

/** Require room for the entire sector-rounded texture read before starting disc I/O. */
s32 GdfsReadTextureFile(const char *path, void *destination, s32 capacity)
{
    FileHandle *file;
    s32 sectors;
    s32 capacitySectors;
    ClearTextureError();
    file = GdfsOpenFile(path, 0);
    if (!file) {
        ninjaTextureErrorStatus.texerr = 2;
        return -1;
    }
    GdfsGetSectorCount(file, &sectors);
    /* Original srawi deliberately rounds a negative capacity down. */
    capacitySectors = capacity >> 11;
    if (capacitySectors < sectors) {
        ninjaTextureErrorStatus.texerr = 7;
        gdFsClose(file);
        return -1;
    }
    if (gdFsRead(file, sectors, destination) != 0) {
        ninjaTextureErrorStatus.texerr = 5;
        gdFsClose(file);
        return -1;
    }
    gdFsClose(file);
    return 1;
}

#include <MAIN/ninja_vertex_draw_local.h>

/* Retail drawing hook is empty; retain its observed caller contract. */
void njDrawCollisionDebugPolygon(const NJS_POINT3COL *points, s32 count, u32 attributes) { }

void njDrawLine3D(const NJS_POINT3COL *points, s32 count, u32 attributes)
{
}

void njDrawPolygon3D(NJS_POINT3COL *polygon, int count, int attributes)
{
}

NJS_TEXSURFACE *gjFindTextureSurface(Uint32 globalIndex)
{
    NJS_TEXSYSTEM *system;
    NJS_TEXMANAGE *texture = ninjaTextureManage;
    Int remaining = ninjaTextureManageCount;
    for (; remaining > 0; --remaining, ++texture) {
        system = texture->texsys;
        if (system != NULL && system->globalIndex == globalIndex) {
            return &system->texsurface;
        }
    }
    return NULL;
}

/** Resolve the texture by global index before drawing the strip in reciprocal-depth screen coordinates. */
void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *vertex, int count, int texture, int blend)
{
    f32 inverse;

    currentGinjaRenderContext->texture = gjFindTextureSurface(texture);
    gjLoadScreenDrawMatrix();
    if (blend) {
        gjInitTranslucentTexturePrimitive();
    } else {
        gjInitOpaqueTexturePrimitive();
    }
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, (u16)count);
    {
        const f32 one = -1.0f;
        while (count > 0) {
            inverse = one / vertex->z;
            gjEmitTextureVertexPosition(vertex->x * inverse, vertex->y * inverse, inverse);
            gjEmitTextureVertexColor(((vertex->col & 0x00FFFFFFU) << 8) |
                                     ((vertex->col & 0xFF000000U) >> 24));
            gjEmitTextureVertexUV(vertex->u, vertex->v);
            ++vertex;
            --count;
        }
    }
    gjEndTextureVertexStrip();
    gjEndScreenPrimitive();
}


void gjEndTextureVertexStrip(void) { }

void gjEmitTextureVertexUV(f32 u, f32 v)
{
    GX_WRITE_F32(u);
    GX_WRITE_F32(v);
}

void gjEmitTextureVertexColor(u32 color)
{
    GX_WRITE_U32(color);
}

void gjEmitTextureVertexPosition(f32 x, f32 y, f32 z)
{
    GX_WRITE_F32(x);
    GX_WRITE_F32(y);
    GX_WRITE_F32(z);
}
