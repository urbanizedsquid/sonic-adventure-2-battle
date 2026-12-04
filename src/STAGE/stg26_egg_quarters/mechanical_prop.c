#include "assets/stg26D/mechanical_chunk_models.inc"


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
    CnkDiffuseVertex vertices[140];
    Uint32 end;
} CnkDiffuseStream140;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[104];
    Uint32 end;
} CnkDiffuseStream104;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream140[(sizeof(CnkDiffuseStream140) == 2252) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream104[(sizeof(CnkDiffuseStream104) == 1676) ? 1 : -1];
extern char egg_quarters_dz_eq_mechanix128a_label[19];
extern char egg_quarters_dz_eq_mechanix64a_label_1[18];
extern char egg_quarters_dz_eq_mechanix64b_label_1[18];
extern NJS_TEXNAME egg_quarters_mechanical_chunk_models_texture_list_1_names[3];
extern NJS_TEXLIST egg_quarters_mechanical_chunk_models_texture_list_1;
extern Sint16 egg_quarters_mechanical_chunk_models_chunk_model_1_polygons[662];
extern CnkDiffuseStream140 egg_quarters_mechanical_chunk_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_mechanical_chunk_models_chunk_model_1;
extern NJS_TEXNAME egg_quarters_mechanical_chunk_models_texture_list_2_names[3];
extern NJS_TEXLIST egg_quarters_mechanical_chunk_models_texture_list_2;
extern Sint16 egg_quarters_mechanical_chunk_models_chunk_model_2_polygons[478];
extern CnkDiffuseStream104 egg_quarters_mechanical_chunk_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_mechanical_chunk_models_chunk_model_2;

char egg_quarters_dz_eq_mechanix64b_label_1[18] __attribute__((aligned(4))) = "dz_eq_mechanix64b";

NJS_TEXNAME egg_quarters_mechanical_chunk_models_texture_list_1_names[3] = {
#include "assets/stg26D/egg_quarters_mechanical_chunk_models_texture_list_1_names.inc"
    { egg_quarters_mechanical_chunk_models_texture_list_1_names_fields_0(egg_quarters_dz_eq_mechanix128a_label) },
    { egg_quarters_mechanical_chunk_models_texture_list_1_names_fields_1(egg_quarters_dz_eq_mechanix64a_label_1) },
    { egg_quarters_mechanical_chunk_models_texture_list_1_names_fields_2(egg_quarters_dz_eq_mechanix64b_label_1) },
};

NJS_TEXLIST egg_quarters_mechanical_chunk_models_texture_list_1 = {
#include "assets/stg26D/egg_quarters_mechanical_chunk_models_texture_list_1.inc"
    egg_quarters_mechanical_chunk_models_texture_list_1_fields_0(egg_quarters_mechanical_chunk_models_texture_list_1_names)
};

Sint16 egg_quarters_mechanical_chunk_models_chunk_model_1_polygons[662] = {
ASSET_egg_quarters_mechanical_chunk_models_chunk_model_1_polygons
};

CnkDiffuseStream140 egg_quarters_mechanical_chunk_models_chunk_model_1_vertices = {
ASSET_egg_quarters_mechanical_chunk_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_mechanical_chunk_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_mechanical_chunk_models_chunk_model_1.inc"
    egg_quarters_mechanical_chunk_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_mechanical_chunk_models_chunk_model_1_vertices, egg_quarters_mechanical_chunk_models_chunk_model_1_polygons)
};

NJS_TEXNAME egg_quarters_mechanical_chunk_models_texture_list_2_names[3] = {
#include "assets/stg26D/egg_quarters_mechanical_chunk_models_texture_list_2_names.inc"
    { egg_quarters_mechanical_chunk_models_texture_list_2_names_fields_0(egg_quarters_dz_eq_mechanix128a_label) },
    { egg_quarters_mechanical_chunk_models_texture_list_2_names_fields_1(egg_quarters_dz_eq_mechanix64a_label_1) },
    { egg_quarters_mechanical_chunk_models_texture_list_2_names_fields_2(egg_quarters_dz_eq_mechanix64b_label_1) },
};

NJS_TEXLIST egg_quarters_mechanical_chunk_models_texture_list_2 = {
#include "assets/stg26D/egg_quarters_mechanical_chunk_models_texture_list_2.inc"
    egg_quarters_mechanical_chunk_models_texture_list_2_fields_0(egg_quarters_mechanical_chunk_models_texture_list_2_names)
};

Sint16 egg_quarters_mechanical_chunk_models_chunk_model_2_polygons[478] = {
ASSET_egg_quarters_mechanical_chunk_models_chunk_model_2_polygons
};

CnkDiffuseStream104 egg_quarters_mechanical_chunk_models_chunk_model_2_vertices = {
ASSET_egg_quarters_mechanical_chunk_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_mechanical_chunk_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_mechanical_chunk_models_chunk_model_2.inc"
    egg_quarters_mechanical_chunk_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_mechanical_chunk_models_chunk_model_2_vertices, egg_quarters_mechanical_chunk_models_chunk_model_2_polygons)
};

NJS_CNK_MODEL *egg_quarters_mechanical_chunk_models_chunk_model_table[2] = {
    &egg_quarters_mechanical_chunk_models_chunk_model_1, &egg_quarters_mechanical_chunk_models_chunk_model_2,
};

NJS_TEXLIST *egg_quarters_mechanical_chunk_models_texture_lists[3] = {
#include "assets/stg26D/egg_quarters_mechanical_chunk_models_texture_lists.inc"
    egg_quarters_mechanical_chunk_models_texture_lists_fields_0(&egg_quarters_mechanical_chunk_models_texture_list_1, &egg_quarters_mechanical_chunk_models_texture_list_2),
};

#include <samt/sonic/task.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/pad_clip_record_gc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern int32_t CheckRangeOut(task *tp);

typedef task Task;

extern void MechanicalPropDisplay(Task *);

extern void MechanicalPropUpdate(Task *);

extern void MechanicalPropDestroy(Task *);

extern NJS_CNK_MODEL *egg_quarters_mechanical_chunk_models_chunk_model_table[2];

extern NJS_TEXLIST *egg_quarters_mechanical_chunk_models_texture_lists[3];

extern PadClipRecordGC egg_quarters_mechanical_prop_pad_render_records[2];

s32 egg_quarters_mechanical_prop_signed_words;

f32 fabsf(f32 value);

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

extern NJS_TEXLIST egg_quarters_mechanical_chunk_models_texture_list_1;

extern NJS_TEXLIST egg_quarters_mechanical_chunk_models_texture_list_2;

PadClipRecordGC egg_quarters_mechanical_prop_pad_render_records[2] = {
#include "assets/stg26D/egg_quarters_mechanical_prop_pad_render_records.inc"
    { egg_quarters_mechanical_prop_pad_render_records_fields_0(&egg_quarters_mechanical_chunk_models_texture_list_1, NULL) },
    { egg_quarters_mechanical_prop_pad_render_records_fields_1(&egg_quarters_mechanical_chunk_models_texture_list_2, NULL) },
};

void ObjectMecha(Task *task)
{
    if (CheckRangeOut(task)) return;
    task->disp = MechanicalPropDisplay;
    task->exec = MechanicalPropUpdate;
    task->dest = MechanicalPropDestroy;
}

void MechanicalPropDestroy(task *tp)
{
}

void MechanicalPropUpdate(Task *task)
{
    if (CheckRangeOut(task)) {
        return;
    }
}

void MechanicalPropDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(egg_quarters_mechanical_chunk_models_texture_lists[(s32)fabsf(tp->twp->scl.z) % 2]);
    if (egg_quarters_mechanical_prop_signed_words) {
        ds_DrawModelClip(egg_quarters_mechanical_prop_pad_render_records[(s32)fabsf(tp->twp->scl.z) % 2].model);
    } else {
        njCnkDrawDirectModel(egg_quarters_mechanical_chunk_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 2]);
    }
    njPopMatrixEx();
}
