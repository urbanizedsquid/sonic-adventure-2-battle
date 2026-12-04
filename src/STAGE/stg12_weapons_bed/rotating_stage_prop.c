#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST RotatingPropTextures;
extern GJS_OBJECT RotatingPropObject;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);

void RotatingPropDestroy(task *tp);
void RotatingPropExecute(task *tp);
void RotatingPropDisplay(task *tp);
// Install the prop callbacks when the placement is in range.
void RotatingPropInitialize(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = RotatingPropDisplay;
    tp->exec = RotatingPropExecute;
    tp->dest = RotatingPropDestroy;
}



void RotatingPropDestroy(task *tp) {}

// Advance the rotation angle and refresh the positional sound while in range.
void RotatingPropExecute(task *tp)
{
    taskwk * work  = tp->twp;

    if (!CheckRangeOut(tp)) {
         work ->wtimer += 0x90;
        SE_CallV2_Timer(6,  work , 1, 0, 10, & work ->pos);
    }
}

// Draw the base at its placed yaw and rotate the child by the running angle.
void RotatingPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&RotatingPropTextures);
    object = &RotatingPropObject;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);

    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, work->wtimer);
    late_DrawModel(object->model);
    njPopMatrix(1);
}


/* Use the shared scenery source with Weapons Bed's retail symbols. */

#include "assets/stg12D/weapons_bed_scenery_assets.inc"
#include "assets/stg15D/weapons_bed_scenery_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

char weapons_bed_miu128_mh001_label_3[13] __attribute__((aligned(4))) = "miu128_mh001";

char weapons_bed_miu64_mh001_label_1[12] __attribute__((aligned(4))) = "miu64_mh001";

char weapons_bed_miu64_mh005_label_4[12] __attribute__((aligned(4))) = "miu64_mh005";

char weapons_bed_pr128_14_label_2[9] __attribute__((aligned(4))) = "pr128_14";

char weapons_bed_pr128_29_label_2[9] __attribute__((aligned(4))) = "pr128_29";

char weapons_bed_pr256_2_label_3[8] __attribute__((aligned(4))) = "pr256_2";

char weapons_bed_pr256_7_label_2[8] __attribute__((aligned(4))) = "pr256_7";

char weapons_bed_pr64_19_label_3[8] __attribute__((aligned(4))) = "pr64_19";

char weapons_bed_pr64_20_label_2[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME weapons_bed_weapons_bed_scenery_assets_texture_names[9] = {
    { weapons_bed_miu128_mh001_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_miu64_mh001_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_miu64_mh005_label_4, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr128_14_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr128_29_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr256_2_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr256_7_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr64_19_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr64_20_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST RotatingPropTextures = { weapons_bed_weapons_bed_scenery_assets_texture_names, 9 };

NJS_POINT3 weapons_bed_weapons_bed_scenery_assets_points_1[132] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_points_1
};

Uint32 weapons_bed_weapons_bed_scenery_assets_vertex_arrays_1_2_components[132] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_vertex_arrays_1_2_components
};

NJS_TEX weapons_bed_weapons_bed_scenery_assets_textures_1[167] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_textures_1
};

GJS_ARRAY weapons_bed_weapons_bed_scenery_assets_vertex_arrays_1[4] = {
#include "assets/stg15D/weapons_bed_scenery_assets_vertex_arrays_1.inc"
    { weapons_bed_scenery_assets_vertex_arrays_1_fields_0(weapons_bed_weapons_bed_scenery_assets_points_1) },
    { weapons_bed_scenery_assets_vertex_arrays_1_fields_1(weapons_bed_weapons_bed_scenery_assets_vertex_arrays_1_2_components) },
    { weapons_bed_scenery_assets_vertex_arrays_1_fields_2(weapons_bed_weapons_bed_scenery_assets_textures_1) },
    { weapons_bed_scenery_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_1
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_2
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_3[1] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_3
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_4[1] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_4
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_5
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_6[1] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_6
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_7[1] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_7
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_1_1_display_list
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_1_2_display_list
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_1_3_display_list
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_1_4_display_list
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_1_5_display_list
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_1_6_display_list
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_1_7_display_list
};

GJS_MESHSET weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1[7] = {
#include "assets/stg15D/weapons_bed_scenery_assets_geometry_meshes_1.inc"
    { weapons_bed_scenery_assets_geometry_meshes_1_fields_0(weapons_bed_weapons_bed_scenery_assets_geometry_materials_1, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_1_display_list) },
    { weapons_bed_scenery_assets_geometry_meshes_1_fields_1(weapons_bed_weapons_bed_scenery_assets_geometry_materials_2, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_2_display_list) },
    { weapons_bed_scenery_assets_geometry_meshes_1_fields_2(weapons_bed_weapons_bed_scenery_assets_geometry_materials_3, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_3_display_list) },
    { weapons_bed_scenery_assets_geometry_meshes_1_fields_3(weapons_bed_weapons_bed_scenery_assets_geometry_materials_4, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_4_display_list) },
    { weapons_bed_scenery_assets_geometry_meshes_1_fields_4(weapons_bed_weapons_bed_scenery_assets_geometry_materials_5, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_5_display_list) },
    { weapons_bed_scenery_assets_geometry_meshes_1_fields_5(weapons_bed_weapons_bed_scenery_assets_geometry_materials_6, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_6_display_list) },
    { weapons_bed_scenery_assets_geometry_meshes_1_fields_6(weapons_bed_weapons_bed_scenery_assets_geometry_materials_7, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1_7_display_list) },
};

GJS_MODEL weapons_bed_weapons_bed_scenery_assets_geometry_object_model = {
#include "assets/stg15D/bed_scenery_assets_geometry_object_model.inc"
    bed_scenery_assets_geometry_object_model_fields_0(weapons_bed_weapons_bed_scenery_assets_vertex_arrays_1, NULL, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT weapons_bed_weapons_bed_scenery_assets_geometry_object = {
#include "assets/stg15D/weapons_bed_scenery_assets_geometry_object.inc"
    weapons_bed_scenery_assets_geometry_object_fields_0(&weapons_bed_weapons_bed_scenery_assets_geometry_object_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_weapons_bed_scenery_assets_points_2[45] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_points_2
};

Uint32 weapons_bed_weapons_bed_scenery_assets_vertex_arrays_2_2_components[45] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_vertex_arrays_2_2_components
};

NJS_TEX weapons_bed_weapons_bed_scenery_assets_textures_2[60] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_textures_2
};

GJS_ARRAY weapons_bed_weapons_bed_scenery_assets_vertex_arrays_2[4] = {
#include "assets/stg15D/weapons_bed_scenery_assets_vertex_arrays_2.inc"
    { weapons_bed_scenery_assets_vertex_arrays_2_fields_0(weapons_bed_weapons_bed_scenery_assets_points_2) },
    { weapons_bed_scenery_assets_vertex_arrays_2_fields_1(weapons_bed_weapons_bed_scenery_assets_vertex_arrays_2_2_components) },
    { weapons_bed_scenery_assets_vertex_arrays_2_fields_2(weapons_bed_weapons_bed_scenery_assets_textures_2) },
    { weapons_bed_scenery_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_8[10] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_8
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_9[1] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_9
};

GJS_MATERIAL weapons_bed_weapons_bed_scenery_assets_geometry_materials_10[1] = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_materials_10
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_2_2_display_list
};

Uint8 weapons_bed_weapons_bed_scenery_assets_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_scenery_assets_geometry_meshes_2_3_display_list
};

GJS_MESHSET weapons_bed_weapons_bed_scenery_assets_geometry_meshes_2[3] = {
#include "assets/stg15D/weapons_bed_scenery_assets_geometry_meshes_2.inc"
    { weapons_bed_scenery_assets_geometry_meshes_2_fields_0(weapons_bed_weapons_bed_scenery_assets_geometry_materials_8, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_2_1_display_list) },
    { weapons_bed_scenery_assets_geometry_meshes_2_fields_1(weapons_bed_weapons_bed_scenery_assets_geometry_materials_9, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_2_2_display_list) },
    { weapons_bed_scenery_assets_geometry_meshes_2_fields_2(weapons_bed_weapons_bed_scenery_assets_geometry_materials_10, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_2_3_display_list) },
};

GJS_MODEL weapons_bed_weapons_bed_scenery_assets_geometry_model_2 = {
#include "assets/stg15D/weapons_bed_scenery_assets_geometry_model_2.inc"
    weapons_bed_scenery_assets_geometry_model_2_fields_0(weapons_bed_weapons_bed_scenery_assets_vertex_arrays_2, NULL, weapons_bed_weapons_bed_scenery_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT RotatingPropObject = {
#include "assets/stg15D/RotatingPropObject.inc"
    RotatingPropObject_fields_0(&weapons_bed_weapons_bed_scenery_assets_geometry_model_2, &weapons_bed_weapons_bed_scenery_assets_geometry_object, NULL)
};

NJS_TEXLIST *weapons_bed_rotating_prop_texture_resources_texture_lists[2] = {
#include "assets/stg12D/weapons_bed_rotating_prop_texture_resources_texture_lists.inc"
    weapons_bed_rotating_prop_texture_resources_texture_lists_fields_0(&RotatingPropTextures),
};
