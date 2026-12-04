
#include <samt/core.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST metal_harbor_2p_basic_model_assembly_texture_list;
extern GJS_OBJECT metal_harbor_2p_basic_model_assembly_object_02;

s32 CheckRangeOut(task *tp);
void RaderDestroy(task *tp);
void RaderUpdate(task *tp);
void RaderDisplay(task *tp);

void ObjectRader(task *tp)
{

    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = RaderDisplay;
        tp->exec = RaderUpdate;
        tp->dest = RaderDestroy;
    }
}

void RaderDestroy(task *tp)
{
    taskwk *work = tp->twp;
}

void RaderUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        work->wtimer += work->ang.y;
    }
}

void RaderDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&metal_harbor_2p_basic_model_assembly_texture_list);
    object = &metal_harbor_2p_basic_model_assembly_object_02;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    gjDrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, (u16)work->wtimer);
    gjDrawModel(object->model);
    njPopMatrix(1);
}

#include <samt/core.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST metal_harbor_2p_ginja_collision_texture_list;
extern GJS_OBJECT metal_harbor_2p_ginja_collision_object_02;
extern CCL_INFO metal_harbor_2p_ginja_collision_collision_shapes;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void SignalDestroy(task *tp);
void SignalUpdate(task *tp);
void SignalDisplay(task *tp);

void LightBarInit(task *tp)
{

    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = SignalDisplay;
        tp->exec = SignalUpdate;
        tp->dest = SignalDestroy;
        CCL_Init(tp, &metal_harbor_2p_ginja_collision_collision_shapes, 1, CID_OBJECT);
    }
}

void SignalDestroy(task *tp)
{
    taskwk *work = tp->twp;
}

void SignalUpdate(task *tp)
{

    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
    }
}

void SignalDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&metal_harbor_2p_ginja_collision_texture_list);
    object = &metal_harbor_2p_ginja_collision_object_02;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    late_DrawModelColor(object->model, sa2GameState.stageFrameCount % 40u < 20 ? 0xffffffffu : 0xff808080u);
    njPopMatrix(1);
}

#include "assets/stg57D/ginja_collision_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

extern char metal_harbor_2p_ginja_collision_miu32_mh004_name[12];
extern char metal_harbor_2p_ginja_collision_pr128_28_name[9];
extern char metal_harbor_2p_ginja_collision_pr32_4_name[7];
extern char metal_harbor_2p_ginja_collision_pr64_11_name[8];
extern char metal_harbor_2p_ginja_collision_pr64_21_name[8];
extern char metal_harbor_2p_ginja_collision_pr_3kage32_name[11];
extern NJS_TEXNAME metal_harbor_2p_ginja_collision_texture_names[6];
extern NJS_TEXLIST metal_harbor_2p_ginja_collision_texture_list;
extern NJS_POINT3 metal_harbor_2p_ginja_collision_points_01[4];
extern Uint32 metal_harbor_2p_ginja_collision_unsigned_words_01[4];
extern NJS_TEX metal_harbor_2p_ginja_collision_texcoords_01[4];
extern GJS_ARRAY metal_harbor_2p_ginja_collision_01_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_01[10];
extern Uint8 metal_harbor_2p_ginja_collision_byte_stream_01[32];
extern GJS_MESHSET metal_harbor_2p_ginja_collision_01_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_collision_01_model;
extern GJS_OBJECT metal_harbor_2p_ginja_collision_object_01;
extern NJS_POINT3 metal_harbor_2p_ginja_collision_points_02[86];
extern Uint32 metal_harbor_2p_ginja_collision_unsigned_words_02[86];
extern NJS_TEX metal_harbor_2p_ginja_collision_texcoords_02[90];
extern GJS_ARRAY metal_harbor_2p_ginja_collision_02_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_02[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_03[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_04[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_05[1];
extern Uint8 metal_harbor_2p_ginja_collision_byte_stream_02[32];
extern Uint8 metal_harbor_2p_ginja_collision_byte_stream_03[224];
extern Uint8 metal_harbor_2p_ginja_collision_byte_stream_04[96];
extern Uint8 metal_harbor_2p_ginja_collision_byte_stream_05[64];
extern GJS_MESHSET metal_harbor_2p_ginja_collision_02_opaque_mesh_sets[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_06[10];
extern Uint8 metal_harbor_2p_ginja_collision_byte_stream_06[32];
extern GJS_MESHSET metal_harbor_2p_ginja_collision_02_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_collision_02_model;
extern GJS_OBJECT metal_harbor_2p_ginja_collision_object_02;

char metal_harbor_2p_ginja_collision_miu32_mh004_name[12] __attribute__((aligned(4))) = "miu32_mh004";

char metal_harbor_2p_ginja_collision_pr128_28_name[9] __attribute__((aligned(4))) = "pr128_28";

char metal_harbor_2p_ginja_collision_pr32_4_name[7] __attribute__((aligned(4))) = "pr32_4";

char metal_harbor_2p_ginja_collision_pr64_11_name[8] __attribute__((aligned(4))) = "pr64_11";

char metal_harbor_2p_ginja_collision_pr64_21_name[8] __attribute__((aligned(4))) = "pr64_21";

char metal_harbor_2p_ginja_collision_pr_3kage32_name[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME metal_harbor_2p_ginja_collision_texture_names[6] = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_texture_names.inc"
    { metal_harbor_2p_ginja_collision_texture_names_fields_0(metal_harbor_2p_ginja_collision_miu32_mh004_name) },
    { metal_harbor_2p_ginja_collision_texture_names_fields_1(metal_harbor_2p_ginja_collision_pr128_28_name) },
    { metal_harbor_2p_ginja_collision_texture_names_fields_2(metal_harbor_2p_ginja_collision_pr32_4_name) },
    { metal_harbor_2p_ginja_collision_texture_names_fields_3(metal_harbor_2p_ginja_collision_pr64_11_name) },
    { metal_harbor_2p_ginja_collision_texture_names_fields_4(metal_harbor_2p_ginja_collision_pr64_21_name) },
    { metal_harbor_2p_ginja_collision_texture_names_fields_5(metal_harbor_2p_ginja_collision_pr_3kage32_name) },
};

NJS_TEXLIST metal_harbor_2p_ginja_collision_texture_list = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_texture_list.inc"
    metal_harbor_2p_ginja_collision_texture_list_fields_0(metal_harbor_2p_ginja_collision_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_collision_points_01[4] = {
ASSET_metal_harbor_2p_ginja_collision_points_01
};

Uint32 metal_harbor_2p_ginja_collision_unsigned_words_01[4] = {
ASSET_metal_harbor_2p_ginja_collision_unsigned_words_01
};

NJS_TEX metal_harbor_2p_ginja_collision_texcoords_01[4] = {
ASSET_metal_harbor_2p_ginja_collision_texcoords_01
};

GJS_ARRAY metal_harbor_2p_ginja_collision_01_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_01_vertex_arrays.inc"
    { metal_harbor_2p_ginja_collision_01_vertex_arrays_fields_0(metal_harbor_2p_ginja_collision_points_01) },
    { metal_harbor_2p_ginja_collision_01_vertex_arrays_fields_1(metal_harbor_2p_ginja_collision_unsigned_words_01) },
    { metal_harbor_2p_ginja_collision_01_vertex_arrays_fields_2(metal_harbor_2p_ginja_collision_texcoords_01) },
    { metal_harbor_2p_ginja_collision_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_01[10] = {
ASSET_metal_harbor_2p_ginja_collision_ginja_materials_01
};

Uint8 metal_harbor_2p_ginja_collision_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_collision_byte_stream_01
};

GJS_MESHSET metal_harbor_2p_ginja_collision_01_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_01_transparent_mesh_sets.inc"
    { metal_harbor_2p_ginja_collision_01_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_collision_ginja_materials_01, metal_harbor_2p_ginja_collision_byte_stream_01) },
};

GJS_MODEL metal_harbor_2p_ginja_collision_01_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_01_model.inc"
    metal_harbor_2p_ginja_collision_01_model_fields_0(metal_harbor_2p_ginja_collision_01_vertex_arrays, NULL, NULL, metal_harbor_2p_ginja_collision_01_transparent_mesh_sets)
};

GJS_OBJECT metal_harbor_2p_ginja_collision_object_01 = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_object_01.inc"
    metal_harbor_2p_ginja_collision_object_01_fields_0(&metal_harbor_2p_ginja_collision_01_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_2p_ginja_collision_points_02[86] = {
ASSET_metal_harbor_2p_ginja_collision_points_02
};

Uint32 metal_harbor_2p_ginja_collision_unsigned_words_02[86] = {
ASSET_metal_harbor_2p_ginja_collision_unsigned_words_02
};

NJS_TEX metal_harbor_2p_ginja_collision_texcoords_02[90] = {
ASSET_metal_harbor_2p_ginja_collision_texcoords_02
};

GJS_ARRAY metal_harbor_2p_ginja_collision_02_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_02_vertex_arrays.inc"
    { metal_harbor_2p_ginja_collision_02_vertex_arrays_fields_0(metal_harbor_2p_ginja_collision_points_02) },
    { metal_harbor_2p_ginja_collision_02_vertex_arrays_fields_1(metal_harbor_2p_ginja_collision_unsigned_words_02) },
    { metal_harbor_2p_ginja_collision_02_vertex_arrays_fields_2(metal_harbor_2p_ginja_collision_texcoords_02) },
    { metal_harbor_2p_ginja_collision_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_02[10] = {
ASSET_metal_harbor_2p_ginja_collision_ginja_materials_02
};

GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_03[1] = {
ASSET_metal_harbor_2p_ginja_collision_ginja_materials_03
};

GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_04[1] = {
ASSET_metal_harbor_2p_ginja_collision_ginja_materials_04
};

GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_05[1] = {
ASSET_metal_harbor_2p_ginja_collision_ginja_materials_05
};

Uint8 metal_harbor_2p_ginja_collision_byte_stream_02[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_collision_byte_stream_02
};

Uint8 metal_harbor_2p_ginja_collision_byte_stream_03[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_collision_byte_stream_03
};

Uint8 metal_harbor_2p_ginja_collision_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_collision_byte_stream_04
};

Uint8 metal_harbor_2p_ginja_collision_byte_stream_05[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_collision_byte_stream_05
};

GJS_MESHSET metal_harbor_2p_ginja_collision_02_opaque_mesh_sets[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_02_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_collision_02_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_collision_ginja_materials_02, metal_harbor_2p_ginja_collision_byte_stream_02) },
    { metal_harbor_2p_ginja_collision_02_opaque_mesh_sets_fields_1(metal_harbor_2p_ginja_collision_ginja_materials_03, metal_harbor_2p_ginja_collision_byte_stream_03) },
    { metal_harbor_2p_ginja_collision_02_opaque_mesh_sets_fields_2(metal_harbor_2p_ginja_collision_ginja_materials_04, metal_harbor_2p_ginja_collision_byte_stream_04) },
    { metal_harbor_2p_ginja_collision_02_opaque_mesh_sets_fields_3(metal_harbor_2p_ginja_collision_ginja_materials_05, metal_harbor_2p_ginja_collision_byte_stream_05) },
};

GJS_MATERIAL metal_harbor_2p_ginja_collision_ginja_materials_06[10] = {
ASSET_metal_harbor_2p_ginja_collision_ginja_materials_06
};

Uint8 metal_harbor_2p_ginja_collision_byte_stream_06[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_collision_byte_stream_06
};

GJS_MESHSET metal_harbor_2p_ginja_collision_02_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_02_transparent_mesh_sets.inc"
    { metal_harbor_2p_ginja_collision_02_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_collision_ginja_materials_06, metal_harbor_2p_ginja_collision_byte_stream_06) },
};

GJS_MODEL metal_harbor_2p_ginja_collision_02_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_02_model.inc"
    metal_harbor_2p_ginja_collision_02_model_fields_0(metal_harbor_2p_ginja_collision_02_vertex_arrays, NULL, metal_harbor_2p_ginja_collision_02_opaque_mesh_sets, metal_harbor_2p_ginja_collision_02_transparent_mesh_sets)
};

GJS_OBJECT metal_harbor_2p_ginja_collision_object_02 = {
#include "assets/stg57D/metal_harbor_2p_ginja_collision_object_02.inc"
    metal_harbor_2p_ginja_collision_object_02_fields_0(&metal_harbor_2p_ginja_collision_02_model, &metal_harbor_2p_ginja_collision_object_01, NULL)
};

NJS_TEXLIST* metal_harbor_2p_ginja_collision_texture_list_table[2] = { &metal_harbor_2p_ginja_collision_texture_list, NULL };

CCL_INFO metal_harbor_2p_ginja_collision_collision_shapes = {
ASSET_metal_harbor_2p_ginja_collision_collision_shapes
};
