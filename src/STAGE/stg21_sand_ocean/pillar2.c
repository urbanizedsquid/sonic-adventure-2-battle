#include "assets/stg21D/sand_ocean_stage_texture_lists.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
size_assert(CnkDiffuseStream26, 428);

extern char sand_ocean_kd_so_hasira1_label_4[14];
extern char sand_ocean_kd_so_hasira2_label_3[14];
extern char sand_ocean_kd_so_kage3_label_4[12];
extern NJS_TEXNAME sand_ocean_stage_texture_names_2[3];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_2;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_2[158];
extern CnkDiffuseStream26 sand_ocean_stage_vertex_commands_2;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_2;

char sand_ocean_kd_so_hasira2_label_3[14] __attribute__((aligned(4))) = "kd_so_hasira2";

char sand_ocean_kd_so_kage3_label_4[12] __attribute__((aligned(4))) = "kd_so_kage3";

NJS_TEXNAME sand_ocean_stage_texture_names_2[3] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_2.inc"
    { sand_ocean_stage_texture_names_2_fields_0(sand_ocean_kd_so_hasira1_label_4) },
    { sand_ocean_stage_texture_names_2_fields_1(sand_ocean_kd_so_hasira2_label_3) },
    { sand_ocean_stage_texture_names_2_fields_2(sand_ocean_kd_so_kage3_label_4) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_2 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_2.inc"
    sand_ocean_stage_texture_lists_2_fields_0(sand_ocean_stage_texture_names_2)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_2[158] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_2
};

CnkDiffuseStream26 sand_ocean_stage_vertex_commands_2 = {
ASSET_sand_ocean_stage_vertex_commands_2
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_2 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_2.inc"
    sand_ocean_stage_chunk_models_2_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_2, sand_ocean_stage_resource_signed_halfwords_bank_2)
};

NJS_TEXLIST *sand_ocean_stage_texture_list_table_2[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_2.inc"
    sand_ocean_stage_texture_list_table_2_fields_0(&sand_ocean_stage_texture_lists_2),
};

#include <samt/ninja/njchunk.h>
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef NJS_VECTOR Vec;
typedef struct {
    char prefix[8];
    int angles[3];
    Vec position;
    Vec scale;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    char rest[24];
    Work *work;
};
/* The original copies all 48 bytes and scales these four observed float fields. */
extern CCL_INFO sand_ocean_sand_ocean_pillar_collision_collision_shapes;
extern NJS_TEXLIST sand_ocean_stage_texture_lists_2;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_2;
extern int CheckRangeOut(Task *);
extern void CCL_Init(Task *, CCL_INFO *, int, int);
extern void CCL_Entry(Task *);
extern void DrawUniformScaledChunkModel(void *, float);
void ObjectPillar2Dest(Task *);
void ObjectPillar2Exec(Task *);
void ObjectPillar2Disp(Task *);
void ObjectPillar2(Task *task) {
    /* Recovered unused frame storage surrounds the original addressed shape. */
    unsigned int unused_above[1];
    CCL_INFO shape;
    unsigned int unused_below[3];
    if (CheckRangeOut(task)) return;
    task->display = ObjectPillar2Disp;
    task->exec = ObjectPillar2Exec;
    task->destroy = ObjectPillar2Dest;
    shape = sand_ocean_sand_ocean_pillar_collision_collision_shapes;
    shape.a *= 1.0f + task->work->scale.x;
    shape.b *= 1.0f + task->work->scale.x;
    shape.center.y *= 1.0f + task->work->scale.x;
    CCL_Init(task, &shape, 1, 4);
}

void ObjectPillar2Dest(Task *task) { }

void ObjectPillar2Exec(Task *task)
{
    if (!CheckRangeOut(task))
        CCL_Entry(task);
}

void ObjectPillar2Disp(Task *task) {
    Work *work = task->work;
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateZ(0, work->angles[2]);
    njRotateX(0, work->angles[0]);
    njSetTexture(&sand_ocean_stage_texture_lists_2);
    DrawUniformScaledChunkModel(&sand_ocean_stage_chunk_models_2, 1.0f + task->work->scale.x);
    njPopMatrixEx();
}
/* Original allocated read-only data retains the following zero word. */
const float stg21D_20_scalar_tail = 0;

#include "assets/stg21D/pillar2.inc"

#include <sa2b_types.h>

CCL_INFO sand_ocean_sand_ocean_pillar_collision_collision_shapes = {
ASSET_sand_ocean_sand_ocean_pillar_collision_collision_shapes
};
