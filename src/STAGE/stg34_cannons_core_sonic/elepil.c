/** Sonic's Cannon's Core elevator pillar and its camera-facing animated panel. */
#include <set.h>
#include <samt/sonic/c_colli.h>


extern CCL_INFO cannons_core_sonic_collision_shape_tertiary_collision_shapes_02;
void ObjectElepilDest(task *tp);
void ObjectElepilExec(task *tp);
void ObjectElepilDisp(task *tp);

void ObjectElepil(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectElepilDisp;
    tp->exec = ObjectElepilExec;
    tp->dest = ObjectElepilDest;
    CCL_Init(tp, &cannons_core_sonic_collision_shape_tertiary_collision_shapes_02, 1, 4);
}



void ObjectElepilDest(task *tp)
{
}



void ObjectElepilExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

#include <stddef.h>
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>


size_assert(camposwk, 0x40);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(offsetof(camposwk, ang) == 0x0C);
extern NJS_CNK_MODEL cannons_core_sonic_collision_shape_tertiary_model_02;

extern NJS_CNK_MODEL cannons_core_sonic_collision_shape_tertiary_model_01;

extern NJS_TEXLIST cannons_core_sonic_collision_shape_tertiary_texture_list_01;

extern NJS_TEXLIST cannons_core_sonic_collision_shape_tertiary_texture_list_02;

#include <MAIN/camera_position_api.h>

extern const camposwk *pCameraLocations[4];

extern int AlignSceneTextureCoordinate(int);

extern float fabsf(float);

extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

extern void SaveControl3D(void);

extern void LoadControl3D(void);

extern void OnControl3D(unsigned int);

extern void gjSetChunkBlendFlags(s32);

int AlignSceneTextureCoordinate(int value)
{
    return ((value + 2) / 16) * 16;
}

/** Animates the panel independently of the solid pillar and turns it toward the camera. */
void ObjectElepilDisp(task *tp)
{
    unsigned int uoff;
    unsigned int voff;
    short **plist;
    int i;
    int header;
    taskwk *tw;
    short *saved;
    short *src;
    short *dst;
    unsigned int u;
    unsigned int v;
    short count;

    tw = tp->twp;
    u = sa2GameState.stageFrameCount & 3;
    v = (sa2GameState.stageFrameCount & 15) >> 2;
    src = *(plist = &cannons_core_sonic_collision_shape_tertiary_model_02.plist);
    saved = src;
    dst = (short *)0x80FFFE60;

    /* Copy the chunk header, then adjust each strip's texture coordinates. */
    for (header = 0; header < 11; header++)
        *dst++ = *src++;
    count = *dst++ = *src++;
    uoff = u << 6;
    voff = v << 6;
    while (count != 255) {
        for (i = 0; i < fabsf((float)count); i++) {
            *dst++ = *src++;
            *dst++ = uoff + AlignSceneTextureCoordinate(*src++);
            *dst++ = voff + AlignSceneTextureCoordinate(*src++);
        }
        count = *dst++ = *src++;
    }

    *plist = (short *)0x80FFFE60;
    njPushMatrixEx();
    njTranslateEx(&tw->pos);
    njSetTexture(&cannons_core_sonic_collision_shape_tertiary_texture_list_01);
    njCnkDrawDirectModel(&cannons_core_sonic_collision_shape_tertiary_model_01);
    njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y);
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x2500);
    njSetTexture(&cannons_core_sonic_collision_shape_tertiary_texture_list_02);
    njCnkDrawDirectModel(&cannons_core_sonic_collision_shape_tertiary_model_02);
    LoadControl3D();
    njPopMatrixEx();
    *plist = saved;
}
