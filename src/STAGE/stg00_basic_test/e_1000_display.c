/** E-1000 model animation and the object callback that selects its flight or ground behavior. */
#include "assets/stg00D/e_1000_display.inc"

#include <common/chain_enemy_work.h>
#include <MAIN/enemy_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

typedef struct Extra Extra;
extern Extra *basic_test_e1000_enemy_word_state;
extern NJS_MATRIX basic_test_e1000_enemy_matrix_1;
extern NJS_MATRIX basic_test_e1000_enemy_matrix_2;
extern NJS_TEXLIST basic_test_vertex_resources_texture_list;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_11;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_15;
extern s8 defaultObjectLightIndex;

void ApplyIndexedLight(s32 index);
void njSetChunkMotionCallback(void (*draw)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object, const NJS_MOTION_LINK *motion, f32 frame);
void E1000GetGunPositions(void *object);

void E1000Disp(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    u8 framePad[24]; // stack padding

    ApplyIndexedLight(8);
    basic_test_e1000_enemy_word_state = (Extra *)tp->awp;
    njSetChunkMotionCallback((void (*)(NJS_CNK_OBJECT *))E1000GetGunPositions);
    njGetMatrix(&basic_test_e1000_enemy_matrix_1);
    njInvertMatrix(&basic_test_e1000_enemy_matrix_1);
    basic_test_vertex_resources_chunk_object_11.evalflags |= NJD_EVAL_HIDE;

    if (enemy->animation.motion >= 5) {
        Sint16 *uv = basic_test_vertex_resources_chunk_object_15.model->plist + 13;

        *uv++ = enemy->textureScrollU + 433;
        *uv++ = enemy->textureScrollV + 202;
        ++uv;
        *uv++ = enemy->textureScrollU + 512;
        *uv++ = enemy->textureScrollV;
        ++uv;
        *uv++ = enemy->textureScrollU + 412;
        *uv++ = enemy->textureScrollV + 224;
        ++uv;
        *uv++ = enemy->textureScrollU + 362;
        *uv++ = enemy->textureScrollV + 18;
        ++uv;
        *uv++ = enemy->textureScrollU + 256;
        *uv++ = enemy->textureScrollV + 255;
        ++uv;
        *uv++ = enemy->textureScrollU + 256;
        *uv++ = enemy->textureScrollV + 19;
        ++uv;
        *uv++ = enemy->textureScrollU + 100;
        *uv++ = enemy->textureScrollV + 224;
        ++uv;
        *uv++ = enemy->textureScrollU + 150;
        *uv++ = enemy->textureScrollV + 18;
        ++uv;
        *uv++ = enemy->textureScrollU + 79;
        *uv++ = enemy->textureScrollV + 202;
        ++uv;
        *uv++ = enemy->textureScrollU;
        *uv = enemy->textureScrollV;
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y + 0x4000);
    njSetTexture(&basic_test_vertex_resources_texture_list);
    if (enemy->animation.mode != 2) {
        njCnkDrawCachedMotion(enemy->animation.object, enemy->animation.entries[enemy->animation.motion].motion,
                              enemy->animation.frame);
    } else {
        njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended, enemy->animation.frame);
    }
    njPopMatrixEx();

    if (enemy->animation.motion >= 5) {
        njPushMatrixEx();
        njSetMatrix(NULL, &basic_test_e1000_enemy_matrix_2);
        njCnkCacheDrawModel(basic_test_vertex_resources_chunk_object_15.model);
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

#include <common/chain_enemy_work.h>
#include <MAIN/enemy_local.h>
#include <MAIN/game_state.h>
#include <set.h>

struct Task;
struct Work;
struct Enemy;

void E1000Init(struct Task *tp, struct Work *work);
void E1000Wait(struct Task *tp, struct Work *work, struct Enemy *enemy);
void E1000Shoot(struct Task *tp, struct Work *work, struct Enemy *enemy);
void E1000Patrol(struct Task *tp, struct Work *work, struct Enemy *enemy);
void E1000ShootInFlight(struct Task *tp, struct Work *work, struct Enemy *enemy);
void E1000BeginDeath(struct Work *work, struct Enemy *enemy);
void Enemy1000DeadOut(struct Task *tp);

char basic_test_e_1000_tex_texture_name[] = {
ASSET_basic_test_e_1000_tex_texture_name
};
char basic_test_man_tex_texture_name_3[] = {
ASSET_basic_test_man_tex_texture_name_3
};

void ObjectE1000(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    if (work->mode != 0 && CheckRangeOut(tp))
        return;

    switch (work->mode) {
    case 0:
        E1000Init((struct Task *)tp, (struct Work *)work);
        return;
    case 1:
        E1000Wait((struct Task *)tp, (struct Work *)work, (struct Enemy *)enemy);
        break;
    case 2:
        E1000Shoot((struct Task *)tp, (struct Work *)work, (struct Enemy *)enemy);
        break;
    case 3:
        E1000Patrol((struct Task *)tp, (struct Work *)work, (struct Enemy *)enemy);
        break;
    case 4:
        E1000ShootInFlight((struct Task *)tp, (struct Work *)work, (struct Enemy *)enemy);
        break;
    case 5:
        E1000BeginDeath((struct Work *)work, (struct Enemy *)enemy);
        /* fall through */
    case 6:
        Enemy1000DeadOut((struct Task *)tp);
        return;
    }

    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
    }
    CCL_Entry(tp);
}

#include "OBJECT/verified_stg47_ninja_graphs_gc_types_gc.h"
#include <OBJECT/stg47d_gora_assets_gc.h>
#include <OBJECT/stg47d_gora_polygon_commands_gc.h>

#include "assets/stg00D/gora_texture_and_polygon_data.inc"

char basic_test_gora2_label_3[6] __attribute__((aligned(4))) = "gora2";
char basic_test_g_eye_text_2[6] __attribute__((aligned(4))) = "g_eye";
char basic_test_uni1_label_2[5] __attribute__((aligned(4))) = "uni1";

NJS_TEXNAME basic_test_shared_gora_texture_and_polygon_data_texture_names_copy[3] = {
    { basic_test_gora2_label_3, 0u, 0u },
    { basic_test_g_eye_text_2, 0u, 0u },
    { basic_test_uni1_label_2, 0u, 0u },
};
NJS_TEXLIST basic_test_stg47_d_f4_a00_texture_list = { basic_test_shared_gora_texture_and_polygon_data_texture_names_copy, 3 };

/* Model vertex limit 15. */
Sint16 basic_test_scene_chunk_children_chunk_object_1_model_polygon_list[142] = {
ASSET_shared_stg47_d_f4_a00_chunk_models_polygon_commands
};

#include "assets/stg00D/e_1000_display_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream15 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15, 372);

extern Sint16 basic_test_scene_chunk_children_chunk_object_1_model_polygon_list[];

CnkNormalStream15 basic_test_scene_chunk_children_chunk_object_1_model_vertices = {
ASSET_basic_test_scene_chunk_children_chunk_object_1_model_vertices
};

NJS_CNK_MODEL basic_test_scene_chunk_children_chunk_object_1_model = {
#include "assets/stg00D/basic_test_scene_chunk_children_chunk_object_1_model.inc"
    basic_test_scene_chunk_children_chunk_object_1_model_fields_0((Sint32*)&basic_test_scene_chunk_children_chunk_object_1_model_vertices, basic_test_scene_chunk_children_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_scene_chunk_children_chunk_object_1 = {
#include "assets/stg00D/basic_test_scene_chunk_children_chunk_object_1.inc"
    basic_test_scene_chunk_children_chunk_object_1_fields_0(&basic_test_scene_chunk_children_chunk_object_1_model, 0, 0)
};

typedef struct CnkNormalStream42 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

Sint16 basic_test_scene_chunk_children_chunk_object_2_model_polygons[292] = {
ASSET_basic_test_scene_chunk_children_chunk_object_2_model_polygons
};

CnkNormalStream42 basic_test_scene_chunk_children_chunk_object_2_model_vertices = {
ASSET_basic_test_scene_chunk_children_chunk_object_2_model_vertices
};

NJS_CNK_MODEL basic_test_scene_chunk_children_chunk_object_2_model = {
#include "assets/stg00D/basic_test_scene_chunk_children_chunk_object_2_model.inc"
    basic_test_scene_chunk_children_chunk_object_2_model_fields_0((Sint32*)&basic_test_scene_chunk_children_chunk_object_2_model_vertices, basic_test_scene_chunk_children_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT basic_test_scene_chunk_children_chunk_object_2 = {
#include "assets/stg00D/basic_test_scene_chunk_children_chunk_object_2.inc"
    basic_test_scene_chunk_children_chunk_object_2_fields_0(&basic_test_scene_chunk_children_chunk_object_2_model, 0, &basic_test_scene_chunk_children_chunk_object_1)
};
