#include <common/range_display_lifecycle.h>

#include <MAIN/game_state.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST final_rush_scrolling_model_texture_list;
extern GJS_OBJECT final_rush_scrolling_model_object;
extern u32 final_rush_scrolling_model_unsigned_word;
extern u32 final_rush_scroll_and_background_state_word_values;

void ScrollingModelDestroy(task *tp);
void ScrollingModelExec(task *tp);
void ScrollingModelDisp(task *tp);

void ObjectSigntrick(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ScrollingModelDisp;
        tp->exec = ScrollingModelExec;
        tp->dest = ScrollingModelDestroy;
    }
}

void ScrollingModelDestroy(task *tp)
{
    taskwk *work = tp->twp;
}

void ScrollingModelExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
}

void ScrollingModelDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&final_rush_scrolling_model_texture_list);
    object = &final_rush_scrolling_model_object;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    late_DrawModelUV(object->model,
                (sa2GameState.stageFrameCount * final_rush_scrolling_model_unsigned_word) & 0x1FF,
                     (sa2GameState.stageFrameCount * final_rush_scroll_and_background_state_word_values) & 0x1FF);
    njPopMatrixEx();
}

#include "assets/stg30D/scrolling_model_assets.inc"

#include "sa2b_types.h"
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 0xFF), ((count) & 0xFF)


char final_rush_scrolling_model_miu32_fr006_name[12] __attribute__((aligned(4))) = "miu32_fr006";

NJS_TEXNAME final_rush_scrolling_model_texture_names[1] = {
#include "assets/stg30D/final_rush_scrolling_model_texture_names.inc"
    { final_rush_scrolling_model_texture_names_fields_0(final_rush_scrolling_model_miu32_fr006_name) },
};

NJS_TEXLIST final_rush_scrolling_model_texture_list = {
#include "assets/stg30D/final_rush_scrolling_model_texture_list.inc"
    final_rush_scrolling_model_texture_list_fields_0(final_rush_scrolling_model_texture_names)
};


NJS_POINT3 final_rush_scrolling_model_positions[32] = {
ASSET_final_rush_scrolling_model_positions
};


Uint32 final_rush_scrolling_model_vertex_arrays_colors_01[32] = {
ASSET_final_rush_scrolling_model_vertex_arrays_colors_01
};


NJS_TEX final_rush_scrolling_model_uvs[42] = {
ASSET_final_rush_scrolling_model_uvs
};


GJS_ARRAY final_rush_scrolling_model_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_scrolling_model_vertex_arrays.inc"
    { final_rush_scrolling_model_vertex_arrays_fields_0(final_rush_scrolling_model_positions) },
    { final_rush_scrolling_model_vertex_arrays_fields_1(final_rush_scrolling_model_vertex_arrays_colors_01) },
    { final_rush_scrolling_model_vertex_arrays_fields_2(final_rush_scrolling_model_uvs) },
    { final_rush_scrolling_model_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL final_rush_scrolling_model_materials[10] = {
ASSET_final_rush_scrolling_model_materials
};


#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_rush_scrolling_model_transparent_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_final_rush_scrolling_model_transparent_mesh_sets_display_list
};


GJS_MESHSET final_rush_scrolling_model_transparent_mesh_sets[1] = {
#include "assets/stg30D/final_rush_scrolling_model_transparent_mesh_sets.inc"
    { final_rush_scrolling_model_transparent_mesh_sets_fields_0(final_rush_scrolling_model_materials, final_rush_scrolling_model_transparent_mesh_sets_display_list) },
};


GJS_MODEL final_rush_scrolling_model_model = {
#include "assets/stg30D/final_rush_scrolling_model_model.inc"
    final_rush_scrolling_model_model_fields_0(final_rush_scrolling_model_vertex_arrays, NULL, NULL, final_rush_scrolling_model_transparent_mesh_sets)
};


GJS_OBJECT final_rush_scrolling_model_object = {
#include "assets/stg30D/final_rush_scrolling_model_object.inc"
    final_rush_scrolling_model_object_fields_0(&final_rush_scrolling_model_model, NULL, NULL)
};

NJS_TEXLIST *final_rush_scrolling_model_texture_list_table[2] = {
#include "assets/stg30D/final_rush_scrolling_model_texture_list_table.inc"
    final_rush_scrolling_model_texture_list_table_fields_0(&final_rush_scrolling_model_texture_list),
};
u32 final_rush_scrolling_model_unsigned_word =
ASSET_final_rush_scrolling_model_unsigned_word
;
