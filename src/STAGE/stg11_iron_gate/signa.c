
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>

void VisibleChildModelDisplay(task *tp);
void CollisionRangeExecute(task *tp);
void CollisionRangeDestroy(task *tp);

void ObjectSigna(task *tp)
{
    if (CheckRangeOut(tp))
        return;

    tp->disp = VisibleChildModelDisplay;
    tp->exec = CollisionRangeExecute;
    tp->dest = CollisionRangeDestroy;
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);
#include <samt/sonic/c_colli.h>



void CollisionRangeDestroy(task *tp) {}



void CollisionRangeExecute(task *task)
{
    if (!CheckRangeOut(task))
        CCL_Entry(task);
}

#include "common/visible_child_model.h"

void VisibleChildModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (IsPointWithinViewDepth(&work->pos, 25.0f)) {
        njSetTexture(&VisibleChildModelTextures);
        object = &VisibleChildModelObject;
        njPushMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(NULL, &object->pos);
        late_DrawModelColor(object->model, RadiusCulledChildColor(80, 40, 8));
        njPopMatrix(1);
    }
}


/* Keep the Stage11 bindings for the shared provider. */
#include "assets/stg11D/ginja_basic_models.inc"
#include "assets/stg58D/ginja_basic_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern char shared_ginja_basic_models_miu64_ig018_texture_name[12];
extern char shared_ginja_basic_models_pr128_12_texture_name[9];
extern NJS_TEXNAME shared_ginja_basic_models_texture_names[2];
extern NJS_TEXLIST VisibleChildModelTextures;
extern NJS_POINT3 shared_ginja_basic_models_points_1[7];
extern Uint32 shared_ginja_basic_models_components_1[7];
extern NJS_TEX shared_ginja_basic_models_texcoords_1[11];
extern GJS_ARRAY shared_ginja_basic_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_ginja_basic_models_ginja_materials_1[10];
extern Uint8 shared_ginja_basic_models_mesh_sets_1_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_ginja_basic_models_mesh_sets_1[1];
extern GJS_MODEL shared_ginja_basic_models_ginja_models_1;
extern GJS_OBJECT shared_ginja_basic_models_ginja_objects;
extern NJS_POINT3 shared_ginja_basic_models_points_2[15];
extern Uint32 shared_ginja_basic_models_components_2[15];
extern NJS_TEX shared_ginja_basic_models_texcoords_2[28];
extern GJS_ARRAY shared_ginja_basic_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_ginja_basic_models_ginja_materials_2[10];
extern Uint8 shared_ginja_basic_models_mesh_sets_2_mesh_entry_00_display_list[160];
extern GJS_MESHSET shared_ginja_basic_models_mesh_sets_2[1];
extern GJS_MODEL shared_ginja_basic_models_ginja_models_2;
extern GJS_OBJECT VisibleChildModelObject;

char shared_ginja_basic_models_miu64_ig018_texture_name[12] __attribute__((aligned(4))) = "miu64_ig018";

char shared_ginja_basic_models_pr128_12_texture_name[9] __attribute__((aligned(4))) = "pr128_12";

NJS_TEXNAME shared_ginja_basic_models_texture_names[2] = { { shared_ginja_basic_models_miu64_ig018_texture_name, 0x0u, 0x0u }, { shared_ginja_basic_models_pr128_12_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST VisibleChildModelTextures = { shared_ginja_basic_models_texture_names, 2 };

NJS_POINT3 shared_ginja_basic_models_points_1[7] = {
ASSET_shared_ginja_basic_models_points_1
};

Uint32 shared_ginja_basic_models_components_1[7] = {
ASSET_shared_ginja_basic_models_components_1
};

NJS_TEX shared_ginja_basic_models_texcoords_1[11] = {
ASSET_shared_ginja_basic_models_texcoords_1
};

GJS_ARRAY shared_ginja_basic_models_vertex_arrays_1[4] = {
#include "assets/stg58D/shared_ginja_basic_models_vertex_arrays_1.inc"
    { shared_ginja_basic_models_vertex_arrays_1_fields_0(shared_ginja_basic_models_points_1) },
    { shared_ginja_basic_models_vertex_arrays_1_fields_1(shared_ginja_basic_models_components_1) },
    { shared_ginja_basic_models_vertex_arrays_1_fields_2(shared_ginja_basic_models_texcoords_1) },
    { shared_ginja_basic_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_basic_models_ginja_materials_1[10] = {
ASSET_shared_ginja_basic_models_ginja_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_ginja_basic_models_mesh_sets_1_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_basic_models_display_list_copy_1
};

GJS_MESHSET shared_ginja_basic_models_mesh_sets_1[1] = {
#include "assets/stg58D/shared_ginja_basic_models_mesh_sets_1.inc"
    { shared_ginja_basic_models_mesh_sets_1_fields_0(shared_ginja_basic_models_ginja_materials_1, shared_ginja_basic_models_mesh_sets_1_mesh_entry_00_display_list) },
};

GJS_MODEL shared_ginja_basic_models_ginja_models_1 = {
#include "assets/stg58D/shared_ginja_basic_models_ginja_models_1.inc"
    shared_ginja_basic_models_ginja_models_1_fields_0(shared_ginja_basic_models_vertex_arrays_1, NULL, shared_ginja_basic_models_mesh_sets_1, NULL)
};

GJS_OBJECT shared_ginja_basic_models_ginja_objects = {
#include "assets/stg58D/shared_ginja_basic_models_ginja_objects.inc"
    shared_ginja_basic_models_ginja_objects_fields_0(&shared_ginja_basic_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_ginja_basic_models_points_2[15] = {
ASSET_shared_ginja_basic_models_points_2
};

Uint32 shared_ginja_basic_models_components_2[15] = {
ASSET_shared_ginja_basic_models_components_2
};

NJS_TEX shared_ginja_basic_models_texcoords_2[28] = {
ASSET_shared_ginja_basic_models_texcoords_2
};

GJS_ARRAY shared_ginja_basic_models_vertex_arrays_2[4] = {
#include "assets/stg58D/shared_ginja_basic_models_vertex_arrays_2.inc"
    { shared_ginja_basic_models_vertex_arrays_2_fields_0(shared_ginja_basic_models_points_2) },
    { shared_ginja_basic_models_vertex_arrays_2_fields_1(shared_ginja_basic_models_components_2) },
    { shared_ginja_basic_models_vertex_arrays_2_fields_2(shared_ginja_basic_models_texcoords_2) },
    { shared_ginja_basic_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_basic_models_ginja_materials_2[10] = {
ASSET_shared_ginja_basic_models_ginja_materials_2
};

Uint8 shared_ginja_basic_models_mesh_sets_2_mesh_entry_00_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_basic_models_display_list_copy_2
};

GJS_MESHSET shared_ginja_basic_models_mesh_sets_2[1] = {
#include "assets/stg58D/shared_ginja_basic_models_mesh_sets_2.inc"
    { shared_ginja_basic_models_mesh_sets_2_fields_0(shared_ginja_basic_models_ginja_materials_2, shared_ginja_basic_models_mesh_sets_2_mesh_entry_00_display_list) },
};

GJS_MODEL shared_ginja_basic_models_ginja_models_2 = {
#include "assets/stg58D/shared_ginja_basic_models_ginja_models_2.inc"
    shared_ginja_basic_models_ginja_models_2_fields_0(shared_ginja_basic_models_vertex_arrays_2, NULL, shared_ginja_basic_models_mesh_sets_2, NULL)
};

GJS_OBJECT VisibleChildModelObject = {
#include "assets/stg58D/iron_gate_2p_ginja_basic_models_object.inc"
    iron_gate_2p_ginja_basic_models_object_fields_0(&shared_ginja_basic_models_ginja_models_2, &shared_ginja_basic_models_ginja_objects, NULL)
};

NJS_TEXLIST *iron_gate_ginja_basic_models_texture_lists[2] = {
#include "assets/stg11D/iron_gate_ginja_basic_models_texture_lists.inc"
    iron_gate_ginja_basic_models_texture_lists_fields_0(&VisibleChildModelTextures),
};
