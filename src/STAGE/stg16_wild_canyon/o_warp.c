/** Wild Canyon wall-painting warps, including fades, arrival effects, and camera reset. */
#include "assets/stg16D/o_warp.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

extern const float wild_canyon_warp_player_frame_constants[2];
typedef NJS_VECTOR Vec3;
typedef struct CollisionWork {
    char prefix[4];
    unsigned short flags;
}
CollisionWork;
typedef struct Work {
    signed char mode;
    signed char kind;
    unsigned char id;
    unsigned char index;
    short flags;
    unsigned short counter;
    int angleX;
    int angleY;
    int angleZ;
    Vec3 position;
    Vec3 scale;
    CollisionWork *collision;
}
Work;
typedef struct Task Task;
struct Task {
    char links[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char rest[24];
    Work *work;
    char middle[20];
    int timer;
};
typedef struct Player {
    char prefix[388];
    float frame;
}
Player;
typedef struct Game {
    char prefix[22];
    char control;
    char middle[7];
    signed char twoPlayers;
    char rest[27];
    char active;
}
Game;
extern Game sa2GameState;
extern signed char currentStageLightIndex;
extern Work *playertwp[];
extern Player *playerpwp[];
typedef void (*EffectFn)(Vec3 *, Vec3 *, float);
extern EffectFn stagePlayerEffectCallbacks[];
extern float wild_canyon_wall_paint_collision_vectors[];
extern CCL_INFO wild_canyon_wall_paint_collision_collision_shapes;
extern NJS_TEXLIST *wild_canyon_wall_paint_collision_texture_lists[];
extern NJS_CNK_MODEL *wild_canyon_wall_paint_collision_chunk_model_table[];
extern int CullOutsideCanyonHeightRegion(Task *);
extern int rand(void);
extern float fabsf(float);
extern void CCL_Init(Task *, CCL_INFO *, int, int);
extern void StepStageFadeCoverageToOpaque(void);
extern void StepScreenFadeAlphaDown(void);
extern void SetPlayerPositionWithHistory(int, float, float, float);
extern void ResetPlayerCameraFromPosition(int, Vec3 *);
extern void SetInputP(int, int, int);
extern void SetPlayerTransformAngles(int, int, int, int);
extern void SetPlayerLightIndex(int, int);
extern void SetScreenFadeBlack(void);
extern void PlayerVectorToWorld(Work *, Vec3 *);
extern void ResetScreenFadeState(void);
extern void CCL_Entry(Task *);
extern Task *CCL_IsHitPlayer(Task *);
extern void OnControl3D(int);
extern void OffControl3D(int);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ObjectWarpDisp(Task *);
void ObjectWarpExec(Task *);
void ObjectWarpDestructor(Task *);
void ObjectWarp(Task *t) {
    Work *w = t->work;
    if (!CullOutsideCanyonHeightRegion(t) && !CheckRangeOut((task *)t)) {
        CCL_INFO collision;
        float scale;
        t->display = ObjectWarpDisp;
        t->exec = ObjectWarpExec;
        t->destroy = ObjectWarpDestructor;
        t->work->counter = t->work->angleZ & 65535;
        t->work->angleZ = 0;
        t->work->index = wild_canyon_wall_paint_collision_vectors[(int)fabsf(t->work->angleX & 15) % 3];
        w->angleX &= 31;
        scale = t->work->index / 60.0f;
        collision = wild_canyon_wall_paint_collision_collision_shapes;
        collision.a *= scale;
        collision.b *= scale;
        collision.c *= scale;
        collision.center.y *= scale;
        CCL_Init(t, &collision, 1, 4);
        t->timer = 0;
    }
}

void ObjectWarpDestructor(Task *t) {
}

/** Moves the player and camera through the wall painting while the screen is black. */
void ObjectWarpExec(Task *t) {
    Work *w = t->work;
    int player;
    if (t->timer == 0 && CullOutsideCanyonHeightRegion(t)) return;
    if (t->timer == 0 && CheckRangeOut((task *)t)) return;
    if (t->timer >= 1) {
        t->timer++;
        if (t->timer <= 75) {
            StepStageFadeCoverageToOpaque();
            if (stagePlayerEffectCallbacks[1] && (t->timer == 67 || t->timer == 59)) {
                Vec3 speed;
                Vec3 position;
                int angle;
                position.x = t->work->scale.x;
                position.y = t->work->scale.y;
                position.z = t->work->scale.z;
                for (angle = 2048.0f * (0.000030517578125f * rand()); angle < 65536; angle += 2048) {
                    speed.x = (0.000030517578125f * rand()) * njSin(angle);
                    speed.y = 0.000030517578125f * rand();
                    speed.z = (0.000030517578125f * rand()) * njCos(angle);
                    stagePlayerEffectCallbacks[1](&position, &speed, 1.0f);
                }
            }
        }
        else StepScreenFadeAlphaDown();
        if (t->timer == 75) {
            Vec3 position;
            SetPlayerPositionWithHistory(t->work->kind, t->work->scale.x, t->work->scale.y, t->work->scale.z);
            position.x = t->work->scale.x;
            position.y = t->work->scale.y;
            position.z = t->work->scale.z;
            ResetPlayerCameraFromPosition(t->work->kind, &position);
            SetInputP(t->work->kind, 15, 0);
            SetPlayerTransformAngles(t->work->kind, 0, t->work->counter, 0);
            SetPlayerLightIndex(currentStageLightIndex, 0);
            SetPlayerLightIndex(currentStageLightIndex, 1);
            SetScreenFadeBlack();
            if (stagePlayerEffectCallbacks[1]) {
                Vec3 speed;
                int angle;
                for (angle = 2048.0f * (0.000030517578125f * rand()); angle < 65536; angle += 2048) {
                    speed.x = (0.000030517578125f * rand()) * njSin(angle);
                    speed.y = 0.000030517578125f * rand();
                    speed.z = (0.000030517578125f * rand()) * njCos(angle);
                    stagePlayerEffectCallbacks[1](&playertwp[t->work->kind]->position, &speed, 1.0f);
                }
                speed.x = speed.z = 0.0f;
                speed.y = 1.0f;
                PlayerVectorToWorld(playertwp[t->work->kind], &speed);
                stagePlayerEffectCallbacks[1](&playertwp[t->work->kind]->position, &speed, 1.0f);
            }
        }
        if (t->timer == 116) {
            sa2GameState.active = 1;
            sa2GameState.control = 0;
            t->timer = 0;
        }
    }
    if (t->timer == 0 && (w->collision->flags & 1) && CCL_IsHitPlayer(t)) {
        for (player = 0; player < 2; player++) {
            if (player == 1 && !sa2GameState.twoPlayers) continue;
            if ((playertwp[player]->mode == 65 || (unsigned char)(playertwp[player]->mode - 66) <= 1) && playerpwp[player]->frame >= wild_canyon_warp_player_frame_constants[0]) {
                sa2GameState.active = 0;
                sa2GameState.control = 1;
                ResetScreenFadeState();
                t->timer = 1;
                t->work->kind = player;
            }
        }
    }
    CCL_Entry(t);
}

void ObjectWarpDisp(Task *t) {
    struct {
        Task *task;
        Work *work;
    }
    render;
    Vec3 scale;
    render.work = t->work;
    render.task = t;
    scale.x = scale.y = render.work->index / 60.0f;
    scale.z = 1.0f;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&render.work->position);
    njRotateY(0, render.work->angleY);
    gjScaleCurrentMatrix(&scale);
    njSetTexture(wild_canyon_wall_paint_collision_texture_lists[((render.task->work->angleX & 240) / 16) % 2]);
    njCnkDrawDirectModel(wild_canyon_wall_paint_collision_chunk_model_table[((render.task->work->angleX & 240) / 16) % 2]);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float wild_canyon_warp_player_frame_constants[2] = {
ASSET_wild_canyon_warp_player_frame_constants
};

#include "assets/stg16D/swallpaint_texture_na.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
extern char wild_canyon_dz_swallpaint_text_2[14];
extern NJS_TEXNAME wild_canyon_swallpaint_texture_names_texture_list_1_names[1];
extern NJS_TEXLIST wild_canyon_swallpaint_texture_names_texture_list_1;
extern Sint16 wild_canyon_swallpaint_texture_names_chunk_model_polygon_list[78];
extern CnkDiffuseStream16 wild_canyon_swallpaint_texture_names_vertex_list;
extern NJS_CNK_MODEL wild_canyon_swallpaint_texture_names_chunk_model;
extern NJS_TEXNAME wild_canyon_swallpaint_texture_names_texture_list_2_names[1];
extern NJS_TEXLIST wild_canyon_swallpaint_texture_names_texture_list_2;

char wild_canyon_dz_swallpaint_text_2[14] __attribute__((aligned(4))) = "dz_swallpaint";
NJS_TEXNAME wild_canyon_swallpaint_texture_names_texture_list_1_names[1] = {
#include "assets/stg16D/wild_canyon_swallpaint_texture_names_texture_list_1_names.inc"
    { wild_canyon_swallpaint_texture_names_texture_list_1_names_fields_0(wild_canyon_dz_swallpaint_text_2) },
};
NJS_TEXLIST wild_canyon_swallpaint_texture_names_texture_list_1 = {
#include "assets/stg16D/wild_canyon_swallpaint_texture_names_texture_list_1.inc"
    wild_canyon_swallpaint_texture_names_texture_list_1_fields_0(wild_canyon_swallpaint_texture_names_texture_list_1_names)
};

Sint16 wild_canyon_swallpaint_texture_names_chunk_model_polygon_list[78] = {
ASSET_wild_canyon_swallpaint_texture_names_chunk_model_polygon_list
};

CnkDiffuseStream16 wild_canyon_swallpaint_texture_names_vertex_list = {
ASSET_wild_canyon_swallpaint_texture_names_vertex_list
};

NJS_CNK_MODEL wild_canyon_swallpaint_texture_names_chunk_model = {
#include "assets/stg16D/wild_canyon_swallpaint_texture_names_chunk_model.inc"
    wild_canyon_swallpaint_texture_names_chunk_model_fields_0((Sint32*)&wild_canyon_swallpaint_texture_names_vertex_list, wild_canyon_swallpaint_texture_names_chunk_model_polygon_list)
};

NJS_TEXNAME wild_canyon_swallpaint_texture_names_texture_list_2_names[1] = {
#include "assets/stg16D/wild_canyon_swallpaint_texture_names_texture_list_2_names.inc"
    { wild_canyon_swallpaint_texture_names_texture_list_2_names_fields_0(wild_canyon_dz_swallpaint_text_2) },
};

NJS_TEXLIST wild_canyon_swallpaint_texture_names_texture_list_2 = {
#include "assets/stg16D/wild_canyon_swallpaint_texture_names_texture_list_2.inc"
    wild_canyon_swallpaint_texture_names_texture_list_2_fields_0(wild_canyon_swallpaint_texture_names_texture_list_2_names)
};

#include "assets/stg16D/wall_paint_collision.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern Sint16 wild_canyon_wall_paint_collision_chunk_model_polygon_list[78];
extern CnkDiffuseStream16 wild_canyon_wall_paint_collision_vertex_list;
extern NJS_CNK_MODEL wild_canyon_wall_paint_collision_chunk_model;

Sint16 wild_canyon_wall_paint_collision_chunk_model_polygon_list[78] = {
ASSET_wild_canyon_wall_paint_collision_chunk_model_polygon_list
};

CnkDiffuseStream16 wild_canyon_wall_paint_collision_vertex_list = {
ASSET_wild_canyon_wall_paint_collision_vertex_list
};

NJS_CNK_MODEL wild_canyon_wall_paint_collision_chunk_model = {
#include "assets/stg16D/wild_canyon_wall_paint_collision_chunk_model.inc"
    wild_canyon_wall_paint_collision_chunk_model_fields_0((Sint32*)&wild_canyon_wall_paint_collision_vertex_list, wild_canyon_wall_paint_collision_chunk_model_polygon_list)
};

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_CNK_MODEL wild_canyon_swallpaint_texture_names_chunk_model;
extern NJS_CNK_MODEL wild_canyon_wall_paint_collision_chunk_model;
extern NJS_TEXLIST wild_canyon_swallpaint_texture_names_texture_list_1;
extern NJS_TEXLIST wild_canyon_swallpaint_texture_names_texture_list_2;

NJS_CNK_MODEL *wild_canyon_wall_paint_collision_chunk_model_table[2] = {
    &wild_canyon_swallpaint_texture_names_chunk_model, &wild_canyon_wall_paint_collision_chunk_model
};

NJS_TEXLIST *wild_canyon_wall_paint_collision_texture_lists[3] = {
#include "assets/stg16D/wild_canyon_wall_paint_collision_texture_lists.inc"
    wild_canyon_wall_paint_collision_texture_lists_fields_0(&wild_canyon_swallpaint_texture_names_texture_list_1, &wild_canyon_swallpaint_texture_names_texture_list_2),
};

CCL_INFO wild_canyon_wall_paint_collision_collision_shapes = {
ASSET_wild_canyon_wall_paint_collision_collision_shapes
};

f32 wild_canyon_wall_paint_collision_vectors[3] = {
ASSET_wild_canyon_wall_paint_collision_vectors
};
