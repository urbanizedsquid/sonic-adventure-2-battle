#include <common/stg52_facing_child.h>


#define BILLBOARD_CHILD_Y_OFFSET 1.1f

#include <samt/core.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>
extern GJS_OBJECT short_city_2p_city_mesh_pair_alternate_object_02;
extern NJS_TEXLIST short_city_2p_city_mesh_pair_alternate_texture_list;

void late_DrawModel(GJS_MODEL *model);
void BillboardDestroy(task *tp);
void BillboardUpdate(task *tp);
void BillboardDraw(task *tp);

void ObjectTreestnb(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = BillboardDraw;
        tp->exec = BillboardUpdate;
        tp->dest = BillboardDestroy;
        work->mode = 0;
    }
}



void BillboardDestroy(task *tp)
{
}


void BillboardUpdate(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

void BillboardDraw(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &short_city_2p_city_mesh_pair_alternate_object_02;

    njSetTexture(&short_city_2p_city_mesh_pair_alternate_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    njTranslate(NULL, 0.0f, BILLBOARD_CHILD_Y_OFFSET, 0.0f);
    njRotateY(NULL, (Angle)((u32)pCameraLocations[CurrentCameraNumber]->ang.y - (u32)work->ang.y));
    late_DrawModel(object->model);
    njPopMatrix(1);
}

#include "assets/stg52D/city_mesh_pair_alternate.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#define __cdecl
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char short_city_2p_city_mesh_pair_alternate_miu256_ce001_name[13];
extern char short_city_2p_city_mesh_pair_alternate_miu32_ce003_name[12];
extern char short_city_2p_city_mesh_pair_alternate_miu64_ce001_name[12];
extern NJS_TEXNAME short_city_2p_city_mesh_pair_alternate_texture_names[3];

extern NJS_POINT3 short_city_2p_city_mesh_pair_alternate_points_01[41];
extern Uint32 short_city_2p_city_mesh_pair_alternate_unsigned_words_01[41];
extern NJS_TEX short_city_2p_city_mesh_pair_alternate_texcoords_01[56];
extern GJS_ARRAY short_city_2p_city_mesh_pair_alternate_01_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_mesh_pair_alternate_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_city_mesh_pair_alternate_ginja_materials_02[1];
extern Uint8 short_city_2p_city_mesh_pair_alternate_byte_stream_01[96];
extern Uint8 short_city_2p_city_mesh_pair_alternate_byte_stream_02[64];
extern GJS_MESHSET short_city_2p_city_mesh_pair_alternate_01_opaque_mesh_sets[2];
extern GJS_MATERIAL short_city_2p_city_mesh_pair_alternate_ginja_materials_03[10];
extern Uint8 short_city_2p_city_mesh_pair_alternate_byte_stream_03[96];
extern GJS_MESHSET short_city_2p_city_mesh_pair_alternate_01_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_mesh_pair_alternate_01_model;
extern GJS_OBJECT short_city_2p_city_mesh_pair_alternate_object_01;
extern NJS_POINT3 short_city_2p_city_mesh_pair_alternate_points_02[4];
extern Uint32 short_city_2p_city_mesh_pair_alternate_unsigned_words_02[4];
extern NJS_TEX short_city_2p_city_mesh_pair_alternate_texcoords_02[4];
extern GJS_ARRAY short_city_2p_city_mesh_pair_alternate_02_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_mesh_pair_alternate_ginja_materials_04[10];
extern Uint8 short_city_2p_city_mesh_pair_alternate_byte_stream_04[32];
extern GJS_MESHSET short_city_2p_city_mesh_pair_alternate_02_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_mesh_pair_alternate_02_model;

char short_city_2p_city_mesh_pair_alternate_miu256_ce001_name[13] __attribute__((aligned(4))) = "miu256_ce001";

char short_city_2p_city_mesh_pair_alternate_miu32_ce003_name[12] __attribute__((aligned(4))) = "miu32_ce003";

char short_city_2p_city_mesh_pair_alternate_miu64_ce001_name[12] __attribute__((aligned(4))) = "miu64_ce001";

NJS_TEXNAME short_city_2p_city_mesh_pair_alternate_texture_names[3] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_texture_names.inc"
    { short_city_2p_city_mesh_pair_alternate_texture_names_fields_0(short_city_2p_city_mesh_pair_alternate_miu256_ce001_name) },
    { short_city_2p_city_mesh_pair_alternate_texture_names_fields_1(short_city_2p_city_mesh_pair_alternate_miu32_ce003_name) },
    { short_city_2p_city_mesh_pair_alternate_texture_names_fields_2(short_city_2p_city_mesh_pair_alternate_miu64_ce001_name) },
};

NJS_TEXLIST short_city_2p_city_mesh_pair_alternate_texture_list = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_texture_list.inc"
    short_city_2p_city_mesh_pair_alternate_texture_list_fields_0(short_city_2p_city_mesh_pair_alternate_texture_names)
};

NJS_POINT3 short_city_2p_city_mesh_pair_alternate_points_01[41] = {
ASSET_short_city_2p_city_mesh_pair_alternate_points_01
};

Uint32 short_city_2p_city_mesh_pair_alternate_unsigned_words_01[41] = {
ASSET_short_city_2p_city_mesh_pair_alternate_unsigned_words_01
};

NJS_TEX short_city_2p_city_mesh_pair_alternate_texcoords_01[56] = {
ASSET_short_city_2p_city_mesh_pair_alternate_texcoords_01
};

GJS_ARRAY short_city_2p_city_mesh_pair_alternate_01_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_01_vertex_arrays.inc"
    { short_city_2p_city_mesh_pair_alternate_01_vertex_arrays_fields_0(short_city_2p_city_mesh_pair_alternate_points_01) },
    { short_city_2p_city_mesh_pair_alternate_01_vertex_arrays_fields_1(short_city_2p_city_mesh_pair_alternate_unsigned_words_01) },
    { short_city_2p_city_mesh_pair_alternate_01_vertex_arrays_fields_2(short_city_2p_city_mesh_pair_alternate_texcoords_01) },
    { short_city_2p_city_mesh_pair_alternate_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_mesh_pair_alternate_ginja_materials_01[10] = {
ASSET_short_city_2p_city_mesh_pair_alternate_ginja_materials_01
};

GJS_MATERIAL short_city_2p_city_mesh_pair_alternate_ginja_materials_02[1] = {
ASSET_short_city_2p_city_mesh_pair_alternate_ginja_materials_02
};

Uint8 short_city_2p_city_mesh_pair_alternate_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_mesh_pair_alternate_byte_stream_01
};

Uint8 short_city_2p_city_mesh_pair_alternate_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_mesh_pair_alternate_byte_stream_02
};

GJS_MESHSET short_city_2p_city_mesh_pair_alternate_01_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_01_opaque_mesh_sets.inc"
    { short_city_2p_city_mesh_pair_alternate_01_opaque_mesh_sets_fields_0(short_city_2p_city_mesh_pair_alternate_ginja_materials_01, short_city_2p_city_mesh_pair_alternate_byte_stream_01) },
    { short_city_2p_city_mesh_pair_alternate_01_opaque_mesh_sets_fields_1(short_city_2p_city_mesh_pair_alternate_ginja_materials_02, short_city_2p_city_mesh_pair_alternate_byte_stream_02) },
};

GJS_MATERIAL short_city_2p_city_mesh_pair_alternate_ginja_materials_03[10] = {
ASSET_short_city_2p_city_mesh_pair_alternate_ginja_materials_03
};

Uint8 short_city_2p_city_mesh_pair_alternate_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_mesh_pair_alternate_byte_stream_03
};

GJS_MESHSET short_city_2p_city_mesh_pair_alternate_01_transparent_mesh_sets[1] = {
#include "assets/stg52D/short/city_2p_city_mesh_pair_alternate_01_transparent_mesh_sets.inc"
    { city_2p_city_mesh_pair_alternate_01_transparent_mesh_sets_fields_0(short_city_2p_city_mesh_pair_alternate_ginja_materials_03, short_city_2p_city_mesh_pair_alternate_byte_stream_03) },
};

GJS_MODEL short_city_2p_city_mesh_pair_alternate_01_model = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_01_model.inc"
    short_city_2p_city_mesh_pair_alternate_01_model_fields_0(short_city_2p_city_mesh_pair_alternate_01_vertex_arrays, NULL, short_city_2p_city_mesh_pair_alternate_01_opaque_mesh_sets, short_city_2p_city_mesh_pair_alternate_01_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_mesh_pair_alternate_object_01 = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_object_01.inc"
    short_city_2p_city_mesh_pair_alternate_object_01_fields_0(&short_city_2p_city_mesh_pair_alternate_01_model, NULL, NULL)
};

NJS_POINT3 short_city_2p_city_mesh_pair_alternate_points_02[4] = {
ASSET_short_city_2p_city_mesh_pair_alternate_points_02
};

Uint32 short_city_2p_city_mesh_pair_alternate_unsigned_words_02[4] = {
ASSET_short_city_2p_city_mesh_pair_alternate_unsigned_words_02
};

NJS_TEX short_city_2p_city_mesh_pair_alternate_texcoords_02[4] = {
ASSET_short_city_2p_city_mesh_pair_alternate_texcoords_02
};

GJS_ARRAY short_city_2p_city_mesh_pair_alternate_02_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_02_vertex_arrays.inc"
    { short_city_2p_city_mesh_pair_alternate_02_vertex_arrays_fields_0(short_city_2p_city_mesh_pair_alternate_points_02) },
    { short_city_2p_city_mesh_pair_alternate_02_vertex_arrays_fields_1(short_city_2p_city_mesh_pair_alternate_unsigned_words_02) },
    { short_city_2p_city_mesh_pair_alternate_02_vertex_arrays_fields_2(short_city_2p_city_mesh_pair_alternate_texcoords_02) },
    { short_city_2p_city_mesh_pair_alternate_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_mesh_pair_alternate_ginja_materials_04[10] = {
ASSET_short_city_2p_city_mesh_pair_alternate_ginja_materials_04
};

Uint8 short_city_2p_city_mesh_pair_alternate_byte_stream_04[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_mesh_pair_alternate_byte_stream_04
};

GJS_MESHSET short_city_2p_city_mesh_pair_alternate_02_transparent_mesh_sets[1] = {
#include "assets/stg52D/short/city_2p_city_mesh_pair_alternate_02_transparent_mesh_sets.inc"
    { city_2p_city_mesh_pair_alternate_02_transparent_mesh_sets_fields_0(short_city_2p_city_mesh_pair_alternate_ginja_materials_04, short_city_2p_city_mesh_pair_alternate_byte_stream_04) },
};

GJS_MODEL short_city_2p_city_mesh_pair_alternate_02_model = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_02_model.inc"
    short_city_2p_city_mesh_pair_alternate_02_model_fields_0(short_city_2p_city_mesh_pair_alternate_02_vertex_arrays, NULL, NULL, short_city_2p_city_mesh_pair_alternate_02_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_mesh_pair_alternate_object_02 = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_object_02.inc"
    short_city_2p_city_mesh_pair_alternate_object_02_fields_0(&short_city_2p_city_mesh_pair_alternate_02_model, &short_city_2p_city_mesh_pair_alternate_object_01, NULL)
};

NJS_TEXLIST *short_city_2p_city_mesh_pair_alternate_texture_list_table[2] = {
#include "assets/stg52D/short_city_2p_city_mesh_pair_alternate_texture_list_table.inc"
    short_city_2p_city_mesh_pair_alternate_texture_list_table_fields_0(&short_city_2p_city_mesh_pair_alternate_texture_list),
};
