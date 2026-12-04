/** Green Hill spikes, with damage restricted to players above the obstacle. */
#include <common/stg31_ring_warning.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);


extern CCL_INFO green_hill_hill_object_pair_models_collision_shapes[1];
extern NJS_TEXLIST GreenHillHillObjectPairTextureListTextureList;
extern GJS_OBJECT green_hill_hill_object_pair_models_object;
void ObjectTogeDest(task *tp);
void ObjectTogeDisp(task *tp);

void ObjectToge(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectTogeDisp;
    tp->exec = ObjectTogeExec;
    tp->dest = ObjectTogeDest;
    work->mode = 0;
    CCL_Init(tp, green_hill_hill_object_pair_models_collision_shapes, 1, 4);
}



void ObjectTogeDest(task *tp)
{
}


/** Enables damage only for a player above the spikes and rate-limits the contact sound. */
void ObjectTogeExec(task *owner)
{
    taskwk *work = owner->twp;

    if (work->cwp) {
        if (work->smode && CCL_IsHitPlayer(owner)) {
            if (GetRingNumber(0) == 0 && work->wtimer == 0)
                SE_Call(0, 0, 0, 0);
            work->wtimer = 30;
        }
        if (work->wtimer)
            --work->wtimer;
        if (playertwp[0]->pos.y > 15.0f + work->pos.y) {
            u8 *damage = (u8 *)&work->cwp->info->damage;
            *damage = (*damage & ~3) | 3;
            work->smode = 1;
        } else {
            u8 *damage = (u8 *)&work->cwp->info->damage;
            *damage = *damage & ~3;
            work->smode = 0;
        }
        CCL_Entry(owner);
    }
}
// Draw the Ginja model at the task position using only its yaw.
void ObjectTogeDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&GreenHillHillObjectPairTextureListTextureList);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(green_hill_hill_object_pair_models_object.model);
    njPopMatrixEx();
}

#include "assets/stg31D/hill_object_pair_texture_list.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/gjmodel.h"

char green_hill_hill_object_pair_texture_list_hill_obj_texture_name[9] __attribute__((aligned(4))) = "hill_obj";
char green_hill_hill_object_pair_texture_list_hill_obj2_texture_name[10] __attribute__((aligned(4))) = "hill_obj2";

NJS_TEXNAME green_hill_hill_object_pair_texture_list_texture_descriptors[2] = {
    { green_hill_hill_object_pair_texture_list_hill_obj_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { green_hill_hill_object_pair_texture_list_hill_obj2_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST GreenHillHillObjectPairTextureListTextureList = {
#include "assets/stg31D/GreenHillHillObjectPairTextureListTextureList.inc"
    GreenHillHillObjectPairTextureListTextureList_fields_0(green_hill_hill_object_pair_texture_list_texture_descriptors)
};

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

NJS_POINT3 green_hill_hill_object_pair_texture_list_positions[58] = {
ASSET_green_hill_hill_object_pair_texture_list_positions
};

Uint32 green_hill_hill_object_pair_texture_list_colors_01[58] = {
ASSET_green_hill_hill_object_pair_texture_list_colors_01
};

NJS_TEX green_hill_hill_object_pair_texture_list_uvs_02[80] = {
ASSET_green_hill_hill_object_pair_texture_list_uvs_02
};

GJS_ARRAY green_hill_hill_object_pair_models_model_vertex_components[4] = {
#include "assets/stg31D/green_hill_hill_object_pair_models_model_vertex_components.inc"
    { green_hill_hill_object_pair_models_model_vertex_components_fields_0(green_hill_hill_object_pair_texture_list_positions) },
    { green_hill_hill_object_pair_models_model_vertex_components_fields_1(green_hill_hill_object_pair_texture_list_colors_01) },
    { green_hill_hill_object_pair_models_model_vertex_components_fields_2(green_hill_hill_object_pair_texture_list_uvs_02) },
    { green_hill_hill_object_pair_models_model_vertex_components_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_object_pair_texture_list_mesh_materials[10] = {
ASSET_green_hill_hill_object_pair_texture_list_mesh_materials
};

GJS_MATERIAL green_hill_hill_object_pair_texture_list_mesh_materials_01[1] = {
ASSET_green_hill_hill_object_pair_texture_list_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 green_hill_hill_object_pair_texture_list_display_list[320] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_pair_texture_list_display_list
};

Uint8 green_hill_hill_object_pair_texture_list_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_object_pair_texture_list_display_list_01
};

GJS_MESHSET green_hill_hill_object_pair_models_model_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_object_pair_models_model_opaque_mesh_sets.inc"
    { green_hill_hill_object_pair_models_model_opaque_mesh_sets_fields_0(green_hill_hill_object_pair_texture_list_mesh_materials, green_hill_hill_object_pair_texture_list_display_list) },
    { green_hill_hill_object_pair_models_model_opaque_mesh_sets_fields_1(green_hill_hill_object_pair_texture_list_mesh_materials_01, green_hill_hill_object_pair_texture_list_display_list_01) },
};

#include "assets/stg31D/green_hill_hill_object_pair_models_collision_shapes.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

extern GJS_ARRAY green_hill_hill_object_pair_models_model_vertex_components[4];
extern GJS_MESHSET green_hill_hill_object_pair_models_model_opaque_mesh_sets[2];

GJS_MODEL green_hill_hill_object_pair_models_model = {
#include "assets/stg31D/green_hill_hill_object_pair_models_model.inc"
    green_hill_hill_object_pair_models_model_fields_0(green_hill_hill_object_pair_models_model_vertex_components, NULL, green_hill_hill_object_pair_models_model_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_object_pair_models_object = {
#include "assets/stg31D/green_hill_hill_object_pair_models_object.inc"
    green_hill_hill_object_pair_models_object_fields_0(&green_hill_hill_object_pair_models_model, NULL, NULL)
};

#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST GreenHillHillObjectPairTextureListTextureList;

NJS_TEXLIST *green_hill_hill_object_pair_models_texture_list_table[2] = {
#include "assets/stg31D/green_hill_hill_object_pair_models_texture_list_table.inc"
    green_hill_hill_object_pair_models_texture_list_table_fields_0(&GreenHillHillObjectPairTextureListTextureList),
};

CCL_INFO green_hill_hill_object_pair_models_collision_shapes[1] = {
ASSET_green_hill_hill_object_pair_models_collision_shapes
};
