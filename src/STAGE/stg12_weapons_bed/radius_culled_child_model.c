#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern GJS_OBJECT RadiusCulledChildObject;
extern NJS_TEXLIST RadiusCulledChildTextures;

s32 CheckRangeOut(task *tp);
s32 RadiusCulledChildIsVisible(const NJS_POINT3 *point, f32 limit);
u32 RadiusCulledChildColor(u32 period, s32 onset, s32 fade);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void RadiusCulledChildDestroy(task *tp);
void RadiusCulledChildExecute(task *tp);
void RadiusCulledChildDisplay(task *tp);
// Enable the model callbacks when the placement is in range.
void RadiusCulledChildInitialize(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = RadiusCulledChildDisplay;
    tp->exec = RadiusCulledChildExecute;
    tp->dest = RadiusCulledChildDestroy;
}



void RadiusCulledChildDestroy(task *tp)
{
}


void RadiusCulledChildExecute(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
// Check the model radius before drawing its base and color-cycling child.
void RadiusCulledChildDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &RadiusCulledChildObject;

    if (RadiusCulledChildIsVisible(&work->pos, 10.0f + object->model->r)) {
        njSetTexture(&RadiusCulledChildTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(object->model);

        object = object->child;
        njTranslateV(NULL, &object->pos);
        late_DrawModelColor(object->model, RadiusCulledChildColor(80, 40, 8));
        njPopMatrixEx();
    }
}


#include "assets/stg12D/miu_prop_model_assets.inc"
#include "assets/stg15D/miu_prop_model_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;
size_assert(CnkDiffuseStream49, 796);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44, 716);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
size_assert(CnkDiffuseStream28, 460);

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

extern NJS_TEXLIST weapons_bed_2p_phase_particle_resources_texture_list;


char weapons_bed_miu64_ig018_label_2[12] __attribute__((aligned(32))) = "miu64_ig018";

char weapons_bed_pr128_12_label_3[9] __attribute__((aligned(4))) = "pr128_12";

NJS_TEXNAME weapons_bed_miu_prop_model_assets_texture_names_3[2] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_names_3.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_names_3_fields_0(weapons_bed_2p_miu64_ig018_label_3) },
    { weapons_bed_2p_miu_prop_model_assets_texture_names_3_fields_1(weapons_bed_2p_pr128_12_label_4) },
};

NJS_TEXLIST RadiusCulledChildTextures = {
#include "assets/stg15D/RadiusCulledChildTextures.inc"
    RadiusCulledChildTextures_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_names_3)
};

NJS_POINT3 weapons_bed_miu_prop_model_assets_points_5[6] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_5
};

Uint32 weapons_bed_miu_prop_model_assets_vertex_arrays_1_2_components[6] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_2_components
};

NJS_TEX weapons_bed_miu_prop_model_assets_textures_5[6] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_5
};

GJS_ARRAY weapons_bed_miu_prop_model_assets_vertex_arrays_1[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1.inc"
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_fields_0(weapons_bed_2p_miu_prop_model_assets_points_5) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_fields_1(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_2_components) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_fields_2(weapons_bed_2p_miu_prop_model_assets_textures_5) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_miu_prop_model_assets_geometry_materials_5[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_5
};

Uint8 weapons_bed_miu_prop_model_assets_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5_1_display_list
};

GJS_MESHSET weapons_bed_miu_prop_model_assets_geometry_meshes_5[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_5, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5_1_display_list) },
};

GJS_MODEL weapons_bed_miu_prop_model_assets_geometry_object_5_model = {
#include "assets/stg15D/weapons/bed_2p_miu_prop_model_assets_geometry_object_5_model.inc"
    bed_2p_miu_prop_model_assets_geometry_object_5_model_fields_0(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5)
};

GJS_OBJECT weapons_bed_miu_prop_model_assets_geometry_object_5 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_object_5.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_object_5_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_object_5_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_miu_prop_model_assets_points_6[12] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_6
};

Uint32 weapons_bed_miu_prop_model_assets_vertex_arrays_2_2_components[12] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_2_components
};

NJS_TEX weapons_bed_miu_prop_model_assets_textures_6[24] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_6
};

GJS_ARRAY weapons_bed_miu_prop_model_assets_vertex_arrays_2[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2.inc"
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_fields_0(weapons_bed_2p_miu_prop_model_assets_points_6) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_fields_1(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_2_components) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_fields_2(weapons_bed_2p_miu_prop_model_assets_textures_6) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_miu_prop_model_assets_geometry_materials_6[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_6
};

Uint8 weapons_bed_miu_prop_model_assets_geometry_meshes_6_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6_1_display_list
};

GJS_MESHSET weapons_bed_miu_prop_model_assets_geometry_meshes_6[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_6, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6_1_display_list) },
};

GJS_MODEL weapons_bed_miu_prop_model_assets_geometry_model_6 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_model_6.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_model_6_fields_0(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2, NULL, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6, NULL)
};

GJS_OBJECT RadiusCulledChildObject = {
#include "assets/stg15D/RadiusCulledChildObject.inc"
    RadiusCulledChildObject_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_model_6, &weapons_bed_2p_miu_prop_model_assets_geometry_object_5, NULL)
};

NJS_TEXLIST *weapons_bed_radius_culled_child_textures_texture_list_table[] = { &RadiusCulledChildTextures, NULL };
