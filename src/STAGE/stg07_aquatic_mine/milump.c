/** Aquatic Mine's torch prop, with an animated glow and flickering local light for nearby players. */
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <common/task_light_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

void MilumpExec(task *tp);
void MilumpDisplay(task *tp);
void MilumpSortedDisplay(task *tp);
void MilumpDestroy(task *tp);
s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void __njColorBlendingMode(s32 target, s32 mode);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
extern GJS_OBJECT aquatic_mine_torch_model_resources_geometry_object_2;
extern NJS_TEXLIST aquatic_mine_torch_model_resources_texture_list_1;
extern NJS_TEXLIST aquatic_mine_torch_model_resources_texture_list_2;
extern struct light aquatic_mine_torch_model_resources_lights[];
extern CCL_INFO aquatic_mine_torch_model_resources_collision_shapes[1];

void ObjectMilump(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = MilumpDisplay;
    tp->disp_sort = MilumpSortedDisplay;
    tp->dest = MilumpDestroy;
    tp->exec = MilumpExec;
    CCL_Init(tp, aquatic_mine_torch_model_resources_collision_shapes, 1, 4);
}

void MilumpDestroy(task *tp)
{
}

void MilumpExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    s32 i;

    if (CheckRangeOut(tp))
        return;
    position = work->pos;
    for (i = 0; i < 2; ++i) {
        struct light *hit = TaskLightAddInfluence(aquatic_mine_torch_model_resources_lights, i, &position, 30.0f);
        if (hit)
            TaskLightRandomize(hit);
    }
    CCL_Entry(tp);
    ++work->wtimer;
}

void MilumpDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&aquatic_mine_torch_model_resources_texture_list_1);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(aquatic_mine_torch_model_resources_geometry_object_2.model);
    njPopMatrix(1);
}

void MilumpSortedDisplay(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame;

    njSetTexture(&aquatic_mine_torch_model_resources_texture_list_1);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    frame = sa2GameState.stageFrameCount & 15;
    njSetTexture(&aquatic_mine_torch_model_resources_texture_list_2);
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    late_DrawTexturedBillboard(&aquatic_mine_torch_model_resources_geometry_object_2.child->pos, frame, 0x4000, 0, 6.5f, 6.5f, 0xFFFFFFFF, 1, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
    njPopMatrix(1);
}

/* Original read-only allocation retains a trailing zero word. */
const float stg07D_7_scalar_tail = 0;

#include "assets/stg07D/torch_model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern char aquatic_mine_m_torch01_label_1[10];
extern char aquatic_mine_miu128_mi002_label_1[13];
extern char aquatic_mine_miu64_loco005_label_2[14];
extern char aquatic_mine_pum128_19_label_3[10];
extern NJS_TEXNAME aquatic_mine_torch_model_resources_texture_list_1_names[4];
extern NJS_TEXLIST aquatic_mine_torch_model_resources_texture_list_1;
extern NJS_POINT3 aquatic_mine_torch_model_resources_points_1[4];
extern Uint32 aquatic_mine_torch_model_resources_geometry_object_1_model_vertex_arrays_2_components[4];
extern NJS_TEX aquatic_mine_torch_model_resources_textures_1[4];
extern GJS_ARRAY aquatic_mine_torch_model_resources_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_torch_model_resources_geometry_materials_1[10];
extern Uint8 aquatic_mine_torch_model_resources_geometry_meshes_1_1_display_list[32];
extern GJS_MESHSET aquatic_mine_torch_model_resources_geometry_meshes_1[1];
extern GJS_MODEL aquatic_mine_torch_model_resources_geometry_object_1_model;
extern GJS_OBJECT aquatic_mine_torch_model_resources_geometry_object_1;
extern NJS_POINT3 aquatic_mine_torch_model_resources_points_2[74];
extern Uint32 aquatic_mine_torch_model_resources_geometry_object_2_model_vertex_arrays_2_components[74];
extern NJS_TEX aquatic_mine_torch_model_resources_textures_2[156];
extern GJS_ARRAY aquatic_mine_torch_model_resources_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_torch_model_resources_geometry_materials_2[10];
extern GJS_MATERIAL aquatic_mine_torch_model_resources_geometry_materials_3[1];
extern GJS_MATERIAL aquatic_mine_torch_model_resources_geometry_materials_4[1];
extern Uint8 aquatic_mine_torch_model_resources_geometry_meshes_2_1_display_list[480];
extern Uint8 aquatic_mine_torch_model_resources_geometry_meshes_2_2_display_list[64];
extern Uint8 aquatic_mine_torch_model_resources_geometry_meshes_2_3_display_list[128];
extern GJS_MESHSET aquatic_mine_torch_model_resources_geometry_meshes_2[3];
extern GJS_MODEL aquatic_mine_torch_model_resources_geometry_object_2_model;
extern GJS_OBJECT aquatic_mine_torch_model_resources_geometry_object_2;

char aquatic_mine_m_torch01_label_1[10] __attribute__((aligned(4))) = "m_torch01";

char aquatic_mine_miu128_mi002_label_1[13] __attribute__((aligned(4))) = "miu128_mi002";

char aquatic_mine_miu64_loco005_label_2[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_pum128_19_label_3[10] __attribute__((aligned(4))) = "pum128_19";

NJS_TEXNAME aquatic_mine_torch_model_resources_texture_list_1_names[4] = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_texture_list_1_names.inc"
    { aquatic_mine_torch_model_resources_texture_list_1_names_fields_0(aquatic_mine_m_torch01_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_1_names_fields_1(aquatic_mine_miu128_mi002_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_1_names_fields_2(aquatic_mine_miu64_loco005_label_2) },
    { aquatic_mine_torch_model_resources_texture_list_1_names_fields_3(aquatic_mine_pum128_19_label_3) },
};

NJS_TEXLIST aquatic_mine_torch_model_resources_texture_list_1 = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_texture_list_1.inc"
    aquatic_mine_torch_model_resources_texture_list_1_fields_0(aquatic_mine_torch_model_resources_texture_list_1_names)
};

NJS_POINT3 aquatic_mine_torch_model_resources_points_1[4] = {
ASSET_aquatic_mine_torch_model_resources_points_1
};

Uint32 aquatic_mine_torch_model_resources_geometry_object_1_model_vertex_arrays_2_components[4] = {
ASSET_aquatic_mine_torch_model_resources_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_torch_model_resources_textures_1[4] = {
ASSET_aquatic_mine_torch_model_resources_textures_1
};

GJS_ARRAY aquatic_mine_torch_model_resources_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine/torch_model_resources_geometry_object_1_model_vertex_arrays.inc"
    torch_model_resources_geometry_object_1_model_vertex_arrays_fields_0(aquatic_mine_torch_model_resources_points_1, aquatic_mine_torch_model_resources_geometry_object_1_model_vertex_arrays_2_components, aquatic_mine_torch_model_resources_textures_1),
};

GJS_MATERIAL aquatic_mine_torch_model_resources_geometry_materials_1[10] = {
ASSET_aquatic_mine_torch_model_resources_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_torch_model_resources_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_torch_model_resources_geometry_meshes_1_1_display_list
};

GJS_MESHSET aquatic_mine_torch_model_resources_geometry_meshes_1[1] = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_geometry_meshes_1.inc"
    { aquatic_mine_torch_model_resources_geometry_meshes_1_fields_0(aquatic_mine_torch_model_resources_geometry_materials_1, aquatic_mine_torch_model_resources_geometry_meshes_1_1_display_list) },
};

GJS_MODEL aquatic_mine_torch_model_resources_geometry_object_1_model = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_geometry_object_1_model.inc"
    aquatic_mine_torch_model_resources_geometry_object_1_model_fields_0(aquatic_mine_torch_model_resources_geometry_object_1_model_vertex_arrays, NULL, NULL, aquatic_mine_torch_model_resources_geometry_meshes_1)
};

GJS_OBJECT aquatic_mine_torch_model_resources_geometry_object_1 = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_geometry_object_1.inc"
    aquatic_mine_torch_model_resources_geometry_object_1_fields_0(&aquatic_mine_torch_model_resources_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_torch_model_resources_points_2[74] = {
ASSET_aquatic_mine_torch_model_resources_points_2
};

Uint32 aquatic_mine_torch_model_resources_geometry_object_2_model_vertex_arrays_2_components[74] = {
ASSET_aquatic_mine_torch_model_resources_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_torch_model_resources_textures_2[156] = {
ASSET_aquatic_mine_torch_model_resources_textures_2
};

GJS_ARRAY aquatic_mine_torch_model_resources_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine/torch_model_resources_geometry_object_2_model_vertex_arrays.inc"
    torch_model_resources_geometry_object_2_model_vertex_arrays_fields_0(aquatic_mine_torch_model_resources_points_2, aquatic_mine_torch_model_resources_geometry_object_2_model_vertex_arrays_2_components, aquatic_mine_torch_model_resources_textures_2),
};

GJS_MATERIAL aquatic_mine_torch_model_resources_geometry_materials_2[10] = {
ASSET_aquatic_mine_torch_model_resources_geometry_materials_2
};

GJS_MATERIAL aquatic_mine_torch_model_resources_geometry_materials_3[1] = {
ASSET_aquatic_mine_torch_model_resources_geometry_materials_3
};

GJS_MATERIAL aquatic_mine_torch_model_resources_geometry_materials_4[1] = {
ASSET_aquatic_mine_torch_model_resources_geometry_materials_4
};

Uint8 aquatic_mine_torch_model_resources_geometry_meshes_2_1_display_list[480] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_torch_model_resources_geometry_meshes_2_1_display_list
};

Uint8 aquatic_mine_torch_model_resources_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_torch_model_resources_geometry_meshes_2_2_display_list
};

Uint8 aquatic_mine_torch_model_resources_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_torch_model_resources_geometry_meshes_2_3_display_list
};

GJS_MESHSET aquatic_mine_torch_model_resources_geometry_meshes_2[3] = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_geometry_meshes_2.inc"
    { aquatic_mine_torch_model_resources_geometry_meshes_2_fields_0(aquatic_mine_torch_model_resources_geometry_materials_2, aquatic_mine_torch_model_resources_geometry_meshes_2_1_display_list) },
    { aquatic_mine_torch_model_resources_geometry_meshes_2_fields_1(aquatic_mine_torch_model_resources_geometry_materials_3, aquatic_mine_torch_model_resources_geometry_meshes_2_2_display_list) },
    { aquatic_mine_torch_model_resources_geometry_meshes_2_fields_2(aquatic_mine_torch_model_resources_geometry_materials_4, aquatic_mine_torch_model_resources_geometry_meshes_2_3_display_list) },
};

GJS_MODEL aquatic_mine_torch_model_resources_geometry_object_2_model = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_geometry_object_2_model.inc"
    aquatic_mine_torch_model_resources_geometry_object_2_model_fields_0(aquatic_mine_torch_model_resources_geometry_object_2_model_vertex_arrays, NULL, aquatic_mine_torch_model_resources_geometry_meshes_2, NULL)
};

GJS_OBJECT aquatic_mine_torch_model_resources_geometry_object_2 = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_geometry_object_2.inc"
    aquatic_mine_torch_model_resources_geometry_object_2_fields_0(&aquatic_mine_torch_model_resources_geometry_object_2_model, &aquatic_mine_torch_model_resources_geometry_object_1, NULL)
};

#include "samt/sonic/light.h"

char aquatic_mine_m_torch02_label_1[10] __attribute__((aligned(4))) = "m_torch02";

char aquatic_mine_m_torch03_label_1[10] __attribute__((aligned(4))) = "m_torch03";

char aquatic_mine_m_torch04_label_1[10] __attribute__((aligned(4))) = "m_torch04";

char aquatic_mine_m_torch05_label_1[10] __attribute__((aligned(4))) = "m_torch05";

char aquatic_mine_m_torch06_label_1[10] __attribute__((aligned(4))) = "m_torch06";

char aquatic_mine_m_torch07_label_1[10] __attribute__((aligned(4))) = "m_torch07";

char aquatic_mine_m_torch08_label_1[10] __attribute__((aligned(4))) = "m_torch08";

char aquatic_mine_m_torch09_label_1[10] __attribute__((aligned(4))) = "m_torch09";

char aquatic_mine_m_torch10_label_1[10] __attribute__((aligned(4))) = "m_torch10";

char aquatic_mine_m_torch11_label_1[10] __attribute__((aligned(4))) = "m_torch11";

char aquatic_mine_m_torch12_label_1[10] __attribute__((aligned(4))) = "m_torch12";

char aquatic_mine_m_torch13_label_1[10] __attribute__((aligned(4))) = "m_torch13";

char aquatic_mine_m_torch14_label_1[10] __attribute__((aligned(4))) = "m_torch14";

char aquatic_mine_m_torch15_label_1[10] __attribute__((aligned(4))) = "m_torch15";

char aquatic_mine_m_torch16_label_1[10] __attribute__((aligned(4))) = "m_torch16";

NJS_TEXNAME aquatic_mine_torch_model_resources_texture_list_2_names[16] = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_texture_list_2_names.inc"
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_0(aquatic_mine_m_torch01_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_1(aquatic_mine_m_torch02_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_2(aquatic_mine_m_torch03_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_3(aquatic_mine_m_torch04_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_4(aquatic_mine_m_torch05_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_5(aquatic_mine_m_torch06_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_6(aquatic_mine_m_torch07_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_7(aquatic_mine_m_torch08_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_8(aquatic_mine_m_torch09_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_9(aquatic_mine_m_torch10_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_10(aquatic_mine_m_torch11_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_11(aquatic_mine_m_torch12_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_12(aquatic_mine_m_torch13_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_13(aquatic_mine_m_torch14_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_14(aquatic_mine_m_torch15_label_1) },
    { aquatic_mine_torch_model_resources_texture_list_2_names_fields_15(aquatic_mine_m_torch16_label_1) },
};

NJS_TEXLIST aquatic_mine_torch_model_resources_texture_list_2 = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_texture_list_2.inc"
    aquatic_mine_torch_model_resources_texture_list_2_fields_0(aquatic_mine_torch_model_resources_texture_list_2_names)
};

LIGHT aquatic_mine_torch_model_resources_lights[1] = {
ASSET_aquatic_mine_torch_model_resources_lights
};
NJS_TEXLIST *aquatic_mine_torch_model_resources_texture_lists[3] = {
#include "assets/stg07D/aquatic_mine_torch_model_resources_texture_lists.inc"
    aquatic_mine_torch_model_resources_texture_lists_fields_0(&aquatic_mine_torch_model_resources_texture_list_1, &aquatic_mine_torch_model_resources_texture_list_2),
};
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO aquatic_mine_torch_model_resources_collision_shapes[1] = {
ASSET_aquatic_mine_torch_model_resources_collision_shapes
};
