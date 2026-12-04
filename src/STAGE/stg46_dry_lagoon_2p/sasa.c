#include "assets/stg46D/palmetto_leaf_model.inc"

#include "OBJECT/chunk_geometry.h"

/* Palmetto leaf Chunk model and its texture list. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[88];
    Uint32 end;
} CnkDiffuseStream88;
size_assert(CnkDiffuseStream88, 1420);

extern NJS_TEXNAME dry_lagoon_2p_palmetto_leaf_model_texture_names[1];

NJS_TEXLIST dry_lagoon_2p_palmetto_leaf_model_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_palmetto_leaf_model_texture_list.inc"
    dry_lagoon_2p_palmetto_leaf_model_texture_list_fields_0(dry_lagoon_2p_palmetto_leaf_model_texture_names)
};

Sint16 dry_lagoon_2p_palmetto_leaf_model_model_polygons[432] = {
ASSET_dry_lagoon_2p_palmetto_leaf_model_model_polygons
};

CnkDiffuseStream88 dry_lagoon_2p_palmetto_leaf_model_vertices = {
ASSET_dry_lagoon_2p_palmetto_leaf_model_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_palmetto_leaf_model_model = {
#include "assets/stg46D/dry_lagoon_2p_palmetto_leaf_model_model.inc"
    dry_lagoon_2p_palmetto_leaf_model_model_fields_0((Sint32*)&dry_lagoon_2p_palmetto_leaf_model_vertices, dry_lagoon_2p_palmetto_leaf_model_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_palmetto_leaf_model_object = {
#include "assets/stg46D/dry_lagoon_2p_palmetto_leaf_model_object.inc"
    dry_lagoon_2p_palmetto_leaf_model_object_fields_0(&dry_lagoon_2p_palmetto_leaf_model_model, NULL, NULL)
};

#include "samt/ninja/njmotion.h"

NJS_MDATA2 dry_lagoon_2p_palmetto_leaf_model_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_palmetto_leaf_model_motion_tracks.inc"
    { dry_lagoon_2p_palmetto_leaf_model_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_palmetto_leaf_model_motion = {
#include "assets/stg46D/dry_lagoon_2p_palmetto_leaf_model_motion.inc"
    dry_lagoon_2p_palmetto_leaf_model_motion_fields_0(dry_lagoon_2p_palmetto_leaf_model_motion_tracks)
};

#include "assets/stg46D/sasa.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_01[88];
extern NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_02[88];
extern NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_03[88];
extern NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_04[88];
extern NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_05[88];
extern NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_06[88];
extern NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_07[88];

NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_01[88] = {
ASSET_dry_lagoon_2p_vertex_models_vectors_01
};

NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_02[88] = {
ASSET_dry_lagoon_2p_vertex_models_vectors_02
};

NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_03[88] = {
ASSET_dry_lagoon_2p_vertex_models_vectors_03
};

NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_04[88] = {
ASSET_dry_lagoon_2p_vertex_models_vectors_04
};

NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_05[88] = {
ASSET_dry_lagoon_2p_vertex_models_vectors_05
};

NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_06[88] = {
ASSET_dry_lagoon_2p_vertex_models_vectors_06
};

NJS_VECTOR dry_lagoon_2p_vertex_models_vectors_07[88] = {
ASSET_dry_lagoon_2p_vertex_models_vectors_07
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT dry_lagoon_2p_render_objects_object;
extern NJS_CNK_OBJECT dry_lagoon_2p_palmetto_leaf_model_object;
extern GJS_MODEL dry_lagoon_2p_render_objects_model_01;
extern GJS_MODEL dry_lagoon_2p_render_objects_model_02;
extern NJS_TEXLIST dry_lagoon_2p_render_objects_texture_list;
extern NJS_TEXLIST dry_lagoon_2p_palmetto_leaf_model_texture_list;
extern NJS_MOTION dry_lagoon_2p_render_objects_motion;
extern NJS_MOTION dry_lagoon_2p_palmetto_leaf_model_motion;
extern NJS_MOTION dry_lagoon_2p_ninja_meshes_motion_01;

NJS_MKEY_P dry_lagoon_2p_vertex_models_shape_keys[7] = {
#include "assets/stg46D/dry_lagoon_2p_vertex_models_shape_keys.inc"
    { dry_lagoon_2p_vertex_models_shape_keys_fields_0(dry_lagoon_2p_vertex_models_vectors_01) },
    { dry_lagoon_2p_vertex_models_shape_keys_fields_1(dry_lagoon_2p_vertex_models_vectors_02) },
    { dry_lagoon_2p_vertex_models_shape_keys_fields_2(dry_lagoon_2p_vertex_models_vectors_03) },
    { dry_lagoon_2p_vertex_models_shape_keys_fields_3(dry_lagoon_2p_vertex_models_vectors_04) },
    { dry_lagoon_2p_vertex_models_shape_keys_fields_4(dry_lagoon_2p_vertex_models_vectors_05) },
    { dry_lagoon_2p_vertex_models_shape_keys_fields_5(dry_lagoon_2p_vertex_models_vectors_06) },
    { dry_lagoon_2p_vertex_models_shape_keys_fields_6(dry_lagoon_2p_vertex_models_vectors_07) },
};

NJS_MDATA2 dry_lagoon_2p_vertex_models_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_vertex_models_motion_tracks.inc"
    { dry_lagoon_2p_vertex_models_motion_tracks_fields_0(dry_lagoon_2p_vertex_models_shape_keys, NULL) },
};

NJS_MOTION dry_lagoon_2p_vertex_models_motion = {
#include "assets/stg46D/dry_lagoon_2p_vertex_models_motion.inc"
    dry_lagoon_2p_vertex_models_motion_fields_0(dry_lagoon_2p_vertex_models_motion_tracks)
};

NJS_CNK_OBJECT *dry_lagoon_2p_vertex_models_object_table[2] = { &dry_lagoon_2p_render_objects_object, &dry_lagoon_2p_palmetto_leaf_model_object };
GJS_MODEL *dry_lagoon_2p_vertex_models_model_table[2] = { &dry_lagoon_2p_render_objects_model_01, &dry_lagoon_2p_render_objects_model_02 };
NJS_TEXLIST *dry_lagoon_2p_vertex_models_texture_list_table[3] = {
#include "assets/stg46D/dry_lagoon_2p_vertex_models_texture_list_table.inc"
    dry_lagoon_2p_vertex_models_texture_list_table_fields_0(&dry_lagoon_2p_render_objects_texture_list, &dry_lagoon_2p_palmetto_leaf_model_texture_list),
};
NJS_MOTION *dry_lagoon_2p_vertex_models_motion_table_01[2] = { &dry_lagoon_2p_render_objects_motion, &dry_lagoon_2p_palmetto_leaf_model_motion };
NJS_MOTION *dry_lagoon_2p_vertex_models_motion_table_02[2] = { &dry_lagoon_2p_ninja_meshes_motion_01, &dry_lagoon_2p_vertex_models_motion };

f32 dry_lagoon_2p_sasa_height_factor =
ASSET_lbl_46_data_22320
;
f32 dry_lagoon_2p_sasa_radius_factor =
ASSET_lbl_46_data_22324
;


#include <MAIN/ninja_chunk_motion_local.h>
#include <MAIN/sound_voice_api.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>

extern GJS_MODEL *dry_lagoon_2p_vertex_models_model_table[2];
extern NJS_CNK_OBJECT *dry_lagoon_2p_vertex_models_object_table[2];
extern NJS_MOTION *dry_lagoon_2p_vertex_models_motion_table_01[2];
extern NJS_MOTION *dry_lagoon_2p_vertex_models_motion_table_02[2];
extern NJS_TEXLIST *dry_lagoon_2p_vertex_models_texture_list_table[];
extern f32 dry_lagoon_2p_sasa_height_factor;
extern f32 dry_lagoon_2p_sasa_radius_factor;
extern s32 DryLagoon2pSasaSoundData[6];

void SasaUpdate(task *tp);
void SasaDraw(task *tp);
int SasaContainsPlayer(task *tp);
void DrawUniformScaledGinjaModel(GJS_MODEL *model, f32 scale);
f32 fabsf(f32 value);

void ObjectPoolChildDisp(task *tp)
{
}

void SasaDestroy(task *tp);

void ObjectSasa(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = SasaDraw;
        tp->exec = SasaUpdate;
        tp->dest = SasaDestroy;
    }
}



void SasaDestroy(task *tp)
{
}

/* The original reevaluates this after calls, using the current task work. */
#define SASA_VARIANT ((int)fabsf(tp->twp->scl.z) % 2)

void SasaUpdate(task *tp)
{
    struct {
        taskwk *work;
        u32 count;
    } frames;

    if (!CheckRangeOut(tp)) {
        if (tp->work.l == 0) {
            f32 speed;
            if (SasaContainsPlayer(tp) &&
                GetPlayerRunningSpeed(0, &speed) && speed > 0.2f) {
                SE_Call(8, tp, 0, 0);
                SE_SetVoiceVolume(tp, -1, (s8)DryLagoon2pSasaSoundData[0]);
                tp->work.l = 1;
            }
        } else {
            tp->work.l = (s32)((u32)tp->work.l + 1U);
            frames.work = tp->twp;
            frames.count = dry_lagoon_2p_vertex_models_motion_table_02[(int)fabsf(frames.work->scl.z) % 2]->nbFrame;
            if ((u32)tp->work.l >= frames.count)
                tp->work.l = 0;
        }
    }
}

void SasaDraw(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(dry_lagoon_2p_vertex_models_texture_list_table[SASA_VARIANT]);
    if (tp->work.l == 0) {
        taskwk *currentWork = tp->twp;
        DrawUniformScaledGinjaModel(dry_lagoon_2p_vertex_models_model_table[SASA_VARIANT], 1.0f + currentWork->scl.x);
    } else {
        njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x,
                1.0f + tp->twp->scl.x);
        njCnkDrawDirectShapeMotion(dry_lagoon_2p_vertex_models_object_table[SASA_VARIANT],
                                   dry_lagoon_2p_vertex_models_motion_table_01[SASA_VARIANT],
                                   dry_lagoon_2p_vertex_models_motion_table_02[SASA_VARIANT], (f32)tp->work.l);
    }
    njPopMatrixEx();
}

int SasaContainsPlayer(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *player = &playertwp[0]->pos;
    f32 height;
    f32 dx;
    f32 dz;
    f32 radius;
    if (work->pos.y - 15.0f <= player->y) {
        if (player->y <= work->pos.y +
                             dry_lagoon_2p_sasa_height_factor * (height = 1.0f + work->scl.x)) {
            dx = player->x - work->pos.x;
            dz = player->z - work->pos.z;
            radius = dry_lagoon_2p_sasa_radius_factor * height;
            return dx * dx + dz * dz < radius * radius;
        }
    }
    return 0;
}
#undef SASA_VARIANT

/* The stage sound record stores the active volume in its first word. */
s32 DryLagoon2pSasaSoundData[6] = {50};
