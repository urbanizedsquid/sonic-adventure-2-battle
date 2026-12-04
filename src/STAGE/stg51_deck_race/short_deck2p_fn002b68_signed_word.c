#include "assets/stg51D/pulsing_prop_b_geomet.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255





char short_deck_2p_pulsing_prop_b_geometry_miu64_ig018_name[12] __attribute__((aligned(32))) = "miu64_ig018";

char short_deck_2p_pulsing_prop_b_geometry_pr64_19_name[8] __attribute__((aligned(4))) = "pr64_19";

NJS_TEXNAME short_deck_2p_pulsing_prop_b_geometry_01_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_01_texture_names.inc"
    { short_deck_2p_pulsing_prop_b_geometry_01_texture_names_fields_0(short_deck_2p_pulsing_prop_b_geometry_miu64_ig018_name) },
    { short_deck_2p_pulsing_prop_b_geometry_01_texture_names_fields_1(short_deck_2p_pulsing_prop_b_geometry_pr64_19_name) },
};

NJS_TEXLIST short_deck_2p_pulsing_prop_b_geometry_texture_list_01 = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_texture_list_01.inc"
    short_deck_2p_pulsing_prop_b_geometry_texture_list_01_fields_0(short_deck_2p_pulsing_prop_b_geometry_01_texture_names)
};

NJS_POINT3 short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_positions[4] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_positions
};

Uint32 short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_colors_01[4] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_uvs_02[4] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays.inc"
    { short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_fields_0(short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_positions) },
    { short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_fields_1(short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_colors_01) },
    { short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_fields_2(short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_uvs_02) },
    { short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets.inc"
    { short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets_fields_0(short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets_mesh_materials, short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_pulsing_prop_b_geometry_01_model = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_01_model.inc"
    short_deck_2p_pulsing_prop_b_geometry_01_model_fields_0(short_deck_2p_pulsing_prop_b_geometry_01_vertex_arrays, NULL, short_deck_2p_pulsing_prop_b_geometry_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_pulsing_prop_b_geometry_object_01 = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_object_01.inc"
    short_deck_2p_pulsing_prop_b_geometry_object_01_fields_0(&short_deck_2p_pulsing_prop_b_geometry_01_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_positions[8] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_positions
};

Uint32 short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_colors_01[8] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_uvs_02[16] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays.inc"
    { short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_fields_0(short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_positions) },
    { short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_fields_1(short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_colors_01) },
    { short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_fields_2(short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_uvs_02) },
    { short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets.inc"
    { short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets_fields_0(short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets_mesh_materials, short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_pulsing_prop_b_geometry_02_model = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_02_model.inc"
    short_deck_2p_pulsing_prop_b_geometry_02_model_fields_0(short_deck_2p_pulsing_prop_b_geometry_02_vertex_arrays, NULL, short_deck_2p_pulsing_prop_b_geometry_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_pulsing_prop_b_geometry_object_02 = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_object_02.inc"
    short_deck_2p_pulsing_prop_b_geometry_object_02_fields_0(&short_deck_2p_pulsing_prop_b_geometry_02_model, &short_deck_2p_pulsing_prop_b_geometry_object_01, NULL)
};

NJS_TEXNAME short_deck_2p_pulsing_prop_b_geometry_02_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_02_texture_names.inc"
    { short_deck_2p_pulsing_prop_b_geometry_02_texture_names_fields_0(short_deck_2p_pulsing_prop_b_geometry_miu64_ig018_name) },
    { short_deck_2p_pulsing_prop_b_geometry_02_texture_names_fields_1(short_deck_2p_pulsing_prop_b_geometry_pr64_19_name) },
};

NJS_TEXLIST short_deck_2p_pulsing_prop_b_geometry_texture_list_02 = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_texture_list_02.inc"
    short_deck_2p_pulsing_prop_b_geometry_texture_list_02_fields_0(short_deck_2p_pulsing_prop_b_geometry_02_texture_names)
};

NJS_POINT3 short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_positions[16] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_positions
};

Uint32 short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_colors_01[16] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_uvs_02[16] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays.inc"
    { short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_fields_0(short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_positions) },
    { short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_fields_1(short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_colors_01) },
    { short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_fields_2(short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_uvs_02) },
    { short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets.inc"
    { short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets_fields_0(short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets_mesh_materials, short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_pulsing_prop_b_geometry_03_model = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_03_model.inc"
    short_deck_2p_pulsing_prop_b_geometry_03_model_fields_0(short_deck_2p_pulsing_prop_b_geometry_03_vertex_arrays, NULL, short_deck_2p_pulsing_prop_b_geometry_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_pulsing_prop_b_geometry_object_03 = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_object_03.inc"
    short_deck_2p_pulsing_prop_b_geometry_object_03_fields_0(&short_deck_2p_pulsing_prop_b_geometry_03_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_positions[32] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_positions
};

Uint32 short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_colors_01[32] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_uvs_02[64] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays.inc"
    { short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_fields_0(short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_positions) },
    { short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_fields_1(short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_colors_01) },
    { short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_fields_2(short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_uvs_02) },
    { short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets.inc"
    { short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets_fields_0(short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets_mesh_materials, short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_pulsing_prop_b_geometry_04_model = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_04_model.inc"
    short_deck_2p_pulsing_prop_b_geometry_04_model_fields_0(short_deck_2p_pulsing_prop_b_geometry_04_vertex_arrays, NULL, short_deck_2p_pulsing_prop_b_geometry_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_pulsing_prop_b_geometry_object_04 = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_object_04.inc"
    short_deck_2p_pulsing_prop_b_geometry_object_04_fields_0(&short_deck_2p_pulsing_prop_b_geometry_04_model, &short_deck_2p_pulsing_prop_b_geometry_object_03, NULL)
};

NJS_TEXLIST *short_deck_2p_pulsing_prop_b_geometry_texture_list_table[] = {
#include "assets/stg51D/short_deck_2p_pulsing_prop_b_geometry_texture_list_table.inc"
    short_deck_2p_pulsing_prop_b_geometry_texture_list_table_fields_0(&short_deck_2p_pulsing_prop_b_geometry_texture_list_01, &short_deck_2p_pulsing_prop_b_geometry_texture_list_02),
};

#include "assets/stg51D/short_deck2p_fn002b68_signed_word.inc"


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

extern NJS_TEXLIST short_deck_2p_pulsing_prop_b_geometry_texture_list_01;
extern NJS_TEXLIST short_deck_2p_pulsing_prop_b_geometry_texture_list_02;
extern GJS_OBJECT short_deck_2p_pulsing_prop_b_geometry_object_02;
extern GJS_OBJECT short_deck_2p_pulsing_prop_b_geometry_object_04;
extern int ShortDeck2pFn002b68SignedWord;
extern u32 ShortDeck2pFn002b68UnsignedWord;
extern u32 short_deck_2p_pulsing_prop_end_color_unsigned_word;

f32 fabsf(f32 value);
u32 InterpolatePackedColors(u32 start, u32 end, f32 amount);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void StageTaskDestroyHook(task *tp);
void PulsePropUpdate(task *tp);
void PulsePropDisplayA(task *tp);
void PulsePropDisplayB(task *tp);

void ObjectLight(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = PulsePropDisplayA;
        tp->exec = PulsePropUpdate;
        tp->dest = StageTaskDestroyHook;
    }
}



void StageTaskDestroyHook(task *tp)
{
}


void PulsePropUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
        work->wtimer += ShortDeck2pFn002b68SignedWord;
}

void PulsePropDisplayA(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 amount;
    u32 color;

    njSetTexture(&short_deck_2p_pulsing_prop_b_geometry_texture_list_01);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    object = &short_deck_2p_pulsing_prop_b_geometry_object_02;
    late_DrawModel(object->model);
    amount = fabsf(njSin(work->wtimer));
    color = InterpolatePackedColors(ShortDeck2pFn002b68UnsignedWord, short_deck_2p_pulsing_prop_end_color_unsigned_word, amount);
    late_DrawModelColor(object->child->model, color);
    njPopMatrix(1);
}




int ShortDeck2pFn002b68SignedWord =
ASSET_ShortDeck2pFn002b68SignedWord
;

u32 ShortDeck2pFn002b68UnsignedWord =
ASSET_ShortDeck2pFn002b68UnsignedWord
;

#include "assets/stg51D/pulsing_prop_end_colo.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







u32 short_deck_2p_pulsing_prop_end_color_unsigned_word =
ASSET_short_deck_2p_pulsing_prop_end_color_unsigned_word
;
