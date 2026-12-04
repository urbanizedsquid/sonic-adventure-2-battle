#include "assets/ChaoStgRace/al_race_scenery.inc"

#include "sa2b_types.h"
#include "samt/sonic/task.h"


/* task noop; ordinary typed source, no instruction payload. */
void ALO_RaceObjBoxDest(task *tp)
{
}


#include <chao/race/race_course_data.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
void AL_RaceBoxExecutor(task *);
void AL_RaceBoxDisplay(task *);
void ALO_RaceObjBoxDest(task *);
s32 CheckRangeOut(task *);
extern const CCL_INFO ChaostgraceRaceCourseObstacleCollisionShapes[2];
extern const f32 ChaostgraceRaceCourseObstacleFloatConstant_04;
void ALO_RaceObjBoxInit(task *tp)
{
    taskwk *work = tp->twp;
    tp->exec = AL_RaceBoxExecutor;
    tp->disp = AL_RaceBoxDisplay;
    tp->dest = ALO_RaceObjBoxDest;
    CCL_Init(tp, (CCL_INFO *)ChaostgraceRaceCourseObstacleCollisionShapes, 2, 4);
    work->scl.y = ChaostgraceRaceCourseObstacleFloatConstant_04;
    work->scl.z = ChaostgraceRaceCourseObstacleFloatConstant_04;
    work->ang.x = 0;
    work->ang.z = 0;
}

void ALO_RaceSceneryExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) work->ang.z += 0x2000;
}

#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njdraw.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_runtime_api.h>
extern NJS_CNK_OBJECT *RaceNeutralSceneryObjects[14];
extern NJS_CNK_OBJECT *RaceHeroSceneryObjects[11];
extern NJS_CNK_OBJECT *RaceDarkSceneryObjects[7];
extern NJS_TEXLIST texlist_al_race_obj_n_tex;
extern NJS_TEXLIST texlist_al_race_obj_h_tex;
extern NJS_TEXLIST texlist_al_race_obj_d_tex;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
void constant_material_set(f32, f32, f32, f32);
void ApplyIndexedLight(s32);
void gjDrawWorldBillboard(NJS_SPRITE *, s32, s32);
void njCnkDrawDirectModel(NJS_CNK_MODEL *);
static_assert(offsetof(taskwk, ang.x) == 8);
static_assert(offsetof(taskwk, ang.y) == 0xC);
static_assert(offsetof(taskwk, ang.z) == 0x10);
static_assert(offsetof(taskwk, scl.x) == 0x20);
void AL_RaceDrawSceneryHighlight(taskwk *work, NJS_CNK_OBJECT *node, NJS_TEXLIST *textures, int frame)
{

    NJS_POINT3 *position = &work->pos;
    NJS_SPRITE sprite;
    float scale = 0.22f + 0.02f * njSin(work->ang.z);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    sprite.tlist = textures;
    sprite.tanim = RaceScenerySpriteFrames;
    sprite.ang = 0;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = 0.0f;
    sprite.p.y = 0.0f;
    sprite.p.z = 0.0f;
    njPushMatrixEx();
    njTranslateEx(&node->pos);
    gjDrawWorldBillboard(&sprite, frame, 48);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void ALO_RaceSceneryDisplayDelayed(task *tp)
{
    register NJS_CNK_OBJECT *node_a;
    register NJS_CNK_OBJECT *node_b;
    taskwk *work = tp->twp;
    int kind;
    float scale = 1.0f + work->scl.x;
    if (AL_IsOnScreen(tp, 10.0f))
    {
        ApplyIndexedLight(playerActiveStageLightIndex);
        switch (AL_GetRaceResultChoice()->courseEnvironment)
        {
        case 0:
            kind = work->ang.x % 14;
            njSetTexture(&texlist_al_race_obj_n_tex);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y);
            njScale(0, scale, scale, scale);
            if (kind == 0)
            {
                node_a = RaceNeutralSceneryObjects[kind]->child;
                while (node_a)
                {
                    AL_RaceDrawSceneryHighlight(work, node_a, &texlist_al_race_obj_n_tex, 0);
                    node_a = node_a->sibling;
                }
            }
            njPopMatrixEx();
            break;
        case 1:
            kind = work->ang.x % 11;
            njSetTexture(&texlist_al_race_obj_h_tex);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y);
            njScale(0, scale, scale, scale);
            if (kind == 0)
            {
                node_b = RaceHeroSceneryObjects[kind]->child;
                while (node_b)
                {
                    AL_RaceDrawSceneryHighlight(work, node_b, &texlist_al_race_obj_h_tex, 1);
                    node_b = node_b->sibling;
                }
            }
            njPopMatrixEx();
            break;
        case 2:
            break;
        }
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void ALO_RaceSceneryDisplay(task *tp)
{
    taskwk *work = tp->twp;
    int kind;
    float scale = 1.0f + work->scl.x;
    ApplyIndexedLight(playerActiveStageLightIndex);
    switch (AL_GetRaceResultChoice()->courseEnvironment)
    {
    case 0:
        kind = work->ang.x % 14;
        njSetTexture(&texlist_al_race_obj_n_tex);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njScale(0, scale, scale, scale);
        njCnkDrawDirectModel(RaceNeutralSceneryObjects[kind % 14]->model);
        njPopMatrixEx();
        break;
    case 1:
        kind = work->ang.x % 11;
        njSetTexture(&texlist_al_race_obj_h_tex);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njScale(0, scale, scale, scale);
        njCnkDrawDirectModel(RaceHeroSceneryObjects[kind % 11]->model);
        njPopMatrixEx();
        break;
    case 2:
        kind = work->ang.x % 7;
        njSetTexture(&texlist_al_race_obj_d_tex);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njScale(0, scale, scale, scale);
        njCnkDrawDirectModel(RaceDarkSceneryObjects[kind % 7]->model);
        njPopMatrixEx();
        break;
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}


#include <samt/core.h>
#include <samt/sonic/task.h>

extern void ALO_RaceSceneryExecutor(task *tp);
extern void ALO_RaceSceneryDisplay(task *tp);
extern void ALO_RaceSceneryDisplayDelayed(task *tp);

void ALO_RaceSceneryDest(task *tp)
{
}

void ALO_RaceSceneryInit(task *tp)
{
    taskwk *work = tp->twp;
    tp->exec = ALO_RaceSceneryExecutor;
    tp->disp = ALO_RaceSceneryDisplay;
    tp->disp_dely = ALO_RaceSceneryDisplayDelayed;
    tp->dest = ALO_RaceSceneryDest;
    work->ang.x &= 0xFFFF;
}

/* The scenery renderer selects these original chunk object sets. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL) == 24 ? 1 : -1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT) == 56 ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse_argb;
} ChunkVertexColor;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} ChunkVertexNormal;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Uint32 ninja_flags;
} ChunkVertexNormalFlags;

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips4;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_01;
typedef char StreamSize_plist_al_race_obj_n_01[sizeof(ChunkStream_plist_al_race_obj_n_01) == 220 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[28];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_01;
typedef char StreamSize_vlist_al_race_obj_n_01[sizeof(ChunkStream_vlist_al_race_obj_n_01) == 460 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips4;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_02;
typedef char StreamSize_plist_al_race_obj_n_02[sizeof(ChunkStream_plist_al_race_obj_n_02) == 220 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[28];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_02;
typedef char StreamSize_vlist_al_race_obj_n_02[sizeof(ChunkStream_vlist_al_race_obj_n_02) == 460 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[157];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_03;
typedef char StreamSize_plist_al_race_obj_n_03[sizeof(ChunkStream_plist_al_race_obj_n_03) == 340 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[30];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_03;
typedef char StreamSize_vlist_al_race_obj_n_03[sizeof(ChunkStream_vlist_al_race_obj_n_03) == 492 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[131];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[183];
    } strips5;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_04;
typedef char StreamSize_plist_al_race_obj_n_04[sizeof(ChunkStream_plist_al_race_obj_n_04) == 672 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[46];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_04;
typedef char StreamSize_vlist_al_race_obj_n_04[sizeof(ChunkStream_vlist_al_race_obj_n_04) == 748 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[243];
    } strips4;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_05;
typedef char StreamSize_plist_al_race_obj_n_05[sizeof(ChunkStream_plist_al_race_obj_n_05) == 576 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[40];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_05;
typedef char StreamSize_vlist_al_race_obj_n_05[sizeof(ChunkStream_vlist_al_race_obj_n_05) == 652 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_00_node_03;
typedef char StreamSize_plist_al_race_obj_n_00_node_03[sizeof(ChunkStream_plist_al_race_obj_n_00_node_03) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_00_node_03;
typedef char StreamSize_vlist_al_race_obj_n_00_node_03[sizeof(ChunkStream_vlist_al_race_obj_n_00_node_03) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_00_node_02;
typedef char StreamSize_plist_al_race_obj_n_00_node_02[sizeof(ChunkStream_plist_al_race_obj_n_00_node_02) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_00_node_02;
typedef char StreamSize_vlist_al_race_obj_n_00_node_02[sizeof(ChunkStream_vlist_al_race_obj_n_00_node_02) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_00_node_01;
typedef char StreamSize_plist_al_race_obj_n_00_node_01[sizeof(ChunkStream_plist_al_race_obj_n_00_node_01) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_00_node_01;
typedef char StreamSize_vlist_al_race_obj_n_00_node_01[sizeof(ChunkStream_vlist_al_race_obj_n_00_node_01) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[17];
    } strips1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[17];
    } strips3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips6;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_00;
typedef char StreamSize_plist_al_race_obj_n_00[sizeof(ChunkStream_plist_al_race_obj_n_00) == 200 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[27];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_00;
typedef char StreamSize_vlist_al_race_obj_n_00[sizeof(ChunkStream_vlist_al_race_obj_n_00) == 444 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[197];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_06;
typedef char StreamSize_plist_al_race_obj_n_06[sizeof(ChunkStream_plist_al_race_obj_n_06) == 1008 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[60];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_06;
typedef char StreamSize_vlist_al_race_obj_n_06[sizeof(ChunkStream_vlist_al_race_obj_n_06) == 972 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[197];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_07;
typedef char StreamSize_plist_al_race_obj_n_07[sizeof(ChunkStream_plist_al_race_obj_n_07) == 1008 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[60];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_07;
typedef char StreamSize_vlist_al_race_obj_n_07[sizeof(ChunkStream_vlist_al_race_obj_n_07) == 972 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[197];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_08;
typedef char StreamSize_plist_al_race_obj_n_08[sizeof(ChunkStream_plist_al_race_obj_n_08) == 1008 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[60];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_08;
typedef char StreamSize_vlist_al_race_obj_n_08[sizeof(ChunkStream_vlist_al_race_obj_n_08) == 972 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_09;
typedef char StreamSize_plist_al_race_obj_n_09[sizeof(ChunkStream_plist_al_race_obj_n_09) == 988 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[61];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_09;
typedef char StreamSize_vlist_al_race_obj_n_09[sizeof(ChunkStream_vlist_al_race_obj_n_09) == 988 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[205];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_10;
typedef char StreamSize_plist_al_race_obj_n_10[sizeof(ChunkStream_plist_al_race_obj_n_10) == 1016 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[63];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_10;
typedef char StreamSize_vlist_al_race_obj_n_10[sizeof(ChunkStream_vlist_al_race_obj_n_10) == 1020 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[211];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_11;
typedef char StreamSize_plist_al_race_obj_n_11[sizeof(ChunkStream_plist_al_race_obj_n_11) == 1028 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[61];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_11;
typedef char StreamSize_vlist_al_race_obj_n_11[sizeof(ChunkStream_vlist_al_race_obj_n_11) == 988 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[127];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[77];
    } strips3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[31];
    } strips6;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_12;
typedef char StreamSize_plist_al_race_obj_n_12[sizeof(ChunkStream_plist_al_race_obj_n_12) == 520 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[32];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_12;
typedef char StreamSize_vlist_al_race_obj_n_12[sizeof(ChunkStream_vlist_al_race_obj_n_12) == 524 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[51];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[127];
    } strips4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips10;
    Uint16 end;
} ChunkStream_plist_al_race_obj_n_13;
typedef char StreamSize_plist_al_race_obj_n_13[sizeof(ChunkStream_plist_al_race_obj_n_13) == 564 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[32];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_n_13;
typedef char StreamSize_vlist_al_race_obj_n_13[sizeof(ChunkStream_vlist_al_race_obj_n_13) == 524 ? 1 : -1];


ChunkStream_plist_al_race_obj_n_01 plist_al_race_obj_n_01 = {
ASSET_plist_al_race_obj_n_01
};

ChunkStream_vlist_al_race_obj_n_01 vlist_al_race_obj_n_01 = {
ASSET_vlist_al_race_obj_n_01
};

NJS_CNK_MODEL model_al_race_obj_n_01 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_01.inc"
    model_al_race_obj_n_01_fields_0((Sint32 *)&vlist_al_race_obj_n_01, (Sint16 *)&plist_al_race_obj_n_01)
};

NJS_CNK_OBJECT object_al_race_obj_n_01 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_01.inc"
    object_al_race_obj_n_01_fields_0(&model_al_race_obj_n_01, 0, 0)
};

ChunkStream_plist_al_race_obj_n_02 plist_al_race_obj_n_02 = {
ASSET_plist_al_race_obj_n_02
};

ChunkStream_vlist_al_race_obj_n_02 vlist_al_race_obj_n_02 = {
ASSET_vlist_al_race_obj_n_02
};

NJS_CNK_MODEL model_al_race_obj_n_02 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_02.inc"
    model_al_race_obj_n_02_fields_0((Sint32 *)&vlist_al_race_obj_n_02, (Sint16 *)&plist_al_race_obj_n_02)
};

NJS_CNK_OBJECT object_al_race_obj_n_02 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_02.inc"
    object_al_race_obj_n_02_fields_0(&model_al_race_obj_n_02, 0, 0)
};

ChunkStream_plist_al_race_obj_n_03 plist_al_race_obj_n_03 = {
ASSET_plist_al_race_obj_n_03
};

ChunkStream_vlist_al_race_obj_n_03 vlist_al_race_obj_n_03 = {
ASSET_vlist_al_race_obj_n_03
};

NJS_CNK_MODEL model_al_race_obj_n_03 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_03.inc"
    model_al_race_obj_n_03_fields_0((Sint32 *)&vlist_al_race_obj_n_03, (Sint16 *)&plist_al_race_obj_n_03)
};

NJS_CNK_OBJECT object_al_race_obj_n_03 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_03.inc"
    object_al_race_obj_n_03_fields_0(&model_al_race_obj_n_03, 0, 0)
};

ChunkStream_plist_al_race_obj_n_04 plist_al_race_obj_n_04 = {
ASSET_plist_al_race_obj_n_04
};

ChunkStream_vlist_al_race_obj_n_04 vlist_al_race_obj_n_04 = {
ASSET_vlist_al_race_obj_n_04
};

NJS_CNK_MODEL model_al_race_obj_n_04 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_04.inc"
    model_al_race_obj_n_04_fields_0((Sint32 *)&vlist_al_race_obj_n_04, (Sint16 *)&plist_al_race_obj_n_04)
};

NJS_CNK_OBJECT object_al_race_obj_n_04 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_04.inc"
    object_al_race_obj_n_04_fields_0(&model_al_race_obj_n_04, 0, 0)
};

ChunkStream_plist_al_race_obj_n_05 plist_al_race_obj_n_05 = {
ASSET_plist_al_race_obj_n_05
};

ChunkStream_vlist_al_race_obj_n_05 vlist_al_race_obj_n_05 = {
ASSET_vlist_al_race_obj_n_05
};

NJS_CNK_MODEL model_al_race_obj_n_05 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_05.inc"
    model_al_race_obj_n_05_fields_0((Sint32 *)&vlist_al_race_obj_n_05, (Sint16 *)&plist_al_race_obj_n_05)
};

NJS_CNK_OBJECT object_al_race_obj_n_05 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_05.inc"
    object_al_race_obj_n_05_fields_0(&model_al_race_obj_n_05, 0, 0)
};

ChunkStream_plist_al_race_obj_n_00_node_03 plist_al_race_obj_n_00_node_03 = {
ASSET_plist_al_race_obj_n_00_node_03
};

ChunkStream_vlist_al_race_obj_n_00_node_03 vlist_al_race_obj_n_00_node_03 = {
ASSET_vlist_al_race_obj_n_00_node_03
};

NJS_CNK_MODEL model_al_race_obj_n_00_node_03 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_00_node_03.inc"
    model_al_race_obj_n_00_node_03_fields_0((Sint32 *)&vlist_al_race_obj_n_00_node_03, (Sint16 *)&plist_al_race_obj_n_00_node_03)
};

NJS_CNK_OBJECT object_al_race_obj_n_00_node_03 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_00_node_03.inc"
    object_al_race_obj_n_00_node_03_fields_0(&model_al_race_obj_n_00_node_03, 0, 0)
};

ChunkStream_plist_al_race_obj_n_00_node_02 plist_al_race_obj_n_00_node_02 = {
ASSET_plist_al_race_obj_n_00_node_02
};

ChunkStream_vlist_al_race_obj_n_00_node_02 vlist_al_race_obj_n_00_node_02 = {
ASSET_vlist_al_race_obj_n_00_node_02
};

NJS_CNK_MODEL model_al_race_obj_n_00_node_02 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_00_node_02.inc"
    model_al_race_obj_n_00_node_02_fields_0((Sint32 *)&vlist_al_race_obj_n_00_node_02, (Sint16 *)&plist_al_race_obj_n_00_node_02)
};

NJS_CNK_OBJECT object_al_race_obj_n_00_node_02 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_00_node_02.inc"
    object_al_race_obj_n_00_node_02_fields_0(&model_al_race_obj_n_00_node_02, 0, &object_al_race_obj_n_00_node_03)
};

ChunkStream_plist_al_race_obj_n_00_node_01 plist_al_race_obj_n_00_node_01 = {
ASSET_plist_al_race_obj_n_00_node_01
};

ChunkStream_vlist_al_race_obj_n_00_node_01 vlist_al_race_obj_n_00_node_01 = {
ASSET_vlist_al_race_obj_n_00_node_01
};

NJS_CNK_MODEL model_al_race_obj_n_00_node_01 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_00_node_01.inc"
    model_al_race_obj_n_00_node_01_fields_0((Sint32 *)&vlist_al_race_obj_n_00_node_01, (Sint16 *)&plist_al_race_obj_n_00_node_01)
};

NJS_CNK_OBJECT object_al_race_obj_n_00_node_01 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_00_node_01.inc"
    object_al_race_obj_n_00_node_01_fields_0(&model_al_race_obj_n_00_node_01, 0, &object_al_race_obj_n_00_node_02)
};

ChunkStream_plist_al_race_obj_n_00 plist_al_race_obj_n_00 = {
ASSET_plist_al_race_obj_n_00
};

ChunkStream_vlist_al_race_obj_n_00 vlist_al_race_obj_n_00 = {
ASSET_vlist_al_race_obj_n_00
};

NJS_CNK_MODEL model_al_race_obj_n_00 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_00.inc"
    model_al_race_obj_n_00_fields_0((Sint32 *)&vlist_al_race_obj_n_00, (Sint16 *)&plist_al_race_obj_n_00)
};

NJS_CNK_OBJECT object_al_race_obj_n_00 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_00.inc"
    object_al_race_obj_n_00_fields_0(&model_al_race_obj_n_00, &object_al_race_obj_n_00_node_01, 0)
};

ChunkStream_plist_al_race_obj_n_06 plist_al_race_obj_n_06 = {
ASSET_plist_al_race_obj_n_06
};

ChunkStream_vlist_al_race_obj_n_06 vlist_al_race_obj_n_06 = {
ASSET_vlist_al_race_obj_n_06
};

NJS_CNK_MODEL model_al_race_obj_n_06 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_06.inc"
    model_al_race_obj_n_06_fields_0((Sint32 *)&vlist_al_race_obj_n_06, (Sint16 *)&plist_al_race_obj_n_06)
};

NJS_CNK_OBJECT object_al_race_obj_n_06 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_06.inc"
    object_al_race_obj_n_06_fields_0(&model_al_race_obj_n_06, 0, 0)
};

ChunkStream_plist_al_race_obj_n_07 plist_al_race_obj_n_07 = {
ASSET_plist_al_race_obj_n_07
};

ChunkStream_vlist_al_race_obj_n_07 vlist_al_race_obj_n_07 = {
ASSET_vlist_al_race_obj_n_07
};

NJS_CNK_MODEL model_al_race_obj_n_07 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_07.inc"
    model_al_race_obj_n_07_fields_0((Sint32 *)&vlist_al_race_obj_n_07, (Sint16 *)&plist_al_race_obj_n_07)
};

NJS_CNK_OBJECT object_al_race_obj_n_07 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_07.inc"
    object_al_race_obj_n_07_fields_0(&model_al_race_obj_n_07, 0, 0)
};

ChunkStream_plist_al_race_obj_n_08 plist_al_race_obj_n_08 = {
ASSET_plist_al_race_obj_n_08
};

ChunkStream_vlist_al_race_obj_n_08 vlist_al_race_obj_n_08 = {
ASSET_vlist_al_race_obj_n_08
};

NJS_CNK_MODEL model_al_race_obj_n_08 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_08.inc"
    model_al_race_obj_n_08_fields_0((Sint32 *)&vlist_al_race_obj_n_08, (Sint16 *)&plist_al_race_obj_n_08)
};

NJS_CNK_OBJECT object_al_race_obj_n_08 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_08.inc"
    object_al_race_obj_n_08_fields_0(&model_al_race_obj_n_08, 0, 0)
};

ChunkStream_plist_al_race_obj_n_09 plist_al_race_obj_n_09 = {
ASSET_plist_al_race_obj_n_09
};

ChunkStream_vlist_al_race_obj_n_09 vlist_al_race_obj_n_09 = {
ASSET_vlist_al_race_obj_n_09
};

NJS_CNK_MODEL model_al_race_obj_n_09 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_09.inc"
    model_al_race_obj_n_09_fields_0((Sint32 *)&vlist_al_race_obj_n_09, (Sint16 *)&plist_al_race_obj_n_09)
};

NJS_CNK_OBJECT object_al_race_obj_n_09 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_09.inc"
    object_al_race_obj_n_09_fields_0(&model_al_race_obj_n_09, 0, 0)
};

ChunkStream_plist_al_race_obj_n_10 plist_al_race_obj_n_10 = {
ASSET_plist_al_race_obj_n_10
};

ChunkStream_vlist_al_race_obj_n_10 vlist_al_race_obj_n_10 = {
ASSET_vlist_al_race_obj_n_10
};

NJS_CNK_MODEL model_al_race_obj_n_10 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_10.inc"
    model_al_race_obj_n_10_fields_0((Sint32 *)&vlist_al_race_obj_n_10, (Sint16 *)&plist_al_race_obj_n_10)
};

NJS_CNK_OBJECT object_al_race_obj_n_10 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_10.inc"
    object_al_race_obj_n_10_fields_0(&model_al_race_obj_n_10, 0, 0)
};

ChunkStream_plist_al_race_obj_n_11 plist_al_race_obj_n_11 = {
ASSET_plist_al_race_obj_n_11
};

ChunkStream_vlist_al_race_obj_n_11 vlist_al_race_obj_n_11 = {
ASSET_vlist_al_race_obj_n_11
};

NJS_CNK_MODEL model_al_race_obj_n_11 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_11.inc"
    model_al_race_obj_n_11_fields_0((Sint32 *)&vlist_al_race_obj_n_11, (Sint16 *)&plist_al_race_obj_n_11)
};

NJS_CNK_OBJECT object_al_race_obj_n_11 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_11.inc"
    object_al_race_obj_n_11_fields_0(&model_al_race_obj_n_11, 0, 0)
};

ChunkStream_plist_al_race_obj_n_12 plist_al_race_obj_n_12 = {
ASSET_plist_al_race_obj_n_12
};

ChunkStream_vlist_al_race_obj_n_12 vlist_al_race_obj_n_12 = {
ASSET_vlist_al_race_obj_n_12
};

NJS_CNK_MODEL model_al_race_obj_n_12 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_12.inc"
    model_al_race_obj_n_12_fields_0((Sint32 *)&vlist_al_race_obj_n_12, (Sint16 *)&plist_al_race_obj_n_12)
};

NJS_CNK_OBJECT object_al_race_obj_n_12 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_12.inc"
    object_al_race_obj_n_12_fields_0(&model_al_race_obj_n_12, 0, 0)
};

ChunkStream_plist_al_race_obj_n_13 plist_al_race_obj_n_13 = {
ASSET_plist_al_race_obj_n_13
};

ChunkStream_vlist_al_race_obj_n_13 vlist_al_race_obj_n_13 = {
ASSET_vlist_al_race_obj_n_13
};

NJS_CNK_MODEL model_al_race_obj_n_13 = {
#include "assets/ChaoStgRace/model_al_race_obj_n_13.inc"
    model_al_race_obj_n_13_fields_0((Sint32 *)&vlist_al_race_obj_n_13, (Sint16 *)&plist_al_race_obj_n_13)
};

NJS_CNK_OBJECT object_al_race_obj_n_13 = {
#include "assets/ChaoStgRace/object_al_race_obj_n_13.inc"
    object_al_race_obj_n_13_fields_0(&model_al_race_obj_n_13, 0, 0)
};

extern NJS_CNK_OBJECT *RaceNeutralSceneryObjects[14];

NJS_CNK_OBJECT *RaceNeutralSceneryObjects[14] = {
    &object_al_race_obj_n_00,
    &object_al_race_obj_n_01,
    &object_al_race_obj_n_02,
    &object_al_race_obj_n_03,
    &object_al_race_obj_n_04,
    &object_al_race_obj_n_05,
    &object_al_race_obj_n_06,
    &object_al_race_obj_n_07,
    &object_al_race_obj_n_08,
    &object_al_race_obj_n_09,
    &object_al_race_obj_n_10,
    &object_al_race_obj_n_11,
    &object_al_race_obj_n_12,
    &object_al_race_obj_n_13,
};

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips4;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_01;
typedef char StreamSize_plist_al_race_obj_h_01[sizeof(ChunkStream_plist_al_race_obj_h_01) == 220 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[28];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_01;
typedef char StreamSize_vlist_al_race_obj_h_01[sizeof(ChunkStream_vlist_al_race_obj_h_01) == 460 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips4;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_02;
typedef char StreamSize_plist_al_race_obj_h_02[sizeof(ChunkStream_plist_al_race_obj_h_02) == 220 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[28];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_02;
typedef char StreamSize_vlist_al_race_obj_h_02[sizeof(ChunkStream_vlist_al_race_obj_h_02) == 460 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[157];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_03;
typedef char StreamSize_plist_al_race_obj_h_03[sizeof(ChunkStream_plist_al_race_obj_h_03) == 340 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[30];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_03;
typedef char StreamSize_vlist_al_race_obj_h_03[sizeof(ChunkStream_vlist_al_race_obj_h_03) == 492 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[131];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[183];
    } strips5;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_04;
typedef char StreamSize_plist_al_race_obj_h_04[sizeof(ChunkStream_plist_al_race_obj_h_04) == 672 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[46];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_04;
typedef char StreamSize_vlist_al_race_obj_h_04[sizeof(ChunkStream_vlist_al_race_obj_h_04) == 748 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[133];
    } strips4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[51];
    } strips7;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_05;
typedef char StreamSize_plist_al_race_obj_h_05[sizeof(ChunkStream_plist_al_race_obj_h_05) == 476 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[33];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_05;
typedef char StreamSize_vlist_al_race_obj_h_05[sizeof(ChunkStream_vlist_al_race_obj_h_05) == 540 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_00_node_03;
typedef char StreamSize_plist_al_race_obj_h_00_node_03[sizeof(ChunkStream_plist_al_race_obj_h_00_node_03) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_00_node_03;
typedef char StreamSize_vlist_al_race_obj_h_00_node_03[sizeof(ChunkStream_vlist_al_race_obj_h_00_node_03) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_00_node_02;
typedef char StreamSize_plist_al_race_obj_h_00_node_02[sizeof(ChunkStream_plist_al_race_obj_h_00_node_02) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_00_node_02;
typedef char StreamSize_vlist_al_race_obj_h_00_node_02[sizeof(ChunkStream_vlist_al_race_obj_h_00_node_02) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_00_node_01;
typedef char StreamSize_plist_al_race_obj_h_00_node_01[sizeof(ChunkStream_plist_al_race_obj_h_00_node_01) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_00_node_01;
typedef char StreamSize_vlist_al_race_obj_h_00_node_01[sizeof(ChunkStream_vlist_al_race_obj_h_00_node_01) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[17];
    } strips1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[17];
    } strips3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips6;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_00;
typedef char StreamSize_plist_al_race_obj_h_00[sizeof(ChunkStream_plist_al_race_obj_h_00) == 200 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[27];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_00;
typedef char StreamSize_vlist_al_race_obj_h_00[sizeof(ChunkStream_vlist_al_race_obj_h_00) == 444 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[197];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_06;
typedef char StreamSize_plist_al_race_obj_h_06[sizeof(ChunkStream_plist_al_race_obj_h_06) == 1008 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[59];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_06;
typedef char StreamSize_vlist_al_race_obj_h_06[sizeof(ChunkStream_vlist_al_race_obj_h_06) == 956 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_07;
typedef char StreamSize_plist_al_race_obj_h_07[sizeof(ChunkStream_plist_al_race_obj_h_07) == 996 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[59];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_07;
typedef char StreamSize_vlist_al_race_obj_h_07[sizeof(ChunkStream_vlist_al_race_obj_h_07) == 956 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[197];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[191];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_08;
typedef char StreamSize_plist_al_race_obj_h_08[sizeof(ChunkStream_plist_al_race_obj_h_08) == 1008 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[60];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_08;
typedef char StreamSize_vlist_al_race_obj_h_08[sizeof(ChunkStream_vlist_al_race_obj_h_08) == 972 ? 1 : -1];


ChunkStream_plist_al_race_obj_h_01 plist_al_race_obj_h_01 = {
ASSET_plist_al_race_obj_h_01
};

ChunkStream_vlist_al_race_obj_h_01 vlist_al_race_obj_h_01 = {
ASSET_vlist_al_race_obj_h_01
};

NJS_CNK_MODEL model_al_race_obj_h_01 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_01.inc"
    model_al_race_obj_h_01_fields_0((Sint32 *)&vlist_al_race_obj_h_01, (Sint16 *)&plist_al_race_obj_h_01)
};

NJS_CNK_OBJECT object_al_race_obj_h_01 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_01.inc"
    object_al_race_obj_h_01_fields_0(&model_al_race_obj_h_01, 0, 0)
};

ChunkStream_plist_al_race_obj_h_02 plist_al_race_obj_h_02 = {
ASSET_plist_al_race_obj_h_02
};

ChunkStream_vlist_al_race_obj_h_02 vlist_al_race_obj_h_02 = {
ASSET_vlist_al_race_obj_h_02
};

NJS_CNK_MODEL model_al_race_obj_h_02 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_02.inc"
    model_al_race_obj_h_02_fields_0((Sint32 *)&vlist_al_race_obj_h_02, (Sint16 *)&plist_al_race_obj_h_02)
};

NJS_CNK_OBJECT object_al_race_obj_h_02 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_02.inc"
    object_al_race_obj_h_02_fields_0(&model_al_race_obj_h_02, 0, 0)
};

ChunkStream_plist_al_race_obj_h_03 plist_al_race_obj_h_03 = {
ASSET_plist_al_race_obj_h_03
};

ChunkStream_vlist_al_race_obj_h_03 vlist_al_race_obj_h_03 = {
ASSET_vlist_al_race_obj_h_03
};

NJS_CNK_MODEL model_al_race_obj_h_03 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_03.inc"
    model_al_race_obj_h_03_fields_0((Sint32 *)&vlist_al_race_obj_h_03, (Sint16 *)&plist_al_race_obj_h_03)
};

NJS_CNK_OBJECT object_al_race_obj_h_03 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_03.inc"
    object_al_race_obj_h_03_fields_0(&model_al_race_obj_h_03, 0, 0)
};

ChunkStream_plist_al_race_obj_h_04 plist_al_race_obj_h_04 = {
ASSET_plist_al_race_obj_h_04
};

ChunkStream_vlist_al_race_obj_h_04 vlist_al_race_obj_h_04 = {
ASSET_vlist_al_race_obj_h_04
};

NJS_CNK_MODEL model_al_race_obj_h_04 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_04.inc"
    model_al_race_obj_h_04_fields_0((Sint32 *)&vlist_al_race_obj_h_04, (Sint16 *)&plist_al_race_obj_h_04)
};

NJS_CNK_OBJECT object_al_race_obj_h_04 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_04.inc"
    object_al_race_obj_h_04_fields_0(&model_al_race_obj_h_04, 0, 0)
};

ChunkStream_plist_al_race_obj_h_05 plist_al_race_obj_h_05 = {
ASSET_plist_al_race_obj_h_05
};

ChunkStream_vlist_al_race_obj_h_05 vlist_al_race_obj_h_05 = {
ASSET_vlist_al_race_obj_h_05
};

NJS_CNK_MODEL model_al_race_obj_h_05 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_05.inc"
    model_al_race_obj_h_05_fields_0((Sint32 *)&vlist_al_race_obj_h_05, (Sint16 *)&plist_al_race_obj_h_05)
};

NJS_CNK_OBJECT object_al_race_obj_h_05 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_05.inc"
    object_al_race_obj_h_05_fields_0(&model_al_race_obj_h_05, 0, 0)
};

ChunkStream_plist_al_race_obj_h_00_node_03 plist_al_race_obj_h_00_node_03 = {
ASSET_plist_al_race_obj_h_00_node_03
};

ChunkStream_vlist_al_race_obj_h_00_node_03 vlist_al_race_obj_h_00_node_03 = {
ASSET_vlist_al_race_obj_h_00_node_03
};

NJS_CNK_MODEL model_al_race_obj_h_00_node_03 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_00_node_03.inc"
    model_al_race_obj_h_00_node_03_fields_0((Sint32 *)&vlist_al_race_obj_h_00_node_03, (Sint16 *)&plist_al_race_obj_h_00_node_03)
};

NJS_CNK_OBJECT object_al_race_obj_h_00_node_03 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_00_node_03.inc"
    object_al_race_obj_h_00_node_03_fields_0(&model_al_race_obj_h_00_node_03, 0, 0)
};

ChunkStream_plist_al_race_obj_h_00_node_02 plist_al_race_obj_h_00_node_02 = {
ASSET_plist_al_race_obj_h_00_node_02
};

ChunkStream_vlist_al_race_obj_h_00_node_02 vlist_al_race_obj_h_00_node_02 = {
ASSET_vlist_al_race_obj_h_00_node_02
};

NJS_CNK_MODEL model_al_race_obj_h_00_node_02 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_00_node_02.inc"
    model_al_race_obj_h_00_node_02_fields_0((Sint32 *)&vlist_al_race_obj_h_00_node_02, (Sint16 *)&plist_al_race_obj_h_00_node_02)
};

NJS_CNK_OBJECT object_al_race_obj_h_00_node_02 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_00_node_02.inc"
    object_al_race_obj_h_00_node_02_fields_0(&model_al_race_obj_h_00_node_02, 0, &object_al_race_obj_h_00_node_03)
};

ChunkStream_plist_al_race_obj_h_00_node_01 plist_al_race_obj_h_00_node_01 = {
ASSET_plist_al_race_obj_h_00_node_01
};

ChunkStream_vlist_al_race_obj_h_00_node_01 vlist_al_race_obj_h_00_node_01 = {
ASSET_vlist_al_race_obj_h_00_node_01
};

NJS_CNK_MODEL model_al_race_obj_h_00_node_01 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_00_node_01.inc"
    model_al_race_obj_h_00_node_01_fields_0((Sint32 *)&vlist_al_race_obj_h_00_node_01, (Sint16 *)&plist_al_race_obj_h_00_node_01)
};

NJS_CNK_OBJECT object_al_race_obj_h_00_node_01 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_00_node_01.inc"
    object_al_race_obj_h_00_node_01_fields_0(&model_al_race_obj_h_00_node_01, 0, &object_al_race_obj_h_00_node_02)
};

ChunkStream_plist_al_race_obj_h_00 plist_al_race_obj_h_00 = {
ASSET_plist_al_race_obj_h_00
};

ChunkStream_vlist_al_race_obj_h_00 vlist_al_race_obj_h_00 = {
ASSET_vlist_al_race_obj_h_00
};

NJS_CNK_MODEL model_al_race_obj_h_00 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_00.inc"
    model_al_race_obj_h_00_fields_0((Sint32 *)&vlist_al_race_obj_h_00, (Sint16 *)&plist_al_race_obj_h_00)
};

NJS_CNK_OBJECT object_al_race_obj_h_00 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_00.inc"
    object_al_race_obj_h_00_fields_0(&model_al_race_obj_h_00, &object_al_race_obj_h_00_node_01, 0)
};

ChunkStream_plist_al_race_obj_h_06 plist_al_race_obj_h_06 = {
ASSET_plist_al_race_obj_h_06
};

ChunkStream_vlist_al_race_obj_h_06 vlist_al_race_obj_h_06 = {
ASSET_vlist_al_race_obj_h_06
};

NJS_CNK_MODEL model_al_race_obj_h_06 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_06.inc"
    model_al_race_obj_h_06_fields_0((Sint32 *)&vlist_al_race_obj_h_06, (Sint16 *)&plist_al_race_obj_h_06)
};

NJS_CNK_OBJECT object_al_race_obj_h_06 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_06.inc"
    object_al_race_obj_h_06_fields_0(&model_al_race_obj_h_06, 0, 0)
};

ChunkStream_plist_al_race_obj_h_07 plist_al_race_obj_h_07 = {
ASSET_plist_al_race_obj_h_07
};

ChunkStream_vlist_al_race_obj_h_07 vlist_al_race_obj_h_07 = {
ASSET_vlist_al_race_obj_h_07
};

NJS_CNK_MODEL model_al_race_obj_h_07 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_07.inc"
    model_al_race_obj_h_07_fields_0((Sint32 *)&vlist_al_race_obj_h_07, (Sint16 *)&plist_al_race_obj_h_07)
};

NJS_CNK_OBJECT object_al_race_obj_h_07 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_07.inc"
    object_al_race_obj_h_07_fields_0(&model_al_race_obj_h_07, 0, 0)
};

ChunkStream_plist_al_race_obj_h_08 plist_al_race_obj_h_08 = {
ASSET_plist_al_race_obj_h_08
};

ChunkStream_vlist_al_race_obj_h_08 vlist_al_race_obj_h_08 = {
ASSET_vlist_al_race_obj_h_08
};

NJS_CNK_MODEL model_al_race_obj_h_08 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_08.inc"
    model_al_race_obj_h_08_fields_0((Sint32 *)&vlist_al_race_obj_h_08, (Sint16 *)&plist_al_race_obj_h_08)
};

NJS_CNK_OBJECT object_al_race_obj_h_08 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_08.inc"
    object_al_race_obj_h_08_fields_0(&model_al_race_obj_h_08, 0, 0)
};

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[127];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[77];
    } strips3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[31];
    } strips6;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_09;
typedef char StreamSize_plist_al_race_obj_h_09[sizeof(ChunkStream_plist_al_race_obj_h_09) == 520 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[32];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_09;
typedef char StreamSize_vlist_al_race_obj_h_09[sizeof(ChunkStream_vlist_al_race_obj_h_09) == 524 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[51];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[127];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips10;
    Uint16 end;
} ChunkStream_plist_al_race_obj_h_10;
typedef char StreamSize_plist_al_race_obj_h_10[sizeof(ChunkStream_plist_al_race_obj_h_10) == 564 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[32];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_h_10;
typedef char StreamSize_vlist_al_race_obj_h_10[sizeof(ChunkStream_vlist_al_race_obj_h_10) == 524 ? 1 : -1];

extern NJS_CNK_OBJECT *RaceHeroSceneryObjects[11];

ChunkStream_plist_al_race_obj_h_09 plist_al_race_obj_h_09 = {
ASSET_plist_al_race_obj_h_09
};

ChunkStream_vlist_al_race_obj_h_09 vlist_al_race_obj_h_09 = {
ASSET_vlist_al_race_obj_h_09
};

NJS_CNK_MODEL model_al_race_obj_h_09 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_09.inc"
    model_al_race_obj_h_09_fields_0((Sint32 *)&vlist_al_race_obj_h_09, (Sint16 *)&plist_al_race_obj_h_09)
};

NJS_CNK_OBJECT object_al_race_obj_h_09 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_09.inc"
    object_al_race_obj_h_09_fields_0(&model_al_race_obj_h_09, 0, 0)
};

ChunkStream_plist_al_race_obj_h_10 plist_al_race_obj_h_10 = {
ASSET_plist_al_race_obj_h_10
};

ChunkStream_vlist_al_race_obj_h_10 vlist_al_race_obj_h_10 = {
ASSET_vlist_al_race_obj_h_10
};

NJS_CNK_MODEL model_al_race_obj_h_10 = {
#include "assets/ChaoStgRace/model_al_race_obj_h_10.inc"
    model_al_race_obj_h_10_fields_0((Sint32 *)&vlist_al_race_obj_h_10, (Sint16 *)&plist_al_race_obj_h_10)
};

NJS_CNK_OBJECT object_al_race_obj_h_10 = {
#include "assets/ChaoStgRace/object_al_race_obj_h_10.inc"
    object_al_race_obj_h_10_fields_0(&model_al_race_obj_h_10, 0, 0)
};

NJS_CNK_OBJECT *RaceHeroSceneryObjects[11] = {
    &object_al_race_obj_h_00,
    &object_al_race_obj_h_01,
    &object_al_race_obj_h_02,
    &object_al_race_obj_h_03,
    &object_al_race_obj_h_04,
    &object_al_race_obj_h_05,
    &object_al_race_obj_h_06,
    &object_al_race_obj_h_07,
    &object_al_race_obj_h_08,
    &object_al_race_obj_h_09,
    &object_al_race_obj_h_10,
};

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[385];
    } strips2;
    Uint16 end;
} ChunkStream_plist_al_race_obj_d_00;
typedef char StreamSize_plist_al_race_obj_d_00[sizeof(ChunkStream_plist_al_race_obj_d_00) == 796 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[67];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_d_00;
typedef char StreamSize_vlist_al_race_obj_d_00[sizeof(ChunkStream_vlist_al_race_obj_d_00) == 1084 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[65];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[91];
    } strips5;
    Uint16 end;
} ChunkStream_plist_al_race_obj_d_01;
typedef char StreamSize_plist_al_race_obj_d_01[sizeof(ChunkStream_plist_al_race_obj_d_01) == 356 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[44];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_d_01;
typedef char StreamSize_vlist_al_race_obj_d_01[sizeof(ChunkStream_vlist_al_race_obj_d_01) == 716 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[195];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[105];
    } strips6;
    Uint16 end;
} ChunkStream_plist_al_race_obj_d_02;
typedef char StreamSize_plist_al_race_obj_d_02[sizeof(ChunkStream_plist_al_race_obj_d_02) == 700 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[90];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_d_02;
typedef char StreamSize_vlist_al_race_obj_d_02[sizeof(ChunkStream_vlist_al_race_obj_d_02) == 1452 ? 1 : -1];


ChunkStream_plist_al_race_obj_d_00 plist_al_race_obj_d_00 = {
ASSET_plist_al_race_obj_d_00
};

ChunkStream_vlist_al_race_obj_d_00 vlist_al_race_obj_d_00 = {
ASSET_vlist_al_race_obj_d_00
};

NJS_CNK_MODEL model_al_race_obj_d_00 = {
#include "assets/ChaoStgRace/model_al_race_obj_d_00.inc"
    model_al_race_obj_d_00_fields_0((Sint32 *)&vlist_al_race_obj_d_00, (Sint16 *)&plist_al_race_obj_d_00)
};

NJS_CNK_OBJECT object_al_race_obj_d_00 = {
#include "assets/ChaoStgRace/object_al_race_obj_d_00.inc"
    object_al_race_obj_d_00_fields_0(&model_al_race_obj_d_00, 0, 0)
};

ChunkStream_plist_al_race_obj_d_01 plist_al_race_obj_d_01 = {
ASSET_plist_al_race_obj_d_01
};

ChunkStream_vlist_al_race_obj_d_01 vlist_al_race_obj_d_01 = {
ASSET_vlist_al_race_obj_d_01
};

NJS_CNK_MODEL model_al_race_obj_d_01 = {
#include "assets/ChaoStgRace/model_al_race_obj_d_01.inc"
    model_al_race_obj_d_01_fields_0((Sint32 *)&vlist_al_race_obj_d_01, (Sint16 *)&plist_al_race_obj_d_01)
};

NJS_CNK_OBJECT object_al_race_obj_d_01 = {
#include "assets/ChaoStgRace/object_al_race_obj_d_01.inc"
    object_al_race_obj_d_01_fields_0(&model_al_race_obj_d_01, 0, 0)
};

ChunkStream_plist_al_race_obj_d_02 plist_al_race_obj_d_02 = {
ASSET_plist_al_race_obj_d_02
};

ChunkStream_vlist_al_race_obj_d_02 vlist_al_race_obj_d_02 = {
ASSET_vlist_al_race_obj_d_02
};

NJS_CNK_MODEL model_al_race_obj_d_02 = {
#include "assets/ChaoStgRace/model_al_race_obj_d_02.inc"
    model_al_race_obj_d_02_fields_0((Sint32 *)&vlist_al_race_obj_d_02, (Sint16 *)&plist_al_race_obj_d_02)
};

NJS_CNK_OBJECT object_al_race_obj_d_02 = {
#include "assets/ChaoStgRace/object_al_race_obj_d_02.inc"
    object_al_race_obj_d_02_fields_0(&model_al_race_obj_d_02, 0, 0)
};

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[141];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[209];
    } strips4;
    Uint16 end;
} ChunkStream_plist_al_race_obj_d_03;
typedef char StreamSize_plist_al_race_obj_d_03[sizeof(ChunkStream_plist_al_race_obj_d_03) == 736 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[45];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_d_03;
typedef char StreamSize_vlist_al_race_obj_d_03[sizeof(ChunkStream_vlist_al_race_obj_d_03) == 732 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[103];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[65];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[65];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips8;
    Uint16 end;
} ChunkStream_plist_al_race_obj_d_04;
typedef char StreamSize_plist_al_race_obj_d_04[sizeof(ChunkStream_plist_al_race_obj_d_04) == 628 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[72];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_d_04;
typedef char StreamSize_vlist_al_race_obj_d_04[sizeof(ChunkStream_vlist_al_race_obj_d_04) == 1164 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[157];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[175];
    } strips7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[303];
    } strips12;
    Uint16 end;
} ChunkStream_plist_al_race_obj_d_05;
typedef char StreamSize_plist_al_race_obj_d_05[sizeof(ChunkStream_plist_al_race_obj_d_05) == 1564 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[159];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_d_05;
typedef char StreamSize_vlist_al_race_obj_d_05[sizeof(ChunkStream_vlist_al_race_obj_d_05) == 2556 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[223];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[351];
    } strips4;
    Uint16 end;
} ChunkStream_plist_al_race_obj_d_06;
typedef char StreamSize_plist_al_race_obj_d_06[sizeof(ChunkStream_plist_al_race_obj_d_06) == 1188 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[89];
    } vertices0;
    Uint32 end;
} ChunkStream_vlist_al_race_obj_d_06;
typedef char StreamSize_vlist_al_race_obj_d_06[sizeof(ChunkStream_vlist_al_race_obj_d_06) == 1436 ? 1 : -1];

extern NJS_CNK_OBJECT *RaceDarkSceneryObjects[7];

ChunkStream_plist_al_race_obj_d_03 plist_al_race_obj_d_03 = {
ASSET_plist_al_race_obj_d_03
};

ChunkStream_vlist_al_race_obj_d_03 vlist_al_race_obj_d_03 = {
ASSET_vlist_al_race_obj_d_03
};

NJS_CNK_MODEL model_al_race_obj_d_03 = {
#include "assets/ChaoStgRace/model_al_race_obj_d_03.inc"
    model_al_race_obj_d_03_fields_0((Sint32 *)&vlist_al_race_obj_d_03, (Sint16 *)&plist_al_race_obj_d_03)
};

NJS_CNK_OBJECT object_al_race_obj_d_03 = {
#include "assets/ChaoStgRace/object_al_race_obj_d_03.inc"
    object_al_race_obj_d_03_fields_0(&model_al_race_obj_d_03, 0, 0)
};

ChunkStream_plist_al_race_obj_d_04 plist_al_race_obj_d_04 = {
ASSET_plist_al_race_obj_d_04
};

ChunkStream_vlist_al_race_obj_d_04 vlist_al_race_obj_d_04 = {
ASSET_vlist_al_race_obj_d_04
};

NJS_CNK_MODEL model_al_race_obj_d_04 = {
#include "assets/ChaoStgRace/model_al_race_obj_d_04.inc"
    model_al_race_obj_d_04_fields_0((Sint32 *)&vlist_al_race_obj_d_04, (Sint16 *)&plist_al_race_obj_d_04)
};

NJS_CNK_OBJECT object_al_race_obj_d_04 = {
#include "assets/ChaoStgRace/object_al_race_obj_d_04.inc"
    object_al_race_obj_d_04_fields_0(&model_al_race_obj_d_04, 0, 0)
};

ChunkStream_plist_al_race_obj_d_05 plist_al_race_obj_d_05 = {
ASSET_plist_al_race_obj_d_05
};

ChunkStream_vlist_al_race_obj_d_05 vlist_al_race_obj_d_05 = {
ASSET_vlist_al_race_obj_d_05
};

NJS_CNK_MODEL model_al_race_obj_d_05 = {
#include "assets/ChaoStgRace/model_al_race_obj_d_05.inc"
    model_al_race_obj_d_05_fields_0((Sint32 *)&vlist_al_race_obj_d_05, (Sint16 *)&plist_al_race_obj_d_05)
};

NJS_CNK_OBJECT object_al_race_obj_d_05 = {
#include "assets/ChaoStgRace/object_al_race_obj_d_05.inc"
    object_al_race_obj_d_05_fields_0(&model_al_race_obj_d_05, 0, 0)
};

ChunkStream_plist_al_race_obj_d_06 plist_al_race_obj_d_06 = {
ASSET_plist_al_race_obj_d_06
};

ChunkStream_vlist_al_race_obj_d_06 vlist_al_race_obj_d_06 = {
ASSET_vlist_al_race_obj_d_06
};

NJS_CNK_MODEL model_al_race_obj_d_06 = {
#include "assets/ChaoStgRace/model_al_race_obj_d_06.inc"
    model_al_race_obj_d_06_fields_0((Sint32 *)&vlist_al_race_obj_d_06, (Sint16 *)&plist_al_race_obj_d_06)
};

NJS_CNK_OBJECT object_al_race_obj_d_06 = {
#include "assets/ChaoStgRace/object_al_race_obj_d_06.inc"
    object_al_race_obj_d_06_fields_0(&model_al_race_obj_d_06, 0, 0)
};

NJS_CNK_OBJECT *RaceDarkSceneryObjects[7] = {
    &object_al_race_obj_d_00,
    &object_al_race_obj_d_01,
    &object_al_race_obj_d_02,
    &object_al_race_obj_d_03,
    &object_al_race_obj_d_04,
    &object_al_race_obj_d_05,
    &object_al_race_obj_d_06,
};

#include <chao/race/race_course_data.h>

size_assert(NJS_TEXANIM, 20);
size_assert(MOTION_TABLE, 28);
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_01;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_02;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_03;
extern const GJS_OBJECT object_al_race_neut_land_100;
extern const GJS_OBJECT object_al_race_neut_land_099;
extern const GJS_OBJECT object_al_race_neut_land_098;
extern const GJS_OBJECT object_al_race_neut_land_097;
extern const GJS_OBJECT object_al_race_neut_land_096;
extern const GJS_OBJECT object_al_race_neut_land_095;
extern const GJS_OBJECT object_al_race_neut_land_094;
extern const GJS_OBJECT object_al_race_neut_land_093;

NJS_TEXANIM RaceScenerySpriteFrames[2] = {
ASSET_RaceScenerySpriteFrames
};

GJS_OBJECT *RaceSceneryNeutralLandObjects[8] = {
    (GJS_OBJECT *)&object_al_race_neut_land_100,
    (GJS_OBJECT *)&object_al_race_neut_land_099,
    (GJS_OBJECT *)&object_al_race_neut_land_098,
    (GJS_OBJECT *)&object_al_race_neut_land_097,
    (GJS_OBJECT *)&object_al_race_neut_land_096,
    (GJS_OBJECT *)&object_al_race_neut_land_095,
    (GJS_OBJECT *)&object_al_race_neut_land_094,
    (GJS_OBJECT *)&object_al_race_neut_land_093,
};

NJS_POINT3 ChaostgraceAlRaceSceneryPositions[8] = {
ASSET_ChaostgraceAlRaceSceneryPositions
};

char ALO_RacePitfallExecutorTaskName[] = {
ASSET_ALO_RacePitfallExecutorTaskName
};

char ALO_RaceFruitTaskName[] __attribute__((aligned(4))) = "ALO_RaceFruit";

MOTION_TABLE ChaostgraceAlRaceSceneryMotionTable[3] = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceSceneryMotionTable.inc"
    { ChaostgraceAlRaceSceneryMotionTable_fields_0(&chaostgrace_al_race_moving_object_models_motion_03) },
    { ChaostgraceAlRaceSceneryMotionTable_fields_1(&chaostgrace_al_race_moving_object_models_motion_01) },
    { ChaostgraceAlRaceSceneryMotionTable_fields_2(&chaostgrace_al_race_moving_object_models_motion_02) },
};
