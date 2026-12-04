/** Iron Gate fluorescent fixtures and the effects used to draw their flicker. */
#include <common/visible_child_model.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

extern float shared_ginja_pr_kage32_models_float_values_1;
extern float shared_ginja_pr_kage32_models_float_values_2;
extern float shared_ginja_pr_kage32_models_float_values_3;
extern float shared_ginja_pr_kage32_models_float_values_4;
extern CCL_INFO shared_ginja_pr_kage32_models_collision_shapes[];
extern int rand(void);
extern void FlickerPropDisp(task *);
void ObjectFluoDestructor(task *);
void ObjectFluoExec(task *);
void ObjectFluo(task *tp) {
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    tp->disp = FlickerPropDisp;
    tp->exec = ObjectFluoExec;
    tp->dest = ObjectFluoDestructor;
    CCL_Init(tp, shared_ginja_pr_kage32_models_collision_shapes, 1, 4);
    work->scl.z = 1.0f;
    work->wtimer = (unsigned short)(int)(shared_ginja_pr_kage32_models_float_values_1 + 0.5f * shared_ginja_pr_kage32_models_float_values_2);
}



void ObjectFluoDestructor(task *tp)
{
}


/** Alternates the fluorescent fixture between brightening and dimming to produce a flicker. */
void ObjectFluoExec(task *tp) {
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    if (work->mode == 0) {
        work->scl.z += 0.25f;
        if (work->scl.z > 1.0f) work->scl.z = 1.0f;
        if (work->wtimer-- == 0) {
            work->wtimer = (unsigned short)(int)(shared_ginja_pr_kage32_models_float_values_3 + shared_ginja_pr_kage32_models_float_values_4 * (0.000030517578125f * rand()));
            work->mode = 1;
        }
    } else {
        work->scl.z -= 0.25f;
        if (work->scl.z < 0.0f) work->scl.z = 0.0f;
        if (work->wtimer-- == 0) {
            work->wtimer = (unsigned short)(int)(shared_ginja_pr_kage32_models_float_values_1 + shared_ginja_pr_kage32_models_float_values_2 * (0.000030517578125f * rand()));
            work->mode = 0;
        }
    }
}

#include <common/visible_child_model.h>

extern NJS_TEXLIST shared_ginja_prop_models_texture_lists;
extern GJS_OBJECT shared_ginja_prop_models_ginja_objects_2;

void FlickerPropDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 brightness;

    if (!IsPointWithinViewDepth(&work->pos, 35.0f)) {
        return;
    }

    njSetTexture(&shared_ginja_prop_models_texture_lists);
    object = &shared_ginja_prop_models_ginja_objects_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);

    brightness = 255.0f * (0.8f + 0.2f * work->scl.z);
    {
        u32 shade;
        shade = (u32)brightness;
        if ((u32)brightness > 255) {
            shade = 255;
        }
        {
            u32 red = (shade << 16) + 0xFF000000;
            shade = (red + (shade << 8)) + shade;
        }
        late_DrawModelColor(object->model, shade);
    }

    object = object->child;
    brightness = 255.0f * (0.2f + 0.8f * work->scl.z);
    {
        u32 shade;
        shade = (u32)brightness;
        if ((u32)brightness > 255) {
            shade = 255;
        }
        {
            u32 red = (shade << 16) + 0xFF000000;
            shade = (red + (shade << 8)) + shade;
        }
        late_DrawModelColor(object->model, shade);
    }
    njPopMatrix(1);
}

#include "assets/stg58D/ginja_prop_models.inc"

#include "assets/stg11D/ginja_prop_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/texture.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_ginja_prop_models_pr128_7_texture_name[8];
extern char shared_ginja_prop_models_pr64_1_texture_name[7];
extern char shared_ginja_prop_models_pr_kage32_texture_name[10];
extern char shared_ginja_prop_models_miu64_ig006_texture_name[12];
extern NJS_TEXNAME shared_ginja_prop_models_texture_names[4];
extern NJS_TEXLIST shared_ginja_prop_models_texture_lists;
extern NJS_POINT3 shared_ginja_prop_models_points_1[21];
extern Uint32 shared_ginja_prop_models_components_1[21];
extern NJS_TEX shared_ginja_prop_models_texcoords_1[22];
extern GJS_ARRAY shared_ginja_prop_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_ginja_prop_models_ginja_materials_1[10];
extern Uint8 shared_ginja_prop_models_mesh_sets_1_mesh_entry_00_display_list[96];
extern GJS_MESHSET shared_ginja_prop_models_mesh_sets_1[1];
extern GJS_MODEL shared_ginja_prop_models_ginja_models_1;
extern GJS_OBJECT shared_ginja_prop_models_ginja_objects_1;
extern NJS_POINT3 shared_ginja_prop_models_points_2[94];
extern Uint32 shared_ginja_prop_models_components_2[94];
extern NJS_TEX shared_ginja_prop_models_texcoords_2[104];
extern GJS_ARRAY shared_ginja_prop_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_ginja_prop_models_ginja_materials_2[10];
extern GJS_MATERIAL shared_ginja_prop_models_ginja_materials_3[1];
extern Uint8 shared_ginja_prop_models_mesh_sets_2_mesh_entry_00_display_list[256];
extern Uint8 shared_ginja_prop_models_mesh_sets_2_mesh_entry_01_display_list[160];
extern GJS_MESHSET shared_ginja_prop_models_mesh_sets_2[2];
extern GJS_MATERIAL shared_ginja_prop_models_ginja_materials_4[10];
extern Uint8 shared_ginja_prop_models_mesh_sets_3_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_ginja_prop_models_mesh_sets_3[1];
extern GJS_MODEL shared_ginja_prop_models_ginja_models_2;
extern GJS_OBJECT shared_ginja_prop_models_ginja_objects_2;

char shared_ginja_prop_models_pr128_7_texture_name[8] __attribute__((aligned(4))) = "pr128_7";

char shared_ginja_prop_models_pr64_1_texture_name[7] __attribute__((aligned(4))) = "pr64_1";

char shared_ginja_prop_models_pr_kage32_texture_name[10] __attribute__((aligned(4))) = "pr_kage32";

char shared_ginja_prop_models_miu64_ig006_texture_name[12] __attribute__((aligned(4))) = "miu64_ig006";

NJS_TEXNAME shared_ginja_prop_models_texture_names[4] = { { shared_ginja_prop_models_pr128_7_texture_name, 0x0u, 0x0u }, { shared_ginja_prop_models_pr64_1_texture_name, 0x0u, 0x0u }, { shared_ginja_prop_models_pr_kage32_texture_name, 0x0u, 0x0u }, { shared_ginja_prop_models_miu64_ig006_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ginja_prop_models_texture_lists = { shared_ginja_prop_models_texture_names, 4 };

NJS_POINT3 shared_ginja_prop_models_points_1[21] = {
ASSET_shared_ginja_prop_models_points_1
};

Uint32 shared_ginja_prop_models_components_1[21] = {
ASSET_shared_ginja_prop_models_components_1
};

NJS_TEX shared_ginja_prop_models_texcoords_1[22] = {
ASSET_shared_ginja_prop_models_texcoords_1
};

GJS_ARRAY shared_ginja_prop_models_vertex_arrays_1[4] = {
#include "assets/stg11D/shared_ginja_prop_models_vertex_arrays_1.inc"
    { shared_ginja_prop_models_vertex_arrays_1_fields_0(shared_ginja_prop_models_points_1) },
    { shared_ginja_prop_models_vertex_arrays_1_fields_1(shared_ginja_prop_models_components_1) },
    { shared_ginja_prop_models_vertex_arrays_1_fields_2(shared_ginja_prop_models_texcoords_1) },
    { shared_ginja_prop_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_prop_models_ginja_materials_1[10] = {
ASSET_shared_ginja_prop_models_ginja_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_ginja_prop_models_mesh_sets_1_mesh_entry_00_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_prop_models_display_list_copy_1
};

GJS_MESHSET shared_ginja_prop_models_mesh_sets_1[1] = {
#include "assets/stg11D/shared_ginja_prop_models_mesh_sets_1.inc"
    { shared_ginja_prop_models_mesh_sets_1_fields_0(shared_ginja_prop_models_ginja_materials_1, shared_ginja_prop_models_mesh_sets_1_mesh_entry_00_display_list) },
};

GJS_MODEL shared_ginja_prop_models_ginja_models_1 = {
#include "assets/stg11D/shared_ginja_prop_models_ginja_models_1.inc"
    shared_ginja_prop_models_ginja_models_1_fields_0(shared_ginja_prop_models_vertex_arrays_1, NULL, shared_ginja_prop_models_mesh_sets_1, NULL)
};

GJS_OBJECT shared_ginja_prop_models_ginja_objects_1 = {
#include "assets/stg11D/shared_ginja_prop_models_ginja_objects_1.inc"
    shared_ginja_prop_models_ginja_objects_1_fields_0(&shared_ginja_prop_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_ginja_prop_models_points_2[94] = {
ASSET_shared_ginja_prop_models_points_2
};

Uint32 shared_ginja_prop_models_components_2[94] = {
ASSET_shared_ginja_prop_models_components_2
};

NJS_TEX shared_ginja_prop_models_texcoords_2[104] = {
ASSET_shared_ginja_prop_models_texcoords_2
};

GJS_ARRAY shared_ginja_prop_models_vertex_arrays_2[4] = {
#include "assets/stg11D/shared_ginja_prop_models_vertex_arrays_2.inc"
    { shared_ginja_prop_models_vertex_arrays_2_fields_0(shared_ginja_prop_models_points_2) },
    { shared_ginja_prop_models_vertex_arrays_2_fields_1(shared_ginja_prop_models_components_2) },
    { shared_ginja_prop_models_vertex_arrays_2_fields_2(shared_ginja_prop_models_texcoords_2) },
    { shared_ginja_prop_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_prop_models_ginja_materials_2[10] = {
ASSET_shared_ginja_prop_models_ginja_materials_2
};

GJS_MATERIAL shared_ginja_prop_models_ginja_materials_3[1] = {
ASSET_shared_ginja_prop_models_ginja_materials_3
};

Uint8 shared_ginja_prop_models_mesh_sets_2_mesh_entry_00_display_list[256] __attribute__((aligned(32))) = {
ASSET_shared_ginja_prop_models_display_list_copy_2
};

Uint8 shared_ginja_prop_models_mesh_sets_2_mesh_entry_01_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_prop_models_display_list_copy_3
};

GJS_MESHSET shared_ginja_prop_models_mesh_sets_2[2] = {
#include "assets/stg11D/shared_ginja_prop_models_mesh_sets_2.inc"
    { shared_ginja_prop_models_mesh_sets_2_fields_0(shared_ginja_prop_models_ginja_materials_2, shared_ginja_prop_models_mesh_sets_2_mesh_entry_00_display_list) },
    { shared_ginja_prop_models_mesh_sets_2_fields_1(shared_ginja_prop_models_ginja_materials_3, shared_ginja_prop_models_mesh_sets_2_mesh_entry_01_display_list) },
};

GJS_MATERIAL shared_ginja_prop_models_ginja_materials_4[10] = {
ASSET_shared_ginja_prop_models_ginja_materials_4
};

Uint8 shared_ginja_prop_models_mesh_sets_3_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_prop_models_display_list_copy_4
};

GJS_MESHSET shared_ginja_prop_models_mesh_sets_3[1] = {
#include "assets/stg11D/shared_ginja_prop_models_mesh_sets_3.inc"
    { shared_ginja_prop_models_mesh_sets_3_fields_0(shared_ginja_prop_models_ginja_materials_4, shared_ginja_prop_models_mesh_sets_3_mesh_entry_00_display_list) },
};

GJS_MODEL shared_ginja_prop_models_ginja_models_2 = {
#include "assets/stg11D/shared_ginja_prop_models_ginja_models_2.inc"
    shared_ginja_prop_models_ginja_models_2_fields_0(shared_ginja_prop_models_vertex_arrays_2, NULL, shared_ginja_prop_models_mesh_sets_2, shared_ginja_prop_models_mesh_sets_3)
};

GJS_OBJECT shared_ginja_prop_models_ginja_objects_2 = {
#include "assets/stg11D/shared_ginja_prop_models_ginja_objects_2.inc"
    shared_ginja_prop_models_ginja_objects_2_fields_0(&shared_ginja_prop_models_ginja_models_2, &shared_ginja_prop_models_ginja_objects_1, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *iron_gate_2p_ginja_prop_models_texture_list_table[2] = {
#include "assets/stg58D/iron_gate_2p_ginja_prop_models_texture_list_table.inc"
    iron_gate_2p_ginja_prop_models_texture_list_table_fields_0(&shared_ginja_prop_models_texture_lists),
};

f32 shared_ginja_pr_kage32_models_float_values_1 =
ASSET_shared_ginja_pr_kage32_models_float_values_1
;
f32 shared_ginja_pr_kage32_models_float_values_2 =
ASSET_shared_ginja_pr_kage32_models_float_values_2
;
f32 shared_ginja_pr_kage32_models_float_values_3 =
ASSET_shared_ginja_pr_kage32_models_float_values_3
;
f32 shared_ginja_pr_kage32_models_float_values_4 =
ASSET_shared_ginja_pr_kage32_models_float_values_4
;

CCL_INFO shared_ginja_pr_kage32_models_collision_shapes[1] = {
ASSET_shared_ginja_pr_kage32_models_collision_shapes
};
