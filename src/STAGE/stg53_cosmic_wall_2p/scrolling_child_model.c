
#include "assets/stg43D/scrolling_child_model.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern s32 scrolling_child_model_signed_word_state;
extern s32 cosmic_wall_2p_miu_cosmic_wall_models_signed_word;

const f32 CosmicWall2pScrollScaleThreshold[] = {
ASSET_ScrollScaleThreshold
};

extern NJS_TEXLIST cosmic_wall_2p_miu_cosmic_wall_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_miu_cosmic_wall_models_texture_list_01;
extern GJS_OBJECT cosmic_wall_2p_miu_cosmic_wall_models_object_04;
extern GJS_OBJECT cosmic_wall_2p_miu_cosmic_wall_models_object_02;
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset);

void ObjectIndctrDest(task *tp);
void ObjectIndctrExec(task *tp);
void ScrollDisplay(task *tp);

void ObjectIndctr(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ScrollDisplay;
        tp->exec = ObjectIndctrExec;
        tp->dest = ObjectIndctrDest;
    }
}



void ObjectIndctrDest(task *tp)
{
}


void ObjectIndctrExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ScrollDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    u32 frame;

    if (work->scl.x >= CosmicWall2pScrollScaleThreshold[0]) {
        njSetTexture(&cosmic_wall_2p_miu_cosmic_wall_models_texture_list_02);
        object = &cosmic_wall_2p_miu_cosmic_wall_models_object_04;
    } else {
        njSetTexture(&cosmic_wall_2p_miu_cosmic_wall_models_texture_list_01);
        object = &cosmic_wall_2p_miu_cosmic_wall_models_object_02;
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    frame = sa2GameState.stageFrameCount;
    late_DrawModelUV(object->model, (frame * (u32)scrolling_child_model_signed_word_state) & 511,
                     (frame * (u32)cosmic_wall_2p_miu_cosmic_wall_models_signed_word) & 511);
    njPopMatrixEx();
}


#include "assets/stg53D/miu_cosmic_wall_models.inc"
#include "assets/stg59D/miu_cosmic_wall_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char TextureNameMiu32Cw005[12] __attribute__((aligned(4))) = "miu32_cw005";

char cosmic_wall_2p_miu_cosmic_wall_models_miu64_cw005_name[12] __attribute__((aligned(4))) = "miu64_cw005";

char cosmic_wall_2p_miu_cosmic_wall_models_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_2p_miu_cosmic_wall_models_01_texture_names[3] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_01_texture_names.inc"
    { cosmic_wall_2p_miu_cosmic_wall_models_01_texture_names_fields_0(TextureNameMiu32Cw005) },
    { cosmic_wall_2p_miu_cosmic_wall_models_01_texture_names_fields_1(cosmic_wall_2p_miu_cosmic_wall_models_miu64_cw005_name) },
    { cosmic_wall_2p_miu_cosmic_wall_models_01_texture_names_fields_2(cosmic_wall_2p_miu_cosmic_wall_models_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_miu_cosmic_wall_models_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_texture_list_01.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_texture_list_01_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_01_texture_names)
};

NJS_POINT3 cosmic_wall_2p_miu_cosmic_wall_models_points_01[8] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_points_01
};

Uint32 cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_01[8] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_01
};

NJS_TEX cosmic_wall_2p_miu_cosmic_wall_models_texcoords_01[8] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_texcoords_01
};

GJS_ARRAY cosmic_wall_2p_miu_cosmic_wall_models_01_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_01_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cosmic_wall_models_01_vertex_arrays_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_points_01) },
    { cosmic_wall_2p_miu_cosmic_wall_models_01_vertex_arrays_fields_1(cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_01) },
    { cosmic_wall_2p_miu_cosmic_wall_models_01_vertex_arrays_fields_2(cosmic_wall_2p_miu_cosmic_wall_models_texcoords_01) },
    { cosmic_wall_2p_miu_cosmic_wall_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_01
};

Uint8 cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_01
};

GJS_MESHSET cosmic_wall_2p_miu_cosmic_wall_models_01_transparent_mesh_sets[1] = {
#include "assets/stg53D/cosmic/wall_2p_miu_cosmic_wall_models_01_transparent_mesh_sets.inc"
    { wall_2p_miu_cosmic_wall_models_01_transparent_mesh_sets_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_01, cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_01) },
};

GJS_MODEL cosmic_wall_2p_miu_cosmic_wall_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_01_model.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_01_model_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_01_vertex_arrays, NULL, NULL, cosmic_wall_2p_miu_cosmic_wall_models_01_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_miu_cosmic_wall_models_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_object_01.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_object_01_fields_0(&cosmic_wall_2p_miu_cosmic_wall_models_01_model)
};

NJS_POINT3 cosmic_wall_2p_miu_cosmic_wall_models_points_02[113] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_points_02
};

Uint32 cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_02[113] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_02
};

NJS_TEX cosmic_wall_2p_miu_cosmic_wall_models_texcoords_02[154] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_texcoords_02
};

GJS_ARRAY cosmic_wall_2p_miu_cosmic_wall_models_02_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_02_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cosmic_wall_models_02_vertex_arrays_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_points_02) },
    { cosmic_wall_2p_miu_cosmic_wall_models_02_vertex_arrays_fields_1(cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_02) },
    { cosmic_wall_2p_miu_cosmic_wall_models_02_vertex_arrays_fields_2(cosmic_wall_2p_miu_cosmic_wall_models_texcoords_02) },
    { cosmic_wall_2p_miu_cosmic_wall_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_02[10] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_miu_cosmic_wall_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_death_chamber_2p_scene_geometry_ginja_materials_18
};

Uint8 cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_02[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_02
};

Uint8 cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_03[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_03
};

GJS_MESHSET cosmic_wall_2p_miu_cosmic_wall_models_02_opaque_mesh_sets[2] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_02_opaque_mesh_sets.inc"
    { cosmic_wall_2p_miu_cosmic_wall_models_02_opaque_mesh_sets_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_02, cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_02) },
    { cosmic_wall_2p_miu_cosmic_wall_models_02_opaque_mesh_sets_fields_1(cosmic_wall_2p_miu_cosmic_wall_models_02_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_03) },
};

GJS_MODEL cosmic_wall_2p_miu_cosmic_wall_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_02_model.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_02_model_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_02_vertex_arrays, NULL, cosmic_wall_2p_miu_cosmic_wall_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_miu_cosmic_wall_models_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_object_02.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_object_02_fields_0(&cosmic_wall_2p_miu_cosmic_wall_models_02_model, &cosmic_wall_2p_miu_cosmic_wall_models_object_01)
};

NJS_TEXNAME cosmic_wall_2p_miu_cosmic_wall_models_02_texture_names[3] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_02_texture_names.inc"
    { cosmic_wall_2p_miu_cosmic_wall_models_02_texture_names_fields_0(TextureNameMiu32Cw005) },
    { cosmic_wall_2p_miu_cosmic_wall_models_02_texture_names_fields_1(cosmic_wall_2p_miu_cosmic_wall_models_miu64_cw005_name) },
    { cosmic_wall_2p_miu_cosmic_wall_models_02_texture_names_fields_2(cosmic_wall_2p_miu_cosmic_wall_models_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_miu_cosmic_wall_models_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_texture_list_02.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_texture_list_02_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_02_texture_names)
};

NJS_POINT3 cosmic_wall_2p_miu_cosmic_wall_models_points_03[8] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_points_03
};

Uint32 cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_03[8] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_03
};

NJS_TEX cosmic_wall_2p_miu_cosmic_wall_models_texcoords_03[8] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_texcoords_03
};

GJS_ARRAY cosmic_wall_2p_miu_cosmic_wall_models_03_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_03_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cosmic_wall_models_03_vertex_arrays_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_points_03) },
    { cosmic_wall_2p_miu_cosmic_wall_models_03_vertex_arrays_fields_1(cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_03) },
    { cosmic_wall_2p_miu_cosmic_wall_models_03_vertex_arrays_fields_2(cosmic_wall_2p_miu_cosmic_wall_models_texcoords_03) },
    { cosmic_wall_2p_miu_cosmic_wall_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cosmic_wall_models_03_transparent_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_03_transparent_mesh_sets_mesh_materials
};

Uint8 cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_04
};

GJS_MESHSET cosmic_wall_2p_miu_cosmic_wall_models_03_transparent_mesh_sets[1] = {
#include "assets/stg53D/cosmic/wall_2p_miu_cosmic_wall_models_03_transparent_mesh_sets.inc"
    { wall_2p_miu_cosmic_wall_models_03_transparent_mesh_sets_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_03_transparent_mesh_sets_mesh_materials, cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_04) },
};

GJS_MODEL cosmic_wall_2p_miu_cosmic_wall_models_03_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_03_model.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_03_model_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_03_vertex_arrays, NULL, NULL, cosmic_wall_2p_miu_cosmic_wall_models_03_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_miu_cosmic_wall_models_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_object_03.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_object_03_fields_0(&cosmic_wall_2p_miu_cosmic_wall_models_03_model)
};

NJS_POINT3 cosmic_wall_2p_miu_cosmic_wall_models_points_04[113] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_points_04
};

Uint32 cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_04[113] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_04
};

NJS_TEX cosmic_wall_2p_miu_cosmic_wall_models_texcoords_04[154] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_texcoords_04
};

GJS_ARRAY cosmic_wall_2p_miu_cosmic_wall_models_04_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_04_vertex_arrays.inc"
    { cosmic_wall_2p_miu_cosmic_wall_models_04_vertex_arrays_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_points_04) },
    { cosmic_wall_2p_miu_cosmic_wall_models_04_vertex_arrays_fields_1(cosmic_wall_2p_miu_cosmic_wall_models_unsigned_words_04) },
    { cosmic_wall_2p_miu_cosmic_wall_models_04_vertex_arrays_fields_2(cosmic_wall_2p_miu_cosmic_wall_models_texcoords_04) },
    { cosmic_wall_2p_miu_cosmic_wall_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_03[10] = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_03
};

GJS_MATERIAL cosmic_wall_2p_miu_cosmic_wall_models_04_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_death_chamber_2p_scene_geometry_ginja_materials_18
};

Uint8 cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_05[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_05
};

Uint8 cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_06[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_06
};

GJS_MESHSET cosmic_wall_2p_miu_cosmic_wall_models_04_opaque_mesh_sets[2] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_04_opaque_mesh_sets.inc"
    { cosmic_wall_2p_miu_cosmic_wall_models_04_opaque_mesh_sets_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_ginja_materials_03, cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_05) },
    { cosmic_wall_2p_miu_cosmic_wall_models_04_opaque_mesh_sets_fields_1(cosmic_wall_2p_miu_cosmic_wall_models_04_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_miu_cosmic_wall_models_byte_stream_06) },
};

GJS_MODEL cosmic_wall_2p_miu_cosmic_wall_models_04_model = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_04_model.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_04_model_fields_0(cosmic_wall_2p_miu_cosmic_wall_models_04_vertex_arrays, NULL, cosmic_wall_2p_miu_cosmic_wall_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_miu_cosmic_wall_models_object_04 = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_object_04.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_object_04_fields_0(&cosmic_wall_2p_miu_cosmic_wall_models_04_model, &cosmic_wall_2p_miu_cosmic_wall_models_object_03)
};

NJS_TEXLIST *cosmic_wall_2p_miu_cosmic_wall_models_texture_list_table[3] = {
#include "assets/stg53D/cosmic_wall_2p_miu_cosmic_wall_models_texture_list_table.inc"
    cosmic_wall_2p_miu_cosmic_wall_models_texture_list_table_fields_0(&cosmic_wall_2p_miu_cosmic_wall_models_texture_list_02, &cosmic_wall_2p_miu_cosmic_wall_models_texture_list_01),
};
s32 cosmic_wall_2p_miu_cosmic_wall_models_signed_word =
ASSET_cosmic_wall_2p_miu_cosmic_wall_models_signed_word
;
