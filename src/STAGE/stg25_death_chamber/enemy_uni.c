/** Death Chamber orb enemy patrol, damage and orbiting attack pieces. */
char death_chamber_gora2_label[6] __attribute__((aligned(4))) = "gora2";
char death_chamber_g_eye_text[6] __attribute__((aligned(4))) = "g_eye";

#include "assets/stg25D/enemy_uni.inc"

/* Death Chamber bindings for the shared Golem scene models and motions. */

#include "assets/stg36D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
size_assert(CnkNormalStream38,924);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42,1020);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
size_assert(CnkNormalStream46,1116);
extern char death_chamber_uni1_label[5];
extern NJS_TEXNAME death_chamber_cannons_core_tails_chunk_scene_01_texture_names[3];
extern NJS_TEXLIST death_chamber_cannons_core_tails_chunk_scene_texture_list_01;
extern Sint16 death_chamber_cannons_core_tails_chunk_scene_01_model_polygons[142];
extern CnkNormalStream15 death_chamber_cannons_core_tails_chunk_scene_01_vertices;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_01_model;
extern NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_01;
extern Sint16 death_chamber_cannons_core_tails_chunk_scene_02_model_polygons[292];
extern CnkNormalStream42 death_chamber_cannons_core_tails_chunk_scene_02_vertices;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_02_model;
extern NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_02;
extern Sint16 death_chamber_cannons_core_tails_chunk_scene_03_model_polygons[232];
extern CnkNormalStream46 death_chamber_cannons_core_tails_chunk_scene_03_vertices;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_03_model;
extern NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_03;
extern Sint16 death_chamber_cannons_core_tails_chunk_scene_04_model_polygons[306];
extern CnkNormalStream38 death_chamber_cannons_core_tails_chunk_scene_04_vertices;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_04_model;
extern NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_04;
extern NJS_MKEY_A death_chamber_cannons_core_tails_chunk_scene_angle_keys[4];
extern NJS_MDATA2 death_chamber_cannons_core_tails_chunk_scene_motion_tracks[1];
extern NJS_MOTION death_chamber_cannons_core_tails_chunk_scene_motion;
extern char death_chamber_gora1_label[6];
extern char death_chamber_f_ball_text[7];
extern char death_chamber_pupuru1_label[8];
extern char death_chamber_pupuru2_label[8];
extern char death_chamber_pupuru3_label[8];
extern char death_chamber_pupuru4_label[8];
extern char death_chamber_pupuru5_label[8];
extern char death_chamber_pupuru6_label[8];
extern char death_chamber_pupuru7_label[8];
extern char death_chamber_pupuru8_label[8];
extern NJS_TEXNAME death_chamber_cannons_core_tails_chunk_scene_02_texture_names[12];
extern NJS_TEXLIST death_chamber_cannons_core_tails_chunk_scene_texture_list_02;
extern Sint16 death_chamber_cannons_core_tails_chunk_scene_05_model_polygons[142];
extern CnkNormalStream15 death_chamber_cannons_core_tails_chunk_scene_05_vertices;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_05_model;
extern NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_05;
extern Sint16 death_chamber_cannons_core_tails_chunk_scene_06_model_polygons[292];
extern CnkNormalStream42 death_chamber_cannons_core_tails_chunk_scene_06_vertices;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_06_model;
extern NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_06;
extern Sint16 death_chamber_cannons_core_tails_chunk_scene_07_model_polygons[252];
extern CnkNormalStream46 death_chamber_cannons_core_tails_chunk_scene_07_vertices;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_07_model;
extern NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_07;
extern Sint16 death_chamber_cannons_core_tails_chunk_scene_08_model_polygons[132];
extern CnkNormalStream16 death_chamber_cannons_core_tails_chunk_scene_08_vertices;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_08_model;
extern NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_08;
extern char death_chamber_gora2_label[6];
extern char death_chamber_g_eye_text[6];

char death_chamber_uni1_label[5] __attribute__((aligned(4))) = "uni1";

NJS_TEXNAME death_chamber_cannons_core_tails_chunk_scene_01_texture_names[3] = { { death_chamber_gora2_label, 0x0u, 0x0u }, { death_chamber_g_eye_text, 0x0u, 0x0u }, { death_chamber_uni1_label, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_cannons_core_tails_chunk_scene_texture_list_01 = { death_chamber_cannons_core_tails_chunk_scene_01_texture_names, 3 };

Sint16 death_chamber_cannons_core_tails_chunk_scene_01_model_polygons[142] = {
ASSET_cannons_core_tails_chunk_scene_01_model_polygons
};

CnkNormalStream15 death_chamber_cannons_core_tails_chunk_scene_01_vertices = {
ASSET_cannons_core_tails_chunk_scene_01_vertices
};

NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_01_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_01_model.inc"
    cannons_core_tails_chunk_scene_01_model_fields_0((Sint32*)&death_chamber_cannons_core_tails_chunk_scene_01_vertices, death_chamber_cannons_core_tails_chunk_scene_01_model_polygons)
};

NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_01 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_01.inc"
    cannons_core_tails_chunk_scene_object_01_fields_0(&death_chamber_cannons_core_tails_chunk_scene_01_model, NULL, NULL)
};

Sint16 death_chamber_cannons_core_tails_chunk_scene_02_model_polygons[292] = {
ASSET_cannons_core_tails_chunk_scene_02_model_polygons
};

CnkNormalStream42 death_chamber_cannons_core_tails_chunk_scene_02_vertices = {
ASSET_cannons_core_tails_chunk_scene_02_vertices
};

NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_02_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_02_model.inc"
    cannons_core_tails_chunk_scene_02_model_fields_0((Sint32*)&death_chamber_cannons_core_tails_chunk_scene_02_vertices, death_chamber_cannons_core_tails_chunk_scene_02_model_polygons)
};

NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_02 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_02.inc"
    cannons_core_tails_chunk_scene_object_02_fields_0(&death_chamber_cannons_core_tails_chunk_scene_02_model, NULL, &death_chamber_cannons_core_tails_chunk_scene_object_01)
};

Sint16 death_chamber_cannons_core_tails_chunk_scene_03_model_polygons[232] = {
ASSET_cannons_core_tails_chunk_scene_03_model_polygons
};

CnkNormalStream46 death_chamber_cannons_core_tails_chunk_scene_03_vertices = {
ASSET_cannons_core_tails_chunk_scene_03_vertices
};

NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_03_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_03_model.inc"
    cannons_core_tails_chunk_scene_03_model_fields_0((Sint32*)&death_chamber_cannons_core_tails_chunk_scene_03_vertices, death_chamber_cannons_core_tails_chunk_scene_03_model_polygons)
};

NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_03 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_03.inc"
    cannons_core_tails_chunk_scene_object_03_fields_0(&death_chamber_cannons_core_tails_chunk_scene_03_model, &death_chamber_cannons_core_tails_chunk_scene_object_02, NULL)
};

Sint16 death_chamber_cannons_core_tails_chunk_scene_04_model_polygons[306] = {
ASSET_cannons_core_tails_chunk_scene_04_model_polygons
};

CnkNormalStream38 death_chamber_cannons_core_tails_chunk_scene_04_vertices = {
ASSET_cannons_core_tails_chunk_scene_04_vertices
};

NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_04_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_04_model.inc"
    cannons_core_tails_chunk_scene_04_model_fields_0((Sint32*)&death_chamber_cannons_core_tails_chunk_scene_04_vertices, death_chamber_cannons_core_tails_chunk_scene_04_model_polygons)
};

NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_04 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_04.inc"
    cannons_core_tails_chunk_scene_object_04_fields_0(&death_chamber_cannons_core_tails_chunk_scene_04_model, NULL, NULL)
};

NJS_MKEY_A death_chamber_cannons_core_tails_chunk_scene_angle_keys[4] = {
ASSET_cannons_core_tails_chunk_scene_angle_keys
};

NJS_MDATA2 death_chamber_cannons_core_tails_chunk_scene_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_motion_tracks.inc"
    cannons_core_tails_chunk_scene_motion_tracks_fields_0(death_chamber_cannons_core_tails_chunk_scene_angle_keys)
};

NJS_MOTION death_chamber_cannons_core_tails_chunk_scene_motion = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_motion.inc"
    cannons_core_tails_chunk_scene_motion_fields_0(death_chamber_cannons_core_tails_chunk_scene_motion_tracks)
};

char death_chamber_gora1_label[6] __attribute__((aligned(4))) = "gora1";

char death_chamber_f_ball_text[7] __attribute__((aligned(4))) = "f_ball";

char death_chamber_pupuru1_label[8] __attribute__((aligned(4))) = "pupuru1";

char death_chamber_pupuru2_label[8] __attribute__((aligned(4))) = "pupuru2";

char death_chamber_pupuru3_label[8] __attribute__((aligned(4))) = "pupuru3";

char death_chamber_pupuru4_label[8] __attribute__((aligned(4))) = "pupuru4";

char death_chamber_pupuru5_label[8] __attribute__((aligned(4))) = "pupuru5";

char death_chamber_pupuru6_label[8] __attribute__((aligned(4))) = "pupuru6";

char death_chamber_pupuru7_label[8] __attribute__((aligned(4))) = "pupuru7";

char death_chamber_pupuru8_label[8] __attribute__((aligned(4))) = "pupuru8";

NJS_TEXNAME death_chamber_cannons_core_tails_chunk_scene_02_texture_names[12] = {
    { death_chamber_gora1_label, 0x0u, 0x0u },
    { death_chamber_gora2_label, 0x0u, 0x0u },
    { death_chamber_g_eye_text, 0x0u, 0x0u },
    { death_chamber_f_ball_text, 0x0u, 0x0u },
    { death_chamber_pupuru1_label, 0x0u, 0x0u },
    { death_chamber_pupuru2_label, 0x0u, 0x0u },
    { death_chamber_pupuru3_label, 0x0u, 0x0u },
    { death_chamber_pupuru4_label, 0x0u, 0x0u },
    { death_chamber_pupuru5_label, 0x0u, 0x0u },
    { death_chamber_pupuru6_label, 0x0u, 0x0u },
    { death_chamber_pupuru7_label, 0x0u, 0x0u },
    { death_chamber_pupuru8_label, 0x0u, 0x0u }
};

NJS_TEXLIST death_chamber_cannons_core_tails_chunk_scene_texture_list_02 = { death_chamber_cannons_core_tails_chunk_scene_02_texture_names, 12 };

Sint16 death_chamber_cannons_core_tails_chunk_scene_05_model_polygons[142] = {
ASSET_cannons_core_tails_chunk_scene_05_model_polygons
};

CnkNormalStream15 death_chamber_cannons_core_tails_chunk_scene_05_vertices = {
ASSET_cannons_core_tails_chunk_scene_05_vertices
};

NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_05_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_05_model.inc"
    cannons_core_tails_chunk_scene_05_model_fields_0((Sint32*)&death_chamber_cannons_core_tails_chunk_scene_05_vertices, death_chamber_cannons_core_tails_chunk_scene_05_model_polygons)
};

NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_05 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_05.inc"
    cannons_core_tails_chunk_scene_object_05_fields_0(&death_chamber_cannons_core_tails_chunk_scene_05_model, NULL, NULL)
};

Sint16 death_chamber_cannons_core_tails_chunk_scene_06_model_polygons[292] = {
ASSET_cannons_core_tails_chunk_scene_06_model_polygons
};

CnkNormalStream42 death_chamber_cannons_core_tails_chunk_scene_06_vertices = {
ASSET_cannons_core_tails_chunk_scene_06_vertices
};

NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_06_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_06_model.inc"
    cannons_core_tails_chunk_scene_06_model_fields_0((Sint32*)&death_chamber_cannons_core_tails_chunk_scene_06_vertices, death_chamber_cannons_core_tails_chunk_scene_06_model_polygons)
};

NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_06 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_06.inc"
    cannons_core_tails_chunk_scene_object_06_fields_0(&death_chamber_cannons_core_tails_chunk_scene_06_model, NULL, &death_chamber_cannons_core_tails_chunk_scene_object_05)
};

Sint16 death_chamber_cannons_core_tails_chunk_scene_07_model_polygons[252] = {
ASSET_cannons_core_tails_chunk_scene_07_model_polygons
};

CnkNormalStream46 death_chamber_cannons_core_tails_chunk_scene_07_vertices = {
ASSET_cannons_core_tails_chunk_scene_07_vertices
};

NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_07_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_07_model.inc"
    cannons_core_tails_chunk_scene_07_model_fields_0((Sint32*)&death_chamber_cannons_core_tails_chunk_scene_07_vertices, death_chamber_cannons_core_tails_chunk_scene_07_model_polygons)
};

NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_07 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_07.inc"
    cannons_core_tails_chunk_scene_object_07_fields_0(&death_chamber_cannons_core_tails_chunk_scene_07_model, &death_chamber_cannons_core_tails_chunk_scene_object_06, NULL)
};

Sint16 death_chamber_cannons_core_tails_chunk_scene_08_model_polygons[132] = {
ASSET_cannons_core_tails_chunk_scene_08_model_polygons
};

CnkNormalStream16 death_chamber_cannons_core_tails_chunk_scene_08_vertices = {
ASSET_cannons_core_tails_chunk_scene_08_vertices
};

NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_08_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_08_model.inc"
    cannons_core_tails_chunk_scene_08_model_fields_0((Sint32*)&death_chamber_cannons_core_tails_chunk_scene_08_vertices, death_chamber_cannons_core_tails_chunk_scene_08_model_polygons)
};

NJS_CNK_OBJECT death_chamber_cannons_core_tails_chunk_scene_object_08 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_08.inc"
    cannons_core_tails_chunk_scene_object_08_fields_0(&death_chamber_cannons_core_tails_chunk_scene_08_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);
size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_01_model;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_02_model;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_03_model;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_05_model;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_06_model;
extern NJS_CNK_MODEL death_chamber_cannons_core_tails_chunk_scene_07_model;

CCL_INFO death_chamber_golem_chunk_scene_assets_collision_shapes_1[1] = {
    ASSET_death_chamber_golem_chunk_scene_assets_collision_shapes_1};

NJS_CNK_MODEL *death_chamber_golem_chunk_scene_assets_chunk_model_table_1[4] = {
#include "assets/stg25D/death_chamber_golem_chunk_scene_assets_chunk_model_table_1.inc"
    death_chamber_golem_chunk_scene_assets_chunk_model_table_1_fields_0(
        &death_chamber_cannons_core_tails_chunk_scene_01_model,
        &death_chamber_cannons_core_tails_chunk_scene_02_model,
        &death_chamber_cannons_core_tails_chunk_scene_03_model),
};

NJS_CNK_MODEL *death_chamber_golem_chunk_scene_assets_chunk_model_table_2[4] = {
#include "assets/stg25D/death_chamber_golem_chunk_scene_assets_chunk_model_table_2.inc"
    death_chamber_golem_chunk_scene_assets_chunk_model_table_2_fields_0(
        &death_chamber_cannons_core_tails_chunk_scene_05_model,
        &death_chamber_cannons_core_tails_chunk_scene_06_model,
        &death_chamber_cannons_core_tails_chunk_scene_07_model),
};

char death_chamber_e_ghoratex_texture_name[11] __attribute__((aligned(4))) = "E_GHORATEX";
char death_chamber_man_tex_texture_name_2[7] __attribute__((aligned(4))) = "ManTex";
char death_chamber_e_unitex_texture_name[9] __attribute__((aligned(4))) = "E_UNITEX";

typedef NJS_VECTOR Vector;
size_assert(Vector, 12);

Vector death_chamber_golem_chunk_scene_assets_vector_records_1[6] = {
    ASSET_death_chamber_golem_chunk_scene_assets_vector_records_1};

Vector death_chamber_golem_chunk_scene_assets_vector_records_2[6] = {
    ASSET_death_chamber_golem_chunk_scene_assets_vector_records_2};

CCL_INFO death_chamber_golem_chunk_scene_assets_collision_shapes_2[1] = {
    ASSET_death_chamber_golem_chunk_scene_assets_collision_shapes_2};
CCL_INFO death_chamber_golem_chunk_scene_assets_collision_shapes_3[1] = {
    ASSET_death_chamber_golem_chunk_scene_assets_collision_shapes_3};

NJS_TEXANIM death_chamber_golem_chunk_scene_assets_texture_animation = {
    ASSET_death_chamber_golem_chunk_scene_assets_texture_animation};

NJS_SPRITE death_chamber_golem_chunk_scene_assets_sprite = {
#include "assets/stg25D/death_chamber_golem_chunk_scene_assets_sprite.inc"
    death_chamber_golem_chunk_scene_assets_sprite_fields_0(
        NULL, &death_chamber_golem_chunk_scene_assets_texture_animation)};

#include <samt/ninja/njmatrix.h>
#include <MAIN/texture_list_release_api.h>
#include <MAIN/ninja_unit_matrix_api.h>
/* Two-variant ground enemy: placement setup, movement, attack transitions and effects.
 * Field names and opaque record types are inferred from their observed offsets.
 * The original incidental overwrites and evaluation order are retained. */
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct HitFlags {
    unsigned char prefix[2];
    unsigned char damage;
    unsigned char pad3;
    unsigned flags;
} HitFlags;
typedef struct ContactKind {
    unsigned short kind;
} ContactKind;
typedef struct Collision {
    unsigned char gap00[4];
    unsigned short flags;
    unsigned char gap06[6];
    HitFlags *hit;
    unsigned char gap10[0x94];
    ContactKind *contact;
} Collision;
typedef struct Work {
    signed char state;
    signed char variant;
    signed char substate;
    signed char byte3;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Motion {
    void *data;
    unsigned numFrames;
    unsigned char rest[8];
} Motion;
typedef struct Enemy {
    Vector velocity;
    unsigned char gap0C[0x10];
    int orbitAngle;
    unsigned char gap20[8];
    int angularSpeed;
    unsigned char gap2C[0x18];
    signed char player;
    signed char byte45;
    signed char hover;
    signed char attack;
    short attackDelay;
    unsigned char gap4A[2];
    short flags;
    short wait;
    short textureScroll;
    unsigned char gap52[2];
    float effectScale;
    Vector center;
    unsigned char gap64[0x18];
    Vector previous;
    unsigned char gap88[0x14];
    float deathScale;
    unsigned char gapA0[0x1C];
    Vector target;
    float fC8;
    float fCC;
    float fD0;
    unsigned char gapD4[4];
    float fD8;
    float fDC;
    float fE0;
    float fE4;
    unsigned char gapE8[4];
    float fEC;
    float fF0;
    unsigned char gapF4[0xD4];
    int turnSpeed;
    unsigned char gap1CC[4];
    int desiredYaw;
    unsigned char gap1D4[4];
    float radiusSquared[2];
    float frame;
    unsigned char gap1E4[12];
    signed char animationType;
    signed char animationFlags;
    signed char animation;
    signed char nextAnimation;
    signed char previousAnimation;
    unsigned char gap1F5[3];
    Motion *motions;
    void *model;
    unsigned char blend[1];
} Enemy;
typedef struct Task Task;
struct Task {
    unsigned char prefix[8];
    Task *parent;
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[0x18];
    Work *work;
    Enemy *enemy;
    unsigned char gap3C[0x10];
    Task *auxiliary;
};
typedef struct StageState {
    unsigned char prefix[0x37];
    signed char paused;
    unsigned char gap[0x36];
    short count;
} StageState;
typedef struct Statistics {
    unsigned char prefix[0x10];
    short count;
} Statistics;
extern StageState sa2GameState;
extern signed char defaultObjectLightIndex;
extern Work *playertwp[];
extern Task *death_chamber_enemy_texture_tasks_task_1;
extern Task *death_chamber_enemy_texture_tasks_task_2;
extern Enemy *EnemyInitRewardGroup(Task *);
extern float njRoundOff(float);
extern float GetShadowPos(float, float, float, Vector *);
extern float sqrtf(float);
extern float atan2f(float, float);
extern float EnemyHomeDistanceSquared(Work *, Enemy *);
extern float njCos(int);
extern float njSin(int);
extern int rand(void);
extern int AdjustAngle(int, int, int);
extern int SubAngle(int, int);
extern int EnemyScanVisiblePlayer(Work *, Enemy *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern int player_touch_attacks(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_SetRange(Task *, float);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void LoadNamedTextureList(void *, void *);
extern void EnemyTurnToPlayer(Work *, Enemy *, int);
extern void CreateEnemyFragmentGroup(Work *, void *, void *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vector *, Vector *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *);
extern void EnemyUniTextureTaskExec(Task *);
extern void EnemyGhoraReleaseTextures(Task *);
extern void EnemyUniReleaseTextures(Task *);
extern void CreateUniOrbitingChildren(Task *);
extern void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
extern void EnemyDrawShadow(Work *, Enemy *);
extern void ApplyIndexedLight(int);
extern void EnemyReleaseGroup(Task *);
void EnemyUniDisplay(Task *);
void EnemyUniDestroy(Task *);
void EnemyUniCreateTiltedChildren(Task *);

extern struct njtexlist death_chamber_cannons_core_tails_chunk_scene_texture_list_01;
extern struct njtexlist death_chamber_cannons_core_tails_chunk_scene_texture_list_02;

void EnemyUniReleaseTextures(Task *tp)
{
    njReleaseTextureList(&death_chamber_cannons_core_tails_chunk_scene_texture_list_01);
    death_chamber_enemy_texture_tasks_task_1 = 0;
}



void EnemyUniTextureTaskExec(Task *tp)
{
}

void EnemyGhoraReleaseTextures(Task *tp)
{
    njReleaseTextureList(&death_chamber_cannons_core_tails_chunk_scene_texture_list_02);
    death_chamber_enemy_texture_tasks_task_2 = 0;
}

void EnemyUniInit(Task *task)
{
    Work *work = task->work;
    Enemy *enemy = EnemyInitRewardGroup(task);
    Vector shadow;
    work->variant = (signed char)njRoundOff(work->scale.x);
    if (work->variant >= 2 || work->variant < 0)
        work->variant = 0;
    CCL_Init(task, death_chamber_golem_chunk_scene_assets_collision_shapes_1, 1, 3);
    CCL_SetRange(task, 5.0f);
    work->state = 2;
    work->timer = 0;
    enemy->flags |= 11;
    enemy->fEC = 6.0f;
    enemy->fF0 = 1.0f;
    enemy->radiusSquared[0] = (80.0f + work->scale.z) * (80.0f + work->scale.z);
    enemy->radiusSquared[1] = (80.0f + work->scale.z) * (80.0f + work->scale.z);
    enemy->velocity.x = 0.0f;
    enemy->velocity.z = 0.0f;
    enemy->target.x = 0.0f;
    enemy->target.y = 10.0f;
    enemy->target.z = 0.0f;
    enemy->fC8 = 12.0f;
    enemy->fCC = 18.0f;
    enemy->fD0 = -20.0f;
    enemy->fE0 = 1.0f;
    enemy->fDC = 0.2f;
    enemy->turnSpeed = 384;
    enemy->desiredYaw = work->angle.y;
    EnemySetHomePosition(work, enemy);
    work->position.y = GetShadowPos(work->position.x, work->position.y, work->position.z, &shadow);
    work->angle.z = 0;
    work->angle.x = 0;
    if (work->variant == 0)
        enemy->model = &death_chamber_cannons_core_tails_chunk_scene_object_03;
    else
        enemy->model = &death_chamber_cannons_core_tails_chunk_scene_object_07;
    enemy->flags |= 4;
    if (work->variant == 1) {
        if (!death_chamber_enemy_texture_tasks_task_2) {
            LoadNamedTextureList(death_chamber_e_ghoratex_texture_name,
                                 &death_chamber_cannons_core_tails_chunk_scene_texture_list_02);
            death_chamber_enemy_texture_tasks_task_2 = CreateElementalTask(
                0, 0, EnemyUniTextureTaskExec, death_chamber_man_tex_texture_name_2);
            death_chamber_enemy_texture_tasks_task_2->destroy = EnemyGhoraReleaseTextures;
        }
    } else {
        if (!death_chamber_enemy_texture_tasks_task_1) {
            LoadNamedTextureList(death_chamber_e_unitex_texture_name,
                                 &death_chamber_cannons_core_tails_chunk_scene_texture_list_01);
            death_chamber_enemy_texture_tasks_task_1 = CreateElementalTask(
                0, 0, EnemyUniTextureTaskExec, death_chamber_man_tex_texture_name_2);
            death_chamber_enemy_texture_tasks_task_1->destroy = EnemyUniReleaseTextures;
        }
    }
    task->display = EnemyUniDisplay;
    task->destroy = EnemyUniDestroy;
    if (work->variant == 0)
        EnemyUniCreateTiltedChildren(task);
    else
        CreateUniOrbitingChildren(task);
}

void EnemyUniChoosePatrolGoal(Work *work, Enemy *enemy)
{
    unsigned char originalUnusedFrame[16];
    float radius = sqrtf(enemy->radiusSquared[1]);
    float x = enemy->center.x + 0.2f * (radius * (0.000030517578125f * rand() - 0.5f));
    float z = enemy->center.z + 0.2f * (radius * (0.000030517578125f * rand() - 0.5f));
    enemy->desiredYaw =
        (int)(10430.38043493439 * atan2f(x - work->position.x, z - work->position.z)) - 0x4000;
}

void EnemyUniPatrol(Work *work, Enemy *enemy)
{
    unsigned char originalUnusedFrame[8]; /* Inferred original unreferenced frame bytes. */
    Collision *collision = work->collision;
    ContactKind *contact = collision->contact;
    enemy->velocity.z = 0.02f;
    if (enemy->velocity.x > 0.4f)
        enemy->velocity.x = 0.4f;
    {
        float distance = EnemyHomeDistanceSquared(work, enemy);
        if ((enemy->flags & 0x200) || distance > enemy->radiusSquared[1] ||
            ((collision->flags & 1) && contact->kind == 4)) {
            EnemyUniChoosePatrolGoal(work, enemy);
            work->state = 2;
            work->timer = 0;
            work->position.x = enemy->previous.x;
            work->position.z = enemy->previous.z;
        }
    }
}

void EnemyUniTurnToPatrolGoal(Work *work, Enemy *enemy)
{
    if (!sa2GameState.paused) {
        enemy->velocity.x = 0.0f;
        work->angle.y = AdjustAngle(work->angle.y, enemy->desiredYaw, 384);
        if (SubAngle(work->angle.y, enemy->desiredYaw) < 2048) {
            work->state = 1;
            work->timer = 0;
        }
    }
}

void EnemyUniTrackPlayer(Work *work, Enemy *enemy)
/* Inferred unreferenced original stack reservation. */
/** Turns the enemy toward a visible player and returns it to search when contact is lost. */
{
    unsigned char originalUnusedFrame[8]; /* Inferred unreferenced original stack reservation. */
    int player = EnemyScanVisiblePlayer(work, enemy);
    if (player == 0) {
        work->state = 1;
        work->timer = 0;
    } else
        EnemyTurnToPlayer(work, enemy, player - 1);
}

    void EnemyUniCreateFragments(Work *work, Enemy *unused)
{
    if (work->variant == 0)
        CreateEnemyFragmentGroup(work, death_chamber_golem_chunk_scene_assets_chunk_model_table_1,
                                 &death_chamber_cannons_core_tails_chunk_scene_texture_list_01);
    else
        CreateEnemyFragmentGroup(work, death_chamber_golem_chunk_scene_assets_chunk_model_table_2,
                                 &death_chamber_cannons_core_tails_chunk_scene_texture_list_02);
}

void EnemyUniCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector scale;
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        work->state = 4;
        enemy->deathScale = 0.35f;
        score = 100;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        work->flags |= 0x1000;
        if (enemy->flags & 0x400) {
            int player = enemy->player;
            position.x = 0.0f;
            position.y = 0.0f;
            position.z = 0.0f;
            scale.x = scale.y = scale.z = 0.25f;
            switch (work->variant) {
            case 0:
                CreateHeldEnemyBall(player, &death_chamber_cannons_core_tails_chunk_scene_object_03,
                                    &death_chamber_cannons_core_tails_chunk_scene_texture_list_01,
                                    &scale, &position);
                break;
            case 1:
                CreateHeldEnemyBall(player, &death_chamber_cannons_core_tails_chunk_scene_object_07,
                                    &death_chamber_cannons_core_tails_chunk_scene_texture_list_02,
                                    &scale, &position);
                break;
            }
        }
        return;
    }
}

void EnemyUniCheckAttackRange(Work *work, Enemy *enemy)
/** Starts Uni's pursuit when it sees a player and remains within its home radius. */
{
    if (!(EnemyHomeDistanceSquared(work, enemy) > enemy->radiusSquared[1]) &&
        EnemyScanVisiblePlayer(work, enemy)) {
        work->timer = 0;
        work->state = 3;
    }
}

    void EnemyUniTransformPoint(Work *work, Vector *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y + 0x4000);
    njCalcPoint(0, point, point);
    njPopMatrixEx();
}

        void EnemyUniTransformVector(Work *work, Vector *vector)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->angle.y + 0x4000);
    njCalcVector(0, vector, vector);
    njPopMatrixEx();
}

            void EnemyUniMove(Work *work, Enemy *enemy)
{
    float previous = enemy->velocity.x;
    if (!sa2GameState.paused) {
        if (previous < 0.0f && enemy->velocity.z < 0.0f)
            enemy->velocity.z = -enemy->velocity.z;
        enemy->velocity.x += enemy->velocity.z;
        if (enemy->velocity.x < 0.0f && previous > 0.0f)
            enemy->velocity.x = 0.0f;
        if (enemy->velocity.x > 3.4f)
            enemy->velocity.x = 3.4f;
        if (enemy->velocity.x < -3.4f)
            enemy->velocity.x = -3.4f;
        enemy->velocity.y += -0.4f - 0.01f * enemy->velocity.y;
        work->position.x += enemy->velocity.x * njCos(work->angle.y);
        work->position.y += enemy->velocity.y;
        work->position.z -= enemy->velocity.x * njSin(work->angle.y);
    }
}

void EnemyUniDisplay(Task *task)
{
    unsigned char originalUnusedFrame
        [48]; /* Original renderer reserves this unreferenced 48-byte interval. */
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    ApplyIndexedLight(8);
    if (work->variant == 1)
        njSetTexture(&death_chamber_cannons_core_tails_chunk_scene_texture_list_02);
    else
        njSetTexture(&death_chamber_cannons_core_tails_chunk_scene_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y + 0x4000);
    njCnkDrawCachedObject(enemy->model);
    njPopMatrixEx();
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void EnemyUniDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}

    extern Vector death_chamber_golem_chunk_scene_assets_vector_records_1[];
    extern Vector death_chamber_golem_chunk_scene_assets_vector_records_2[];
extern Enemy *EnemyAllocWork(Task *);
extern Task *CreateChildTask(int, void (*)(Task *), Task *);
extern int CheckRangeOut(Task *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void SnowParticleCreate(Vector *, Vector *, float);
extern void DeadOut(Task *);
extern void EnemySavePositionAndReward(Work *, Enemy *);
extern void CCL_Entry(Task *);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern void FreeTask(Task *);
extern void DestroyTask(Task *);
extern void CreateAnimatedEnemyParticle(Vector *, Vector *, float);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int, int);
extern void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
extern void njEnableFog(void);
extern float ApproachFloat(float, float, float);
void EnemyUniTiltedChildExec(Task *);
void EnemyUniTiltedChildDestroy(Task *);
void EnemyUniTiltedChildDisplay(Task *);
void EnemyUniExpandingChildDisplay(Task *);
void EnemyUniExpandingChildDestroy(Task *);
void EnemyUniUpdateMovementAndDamage(Task *task, Work *work, Enemy *enemy)
/** Updates the enemy's ground motion and damage while its child parts are active. */
{
    EnemyUniMove(work, enemy);
    EnemyUpdateGroundContact(work, enemy);
    EnemyUniCheckDamage(task, work, enemy);
    if (task->child) {
        if (work->variant == 0) {
            if (enemy->wait++ > 50) {
                SE_CallAtPoint(0x4008, 0, 0, 0, &work->position);
                enemy->wait = 0;
            }
        } else if (work->variant == 1) {
            if (enemy->wait++ >= 42) {
                SE_CallAtPoint(0x4009, 0, 0, 0, &work->position);
                enemy->wait = 0;
            }
        }
    }
}

    void EnemyUniEmitSnowParticle(Work *work, Enemy *unused)
{
    float random = 0.000030517578125f * rand();
    if (!(random >= 0.6f)) {
        int index;
        Vector position;
        Vector velocity;
        random *= 10.0f;
        index = (int)njRoundOff(random);
        position = death_chamber_golem_chunk_scene_assets_vector_records_1[index];
        EnemyUniTransformPoint(work, &position);
        velocity = death_chamber_golem_chunk_scene_assets_vector_records_2[index];
        EnemyUniTransformVector(work, &velocity);
        njUnitVector(&velocity);
        velocity.x *= 0.4f;
        velocity.y *= 0.4f;
        velocity.z *= 0.4f;
        SnowParticleCreate(&position, &velocity, 0.11f);
    }
}
#pragma opt_propagation off
void EnemyUni(Task *task)
/* The original retains the entry view while copying it to persistent work. */
/* The original compares this initialized zero against one before range testing. */
/** Uni patrols around its home, tracks detected players and breaks into fragments when defeated. */
{
    /* The original retains the entry view while copying it to persistent work. */
    Work *stateWork = task->work;
    Work *work = stateWork;
    Enemy *enemy = task->enemy;
    int initialization = 0;
    /* The original compares this initialized zero against one before range testing. */
    if (stateWork->state != 0 && initialization != 1 && CheckRangeOut(task))
        return;
    switch (work->state) {
    case 0:
        EnemyUniInit(task);
        return;
    case 1:
        EnemyUniPatrol(work, enemy);
        EnemyUniCheckAttackRange(work, enemy);
        EnemyUniUpdateMovementAndDamage(task, work, enemy);
        break;
    case 2:
        EnemyUniTurnToPatrolGoal(work, enemy);
        EnemyUniCheckAttackRange(work, enemy);
        EnemyUniUpdateMovementAndDamage(task, work, enemy);
        break;
    case 3:
        EnemyUniPatrol(work, enemy);
        EnemyUniTrackPlayer(work, enemy);
        EnemyUniUpdateMovementAndDamage(task, work, enemy);
        EnemyUniEmitSnowParticle(work, enemy);
        break;
    case 4:
        EnemyUniCreateFragments(work, enemy);
        DeadOut(task);
        return;
    }
    work->timer++;
    if (work->state == 2)
        work->collision->hit->damage |= 0x70;
    else
        work->collision->hit->damage &= ~0x70;
    enemy->flags &= ~0x200;
    if (!sa2GameState.paused)
        EnemySavePositionAndReward(work, enemy);
    CCL_Entry(task);
}

    void EnemyUniUpdateTiltedOrbit(Task *task)
{
    Work *parent;
    Work *work = task->work;
    Vector position;
    parent = task->parent->work;
    njPushMatrixEx();
    njUnitMatrix(0);
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = work->scale.x;
    njRotateX(0, work->angle.x);
    njRotateY(0, work->angle.y);
    njCalcPoint(0, &position, &position);
    njAddVector(&position, &parent->position);
    work->position = position;
    njPopMatrixEx();
    work->angle.y += 640;
}

void EnemyUniTiltedChildDisplay(Task *task)
{
    unsigned char
        originalUnusedFrame[24]; /* Inferred original unreferenced renderer frame interval. */
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    ApplyIndexedLight(8);
    njSetTexture(&death_chamber_cannons_core_tails_chunk_scene_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njCnkDrawCachedMotion(&death_chamber_cannons_core_tails_chunk_scene_object_04,
                          &death_chamber_cannons_core_tails_chunk_scene_motion, work->scale.y);
    njPopMatrixEx();
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}
/* Inferred shared executor signature: the original caller retains enemy
 * in R5 and explicitly supplies work in R4. No calls intervene on this
 * path. The wrapper itself only uses task; original parameter names and
 * the unused third formal are inferred from that caller and peer wrappers. */
void EnemyUniTiltedChildOrbit(Task *task, Work *unusedWork, Enemy *unusedEnemy)
{
    EnemyUniUpdateTiltedOrbit(task);
}

    void EnemyUniTiltedChildDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}

        void EnemyUniTiltedChildExec(Task *task)
{
    Task *parent;
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    if (!(parent = task->parent)) {
        FreeTask(task);
        return;
    }
    if (parent->work->flags & 0x1000) {
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    if (parent->main == DestroyTask) {
        FreeTask(task);
        return;
    }
    switch (work->state) {
    case 0:
        EnemyUniTiltedChildOrbit(task, work, enemy);
        break;
    case 1:
        FreeTask(task);
        return;
    }
    CCL_Entry(task);
    if (!sa2GameState.paused) {
        work->timer++;
        work->scale.y += 0.08f;
        while (work->scale.y >=
               (float)(death_chamber_cannons_core_tails_chunk_scene_motion.nbFrame - 1))
            work->scale.y -=
                (float)(death_chamber_cannons_core_tails_chunk_scene_motion.nbFrame - 1);
    }
}

void EnemyUniTiltedChildInit(Task *task)
{
    Work *work = task->work;
    Enemy *enemy;
    CCL_Init(task, death_chamber_golem_chunk_scene_assets_collision_shapes_2, 1, 3);
    CCL_SetRange(task, 3.0f);
    task->work->collision->flags &= ~0x40;
    CCL_SetRange(task, 10.0f);
    enemy = EnemyAllocWork(task);
    enemy->fEC = 4.0f;
    enemy->fF0 = 1.0f;
    work->scale.x = 12.0f;
    work->state = 0;
    enemy->effectScale = 2.0f;
    EnemySetHomePosition(work, enemy);
    task->destroy = EnemyUniTiltedChildDestroy;
    task->display = EnemyUniTiltedChildDisplay;
}

void EnemyUniCreateTiltedChildren(Task *task)
/** Places four child parts around the enemy at opposing headings and two pitches. */
{
    if (task) {
        int count;
        int pitch = 7168;
        int yaw = 8192;
        for (count = 4; count > 0; count--) {
            Task *child = CreateChildTask(2, EnemyUniTiltedChildExec, task);
            if (child) {
                Work *work = child->work;
                work->variant = count - 1;
                work->angle.x = pitch;
                work->angle.y = yaw;
                EnemyUniTiltedChildInit(child);
            }
            if (count == 3) {
                pitch = -pitch;
                yaw += 0x4000;
            }
            yaw += 0x8000;
        }
    }
}

    void EnemyUniUpdateExpandingOrbit(Task *task)
{
    Work *parent;
    Work *work = task->work;
    Vector position;
    parent = task->parent->work;
    njPushMatrixEx();
    njUnitMatrix(0);
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = work->scale.x;
    njRotateX(0, work->angle.x);
    njRotateY(0, work->angle.y);
    njCalcPoint(0, &position, &position);
    njAddVector(&position, &parent->position);
    work->position = position;
    njPopMatrixEx();
    work->angle.z = work->angle.y + 0x4000;
    work->angle.y += 384;
}
#pragma opt_propagation off
void EnemyUniExpandingChildDisplay(Task *task)
{
    /* Three wrapped UV values are declared in offset order. Original declaration
  * spelling/order is inferred; signed-short truncation is observed explicitly. */
    int uOffset7;
    int uOffset47;
    int uOffset151;
    short value;
    short base;
    short *coordinates;
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    ApplyIndexedLight(8);
    njDisableFog();
    gjSetFog();
    njSetTexture(&death_chamber_cannons_core_tails_chunk_scene_texture_list_02);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    {
        coordinates = death_chamber_cannons_core_tails_chunk_scene_08_model_polygons + 14;
        base = enemy->textureScroll;
        value = base + 47;
        uOffset47 = value;
        coordinates[0] = uOffset47;
        coordinates[3] = uOffset47;
        value = base + 7;
        uOffset7 = value;
        coordinates[6] = uOffset7;
        value = base + 151;
        uOffset151 = value;
        coordinates[10] = uOffset151;
        coordinates[13] = uOffset47;
        coordinates[16] = uOffset151;
        coordinates[19] = uOffset47;
        coordinates[22] = uOffset151;
        coordinates[25] = uOffset47;
        coordinates[28] = uOffset151;
        coordinates[31] = uOffset47;
        coordinates[34] = uOffset151;
        coordinates[37] = uOffset47;
        coordinates[41] = uOffset47;
        coordinates[44] = uOffset47;
        coordinates[47] = uOffset7;
        coordinates[50] = uOffset47;
        coordinates[53] = uOffset47;
    }
    njRotateY(0, work->angle.z);
    njCnkDrawCachedObject(&death_chamber_cannons_core_tails_chunk_scene_object_08);
    njPopMatrixEx();
    if ((unsigned char)work->byte3 < 16) {
        death_chamber_golem_chunk_scene_assets_sprite.tlist =
            &death_chamber_cannons_core_tails_chunk_scene_texture_list_02;
        death_chamber_golem_chunk_scene_assets_texture_animation.texid =
            ((unsigned char)work->byte3 >> 1) + 4;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(death_chamber_golem_chunk_scene_assets_sprite.tlist);
        death_chamber_golem_chunk_scene_assets_sprite.sx =
            death_chamber_golem_chunk_scene_assets_sprite.sy = 0.18f;
        death_chamber_golem_chunk_scene_assets_sprite.p = work->position;
        death_chamber_golem_chunk_scene_assets_sprite.p.y += 2.5f;
        gjDrawWorldBillboard(&death_chamber_golem_chunk_scene_assets_sprite, 0, 48);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
    njEnableFog();
    gjSetFog();
}

/** Spreads the orbiting pieces outward during the parent's attack and pulls them back afterward. */
void EnemyUniUpdateChildRadius(Task *task, Work *work, Enemy *enemy)
{
    if (task->parent->work->state == 3)
        work->scale.x = ApproachFloat(work->scale.x, 50.0f, 0.1f);
    else
        work->scale.x = ApproachFloat(work->scale.x, 12.0f, 0.1f);
    EnemyUniUpdateExpandingOrbit(task);
    EnemyUpdateGroundContact(work, enemy);
    if ((work->collision->flags & 1) || (enemy->flags & 0x100)) {
        work->state = 1;
        return;
    }
    enemy->textureScroll += 24;
    if ((unsigned char)work->byte3 == 16)
        work->byte3 = (unsigned char)((unsigned char)work->byte3 +
                                      (176.0f + 48.0f * (0.000030517578125f * rand())));
    work->byte3++;
}

void EnemyUniExpandingChildDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}

    void EnemyUniExpandingChildExec(Task *task)
{
    Task *parent;
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    parent = task->parent;
    if (!parent) {
        FreeTask(task);
        return;
    }
    if (parent->work->flags & 0x1000) {
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    if (parent->main == DestroyTask) {
        FreeTask(task);
        return;
    }
    switch (work->state) {
    case 0:
        EnemyUniUpdateChildRadius(task, work, enemy);
        break;
    case 1:
        CreateAnimatedEnemyParticle(&work->position, &enemy->velocity, 6.0f);
        FreeTask(task);
        return;
    }
    CCL_Entry(task);
    if (!sa2GameState.paused)
        work->timer++;
}

void EnemyUniExpandingChildInit(Task *task)
{
    Work *work = task->work;
    Enemy *enemy;
    CCL_Init(task, death_chamber_golem_chunk_scene_assets_collision_shapes_3, 1, 3);
    CCL_SetRange(task, 3.0f);
    task->work->collision->flags &= ~0x40;
    CCL_SetRange(task, 10.0f);
    enemy = EnemyAllocWork(task);
    enemy->fEC = 3.0f;
    enemy->fF0 = 1.0f;
    work->scale.x = 12.0f;
    work->state = 0;
    enemy->target.x = 0.0f;
    enemy->target.y = 0.0f;
    enemy->target.z = 0.0f;
    enemy->fC8 = 3.0f;
    enemy->fCC = 3.0f;
    enemy->fD0 = -3.0f;
    enemy->fD8 = 0.7f;
    enemy->fDC = 0.5f;
    enemy->fE0 = 0.5f;
    enemy->fE4 = 0.7f;
    enemy->effectScale = 2.0f;
    EnemySetHomePosition(work, enemy);
    task->destroy = EnemyUniExpandingChildDestroy;
    task->display = EnemyUniExpandingChildDisplay;
}

void CreateUniOrbitingChildren(Task *parent)
{
    int remaining;
    int angle;
    Task *child;
    Work *work;

    if (parent) {
        angle = 0x2000;
        for (remaining = 4; remaining > 0; --remaining) {
            child = CreateChildTask(2, EnemyUniExpandingChildExec, parent);
            if (child) {
                work = child->work;
                work->variant = remaining - 1;
                work->angle.y = angle;
                EnemyUniExpandingChildInit(child);
            }
            angle += 0x4000;
        }
    }
}

/* The original final constant symbol also owns four zero bytes with no
 * runtime references. Its original declaration is unknown. */
const unsigned stg25D_122_originalUnreferencedStorage = 0;
