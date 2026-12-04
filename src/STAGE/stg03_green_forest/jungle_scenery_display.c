/** Green Forest scenery props, including a ranged fence display. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
extern NJS_TEXLIST green_forest_miu_render_tables_texture_list;
extern GJS_MODEL green_forest_wj001_display_mesh_geometry_model;
extern void *green_forest_wj001_display_mesh_runtime_pointer;
extern void CarryableObjectInit(task *, NJS_TEXLIST *, GJS_MODEL *, void *, s32);
void ObjectPic(task *tp)
{
    CarryableObjectInit(tp, &green_forest_miu_render_tables_texture_list,
                        &green_forest_wj001_display_mesh_geometry_model,
                        green_forest_wj001_display_mesh_runtime_pointer, 12);
}

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <samt/sonic/njctrl.h>
extern CCL_INFO green_forest_jungle9_model_collision_shapes;
extern NJS_TEXLIST green_forest_jungle9_model_texture_list;
extern GJS_MODEL green_forest_jungle9_model_ginja_models;
extern s32 CheckRangeOut(task *);
extern void CCL_CalcRange(task *);
void ObjectSakuDest(task *);
void ObjectSakuExec(task *);
void ObjectSakuDisp(task *);

void ObjectSaku(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSakuDisp;
        tp->exec = ObjectSakuExec;
        tp->dest = ObjectSakuDest;
        CCL_Init(tp, &green_forest_jungle9_model_collision_shapes, 1, 4);
        /* CCL_Init can replace the collision work; reload through twp. */
        if (twp->cwp) {
            twp->cwp->info->center.y *= 1.0f + twp->scl.y;
            twp->cwp->info->a *= 1.0f + twp->scl.x;
            twp->cwp->info->b *= 1.0f + twp->scl.y;
            twp->cwp->info->c *= 1.0f + twp->scl.z;
            twp->cwp->info->angy = twp->ang.y;
            twp->cwp->info->angz = twp->ang.z;
        }
        CCL_CalcRange(tp);
    }
}



void ObjectSakuDest(task *tp)
{
}


void ObjectSakuExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
    }
}

void ObjectSakuDisp(task *tp)
{
    taskwk *twp = tp->twp;
    njSetTexture(&green_forest_jungle9_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    njRotateZ(0, twp->ang.z);
    njScale(0, 1.0f + twp->scl.x, 1.0f + twp->scl.y, 1.0f + twp->scl.z);
    gjDrawModel(&green_forest_jungle9_model_ginja_models);
    njPopMatrixEx();
}

#include "assets/stg04D/wj001_display_mesh.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern GJS_ARRAY green_forest_wj001_display_mesh_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL green_forest_miu_render_tables_geometry_materials_1[10];
extern GJS_MATERIAL green_forest_miu_render_tables_geometry_materials_2[1];

Uint8 green_forest_wj001_display_mesh_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_white_jungle_wj001_small_model_geometry_meshes_1_display_list
};

Uint8 green_forest_wj001_display_mesh_geometry_meshes_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_white_jungle_wj001_small_model_geometry_meshes_2_display_list
};

GJS_MESHSET green_forest_wj001_display_mesh_geometry_meshes[2] = {
#include "assets/stg03D/green_forest_wj001_display_mesh_geometry_meshes.inc"
    { green_forest_wj001_display_mesh_geometry_meshes_fields_0(green_forest_miu_render_tables_geometry_materials_1, green_forest_wj001_display_mesh_geometry_meshes_1_display_list) },
    { green_forest_wj001_display_mesh_geometry_meshes_fields_1(green_forest_miu_render_tables_geometry_materials_2, green_forest_wj001_display_mesh_geometry_meshes_2_display_list) },
};

GJS_MODEL green_forest_wj001_display_mesh_geometry_model = {
#include "assets/stg03D/green_forest_wj001_display_mesh_geometry_model.inc"
    green_forest_wj001_display_mesh_geometry_model_fields_0(green_forest_wj001_display_mesh_geometry_model_vertex_arrays, NULL, green_forest_wj001_display_mesh_geometry_meshes, NULL)
};

extern NJS_TEXLIST green_forest_miu_render_tables_texture_list;

NJS_TEXLIST *green_forest_wj001_display_mesh_texture_lists[2] = {
#include "assets/stg03D/green_forest_wj001_display_mesh_texture_lists.inc"
    green_forest_wj001_display_mesh_texture_lists_fields_0(&green_forest_miu_render_tables_texture_list),
};
void *green_forest_wj001_display_mesh_runtime_pointer = (void *)0x1800;
