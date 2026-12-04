/** Carryable Pyramid Cave prop with a chance to drop a reward on its first pickup. */
#include <MAIN/minimal_api.h>
#include <MAIN/scene_draw_api.h>
#include <common/contact_work.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <stdlib.h>

extern CCL_INFO pyramid_cave_pyramid_eye_textures_and_collision_collision_shapes[3];
extern NJS_TEXLIST pyramid_cave_pyramid_eye_model_texture_list;
extern NJS_CNK_MODEL pyramid_cave_pyramid_eye_model_chunk_model;

s32 CheckRangeOut(task *);
s32 GetPlayerHoldingTask(task *);
void InitializeMovableContact(task *);
void ReleaseMovableContact(task *);
void UpdateMovableObjectPush(task *);
s8 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);

void ObjectPyramidExec(task *);
void ObjectPyramidDisp(task *);
void ObjectPyramidDest(task *);

void ObjectPyramid(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectPyramidDisp;
    tp->exec = ObjectPyramidExec;
    tp->dest = ObjectPyramidDest;
    work->btimer = work->ang.z & 255;
    work->ang.z = 0;
    CCL_Init(tp, pyramid_cave_pyramid_eye_textures_and_collision_collision_shapes, 3, 4);
    InitializeMovableContact(tp);
    if (tp->fwp) {
        ((ContactWork *)tp->fwp)->bounce = 0.39f;
        ((ContactWork *)tp->fwp)->flags |= 0x10;
    }
}

void ObjectPyramidDest(task *tp)
{
    ReleaseMovableContact( tp );
}


/** Checks the placed reward when the prop is lifted and records the pickup so the reward cannot repeat. */
void ObjectPyramidExec(task *tp)
{
    struct {
        f32 chance;
        f32 random;
    } reward;
    taskwk *work = tp->twp;
    s32 player;
    if (CheckRangeOut(tp))
        return;
    if ((work->flag & 0x8000) && ((player = GetPlayerHoldingTask(tp)) >= 0)) {
        work->ang.x = playertwp[player]->ang.x;
        work->ang.y = 0x4000 - playertwp[player]->ang.y;
        work->ang.z = playertwp[player]->ang.z;
        if (tp->ocp && GetSetObjectUserFlag(tp) == 0) {
            SetConditionFlag(tp, 1);
            if (work->btimer & 0xF0) {
                reward.chance = (f32)((u8)(work->btimer & 0xF0) >> 4);
                reward.chance *= 0.1f;
                reward.random = 0.000030517578125f * rand();
                if (reward.random < 0.05f + reward.chance) {
                    f32 x = work->pos.x;
                    f32 y = 3.0f + work->pos.y;
                    f32 z = work->pos.z;
                    CreateResourceMinimalDrop(x, y, z, (work->btimer & 15) % 3);
                }
            }
        }
    }
    UpdateMovableObjectPush(tp);
}

void ObjectPyramidDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&pyramid_cave_pyramid_eye_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&pyramid_cave_pyramid_eye_model_chunk_model);
    njPopMatrixEx();
}

#include "assets/stg28D/pyramid_eye_model.inc"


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
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream13[(sizeof(CnkDiffuseStream13)==220)?1:-1];
extern char pyramid_cave_dz_pc_pyramideye64_label_1[19];
extern char pyramid_cave_dz_pc_skin64_label_1[13];
extern NJS_TEXNAME pyramid_cave_pyramid_eye_model_texture_list_names[2];
extern NJS_TEXLIST pyramid_cave_pyramid_eye_model_texture_list;
extern Sint16 pyramid_cave_pyramid_eye_model_chunk_model_polygons[72];
extern CnkDiffuseStream13 pyramid_cave_pyramid_eye_model_chunk_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_pyramid_eye_model_chunk_model;

char pyramid_cave_dz_pc_pyramideye64_label_1[19] __attribute__((aligned(4))) = "dz_pc_pyramideye64";

char pyramid_cave_dz_pc_skin64_label_1[13] __attribute__((aligned(4))) = "dz_pc_skin64";

NJS_TEXNAME pyramid_cave_pyramid_eye_model_texture_list_names[2] = {
#include "assets/stg28D/pyramid_cave_pyramid_eye_model_texture_list_names.inc"
    { pyramid_cave_pyramid_eye_model_texture_list_names_fields_0(pyramid_cave_dz_pc_pyramideye64_label_1) },
    { pyramid_cave_pyramid_eye_model_texture_list_names_fields_1(pyramid_cave_dz_pc_skin64_label_1) },
};

NJS_TEXLIST pyramid_cave_pyramid_eye_model_texture_list = {
#include "assets/stg28D/pyramid_cave_pyramid_eye_model_texture_list.inc"
    pyramid_cave_pyramid_eye_model_texture_list_fields_0(pyramid_cave_pyramid_eye_model_texture_list_names)
};

Sint16 pyramid_cave_pyramid_eye_model_chunk_model_polygons[72] = {
ASSET_pyramid_cave_pyramid_eye_model_chunk_model_polygons
};

CnkDiffuseStream13 pyramid_cave_pyramid_eye_model_chunk_model_vertices = {
ASSET_pyramid_cave_pyramid_eye_model_chunk_model_vertices
};

NJS_CNK_MODEL pyramid_cave_pyramid_eye_model_chunk_model = {
#include "assets/stg28D/pyramid_cave_pyramid_eye_model_chunk_model.inc"
    pyramid_cave_pyramid_eye_model_chunk_model_fields_0((Sint32*)&pyramid_cave_pyramid_eye_model_chunk_model_vertices, pyramid_cave_pyramid_eye_model_chunk_model_polygons)
};

#include "assets/stg28D/pyramid_eye_textures.inc"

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





extern NJS_TEXLIST pyramid_cave_pyramid_eye_model_texture_list;

NJS_TEXLIST *pyramid_cave_pyramid_eye_textures_and_collision_texture_lists[2] = { &pyramid_cave_pyramid_eye_model_texture_list, NULL };

CCL_INFO pyramid_cave_pyramid_eye_textures_and_collision_collision_shapes[3] = {
ASSET_pyramid_cave_pyramid_eye_textures_and_collision_collision_shapes
};

#include "assets/stg28D/sandglass_models.inc"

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
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[176];
    Uint32 end;
} CnkNormalStream176;
#include "OBJECT/chunk_normal_stream44.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream176[(sizeof(CnkNormalStream176)==4236)?1:-1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44)==1068)?1:-1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25)==612)?1:-1];
extern char pyramid_cave_dz_kankyou128_label_1[14];
extern char pyramid_cave_dz_sandglass_body128_label_1[21];
extern char pyramid_cave_dz_sandglass_edge32_label_1[20];
extern NJS_TEXNAME pyramid_cave_sandglass_models_texture_list_1_names[3];
extern NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_1;
extern Sint16 pyramid_cave_sandglass_models_chunk_model_1_polygons[918];
extern CnkNormalStream176 pyramid_cave_sandglass_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_sandglass_models_chunk_model_1;
extern NJS_TEXNAME pyramid_cave_sandglass_models_texture_list_2_names[3];
extern NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_2;
extern Sint16 pyramid_cave_sandglass_models_chunk_model_2_polygons[114];
extern CnkNormalStream44 pyramid_cave_sandglass_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_sandglass_models_chunk_model_2;
extern char pyramid_cave_dz_sandglass_buttan128_label_1[23];
extern NJS_TEXNAME pyramid_cave_sandglass_models_texture_list_3_names[2];
extern NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_3;
extern Sint16 pyramid_cave_sandglass_models_chunk_object_model_polygons[246];
extern CnkNormalStream25 pyramid_cave_sandglass_models_chunk_object_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sandglass_models_chunk_object_model;
extern NJS_CNK_OBJECT pyramid_cave_sandglass_models_chunk_object;

char pyramid_cave_dz_kankyou128_label_1[14] __attribute__((aligned(4))) = "dz_kankyou128";

char pyramid_cave_dz_sandglass_body128_label_1[21] __attribute__((aligned(4))) = "dz_sandglass_body128";

char pyramid_cave_dz_sandglass_edge32_label_1[20] __attribute__((aligned(4))) = "dz_sandglass_edge32";

NJS_TEXNAME pyramid_cave_sandglass_models_texture_list_1_names[3] = {
#include "assets/stg28D/pyramid_cave_sandglass_models_texture_list_1_names.inc"
    { pyramid_cave_sandglass_models_texture_list_1_names_fields_0(pyramid_cave_dz_kankyou128_label_1) },
    { pyramid_cave_sandglass_models_texture_list_1_names_fields_1(pyramid_cave_dz_sandglass_body128_label_1) },
    { pyramid_cave_sandglass_models_texture_list_1_names_fields_2(pyramid_cave_dz_sandglass_edge32_label_1) },
};

NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_sandglass_models_texture_list_1.inc"
    pyramid_cave_sandglass_models_texture_list_1_fields_0(pyramid_cave_sandglass_models_texture_list_1_names)
};

Sint16 pyramid_cave_sandglass_models_chunk_model_1_polygons[918] = {
ASSET_pyramid_cave_sandglass_models_chunk_model_1_polygons
};

CnkNormalStream176 pyramid_cave_sandglass_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_sandglass_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_sandglass_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_sandglass_models_chunk_model_1.inc"
    pyramid_cave_sandglass_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_sandglass_models_chunk_model_1_vertices, pyramid_cave_sandglass_models_chunk_model_1_polygons)
};

NJS_TEXNAME pyramid_cave_sandglass_models_texture_list_2_names[3] = {
#include "assets/stg28D/pyramid_cave_sandglass_models_texture_list_2_names.inc"
    { pyramid_cave_sandglass_models_texture_list_2_names_fields_0(pyramid_cave_dz_kankyou128_label_1) },
    { pyramid_cave_sandglass_models_texture_list_2_names_fields_1(pyramid_cave_dz_sandglass_body128_label_1) },
    { pyramid_cave_sandglass_models_texture_list_2_names_fields_2(pyramid_cave_dz_sandglass_edge32_label_1) },
};

NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_sandglass_models_texture_list_2.inc"
    pyramid_cave_sandglass_models_texture_list_2_fields_0(pyramid_cave_sandglass_models_texture_list_2_names)
};

Sint16 pyramid_cave_sandglass_models_chunk_model_2_polygons[114] = {
ASSET_pyramid_cave_sandglass_models_chunk_model_2_polygons
};

CnkNormalStream44 pyramid_cave_sandglass_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_sandglass_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_sandglass_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_sandglass_models_chunk_model_2.inc"
    pyramid_cave_sandglass_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_sandglass_models_chunk_model_2_vertices, pyramid_cave_sandglass_models_chunk_model_2_polygons)
};

char pyramid_cave_dz_sandglass_buttan128_label_1[23] __attribute__((aligned(4))) = "dz_sandglass_buttan128";

NJS_TEXNAME pyramid_cave_sandglass_models_texture_list_3_names[2] = {
#include "assets/stg28D/pyramid_cave_sandglass_models_texture_list_3_names.inc"
    { pyramid_cave_sandglass_models_texture_list_3_names_fields_0(pyramid_cave_dz_sandglass_body128_label_1) },
    { pyramid_cave_sandglass_models_texture_list_3_names_fields_1(pyramid_cave_dz_sandglass_buttan128_label_1) },
};

NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_sandglass_models_texture_list_3.inc"
    pyramid_cave_sandglass_models_texture_list_3_fields_0(pyramid_cave_sandglass_models_texture_list_3_names)
};

Sint16 pyramid_cave_sandglass_models_chunk_object_model_polygons[246] = {
ASSET_pyramid_cave_sandglass_models_chunk_object_model_polygons
};

CnkNormalStream25 pyramid_cave_sandglass_models_chunk_object_model_vertices = {
ASSET_pyramid_cave_sandglass_models_chunk_object_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sandglass_models_chunk_object_model = {
#include "assets/stg28D/pyramid_cave_sandglass_models_chunk_object_model.inc"
    pyramid_cave_sandglass_models_chunk_object_model_fields_0((Sint32*)&pyramid_cave_sandglass_models_chunk_object_model_vertices, pyramid_cave_sandglass_models_chunk_object_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sandglass_models_chunk_object = {
#include "assets/stg28D/pyramid_cave_sandglass_models_chunk_object.inc"
    pyramid_cave_sandglass_models_chunk_object_fields_0(&pyramid_cave_sandglass_models_chunk_object_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif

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
#include "samt/sonic/set.h"







NJS_MDATA3 pyramid_cave_sandglass_models_motion_tracks[1] = {
#include "assets/stg28D/pyramid_cave_sandglass_models_motion_tracks.inc"
    { pyramid_cave_sandglass_models_motion_tracks_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION pyramid_cave_sandglass_models_motion = {
#include "assets/stg28D/pyramid_cave_sandglass_models_motion.inc"
    pyramid_cave_sandglass_models_motion_fields_0(pyramid_cave_sandglass_models_motion_tracks)
};

#include "assets/stg28D/vector_morph_primary.inc"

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
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR pyramid_cave_vector_morph_primary_vectors_1[25];
extern NJS_VECTOR pyramid_cave_vector_morph_primary_vectors_2[25];
extern NJS_VECTOR pyramid_cave_vector_morph_primary_vectors_3[25];
extern NJS_MKEY_P pyramid_cave_vector_morph_primary_point_keys[3];
extern NJS_MDATA2 pyramid_cave_vector_morph_primary_motion_1_tracks[1];
extern NJS_MOTION pyramid_cave_vector_morph_primary_motion_1;

NJS_VECTOR pyramid_cave_vector_morph_primary_vectors_1[25] = {
ASSET_pyramid_cave_vector_morph_primary_vectors_1
};

NJS_VECTOR pyramid_cave_vector_morph_primary_vectors_2[25] = {
ASSET_pyramid_cave_vector_morph_primary_vectors_2
};

NJS_VECTOR pyramid_cave_vector_morph_primary_vectors_3[25] = {
ASSET_pyramid_cave_vector_morph_primary_vectors_3
};

NJS_MKEY_P pyramid_cave_vector_morph_primary_point_keys[3] = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_point_keys.inc"
    { pyramid_cave_vector_morph_primary_point_keys_fields_0(pyramid_cave_vector_morph_primary_vectors_1) },
    { pyramid_cave_vector_morph_primary_point_keys_fields_1(pyramid_cave_vector_morph_primary_vectors_2) },
    { pyramid_cave_vector_morph_primary_point_keys_fields_2(pyramid_cave_vector_morph_primary_vectors_3) },
};

NJS_MDATA2 pyramid_cave_vector_morph_primary_motion_1_tracks[1] = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_motion_1_tracks.inc"
    { pyramid_cave_vector_morph_primary_motion_1_tracks_fields_0(pyramid_cave_vector_morph_primary_point_keys, NULL) },
};

NJS_MOTION pyramid_cave_vector_morph_primary_motion_1 = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_motion_1.inc"
    pyramid_cave_vector_morph_primary_motion_1_fields_0(pyramid_cave_vector_morph_primary_motion_1_tracks)
};

#include "OBJECT/chunk_geometry.h"

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6)==156)?1:-1];
extern char pyramid_cave_dz_sandglass_sand64_label_1[20];
extern NJS_TEXNAME pyramid_cave_vector_morph_primary_texture_list_names[1];
extern NJS_TEXLIST pyramid_cave_vector_morph_primary_texture_list;
extern Sint16 pyramid_cave_vector_morph_primary_chunk_object_model_polygons[66];
extern CnkNormalStream6 pyramid_cave_vector_morph_primary_chunk_object_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_vector_morph_primary_chunk_object_model;
extern NJS_CNK_OBJECT pyramid_cave_vector_morph_primary_chunk_object;

char pyramid_cave_dz_sandglass_sand64_label_1[20] __attribute__((aligned(4))) = "dz_sandglass_sand64";

NJS_TEXNAME pyramid_cave_vector_morph_primary_texture_list_names[1] = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_texture_list_names.inc"
    { pyramid_cave_vector_morph_primary_texture_list_names_fields_0(pyramid_cave_dz_sandglass_sand64_label_1) },
};

NJS_TEXLIST pyramid_cave_vector_morph_primary_texture_list = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_texture_list.inc"
    pyramid_cave_vector_morph_primary_texture_list_fields_0(pyramid_cave_vector_morph_primary_texture_list_names)
};

Sint16 pyramid_cave_vector_morph_primary_chunk_object_model_polygons[66] = {
ASSET_pyramid_cave_vector_morph_primary_chunk_object_model_polygons
};

CnkNormalStream6 pyramid_cave_vector_morph_primary_chunk_object_model_vertices = {
ASSET_pyramid_cave_vector_morph_primary_chunk_object_model_vertices
};

NJS_CNK_MODEL pyramid_cave_vector_morph_primary_chunk_object_model = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_chunk_object_model.inc"
    pyramid_cave_vector_morph_primary_chunk_object_model_fields_0((Sint32*)&pyramid_cave_vector_morph_primary_chunk_object_model_vertices, pyramid_cave_vector_morph_primary_chunk_object_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_vector_morph_primary_chunk_object = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_chunk_object.inc"
    pyramid_cave_vector_morph_primary_chunk_object_fields_0(&pyramid_cave_vector_morph_primary_chunk_object_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_F pyramid_cave_transform_motion_single_float_keys[60];
extern NJS_MDATA3 pyramid_cave_vector_morph_primary_motion_2_tracks[1];
extern NJS_MOTION pyramid_cave_vector_morph_primary_motion_2;

NJS_MKEY_F pyramid_cave_transform_motion_single_float_keys[60] = {
ASSET_pyramid_cave_transform_motion_single_float_keys
};

NJS_MDATA3 pyramid_cave_vector_morph_primary_motion_2_tracks[1] = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_motion_2_tracks.inc"
    { pyramid_cave_vector_morph_primary_motion_2_tracks_fields_0(NULL, NULL, pyramid_cave_transform_motion_single_float_keys) },
};

NJS_MOTION pyramid_cave_vector_morph_primary_motion_2 = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_motion_2.inc"
    pyramid_cave_vector_morph_primary_motion_2_fields_0(pyramid_cave_vector_morph_primary_motion_2_tracks)
};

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
#include "samt/sonic/set.h"







NJS_MDATA2 pyramid_cave_vector_morph_primary_motion_3_tracks[1] = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_motion_3_tracks.inc"
    { pyramid_cave_vector_morph_primary_motion_3_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION pyramid_cave_vector_morph_primary_motion_3 = {
#include "assets/stg28D/pyramid_cave_vector_morph_primary_motion_3.inc"
    pyramid_cave_vector_morph_primary_motion_3_fields_0(pyramid_cave_vector_morph_primary_motion_3_tracks)
};
