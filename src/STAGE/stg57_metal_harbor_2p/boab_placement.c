
#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

extern CCL_INFO metal_harbor_2p_miu_mh001_surface_models_collision_shapes[2];
void SetConditionFlag(task *, s8);
void BoabDestroy(task *);
void BoabUpdate(task *);
void BoabDraw(task *);

void ObjectBoab(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = BoabDraw;
    tp->exec = BoabUpdate;
    tp->dest = BoabDestroy;
    if (tp->ocp) {
        work->mode = GetSetObjectUserFlag(tp);
    }

    if (work->mode) {
        CCL_Init(tp, &metal_harbor_2p_miu_mh001_surface_models_collision_shapes[1], 1, CID_OBJECT);
    } else {
        CCL_Init(tp, &metal_harbor_2p_miu_mh001_surface_models_collision_shapes[0], 1, CID_OBJECT);
    }
}

void BoabDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp) {
        SetConditionFlag(tp, work->mode);
    }
}

#include <OBJECT/debris_caller_api.h>
#include <OBJECT/ef_crash3D.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>

extern ExplosionPiece_t metal_harbor_2p_miu_mh001_surface_models_explosion_piece_t_values[7];
extern s32 CheckRangeOut(task *tp);
extern void SetPlayerRumble(s32, s32, s32, s32);

typedef char stg57_task_size[sizeof(task) == 0x50 ? 1 : -1];
typedef char stg57_task_work_offset[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char stg57_collision_flag_offset[offsetof(colliwk, flag) == 4 ? 1 : -1];

/** Shatters the panel on contact and gives the debris some of the player's vertical motion. */
void BoabUpdate(task *tp)
{
    taskwk *twp = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }

    if ((s8)twp->mode == 0 && twp->cwp && (twp->cwp->flag & 1)) {
        NJS_POINT3 position = twp->pos;
        u8 frameGap[12]; // stack padding
        NJS_VECTOR velocity;

        velocity.x = 0.0f;
        velocity.y = -0.1f + playermwp[0]->spd.y;
        velocity.z = 0.0f;
        twp->mode = 1;
        EfCrash3DCreateFragmentsWithRadius(
            &position, twp->ang.y,
            metal_harbor_2p_miu_mh001_surface_models_explosion_piece_t_values, 7, 1.0f, 1.0f,
            -1000.0f, &velocity, 0x8010, 30.0f);
        SE_Call(5, NULL, 0, 0);
        SetPlayerRumble(0, 6, 25, 0);
        FreeTask(tp);
    } else if ((s8)twp->mode == 0 || playertwp[0]->pos.y < twp->pos.y) {
        CCL_Entry(tp);
    }
}

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST metal_harbor_2p_miu_mh001_surface_models_texture_list_03;
extern GJS_OBJECT metal_harbor_2p_miu_mh001_surface_models_object;

void late_DrawModel(GJS_MODEL *model);

/** Draws the breakable panel only before it breaks into debris. */
void BoabDraw(task *tp)
{
    taskwk *work = tp->twp;
    if ((s8)work->mode == 0) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&metal_harbor_2p_miu_mh001_surface_models_texture_list_03);
        late_DrawModel(metal_harbor_2p_miu_mh001_surface_models_object.model);
        njPopMatrixEx();
    }
}

#include "assets/stg57D/miu_mh001_surface_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char metal_harbor_2p_miu_mh001_surface_models_miu128_mh001_name[13] __attribute__((aligned(4))) = "miu128_mh001";

NJS_TEXNAME metal_harbor_2p_miu_mh001_surface_models_01_texture_names[1] = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_01_texture_names.inc"
    { metal_harbor_2p_miu_mh001_surface_models_01_texture_names_fields_0(metal_harbor_2p_miu_mh001_surface_models_miu128_mh001_name) },
};

NJS_TEXLIST metal_harbor_2p_miu_mh001_surface_models_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_texture_list_01.inc"
    metal_harbor_2p_miu_mh001_surface_models_texture_list_01_fields_0(metal_harbor_2p_miu_mh001_surface_models_01_texture_names)
};

NJS_POINT3 metal_harbor_2p_miu_mh001_surface_models_points_01[24] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_points_01
};

Uint32 metal_harbor_2p_miu_mh001_surface_models_unsigned_words_01[24] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_unsigned_words_01
};

NJS_TEX metal_harbor_2p_miu_mh001_surface_models_texcoords_01[27] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_texcoords_01
};

GJS_ARRAY metal_harbor_2p_miu_mh001_surface_models_01_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_01_vertex_arrays.inc"
    { metal_harbor_2p_miu_mh001_surface_models_01_vertex_arrays_fields_0(metal_harbor_2p_miu_mh001_surface_models_points_01) },
    { metal_harbor_2p_miu_mh001_surface_models_01_vertex_arrays_fields_1(metal_harbor_2p_miu_mh001_surface_models_unsigned_words_01) },
    { metal_harbor_2p_miu_mh001_surface_models_01_vertex_arrays_fields_2(metal_harbor_2p_miu_mh001_surface_models_texcoords_01) },
    { metal_harbor_2p_miu_mh001_surface_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_miu_mh001_surface_models_ginja_materials_01[10] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_ginja_materials_01
};

Uint8 metal_harbor_2p_miu_mh001_surface_models_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_byte_stream_01
};

GJS_MESHSET metal_harbor_2p_miu_mh001_surface_models_01_opaque_mesh_sets[1] = {
#include "assets/stg57D/metal/harbor_2p_miu_mh001_surface_models_01_opaque_mesh_sets.inc"
    { harbor_2p_miu_mh001_surface_models_01_opaque_mesh_sets_fields_0(metal_harbor_2p_miu_mh001_surface_models_ginja_materials_01, metal_harbor_2p_miu_mh001_surface_models_byte_stream_01) },
};

GJS_MODEL metal_harbor_2p_miu_mh001_surface_models_model_01 = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_model_01.inc"
    metal_harbor_2p_miu_mh001_surface_models_model_01_fields_0(metal_harbor_2p_miu_mh001_surface_models_01_vertex_arrays, NULL, metal_harbor_2p_miu_mh001_surface_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME metal_harbor_2p_miu_mh001_surface_models_02_texture_names[1] = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_02_texture_names.inc"
    { metal_harbor_2p_miu_mh001_surface_models_02_texture_names_fields_0(metal_harbor_2p_miu_mh001_surface_models_miu128_mh001_name) },
};

NJS_TEXLIST metal_harbor_2p_miu_mh001_surface_models_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_texture_list_02.inc"
    metal_harbor_2p_miu_mh001_surface_models_texture_list_02_fields_0(metal_harbor_2p_miu_mh001_surface_models_02_texture_names)
};

NJS_POINT3 metal_harbor_2p_miu_mh001_surface_models_points_02[14] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_points_02
};

Uint32 metal_harbor_2p_miu_mh001_surface_models_unsigned_words_02[14] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_unsigned_words_02
};

NJS_TEX metal_harbor_2p_miu_mh001_surface_models_texcoords_02[16] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_texcoords_02
};

GJS_ARRAY metal_harbor_2p_miu_mh001_surface_models_02_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_02_vertex_arrays.inc"
    { metal_harbor_2p_miu_mh001_surface_models_02_vertex_arrays_fields_0(metal_harbor_2p_miu_mh001_surface_models_points_02) },
    { metal_harbor_2p_miu_mh001_surface_models_02_vertex_arrays_fields_1(metal_harbor_2p_miu_mh001_surface_models_unsigned_words_02) },
    { metal_harbor_2p_miu_mh001_surface_models_02_vertex_arrays_fields_2(metal_harbor_2p_miu_mh001_surface_models_texcoords_02) },
    { metal_harbor_2p_miu_mh001_surface_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_miu_mh001_surface_models_ginja_materials_02[10] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_ginja_materials_02
};

Uint8 metal_harbor_2p_miu_mh001_surface_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_byte_stream_02
};

GJS_MESHSET metal_harbor_2p_miu_mh001_surface_models_02_opaque_mesh_sets[1] = {
#include "assets/stg57D/metal/harbor_2p_miu_mh001_surface_models_02_opaque_mesh_sets.inc"
    { harbor_2p_miu_mh001_surface_models_02_opaque_mesh_sets_fields_0(metal_harbor_2p_miu_mh001_surface_models_ginja_materials_02, metal_harbor_2p_miu_mh001_surface_models_byte_stream_02) },
};

GJS_MODEL metal_harbor_2p_miu_mh001_surface_models_model_02 = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_model_02.inc"
    metal_harbor_2p_miu_mh001_surface_models_model_02_fields_0(metal_harbor_2p_miu_mh001_surface_models_02_vertex_arrays, NULL, metal_harbor_2p_miu_mh001_surface_models_02_opaque_mesh_sets, NULL)
};

NJS_TEXNAME metal_harbor_2p_miu_mh001_surface_models_03_texture_names[1] = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_03_texture_names.inc"
    { metal_harbor_2p_miu_mh001_surface_models_03_texture_names_fields_0(metal_harbor_2p_miu_mh001_surface_models_miu128_mh001_name) },
};

NJS_TEXLIST metal_harbor_2p_miu_mh001_surface_models_texture_list_03 = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_texture_list_03.inc"
    metal_harbor_2p_miu_mh001_surface_models_texture_list_03_fields_0(metal_harbor_2p_miu_mh001_surface_models_03_texture_names)
};

NJS_POINT3 metal_harbor_2p_miu_mh001_surface_models_points_03[20] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_points_03
};

Uint32 metal_harbor_2p_miu_mh001_surface_models_unsigned_words_03[20] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_unsigned_words_03
};

NJS_TEX metal_harbor_2p_miu_mh001_surface_models_texcoords_03[20] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_texcoords_03
};

GJS_ARRAY metal_harbor_2p_miu_mh001_surface_models_03_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_03_vertex_arrays.inc"
    { metal_harbor_2p_miu_mh001_surface_models_03_vertex_arrays_fields_0(metal_harbor_2p_miu_mh001_surface_models_points_03) },
    { metal_harbor_2p_miu_mh001_surface_models_03_vertex_arrays_fields_1(metal_harbor_2p_miu_mh001_surface_models_unsigned_words_03) },
    { metal_harbor_2p_miu_mh001_surface_models_03_vertex_arrays_fields_2(metal_harbor_2p_miu_mh001_surface_models_texcoords_03) },
    { metal_harbor_2p_miu_mh001_surface_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_miu_mh001_surface_models_ginja_materials_03[10] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_ginja_materials_03
};

Uint8 metal_harbor_2p_miu_mh001_surface_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_byte_stream_03
};

GJS_MESHSET metal_harbor_2p_miu_mh001_surface_models_03_opaque_mesh_sets[1] = {
#include "assets/stg57D/metal/harbor_2p_miu_mh001_surface_models_03_opaque_mesh_sets.inc"
    { harbor_2p_miu_mh001_surface_models_03_opaque_mesh_sets_fields_0(metal_harbor_2p_miu_mh001_surface_models_ginja_materials_03, metal_harbor_2p_miu_mh001_surface_models_byte_stream_03) },
};

GJS_MODEL metal_harbor_2p_miu_mh001_surface_models_model = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_model.inc"
    metal_harbor_2p_miu_mh001_surface_models_model_fields_0(metal_harbor_2p_miu_mh001_surface_models_03_vertex_arrays, NULL, metal_harbor_2p_miu_mh001_surface_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT metal_harbor_2p_miu_mh001_surface_models_object = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_object.inc"
    metal_harbor_2p_miu_mh001_surface_models_object_fields_0(&metal_harbor_2p_miu_mh001_surface_models_model, NULL, NULL)
};

#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST metal_harbor_2p_spring_models_texture_list;

NJS_TEXLIST *metal_harbor_2p_miu_mh001_surface_models_texture_list_table[6] = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_texture_list_table.inc"
    metal_harbor_2p_miu_mh001_surface_models_texture_list_table_fields_0(&metal_harbor_2p_miu_mh001_surface_models_texture_list_03, &metal_harbor_2p_miu_mh001_surface_models_texture_list_01, &metal_harbor_2p_miu_mh001_surface_models_texture_list_02, &al_fast_animated_particle_textures, &metal_harbor_2p_spring_models_texture_list),
};

#include <OBJECT/ef_crash3D.h>
#include <samt/sonic/c_colli/ccl_info.h>

size_assert(ExplosionPiece_t, 0x20);

ExplosionPiece_t metal_harbor_2p_miu_mh001_surface_models_explosion_piece_t_values[7] = {
#include "assets/stg57D/metal_harbor_2p_miu_mh001_surface_models_exp_piece_t_values.inc"
metal_harbor_2p_miu_mh001_surface_models_exp_piece_t_values_fields_0(&metal_harbor_2p_miu_mh001_surface_models_texture_list_01, (NJS_CNK_MODEL *)&metal_harbor_2p_miu_mh001_surface_models_model_01, &metal_harbor_2p_miu_mh001_surface_models_texture_list_01, (NJS_CNK_MODEL *)&metal_harbor_2p_miu_mh001_surface_models_model_01, &metal_harbor_2p_miu_mh001_surface_models_texture_list_01, (NJS_CNK_MODEL *)&metal_harbor_2p_miu_mh001_surface_models_model_01, &metal_harbor_2p_miu_mh001_surface_models_texture_list_02, (NJS_CNK_MODEL *)&metal_harbor_2p_miu_mh001_surface_models_model_02, &metal_harbor_2p_miu_mh001_surface_models_texture_list_02, (NJS_CNK_MODEL *)&metal_harbor_2p_miu_mh001_surface_models_model_02, &metal_harbor_2p_miu_mh001_surface_models_texture_list_02, (NJS_CNK_MODEL *)&metal_harbor_2p_miu_mh001_surface_models_model_02, &metal_harbor_2p_miu_mh001_surface_models_texture_list_02, (NJS_CNK_MODEL *)&metal_harbor_2p_miu_mh001_surface_models_model_02)
};

CCL_INFO metal_harbor_2p_miu_mh001_surface_models_collision_shapes[2] = {
ASSET_metal_harbor_2p_miu_mh001_surface_models_collision_shapes
};
