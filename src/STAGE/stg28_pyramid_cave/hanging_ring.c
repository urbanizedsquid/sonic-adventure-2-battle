/** Pyramid Cave hanging ring, with its rotating model and separate collision child. */
#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern CCL_INFO pyramid_cave_multi_child_collision_data_collision_shapes_2[4];
extern CCL_INFO pyramid_cave_multi_child_collision_data_collision_shapes_1[2];

s32 CheckRangeOut(task *tp);
void ObjectHangringDest(task *tp);
void ObjectHangringExec(task *tp);
void ObjectHangringDisp(task *tp);
void HangringCollisionChildExec(task *tp);

void ObjectHangring(task *tp)
{
    taskwk *work;
    task *children[5];
    task **child;
    s32 angle;
    s32 i;

    work = tp->twp;
    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectHangringDisp;
    tp->exec = ObjectHangringExec;
    tp->dest = ObjectHangringDest;
    {
        CCL_INFO collisions[4];
        collisions[0] = pyramid_cave_multi_child_collision_data_collision_shapes_2[0];
        collisions[1] = pyramid_cave_multi_child_collision_data_collision_shapes_2[1];
        collisions[2] = pyramid_cave_multi_child_collision_data_collision_shapes_2[2];
        collisions[3] = pyramid_cave_multi_child_collision_data_collision_shapes_2[3];
        collisions[0].b += tp->twp->scl.x / 2.0f;
        collisions[0].center.x += tp->twp->scl.x / 2.0f;
        collisions[1].b += tp->twp->scl.x / 2.0f;
        collisions[1].center.x += -tp->twp->scl.x / 2.0f;
        collisions[2].center.x += tp->twp->scl.x;
        collisions[3].center.x -= tp->twp->scl.x;
        CCL_Init(tp, collisions, 4, CID_OBJECT);

        i = 0;
        child = children;
        angle = 0;
        for (; i < 5; ++i) {
            if (!(*child = CreateChildTask(IM_TWK, HangringCollisionChildExec, tp)))
                break;
            (*child)->work.l = angle;
            CCL_Init(*child, pyramid_cave_multi_child_collision_data_collision_shapes_1, 2,
                     CID_OBJECT);
            ++child;
            angle += 0x1999;
        }
        tp->work.l = work->ang.x;
    }
}



void ObjectHangringDest(task *tp)
{
}


void ObjectHangringExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    CCL_Entry(tp);
    work->ang.x = (s32)((f32)work->ang.x + 256.0f * tp->twp->scl.z);
}

#include <MAIN/scene_draw_api.h>

#include <samt/ninja/njmatrix.h>

#include <samt/ninja/njtexture.h>

#include <samt/sonic/task.h>

extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_2;
extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_3;
extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_1;

extern NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_2;
extern NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_3;
extern NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_1;

void ObjectHangringDisp(task *tp)

{

    taskwk *work = tp->twp;

    f32 width = 38.0f + work->scl.x;

    f32 scale = width / 38.0f;

    njPushMatrixEx();

    njTranslateEx(&work->pos);

    njRotateY(NULL, work->ang.y);

    njRotateZ(NULL, work->ang.z);

    njSetTexture(&pyramid_cave_vertex_models_texture_list_2);

    njPushMatrixEx();

    njTranslate(NULL, width = -(22.0f + width), 0, 0);

    njCnkDrawDirectModel(&pyramid_cave_vertex_models_chunk_model_2);

    njPopMatrixEx();

    njPushMatrixEx();

    njRotateY(NULL, 0x8000);

    njTranslate(NULL, width, 0, 0);

    njCnkDrawDirectModel(&pyramid_cave_vertex_models_chunk_model_2);

    njPopMatrixEx();

    njRotateX(NULL, work->ang.x);

    njSetTexture(&pyramid_cave_vertex_models_texture_list_3);

    njPushMatrixEx();

    njTranslate(NULL, -22.0f, 0, 0);

    njScale(NULL, scale, 1, 1);

    njCnkDrawDirectModel(&pyramid_cave_vertex_models_chunk_model_3);

    njPopMatrixEx();

    njPushMatrixEx();

    njRotateY(NULL, 0x8000);

    njTranslate(NULL, -22.0f, 0, 0);

    njScale(NULL, scale, 1, 1);

    njCnkDrawDirectModel(&pyramid_cave_vertex_models_chunk_model_3);

    njPopMatrixEx();

    njSetTexture(&pyramid_cave_vertex_models_texture_list_1);

    njCnkDrawDirectModel(&pyramid_cave_vertex_models_chunk_model_1);

    njPopMatrixEx();
}

#include <sa2b_types.h>

#include <samt/ninja/njmatrix.h>

#include <samt/sonic/c_colli.h>

#include <samt/sonic/task.h>

void GetMatrixAnglesYZX(Angle *x, Angle *y, Angle *z);

void HangringCollisionChildExec(task *tp)

{

    taskwk *work = tp->twp;

    taskwk *parent = tp->ptp->twp;

    work->pos = parent->pos;

    njPushMatrixEx();

    njUnitMatrix(NULL);

    njRotateY(NULL, parent->ang.y);

    njRotateZ(NULL, parent->ang.z);

    njRotateX(NULL, parent->ang.x);

    njRotateZ(NULL, tp->work.l);

    GetMatrixAnglesYZX(&work->ang.x, &work->ang.y, &work->ang.z);

    njPopMatrixEx();

    CCL_Entry(tp);
}

#include "assets/stg28D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[134];
    Uint32 end;
} CnkDiffuseStream134;
size_assert(CnkDiffuseStream134,2156);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38,620);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8,140);
extern char pyramid_cave_dz_pc_plant_alpha128_label_1[21];
extern NJS_TEXNAME pyramid_cave_vertex_models_texture_list_1_names[1];
extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_1;
extern Sint16 pyramid_cave_vertex_models_chunk_model_1_polygon_list[1065];
extern CnkDiffuseStream134 pyramid_cave_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_1;
extern char pyramid_cave_dz_pc_chain8_label_1[13];
extern NJS_TEXNAME pyramid_cave_vertex_models_texture_list_2_names[2];
extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_2;
extern Sint16 pyramid_cave_vertex_models_chunk_model_2_polygon_list[319];
extern CnkDiffuseStream38 pyramid_cave_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_vertex_models_texture_list_3_names[2];
extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_3;
extern Sint16 pyramid_cave_vertex_models_chunk_model_3_polygon_list[41];
extern CnkDiffuseStream8 pyramid_cave_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_3;

char pyramid_cave_dz_pc_plant_alpha128_label_1[21] __attribute__((aligned(4))) = "dz_pc_plant_alpha128";

NJS_TEXNAME pyramid_cave_vertex_models_texture_list_1_names[1] = {
#include "assets/stg28D/pyramid_cave_vertex_models_texture_list_1_names.inc"
    { pyramid_cave_vertex_models_texture_list_1_names_fields_0(pyramid_cave_dz_pc_plant_alpha128_label_1) },
};

NJS_TEXLIST pyramid_cave_vertex_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_vertex_models_texture_list_1.inc"
    pyramid_cave_vertex_models_texture_list_1_fields_0(pyramid_cave_vertex_models_texture_list_1_names)
};

Sint16 pyramid_cave_vertex_models_chunk_model_1_polygon_list[1065] = {
ASSET_pyramid_cave_vertex_models_chunk_model_1_polygon_list
};

CnkDiffuseStream134 pyramid_cave_vertex_models_vertex_list_1 = {
ASSET_pyramid_cave_vertex_models_vertex_list_1
};

NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_vertex_models_chunk_model_1.inc"
    pyramid_cave_vertex_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_vertex_models_vertex_list_1, pyramid_cave_vertex_models_chunk_model_1_polygon_list)
};

char pyramid_cave_dz_pc_chain8_label_1[13] __attribute__((aligned(4))) = "dz_pc_chain8";

NJS_TEXNAME pyramid_cave_vertex_models_texture_list_2_names[2] = {
#include "assets/stg28D/pyramid_cave_vertex_models_texture_list_2_names.inc"
    { pyramid_cave_vertex_models_texture_list_2_names_fields_0(pyramid_cave_dz_pc_chain8_label_1) },
    { pyramid_cave_vertex_models_texture_list_2_names_fields_1(pyramid_cave_dz_pc_plant_alpha128_label_1) },
};

NJS_TEXLIST pyramid_cave_vertex_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_vertex_models_texture_list_2.inc"
    pyramid_cave_vertex_models_texture_list_2_fields_0(pyramid_cave_vertex_models_texture_list_2_names)
};

Sint16 pyramid_cave_vertex_models_chunk_model_2_polygon_list[319] = {
ASSET_pyramid_cave_vertex_models_chunk_model_2_polygon_list
};

CnkDiffuseStream38 pyramid_cave_vertex_models_vertex_list_2 = {
ASSET_pyramid_cave_vertex_models_vertex_list_2
};

NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_vertex_models_chunk_model_2.inc"
    pyramid_cave_vertex_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_vertex_models_vertex_list_2, pyramid_cave_vertex_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME pyramid_cave_vertex_models_texture_list_3_names[2] = {
#include "assets/stg28D/pyramid_cave_vertex_models_texture_list_3_names.inc"
    { pyramid_cave_vertex_models_texture_list_3_names_fields_0(pyramid_cave_dz_pc_chain8_label_1) },
    { pyramid_cave_vertex_models_texture_list_3_names_fields_1(pyramid_cave_dz_pc_plant_alpha128_label_1) },
};

NJS_TEXLIST pyramid_cave_vertex_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_vertex_models_texture_list_3.inc"
    pyramid_cave_vertex_models_texture_list_3_fields_0(pyramid_cave_vertex_models_texture_list_3_names)
};

Sint16 pyramid_cave_vertex_models_chunk_model_3_polygon_list[41] = {
ASSET_pyramid_cave_vertex_models_chunk_model_3_polygon_list
};

CnkDiffuseStream8 pyramid_cave_vertex_models_vertex_list_3 = {
ASSET_pyramid_cave_vertex_models_vertex_list_3
};

NJS_CNK_MODEL pyramid_cave_vertex_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_vertex_models_chunk_model_3.inc"
    pyramid_cave_vertex_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_vertex_models_vertex_list_3, pyramid_cave_vertex_models_chunk_model_3_polygon_list)
};

#include "assets/stg28D/multi_child_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"





extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_1;
extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_2;
extern NJS_TEXLIST pyramid_cave_vertex_models_texture_list_3;

NJS_TEXLIST *pyramid_cave_multi_child_collision_data_texture_lists[4] = {
#include "assets/stg28D/pyramid_cave_multi_child_collision_data_texture_lists.inc"
    pyramid_cave_multi_child_collision_data_texture_lists_fields_0(&pyramid_cave_vertex_models_texture_list_1, &pyramid_cave_vertex_models_texture_list_2, &pyramid_cave_vertex_models_texture_list_3),
};

CCL_INFO pyramid_cave_multi_child_collision_data_collision_shapes_1[2] = {
ASSET_pyramid_cave_multi_child_collision_data_collision_shapes_1
};

CCL_INFO pyramid_cave_multi_child_collision_data_collision_shapes_2[4] = {
ASSET_pyramid_cave_multi_child_collision_data_collision_shapes_2
};
