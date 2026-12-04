/** Pyramid Cave plants with a sway animation triggered by running through them. */
#include "assets/stg28D/weed.inc"

#include "assets/stg28D/weed_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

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


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36)==588)?1:-1];
extern char pyramid_cave_dz_pc_plant_alpha128_label_2[21];
extern NJS_TEXNAME pyramid_cave_diffuse_chunk_object_thirty_six_texture_list_names[1];
extern NJS_TEXLIST pyramid_cave_diffuse_chunk_object_thirty_six_texture_list;
extern Sint16 pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model_polygons[128];
extern CnkDiffuseStream36 pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model;
extern NJS_CNK_OBJECT pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object;

NJS_TEXNAME pyramid_cave_diffuse_chunk_object_thirty_six_texture_list_names[1] = { { pyramid_cave_dz_pc_plant_alpha128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_diffuse_chunk_object_thirty_six_texture_list = {
#include "assets/stg28D/pyramid_cave_diffuse_chunk_object_thirty_six_texture_list.inc"
    pyramid_cave_diffuse_chunk_object_thirty_six_texture_list_fields_0(pyramid_cave_diffuse_chunk_object_thirty_six_texture_list_names)
};

Sint16 pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model_polygons[128] = {
ASSET_pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model_polygons
};

CnkDiffuseStream36 pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model_vertices = {
ASSET_pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model_vertices
};

NJS_CNK_MODEL pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model = {
#include "assets/stg28D/pyramid/cave_diffuse_chunk_object_thirty_six_chunk_object_model.inc"
    cave_diffuse_chunk_object_thirty_six_chunk_object_model_fields_0((Sint32*)&pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model_vertices, pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object = {
#include "assets/stg28D/pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object.inc"
    pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_fields_0(&pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object_model, NULL, NULL)
};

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
#include "sa2b_types.h"







NJS_MDATA3 pyramid_cave_weed_motion_1_tracks[1] = {
#include "assets/stg28D/pyramid_cave_weed_motion_1_tracks.inc"
    { pyramid_cave_weed_motion_1_tracks_fields_0(0, 0, 0) },
};

NJS_MOTION pyramid_cave_weed_motion_1 = {
#include "assets/stg28D/pyramid_cave_weed_motion_1.inc"
    pyramid_cave_weed_motion_1_fields_0(pyramid_cave_weed_motion_1_tracks)
};

NJS_VECTOR pyramid_cave_weed_vectors_1[36] = {
ASSET_pyramid_cave_weed_vectors_1
};

NJS_VECTOR pyramid_cave_weed_vectors_2[36] = {
ASSET_pyramid_cave_weed_vectors_2
};

NJS_VECTOR pyramid_cave_weed_vectors_3[36] = {
ASSET_pyramid_cave_weed_vectors_3
};

NJS_VECTOR pyramid_cave_weed_vectors_4[36] = {
ASSET_pyramid_cave_weed_vectors_4
};

NJS_VECTOR pyramid_cave_weed_vectors_5[36] = {
ASSET_pyramid_cave_weed_vectors_5
};

NJS_MKEY_P pyramid_cave_weed_point_keys_1[5] = {
#include "assets/stg28D/pyramid_cave_weed_point_keys_1.inc"
    { pyramid_cave_weed_point_keys_1_fields_0(pyramid_cave_weed_vectors_1) },
    { pyramid_cave_weed_point_keys_1_fields_1(pyramid_cave_weed_vectors_2) },
    { pyramid_cave_weed_point_keys_1_fields_2(pyramid_cave_weed_vectors_3) },
    { pyramid_cave_weed_point_keys_1_fields_3(pyramid_cave_weed_vectors_4) },
    { pyramid_cave_weed_point_keys_1_fields_4(pyramid_cave_weed_vectors_5) },
};

NJS_MDATA2 pyramid_cave_weed_motion_2_tracks[1] = {
#include "assets/stg28D/pyramid_cave_weed_motion_2_tracks.inc"
    { pyramid_cave_weed_motion_2_tracks_fields_0(pyramid_cave_weed_point_keys_1, NULL) },
};

NJS_MOTION pyramid_cave_weed_motion_2 = {
#include "assets/stg28D/pyramid_cave_weed_motion_2.inc"
    pyramid_cave_weed_motion_2_fields_0(pyramid_cave_weed_motion_2_tracks)
};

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

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef char CheckSize_CnkDiffuseStream42[(sizeof(CnkDiffuseStream42) == 684) ? 1 : -1];
extern char pyramid_cave_dz_pc_plant_alpha128_label_2[21];
extern NJS_TEXNAME pyramid_cave_weed_texture_list_names[1];
extern NJS_TEXLIST pyramid_cave_weed_texture_list;
extern Sint16 pyramid_cave_weed_chunk_object_model_polygons[146];
extern Sint16 pyramid_cave_weed_chunk_object_model_polygons[146];
extern CnkDiffuseStream42 pyramid_cave_weed_chunk_object_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_weed_chunk_object_model;
extern NJS_CNK_OBJECT pyramid_cave_weed_chunk_object;

NJS_TEXNAME pyramid_cave_weed_texture_list_names[1] = {
#include "assets/stg28D/pyramid_cave_weed_texture_list_names.inc"
    { pyramid_cave_weed_texture_list_names_fields_0(pyramid_cave_dz_pc_plant_alpha128_label_2) },
};

NJS_TEXLIST pyramid_cave_weed_texture_list = {
#include "assets/stg28D/pyramid_cave_weed_texture_list.inc"
    pyramid_cave_weed_texture_list_fields_0(pyramid_cave_weed_texture_list_names)
};

Sint16 pyramid_cave_weed_chunk_object_model_polygons[146] = {
ASSET_pyramid_cave_weed_chunk_object_model_polygons
};

CnkDiffuseStream42 pyramid_cave_weed_chunk_object_model_vertices = {
ASSET_pyramid_cave_weed_chunk_object_model_vertices
};

NJS_CNK_MODEL pyramid_cave_weed_chunk_object_model = {
#include "assets/stg28D/pyramid_cave_weed_chunk_object_model.inc"
    pyramid_cave_weed_chunk_object_model_fields_0((Sint32 *)&pyramid_cave_weed_chunk_object_model_vertices, pyramid_cave_weed_chunk_object_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_weed_chunk_object = {
#include "assets/stg28D/pyramid_cave_weed_chunk_object.inc"
    pyramid_cave_weed_chunk_object_fields_0(&pyramid_cave_weed_chunk_object_model, NULL, NULL)
};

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
#include "sa2b_types.h"







NJS_MDATA3 pyramid_cave_weed_motion_3_tracks[1] = {
#include "assets/stg28D/pyramid_cave_weed_motion_3_tracks.inc"
    { pyramid_cave_weed_motion_3_tracks_fields_0(0, 0, 0) },
};

NJS_MOTION pyramid_cave_weed_motion_3 = {
#include "assets/stg28D/pyramid_cave_weed_motion_3.inc"
    pyramid_cave_weed_motion_3_fields_0(pyramid_cave_weed_motion_3_tracks)
};

NJS_VECTOR pyramid_cave_weed_vectors_6[42] = {
ASSET_pyramid_cave_weed_vectors_6
};

NJS_VECTOR pyramid_cave_weed_vectors_7[42] = {
ASSET_pyramid_cave_weed_vectors_7
};

NJS_VECTOR pyramid_cave_weed_vectors_8[42] = {
ASSET_pyramid_cave_weed_vectors_8
};

NJS_VECTOR pyramid_cave_weed_vectors_9[42] = {
ASSET_pyramid_cave_weed_vectors_9
};

NJS_VECTOR pyramid_cave_weed_vectors_10[42] = {
ASSET_pyramid_cave_weed_vectors_10
};

NJS_MKEY_P pyramid_cave_weed_point_keys_2[5] = {
#include "assets/stg28D/pyramid_cave_weed_point_keys_2.inc"
    { pyramid_cave_weed_point_keys_2_fields_0(pyramid_cave_weed_vectors_6) },
    { pyramid_cave_weed_point_keys_2_fields_1(pyramid_cave_weed_vectors_7) },
    { pyramid_cave_weed_point_keys_2_fields_2(pyramid_cave_weed_vectors_8) },
    { pyramid_cave_weed_point_keys_2_fields_3(pyramid_cave_weed_vectors_9) },
    { pyramid_cave_weed_point_keys_2_fields_4(pyramid_cave_weed_vectors_10) },
};

NJS_MDATA2 pyramid_cave_weed_motion_4_tracks[1] = {
#include "assets/stg28D/pyramid_cave_weed_motion_4_tracks.inc"
    { pyramid_cave_weed_motion_4_tracks_fields_0(pyramid_cave_weed_point_keys_2, NULL) },
};

#include <MAIN/ninja_chunk_motion_local.h>
#include <include/STAGE/stg28_pyramid_cave/effects_api.h>
#include <samt/sonic/player.h>
#include <set.h>
f32 fabsf(f32);

extern NJS_CNK_OBJECT pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object;
extern NJS_CNK_OBJECT pyramid_cave_weed_chunk_object;
extern NJS_TEXLIST pyramid_cave_diffuse_chunk_object_thirty_six_texture_list;
extern NJS_TEXLIST pyramid_cave_weed_texture_list;
extern NJS_MOTION pyramid_cave_weed_motion_1;
extern NJS_MOTION pyramid_cave_weed_motion_3;
extern NJS_MOTION pyramid_cave_weed_motion_2;
extern NJS_MDATA2 pyramid_cave_weed_motion_4_tracks[1];

size_assert(NJS_MOTION, 0xC);

NJS_MOTION pyramid_cave_weed_motion_4 = {
#include "assets/stg28D/pyramid_cave_weed_motion_4.inc"
    pyramid_cave_weed_motion_4_fields_0(pyramid_cave_weed_motion_4_tracks)
};

NJS_CNK_OBJECT *pyramid_cave_weed_chunk_objects[2] = {&pyramid_cave_diffuse_chunk_object_thirty_six_chunk_object, &pyramid_cave_weed_chunk_object};
NJS_TEXLIST *pyramid_cave_weed_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_weed_texture_lists.inc"
    pyramid_cave_weed_texture_lists_fields_0(&pyramid_cave_diffuse_chunk_object_thirty_six_texture_list, &pyramid_cave_weed_texture_list),
};
NJS_MOTION *pyramid_cave_weed_motions_1[2] = {&pyramid_cave_weed_motion_1, &pyramid_cave_weed_motion_3};
NJS_MOTION *pyramid_cave_weed_motions_2[2] = {&pyramid_cave_weed_motion_2, &pyramid_cave_weed_motion_4};
f32 pyramid_cave_is_player_inside_weed_float_two_2 =
ASSET_pyramid_cave_is_player_inside_weed_float_two_2
;
f32 pyramid_cave_is_player_inside_weed_float_four =
ASSET_pyramid_cave_is_player_inside_weed_float_four
;

void ObjectWeedDest(task *);
void ObjectWeedExec(task *);
void ObjectWeedDisp(task *);
s32 IsPlayerInsideWeed(task *);

void ObjectWeed(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectWeedDisp;
        tp->exec = ObjectWeedExec;
        tp->dest = ObjectWeedDest;
        tp->work.l = 0;
    }
}

void ObjectWeedDest(task *tp)
{
    (void)tp;
}

/** Triggers the plant's movement when a running player brushes it and returns it to rest once the motion ends. */
void ObjectWeedExec(task *tp)
{
    f32 frameStep;
    f32 speed;
    if (!CheckRangeOut(tp)) {
        if (tp->work.l == 0.0f) {
            if (IsPlayerInsideWeed(tp) && GetPlayerRunningSpeed(0, &speed) && speed > 0.2f)
                tp->work.l = 1.0f + tp->twp->scl.y;
        } else {
            frameStep = 1.0f + tp->twp->scl.y;
            tp->work.l += frameStep;
            if (tp->work.l >= pyramid_cave_weed_motions_2[(s32)fabsf(tp->twp->scl.z) % 2]->nbFrame)
                tp->work.l = 0;
        }
    }
}

void ObjectWeedDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(pyramid_cave_weed_texture_lists[(s32)fabsf(tp->twp->scl.z) % 2]);
    if (0.0f == tp->work.l) {
        taskwk *size = tp->twp;
        DrawUniformScaledChunkModel(pyramid_cave_weed_chunk_objects[(s32)fabsf(size->scl.z) % 2]->model, 1.0f + size->scl.x);
    } else {
        njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x);
        njCnkDrawDirectShapeMotion(pyramid_cave_weed_chunk_objects[(s32)fabsf(tp->twp->scl.z) % 2],
                                   pyramid_cave_weed_motions_1[(s32)fabsf(tp->twp->scl.z) % 2],
                                   pyramid_cave_weed_motions_2[(s32)fabsf(tp->twp->scl.z) % 2], tp->work.l);
    }
    njPopMatrixEx();
}

s32 IsPlayerInsideWeed(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *player = &playertwp[0]->pos;
    f32 height = pyramid_cave_is_player_inside_weed_float_two_2 * (1.0f + work->scl.x);
    f32 radius = pyramid_cave_is_player_inside_weed_float_four * (1.0f + work->scl.x);
    if ((s32)fabsf(work->scl.z) % 2 == 1) {
        height *= 2.0f;
        radius *= 2.0f;
    }
    if (work->pos.y - 25.0f <= player->y && player->y <= work->pos.y + height) {
        f32 x = player->x - work->pos.x;
        f32 z = player->z - work->pos.z;
        return x * x + z * z < radius * radius;
    }
    return 0;
}
