#include "assets/stg36D/o_spring.inc"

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

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream18 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);
extern char cannons_core_tails_o_spring_sikake_01_128_texture_name[14];
extern NJS_TEXNAME CannonsCoreTailsOSpringTextureNames[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 CannonsCoreTailsOSpringModel_01_polygon_commands[170];
extern CnkNormalStream17 cannons_core_tails_ginja_scene_vertex_commands_01;
extern NJS_CNK_MODEL CannonsCoreTailsOSpringModel_01;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 CannonsCoreTailsOSpringModel_02_polygon_commands[120];
extern CnkNormalStream16 cannons_core_tails_ginja_scene_vertex_commands_02;
extern NJS_CNK_MODEL CannonsCoreTailsOSpringModel_02;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 CannonsCoreTailsOSpringModel_03_polygon_commands[214];
extern CnkNormalStream18 cannons_core_tails_ginja_scene_vertex_commands_03;
extern NJS_CNK_MODEL CannonsCoreTailsOSpringModel_03;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 CannonsCoreTailsOSpringModel_04_polygon_commands[120];
extern CnkNormalStream16 cannons_core_tails_ginja_scene_vertex_commands_04;
extern NJS_CNK_MODEL CannonsCoreTailsOSpringModel_04;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 cannons_core_tails_ginja_scene_points_01[17];
extern NJS_VECTOR cannons_core_tails_ginja_scene_vectors_01[17];
extern NJS_TEX cannons_core_tails_ginja_scene_texcoords_01[46];
extern GJS_ARRAY cannons_core_tails_o_spring_vertex_components_01[4];
extern GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_02[1];
extern Uint8 cannons_core_tails_o_spring_display_list_01[64];
extern Uint8 cannons_core_tails_o_spring_display_list_01_01[160];
extern GJS_MESHSET cannons_core_tails_o_spring_opaque_mesh_sets_01[2];
extern GJS_MODEL CannonsCoreTailsOSpringModel_05;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 cannons_core_tails_ginja_scene_points_02[16];
extern NJS_VECTOR cannons_core_tails_ginja_scene_vectors_02[16];
extern NJS_TEX cannons_core_tails_ginja_scene_texcoords_02[32];
extern GJS_ARRAY cannons_core_tails_o_spring_vertex_components_02[4];
extern GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_03[10];
extern Uint8 cannons_core_tails_o_spring_display_list_02[160];
extern GJS_MESHSET cannons_core_tails_o_spring_opaque_mesh_sets_02[1];
extern GJS_MODEL CannonsCoreTailsOSpringModel_06;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 cannons_core_tails_ginja_scene_points_03[18];
extern NJS_VECTOR cannons_core_tails_ginja_scene_vectors_03[18];
extern NJS_TEX cannons_core_tails_ginja_scene_texcoords_03[80];
extern GJS_ARRAY CannonsCoreTailsOSpringVertexArrays_01[4];
extern GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_04[10];
extern Uint8 cannons_core_tails_o_spring_display_list_03[320];
extern GJS_MESHSET CannonsCoreTailsOSpringMeshSets_01[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 cannons_core_tails_ginja_scene_points_04[18];
extern NJS_VECTOR cannons_core_tails_ginja_scene_vectors_04[18];
extern NJS_TEX cannons_core_tails_ginja_scene_texcoords_04[60];
extern GJS_ARRAY cannons_core_tails_o_spring_vertex_components_03[4];
extern GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_05[10];
extern GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_06[1];
extern Uint8 cannons_core_tails_o_spring_display_list_04[64];
extern Uint8 cannons_core_tails_o_spring_display_list_01_02[224];
extern GJS_MESHSET cannons_core_tails_o_spring_opaque_mesh_sets_03[2];
extern GJS_MODEL CannonsCoreTailsOSpringModel_07;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 cannons_core_tails_ginja_scene_points_05[16];
extern NJS_VECTOR cannons_core_tails_ginja_scene_vectors_05[16];
extern NJS_TEX cannons_core_tails_ginja_scene_texcoords_05[32];
extern GJS_ARRAY cannons_core_tails_o_spring_vertex_components_04[4];
extern GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_07[10];
extern Uint8 cannons_core_tails_o_spring_display_list_05[160];
extern GJS_MESHSET cannons_core_tails_o_spring_opaque_mesh_sets_04[1];
extern GJS_MODEL CannonsCoreTailsOSpringModel_08;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 cannons_core_tails_ginja_scene_points_06[14];
extern NJS_VECTOR cannons_core_tails_ginja_scene_vectors_06[14];
extern NJS_TEX cannons_core_tails_ginja_scene_texcoords_06[60];
extern GJS_ARRAY CannonsCoreTailsOSpringVertexArrays_02[4];
extern GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_08[10];
extern Uint8 cannons_core_tails_o_spring_display_list_06[224];
extern GJS_MESHSET CannonsCoreTailsOSpringMeshSets_02[1];
extern GJS_MODEL SpringGjModel2;

char cannons_core_tails_o_spring_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME CannonsCoreTailsOSpringTextureNames[1] = {
#include "assets/stg36D/CannonsCoreTailsOSpringTextureNames.inc"
    { CannonsCoreTailsOSpringTextureNames_fields_0(cannons_core_tails_o_spring_sikake_01_128_texture_name) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg36D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(CannonsCoreTailsOSpringTextureNames)
};

Sint16 CannonsCoreTailsOSpringModel_01_polygon_commands[170] = {
ASSET_CannonsCoreTailsOSpringModel_01_polygon_commands
};

CnkNormalStream17 cannons_core_tails_ginja_scene_vertex_commands_01 = {
ASSET_cannons_core_tails_ginja_scene_vertex_commands_01
};

NJS_CNK_MODEL CannonsCoreTailsOSpringModel_01 = {
#include "assets/stg36D/CannonsCoreTailsOSpringModel_01.inc"
    CannonsCoreTailsOSpringModel_01_fields_0((Sint32 *)&cannons_core_tails_ginja_scene_vertex_commands_01, CannonsCoreTailsOSpringModel_01_polygon_commands)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg36D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&CannonsCoreTailsOSpringModel_01, NULL, NULL)
};

Sint16 CannonsCoreTailsOSpringModel_02_polygon_commands[120] = {
ASSET_CannonsCoreTailsOSpringModel_02_polygon_commands
};

CnkNormalStream16 cannons_core_tails_ginja_scene_vertex_commands_02 = {
ASSET_cannons_core_tails_ginja_scene_vertex_commands_02
};

NJS_CNK_MODEL CannonsCoreTailsOSpringModel_02 = {
#include "assets/stg36D/CannonsCoreTailsOSpringModel_02.inc"
    CannonsCoreTailsOSpringModel_02_fields_0((Sint32 *)&cannons_core_tails_ginja_scene_vertex_commands_02, CannonsCoreTailsOSpringModel_02_polygon_commands)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg36D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&CannonsCoreTailsOSpringModel_02, &SpringObj1, NULL)
};

Sint16 CannonsCoreTailsOSpringModel_03_polygon_commands[214] = {
ASSET_CannonsCoreTailsOSpringModel_03_polygon_commands
};

CnkNormalStream18 cannons_core_tails_ginja_scene_vertex_commands_03 = {
ASSET_cannons_core_tails_ginja_scene_vertex_commands_03
};

NJS_CNK_MODEL CannonsCoreTailsOSpringModel_03 = {
#include "assets/stg36D/CannonsCoreTailsOSpringModel_03.inc"
    CannonsCoreTailsOSpringModel_03_fields_0((Sint32 *)&cannons_core_tails_ginja_scene_vertex_commands_03, CannonsCoreTailsOSpringModel_03_polygon_commands)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg36D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&CannonsCoreTailsOSpringModel_03, NULL, NULL)
};

Sint16 CannonsCoreTailsOSpringModel_04_polygon_commands[120] = {
ASSET_CannonsCoreTailsOSpringModel_04_polygon_commands
};

CnkNormalStream16 cannons_core_tails_ginja_scene_vertex_commands_04 = {
ASSET_cannons_core_tails_ginja_scene_vertex_commands_04
};

NJS_CNK_MODEL CannonsCoreTailsOSpringModel_04 = {
#include "assets/stg36D/CannonsCoreTailsOSpringModel_04.inc"
    CannonsCoreTailsOSpringModel_04_fields_0((Sint32 *)&cannons_core_tails_ginja_scene_vertex_commands_04, CannonsCoreTailsOSpringModel_04_polygon_commands)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg36D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&CannonsCoreTailsOSpringModel_04, &SpringObj4, NULL)
};

NJS_POINT3 cannons_core_tails_ginja_scene_points_01[17] = {
ASSET_cannons_core_tails_ginja_scene_points_01
};

NJS_VECTOR cannons_core_tails_ginja_scene_vectors_01[17] = {
ASSET_cannons_core_tails_ginja_scene_vectors_01
};

NJS_TEX cannons_core_tails_ginja_scene_texcoords_01[46] = {
ASSET_cannons_core_tails_ginja_scene_texcoords_01
};

GJS_ARRAY cannons_core_tails_o_spring_vertex_components_01[4] = {
#include "assets/stg36D/cannons_core_tails_o_spring_vertex_components_01.inc"
    { cannons_core_tails_o_spring_vertex_components_01_fields_0(cannons_core_tails_ginja_scene_points_01) },
    { cannons_core_tails_o_spring_vertex_components_01_fields_1(cannons_core_tails_ginja_scene_vectors_01) },
    { cannons_core_tails_o_spring_vertex_components_01_fields_2(cannons_core_tails_ginja_scene_texcoords_01) },
    { cannons_core_tails_o_spring_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_01[10] = {
ASSET_cannons_core_tails_ginja_scene_ginja_materials_01
};

GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_02[1] = {
ASSET_cannons_core_tails_ginja_scene_ginja_materials_02
};

Uint8 cannons_core_tails_o_spring_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_o_spring_display_list_01
};

Uint8 cannons_core_tails_o_spring_display_list_01_01[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_o_spring_display_list_01_01
};

GJS_MESHSET cannons_core_tails_o_spring_opaque_mesh_sets_01[2] = {
#include "assets/stg36D/cannons_core_tails_o_spring_opaque_mesh_sets_01.inc"
    { cannons_core_tails_o_spring_opaque_mesh_sets_01_fields_0(cannons_core_tails_ginja_scene_ginja_materials_01, cannons_core_tails_o_spring_display_list_01) },
    { cannons_core_tails_o_spring_opaque_mesh_sets_01_fields_1(cannons_core_tails_ginja_scene_ginja_materials_02, cannons_core_tails_o_spring_display_list_01_01) },
};

GJS_MODEL CannonsCoreTailsOSpringModel_05 = {
#include "assets/stg36D/CannonsCoreTailsOSpringModel_05.inc"
    CannonsCoreTailsOSpringModel_05_fields_0(cannons_core_tails_o_spring_vertex_components_01, NULL, cannons_core_tails_o_spring_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg36D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&CannonsCoreTailsOSpringModel_05, NULL, NULL)
};

NJS_POINT3 cannons_core_tails_ginja_scene_points_02[16] = {
ASSET_cannons_core_tails_ginja_scene_points_02
};

NJS_VECTOR cannons_core_tails_ginja_scene_vectors_02[16] = {
ASSET_cannons_core_tails_ginja_scene_vectors_02
};

NJS_TEX cannons_core_tails_ginja_scene_texcoords_02[32] = {
ASSET_cannons_core_tails_ginja_scene_texcoords_02
};

GJS_ARRAY cannons_core_tails_o_spring_vertex_components_02[4] = {
#include "assets/stg36D/cannons_core_tails_o_spring_vertex_components_02.inc"
    { cannons_core_tails_o_spring_vertex_components_02_fields_0(cannons_core_tails_ginja_scene_points_02) },
    { cannons_core_tails_o_spring_vertex_components_02_fields_1(cannons_core_tails_ginja_scene_vectors_02) },
    { cannons_core_tails_o_spring_vertex_components_02_fields_2(cannons_core_tails_ginja_scene_texcoords_02) },
    { cannons_core_tails_o_spring_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_03[10] = {
ASSET_cannons_core_tails_ginja_scene_ginja_materials_03
};

Uint8 cannons_core_tails_o_spring_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_o_spring_display_list_02
};

GJS_MESHSET cannons_core_tails_o_spring_opaque_mesh_sets_02[1] = {
#include "assets/stg36D/cannons_core_tails_o_spring_opaque_mesh_sets_02.inc"
    { cannons_core_tails_o_spring_opaque_mesh_sets_02_fields_0(cannons_core_tails_ginja_scene_ginja_materials_03, cannons_core_tails_o_spring_display_list_02) },
};

GJS_MODEL CannonsCoreTailsOSpringModel_06 = {
#include "assets/stg36D/CannonsCoreTailsOSpringModel_06.inc"
    CannonsCoreTailsOSpringModel_06_fields_0(cannons_core_tails_o_spring_vertex_components_02, NULL, cannons_core_tails_o_spring_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg36D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&CannonsCoreTailsOSpringModel_06, &SpringGjObj2, NULL)
};

NJS_POINT3 cannons_core_tails_ginja_scene_points_03[18] = {
ASSET_cannons_core_tails_ginja_scene_points_03
};

NJS_VECTOR cannons_core_tails_ginja_scene_vectors_03[18] = {
ASSET_cannons_core_tails_ginja_scene_vectors_03
};

NJS_TEX cannons_core_tails_ginja_scene_texcoords_03[80] = {
ASSET_cannons_core_tails_ginja_scene_texcoords_03
};

GJS_ARRAY CannonsCoreTailsOSpringVertexArrays_01[4] = {
#include "assets/stg36D/CannonsCoreTailsOSpringVertexArrays_01.inc"
    { CannonsCoreTailsOSpringVertexArrays_01_fields_0(cannons_core_tails_ginja_scene_points_03) },
    { CannonsCoreTailsOSpringVertexArrays_01_fields_1(cannons_core_tails_ginja_scene_vectors_03) },
    { CannonsCoreTailsOSpringVertexArrays_01_fields_2(cannons_core_tails_ginja_scene_texcoords_03) },
    { CannonsCoreTailsOSpringVertexArrays_01_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_04[10] = {
ASSET_cannons_core_tails_ginja_scene_ginja_materials_04
};

Uint8 cannons_core_tails_o_spring_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_o_spring_display_list_03
};

GJS_MESHSET CannonsCoreTailsOSpringMeshSets_01[1] = {
#include "assets/stg36D/CannonsCoreTailsOSpringMeshSets_01.inc"
    { CannonsCoreTailsOSpringMeshSets_01_fields_0(cannons_core_tails_ginja_scene_ginja_materials_04, cannons_core_tails_o_spring_display_list_03) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg36D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(CannonsCoreTailsOSpringVertexArrays_01, NULL, CannonsCoreTailsOSpringMeshSets_01, NULL)
};

NJS_POINT3 cannons_core_tails_ginja_scene_points_04[18] = {
ASSET_cannons_core_tails_ginja_scene_points_04
};

NJS_VECTOR cannons_core_tails_ginja_scene_vectors_04[18] = {
ASSET_cannons_core_tails_ginja_scene_vectors_04
};

NJS_TEX cannons_core_tails_ginja_scene_texcoords_04[60] = {
ASSET_cannons_core_tails_ginja_scene_texcoords_04
};

GJS_ARRAY cannons_core_tails_o_spring_vertex_components_03[4] = {
#include "assets/stg36D/cannons_core_tails_o_spring_vertex_components_03.inc"
    { cannons_core_tails_o_spring_vertex_components_03_fields_0(cannons_core_tails_ginja_scene_points_04) },
    { cannons_core_tails_o_spring_vertex_components_03_fields_1(cannons_core_tails_ginja_scene_vectors_04) },
    { cannons_core_tails_o_spring_vertex_components_03_fields_2(cannons_core_tails_ginja_scene_texcoords_04) },
    { cannons_core_tails_o_spring_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_05[10] = {
ASSET_cannons_core_tails_ginja_scene_ginja_materials_05
};

GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_06[1] = {
ASSET_cannons_core_tails_ginja_scene_ginja_materials_06
};

Uint8 cannons_core_tails_o_spring_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_o_spring_display_list_04
};

Uint8 cannons_core_tails_o_spring_display_list_01_02[224] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_o_spring_display_list_01_02
};

GJS_MESHSET cannons_core_tails_o_spring_opaque_mesh_sets_03[2] = {
#include "assets/stg36D/cannons_core_tails_o_spring_opaque_mesh_sets_03.inc"
    { cannons_core_tails_o_spring_opaque_mesh_sets_03_fields_0(cannons_core_tails_ginja_scene_ginja_materials_05, cannons_core_tails_o_spring_display_list_04) },
    { cannons_core_tails_o_spring_opaque_mesh_sets_03_fields_1(cannons_core_tails_ginja_scene_ginja_materials_06, cannons_core_tails_o_spring_display_list_01_02) },
};

GJS_MODEL CannonsCoreTailsOSpringModel_07 = {
#include "assets/stg36D/CannonsCoreTailsOSpringModel_07.inc"
    CannonsCoreTailsOSpringModel_07_fields_0(cannons_core_tails_o_spring_vertex_components_03, NULL, cannons_core_tails_o_spring_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg36D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&CannonsCoreTailsOSpringModel_07, NULL, NULL)
};

NJS_POINT3 cannons_core_tails_ginja_scene_points_05[16] = {
ASSET_cannons_core_tails_ginja_scene_points_05
};

NJS_VECTOR cannons_core_tails_ginja_scene_vectors_05[16] = {
ASSET_cannons_core_tails_ginja_scene_vectors_05
};

NJS_TEX cannons_core_tails_ginja_scene_texcoords_05[32] = {
ASSET_cannons_core_tails_ginja_scene_texcoords_05
};

GJS_ARRAY cannons_core_tails_o_spring_vertex_components_04[4] = {
#include "assets/stg36D/cannons_core_tails_o_spring_vertex_components_04.inc"
    { cannons_core_tails_o_spring_vertex_components_04_fields_0(cannons_core_tails_ginja_scene_points_05) },
    { cannons_core_tails_o_spring_vertex_components_04_fields_1(cannons_core_tails_ginja_scene_vectors_05) },
    { cannons_core_tails_o_spring_vertex_components_04_fields_2(cannons_core_tails_ginja_scene_texcoords_05) },
    { cannons_core_tails_o_spring_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_07[10] = {
ASSET_cannons_core_tails_ginja_scene_ginja_materials_07
};

Uint8 cannons_core_tails_o_spring_display_list_05[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_o_spring_display_list_05
};

GJS_MESHSET cannons_core_tails_o_spring_opaque_mesh_sets_04[1] = {
#include "assets/stg36D/cannons_core_tails_o_spring_opaque_mesh_sets_04.inc"
    { cannons_core_tails_o_spring_opaque_mesh_sets_04_fields_0(cannons_core_tails_ginja_scene_ginja_materials_07, cannons_core_tails_o_spring_display_list_05) },
};

GJS_MODEL CannonsCoreTailsOSpringModel_08 = {
#include "assets/stg36D/CannonsCoreTailsOSpringModel_08.inc"
    CannonsCoreTailsOSpringModel_08_fields_0(cannons_core_tails_o_spring_vertex_components_04, NULL, cannons_core_tails_o_spring_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg36D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&CannonsCoreTailsOSpringModel_08, &SpringGjObj1, NULL)
};

NJS_POINT3 cannons_core_tails_ginja_scene_points_06[14] = {
ASSET_cannons_core_tails_ginja_scene_points_06
};

NJS_VECTOR cannons_core_tails_ginja_scene_vectors_06[14] = {
ASSET_cannons_core_tails_ginja_scene_vectors_06
};

NJS_TEX cannons_core_tails_ginja_scene_texcoords_06[60] = {
ASSET_cannons_core_tails_ginja_scene_texcoords_06
};

GJS_ARRAY CannonsCoreTailsOSpringVertexArrays_02[4] = {
#include "assets/stg36D/CannonsCoreTailsOSpringVertexArrays_02.inc"
    { CannonsCoreTailsOSpringVertexArrays_02_fields_0(cannons_core_tails_ginja_scene_points_06) },
    { CannonsCoreTailsOSpringVertexArrays_02_fields_1(cannons_core_tails_ginja_scene_vectors_06) },
    { CannonsCoreTailsOSpringVertexArrays_02_fields_2(cannons_core_tails_ginja_scene_texcoords_06) },
    { CannonsCoreTailsOSpringVertexArrays_02_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_ginja_scene_ginja_materials_08[10] = {
ASSET_cannons_core_tails_ginja_scene_ginja_materials_08
};

Uint8 cannons_core_tails_o_spring_display_list_06[224] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_o_spring_display_list_06
};

GJS_MESHSET CannonsCoreTailsOSpringMeshSets_02[1] = {
#include "assets/stg36D/CannonsCoreTailsOSpringMeshSets_02.inc"
    { CannonsCoreTailsOSpringMeshSets_02_fields_0(cannons_core_tails_ginja_scene_ginja_materials_08, cannons_core_tails_o_spring_display_list_06) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg36D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(CannonsCoreTailsOSpringVertexArrays_02, NULL, CannonsCoreTailsOSpringMeshSets_02, NULL)
};

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg36D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
