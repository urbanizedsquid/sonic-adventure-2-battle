/** Radical Highway roadblocks with collision and an animated warning display. */
#include "assets/stg14D/roadblock.inc"

#include <include/STAGE/stg14_radical_highway/contact_runtime_private.h>
#include <MAIN/game_state.h>
#include <MAIN/late_model_draw_local.h>

extern GJS_OBJECT radical_highway_roadblock_geometry_object_4;
extern CCL_INFO radical_highway_roadblock_collision_shapes[1];
extern NJS_TEXLIST radical_highway_roadblock_texture_list_1;
extern NJS_TEXLIST radical_highway_roadblock_texture_list_2;
extern f32 highway_roadblock_float_value;
extern u32 radical_highway_roadblock_unsigned_words;
extern NJS_POINT3 radical_highway_roadblock_trail_settings_points;

typedef struct {
    s32 source;
    s32 destination;
} RoadblockBlend;
size_assert(RoadblockBlend, 8);

void ObjectRblkDest(task *);
void ObjectRblkDisp(task *);
void ObjectRblkDispSort(task *);
void ObjectRblkExec(task *);

void ObjectRblk(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectRblkExec;
        tp->disp = ObjectRblkDisp;
        tp->disp_sort = ObjectRblkDispSort;
        tp->dest = ObjectRblkDest;
        CCL_Init(tp, radical_highway_roadblock_collision_shapes, 1, 4);
    }
}



void ObjectRblkDest(task *tp)
{
}


void ObjectRblkDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &radical_highway_roadblock_geometry_object_4;
    RoadblockBlend selectedBlend;
    RoadblockBlend restoredBlend;
    f32 depth;
    s32 i;

    if (CheckTransformedPointDepth(&work->pos, 3.0f + object->model->r, &depth)) {
        njSetTexture(&radical_highway_roadblock_texture_list_1);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(object->model);
        object = object->child;
        njPushMatrixEx();
        njSetTexture(&radical_highway_roadblock_texture_list_1);
        njDisableFog();
        gjSetFog();
        selectedBlend.source = NJD_COLOR_BLENDING_SRCALPHA;
        selectedBlend.destination = NJD_COLOR_BLENDING_ONE;
        restoredBlend.source = NJD_COLOR_BLENDING_SRCALPHA;
        restoredBlend.destination = NJD_COLOR_BLENDING_INVSRCALPHA;
        __njColorBlendingMode(NJD_COLOR_SRC, selectedBlend.source);
        __njColorBlendingMode(NJD_COLOR_DST, selectedBlend.destination);
        for (i = 0; i < 3 && object; ++i, object = object->sibling) {
            if (work->smode == i) {
                njTranslateEx(&object->pos);
                late_DrawModel(object->model);
                break;
            }
        }
        __njColorBlendingMode(NJD_COLOR_SRC, restoredBlend.source);
        __njColorBlendingMode(NJD_COLOR_DST, restoredBlend.destination);
        njEnableFog();
        gjSetFog();
        njPopMatrix(2);
    }
}

void ObjectRblkDispSort(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &radical_highway_roadblock_geometry_object_4;
    NJS_POINT3 position;
    f32 depth;
    Angle angle;
    s32 i;

    if (CheckTransformedPointDepth(&work->pos, 3.0f + object->model->r, &depth)) {
        njCalcPoint(NULL, &work->pos, &position);
        position.z *= 0.001f;
        angle = (Angle)(182.04445f * (3.0f * njScalor(&position)));
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        object = object->child;
        njPushMatrixEx();
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        for (i = 0; i < 3 && object; ++i, object = object->sibling) {
            if (work->smode == i) {
                f32 scale;
                njTranslateEx(&object->pos);
                njSetTexture(&radical_highway_roadblock_texture_list_2);
                scale = highway_roadblock_float_value;
                late_DrawTexturedBillboard(&radical_highway_roadblock_trail_settings_points, 0, 0x4000, angle, scale, scale,
                                           radical_highway_roadblock_unsigned_words, 1, 5.0f, 0.0f);
                break;
            }
        }
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
        njPopMatrix(2);
    }
}

void ObjectRblkExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
        if (!sa2GameState.timeStopMask && work->btimer++ > 30) {
            work->btimer = 0;
            work->smode = (s8)((work->smode + 1) % 3);
        }
    }
}

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_INDEX112(v0, v1, v2) v0, v1, ((v2) >> 8) & 255, (v2) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

char radical_highway_miu128_rh002_label_5[13] __attribute__((aligned(32))) = "miu128_rh002";

char radical_highway_miu128_rh003_label_4[13] __attribute__((aligned(4))) = "miu128_rh003";

char radical_highway_miu32_rh009_label_2[12] __attribute__((aligned(4))) = "miu32_rh009";

char radical_highway_miu64_rh008_label_2[12] __attribute__((aligned(4))) = "miu64_rh008";

char radical_highway_miu64_rh010_label_1[12] __attribute__((aligned(4))) = "miu64_rh010";

NJS_TEXNAME radical_highway_roadblock_texture_list_1_names[5] = {
#include "assets/stg14D/radical_highway_roadblock_texture_list_1_names.inc"
    { radical_highway_roadblock_texture_list_1_names_fields_0(radical_highway_miu128_rh002_label_5) },
    { radical_highway_roadblock_texture_list_1_names_fields_1(radical_highway_miu128_rh003_label_4) },
    { radical_highway_roadblock_texture_list_1_names_fields_2(radical_highway_miu32_rh009_label_2) },
    { radical_highway_roadblock_texture_list_1_names_fields_3(radical_highway_miu64_rh008_label_2) },
    { radical_highway_roadblock_texture_list_1_names_fields_4(radical_highway_miu64_rh010_label_1) },
};

NJS_TEXLIST radical_highway_roadblock_texture_list_1 = {
#include "assets/stg14D/radical_highway_roadblock_texture_list_1.inc"
    radical_highway_roadblock_texture_list_1_fields_0(radical_highway_roadblock_texture_list_1_names)
};

NJS_POINT3 radical_highway_roadblock_points_1[9] = {
ASSET_radical_highway_roadblock_points_1
};

Uint32 radical_highway_roadblock_geometry_object_1_model_vertex_arrays_2_components[9] = {
ASSET_radical_highway_roadblock_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_roadblock_textures_1[26] = {
ASSET_radical_highway_roadblock_textures_1
};

GJS_ARRAY radical_highway_roadblock_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_roadblock_geometry_object_1_model_vertex_arrays.inc"
    highway_roadblock_geometry_object_1_model_vertex_arrays_fields_0(radical_highway_roadblock_points_1, radical_highway_roadblock_geometry_object_1_model_vertex_arrays_2_components, radical_highway_roadblock_textures_1),
};

GJS_MATERIAL radical_highway_roadblock_geometry_materials_1[10] = {
ASSET_radical_highway_roadblock_geometry_materials_1
};

Uint8 radical_highway_roadblock_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_roadblock_geometry_meshes_1_1_display_list
};

GJS_MESHSET radical_highway_roadblock_geometry_meshes_1[1] = {
#include "assets/stg14D/radical_highway_roadblock_geometry_meshes_1.inc"
    { radical_highway_roadblock_geometry_meshes_1_fields_0(radical_highway_roadblock_geometry_materials_1, radical_highway_roadblock_geometry_meshes_1_1_display_list) },
};

GJS_MODEL radical_highway_roadblock_geometry_object_1_model = {
#include "assets/stg14D/radical_highway_roadblock_geometry_object_1_model.inc"
    radical_highway_roadblock_geometry_object_1_model_fields_0(radical_highway_roadblock_geometry_object_1_model_vertex_arrays, NULL, radical_highway_roadblock_geometry_meshes_1, NULL)
};

GJS_OBJECT radical_highway_roadblock_geometry_object_1 = {
#include "assets/stg14D/radical_highway_roadblock_geometry_object_1.inc"
    radical_highway_roadblock_geometry_object_1_fields_0(&radical_highway_roadblock_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 radical_highway_roadblock_points_2[9] = {
ASSET_radical_highway_roadblock_points_2
};

Uint32 radical_highway_roadblock_geometry_object_2_model_vertex_arrays_2_components[9] = {
ASSET_radical_highway_roadblock_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_roadblock_textures_2[26] = {
ASSET_radical_highway_roadblock_textures_2
};

GJS_ARRAY radical_highway_roadblock_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_roadblock_geometry_object_2_model_vertex_arrays.inc"
    highway_roadblock_geometry_object_2_model_vertex_arrays_fields_0(radical_highway_roadblock_points_2, radical_highway_roadblock_geometry_object_2_model_vertex_arrays_2_components, radical_highway_roadblock_textures_2),
};

GJS_MATERIAL radical_highway_roadblock_geometry_materials_2[10] = {
ASSET_radical_highway_roadblock_geometry_materials_2
};

Uint8 radical_highway_roadblock_geometry_meshes_2_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_roadblock_geometry_meshes_2_1_display_list
};

GJS_MESHSET radical_highway_roadblock_geometry_meshes_2[1] = {
#include "assets/stg14D/radical_highway_roadblock_geometry_meshes_2.inc"
    { radical_highway_roadblock_geometry_meshes_2_fields_0(radical_highway_roadblock_geometry_materials_2, radical_highway_roadblock_geometry_meshes_2_1_display_list) },
};

GJS_MODEL radical_highway_roadblock_geometry_object_2_model = {
#include "assets/stg14D/radical_highway_roadblock_geometry_object_2_model.inc"
    radical_highway_roadblock_geometry_object_2_model_fields_0(radical_highway_roadblock_geometry_object_2_model_vertex_arrays, NULL, radical_highway_roadblock_geometry_meshes_2, NULL)
};

GJS_OBJECT radical_highway_roadblock_geometry_object_2 = {
#include "assets/stg14D/radical_highway_roadblock_geometry_object_2.inc"
    radical_highway_roadblock_geometry_object_2_fields_0(&radical_highway_roadblock_geometry_object_2_model, NULL, &radical_highway_roadblock_geometry_object_1)
};

NJS_POINT3 radical_highway_roadblock_points_3[9] = {
ASSET_radical_highway_roadblock_points_3
};

Uint32 radical_highway_roadblock_geometry_object_3_model_vertex_arrays_2_components[9] = {
ASSET_radical_highway_roadblock_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_roadblock_textures_3[26] = {
ASSET_radical_highway_roadblock_textures_3
};

GJS_ARRAY radical_highway_roadblock_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_roadblock_geometry_object_3_model_vertex_arrays.inc"
    highway_roadblock_geometry_object_3_model_vertex_arrays_fields_0(radical_highway_roadblock_points_3, radical_highway_roadblock_geometry_object_3_model_vertex_arrays_2_components, radical_highway_roadblock_textures_3),
};

GJS_MATERIAL radical_highway_roadblock_geometry_materials_3[10] = {
ASSET_radical_highway_roadblock_geometry_materials_3
};

Uint8 radical_highway_roadblock_geometry_meshes_3_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_roadblock_geometry_meshes_3_1_display_list
};

GJS_MESHSET radical_highway_roadblock_geometry_meshes_3[1] = {
#include "assets/stg14D/radical_highway_roadblock_geometry_meshes_3.inc"
    { radical_highway_roadblock_geometry_meshes_3_fields_0(radical_highway_roadblock_geometry_materials_3, radical_highway_roadblock_geometry_meshes_3_1_display_list) },
};

GJS_MODEL radical_highway_roadblock_geometry_object_3_model = {
#include "assets/stg14D/radical_highway_roadblock_geometry_object_3_model.inc"
    radical_highway_roadblock_geometry_object_3_model_fields_0(radical_highway_roadblock_geometry_object_3_model_vertex_arrays, NULL, radical_highway_roadblock_geometry_meshes_3, NULL)
};

GJS_OBJECT radical_highway_roadblock_geometry_object_3 = {
#include "assets/stg14D/radical_highway_roadblock_geometry_object_3.inc"
    radical_highway_roadblock_geometry_object_3_fields_0(&radical_highway_roadblock_geometry_object_3_model, NULL, &radical_highway_roadblock_geometry_object_2)
};

NJS_POINT3 radical_highway_roadblock_points_4[230] = {
ASSET_radical_highway_roadblock_points_4
};

Uint32 radical_highway_roadblock_geometry_object_4_model_vertex_arrays_2_components[230] = {
ASSET_radical_highway_roadblock_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_roadblock_textures_4[282] = {
ASSET_radical_highway_roadblock_textures_4
};

GJS_ARRAY radical_highway_roadblock_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_roadblock_geometry_object_4_model_vertex_arrays.inc"
    highway_roadblock_geometry_object_4_model_vertex_arrays_fields_0(radical_highway_roadblock_points_4, radical_highway_roadblock_geometry_object_4_model_vertex_arrays_2_components, radical_highway_roadblock_textures_4),
};

GJS_MATERIAL radical_highway_roadblock_geometry_materials_4[10] = {
ASSET_radical_highway_roadblock_geometry_materials_4
};

GJS_MATERIAL radical_highway_roadblock_geometry_materials_5[1] = {
ASSET_radical_highway_roadblock_geometry_materials_5
};

GJS_MATERIAL radical_highway_roadblock_geometry_materials_6[1] = {
ASSET_radical_highway_roadblock_geometry_materials_6
};

GJS_MATERIAL radical_highway_roadblock_geometry_materials_7[1] = {
ASSET_radical_highway_roadblock_geometry_materials_7
};

GJS_MATERIAL radical_highway_roadblock_geometry_materials_8[2] = {
ASSET_radical_highway_roadblock_geometry_materials_8
};

Uint8 radical_highway_roadblock_geometry_meshes_4_1_display_list[448] __attribute__((aligned(32))) = {
ASSET_radical_highway_roadblock_geometry_meshes_4_1_display_list
};

Uint8 radical_highway_roadblock_geometry_meshes_4_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_roadblock_geometry_meshes_4_2_display_list
};

Uint8 radical_highway_roadblock_geometry_meshes_4_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_roadblock_geometry_meshes_4_3_display_list
};

Uint8 radical_highway_roadblock_geometry_meshes_4_4_display_list[288] __attribute__((aligned(32))) = {
ASSET_radical_highway_roadblock_geometry_meshes_4_4_display_list
};

Uint8 radical_highway_roadblock_geometry_meshes_4_5_display_list[352] __attribute__((aligned(32))) = {
ASSET_radical_highway_roadblock_geometry_meshes_4_5_display_list
};

GJS_MESHSET radical_highway_roadblock_geometry_meshes_4[5] = {
#include "assets/stg14D/radical_highway_roadblock_geometry_meshes_4.inc"
    { radical_highway_roadblock_geometry_meshes_4_fields_0(radical_highway_roadblock_geometry_materials_4, radical_highway_roadblock_geometry_meshes_4_1_display_list) },
    { radical_highway_roadblock_geometry_meshes_4_fields_1(radical_highway_roadblock_geometry_materials_5, radical_highway_roadblock_geometry_meshes_4_2_display_list) },
    { radical_highway_roadblock_geometry_meshes_4_fields_2(radical_highway_roadblock_geometry_materials_6, radical_highway_roadblock_geometry_meshes_4_3_display_list) },
    { radical_highway_roadblock_geometry_meshes_4_fields_3(radical_highway_roadblock_geometry_materials_7, radical_highway_roadblock_geometry_meshes_4_4_display_list) },
    { radical_highway_roadblock_geometry_meshes_4_fields_4(radical_highway_roadblock_geometry_materials_8, radical_highway_roadblock_geometry_meshes_4_5_display_list) },
};

GJS_MODEL radical_highway_roadblock_geometry_object_4_model = {
#include "assets/stg14D/radical_highway_roadblock_geometry_object_4_model.inc"
    radical_highway_roadblock_geometry_object_4_model_fields_0(radical_highway_roadblock_geometry_object_4_model_vertex_arrays, NULL, radical_highway_roadblock_geometry_meshes_4, NULL)
};

GJS_OBJECT radical_highway_roadblock_geometry_object_4 = {
#include "assets/stg14D/radical_highway_roadblock_geometry_object_4.inc"
    radical_highway_roadblock_geometry_object_4_fields_0(&radical_highway_roadblock_geometry_object_4_model, &radical_highway_roadblock_geometry_object_3, NULL)
};

char radical_highway_miu64_rh019_label_1[12] __attribute__((aligned(4))) = "miu64_rh019";

NJS_TEXNAME radical_highway_roadblock_texture_list_2_names[1] = {
#include "assets/stg14D/radical_highway_roadblock_texture_list_2_names.inc"
    { radical_highway_roadblock_texture_list_2_names_fields_0(radical_highway_miu64_rh019_label_1) },
};

NJS_TEXLIST radical_highway_roadblock_texture_list_2 = {
#include "assets/stg14D/radical_highway_roadblock_texture_list_2.inc"
    radical_highway_roadblock_texture_list_2_fields_0(radical_highway_roadblock_texture_list_2_names)
};

NJS_TEXLIST *radical_highway_roadblock_texture_lists[3] = {
#include "assets/stg14D/radical_highway_roadblock_texture_lists.inc"
    radical_highway_roadblock_texture_lists_fields_0(&radical_highway_roadblock_texture_list_1, &radical_highway_roadblock_texture_list_2),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO radical_highway_roadblock_collision_shapes[1] = {
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 9.0f, 0.0f }, 10.0f, 9.0f, 50.0f, 0.0f, 0, 0, 0 },
};
#include "assets/stg14D/radical_highway_roadblock_trail_settings_points.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

f32 highway_roadblock_float_value = 6.0f;
u32 radical_highway_roadblock_unsigned_words = 0x80FFFFFFu;
NJS_POINT3 radical_highway_roadblock_trail_settings_points = {
ASSET_radical_highway_roadblock_trail_settings_points
};
