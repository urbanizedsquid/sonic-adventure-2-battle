/** A Radical Highway poster placement and its sprite draw callback. */
#include <MAIN/ninja_texture_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <set.h>

typedef task Task;

extern NJS_TEXLIST radical_highway_model_prop_assets_texture_list_2;

void PosterSpriteDestroy(task *tp);
void PosterSpriteDisplay(Task *task);
void PosterSpriteUpdate(task *tp);

void ObjectPoster(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = PosterSpriteUpdate;
        tp->disp = PosterSpriteDisplay;
        tp->dest = PosterSpriteDestroy;
        work->smode = (u32)work->scl.z & 1;
    }
}



void PosterSpriteDestroy(task *tp)
{
}


void PosterSpriteDisplay(Task *task)
{
    taskwk *work = task->twp;
    f32 left;
    f32 right;
    f32 bottom;
    NJS_TEXTURE_VTX vertices[4];
    f32 top;

    left = -work->scl.x;
    vertices[0].x = left;
    bottom = -work->scl.y;
    vertices[0].y = bottom;
    vertices[0].z = 0.0f;
    vertices[0].col = 0xFFFFFFFF;
    vertices[0].u = 1.0f;
    vertices[0].v = 1.0f;
    left = -work->scl.x;
    vertices[1].x = left;
    top = work->scl.y;
    vertices[1].y = top;
    vertices[1].z = 0.0f;
    vertices[1].col = 0xFFFFFFFF;
    vertices[1].u = 1.0f;
    vertices[1].v = 0.0f;
    right = work->scl.x;
    vertices[2].x = right;
    bottom = -work->scl.y;
    vertices[2].y = bottom;
    vertices[2].z = 0.0f;
    vertices[2].col = 0xFFFFFFFF;
    vertices[2].u = 0.0f;
    vertices[2].v = 1.0f;
    right = work->scl.x;
    vertices[3].x = right;
    top = work->scl.y;
    vertices[3].y = top;
    vertices[3].z = 0.0f;
    vertices[3].col = 0xFFFFFFFF;
    vertices[3].u = 0.0f;
    vertices[3].v = 0.0f;

    OnControl3D(0x2400);
    njSetTexture(&radical_highway_model_prop_assets_texture_list_2);
    njSetTextureNum(work->smode);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njDrawTexture3DEx(vertices, 4, work->smode == 8 ? 1 : 0);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void PosterSpriteUpdate(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}
