#include <STAGE/stg28_pyramid_cave/scene_vertex_streams.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/c_colli/ccl_info.h>

struct task;

typedef NJS_VECTOR Vec;
typedef struct {
    char p[12];
    CCL_INFO *info;
} Collision;
typedef struct {
    signed char mode;
    char p[7];
    int angle[3];
    Vec pos;
    Vec scale;
    Collision *ccl;
} Work;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[24];
    Work *work;
    char r[20];
    int timer;
} Task;
extern unsigned sa2GameState[32];
extern Work *playertwp[];
extern CCL_INFO pyramid_cave_ninja_vertex_assets_collision_shapes[1];
extern f32 pyramid_cave_chimney_sound_max_distance;
extern s32 pyramid_cave_ninja_vertex_assets_signed_words_1[];
extern s32 pyramid_cave_ninja_vertex_assets_signed_words_2;
extern s32 pyramid_cave_ninja_vertex_assets_signed_words_3;
extern NJS_TEXLIST *pyramid_cave_ninja_vertex_assets_texture_lists_1[];
extern NJS_TEXLIST *pyramid_cave_ninja_vertex_assets_texture_lists_2[];
extern NJS_CNK_MODEL *pyramid_cave_ninja_vertex_assets_chunk_model_table_1[];
extern NJS_CNK_MODEL *pyramid_cave_ninja_vertex_assets_chunk_model_table_2[];
extern int CheckRangeOut(Task *);
extern int rand(void);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
extern void SE_CallV2_Timer(int, Task *, int, short, int, Vec *);
extern void SE_CallAtPoint(int, int, int, short, Vec *);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void SaveControl3D(void);
extern void OnControl3D(int);
extern void gjSetChunkBlendFlags(int);
extern void __njColorBlendingMode(int, int);
extern void LoadControl3D(void);
extern void njEnableFog(void);
void ObjectChimneyDest(Task *);
void ObjectChimneyExec(Task *);
void ObjectChimneyDisp(Task *);
void ObjectChimney(struct task *tp)
{
    Task *t = (Task *)tp;
    if (!CheckRangeOut(t)) {
        t->disp = ObjectChimneyDisp;
        t->exec = ObjectChimneyExec;
        t->dest = ObjectChimneyDest;
        t->timer = 0;
        t->work->mode = 0;
        CCL_Init(t, pyramid_cave_ninja_vertex_assets_collision_shapes, 1, 4);
        t->work->ccl->info->center.y *= 1.0f + t->work->scale.x;
        t->work->ccl->info->a *= 1.0f + t->work->scale.x;
        t->work->ccl->info->b *= 1.0f + t->work->scale.x;
    }
}

void ObjectChimneyDest(Task *t)
{
}

void ObjectChimneyExec(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        CCL_Entry(t);
        if (t->work->mode == 1 && !(sa2GameState[31] & 1)) {
            if (++t->timer == 10) {
                t->work->mode = 0;
                t->timer = 0;
            }
        }
        if (t->work->mode == 1) {
            Vec p = w->pos;
            p.y += 120.0f;
            if (njDistanceP2P(&playertwp[0]->pos, &p) < pyramid_cave_chimney_sound_max_distance)
                SE_CallV2_Timer(13, t, 1, (short)pyramid_cave_ninja_vertex_assets_signed_words_3,
                                15, &p);
        }
        if (t->work->mode == 0) {
            if ((1.0f / 32768.0f) * (float)rand() < 1.0f / 300.0f) {
                Vec p = w->pos;
                p.y += 120.0f;
                t->work->mode = 1;
                t->timer = 0;
                if (njDistanceP2P(&playertwp[0]->pos, &p) <
                    pyramid_cave_chimney_sound_max_distance)
                    SE_CallAtPoint(12, 0, 0, (short)pyramid_cave_ninja_vertex_assets_signed_words_2,
                                   &p);
            }
        }
    }
}

void ObjectChimneyDisp(Task *t)
{
    Work *w = t->work;
    Vec p;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->angle[1]);
    if (t->work->mode == 1) {
        njSetTexture(pyramid_cave_ninja_vertex_assets_texture_lists_1
                         [pyramid_cave_ninja_vertex_assets_signed_words_1[t->timer]]);
        DrawUniformScaledChunkModel(pyramid_cave_ninja_vertex_assets_chunk_model_table_1
                                        [pyramid_cave_ninja_vertex_assets_signed_words_1[t->timer]],
                                    1.0f + t->work->scale.x);
        njTranslate(0, 0.0f, 110.0f, 0.0f);
        njGetTranslation(0, &p);
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&p);
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x900);
        njSetTexture(pyramid_cave_ninja_vertex_assets_texture_lists_2[t->timer]);
        DrawUniformScaledChunkModel(pyramid_cave_ninja_vertex_assets_chunk_model_table_2[t->timer],
                                    1.0f + t->work->scale.x);
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadControl3D();
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    } else {
        njSetTexture(pyramid_cave_ninja_vertex_assets_texture_lists_1[0]);
        DrawUniformScaledChunkModel(pyramid_cave_ninja_vertex_assets_chunk_model_table_1[0],
                                    1.0f + t->work->scale.x);
    }
    njPopMatrixEx();
}

#include "assets/stg28D/ninja_vertex_assets_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[56];
    Uint32 end;
} CnkDiffuseStream56;
size_assert(CnkDiffuseStream56, 908);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
size_assert(CnkDiffuseStream58, 940);
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_1_names[2];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_1;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_1_polygon_list[322];
extern CnkDiffuseStream56 pyramid_cave_ninja_vertex_assets_vertex_list_1;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_1;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_2_names[2];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_2;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_2_polygon_list[322];
extern CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_2;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_3_names[2];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_3;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_3_polygon_list[322];
extern CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_3;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_3;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_4_names[2];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_4;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_4_polygon_list[322];
extern CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_4;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_4;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_5_names[2];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_5;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_5_polygon_list[322];
extern CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_5;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_5;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_6_names[2];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_6;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_6_polygon_list[322];
extern CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_6;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_6;
extern char pyramid_cave_kd_pc_baku1_label_1[12];
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_7_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_7;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_7_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_7;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_7;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_8_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_8;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_8_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_8;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_8;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_9_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_9;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_9_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_9;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_9;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_10_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_10;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_10_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_10;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_10;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_11_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_11;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_11_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_11;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_11;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_12_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_12;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_12_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_12;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_12;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_13_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_13;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_13_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_13;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_13;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_14_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_14;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_14_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_14;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_14;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_15_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_15;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_15_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_15;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_15;
extern NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_16_names[1];
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_16;
extern Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_16_polygon_list[26];
extern CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_16;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_16;
extern char pyramid_cave_kd_pc_eggentotu1_label_2[17];
extern char pyramid_cave_kd_pc_eggentotu2_label_1[17];

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_1_names[2] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_1_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_1_names_fields_0(
        pyramid_cave_kd_pc_eggentotu1_label_2)},
    {pyramid_cave_ninja_vertex_assets_texture_list_1_names_fields_1(
        pyramid_cave_kd_pc_eggentotu2_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_1.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_1_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_1_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_1_polygon_list[322] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_1_polygon_list};

CnkDiffuseStream56 pyramid_cave_ninja_vertex_assets_vertex_list_1 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_1};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_1.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_1_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_1,
        pyramid_cave_ninja_vertex_assets_chunk_model_1_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_2_names[2] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_2_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_2_names_fields_0(
        pyramid_cave_kd_pc_eggentotu1_label_2)},
    {pyramid_cave_ninja_vertex_assets_texture_list_2_names_fields_1(
        pyramid_cave_kd_pc_eggentotu2_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_2.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_2_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_2_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_2_polygon_list[322] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_2_polygon_list};

CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_2 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_2};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_2.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_2_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_2,
        pyramid_cave_ninja_vertex_assets_chunk_model_2_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_3_names[2] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_3_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_3_names_fields_0(
        pyramid_cave_kd_pc_eggentotu1_label_2)},
    {pyramid_cave_ninja_vertex_assets_texture_list_3_names_fields_1(
        pyramid_cave_kd_pc_eggentotu2_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_3.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_3_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_3_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_3_polygon_list[322] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_3_polygon_list};

CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_3 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_3};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_3.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_3_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_3,
        pyramid_cave_ninja_vertex_assets_chunk_model_3_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_4_names[2] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_4_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_4_names_fields_0(
        pyramid_cave_kd_pc_eggentotu1_label_2)},
    {pyramid_cave_ninja_vertex_assets_texture_list_4_names_fields_1(
        pyramid_cave_kd_pc_eggentotu2_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_4 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_4.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_4_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_4_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_4_polygon_list[322] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_4_polygon_list};

CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_4 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_4};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_4 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_4.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_4_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_4,
        pyramid_cave_ninja_vertex_assets_chunk_model_4_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_5_names[2] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_5_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_5_names_fields_0(
        pyramid_cave_kd_pc_eggentotu1_label_2)},
    {pyramid_cave_ninja_vertex_assets_texture_list_5_names_fields_1(
        pyramid_cave_kd_pc_eggentotu2_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_5 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_5.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_5_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_5_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_5_polygon_list[322] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_5_polygon_list};

CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_5 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_5};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_5 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_5.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_5_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_5,
        pyramid_cave_ninja_vertex_assets_chunk_model_5_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_6_names[2] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_6_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_6_names_fields_0(
        pyramid_cave_kd_pc_eggentotu1_label_2)},
    {pyramid_cave_ninja_vertex_assets_texture_list_6_names_fields_1(
        pyramid_cave_kd_pc_eggentotu2_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_6 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_6.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_6_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_6_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_6_polygon_list[322] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_6_polygon_list};

CnkDiffuseStream58 pyramid_cave_ninja_vertex_assets_vertex_list_6 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_6};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_6 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_6.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_6_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_6,
        pyramid_cave_ninja_vertex_assets_chunk_model_6_polygon_list)};

char pyramid_cave_kd_pc_baku1_label_1[12] __attribute__((aligned(4))) = "kd_pc_baku1";

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_7_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_7_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_7_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_7 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_7.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_7_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_7_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_7_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_7_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_7 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_7};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_7 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_7.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_7_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_7,
        pyramid_cave_ninja_vertex_assets_chunk_model_7_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_8_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_8_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_8_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_8 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_8.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_8_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_8_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_8_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_8_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_8 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_8};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_8 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_8.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_8_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_8,
        pyramid_cave_ninja_vertex_assets_chunk_model_8_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_9_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_9_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_9_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_9 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_9.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_9_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_9_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_9_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_9_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_9 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_9};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_9 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_9.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_9_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_9,
        pyramid_cave_ninja_vertex_assets_chunk_model_9_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_10_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_10_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_10_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_10 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_10.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_10_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_10_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_10_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_10_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_10 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_10};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_10 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_10.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_10_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_10,
        pyramid_cave_ninja_vertex_assets_chunk_model_10_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_11_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_11_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_11_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_11 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_11.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_11_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_11_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_11_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_11_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_11 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_11};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_11 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_11.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_11_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_11,
        pyramid_cave_ninja_vertex_assets_chunk_model_11_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_12_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_12_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_12_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_12 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_12.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_12_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_12_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_12_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_12_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_12 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_12};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_12 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_12.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_12_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_12,
        pyramid_cave_ninja_vertex_assets_chunk_model_12_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_13_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_13_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_13_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_13 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_13.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_13_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_13_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_13_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_13_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_13 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_13};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_13 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_13.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_13_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_13,
        pyramid_cave_ninja_vertex_assets_chunk_model_13_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_14_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_14_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_14_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_14 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_14.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_14_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_14_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_14_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_14_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_14 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_14};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_14 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_14.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_14_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_14,
        pyramid_cave_ninja_vertex_assets_chunk_model_14_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_15_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_15_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_15_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_15 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_15.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_15_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_15_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_15_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_15_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_15 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_15};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_15 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_15.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_15_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_15,
        pyramid_cave_ninja_vertex_assets_chunk_model_15_polygon_list)};

NJS_TEXNAME pyramid_cave_ninja_vertex_assets_texture_list_16_names[1] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_16_names.inc"
    {pyramid_cave_ninja_vertex_assets_texture_list_16_names_fields_0(
        pyramid_cave_kd_pc_baku1_label_1)},
};

NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_16 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_list_16.inc"
    pyramid_cave_ninja_vertex_assets_texture_list_16_fields_0(
        pyramid_cave_ninja_vertex_assets_texture_list_16_names)};

Sint16 pyramid_cave_ninja_vertex_assets_chunk_model_16_polygon_list[26] = {
    ASSET_pyramid_cave_ninja_vertex_assets_chunk_model_16_polygon_list};

CnkDiffuseStream4 pyramid_cave_ninja_vertex_assets_vertex_list_16 = {
    ASSET_pyramid_cave_ninja_vertex_assets_vertex_list_16};

NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_16 = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_chunk_model_16.inc"
    pyramid_cave_ninja_vertex_assets_chunk_model_16_fields_0(
        (Sint32 *)&pyramid_cave_ninja_vertex_assets_vertex_list_16,
        pyramid_cave_ninja_vertex_assets_chunk_model_16_polygon_list)};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"
#include "sa2b_types.h"

extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_1;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_3;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_3;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_4;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_4;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_5;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_5;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_6;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_6;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_7;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_7;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_8;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_8;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_9;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_9;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_10;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_10;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_11;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_11;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_12;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_12;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_13;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_13;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_14;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_14;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_15;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_15;
extern NJS_TEXLIST pyramid_cave_ninja_vertex_assets_texture_list_16;
extern NJS_CNK_MODEL pyramid_cave_ninja_vertex_assets_chunk_model_16;

NJS_CNK_MODEL *pyramid_cave_ninja_vertex_assets_chunk_model_table_1[6] = {
    &pyramid_cave_ninja_vertex_assets_chunk_model_1,
    &pyramid_cave_ninja_vertex_assets_chunk_model_2,
    &pyramid_cave_ninja_vertex_assets_chunk_model_3,
    &pyramid_cave_ninja_vertex_assets_chunk_model_4,
    &pyramid_cave_ninja_vertex_assets_chunk_model_5,
    &pyramid_cave_ninja_vertex_assets_chunk_model_6};

NJS_TEXLIST *pyramid_cave_ninja_vertex_assets_texture_lists_1[7] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_lists_1.inc"
    pyramid_cave_ninja_vertex_assets_texture_lists_1_fields_0(
        &pyramid_cave_ninja_vertex_assets_texture_list_1,
        &pyramid_cave_ninja_vertex_assets_texture_list_2,
        &pyramid_cave_ninja_vertex_assets_texture_list_3,
        &pyramid_cave_ninja_vertex_assets_texture_list_4,
        &pyramid_cave_ninja_vertex_assets_texture_list_5,
        &pyramid_cave_ninja_vertex_assets_texture_list_6),
};

NJS_CNK_MODEL *pyramid_cave_ninja_vertex_assets_chunk_model_table_2[10] = {
    &pyramid_cave_ninja_vertex_assets_chunk_model_7,
    &pyramid_cave_ninja_vertex_assets_chunk_model_8,
    &pyramid_cave_ninja_vertex_assets_chunk_model_9,
    &pyramid_cave_ninja_vertex_assets_chunk_model_10,
    &pyramid_cave_ninja_vertex_assets_chunk_model_11,
    &pyramid_cave_ninja_vertex_assets_chunk_model_12,
    &pyramid_cave_ninja_vertex_assets_chunk_model_13,
    &pyramid_cave_ninja_vertex_assets_chunk_model_14,
    &pyramid_cave_ninja_vertex_assets_chunk_model_15,
    &pyramid_cave_ninja_vertex_assets_chunk_model_16};

NJS_TEXLIST *pyramid_cave_ninja_vertex_assets_texture_lists_2[11] = {
#include "assets/stg28D/pyramid_cave_ninja_vertex_assets_texture_lists_2.inc"
    pyramid_cave_ninja_vertex_assets_texture_lists_2_fields_0(
        &pyramid_cave_ninja_vertex_assets_texture_list_7,
        &pyramid_cave_ninja_vertex_assets_texture_list_8,
        &pyramid_cave_ninja_vertex_assets_texture_list_9,
        &pyramid_cave_ninja_vertex_assets_texture_list_10,
        &pyramid_cave_ninja_vertex_assets_texture_list_11,
        &pyramid_cave_ninja_vertex_assets_texture_list_12,
        &pyramid_cave_ninja_vertex_assets_texture_list_13,
        &pyramid_cave_ninja_vertex_assets_texture_list_14,
        &pyramid_cave_ninja_vertex_assets_texture_list_15,
        &pyramid_cave_ninja_vertex_assets_texture_list_16),
};

s32 pyramid_cave_ninja_vertex_assets_signed_words_1[10] = {
    ASSET_pyramid_cave_ninja_vertex_assets_signed_words_1};

CCL_INFO pyramid_cave_ninja_vertex_assets_collision_shapes[1] = {
    ASSET_pyramid_cave_ninja_vertex_assets_collision_shapes};

s32 pyramid_cave_ninja_vertex_assets_signed_words_2 =
    ASSET_pyramid_cave_ninja_vertex_assets_signed_words_2;

s32 pyramid_cave_ninja_vertex_assets_signed_words_3 =
    ASSET_pyramid_cave_ninja_vertex_assets_signed_words_3;

f32 pyramid_cave_chimney_sound_max_distance = ASSET_lbl_28_data_8F79C;
