#include "samt/core.h"
#include "samt/sonic/task.h"

task *bounded_golem_child_task_pointer;
task *golem_child_task_pointer;
s8 golem_child_signed_bytes_state;




#include "assets/stg03D/phasing_enemy_models.inc"

#include "OBJECT/chunk_geometry.h"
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char shared_phasing_enemy_models_gun_logo001_texture_name[12];
extern char shared_phasing_enemy_models_gun_num01_texture_name[10];
extern char shared_phasing_enemy_models_goldk_01_texture_name[9];
extern NJS_TEXNAME shared_phasing_enemy_models_texture_names_copy[3];
extern NJS_TEXLIST AnimatedEnemyTextures;

char shared_phasing_enemy_models_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char shared_phasing_enemy_models_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

char shared_phasing_enemy_models_goldk_01_texture_name[9] __attribute__((aligned(4))) = "goldk_01";

NJS_TEXNAME shared_phasing_enemy_models_texture_names_copy[3] = {
#include "assets/stg03D/shared_phasing_enemy_models_texture_names_copy.inc"
    { shared_phasing_enemy_models_texture_names_copy_fields_0(shared_phasing_enemy_models_gun_logo001_texture_name) },
    { shared_phasing_enemy_models_texture_names_copy_fields_1(shared_phasing_enemy_models_gun_num01_texture_name) },
    { shared_phasing_enemy_models_texture_names_copy_fields_2(shared_phasing_enemy_models_goldk_01_texture_name) },
};

NJS_TEXLIST AnimatedEnemyTextures = {
#include "assets/stg03D/AnimatedEnemyTextures.inc"
    AnimatedEnemyTextures_fields_0(shared_phasing_enemy_models_texture_names_copy)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42)==1020)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49)==1188)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
extern Sint16 animated_enemy_signed_halfword_01[412];
extern CnkNormalStream42 shared_phasing_enemy_models_cnk_normal_stream42_records;
extern NJS_CNK_MODEL PhasingEnemyChild5ChunkModel;
extern NJS_CNK_OBJECT PhasingEnemyChild5ChunkObject;
extern Sint16 animated_enemy_signed_halfword_02[184];
extern CnkNormalStream16 shared_phasing_enemy_models_cnk_normal_stream16_records;
extern NJS_CNK_MODEL PhasingEnemyChild4ChunkModel;
extern NJS_CNK_OBJECT PhasingEnemyChild4ChunkObject;
extern Sint16 animated_enemy_signed_halfword_03[276];
extern CnkNormalStream24 shared_phasing_enemy_models_cnk_normal_stream24_records;
extern NJS_CNK_MODEL PhasingEnemyChild3ChunkModel;
extern NJS_CNK_OBJECT PhasingEnemyChild3ChunkObject;
extern Sint16 animated_enemy_signed_halfword_04[536];
extern CnkNormalStream49 shared_phasing_enemy_models_cnk_normal_stream49_records;
extern NJS_CNK_MODEL PhasingEnemyChild2ChunkModel;
extern NJS_CNK_OBJECT PhasingEnemyChild2ChunkObject;
extern Sint16 animated_enemy_signed_halfword_05[94];
extern CnkNormalStream9 shared_phasing_enemy_models_cnk_normal_stream9_records;
extern NJS_CNK_MODEL PhasingEnemyChild1ChunkModel;
extern NJS_CNK_OBJECT PhasingEnemyChild1ChunkObject;
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_MKEY_A shared_phasing_enemy_models_angle_keys[23];
extern NJS_MKEY_F shared_phasing_enemy_models_float_keys[23];
extern NJS_MDATA2 shared_phasing_enemy_models_motion_tracks_copy[6];

Sint16 animated_enemy_signed_halfword_01[412] = {
ASSET_animated_enemy_signed_halfword_01
};

CnkNormalStream42 shared_phasing_enemy_models_cnk_normal_stream42_records = {
ASSET_shared_phasing_enemy_models_cnk_normal_stream42_records
};

NJS_CNK_MODEL PhasingEnemyChild5ChunkModel = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_models_copy_1.inc"
    shared_phasing_enemy_models_chunk_models_copy_1_fields_0((Sint32*)&shared_phasing_enemy_models_cnk_normal_stream42_records, animated_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT PhasingEnemyChild5ChunkObject = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_objects_copy_1.inc"
    shared_phasing_enemy_models_chunk_objects_copy_1_fields_0(&PhasingEnemyChild5ChunkModel, NULL, NULL)
};

Sint16 animated_enemy_signed_halfword_02[184] = {
ASSET_animated_enemy_signed_halfword_02
};

CnkNormalStream16 shared_phasing_enemy_models_cnk_normal_stream16_records = {
ASSET_shared_phasing_enemy_models_cnk_normal_stream16_records
};

NJS_CNK_MODEL PhasingEnemyChild4ChunkModel = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_models_copy_2.inc"
    shared_phasing_enemy_models_chunk_models_copy_2_fields_0((Sint32*)&shared_phasing_enemy_models_cnk_normal_stream16_records, animated_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT PhasingEnemyChild4ChunkObject = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_objects_copy_2.inc"
    shared_phasing_enemy_models_chunk_objects_copy_2_fields_0(&PhasingEnemyChild4ChunkModel, NULL, &PhasingEnemyChild5ChunkObject)
};

Sint16 animated_enemy_signed_halfword_03[276] = {
ASSET_animated_enemy_signed_halfword_03
};

CnkNormalStream24 shared_phasing_enemy_models_cnk_normal_stream24_records = {
ASSET_shared_phasing_enemy_models_cnk_normal_stream24_records
};

NJS_CNK_MODEL PhasingEnemyChild3ChunkModel = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_models_copy_3.inc"
    shared_phasing_enemy_models_chunk_models_copy_3_fields_0((Sint32*)&shared_phasing_enemy_models_cnk_normal_stream24_records, animated_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT PhasingEnemyChild3ChunkObject = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_objects_copy_3.inc"
    shared_phasing_enemy_models_chunk_objects_copy_3_fields_0(&PhasingEnemyChild3ChunkModel, NULL, &PhasingEnemyChild4ChunkObject)
};

Sint16 animated_enemy_signed_halfword_04[536] = {
ASSET_animated_enemy_signed_halfword_04
};

CnkNormalStream49 shared_phasing_enemy_models_cnk_normal_stream49_records = {
ASSET_shared_phasing_enemy_models_cnk_normal_stream49_records
};

NJS_CNK_MODEL PhasingEnemyChild2ChunkModel = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_models_copy_4.inc"
    shared_phasing_enemy_models_chunk_models_copy_4_fields_0((Sint32*)&shared_phasing_enemy_models_cnk_normal_stream49_records, animated_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT PhasingEnemyChild2ChunkObject = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_objects_copy_4.inc"
    shared_phasing_enemy_models_chunk_objects_copy_4_fields_0(&PhasingEnemyChild2ChunkModel, NULL, &PhasingEnemyChild3ChunkObject)
};

Sint16 animated_enemy_signed_halfword_05[94] = {
ASSET_animated_enemy_signed_halfword_05
};

CnkNormalStream9 shared_phasing_enemy_models_cnk_normal_stream9_records = {
ASSET_shared_phasing_enemy_models_cnk_normal_stream9_records
};

NJS_CNK_MODEL PhasingEnemyChild1ChunkModel = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_models_copy_5.inc"
    shared_phasing_enemy_models_chunk_models_copy_5_fields_0((Sint32*)&shared_phasing_enemy_models_cnk_normal_stream9_records, animated_enemy_signed_halfword_05)
};

NJS_CNK_OBJECT PhasingEnemyChild1ChunkObject = {
#include "assets/stg03D/shared_phasing_enemy_models_chunk_objects_copy_5.inc"
    shared_phasing_enemy_models_chunk_objects_copy_5_fields_0(&PhasingEnemyChild1ChunkModel, NULL, &PhasingEnemyChild2ChunkObject)
};

NJS_CNK_OBJECT animated_enemy_chunk_object = {
#include "assets/stg03D/animated_enemy_chunk_object.inc"
    animated_enemy_chunk_object_fields_0(NULL, &PhasingEnemyChild1ChunkObject, NULL)
};

NJS_MKEY_A shared_phasing_enemy_models_angle_keys[23] = {
ASSET_shared_phasing_enemy_models_angle_keys
};

NJS_MKEY_F shared_phasing_enemy_models_float_keys[23] = {
ASSET_shared_phasing_enemy_models_float_keys
};

NJS_MDATA2 shared_phasing_enemy_models_motion_tracks_copy[6] = {
#include "assets/stg03D/shared_phasing_enemy_models_motion_tracks_copy.inc"
    { shared_phasing_enemy_models_motion_tracks_copy_fields_0(NULL, NULL) },
    { shared_phasing_enemy_models_motion_tracks_copy_fields_1(NULL, shared_phasing_enemy_models_angle_keys) },
    { shared_phasing_enemy_models_motion_tracks_copy_fields_2(NULL, NULL) },
    { shared_phasing_enemy_models_motion_tracks_copy_fields_3(NULL, NULL) },
    { shared_phasing_enemy_models_motion_tracks_copy_fields_4(NULL, NULL) },
    { shared_phasing_enemy_models_motion_tracks_copy_fields_5(shared_phasing_enemy_models_float_keys, NULL) },
};





#include "assets/stg30D/animated_enemy_controls.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/animated_enemy.h"

extern NJS_MDATA2 shared_phasing_enemy_models_motion_tracks_copy[6];
extern NJS_CNK_MODEL PhasingEnemyChild5ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild4ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild3ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild2ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild1ChunkModel;

NJS_MOTION stg32_animated_enemy_controls_resource_storage = {
#include "assets/stg30D/shared_animated_enemy_controls_motions.inc"
    shared_animated_enemy_controls_motions_fields_0(shared_phasing_enemy_models_motion_tracks_copy)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg30D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&PhasingEnemyChild5ChunkModel, &PhasingEnemyChild4ChunkModel, &PhasingEnemyChild3ChunkModel, &PhasingEnemyChild2ChunkModel, &PhasingEnemyChild1ChunkModel),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg30D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&stg32_animated_enemy_controls_resource_storage)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
