#include <common/stage_task_range.h>
void ObjectNorenDisp(task *tp);
void CheckStageTaskRange(task *tp);
void ObjectNorenDestroy(task *tp);

void ObjectNoren(task *tp)
{
    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectNorenDisp;
    tp->exec = CheckStageTaskRange;
    tp->dest = ObjectNorenDestroy;
    tp->work.l = 0;
}



void ObjectNorenDestroy(task *tp)
{
}


void CheckStageTaskRange(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST egg_quarters_obj11_12_models_texture_list;
extern GJS_MODEL egg_quarters_obj11_12_models_geometry_model;

void ObjectNorenDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&egg_quarters_obj11_12_models_texture_list);
    gjDrawModel(&egg_quarters_obj11_12_models_geometry_model);
    njPopMatrixEx();
}

#include "assets/stg26D/o_propeller.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[103];
    Uint32 end;
} CnkDiffuseStream103;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream103[(sizeof(CnkDiffuseStream103) == 1660) ? 1 : -1];
extern char egg_quarters_dz_eq_coffin_top128_label_2[20];
extern char egg_quarters_dz_eq_hane_text_1[11];
extern NJS_TEXNAME egg_quarters_o_propeller_texture_list_1_names[2];
extern NJS_TEXLIST egg_quarters_o_propeller_texture_list_1;
extern Sint16 egg_quarters_o_propeller_chunk_model_1_polygons[474];
extern CnkDiffuseStream103 egg_quarters_o_propeller_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_o_propeller_chunk_model_1;
extern NJS_TEXNAME egg_quarters_o_propeller_texture_list_2_names[2];
extern NJS_TEXLIST egg_quarters_o_propeller_texture_list_2;
extern Sint16 egg_quarters_o_propeller_chunk_model_2_polygons[474];
extern CnkDiffuseStream103 egg_quarters_o_propeller_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_o_propeller_chunk_model_2;
extern NJS_TEXNAME egg_quarters_o_propeller_texture_list_3_names[2];
extern NJS_TEXLIST egg_quarters_o_propeller_texture_list_3;
extern Sint16 egg_quarters_o_propeller_chunk_model_3_polygons[474];
extern CnkDiffuseStream103 egg_quarters_o_propeller_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_o_propeller_chunk_model_3;

char egg_quarters_dz_eq_coffin_top128_label_2[20] __attribute__((aligned(4))) = "dz_eq_coffin_top128";

char egg_quarters_dz_eq_hane_text_1[11] __attribute__((aligned(4))) = "dz_eq_hane";

NJS_TEXNAME egg_quarters_o_propeller_texture_list_1_names[2] = {
#include "assets/stg26D/egg_quarters_o_propeller_texture_list_1_names.inc"
    { egg_quarters_o_propeller_texture_list_1_names_fields_0(egg_quarters_dz_eq_coffin_top128_label_2) },
    { egg_quarters_o_propeller_texture_list_1_names_fields_1(egg_quarters_dz_eq_hane_text_1) },
};

NJS_TEXLIST egg_quarters_o_propeller_texture_list_1 = {
#include "assets/stg26D/egg_quarters_o_propeller_texture_list_1.inc"
    egg_quarters_o_propeller_texture_list_1_fields_0(egg_quarters_o_propeller_texture_list_1_names)
};

Sint16 egg_quarters_o_propeller_chunk_model_1_polygons[474] = {
ASSET_egg_quarters_o_propeller_chunk_model_1_polygons
};

CnkDiffuseStream103 egg_quarters_o_propeller_chunk_model_1_vertices = {
ASSET_egg_quarters_o_propeller_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_o_propeller_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_o_propeller_chunk_model_1.inc"
    egg_quarters_o_propeller_chunk_model_1_fields_0((Sint32 *)&egg_quarters_o_propeller_chunk_model_1_vertices, egg_quarters_o_propeller_chunk_model_1_polygons)
};

NJS_TEXNAME egg_quarters_o_propeller_texture_list_2_names[2] = {
#include "assets/stg26D/egg_quarters_o_propeller_texture_list_2_names.inc"
    { egg_quarters_o_propeller_texture_list_2_names_fields_0(egg_quarters_dz_eq_coffin_top128_label_2) },
    { egg_quarters_o_propeller_texture_list_2_names_fields_1(egg_quarters_dz_eq_hane_text_1) },
};

NJS_TEXLIST egg_quarters_o_propeller_texture_list_2 = {
#include "assets/stg26D/egg_quarters_o_propeller_texture_list_2.inc"
    egg_quarters_o_propeller_texture_list_2_fields_0(egg_quarters_o_propeller_texture_list_2_names)
};

Sint16 egg_quarters_o_propeller_chunk_model_2_polygons[474] = {
ASSET_egg_quarters_o_propeller_chunk_model_2_polygons
};

CnkDiffuseStream103 egg_quarters_o_propeller_chunk_model_2_vertices = {
ASSET_egg_quarters_o_propeller_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_o_propeller_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_o_propeller_chunk_model_2.inc"
    egg_quarters_o_propeller_chunk_model_2_fields_0((Sint32 *)&egg_quarters_o_propeller_chunk_model_2_vertices, egg_quarters_o_propeller_chunk_model_2_polygons)
};

NJS_TEXNAME egg_quarters_o_propeller_texture_list_3_names[2] = {
#include "assets/stg26D/egg_quarters_o_propeller_texture_list_3_names.inc"
    { egg_quarters_o_propeller_texture_list_3_names_fields_0(egg_quarters_dz_eq_coffin_top128_label_2) },
    { egg_quarters_o_propeller_texture_list_3_names_fields_1(egg_quarters_dz_eq_hane_text_1) },
};

NJS_TEXLIST egg_quarters_o_propeller_texture_list_3 = {
#include "assets/stg26D/egg_quarters_o_propeller_texture_list_3.inc"
    egg_quarters_o_propeller_texture_list_3_fields_0(egg_quarters_o_propeller_texture_list_3_names)
};

Sint16 egg_quarters_o_propeller_chunk_model_3_polygons[474] = {
ASSET_egg_quarters_o_propeller_chunk_model_3_polygons
};

CnkDiffuseStream103 egg_quarters_o_propeller_chunk_model_3_vertices = {
ASSET_egg_quarters_o_propeller_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_o_propeller_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_o_propeller_chunk_model_3.inc"
    egg_quarters_o_propeller_chunk_model_3_fields_0((Sint32 *)&egg_quarters_o_propeller_chunk_model_3_vertices, egg_quarters_o_propeller_chunk_model_3_polygons)
};

typedef struct {
    u32 flags;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeModel;
    NJS_DIRECT_HEAD *model;
} PropellerRenderInfo;

size_assert(PropellerRenderInfo, 16);

NJS_CNK_MODEL *egg_quarters_o_propeller_chunk_model_table[3] = {
    &egg_quarters_o_propeller_chunk_model_1, &egg_quarters_o_propeller_chunk_model_2, &egg_quarters_o_propeller_chunk_model_3,
};

NJS_TEXLIST *egg_quarters_o_propeller_texture_lists[4] = {
#include "assets/stg26D/egg_quarters_o_propeller_texture_lists.inc"
    egg_quarters_o_propeller_texture_lists_fields_0(&egg_quarters_o_propeller_texture_list_1, &egg_quarters_o_propeller_texture_list_2, &egg_quarters_o_propeller_texture_list_3),
};

CCL_INFO egg_quarters_o_propeller_collision_shapes = {
ASSET_egg_quarters_o_propeller_collision_shapes
};

PropellerRenderInfo egg_quarters_o_propeller_propeller_render_info_records[3] = {
#include "assets/stg26D/egg_quarters_o_propeller_propeller_render_info_records.inc"
    { egg_quarters_o_propeller_propeller_render_info_records_fields_0(&egg_quarters_o_propeller_texture_list_1, NULL) },
    { egg_quarters_o_propeller_propeller_render_info_records_fields_1(&egg_quarters_o_propeller_texture_list_2, NULL) },
    { egg_quarters_o_propeller_propeller_render_info_records_fields_2(&egg_quarters_o_propeller_texture_list_3, NULL) },
};

#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

s32 egg_quarters_o_propeller_signed_words;
extern float fabsf(float value);
extern void DrawUniformScaledDirectModel(NJS_DIRECT_HEAD *model, float scale);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, float scale);
void ObjectPropellerDestroy(task *tp);
void ObjectPropellerUpdate(task *tp);
void ObjectPropellerDisplay(task *tp);

void ObjectPropeller(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectPropellerDisplay;
    tp->exec = ObjectPropellerUpdate;
    tp->dest = ObjectPropellerDestroy;
    if (tp->twp->scl.y == 0.0f) {
        CCL_Init(tp, &egg_quarters_o_propeller_collision_shapes, 1, CID_OBJECT);
        tp->twp->cwp->info->center.y *= 1.0f + tp->twp->scl.z;
        tp->twp->cwp->info->a *= 1.0f + tp->twp->scl.z;
        tp->twp->cwp->info->b *= 1.0f + tp->twp->scl.z;
        CCL_CalcRange(tp);
    }
}

void ObjectPropellerDestroy(task *tp)
{
}


void ObjectPropellerUpdate(task *tp)
{
    u32 stackPadding[2]; // stack padding
    if (CheckRangeOut(tp))
        return;
    if (tp->twp->scl.y == 0.0f)
        CCL_Entry(tp);
}

void ObjectPropellerDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(egg_quarters_o_propeller_texture_lists[(int)fabsf(tp->twp->scl.x) % 3]);
    if (egg_quarters_o_propeller_signed_words)
        DrawUniformScaledDirectModel(egg_quarters_o_propeller_propeller_render_info_records[(int)fabsf(tp->twp->scl.x) % 3].model, 1.0f + tp->twp->scl.z);
    else
        DrawUniformScaledChunkModel(egg_quarters_o_propeller_chunk_model_table[(int)fabsf(tp->twp->scl.x) % 3], 1.0f + tp->twp->scl.z);
    njPopMatrixEx();
}
