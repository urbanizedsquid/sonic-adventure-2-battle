#include "assets/stg34D/o_spring.inc"

#include "OBJECT/o_spring.h"
#include "samt/ninja/njchunk.h"

#include "CCL.h"
#include "MAIN/clipped_model_api.h"
#include "common/model_render_info.h"
#include "MAIN/rumble_api.h"
#include "samt/sonic/player.h"
#include "set.h"
#include "qFabsf.h"
#include "fabsf.h"

#include <common/messenger_local_api.h>
extern void SE_Call(int, int, int, short);

inline float sqrtf(float f);

extern NJS_TEXLIST spring_TexList;
extern NJS_CNK_OBJECT SpringObj1;
extern NJS_CNK_OBJECT SpringObj2;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_CNK_OBJECT SpringObj4;

extern GJS_OBJECT SpringGjObj1;
extern GJS_OBJECT SpringGjObj2;
extern GJS_OBJECT SpringGjObj3;
extern GJS_MODEL SpringGjModel1;

extern GJS_OBJECT SpringGjObj4;
extern GJS_MODEL SpringGjModel2;

extern CCL_INFO spr_colli_info[1];
extern CCL_INFO spr_colli_info_b[1];
extern ModelRenderInfo SpringObjArr[6];

// ^ extern
// v in this file

static void DrawSpring(task *task);
static void DrawSpringGC(task *task);
static void DrawSpringB(task *task);
static void DrawSpringBGC(task *task);
static void SpringDie(task *task);
static void SpringBDie(task *task);
static void VacumePlayer(task *, Uint8 flag);

static BOOL spring_cnkdraw = FALSE;

enum {
    SPR_INIT = 0x0,
    SPR_NOR = 0x1,
    SPR_TOUCH = 0x2,
    SPR_DONE = 0x3,
};

enum {
    TYPE_A = 0x0,
    TYPE_B = 0x1,
};

enum {
    SPRING_H_MODE_NORMAL = 0x0,
    SPRING_H_MODE_SPRING = 0x1,
    SPRING_H_MODE_END = 0x2,
};

struct spring_h_taskwk // sizeof=0x40
{
    /* 0x00*/ Sint8 mode;
    /* 0x01*/ Sint8 smode;
    /* 0x02*/ Uint8 id;
    /* 0x03*/ Uint8 btimer;
    /* 0x04*/ Sint16 flag;
    /* 0x06*/ Sint16 spring_timer;
    /* 0x08*/ Float k;
    /* 0x0C*/ Sint32 wave_ang;
    /* 0x10*/ Sint32 se_count;
    /* 0x14*/ Angle3 ang;
    /* 0x20*/ NJS_POINT3 pos;
    /* 0x2C*/ Float x_scl;
    /* 0x30*/ Float y_spd;
    /* 0x34*/ Float spring;
    /* 0x38*/ colliwk *cwp;
    /* 0x3C*/ struct eventwk *ewp;
};

#define GetV1(task) (*(Float *)&task->awp)
#define GetV2(task) (*(Float *)&task->mwp)
#define GetV3(task) (*(Float *)&task->fwp)

void ObjectSpring(task *t)
// DEV: original bug - A failed CCL_Init can leave cwp null before this flag write.
// end switch
{
    taskwk *twp = t->twp;
    if (CheckRangeOut(t)) {
        return;
    }

    switch (twp->mode) {

    case SPR_INIT: {
        t->dest = SpringDie;
        if (spring_cnkdraw) {
            t->disp = DrawSpring;
        } else {
            t->disp = DrawSpringGC;
        }
        CCL_Init(t, spr_colli_info, ARYLEN(spr_colli_info), 4);
    // DEV: original bug - A failed CCL_Init can leave cwp null before this flag write.
        twp->cwp->flag |= 0x40;
        twp->scl.x = 180.f;
        twp->scl.z = 0.0f;
        GetV1(t) = 0.5f;
        twp->mode = SPR_NOR;
    } break;

    case SPR_NOR: {
        if (twp->wtimer != 0) {
            twp->wtimer--;
        }
        GetV2(t) = -qFabsf(GetV1(t) * njSin(twp->scl.x * (0x8000 / 180.f)));

        twp->scl.x += twp->scl.z;

        if (twp->scl.x >= 290.f && twp->scl.x < twp->scl.z + 290.f) {
            twp->scl.z = 18.f;
        }

        GetV1(t) = njCos((twp->scl.x - 180.0f) * 0.1f * (0x8000 / 180.0f)) * 0.6f;

        if (GetV1(t) < 0.0f) {
            twp->scl.x = 180.0f;
            twp->scl.z = 0.0f;
        }
        twp->btimer++;
        if (twp->btimer > 2) {
            task *hitPlayer = CCL_IsHitPlayer(t);
            if (hitPlayer != NULL) {
                Uint8 i;
                for (i = 0; i < 2; i++) {
                    if (hitPlayer == playertp[i]) {
                        GetV2(t) = 0.1f;
                        twp->smode = i;
                        twp->scl.z = 20.f;
                        twp->scl.x = 270.f;
                        twp->mode = SPR_TOUCH;
                        twp->btimer = 0;
                        break;
                    }
                }
            }
        } else if (CCL_IsHitPlayer(t)) {
            twp->btimer = 0;
        }
        if (twp->mode != SPR_TOUCH) {
            CCL_Entry(t);
        }
        if (twp->btimer > 50) {
            twp->btimer = 50;
        }
    } break;

    case SPR_TOUCH: {
        SE_Call(0x1000, 0, 0, 0);
        twp->btimer = 0;
        VacumePlayer(t, TYPE_A);
    } break;

    case SPR_DONE: {
        DeadOut(t);
    } break;
    } // end switch
}


static void VacumePlayer(task *t, Uint8 flag)
// stack padding
// unused?
{
  Float stack_pad[2]; // stack padding
    Sint32 smode_;
    taskwk *twp = t->twp;
    Float runningSpeed;
    NJS_POINT3 inPoint = {0.0f, 5.0f, 0.0f};
    NJS_POINT3 offset;
    NJS_POINT3 outPoint;
    taskwk *player = playertwp[twp->smode];

    inPoint.y = 5.0f + twp->scl.y;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    njCalcPoint(NULL, &inPoint, &outPoint);
    njPopMatrixEx();
    offset.x = twp->pos.x + outPoint.x;
    offset.y = twp->pos.y + outPoint.y;
    offset.z = twp->pos.z + outPoint.z;
    if (player != NULL) {
        Sint32 smode = (Uint8)twp->smode;
        float diffX = offset.x - player->pos.x;
        float diffY = offset.y - player->pos.y;
        float diffZ = offset.z - player->pos.z;
        float distance;
        diffY = fabsf(diffY); // unused?
        distance = sqrtf(diffX * diffX + diffZ * diffZ);
        smode_ = smode;
        GetPlayerRunningSpeed(smode_, &runningSpeed);
        if (1.0f > runningSpeed || GetV2(t) != 0.1f) {
            if (14.0f > distance && distance >= 2.0f) {
                if ((playerpwp[twp->smode]->item & 0x4000) == 0) {
                    SetInputP(smode_, 9, 0);
                    player->pos.x += 2.0f * (diffX / distance);
                    player->pos.z += 2.0f * (diffZ / distance);
                    SetInputP(smode_, 15, 0);
                }
                if (flag == TYPE_A) {
                    SetSpringVelocityP(smode_, outPoint.x, outPoint.y, outPoint.z);
                } else {
                    player->pos.x = offset.x;
                    player->pos.y = twp->pos.y + outPoint.y * 0.8f;
                    player->pos.z = offset.z;
                    if (twp->scl.x <= 0.0f) {
                        twp->scl.x = 0.0f;
                    }
                    SetVelocityYAndRotationAndNoconTimeP(smode_, twp->scl.y + 5.0f,
                                               &twp->ang.x, (Sint32)twp->scl.x);
                }
                twp->mode = SPR_NOR;
            } else {
                if (flag == TYPE_A) {
                    SetSpringVelocityP(smode_, outPoint.x, outPoint.y, outPoint.z);
                } else {
                    player->pos.x = offset.x;
                    player->pos.y = twp->pos.y + outPoint.y * 0.8f;
                    player->pos.z = offset.z;
                    if (twp->scl.x <= 0.f) {
                        twp->scl.x = 0;
                    }
                    SetVelocityYAndRotationAndNoconTimeP(smode_, twp->scl.y + 5.0f,
                                               &twp->ang.x, (Sint32)twp->scl.x);
                }
                twp->mode = SPR_NOR;
            }
        } else {
            if ((playerpwp[twp->smode]->item & 0x4000) == 0) {
                SetInputP(smode_, 9, 0);
                player->pos = offset;
                SetInputP(smode_, 15, 0);
            }

            if (flag == TYPE_A) {
                SetSpringVelocityP(smode_, outPoint.x, outPoint.y, outPoint.z);
            } else {
                if (twp->scl.x <= 0.f) {
                    twp->scl.x = 0.f;
                }
                SetVelocityYAndRotationAndNoconTimeP(smode_, twp->scl.y + 5.0f,
                                             &twp->ang.x, (Sint32)twp->scl.x);
            }
            twp->mode = SPR_NOR;
        }
        GetV2(t) = 0.1f;
        SetPlayerRumble(smode_, 4, 15, 0);
        SetRelLocal(smode_, 1);
    }
}


static void SpringDie(task *t)
{
    t->mwp = NULL;
    t->fwp = NULL;
    t->awp = NULL;
}

static void DrawSpringGC(task *t)
{
    taskwk *twp = t->twp;
    GJS_MODEL *model;
    njSetTexture(&spring_TexList);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    if (twp->wtimer != 0) {
        Float f = 1.f / (Float)twp->wtimer;
        njScale(NULL, f, f, f);
    }
    model = &SpringGjModel1;
    gjDrawModel(model);

    njTranslateEx(&SpringGjObj3.pos);
    njScale(NULL, 0.98f, 1.0f + GetV2(t), 0.98f);
    gjDrawModel(SpringGjObj3.model);

    njTranslateEx(&SpringGjObj2.pos);
    njTranslate(NULL, 0.0f, 4.f * GetV2(t), 0.0f);
    gjDrawModel(SpringGjObj2.model);
    njPopMatrixEx();
}

static void DrawSpring(task *t)
// model_bane_banebottom_banebottom
// model_bane_banebottom_spring
// model_bane_banebottom_banehead
{
    taskwk *twp = t->twp;
    njSetTexture(&spring_TexList);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    if (twp->wtimer != 0) {
        Float f = 1.f / (Float)twp->wtimer;
        njScale(NULL, f, f, f);
    }
    ds_DrawModelClip(SpringObjArr[0].cachedModel); // model_bane_banebottom_banebottom
    njTranslateEx(&SpringObj2.pos);
    njScale(NULL, 0.98f, 1.0f + GetV2(t), 0.98f);
    ds_DrawModelClip(SpringObjArr[1].cachedModel); // model_bane_banebottom_spring
    njTranslateEx(&SpringObj1.pos);
    njTranslate(NULL, 0.0f, 4.f * GetV2(t), 0.0f);
    ds_DrawModelClip(SpringObjArr[2].cachedModel); // model_bane_banebottom_banehead
    njPopMatrixEx();
}


void ObjectSpringB(task *t)
// original bug - A failed CCL_Init can leave cwp null before this flag write.
// end switch
{
    taskwk *twp = t->twp;
    if (CheckRangeOut(t)) {
        return;
    }

    switch (twp->mode) {

    case SPR_INIT: {
        t->dest = SpringBDie;
        if (spring_cnkdraw) {
            t->disp = DrawSpringB;
        } else {
            t->disp = DrawSpringBGC;
        }
        CCL_Init(t, spr_colli_info_b, ARYLEN(spr_colli_info_b), 4);
    // original bug - A failed CCL_Init can leave cwp null before this flag write.
        twp->cwp->flag |= 0x40;
        GetV3(t) = 180.f;
        twp->scl.z = 0.0f;
        GetV1(t) = 0.5f;
        twp->btimer = 0;
        twp->mode = SPR_NOR;
    } break;

    case SPR_NOR: {
        if (twp->wtimer != 0) {
            twp->wtimer--;
        }
        GetV2(t) = -qFabsf(GetV1(t) * njSin(GetV3(t) * (0x8000 / 180.f)));

        GetV3(t) += twp->scl.z;

        if (GetV3(t) >= 290.f && GetV3(t) < twp->scl.z + 290.f) {
            twp->scl.z = 15.f;
        }

        GetV1(t) = njCos((GetV3(t) - 180.0f) * 0.1f * (0x8000 / 180.0f)) * 0.6f;

        if (GetV1(t) < 0.0f) {
            GetV3(t) = 180.0f;
            twp->scl.z = 0.0f;
        }
        twp->btimer++;
        if ((Uint8)twp->btimer > 2) {
            task *hitPlayer = CCL_IsHitPlayer(t);
            if (hitPlayer != NULL) {
                Uint8 i;
                for (i = 0; i < 2; i++) {
                    if (hitPlayer == playertp[i]) {
                        GetV2(t) = 0.1f;
                        twp->smode = i;
                        twp->scl.z = 20.f;
                        GetV3(t) = 270.f;
                        twp->mode = 2;
                        twp->btimer = 0;
                        break;
                    }
                }
            }
        } else if (CCL_IsHitPlayer(t)) {
            twp->btimer = 0;
        }
        if (twp->mode != 2) {
            CCL_Entry(t);
        }
        if ((Uint8)twp->btimer > 50) {
            twp->btimer = 50;
        }
    } break;

    case SPR_TOUCH: {
        twp->btimer = 0;
        VacumePlayer(t, 1);
        SE_Call(0x1000, 0, 0, 0);
    } break;

    case SPR_DONE: {
        DeadOut(t);
    } break;
    } // end switch
}



void DrawSpringBGC(task *t)
{
  NJS_POINT3 STACK_PAD;
    taskwk *twp = t->twp;
    GJS_MODEL *model;
    njSetTexture(&spring_TexList);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    if (twp->wtimer != 0) {
        Float f = 1.f / (Float)twp->wtimer;
        njScale(NULL, f, f, f);
    }
    gjDrawModel(&SpringGjModel2);
    njPushMatrixEx();
    njTranslateEx(&SpringGjObj4.pos);
    njPushMatrixEx();
    njTranslateEx(&SpringGjObj1.pos);
    njTranslate(NULL, 0.0f, 4.f * GetV2(t), 0.0f);
    gjDrawModel(SpringGjObj1.model);
    njPopMatrixEx();
    njScale(NULL, 0.98f, 1.0f + GetV2(t), 0.98f);
    gjDrawModel(SpringGjObj4.model);
    njPopMatrix(2);
}


static void DrawSpringB(task *t)
// model_bane_type_b_type_b_type_b
// model_bane_type_b_type_b_banehead
// model_bane_type_b_type_b_spring
{
  float STACK_PAD[4];
    taskwk *twp = t->twp;
    njSetTexture(&spring_TexList);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    if (twp->wtimer != 0) {
        Float f = 1.f / (Float)twp->wtimer;
        njScale(NULL, f, f, f);
    }
    ds_DrawModelClip(SpringObjArr[3].cachedModel); // model_bane_type_b_type_b_type_b
    njPushMatrixEx();
    njTranslateEx(&SpringObj3.pos);
    njPushMatrixEx();
    njTranslateEx(&SpringObj4.pos);
    njTranslate(NULL, 0.0f, 4.f * GetV2(t), 0.0f); // model_bane_type_b_type_b_banehead
    ds_DrawModelClip(SpringObjArr[5].cachedModel);
    njPopMatrixEx();
    njScale(NULL, 0.98f, 1.0f + GetV2(t), 0.98f);
    ds_DrawModelClip(SpringObjArr[4].cachedModel); // model_bane_type_b_type_b_spring
    njPopMatrix(2);
}


static void SpringBDie(task *t)
{
    t->mwp = NULL;
    t->fwp = NULL;
    t->awp = NULL;
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);
extern char shared_ginja_geometry_archive_name_sikake_01_128[14];
extern NJS_TEXNAME spring_ginja_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 shared_ginja_geometry_chunk_models_1_polygon_list[170];
extern CnkNormalStream17 shared_ginja_geometry_chunk_models_1_vertex_commands;
extern NJS_CNK_MODEL SpringObj1_chunk_model;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 SpringObj2_chunk_model_polygons[120];
extern CnkNormalStream16 shared_ginja_geometry_chunk_models_2_vertex_commands;
extern NJS_CNK_MODEL SpringObj2_chunk_model;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 shared_ginja_geometry_chunk_models_3_polygon_list[214];
extern CnkNormalStream18 shared_ginja_geometry_chunk_models_3_vertex_commands;
extern NJS_CNK_MODEL SpringObj4_chunk_model;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 SpringObj3_chunk_model_polygons[120];
extern CnkNormalStream16 shared_ginja_geometry_chunk_models_4_vertex_commands;
extern NJS_CNK_MODEL SpringObj3_chunk_model;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 shared_ginja_vertex_array_group_01_positions[17];
extern NJS_VECTOR shared_ginja_vertex_array_group_01_normals[17];
extern NJS_TEX shared_ginja_vertex_array_group_01_texcoords[46];
extern GJS_ARRAY shared_ginja_model_01_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_1[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_2[1];
extern Uint8 shared_ginja_geometry_display_list_copy_9[64];
extern Uint8 shared_ginja_model_01_mesh_sets_display_list_01[160];
extern GJS_MESHSET shared_ginja_model_01_mesh_sets[2];
extern GJS_MODEL spring_ginja_object_02_model;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 shared_ginja_vertex_array_group_02_positions[16];
extern NJS_VECTOR shared_ginja_vertex_array_group_02_normals[16];
extern NJS_TEX shared_ginja_geometry_texcoords_copy_2[32];
extern GJS_ARRAY shared_ginja_model_02_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_3[10];
extern Uint8 shared_ginja_geometry_display_list_copy_11[160];
extern GJS_MESHSET shared_ginja_model_02_mesh_sets[1];
extern GJS_MODEL spring_ginja_object_03_model;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 shared_ginja_vertex_array_group_03_positions[18];
extern NJS_VECTOR shared_ginja_vertex_array_group_03_normals[18];
extern NJS_TEX shared_ginja_vertex_array_group_03_texcoords[80];
extern GJS_ARRAY spring_ginja_model_1_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_4[10];
extern Uint8 spring_ginja_model_1_mesh_sets_display_list_00[320];
extern GJS_MESHSET spring_ginja_model_1_mesh_sets[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 shared_ginja_vertex_array_group_04_positions[18];
extern NJS_VECTOR shared_ginja_vertex_array_group_04_normals[18];
extern NJS_TEX shared_ginja_vertex_array_group_04_texcoords[60];
extern GJS_ARRAY shared_ginja_model_03_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_5[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_6[1];
extern Uint8 shared_ginja_geometry_display_list_copy_13[64];
extern Uint8 shared_ginja_model_03_mesh_sets_display_list_01[224];
extern GJS_MESHSET shared_ginja_model_03_mesh_sets[2];
extern GJS_MODEL spring_ginja_object_01_model;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 shared_ginja_vertex_array_group_05_positions[16];
extern NJS_VECTOR shared_ginja_vertex_array_group_05_normals[16];
extern NJS_TEX shared_ginja_geometry_texcoords_copy_5[32];
extern GJS_ARRAY shared_ginja_model_04_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_7[10];
extern Uint8 shared_ginja_geometry_display_list_copy_15[160];
extern GJS_MESHSET shared_ginja_model_04_mesh_sets[1];
extern GJS_MODEL spring_ginja_object_04_model;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 shared_ginja_vertex_array_group_06_positions[14];
extern NJS_VECTOR shared_ginja_vertex_array_group_06_normals[14];
extern NJS_TEX shared_ginja_vertex_array_group_06_texcoords[60];
extern GJS_ARRAY spring_ginja_model_2_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_8[10];
extern Uint8 spring_ginja_model_2_mesh_sets_display_list_00[224];
extern GJS_MESHSET spring_ginja_model_2_mesh_sets[1];
extern GJS_MODEL SpringGjModel2;

char shared_ginja_geometry_archive_name_sikake_01_128[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME spring_ginja_texture_names[1] = {
#include "assets/stg34D/shared_ginja_geometry_texture_names_copy_1.inc"
    { shared_ginja_geometry_texture_names_copy_1_fields_0(shared_ginja_geometry_archive_name_sikake_01_128) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg34D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(spring_ginja_texture_names)
};

Sint16 shared_ginja_geometry_chunk_models_1_polygon_list[170] = {
ASSET_shared_ginja_geometry_polygon_list_copy_1
};

CnkNormalStream17 shared_ginja_geometry_chunk_models_1_vertex_commands = {
ASSET_shared_ginja_geometry_vertex_commands_copy_1
};

NJS_CNK_MODEL SpringObj1_chunk_model = {
#include "assets/stg34D/shared_ginja_geometry_chunk_models_copy_1.inc"
    shared_ginja_geometry_chunk_models_copy_1_fields_0((Sint32 *)&shared_ginja_geometry_chunk_models_1_vertex_commands, shared_ginja_geometry_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg34D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&SpringObj1_chunk_model, NULL, NULL)
};

Sint16 SpringObj2_chunk_model_polygons[120] = {
ASSET_lbl_3_data_11D36C
};

CnkNormalStream16 shared_ginja_geometry_chunk_models_2_vertex_commands = {
ASSET_shared_ginja_geometry_vertex_commands_copy_2
};

NJS_CNK_MODEL SpringObj2_chunk_model = {
#include "assets/stg34D/shared_ginja_geometry_chunk_models_copy_2.inc"
    shared_ginja_geometry_chunk_models_copy_2_fields_0((Sint32 *)&shared_ginja_geometry_chunk_models_2_vertex_commands, SpringObj2_chunk_model_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg34D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&SpringObj2_chunk_model, &SpringObj1, NULL)
};

Sint16 shared_ginja_geometry_chunk_models_3_polygon_list[214] = {
ASSET_shared_ginja_geometry_polygon_list_copy_3
};

CnkNormalStream18 shared_ginja_geometry_chunk_models_3_vertex_commands = {
ASSET_shared_ginja_geometry_vertex_commands_copy_3
};

NJS_CNK_MODEL SpringObj4_chunk_model = {
#include "assets/stg34D/shared_ginja_geometry_chunk_models_copy_3.inc"
    shared_ginja_geometry_chunk_models_copy_3_fields_0((Sint32 *)&shared_ginja_geometry_chunk_models_3_vertex_commands, shared_ginja_geometry_chunk_models_3_polygon_list)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg34D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&SpringObj4_chunk_model, NULL, NULL)
};

Sint16 SpringObj3_chunk_model_polygons[120] = {
ASSET_lbl_3_data_11D9F0
};

CnkNormalStream16 shared_ginja_geometry_chunk_models_4_vertex_commands = {
ASSET_shared_ginja_geometry_vertex_commands_copy_4
};

NJS_CNK_MODEL SpringObj3_chunk_model = {
#include "assets/stg34D/shared_ginja_geometry_chunk_models_copy_4.inc"
    shared_ginja_geometry_chunk_models_copy_4_fields_0((Sint32 *)&shared_ginja_geometry_chunk_models_4_vertex_commands, SpringObj3_chunk_model_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg34D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&SpringObj3_chunk_model, &SpringObj4, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_01_positions[17] = {
ASSET_shared_ginja_geometry_points_copy_1
};

NJS_VECTOR shared_ginja_vertex_array_group_01_normals[17] = {
ASSET_shared_ginja_geometry_vectors_copy_1
};

NJS_TEX shared_ginja_vertex_array_group_01_texcoords[46] = {
ASSET_shared_ginja_geometry_texcoords_copy_1
};

GJS_ARRAY shared_ginja_model_01_vertex_arrays[4] = {
#include "assets/stg34D/shared_ginja_geometry_vertex_arrays_copy_1.inc"
    { shared_ginja_geometry_vertex_arrays_copy_1_fields_0(shared_ginja_vertex_array_group_01_positions) },
    { shared_ginja_geometry_vertex_arrays_copy_1_fields_1(shared_ginja_vertex_array_group_01_normals) },
    { shared_ginja_geometry_vertex_arrays_copy_1_fields_2(shared_ginja_vertex_array_group_01_texcoords) },
    { shared_ginja_geometry_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_1[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_1
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_2[1] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_2
};

Uint8 shared_ginja_geometry_display_list_copy_9[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_9
};

Uint8 shared_ginja_model_01_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_10
};

GJS_MESHSET shared_ginja_model_01_mesh_sets[2] = {
#include "assets/stg34D/shared_ginja_geometry_mesh_sets_copy_1.inc"
    { shared_ginja_geometry_mesh_sets_copy_1_fields_0(shared_ginja_geometry_ginja_materials_copy_1, shared_ginja_geometry_display_list_copy_9) },
    { shared_ginja_geometry_mesh_sets_copy_1_fields_1(shared_ginja_geometry_ginja_materials_copy_2, shared_ginja_model_01_mesh_sets_display_list_01) },
};

GJS_MODEL spring_ginja_object_02_model = {
#include "assets/stg34D/shared_ginja_geometry_ginja_models_copy_1.inc"
    shared_ginja_geometry_ginja_models_copy_1_fields_0(shared_ginja_model_01_vertex_arrays, NULL, shared_ginja_model_01_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg34D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&spring_ginja_object_02_model, NULL, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_02_positions[16] = {
ASSET_shared_ginja_geometry_points_copy_2
};

NJS_VECTOR shared_ginja_vertex_array_group_02_normals[16] = {
ASSET_shared_ginja_geometry_vectors_copy_2
};

NJS_TEX shared_ginja_geometry_texcoords_copy_2[32] = {
ASSET_shared_ginja_geometry_texcoords_copy_2
};

GJS_ARRAY shared_ginja_model_02_vertex_arrays[4] = {
#include "assets/stg34D/shared_ginja_geometry_vertex_arrays_copy_2.inc"
    { shared_ginja_geometry_vertex_arrays_copy_2_fields_0(shared_ginja_vertex_array_group_02_positions) },
    { shared_ginja_geometry_vertex_arrays_copy_2_fields_1(shared_ginja_vertex_array_group_02_normals) },
    { shared_ginja_geometry_vertex_arrays_copy_2_fields_2(shared_ginja_geometry_texcoords_copy_2) },
    { shared_ginja_geometry_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_3[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_3
};

Uint8 shared_ginja_geometry_display_list_copy_11[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_11
};

GJS_MESHSET shared_ginja_model_02_mesh_sets[1] = {
#include "assets/stg34D/shared_ginja_geometry_mesh_sets_copy_2.inc"
    { shared_ginja_geometry_mesh_sets_copy_2_fields_0(shared_ginja_geometry_ginja_materials_copy_3, shared_ginja_geometry_display_list_copy_11) },
};

GJS_MODEL spring_ginja_object_03_model = {
#include "assets/stg34D/shared_ginja_geometry_ginja_models_copy_2.inc"
    shared_ginja_geometry_ginja_models_copy_2_fields_0(shared_ginja_model_02_vertex_arrays, NULL, shared_ginja_model_02_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg34D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&spring_ginja_object_03_model, &SpringGjObj2, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_03_positions[18] = {
ASSET_shared_ginja_geometry_points_copy_3
};

NJS_VECTOR shared_ginja_vertex_array_group_03_normals[18] = {
ASSET_shared_ginja_geometry_vectors_copy_3
};

NJS_TEX shared_ginja_vertex_array_group_03_texcoords[80] = {
ASSET_shared_ginja_geometry_texcoords_copy_3
};

GJS_ARRAY spring_ginja_model_1_vertex_arrays[4] = {
#include "assets/stg34D/shared_ginja_geometry_vertex_arrays_copy_3.inc"
    { shared_ginja_geometry_vertex_arrays_copy_3_fields_0(shared_ginja_vertex_array_group_03_positions) },
    { shared_ginja_geometry_vertex_arrays_copy_3_fields_1(shared_ginja_vertex_array_group_03_normals) },
    { shared_ginja_geometry_vertex_arrays_copy_3_fields_2(shared_ginja_vertex_array_group_03_texcoords) },
    { shared_ginja_geometry_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_4[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_4
};

Uint8 spring_ginja_model_1_mesh_sets_display_list_00[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_12
};

GJS_MESHSET spring_ginja_model_1_mesh_sets[1] = {
#include "assets/stg34D/shared_ginja_geometry_mesh_sets_copy_3.inc"
    { shared_ginja_geometry_mesh_sets_copy_3_fields_0(shared_ginja_geometry_ginja_materials_copy_4, spring_ginja_model_1_mesh_sets_display_list_00) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg34D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(spring_ginja_model_1_vertex_arrays, NULL, spring_ginja_model_1_mesh_sets, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_04_positions[18] = {
ASSET_shared_ginja_geometry_points_copy_4
};

NJS_VECTOR shared_ginja_vertex_array_group_04_normals[18] = {
ASSET_shared_ginja_geometry_vectors_copy_4
};

NJS_TEX shared_ginja_vertex_array_group_04_texcoords[60] = {
ASSET_shared_ginja_geometry_texcoords_copy_4
};

GJS_ARRAY shared_ginja_model_03_vertex_arrays[4] = {
#include "assets/stg34D/shared_ginja_geometry_vertex_arrays_copy_4.inc"
    { shared_ginja_geometry_vertex_arrays_copy_4_fields_0(shared_ginja_vertex_array_group_04_positions) },
    { shared_ginja_geometry_vertex_arrays_copy_4_fields_1(shared_ginja_vertex_array_group_04_normals) },
    { shared_ginja_geometry_vertex_arrays_copy_4_fields_2(shared_ginja_vertex_array_group_04_texcoords) },
    { shared_ginja_geometry_vertex_arrays_copy_4_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_5[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_5
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_6[1] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_6
};

Uint8 shared_ginja_geometry_display_list_copy_13[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_13
};

Uint8 shared_ginja_model_03_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_14
};

GJS_MESHSET shared_ginja_model_03_mesh_sets[2] = {
#include "assets/stg34D/shared_ginja_geometry_mesh_sets_copy_4.inc"
    { shared_ginja_geometry_mesh_sets_copy_4_fields_0(shared_ginja_geometry_ginja_materials_copy_5, shared_ginja_geometry_display_list_copy_13) },
    { shared_ginja_geometry_mesh_sets_copy_4_fields_1(shared_ginja_geometry_ginja_materials_copy_6, shared_ginja_model_03_mesh_sets_display_list_01) },
};

GJS_MODEL spring_ginja_object_01_model = {
#include "assets/stg34D/shared_ginja_geometry_ginja_models_copy_3.inc"
    shared_ginja_geometry_ginja_models_copy_3_fields_0(shared_ginja_model_03_vertex_arrays, NULL, shared_ginja_model_03_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg34D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&spring_ginja_object_01_model, NULL, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_05_positions[16] = {
ASSET_shared_ginja_geometry_points_copy_5
};

NJS_VECTOR shared_ginja_vertex_array_group_05_normals[16] = {
ASSET_shared_ginja_geometry_vectors_copy_5
};

NJS_TEX shared_ginja_geometry_texcoords_copy_5[32] = {
ASSET_shared_ginja_geometry_texcoords_copy_5
};

GJS_ARRAY shared_ginja_model_04_vertex_arrays[4] = {
#include "assets/stg34D/shared_ginja_geometry_vertex_arrays_copy_5.inc"
    { shared_ginja_geometry_vertex_arrays_copy_5_fields_0(shared_ginja_vertex_array_group_05_positions) },
    { shared_ginja_geometry_vertex_arrays_copy_5_fields_1(shared_ginja_vertex_array_group_05_normals) },
    { shared_ginja_geometry_vertex_arrays_copy_5_fields_2(shared_ginja_geometry_texcoords_copy_5) },
    { shared_ginja_geometry_vertex_arrays_copy_5_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_7[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_7
};

Uint8 shared_ginja_geometry_display_list_copy_15[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_15
};

GJS_MESHSET shared_ginja_model_04_mesh_sets[1] = {
#include "assets/stg34D/shared_ginja_geometry_mesh_sets_copy_5.inc"
    { shared_ginja_geometry_mesh_sets_copy_5_fields_0(shared_ginja_geometry_ginja_materials_copy_7, shared_ginja_geometry_display_list_copy_15) },
};

GJS_MODEL spring_ginja_object_04_model = {
#include "assets/stg34D/shared_ginja_geometry_ginja_models_copy_4.inc"
    shared_ginja_geometry_ginja_models_copy_4_fields_0(shared_ginja_model_04_vertex_arrays, NULL, shared_ginja_model_04_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg34D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&spring_ginja_object_04_model, &SpringGjObj1, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_06_positions[14] = {
ASSET_shared_ginja_geometry_points_copy_6
};

NJS_VECTOR shared_ginja_vertex_array_group_06_normals[14] = {
ASSET_shared_ginja_geometry_vectors_copy_6
};

NJS_TEX shared_ginja_vertex_array_group_06_texcoords[60] = {
ASSET_shared_ginja_geometry_texcoords_copy_6
};

GJS_ARRAY spring_ginja_model_2_vertex_arrays[4] = {
#include "assets/stg34D/shared_ginja_geometry_vertex_arrays_copy_6.inc"
    { shared_ginja_geometry_vertex_arrays_copy_6_fields_0(shared_ginja_vertex_array_group_06_positions) },
    { shared_ginja_geometry_vertex_arrays_copy_6_fields_1(shared_ginja_vertex_array_group_06_normals) },
    { shared_ginja_geometry_vertex_arrays_copy_6_fields_2(shared_ginja_vertex_array_group_06_texcoords) },
    { shared_ginja_geometry_vertex_arrays_copy_6_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_8[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_8
};

Uint8 spring_ginja_model_2_mesh_sets_display_list_00[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_16
};

GJS_MESHSET spring_ginja_model_2_mesh_sets[1] = {
#include "assets/stg34D/shared_ginja_geometry_mesh_sets_copy_6.inc"
    { shared_ginja_geometry_mesh_sets_copy_6_fields_0(shared_ginja_geometry_ginja_materials_copy_8, spring_ginja_model_2_mesh_sets_display_list_00) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg34D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(spring_ginja_model_2_vertex_arrays, NULL, spring_ginja_model_2_mesh_sets, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg34D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
