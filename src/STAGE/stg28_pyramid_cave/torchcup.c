#include "assets/stg28D/torchcup.inc"

#include <sa2b_types.h>
#include <set.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/camera_position_api.h>
#include <MAIN/scene_draw_api.h>
#include <STAGE/stg28_pyramid_cave/effects_api.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <stdlib.h>

extern CCL_INFO pyramid_cave_torch_cup_data_collision_shapes[2];
extern f32 pyramid_cave_torch_sound_range;
extern s32 pyramid_cave_torch_sound_volume_offset;
extern NJS_TEXLIST pyramid_cave_torch_cup_data_texture_list;
extern NJS_CNK_MODEL pyramid_cave_torch_cup_data_chunk_model;
extern NJS_CNK_MODEL pyramid_cave_torchcup_chunk_model;

void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(s32, s32);
void ObjectTorchcupDisp(task *);
void ObjectTorchcupDispDely(task *);
void FireTorchUpdate(task *);
void ObjectTorchcupDest(task *);

void ObjectTorchcup(task *tp)
{
    taskwk *work = tp->twp;
    CCL_INFO collision[2];
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectTorchcupDisp;
        tp->disp_dely = ObjectTorchcupDispDely;
        tp->exec = FireTorchUpdate;
        tp->dest = ObjectTorchcupDest;
        collision[0] = pyramid_cave_torch_cup_data_collision_shapes[0];
        collision[1] = pyramid_cave_torch_cup_data_collision_shapes[1];
        collision[0].a *= 1.0f + tp->twp->scl.x;
        collision[0].center.y *= 1.0f + tp->twp->scl.x;
        collision[1].a *= 1.0f + tp->twp->scl.x;
        collision[1].b *= 1.0f + tp->twp->scl.x;
        collision[1].center.y *= 1.0f + tp->twp->scl.x;
        work->ang.x = work->ang.z = 0;
        CCL_Init(tp, collision, 2, 4);
        tp->work.l = (s32)(16.0f * ((1.0f / 32768.0f) * (f32)rand()));
    }
}



void ObjectTorchcupDest(task *tp)
{
}

/** Play the nearby flame sound and advance its 16-frame animation. */
void FireTorchUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    if (!CheckRangeOut(tp)) {
        position = work->pos;
        position.y += 75.0f * (1.0f + tp->twp->scl.x);
        if (njDistanceP2P(&playertwp[0]->pos, &position) < pyramid_cave_torch_sound_range)
            SE_CallV2_Timer(5, tp, 1, (s16)pyramid_cave_torch_sound_volume_offset, 15, &position);
        CCL_Entry(tp);
        if (++tp->work.l >= 16)
            tp->work.l = 0;
    }
}

void ObjectTorchcupDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(&pyramid_cave_torch_cup_data_texture_list);
    DrawUniformScaledChunkModel(&pyramid_cave_torch_cup_data_chunk_model, 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}

/** Draw the flame facing the camera above the torch cup. */
void ObjectTorchcupDispDely(task *tp)
{
    taskwk *work = tp->twp;
    int flags = pyramid_cave_torchcup_chunk_model.plist[7] & 0xC000;
    pyramid_cave_torchcup_chunk_model.plist[7] = flags | tp->work.l;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njTranslate(0, 0.0f, 69.2788f * (1.0f + tp->twp->scl.x), 0.0f);
    njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y - work->ang.y);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(&Stg28FireRedTextures);
    DrawUniformScaledChunkModel(&pyramid_cave_torchcup_chunk_model, 1.0f + tp->twp->scl.x);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern Sint16 pyramid_cave_torchcup_chunk_model_polygons[26];
extern CnkDiffuseStream4 pyramid_cave_torchcup_chunk_model_vertices;

Sint16 pyramid_cave_torchcup_chunk_model_polygons[26] = {
ASSET_pyramid_cave_torchcup_chunk_model_polygons
};

CnkDiffuseStream4 pyramid_cave_torchcup_chunk_model_vertices = {
ASSET_pyramid_cave_torchcup_chunk_model_vertices
};

NJS_CNK_MODEL pyramid_cave_torchcup_chunk_model = {
#include "assets/stg28D/pyramid_cave_torchcup_chunk_model.inc"
    pyramid_cave_torchcup_chunk_model_fields_0((Sint32 *)&pyramid_cave_torchcup_chunk_model_vertices, pyramid_cave_torchcup_chunk_model_polygons)
};

#include "assets/stg28D/torch_cup_data.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;



char pyramid_cave_kd_pc_hasira5_label_4[14] __attribute__((aligned(4))) = "kd_pc_hasira5";

NJS_TEXNAME pyramid_cave_torch_cup_data_texture_list_names[1] = {
#include "assets/stg28D/pyramid_cave_torch_cup_data_texture_list_names.inc"
    { pyramid_cave_torch_cup_data_texture_list_names_fields_0(pyramid_cave_kd_pc_hasira5_label_4) },
};

NJS_TEXLIST pyramid_cave_torch_cup_data_texture_list = {
#include "assets/stg28D/pyramid_cave_torch_cup_data_texture_list.inc"
    pyramid_cave_torch_cup_data_texture_list_fields_0(pyramid_cave_torch_cup_data_texture_list_names)
};

Sint16 pyramid_cave_torch_cup_data_chunk_model_polygon_list[130] = {
ASSET_pyramid_cave_torch_cup_data_chunk_model_polygon_list
};

CnkDiffuseStream19 pyramid_cave_torch_cup_data_vertex_list = {
ASSET_pyramid_cave_torch_cup_data_vertex_list
};

NJS_CNK_MODEL pyramid_cave_torch_cup_data_chunk_model = {
#include "assets/stg28D/pyramid_cave_torch_cup_data_chunk_model.inc"
    pyramid_cave_torch_cup_data_chunk_model_fields_0((Sint32*)&pyramid_cave_torch_cup_data_vertex_list, pyramid_cave_torch_cup_data_chunk_model_polygon_list)
};

NJS_TEXLIST *pyramid_cave_torch_cup_data_texture_lists[2] = {
#include "assets/stg28D/pyramid_cave_torch_cup_data_texture_lists.inc"
    pyramid_cave_torch_cup_data_texture_lists_fields_0(&pyramid_cave_torch_cup_data_texture_list),
};

CCL_INFO pyramid_cave_torch_cup_data_collision_shapes[2] = {
ASSET_pyramid_cave_torch_cup_data_collision_shapes
};

s32 pyramid_cave_torch_sound_volume_offset =
ASSET_pyramid_cave_torch_sound_volume_offset
;

f32 pyramid_cave_torch_sound_range =
ASSET_pyramid_cave_torch_sound_range
;
