#include "assets/stg21D/sand_ocean_stage_vertex.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[64];
    Uint32 end;
} CnkDiffuseStream64;
size_assert(CnkDiffuseStream64, 1036);

char sand_ocean_kd_so_hasira1_label_5[14] __attribute__((aligned(4))) = "kd_so_hasira1";

char sand_ocean_kd_so_kabe2_label_7[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_kd_so_kage3_label_5[12] __attribute__((aligned(4))) = "kd_so_kage3";

NJS_TEXNAME sand_ocean_stage_texture_names_3[3] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_3.inc"
    { sand_ocean_stage_texture_names_3_fields_0(sand_ocean_kd_so_hasira1_label_5) },
    { sand_ocean_stage_texture_names_3_fields_1(sand_ocean_kd_so_kabe2_label_7) },
    { sand_ocean_stage_texture_names_3_fields_2(sand_ocean_kd_so_kage3_label_5) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_3 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_3.inc"
    sand_ocean_stage_texture_lists_3_fields_0(sand_ocean_stage_texture_names_3)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_3[244] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_3
};

CnkDiffuseStream64 sand_ocean_stage_vertex_commands_3 = {
ASSET_sand_ocean_stage_vertex_commands_3
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_3 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_3.inc"
    sand_ocean_stage_chunk_models_3_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_3, sand_ocean_stage_resource_signed_halfwords_bank_3)
};

NJS_TEXLIST *sand_ocean_stage_texture_list_table_3[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_3.inc"
    sand_ocean_stage_texture_list_table_3_fields_0(&sand_ocean_stage_texture_lists_3),
};

#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
/** Sand Ocean pillar variant that can stop lock-on through a collision sensor. */
#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    char p[8];
    int angle[3];
    Vec pos;
    Vec scale;
} Work;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[24];
    Work *work;
} Task;
extern CCL_INFO sand_ocean_er5u1070_collision_shapes[4];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_3;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_3;
extern int CheckRangeOut(Task *);
extern void CCL_Init(Task *, CCL_INFO *, int, int);
extern void CCL_Entry(Task *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);

extern void DrawUniformScaledChunkModel(void *, float);
extern void njPopMatrixEx(void);
void ObjectPillar3Dest(Task *);
void ObjectPillar3Exec(Task *);
void ObjectPillar3Disp(Task *);
void ObjectPillar3(Task *t)
{
    CCL_INFO collision[4];
    int i;
    if (!CheckRangeOut(t)) {
        t->disp = ObjectPillar3Disp;
        t->exec = ObjectPillar3Exec;
        t->dest = ObjectPillar3Dest;
        for (i = 0; i < 4; i++) {
            collision[i] = sand_ocean_er5u1070_collision_shapes[i];
            collision[i].a *= 1.0f + t->work->scale.x;
            collision[i].b *= 1.0f + t->work->scale.x;
            collision[i].c *= 1.0f + t->work->scale.x;
            collision[i].center.x *= 1.0f + t->work->scale.x;
            collision[i].center.y *= 1.0f + t->work->scale.x;
            collision[i].center.z *= 1.0f + t->work->scale.x;
        }
        CCL_Init(t, collision, 4, 4);
    }
}

void ObjectPillar3Dest(Task *t)
{
}

void ObjectPillar3Exec(Task *t)
{
    if (!CheckRangeOut(t))
        CCL_Entry(t);
}

void ObjectPillar3Disp(Task *t)
{
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->angle[1]);
    njSetTexture(&sand_ocean_stage_texture_lists_3);
    DrawUniformScaledChunkModel(&sand_ocean_stage_chunk_models_3, 1.0f + t->work->scale.x);
    njPopMatrixEx();
}

const float stg21_21_scalar_tail = 0.0f;

#include "assets/stg21D/er5u1070.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO sand_ocean_er5u1070_collision_shapes[4] = {ASSET_sand_ocean_er5u1070_collision_shapes};
