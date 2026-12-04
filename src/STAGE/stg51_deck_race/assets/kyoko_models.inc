#include <MAIN/chunk_texture_animation.h>

#include "assets/stg51D/kyoko_models_position_tracks.inc"

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_stage_model_banks.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"



typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material11;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 specular;
    } material16;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
    } strips2;
    Uint16 end;
} deck_race_kyoko_enemy_chunk_model_polygon_stream = {
ASSET_lbl_51_data_99E2C
};

CnkNormalVertexList42 short_deck_2p_kyoko_models_cnk_normal_vertex_list42 = {
ASSET_short_deck_2p_kyoko_models_cnk_normal_vertex_list42
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg51D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&short_deck_2p_kyoko_models_cnk_normal_vertex_list42, (Sint16 *)&deck_race_kyoko_enemy_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg51D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

ShoukoUvProgram short_deck_2p_kyoko_models_shouko_uv_program = {
ASSET_short_deck_2p_kyoko_models_shouko_uv_program
};

ChunkMaterialAnimationGC kyoko_enemy_bytes = {
#include "assets/stg51D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&short_deck_2p_kyoko_models_shouko_uv_program, NULL, NULL, NULL)
};

char TextureNameEnemy2[7] __attribute__((aligned(4))) = "enemy2";

char TextureNameEnemy01[9] __attribute__((aligned(4))) = "enemy_01";

char TextureNameGun01[6] __attribute__((aligned(4))) = "gun01";

char TextureNameGunLogo001[12] __attribute__((aligned(4))) = "gun_logo001";

char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";

char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME short_deck_2p_kyoko_models_texture_names[6] = {
#include "assets/stg51D/short_deck_2p_kyoko_models_texture_names.inc"
    { short_deck_2p_kyoko_models_texture_names_fields_0(TextureNameEnemy2) },
    { short_deck_2p_kyoko_models_texture_names_fields_1(TextureNameEnemy01) },
    { short_deck_2p_kyoko_models_texture_names_fields_2(TextureNameGun01) },
    { short_deck_2p_kyoko_models_texture_names_fields_3(TextureNameGunLogo001) },
    { short_deck_2p_kyoko_models_texture_names_fields_4(TextureNameGunNum04) },
    { short_deck_2p_kyoko_models_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg51D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(short_deck_2p_kyoko_models_texture_names)
};

NJS_MKEY_F short_deck_2p_kyoko_models_vector_keys_01[2] = {
ASSET_short_deck_2p_kyoko_models_vector_keys_01
};

NJS_MKEY_F short_deck_2p_kyoko_models_vector_keys_02[2] = {
ASSET_short_deck_2p_kyoko_models_vector_keys_02
};

NJS_MDATA2 short_deck_2p_kyoko_models_motion_tracks[12] = {
#include "assets/stg51D/short_deck_2p_kyoko_models_motion_tracks.inc"
    { short_deck_2p_kyoko_models_motion_tracks_fields_0(short_deck_2p_kyoko_models_vector_keys_01, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_1(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_2(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_3(short_deck_2p_kyoko_models_vector_keys_02, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_4(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_5(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_6(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_7(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_8(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_9(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_10(NULL, NULL) },
    { short_deck_2p_kyoko_models_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION short_deck_2p_kyoko_models_motion = {
#include "assets/stg51D/short_deck_2p_kyoko_models_motion.inc"
    short_deck_2p_kyoko_models_motion_fields_0(short_deck_2p_kyoko_models_motion_tracks)
};

#include "assets/stg51D/kyoko_models.inc"

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_motion_angle_keys.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "OBJECT/enemy_motion_entry_gc.h"





extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_MOTION KyokoEnemyMotionSlot1;
extern NJS_MOTION KyokoEnemyMotionSlot6;
extern NJS_MOTION KyokoEnemyMotionSlot7;
extern NJS_MOTION short_deck_2p_kyoko_models_motion;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_12;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_13;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_14;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_15;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_16;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_17;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_18;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_19;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_20;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_21;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_22;

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg51D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_16, &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19, &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg51D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_15, &shared_kyoko_models_chunk_models_16, &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19, &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg51D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_14, &shared_kyoko_models_chunk_models_16, &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19, &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg51D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_13, &shared_kyoko_models_chunk_models_16, &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19, &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg51D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&short_deck_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_2(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_3(&short_deck_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&short_deck_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&short_deck_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&KyokoEnemyMotionSlot6) },
    { kyoko_enemy_resource_descriptor_fields_7(&KyokoEnemyMotionSlot7) },
    { kyoko_enemy_resource_descriptor_fields_8(&KyokoEnemyMotionSlot6) },
};
