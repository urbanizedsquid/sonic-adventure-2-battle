/** Prison Lane positional sound emitters and animated searchlight and signal props. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <samt/sonic/sound.h>

s32 prison_lane_placement_sound_signed_words;
void ObjectSeExec(task *tp);
void ObjectSeDest(task *tp);
void ObjectSeDispDely(task *tp);

void ObjectSe(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp_dely = ObjectSeDispDely;
        tp->exec = ObjectSeExec;
        tp->dest = ObjectSeDest;
    }
}



void ObjectSeDest(task *tp)
{
}


void ObjectSeExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->ang.x & 1)
            SE_CallV2_Timer(9, work, 1, (s16)prison_lane_placement_sound_signed_words, 10,
                            &work->pos);
        else
            SE_CallV2_Timer(13, work, 1, (s16)prison_lane_placement_sound_signed_words, 10,
                            &work->pos);
    }
}

void ObjectSeDispDely(task *tp)
{
}

#include "assets/stg09D/tilting_chunk_prop.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_miu128_ig009_label_2[13] __attribute__((aligned(4))) = "miu128_ig009";
char prison_lane_miu128_pl002_label_1[13] __attribute__((aligned(4))) = "miu128_pl002";
char prison_lane_miu64_ig006_label_6[12] __attribute__((aligned(4))) = "miu64_ig006";
char prison_lane_miu64_pl001_label_4[12] __attribute__((aligned(4))) = "miu64_pl001";
char prison_lane_miu64_pl002_label_1[12] __attribute__((aligned(4))) = "miu64_pl002";

NJS_TEXNAME prison_lane_prison_scenery_textures_texture_list_names[5] = {
#include "assets/stg09D/prison_lane_prison_scenery_textures_texture_list_names.inc"
    { prison_lane_prison_scenery_textures_texture_list_names_fields_0(prison_lane_miu128_ig009_label_2) },
    { prison_lane_prison_scenery_textures_texture_list_names_fields_1(prison_lane_miu128_pl002_label_1) },
    { prison_lane_prison_scenery_textures_texture_list_names_fields_2(prison_lane_miu64_ig006_label_6) },
    { prison_lane_prison_scenery_textures_texture_list_names_fields_3(prison_lane_miu64_pl001_label_4) },
    { prison_lane_prison_scenery_textures_texture_list_names_fields_4(prison_lane_miu64_pl002_label_1) },
};

NJS_TEXLIST prison_lane_prison_scenery_textures_texture_list = {
#include "assets/stg09D/prison_lane_prison_scenery_textures_texture_list.inc"
    prison_lane_prison_scenery_textures_texture_list_fields_0(prison_lane_prison_scenery_textures_texture_list_names)
};
#include <common/range_gated_prop.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmath.h>

extern NJS_TEXLIST prison_lane_prison_scenery_textures_texture_list;
extern NJS_CNK_OBJECT prison_lane_tilting_chunk_prop_chunk_object_3;
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void ObjectSearchlightDestructor(task *tp);
void TiltingPropUpdatePhase(task *tp);
void TiltingPropQueueDisplay(task *tp);

void ObjectSearchlight(task *tp)
{
    InitializeRangeGatedProp(tp, TiltingPropQueueDisplay, TiltingPropUpdatePhase, ObjectSearchlightDestructor);
}

void ObjectSearchlightDestructor(task *tp)
{
}

void TiltingPropUpdatePhase(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp))
        work->wtimer += work->ang.x;
}

void DrawTiltingPropChunk(task *tp)
{
    NJS_CNK_OBJECT *object;

    njSetTexture(&prison_lane_prison_scenery_textures_texture_list);
    object = prison_lane_tilting_chunk_prop_chunk_object_3.child;
    njDisableFog();
    gjSetFog();
    njCnkCacheDrawModel(object->model);
    njEnableFog();
    gjSetFog();
}

void TiltingPropQueueDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object;
    Angle angle;

    njSetTexture(&prison_lane_prison_scenery_textures_texture_list);
    object = &prison_lane_tilting_chunk_prop_chunk_object_3;
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(object->model);
    njTranslate(NULL, 0.0f, 0.0f, 15.75f);
    angle = (Angle)(182.04445f * (0.5f * (45.0f * (1.0f + njSin(work->wtimer)))));
    njRotateX(NULL, angle);
    object = object->child;
    late_EntryDrawTaskAtWithMatrix(tp, &object->model->center, DrawTiltingPropChunk, 5.0f + object->model->r);
    njCnkDrawDirectModel(object->sibling->model);
    njPopMatrix(1);
}

#include <common/animated_model_display.h>
#include <samt/sonic/c_colli.h>

extern NJS_TEXLIST prison_lane_pr128_texture_names_texture_list;
extern GJS_OBJECT prison_lane_pr128_texture_names_geometry_object_2;

void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 RadiusCulledChildColor(u32 period, s32 threshold, s32 window);

void ObjectSignaDestructor(task *tp);
void TiltingPropCollisionExec(task *tp);
void TiltingPropDrawModel(task *tp);

void ObjectSigna(task *tp)
{
    InitializeRangeGatedProp(tp, TiltingPropDrawModel, TiltingPropCollisionExec, ObjectSignaDestructor);
}

void ObjectSignaDestructor(task *tp)
{
}

void TiltingPropCollisionExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void TiltingPropDrawModel(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&prison_lane_pr128_texture_names_texture_list);
    object = &prison_lane_pr128_texture_names_geometry_object_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    late_DrawModelColor(object->model, RadiusCulledChildColor(80, 40, 8));
    njPopMatrix(1);
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
size_assert(CnkDiffuseVertex, 16);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
size_assert(CnkDiffuseStream50, 812);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16, 268);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
size_assert(CnkDiffuseStream58, 940);
extern Sint16 prison_lane_tilting_chunk_prop_chunk_object_1_model_polygon_list[290];
extern CnkDiffuseStream50 prison_lane_tilting_chunk_prop_vertex_list_1;
extern NJS_CNK_MODEL prison_lane_tilting_chunk_prop_chunk_object_1_model;
extern NJS_CNK_OBJECT prison_lane_tilting_chunk_prop_chunk_object_1;
extern Sint16 prison_lane_tilting_chunk_prop_chunk_object_2_model_polygon_list[68];
extern CnkDiffuseStream16 prison_lane_tilting_chunk_prop_vertex_list_2;
extern NJS_CNK_MODEL prison_lane_tilting_chunk_prop_chunk_object_2_model;
extern NJS_CNK_OBJECT prison_lane_tilting_chunk_prop_chunk_object_2;
extern Sint16 prison_lane_tilting_chunk_prop_chunk_object_3_model_polygon_list[274];
extern CnkDiffuseStream58 prison_lane_tilting_chunk_prop_vertex_list_3;
extern NJS_CNK_MODEL prison_lane_tilting_chunk_prop_chunk_object_3_model;

Sint16 prison_lane_tilting_chunk_prop_chunk_object_1_model_polygon_list[290] = {
ASSET_prison_lane_tilting_chunk_prop_chunk_object_1_model_polygon_list
};

CnkDiffuseStream50 prison_lane_tilting_chunk_prop_vertex_list_1 = {
ASSET_prison_lane_tilting_chunk_prop_vertex_list_1
};

NJS_CNK_MODEL prison_lane_tilting_chunk_prop_chunk_object_1_model = {
#include "assets/stg09D/prison_lane_tilting_chunk_prop_chunk_object_1_model.inc"
    prison_lane_tilting_chunk_prop_chunk_object_1_model_fields_0((Sint32 *)&prison_lane_tilting_chunk_prop_vertex_list_1, prison_lane_tilting_chunk_prop_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_tilting_chunk_prop_chunk_object_1 = {
#include "assets/stg09D/prison_lane_tilting_chunk_prop_chunk_object_1.inc"
    prison_lane_tilting_chunk_prop_chunk_object_1_fields_0(&prison_lane_tilting_chunk_prop_chunk_object_1_model, NULL, NULL)
};

Sint16 prison_lane_tilting_chunk_prop_chunk_object_2_model_polygon_list[68] = {
ASSET_prison_lane_tilting_chunk_prop_chunk_object_2_model_polygon_list
};

CnkDiffuseStream16 prison_lane_tilting_chunk_prop_vertex_list_2 = {
ASSET_prison_lane_tilting_chunk_prop_vertex_list_2
};

NJS_CNK_MODEL prison_lane_tilting_chunk_prop_chunk_object_2_model = {
#include "assets/stg09D/prison_lane_tilting_chunk_prop_chunk_object_2_model.inc"
    prison_lane_tilting_chunk_prop_chunk_object_2_model_fields_0((Sint32 *)&prison_lane_tilting_chunk_prop_vertex_list_2, prison_lane_tilting_chunk_prop_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_tilting_chunk_prop_chunk_object_2 = {
#include "assets/stg09D/prison_lane_tilting_chunk_prop_chunk_object_2.inc"
    prison_lane_tilting_chunk_prop_chunk_object_2_fields_0(&prison_lane_tilting_chunk_prop_chunk_object_2_model, NULL, &prison_lane_tilting_chunk_prop_chunk_object_1)
};

Sint16 prison_lane_tilting_chunk_prop_chunk_object_3_model_polygon_list[274] = {
ASSET_prison_lane_tilting_chunk_prop_chunk_object_3_model_polygon_list
};

CnkDiffuseStream58 prison_lane_tilting_chunk_prop_vertex_list_3 = {
ASSET_prison_lane_tilting_chunk_prop_vertex_list_3
};

NJS_CNK_MODEL prison_lane_tilting_chunk_prop_chunk_object_3_model = {
#include "assets/stg09D/prison_lane_tilting_chunk_prop_chunk_object_3_model.inc"
    prison_lane_tilting_chunk_prop_chunk_object_3_model_fields_0((Sint32 *)&prison_lane_tilting_chunk_prop_vertex_list_3, prison_lane_tilting_chunk_prop_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_tilting_chunk_prop_chunk_object_3 = {
#include "assets/stg09D/prison_lane_tilting_chunk_prop_chunk_object_3.inc"
    prison_lane_tilting_chunk_prop_chunk_object_3_fields_0(&prison_lane_tilting_chunk_prop_chunk_object_3_model, &prison_lane_tilting_chunk_prop_chunk_object_2, NULL)
};

NJS_TEXLIST *prison_lane_tilting_chunk_prop_texture_lists[] = {
#include "assets/stg09D/prison_lane_tilting_chunk_prop_texture_lists.inc"
    prison_lane_tilting_chunk_prop_texture_lists_fields_0(&prison_lane_prison_scenery_textures_texture_list),
};
