#include <sa2b_types.h>
#include <samt/sonic/task.h>

#include <samt/sonic/njctrl.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>

extern NJS_TEXLIST PlacementQuadTextures;
extern NJS_TEXLIST PlacementQuadRotatedTextures;

int32_t CheckRangeOut(task *tp);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices, s32 count, s32 flags);
void PlacementQuadDestroy(task *tp);
void PlacementQuadRotatedExecute(task *tp);
void PlacementQuadRotatedDisplay(task *tp);

typedef struct PlacementQuadDraw {
    const NJS_TEXTURE_VTX *vertices;
    s32 count;
    s32 flags;
} PlacementQuadDraw;

size_assert(PlacementQuadDraw, 12);

#define PLACEMENT_QUAD_FLAGS (NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER)

#define SET_QUAD_VTX(index, vx, vy, vu, vv, tint) \
    do { \
        NJS_TEXTURE_VTX *vertex = &vertices[index]; \
        vertex->x = (vx); \
        vertex->y = (vy); \
        vertex->z = -0.5f; \
        vertex->col = (tint); \
        vertex->u = (vu); \
        vertex->v = (vv); \
    } while (0)

#define SET_QUAD(tint) \
    SET_QUAD_VTX(0, -twp->scl.x, -twp->scl.y, 1.f, 1.f, tint); \
    SET_QUAD_VTX(1, -twp->scl.x,  twp->scl.y, 1.f, 0.f, tint); \
    SET_QUAD_VTX(2,  twp->scl.x, -twp->scl.y, 0.f, 1.f, tint); \
    SET_QUAD_VTX(3,  twp->scl.x,  twp->scl.y, 0.f, 0.f, tint)

void PlacementQuadExecute(task *tp);
void PlacementQuadDisplay(task *tp);
void PlacementQuadTintExecute(task *tp);
void PlacementQuadTintDisplay(task *tp);

void PlacementQuadInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        work->smode = (u32)work->scl.z % 10;
        tp->exec = PlacementQuadExecute;
        if (work->smode == 8)
            tp->disp_sort = PlacementQuadDisplay;
        else
            tp->disp = PlacementQuadDisplay;
        tp->dest = PlacementQuadDestroy;
    }
}

void PlacementQuadTintInitialize(task *tp)
{
    taskwk *work = tp->twp;
    u32 color;
    if (!CheckRangeOut(tp)) {
        work->smode = (u32)work->scl.z % 10;
        tp->exec = PlacementQuadTintExecute;
        if (work->smode == 8)
            tp->disp_dely = PlacementQuadTintDisplay;
        else
            tp->disp = PlacementQuadTintDisplay;
        tp->dest = PlacementQuadDestroy;
        color = work->ang.z & 255;
        tp->work.l = 0xFF000000 | (color << 16) | (color << 8) | color;
    }
}



void PlacementQuadDestroy(task *tp)
{
}


void PlacementQuadDisplay(task *tp)
{
    PlacementQuadDraw draw;
    NJS_TEXTURE_VTX vertices[4];
    taskwk *twp = tp->twp;

    SET_QUAD(0xFFFFFFFFu);
    OnControl3D(PLACEMENT_QUAD_FLAGS);
    njSetTexture(&PlacementQuadTextures);
    njSetTextureNum(twp->smode);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    draw.flags = twp->smode == 8 ? 1 : 0;
    draw.vertices = vertices;
    draw.count = 4;
    njDrawTexture3DEx(draw.vertices, draw.count, draw.flags);
    njPopMatrixEx();
    OffControl3D(PLACEMENT_QUAD_FLAGS);
}

void PlacementQuadTintDisplay(task *tp)
{
    PlacementQuadDraw draw;
    NJS_TEXTURE_VTX vertices[4];
    taskwk *twp = tp->twp;

    SET_QUAD((u32)tp->work.l);
    OnControl3D(PLACEMENT_QUAD_FLAGS);
    njSetTexture(&PlacementQuadTextures);
    njSetTextureNum(twp->smode);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    draw.flags = twp->smode == 8 ? 1 : 0;
    draw.vertices = vertices;
    draw.count = 4;
    njDrawTexture3DEx(draw.vertices, draw.count, draw.flags);
    njPopMatrixEx();
    OffControl3D(PLACEMENT_QUAD_FLAGS);
}

void PlacementQuadExecute(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void PlacementQuadTintExecute(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void PlacementQuadRotatedInitialize(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = PlacementQuadRotatedExecute;
        tp->disp_sort = PlacementQuadRotatedDisplay;
        tp->dest = PlacementQuadDestroy;
    }
}

void PlacementQuadRotatedDisplay(task *tp)
{
    PlacementQuadDraw draw;
    NJS_TEXTURE_VTX vertices[4];
    taskwk *twp = tp->twp;

    SET_QUAD(0xFFFFFFFFu);
    OnControl3D(PLACEMENT_QUAD_FLAGS);
    njSetTexture(&PlacementQuadRotatedTextures);
    njSetTextureNum(0);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    draw.flags = 1;
    draw.vertices = vertices;
    draw.count = 4;
    njDrawTexture3DEx(draw.vertices, draw.count, draw.flags);
    njPopMatrixEx();
    OffControl3D(PLACEMENT_QUAD_FLAGS);
}

void PlacementQuadRotatedExecute(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}
