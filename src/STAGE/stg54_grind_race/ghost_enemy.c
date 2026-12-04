#include "assets/stg54D/chunk_model_pair.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
#include <OBJECT/chunk_normal_stream56.h>
extern Sint16 shared_chunk_model_pair_signed_halfwords_1[50];
extern CnkNormalStream12 shared_chunk_model_pair_cnk_normal_stream12_records_1;
extern NJS_CNK_MODEL shared_chunk_model_pair_chunk_models_1;
extern NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_1;
extern Sint16 shared_chunk_model_pair_signed_halfwords_2[50];
extern CnkNormalStream12 shared_chunk_model_pair_cnk_normal_stream12_records_2;
extern NJS_CNK_MODEL shared_chunk_model_pair_chunk_models_2;
extern NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_2;
extern Sint16 shared_chunk_model_pair_signed_halfwords_3[502];
extern CnkNormalStream56 shared_chunk_model_pair_cnk_normal_stream56_records;

Sint16 shared_chunk_model_pair_signed_halfwords_1[50] = {
ASSET_shared_chunk_model_pair_signed_halfwords_1
};

CnkNormalStream12 shared_chunk_model_pair_cnk_normal_stream12_records_1 = {
ASSET_shared_chunk_model_pair_cnk_normal_stream12_records_1
};

NJS_CNK_MODEL shared_chunk_model_pair_chunk_models_1 = {
#include "assets/boss_bigbogyD/shared_chunk_model_pair_chunk_models_1.inc"
    shared_chunk_model_pair_chunk_models_1_fields_0((Sint32*)&shared_chunk_model_pair_cnk_normal_stream12_records_1, shared_chunk_model_pair_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_1 = {
#include "assets/boss_bigbogyD/shared_chunk_model_pair_chunk_objects_1.inc"
    shared_chunk_model_pair_chunk_objects_1_fields_0(&shared_chunk_model_pair_chunk_models_1, NULL, NULL)
};

Sint16 shared_chunk_model_pair_signed_halfwords_2[50] = {
ASSET_shared_chunk_model_pair_signed_halfwords_2
};

CnkNormalStream12 shared_chunk_model_pair_cnk_normal_stream12_records_2 = {
ASSET_shared_chunk_model_pair_cnk_normal_stream12_records_2
};

NJS_CNK_MODEL shared_chunk_model_pair_chunk_models_2 = {
#include "assets/boss_bigbogyD/shared_chunk_model_pair_chunk_models_2.inc"
    shared_chunk_model_pair_chunk_models_2_fields_0((Sint32*)&shared_chunk_model_pair_cnk_normal_stream12_records_2, shared_chunk_model_pair_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_2 = {
#include "assets/boss_bigbogyD/shared_chunk_model_pair_chunk_objects_2.inc"
    shared_chunk_model_pair_chunk_objects_2_fields_0(&shared_chunk_model_pair_chunk_models_2, NULL, &shared_chunk_model_pair_chunk_objects_1)
};

Sint16 shared_chunk_model_pair_signed_halfwords_3[502] = {
ASSET_shared_chunk_model_pair_signed_halfwords_3
};

CnkNormalStream56 shared_chunk_model_pair_cnk_normal_stream56_records = {
ASSET_shared_chunk_model_pair_cnk_normal_stream56_records
};

/** Grind Race ghosts. Variants roam, ambush or grab the player before fading or returning to their start. */
#include <MAIN/ninja_texture_resources_local.h>
#include <include/STAGE/stg54_grind_race/ghost_private.h>

void GhostTextureTaskDest(task *tp)
{
    njReleaseTextureList(&pyramid_cave_2p_ghost_model_and_motion_texture_list_01);
    njReleaseTextureList(&pyramid_cave_2p_ghost_model_and_motion_texture_list_02);
    njReleaseTextureList(&pyramid_cave_2p_ghost_model_and_motion_texture_list_03);
    pyramid_cave_2p_ghost_private_task_pointer = NULL;
}

#include "assets/stg54D/ghost_texture_destroy.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);

#define CNK_NORMAL_HEADER(count, first) (NJD_CV_VN | ((1u + 6u * (count)) << 16)), (((count) << 16) | (first))
#define CNK_MATERIAL_DA(src, dst) (NJD_CM_DA | (src) | (dst)), 4
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(state, filter, sample, id) (NJD_CT_TID | (state)), ((filter) | (sample) | (id))
#define CNK_UV_STRIPS(state, words, count) (NJD_CS_UVN | (state)), (words), (count)
#define CNK_STRIP_LENGTH(count, reverse) ((reverse) ? -(count) : (count))
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15, 0x174);

#include <OBJECT/chunk_normal_stream56.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[99];
    Uint32 end;
} CnkNormalStream99;
size_assert(CnkNormalStream99, 0x954);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[140];
    Uint32 end;
} CnkNormalStream140;
size_assert(CnkNormalStream140, 0xD2C);

extern NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_2;
extern Sint16 shared_chunk_model_pair_signed_halfwords_3[502];
extern CnkNormalStream56 shared_chunk_model_pair_cnk_normal_stream56_records;

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_and_motion_01_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_01_model.inc"
    pyramid_cave_2p_ghost_model_and_motion_01_model_fields_0((Sint32 *)&shared_chunk_model_pair_cnk_normal_stream56_records, shared_chunk_model_pair_signed_halfwords_3)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_object_01.inc"
    pyramid_cave_2p_ghost_model_and_motion_object_01_fields_0(&pyramid_cave_2p_ghost_model_and_motion_01_model, &shared_chunk_model_pair_chunk_objects_2, NULL)
};

char pyramid_cave_2p_ghost_model_and_motion_obake01_name[8] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_obake01_name
};

char pyramid_cave_2p_ghost_model_and_motion_obake02_name[8] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_obake02_name
};

char pyramid_cave_2p_ghost_model_and_motion_obake_eye01_name[12] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_obake_eye01_name
};

Sint16 pyramid_cave_2p_ghost_model_and_motion_02_model_polygons[1175] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_02_model_polygons
};

CnkNormalStream140 pyramid_cave_2p_ghost_model_and_motion_02_vertices = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_02_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_and_motion_02_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_02_model.inc"
    pyramid_cave_2p_ghost_model_and_motion_02_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_and_motion_02_vertices, pyramid_cave_2p_ghost_model_and_motion_02_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_object_02.inc"
    pyramid_cave_2p_ghost_model_and_motion_object_02_fields_0(&pyramid_cave_2p_ghost_model_and_motion_02_model, NULL, NULL)
};

NJS_TEXNAME pyramid_cave_2p_ghost_model_and_motion_01_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_01_texture_names.inc"
    { pyramid_cave_2p_ghost_model_and_motion_01_texture_names_fields_0(pyramid_cave_2p_ghost_model_and_motion_obake01_name) },
    { pyramid_cave_2p_ghost_model_and_motion_01_texture_names_fields_1(pyramid_cave_2p_ghost_model_and_motion_obake02_name) },
    { pyramid_cave_2p_ghost_model_and_motion_01_texture_names_fields_2(pyramid_cave_2p_ghost_model_and_motion_obake_eye01_name) },
};

NJS_TEXLIST pyramid_cave_2p_ghost_model_and_motion_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_texture_list_01.inc"
    pyramid_cave_2p_ghost_model_and_motion_texture_list_01_fields_0(pyramid_cave_2p_ghost_model_and_motion_01_texture_names)
};

char pyramid_cave_2p_ghost_model_and_motion_obake_eye02_name[12] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_obake_eye02_name
};

NJS_TEXNAME pyramid_cave_2p_ghost_model_and_motion_02_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_02_texture_names.inc"
    { pyramid_cave_2p_ghost_model_and_motion_02_texture_names_fields_0(pyramid_cave_2p_ghost_model_and_motion_obake01_name) },
    { pyramid_cave_2p_ghost_model_and_motion_02_texture_names_fields_1(pyramid_cave_2p_ghost_model_and_motion_obake02_name) },
    { pyramid_cave_2p_ghost_model_and_motion_02_texture_names_fields_2(pyramid_cave_2p_ghost_model_and_motion_obake_eye02_name) },
};

NJS_TEXLIST pyramid_cave_2p_ghost_model_and_motion_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_texture_list_02.inc"
    pyramid_cave_2p_ghost_model_and_motion_texture_list_02_fields_0(pyramid_cave_2p_ghost_model_and_motion_02_texture_names)
};

char pyramid_cave_2p_ghost_model_and_motion_obake_eye03_name[12] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_obake_eye03_name
};

NJS_TEXNAME pyramid_cave_2p_ghost_model_and_motion_03_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_03_texture_names.inc"
    { pyramid_cave_2p_ghost_model_and_motion_03_texture_names_fields_0(pyramid_cave_2p_ghost_model_and_motion_obake01_name) },
    { pyramid_cave_2p_ghost_model_and_motion_03_texture_names_fields_1(pyramid_cave_2p_ghost_model_and_motion_obake02_name) },
    { pyramid_cave_2p_ghost_model_and_motion_03_texture_names_fields_2(pyramid_cave_2p_ghost_model_and_motion_obake_eye03_name) },
};

NJS_TEXLIST pyramid_cave_2p_ghost_model_and_motion_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_texture_list_03.inc"
    pyramid_cave_2p_ghost_model_and_motion_texture_list_03_fields_0(pyramid_cave_2p_ghost_model_and_motion_03_texture_names)
};

Sint16 pyramid_cave_2p_ghost_model_and_motion_03_model_polygons[73] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_03_model_polygons
};

CnkNormalStream15 pyramid_cave_2p_ghost_model_and_motion_03_vertices = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_03_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_and_motion_03_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_03_model.inc"
    pyramid_cave_2p_ghost_model_and_motion_03_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_and_motion_03_vertices, pyramid_cave_2p_ghost_model_and_motion_03_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_object_03.inc"
    pyramid_cave_2p_ghost_model_and_motion_object_03_fields_0(&pyramid_cave_2p_ghost_model_and_motion_03_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_ghost_model_and_motion_04_model_polygons[73] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_04_model_polygons
};

CnkNormalStream15 pyramid_cave_2p_ghost_model_and_motion_04_vertices = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_04_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_and_motion_04_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_04_model.inc"
    pyramid_cave_2p_ghost_model_and_motion_04_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_and_motion_04_vertices, pyramid_cave_2p_ghost_model_and_motion_04_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_04 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_object_04.inc"
    pyramid_cave_2p_ghost_model_and_motion_object_04_fields_0(&pyramid_cave_2p_ghost_model_and_motion_04_model, NULL, &pyramid_cave_2p_ghost_model_and_motion_object_03)
};

Sint16 pyramid_cave_2p_ghost_model_and_motion_05_model_polygons[903] = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_05_model_polygons
};

CnkNormalStream99 pyramid_cave_2p_ghost_model_and_motion_05_vertices = {
ASSET_pyramid_cave_2p_ghost_model_and_motion_05_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_and_motion_05_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_05_model.inc"
    pyramid_cave_2p_ghost_model_and_motion_05_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_and_motion_05_vertices, pyramid_cave_2p_ghost_model_and_motion_05_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_05 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_and_motion_object_05.inc"
    pyramid_cave_2p_ghost_model_and_motion_object_05_fields_0(&pyramid_cave_2p_ghost_model_and_motion_05_model, &pyramid_cave_2p_ghost_model_and_motion_object_04, NULL)
};

#include "assets/stg54D/pyramid_cave_2p_chunk_scene.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 pyramid_cave_2p_chunk_scene_model_bank_01_model_polygons[80];

/* Original stg54D .data0x172238: polygons */
Sint16 pyramid_cave_2p_chunk_scene_model_bank_01_model_polygons[80] = {
ASSET_pyramid_cave_2p_chunk_scene_model_bank_01_model_polygons
};

#include "assets/stg54D/chunk_scene_model_bank.inc"

/* Ninja vertex streams and the Chunk scene model objects that use them. */

#include "OBJECT/chunk_geometry.h"
#include "stddef.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[101];
    Uint32 end;
} CnkNormalStream101;
extern Sint16 pyramid_cave_2p_chunk_scene_model_bank_01_model_polygons[80];
extern CnkNormalStream15 pyramid_cave_2p_chunk_scene_model_bank_01_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_bank_01_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_01;
extern Sint16 pyramid_cave_2p_chunk_scene_model_bank_02_model_polygons[79];
extern CnkNormalStream15 pyramid_cave_2p_chunk_scene_model_bank_02_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_bank_02_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_02;
extern Sint16 pyramid_cave_2p_chunk_scene_model_bank_03_model_polygons[873];
extern CnkNormalStream101 pyramid_cave_2p_chunk_scene_model_bank_03_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_bank_03_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_03;

CnkNormalStream15 pyramid_cave_2p_chunk_scene_model_bank_01_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_model_bank_01_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_bank_01_model = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_bank_01_model.inc"
    pyramid_cave_2p_chunk_scene_model_bank_01_model_fields_0((Sint32 *)&pyramid_cave_2p_chunk_scene_model_bank_01_vertices, pyramid_cave_2p_chunk_scene_model_bank_01_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_bank_object_01.inc"
    pyramid_cave_2p_chunk_scene_model_bank_object_01_fields_0(&pyramid_cave_2p_chunk_scene_model_bank_01_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_chunk_scene_model_bank_02_model_polygons[79] = {
ASSET_pyramid_cave_2p_chunk_scene_model_bank_02_model_polygons
};

CnkNormalStream15 pyramid_cave_2p_chunk_scene_model_bank_02_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_model_bank_02_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_bank_02_model = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_bank_02_model.inc"
    pyramid_cave_2p_chunk_scene_model_bank_02_model_fields_0((Sint32 *)&pyramid_cave_2p_chunk_scene_model_bank_02_vertices, pyramid_cave_2p_chunk_scene_model_bank_02_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_bank_object_02.inc"
    pyramid_cave_2p_chunk_scene_model_bank_object_02_fields_0(&pyramid_cave_2p_chunk_scene_model_bank_02_model, NULL, &pyramid_cave_2p_chunk_scene_model_bank_object_01)
};

Sint16 pyramid_cave_2p_chunk_scene_model_bank_03_model_polygons[873] = {
ASSET_pyramid_cave_2p_chunk_scene_model_bank_03_model_polygons
};

CnkNormalStream101 pyramid_cave_2p_chunk_scene_model_bank_03_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_model_bank_03_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_bank_03_model = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_bank_03_model.inc"
    pyramid_cave_2p_chunk_scene_model_bank_03_model_fields_0((Sint32 *)&pyramid_cave_2p_chunk_scene_model_bank_03_vertices, pyramid_cave_2p_chunk_scene_model_bank_03_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_bank_object_03.inc"
    pyramid_cave_2p_chunk_scene_model_bank_object_03_fields_0(&pyramid_cave_2p_chunk_scene_model_bank_03_model, &pyramid_cave_2p_chunk_scene_model_bank_object_02, NULL)
};

#include "assets/stg54D/pyramid_cave_2p_chunk_scene_continuation.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 pyramid_cave_2p_chunk_scene_model_continuation_01_model_polygons[76];

/* Original stg54D .data0x1737A8: polygons */
Sint16 pyramid_cave_2p_chunk_scene_model_continuation_01_model_polygons[76] = {
ASSET_pyramid_cave_2p_chunk_scene_model_continuation_01_model_polygons
};

#include "assets/stg54D/chunk_scene_model_continuation.inc"

/* Chunk vertex streams and model objects continuing the scene model bank. */

#include "OBJECT/chunk_geometry.h"
#include "stddef.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

#define CNK_MATERIAL_DAS(src, dst) (NJD_CM_DAS | (src) | (dst)), 6
extern Sint16 pyramid_cave_2p_chunk_scene_model_continuation_01_model_polygons[76];
extern CnkNormalStream15 pyramid_cave_2p_chunk_scene_model_continuation_01_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_continuation_01_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_continuation_object_01;
extern Sint16 pyramid_cave_2p_chunk_scene_model_continuation_02_model_polygons[75];
extern CnkNormalStream15 pyramid_cave_2p_chunk_scene_model_continuation_02_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_continuation_02_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_continuation_object_02;

CnkNormalStream15 pyramid_cave_2p_chunk_scene_model_continuation_01_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_model_continuation_01_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_continuation_01_model = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_continuation_01_model.inc"
    pyramid_cave_2p_chunk_scene_model_continuation_01_model_fields_0((Sint32 *)&pyramid_cave_2p_chunk_scene_model_continuation_01_vertices, pyramid_cave_2p_chunk_scene_model_continuation_01_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_continuation_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_continuation_object_01.inc"
    pyramid_cave_2p_chunk_scene_model_continuation_object_01_fields_0(&pyramid_cave_2p_chunk_scene_model_continuation_01_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_chunk_scene_model_continuation_02_model_polygons[75] = {
ASSET_pyramid_cave_2p_chunk_scene_model_continuation_02_model_polygons
};

CnkNormalStream15 pyramid_cave_2p_chunk_scene_model_continuation_02_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_model_continuation_02_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_continuation_02_model = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_continuation_02_model.inc"
    pyramid_cave_2p_chunk_scene_model_continuation_02_model_fields_0((Sint32 *)&pyramid_cave_2p_chunk_scene_model_continuation_02_vertices, pyramid_cave_2p_chunk_scene_model_continuation_02_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_continuation_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_continuation_object_02.inc"
    pyramid_cave_2p_chunk_scene_model_continuation_object_02_fields_0(&pyramid_cave_2p_chunk_scene_model_continuation_02_model, NULL, &pyramid_cave_2p_chunk_scene_model_continuation_object_01)
};

#include "assets/stg54D/pyramid_cave_2p_ghost_group.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 pyramid_cave_2p_ghost_model_group_01_model_polygons[888];

/* Original stg54D .data0x173C60: polygons */
Sint16 pyramid_cave_2p_ghost_model_group_01_model_polygons[888] = {
ASSET_pyramid_cave_2p_ghost_model_group_01_model_polygons
};

#include "assets/stg54D/ghost_enemy_vertex_streams.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);


size_assert(CnkNormalStream15, 0x174);

size_assert(CnkNormalStream99, 0x954);

extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_continuation_object_02;

CnkNormalStream99 pyramid_cave_2p_ghost_model_group_01_vertices = {
ASSET_pyramid_cave_2p_ghost_model_group_01_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_group_01_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_01_model.inc"
    pyramid_cave_2p_ghost_model_group_01_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_group_01_vertices, pyramid_cave_2p_ghost_model_group_01_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_object_01.inc"
    pyramid_cave_2p_ghost_model_group_object_01_fields_0(&pyramid_cave_2p_ghost_model_group_01_model, &pyramid_cave_2p_chunk_scene_model_continuation_object_02, NULL)
};

Sint16 pyramid_cave_2p_ghost_model_group_02_model_polygons[73] = {
ASSET_pyramid_cave_2p_ghost_model_group_02_model_polygons
};

CnkNormalStream15 pyramid_cave_2p_ghost_model_group_02_vertices = {
ASSET_pyramid_cave_2p_ghost_model_group_02_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_group_02_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_02_model.inc"
    pyramid_cave_2p_ghost_model_group_02_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_group_02_vertices, pyramid_cave_2p_ghost_model_group_02_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_object_02.inc"
    pyramid_cave_2p_ghost_model_group_object_02_fields_0(&pyramid_cave_2p_ghost_model_group_02_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_ghost_model_group_03_model_polygons[73] = {
ASSET_pyramid_cave_2p_ghost_model_group_03_model_polygons
};

CnkNormalStream15 pyramid_cave_2p_ghost_model_group_03_vertices = {
ASSET_pyramid_cave_2p_ghost_model_group_03_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_group_03_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_03_model.inc"
    pyramid_cave_2p_ghost_model_group_03_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_group_03_vertices, pyramid_cave_2p_ghost_model_group_03_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_object_03.inc"
    pyramid_cave_2p_ghost_model_group_object_03_fields_0(&pyramid_cave_2p_ghost_model_group_03_model, NULL, &pyramid_cave_2p_ghost_model_group_object_02)
};

Sint16 pyramid_cave_2p_ghost_model_group_04_model_polygons[881] = {
ASSET_pyramid_cave_2p_ghost_model_group_04_model_polygons
};

CnkNormalStream99 pyramid_cave_2p_ghost_model_group_04_vertices = {
ASSET_pyramid_cave_2p_ghost_model_group_04_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_group_04_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_04_model.inc"
    pyramid_cave_2p_ghost_model_group_04_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_group_04_vertices, pyramid_cave_2p_ghost_model_group_04_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_04 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_object_04.inc"
    pyramid_cave_2p_ghost_model_group_object_04_fields_0(&pyramid_cave_2p_ghost_model_group_04_model, &pyramid_cave_2p_ghost_model_group_object_03, NULL)
};

Sint16 pyramid_cave_2p_ghost_model_group_05_model_polygons[73] = {
ASSET_pyramid_cave_2p_ghost_model_group_05_model_polygons
};

CnkNormalStream15 pyramid_cave_2p_ghost_model_group_05_vertices = {
ASSET_pyramid_cave_2p_ghost_model_group_05_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_group_05_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_05_model.inc"
    pyramid_cave_2p_ghost_model_group_05_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_group_05_vertices, pyramid_cave_2p_ghost_model_group_05_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_05 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_object_05.inc"
    pyramid_cave_2p_ghost_model_group_object_05_fields_0(&pyramid_cave_2p_ghost_model_group_05_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_ghost_model_group_06_model_polygons[73] = {
ASSET_pyramid_cave_2p_ghost_model_group_06_model_polygons
};

CnkNormalStream15 pyramid_cave_2p_ghost_model_group_06_vertices = {
ASSET_pyramid_cave_2p_ghost_model_group_06_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_group_06_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_06_model.inc"
    pyramid_cave_2p_ghost_model_group_06_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_group_06_vertices, pyramid_cave_2p_ghost_model_group_06_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_06 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_object_06.inc"
    pyramid_cave_2p_ghost_model_group_object_06_fields_0(&pyramid_cave_2p_ghost_model_group_06_model, NULL, &pyramid_cave_2p_ghost_model_group_object_05)
};

Sint16 pyramid_cave_2p_ghost_model_group_07_model_polygons[895] = {
ASSET_pyramid_cave_2p_ghost_model_group_07_model_polygons
};

CnkNormalStream99 pyramid_cave_2p_ghost_model_group_07_vertices = {
ASSET_pyramid_cave_2p_ghost_model_group_07_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_ghost_model_group_07_model = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_07_model.inc"
    pyramid_cave_2p_ghost_model_group_07_model_fields_0((Sint32 *)&pyramid_cave_2p_ghost_model_group_07_vertices, pyramid_cave_2p_ghost_model_group_07_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_07 = {
#include "assets/stg54D/pyramid_cave_2p_ghost_model_group_object_07.inc"
    pyramid_cave_2p_ghost_model_group_object_07_fields_0(&pyramid_cave_2p_ghost_model_group_07_model, &pyramid_cave_2p_ghost_model_group_object_06, NULL)
};

#include "assets/stg54D/vector_track_motion.inc"

#include "sa2b_types.h"
#include <stddef.h>

extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_01[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_02[2];
extern NJS_MDATA2 pyramid_cave_2p_vector_track_motion_01_motion_tracks[3];
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_01;
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_03[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_04[2];
extern NJS_MDATA2 pyramid_cave_2p_vector_track_motion_02_motion_tracks[3];
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_02;
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_05[3];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_01[3];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_06[3];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_02[3];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_07[3];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_03[3];
extern NJS_MDATA3 pyramid_cave_2p_vector_track_motion_03_motion_tracks[3];
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_03;
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_08[4];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_04[4];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_09[4];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_05[4];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_10[4];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_06[4];
extern NJS_MDATA3 pyramid_cave_2p_vector_track_motion_04_motion_tracks[3];
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_04;

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_01[2] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_01
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_02[2] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_02
};

NJS_MDATA2 pyramid_cave_2p_vector_track_motion_01_motion_tracks[3] = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_01_motion_tracks.inc"
    { pyramid_cave_2p_vector_track_motion_01_motion_tracks_fields_0(0, 0) },
    { pyramid_cave_2p_vector_track_motion_01_motion_tracks_fields_1(0, pyramid_cave_2p_motion_sequences_4_angle_keys_01) },
    { pyramid_cave_2p_vector_track_motion_01_motion_tracks_fields_2(0, pyramid_cave_2p_motion_sequences_4_angle_keys_02) },
};

NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_01 = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_motion_01.inc"
    pyramid_cave_2p_vector_track_motion_motion_01_fields_0(pyramid_cave_2p_vector_track_motion_01_motion_tracks)
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_03[2] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_03
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_04[2] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_04
};

NJS_MDATA2 pyramid_cave_2p_vector_track_motion_02_motion_tracks[3] = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_02_motion_tracks.inc"
    { pyramid_cave_2p_vector_track_motion_02_motion_tracks_fields_0(0, 0) },
    { pyramid_cave_2p_vector_track_motion_02_motion_tracks_fields_1(0, pyramid_cave_2p_motion_sequences_4_angle_keys_03) },
    { pyramid_cave_2p_vector_track_motion_02_motion_tracks_fields_2(0, pyramid_cave_2p_motion_sequences_4_angle_keys_04) },
};

NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_02 = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_motion_02.inc"
    pyramid_cave_2p_vector_track_motion_motion_02_fields_0(pyramid_cave_2p_vector_track_motion_02_motion_tracks)
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_05[3] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_05
};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_01[3] = {
ASSET_pyramid_cave_2p_motion_sequences_4_float_keys_01
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_06[3] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_06
};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_02[3] = {
ASSET_pyramid_cave_2p_motion_sequences_4_float_keys_02
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_07[3] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_07
};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_03[3] = {
ASSET_pyramid_cave_2p_motion_sequences_4_float_keys_03
};

NJS_MDATA3 pyramid_cave_2p_vector_track_motion_03_motion_tracks[3] = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_03_motion_tracks.inc"
    { pyramid_cave_2p_vector_track_motion_03_motion_tracks_fields_0(0, pyramid_cave_2p_motion_sequences_4_angle_keys_05, pyramid_cave_2p_motion_sequences_4_float_keys_01) },
    { pyramid_cave_2p_vector_track_motion_03_motion_tracks_fields_1(0, pyramid_cave_2p_motion_sequences_4_angle_keys_06, pyramid_cave_2p_motion_sequences_4_float_keys_02) },
    { pyramid_cave_2p_vector_track_motion_03_motion_tracks_fields_2(0, pyramid_cave_2p_motion_sequences_4_angle_keys_07, pyramid_cave_2p_motion_sequences_4_float_keys_03) },
};

NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_03 = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_motion_03.inc"
    pyramid_cave_2p_vector_track_motion_motion_03_fields_0(pyramid_cave_2p_vector_track_motion_03_motion_tracks)
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_08[4] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_08
};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_04[4] = {
ASSET_pyramid_cave_2p_motion_sequences_4_float_keys_04
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_09[4] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_09
};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_05[4] = {
ASSET_pyramid_cave_2p_motion_sequences_4_float_keys_05
};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_4_angle_keys_10[4] = {
ASSET_pyramid_cave_2p_motion_sequences_4_angle_keys_10
};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_4_float_keys_06[4] = {
ASSET_pyramid_cave_2p_motion_sequences_4_float_keys_06
};

NJS_MDATA3 pyramid_cave_2p_vector_track_motion_04_motion_tracks[3] = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_04_motion_tracks.inc"
    { pyramid_cave_2p_vector_track_motion_04_motion_tracks_fields_0(0, pyramid_cave_2p_motion_sequences_4_angle_keys_08, pyramid_cave_2p_motion_sequences_4_float_keys_04) },
    { pyramid_cave_2p_vector_track_motion_04_motion_tracks_fields_1(0, pyramid_cave_2p_motion_sequences_4_angle_keys_09, pyramid_cave_2p_motion_sequences_4_float_keys_05) },
    { pyramid_cave_2p_vector_track_motion_04_motion_tracks_fields_2(0, pyramid_cave_2p_motion_sequences_4_angle_keys_10, pyramid_cave_2p_motion_sequences_4_float_keys_06) },
};

NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_04 = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_motion_04.inc"
    pyramid_cave_2p_vector_track_motion_motion_04_fields_0(pyramid_cave_2p_vector_track_motion_04_motion_tracks)
};

#include "samt/core.h"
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

extern NJS_VECTOR pyramid_cave_2p_vector_track_motion_vectors_01[99];
extern NJS_VECTOR pyramid_cave_2p_vector_track_motion_vectors_02[99];
extern NJS_VECTOR pyramid_cave_2p_vector_track_motion_vectors_03[99];
extern NJS_MKEY_P pyramid_cave_2p_vector_track_motion_shape_keys[3];
extern NJS_MDATA2 pyramid_cave_2p_vector_track_motion_05_motion_tracks[3];
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_05;

NJS_VECTOR pyramid_cave_2p_vector_track_motion_vectors_01[99] = {
ASSET_pyramid_cave_2p_vector_track_motion_vectors_01
};

NJS_VECTOR pyramid_cave_2p_vector_track_motion_vectors_02[99] = {
ASSET_pyramid_cave_2p_vector_track_motion_vectors_02
};

NJS_VECTOR pyramid_cave_2p_vector_track_motion_vectors_03[99] = {
ASSET_pyramid_cave_2p_vector_track_motion_vectors_03
};

NJS_MKEY_P pyramid_cave_2p_vector_track_motion_shape_keys[3] = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_shape_keys.inc"
    { pyramid_cave_2p_vector_track_motion_shape_keys_fields_0(pyramid_cave_2p_vector_track_motion_vectors_01) },
    { pyramid_cave_2p_vector_track_motion_shape_keys_fields_1(pyramid_cave_2p_vector_track_motion_vectors_02) },
    { pyramid_cave_2p_vector_track_motion_shape_keys_fields_2(pyramid_cave_2p_vector_track_motion_vectors_03) },
};

NJS_MDATA2 pyramid_cave_2p_vector_track_motion_05_motion_tracks[3] = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_05_motion_tracks.inc"
    { pyramid_cave_2p_vector_track_motion_05_motion_tracks_fields_0(pyramid_cave_2p_vector_track_motion_shape_keys, NULL) },
    { pyramid_cave_2p_vector_track_motion_05_motion_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_2p_vector_track_motion_05_motion_tracks_fields_2(NULL, NULL) },
};

NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_05 = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_motion_05.inc"
    pyramid_cave_2p_vector_track_motion_motion_05_fields_0(pyramid_cave_2p_vector_track_motion_05_motion_tracks)
};

extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_02;
extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_01;
extern NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_2;
extern NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_1;
extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_05;
extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_04;
extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_and_motion_object_03;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_03;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_02;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_bank_object_01;
extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_01;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_continuation_object_02;
extern NJS_CNK_OBJECT pyramid_cave_2p_chunk_scene_model_continuation_object_01;

NJS_MKEY_A pyramid_cave_2p_vector_track_motion_angle_keys[3] = {
ASSET_pyramid_cave_2p_vector_track_motion_angle_keys
};

NJS_MDATA2 pyramid_cave_2p_vector_track_motion_06_motion_tracks[3] = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_06_motion_tracks.inc"
    { pyramid_cave_2p_vector_track_motion_06_motion_tracks_fields_0(NULL, pyramid_cave_2p_vector_track_motion_angle_keys) },
    { pyramid_cave_2p_vector_track_motion_06_motion_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_2p_vector_track_motion_06_motion_tracks_fields_2(NULL, NULL) },
};

NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_06 = {
#include "assets/stg54D/pyramid_cave_2p_vector_track_motion_motion_06.inc"
    pyramid_cave_2p_vector_track_motion_motion_06_fields_0(pyramid_cave_2p_vector_track_motion_06_motion_tracks)
};

CCL_INFO pyramid_cave_2p_vector_track_motion_collision_shapes[6] = {
ASSET_pyramid_cave_2p_vector_track_motion_collision_shapes
};

NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_01[1] = { &pyramid_cave_2p_ghost_model_and_motion_object_02 };
NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_02[3] = {
    &pyramid_cave_2p_ghost_model_and_motion_object_01, &shared_chunk_model_pair_chunk_objects_2, &shared_chunk_model_pair_chunk_objects_1,
};
NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_03[3] = {
    &pyramid_cave_2p_ghost_model_and_motion_object_05, &pyramid_cave_2p_ghost_model_and_motion_object_04, &pyramid_cave_2p_ghost_model_and_motion_object_03,
};
NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_04[3] = {
    &pyramid_cave_2p_chunk_scene_model_bank_object_03, &pyramid_cave_2p_chunk_scene_model_bank_object_02, &pyramid_cave_2p_chunk_scene_model_bank_object_01,
};
NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_05[3] = {
    &pyramid_cave_2p_ghost_model_group_object_01, &pyramid_cave_2p_chunk_scene_model_continuation_object_02, &pyramid_cave_2p_chunk_scene_model_continuation_object_01,
};

#include "assets/stg54D/ghost_enemy_part_02.inc"

#include "include/STAGE/stg54_grind_race/ghost_private.h"

/* Resource names and task label precede this unit's dispatch tables. */
char stg54_e_ghostex_name[] = {
ASSET_stg54_e_ghostex_name
};
char stg54_e_ghostex2_name[] = {
ASSET_stg54_e_ghostex2_name
};
char stg54_e_ghostex3_name[] = {
ASSET_stg54_e_ghostex3_name
};
char stg54_man_tex_name_04[] = {
ASSET_stg54_man_tex_name_04
};

static void ManTex(task *tp)
{
}

void GhostSetOrbitReform(reformwk *control)
{
    control->mode = 1;
    control->inten = (0.9f);
    control->freq = 0x4000;
    control->speed = 0x1000;
}

void GhostSetInitialDamageFormReform(reformwk *control)
{
    control->mode = 3;
    control->inten = (0.95f);
    control->freq = 0x6000;
    control->speed = 0x280;
}

void GhostSetSecondDamageFormReform(reformwk *control)
{
    control->mode = 0;
    control->inten = (0.98f);
    control->freq = 0x3000;
    control->speed = 0x1400;
}

void GhostSetStandardReform(reformwk *control)
{
    control->mode = 0;
    control->inten = (0.98f);
    control->freq = 0x3000;
    control->speed = 0x1400;
}

void GhostSetReactiveReform(reformwk *control)
{
    control->mode = 0;
    control->inten = (0.9f);
    control->freq = 0x3000;
    control->speed = 0xBCC;
}

void GhostInitialize(task *tp, taskwk *work)
{
    EnemyWork *motion;
    GhostResources *enemy = syCalloc(1, sizeof(GhostResources));
    NJS_CNK_OBJECT **resource;
    EnemyAnimation *segment;
    int i;
    if (!enemy) return;
    tp->awp = (anywk *)enemy;
    work->smode = (s8)njRoundOff(work->scl.x);
    if (work->smode >= 7 || work->smode < 0) work->smode = 0;
    switch (work->smode) {
    case 0: case 1: case 3: case 5: case 6: motion = EnemyAllocWork(tp);
        break;
    case 2: case 4: motion = EnemyInitRewardGroup(tp);
        break;
    }
    switch (work->smode) {
    case 1: motion->deformation[0] = (0.0f);
        break;

    case 0:
        CCL_Init(tp, &pyramid_cave_2p_vector_track_motion_collision_shapes[1], 1, 2);
        if (work->cwp) work->cwp->colli_range = (6.0f);
        motion->deformation[0] = (0.0f);
        break;

    case 3:
        CCL_Init(tp, &pyramid_cave_2p_vector_track_motion_collision_shapes[1], 1, 2);
        if (work->cwp) work->cwp->colli_range = (8.0f);
        motion->deformation[0] = (0.0f);
        break;

    case 2: case 5:
        CCL_Init(tp, &pyramid_cave_2p_vector_track_motion_collision_shapes[4], 1, 2);
        if (work->cwp) work->cwp->colli_range = (8.0f);
        motion->deformation[0] = (0.0f);
        break;

    case 6:
        CCL_Init(tp, &pyramid_cave_2p_vector_track_motion_collision_shapes[5], 1, 3);
        motion->deformation[0] = (0.0f);
        break;

    case 4:
        CCL_Init(tp, &pyramid_cave_2p_vector_track_motion_collision_shapes[2], 3, 2);
        work->cwp->info[0].attr &= ~0x10;
        work->cwp->info[1].attr |= 0x10;
        work->cwp->info[2].attr |= 0x10;
        motion->deformation[0] = (0.0f);
        break;
    }
    segment = enemy->segments;
    motion->animation.request = 0;
    switch (work->smode) {
    case 1: resource = pyramid_cave_2p_vector_track_motion_object_table_05;
        break;
    case 0: resource = pyramid_cave_2p_vector_track_motion_object_table_02;
        break;
    case 4: resource = pyramid_cave_2p_vector_track_motion_object_table_01;
        break;
    case 2: case 3: case 5: case 6: resource = pyramid_cave_2p_vector_track_motion_object_table_04;
        break;
    }
    for (i = 0; i < 3; ++i) {
        reformwk *loaded = CreateReformWork(*resource++);
        enemy->resources[i] = loaded;
        if (work->smode == 4) {
            GhostSetInitialDamageFormReform(loaded);
            segment->object = loaded->workobj;
            break;
        }
        if (work->smode == 0) GhostSetOrbitReform(loaded);
        else if (work->smode == 6) GhostSetReactiveReform(loaded);
        else GhostSetStandardReform(loaded);
        segment->object = loaded->workobj;
        ++segment;
    }
    if (work->smode != 4) {
        enemy->resources[0]->workobj->child = enemy->resources[1]->workobj;
        enemy->resources[1]->workobj->sibling = enemy->resources[2]->workobj;
    }
    work->ang.x = 0;
    work->ang.z = 0;
    motion->viewRangeSquared = ((5e+01f) + work->scl.y) * ((5e+01f) + work->scl.y);
    motion->viewAngle = 0x71C7;
    motion->nearRangeSquared = ((5e+01f) + work->scl.y) * ((5e+01f) + work->scl.y);
    motion->velocity.x = (1.0f);
    motion->targetAngularVelocity = 0x300;
    work->scl.x = (1.0f);
    work->scl.y = (1.0f);
    EnemySetHomePosition(work, motion);
    if (work->smode == 0) work->mode = 3;
    else if (work->smode == 5) work->mode = 10;
    else if (work->smode == 1) work->mode = 4;
    else if (work->smode == 2) {
        work->mode = 6;
        motion->animation.request = 2;
    }
    else if (work->smode == 4) work->mode = 11;
    else if (work->smode == 6) work->mode = 14;
    else work->mode = 6;
    motion->physics.vertical_offset = (-6.0f);
    tp->disp_dely = GhostDisplay;
    tp->dest = GhostDestroy;
    if (&pyramid_cave_2p_ghost_model_and_motion_texture_list_01 && !pyramid_cave_2p_ghost_private_task_pointer) {
        LoadNamedTextureList(stg54_e_ghostex_name, &pyramid_cave_2p_ghost_model_and_motion_texture_list_01);
        LoadNamedTextureList(stg54_e_ghostex2_name, &pyramid_cave_2p_ghost_model_and_motion_texture_list_02);
        LoadNamedTextureList(stg54_e_ghostex3_name, &pyramid_cave_2p_ghost_model_and_motion_texture_list_03);
        pyramid_cave_2p_ghost_private_task_pointer = CreateElementalTask(0, 0, ManTex, stg54_man_tex_name_04);
        pyramid_cave_2p_ghost_private_task_pointer->dest = GhostTextureTaskDest;
    }
}

void GhostUpdateFacing(taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (work->flag & 0x1000)
            EnemyTurnToHome(work, enemy);
        else if (work->flag & 0x2000) {
            int player = FindNearestPlayerIndex(&work->pos);
            if (player == 0)
                goto track;
            if (player != 1)
                return;
        track:
            EnemyTurnToPlayer(work, enemy, player);
        }
    }
}

void GhostUpdateHomeRangeFlag(taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        float distance = EnemyHomeDistanceSquared(work, enemy);
        if (distance > powf((1e+02f) + work->scl.z, (2.0f))) work->flag |= 0x1000;
        else work->flag &= ~0x1000;
    }
}

void GhostFadeAndRemove(task *task, taskwk *work, EnemyWork *enemy)
{
    if (enemy->deformation[0] > (-1.0f)) {
        enemy->deformation[0] -= (0.02f);
        work->scl.y += (0.03f);
    }
    else {
        work->mode = 17;
        if (task->ocp) Dead(task);
    }
}

void GhostFollowGrabbedPlayer(int player, taskwk *work)
{
    NJS_VECTOR offset;
    float scale;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&playertwp[player]->cwp->info->center);
    switch (playerpwp[player]->basechar) {

    case 0: case 1: case 2: case 4: case 5:
        scale = (2.1f);
        offset.x = (-6.0253f);
        offset.y = (-3.5609999f);
        offset.z = (0.0f);
        break;

    case 6: case 7:
        scale = (7.0f);
        offset.x = (-6.0253f);
        offset.y = (-13.561f);
        offset.z = (0.0f);
        break;
    }
    work->scl.x = scale;
    work->ang = playertwp[player]->ang;
    work->ang.y = -work->ang.y;
    njRotateY(0, work->ang.y);
    njCalcPoint(0, &offset, &work->pos);
    njPopMatrixEx();
}

/** Lets the grabbing ghost catch a player on contact and routes damage through its other combat states. */
void GhostCheckGrabAndDamage(task *tp, taskwk *work, EnemyWork *enemy)
{
    colliwk *collision = work->cwp;
    s32 playerIndex;
    if (work->smode == 3 && (collision->flag & 1)) {
        playerIndex = IsThisTaskPlayer(collision->hit_cwp->mytask);
        if (playerIndex != -1) {
            SetInputP(playerIndex, 22, 0);
            work->mode = 8;
            work->wtimer = 0;
            enemy->animation.request = 4;
            collision->info[0].attr |= 0x10;
            work->btimer = (u8)playerIndex;
            GhostFollowGrabbedPlayer(playerIndex, work);
            SE_CallAtPoint(0x4016, 0, 0, 127, &work->pos);
            return;
        }
    }
    else if (EnemyCheckDamage(work, enemy)) {
        if (!work->cwp) return;
        if (work->mode == 11) {
            s32 count;
            work->mode = 12;
            work->cwp->info[0].attr |= 0x10;
            work->wtimer = 0;
            enemy->activationDelay = 60;
            work->flag &= ~4;
            for (count = 12; count > 0; --count)
                AL_CreateSphericalParticleBurst(&work->pos, 20.0f, 1.4f, 10.0f);
        }
        else if (work->mode == 12) {
            work->flag &= ~4;
            if (enemy->activationDelay <= 0) {
                s32 count;
                work->mode = 13;
                work->cwp->info[1].attr |= 0x10;
                work->wtimer = 0;
                enemy->activationDelay = 60;
                work->flag &= ~4;
                for (count = 6; count > 0; --count)
                    AL_CreateSphericalParticleBurst(&work->pos, 5.0f, 0.9f, 5.0f);
            }
        }
        else if (work->mode == 13) {
            if (enemy->activationDelay <= 0) {
                s32 score;
                work->mode = 16;
                work->cwp->info[2].attr |= 0x10;
                work->wtimer = 0;
                EnemySetHomePosition(work, enemy);
                score = 300;
                if (player_touch_attacks(tp)) score *= 2;
                AddEnemyTechniqueScore(score);
                EnemyOnDefeated(work, enemy);
            }
        }
        else if (work->smode != 4 || enemy->activationDelay <= 0) {
            work->mode = 16;
            work->cwp->info[0].attr |= 0x10;
            work->wtimer = 0;
            EnemySetHomePosition(work, enemy);
            if (work->smode == 2) {
                s32 score;
                score = 100;
                if (player_touch_attacks(tp)) score *= 2;
                AddEnemyTechniqueScore(score);
            }
            EnemyOnDefeated(work, enemy);
        }
    }
    if (work->smode == 4 && enemy->activationDelay > 0) --enemy->activationDelay;
}

void GhostUpdatePlayerDetection(taskwk *work, EnemyWork *enemy)
{
    int result;
    switch (work->smode) {
    case 0: case 1: result = EnemyScanVisiblePlayer(work, enemy);
        break;
    default: result = EnemyFindPlayerNearBody(work, enemy);
        break;
    }
    if (result) work->flag |= 0x2000;
    else work->flag &= ~0x2000;
}

void GhostUpdateLocalMotion(taskwk *work, EnemyWork *enemy)
{
    f32 component;
    if (!sa2GameState.timeStopMask) {
        enemy->velocity.x += enemy->acceleration.x;
        enemy->velocity.z += enemy->acceleration.z;
        if (work->mode == 11) enemy->velocity.x = 0.1f;
        else {
            component = enemy->velocity.x;
            if (component > 1.0f && work->mode == 7) {
                if (component > 2.5f) enemy->velocity.x = 2.5f;
            }
            else if (component > 1.0f)
                enemy->velocity.x = 1.0f;
            else if (component < 0.2f) enemy->velocity.x = 0.2f;
        }
        work->pos.x += enemy->velocity.x * njCos(work->ang.y) + enemy->velocity.z * njSin(work->ang.y);
        work->pos.y += enemy->velocity.y;
        work->pos.z += -(enemy->velocity.x * njSin(work->ang.y)) + enemy->velocity.z * njCos(work->ang.y);
        EnemyUpdateGroundContact(work, enemy);
        if (enemy->physics.contacts.hit[2].onpos < enemy->physics.contacts.pos.y + enemy->physics.vertical_offset) {
            enemy->velocity.y -= 0.05f;
            if ((component = enemy->velocity.y) < -2.0f)
                enemy->velocity.y = -2.0f;
        }
        else {
            enemy->velocity.y *= 0.95f;
            if (fabsf(enemy->velocity.y) < 0.1f) enemy->velocity.y = 0.0f;
        }
    }
}

void GhostUpdateOrbit(taskwk *work, EnemyWork *enemy)
{
    OrbitSteering steering;
    if (sa2GameState.timeStopMask) return;
    steering.radius = (1e+02f) + work->scl.z;
    if (enemy->activationDelay == 0) {
        enemy->activationDelay = (s16)((3e+02f) + (1e+01f) * ((3.0517578e-05f) * rand()));
        switch ((s32)njRoundOff((3.0f) * ((3.0517578e-05f) * rand()))) {

        case 0:
            enemy->targetAngularVelocity = (s32)((19660.8f) / ((2.0f) * ((3.141592f) * steering.radius)));
            enemy->animation.request = 1;
            break;

        case 1:
            enemy->targetAngularVelocity = (s32)((-19660.8f) / ((2.0f) * ((3.141592f) * steering.radius)));
            enemy->animation.request = 1;
            break;

        case 2: case 3:
            enemy->targetAngularVelocity = 0;
            enemy->animation.request = 0;
            break;
        }
    }
    else --enemy->activationDelay;
    enemy->angularVelocity = AdjustAngle(enemy->angularVelocity, enemy->targetAngularVelocity, 64);
    steering.facing = enemy->orbitAngle;
    if (SubAngle(0, enemy->targetAngularVelocity) > 0) steering.facing += 0x4000;
    else if (SubAngle(0, enemy->targetAngularVelocity) < 0) steering.facing += 0xC000;
    else if (SubAngle(0, enemy->targetAngularVelocity) == 0) steering.facing += 0x8000;
    work->ang.y = AdjustAngle(work->ang.y, steering.facing, 1024);
    enemy->orbitAngle += enemy->angularVelocity;
    work->pos.x = enemy->homePosition.x + steering.radius * njCos(enemy->orbitAngle);
    work->pos.z = enemy->homePosition.z + -steering.radius * njSin(enemy->orbitAngle);
}

void GhostCoast(taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        enemy->velocity.x *= (0.9f);
        work->pos.x += enemy->velocity.x * njCos(work->ang.y);
        work->pos.z += -enemy->velocity.x * njSin(work->ang.y);
    }
}

void GhostDestroy(task *task)
{
    GhostResources *work = (GhostResources *)task->awp;
    int i;
    EnemyReleaseGroup(task);
    for (i = 0; i < 3; i++) {
        if (work->resources[i]) {
            FreeReformWork(work->resources[i]);
            work->resources[i] = 0;
        }
    }
}

void GhostFreeTask(task *task)
{
    FreeTask( task );
}


void GhostStartScare(taskwk *work, EnemyWork *enemy)
{
    s32 playerIndex;
    s32 playerMode;
    taskwk **playerSlot;
    taskwk *player;
    work->mode = 5;
    work->wtimer = 0;
    enemy->animation.request = 3;
    playerIndex = FindNearestPlayerIndex(&work->pos);
    playerSlot = &playertwp[playerIndex];
    player = *playerSlot;
    work->ang.y = (s32)((10430.38043493439) * atan2f(player->pos.x - work->pos.x, player->pos.z - work->pos.z)) - 0x4000;
    enemy->velocity.x = (2.0f);
    playerMode = (s8)player->mode;
    SE_CallAtPoint(0x4014, 0, 0, 127, &work->pos);
    if ((player->flag & 3) && playerMode < 59) {
        s32 voice = -1;
        s32 sound = -1;
        SetInputP(playerIndex, 33, 80);
        switch ((s8)playerpwp[playerIndex]->character) {
        case 0: sound = 0x300D;
            break;
        case 4: sound = 0x300C;
            break;
        case 5: sound = 0x301D;
            break;
        case 1: voice = 0x622;
            break;
        case 6: voice = 0x691;
            break;
        case 7: voice = 0x690;
            break;
        }
        if (sound != -1) SE_CallAtPoint(sound, 0, 0, 127, &(*playerSlot)->pos);
        if (voice != -1) voice_play_priority_2(voice);
    }
    SetPlayerRumblePulsed(playerIndex, 7, 44, 64);
}

void GhostWaitToScare(task *task, taskwk *work, EnemyWork *enemy)
{
    if (EnemyScanVisiblePlayer(work, enemy)) {
        work->flag |= 0x2000;
        GhostStartScare(work, enemy);
    }
    else work->flag &= ~0x2000;
    if (!sa2GameState.timeStopMask) work->wtimer++;
    GhostCheckGrabAndDamage(task, work, enemy);
}

void GhostUpdateRoaming(task *tp, taskwk *work, EnemyWork *enemy)
{
    s32 oldYaw;
    GhostUpdateHomeRangeFlag(work, enemy);
    GhostUpdatePlayerDetection(work, enemy);
    if (work->flag & 0x2000) {
        if (work->smode == 2) {
            work->mode = 2;
            enemy->animation.request = 2;
            work->wtimer = 0;
        }
        else if (work->smode == 3) {
            work->mode = 7;
            enemy->animation.request = 2;
            work->wtimer = 0;
        }
    }
    if (enemy->deformation[0] >= (0.0f)) {
        oldYaw = work->ang.y;
        GhostUpdateFacing(work, enemy);
        if (DiffAngle(oldYaw, work->ang.y) > 128 && enemy->velocity.x > (0.2f))
            enemy->velocity.x *= (0.9f);
        GhostUpdateLocalMotion(work, enemy);
        if (DiffAngle(oldYaw, work->ang.y) < 1024) enemy->animation.request = 1;
        else enemy->animation.request = 0;
    }
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (work->smode != 3) {
        if (enemy->deformation[0] < (0.0f)) {
            enemy->deformation[0] += (0.02f);
            work->cwp->info[0].attr |= 0x10;
        }
        else if (work->smode != 4) {
            enemy->deformation[0] = (0.0f);
            work->cwp->info[0].attr &= ~0x10;
        }
    }
    GhostCheckGrabAndDamage(tp, work, enemy);
}

/** Chases the player, then fades and returns to its starting point after a long pursuit. */
void GhostUpdateChaseAndReset(task *tp, taskwk *work, EnemyWork *enemy)
{
    s32 oldYaw;
    work->flag &= ~0x1000;
    work->flag |= 0x2000;
    oldYaw = work->ang.y;
    GhostUpdateFacing(work, enemy);
    if (DiffAngle(oldYaw, work->ang.y) > 128 && enemy->velocity.x > (0.2f)) enemy->velocity.x *= (0.9f);
    enemy->acceleration.x = (0.1f);
    GhostUpdateLocalMotion(work, enemy);
    if (enemy->velocity.x >= (0.2f)) enemy->animation.request = 1;
    else enemy->animation.request = 0;
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (work->wtimer > 600 && work->mode == 2) {
        work->cwp->info[0].attr |= 0x10;
        enemy->deformation[0] -= (0.02f);
        if (enemy->deformation[0] <= (-1.0f)) {
            work->pos = enemy->homePosition;
            work->mode = 6;
            work->wtimer = 0;
            enemy->animation.request = 0;
            enemy->acceleration.x = (0.0f);
        }
    }
    GhostCheckGrabAndDamage(tp, work, enemy);
}

void GhostUpdateGrabApproach(task *tp, taskwk *work, EnemyWork *enemy)
{
    s32 oldYaw;
    work->flag &= ~0x1000;
    work->flag |= 0x2000;
    oldYaw = work->ang.y;
    GhostUpdateFacing(work, enemy);
    if (DiffAngle(oldYaw, work->ang.y) > 128 && enemy->velocity.x > (0.2f)) enemy->velocity.x *= (0.9f);
    enemy->acceleration.x = (0.1f);
    GhostUpdateLocalMotion(work, enemy);
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (work->wtimer > 600) {
        work->cwp->info[0].attr |= 0x10;
        enemy->deformation[0] -= (0.02f);
        if (enemy->deformation[0] <= (-1.0f)) {
            work->pos = enemy->homePosition;
            work->mode = 6;
            work->wtimer = 0;
            enemy->animation.request = 0;
        }
    }
    GhostCheckGrabAndDamage(tp, work, enemy);
}

void GhostUpdateOrbitAttack(task *tp, taskwk *work, EnemyWork *enemy)
{
    GhostUpdateOrbit(work, enemy);
    GhostUpdatePlayerDetection(work, enemy);
    if (work->flag & 0x2000) GhostStartScare(work, enemy);
    if (!sa2GameState.timeStopMask) work->wtimer++;
    GhostCheckGrabAndDamage(tp, work, enemy);
}

void GhostFadeAfterScare(taskwk *work, EnemyWork *enemy)
{
    GhostCoast(work, enemy);
    if (!sa2GameState.timeStopMask) {
        if (work->wtimer++ >= 20) {
            if (enemy->deformation[0] <= (-1.0f)) {
                if (work->smode == 6) work->mode = 17;
                else if (work->smode == 1) work->mode = 16;
                else work->mode = 15;
                work->wtimer = 0;
            }
            else enemy->deformation[0] -= (0.04f);
        }
    }
}

/** Keeps the ghost attached to the player until they escape, then plays its release animation. */
void GhostHoldPlayer(taskwk *work, EnemyWork *motion)
{
    if (playertwp[work->btimer]->mode != 38) {
        work->mode = 9;
        work->wtimer = 0;
        motion->acceleration.x = (0.0f);
        motion->animation.request = 6;
        motion->animation.frame = (f32)pyramid_cave_2p_vector_track_motion_motion_04.nbFrame - (1.0f);
        SE_CallAtPoint(0x4015, 0, 0, 127, &work->pos);
    }
    else GhostFollowGrabbedPlayer(work->btimer, work);
    if ((work->wtimer & 127) == 0) SetPlayerRumblePulsed(work->btimer, 2, 20, 48);
}

void GhostFadeAndReset(taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (enemy->deformation[0] <= (-1.0f)) {
        work->pos = enemy->homePosition;
        work->mode = 6;
        work->wtimer = 0;
        enemy->animation.request = 0;
        enemy->acceleration.x = (0.0f);
    }
    else enemy->deformation[0] -= (0.02f);
}

void GhostUpdateStationaryAttack(task *tp, taskwk *work, EnemyWork *enemy)
{
    GhostUpdatePlayerDetection(work, enemy);
    GhostUpdateFacing(work, enemy);
    if (!sa2GameState.timeStopMask) work->wtimer++;
    GhostCheckGrabAndDamage(tp, work, enemy);
}

void GhostWaitForHit(task *tp, taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask) work->wtimer++;
    GhostCheckGrabAndDamage(tp, work, enemy);
    if (work->mode == 16) GhostStartScare(work, enemy);
}

void GhostDisplay(task *self)
{
    u8 renderFramePadding[56]; // stack padding
    taskwk *work = self->twp;
    EnemyWork *enemy = (EnemyWork *)self->mwp;
    GhostResources *resource = (GhostResources *)self->awp;
    s32 request;
    s16 phase;
    ApplyIndexedLight(9);
    if ((s8)work->mode != 4) {
        SaveControl3D();
        OffControl3D(4);
        OnControl3D(0x800);
        SaveConstantAttr();
        if (enemy->deformation[0] < (0.0f)) {
            f32 deformation;
            SetConstantAttrBits(0, 0x800);
            deformation = enemy->deformation[0];
            constant_material_set(deformation, (0.0f),
                (0.0f), (0.0f));
        }
        OffConstantAttr(0, 0x7700);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + 0x4000);
        if ((1.0f) != work->scl.y)
            njScale(NULL, (1.0f), work->scl.y, (1.0f));
        if (&pyramid_cave_2p_ghost_model_and_motion_texture_list_01) {
            if (enemy->animation.request == 0 || enemy->animation.request == 1) {
                phase = enemy->textureFrame;
                if ((phase & 7) > 4) njSetTexture(&pyramid_cave_2p_ghost_model_and_motion_texture_list_03);
                else if (phase & 8) njSetTexture(&pyramid_cave_2p_ghost_model_and_motion_texture_list_02);
                else njSetTexture(&pyramid_cave_2p_ghost_model_and_motion_texture_list_01);
            }
            else njSetTexture(&pyramid_cave_2p_ghost_model_and_motion_texture_list_01);
        }
        request = enemy->animation.request;
        if (request == 4 || request == 6) {
            njCnkDrawCachedShapeMotion(&pyramid_cave_2p_ghost_model_group_object_04, &pyramid_cave_2p_vector_track_motion_motion_04,
                                       &pyramid_cave_2p_vector_track_motion_motion_05, enemy->animation.frame);
        }
        else if (request == 5) {
            njCnkDrawCachedMotion(&pyramid_cave_2p_ghost_model_group_object_07, &pyramid_cave_2p_vector_track_motion_motion_06, enemy->animation.frame);
        }
        else if (request == 3) {
            njCnkDrawCachedMotion(&pyramid_cave_2p_ghost_model_group_object_01, &pyramid_cave_2p_vector_track_motion_motion_03, enemy->animation.frame);
        }
        else if ((s8)work->mode == 12) {
            njCnkDrawCachedMotion(resource->segments[0].object, &pyramid_cave_2p_vector_track_motion_motion_01, enemy->animation.frame);
        }
        else if ((s8)work->mode == 13 || (s8)work->mode == 2) {
            njCnkDrawCachedMotion(resource->segments[0].object, &pyramid_cave_2p_vector_track_motion_motion_02, enemy->animation.frame);
        }
        else njCnkDrawCachedObject(resource->segments[0].object);
        njPopMatrixEx();
        constant_material_set((0.0f), (0.0f),
            (0.0f), (0.0f));
        LoadConstantAttr();
        LoadControl3D();
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

void GhostLoadSecondDamageForm(GhostResources *enemy)
{
    int i;
    NJS_CNK_OBJECT **resource;
    EnemyAnimation *segment = enemy->segments;
    resource = pyramid_cave_2p_vector_track_motion_object_table_03;
    for (i = 0; i < 3; ++i) {
        reformwk *loaded = CreateReformWork(*resource++);
        enemy->resources[i] = loaded;
        GhostSetSecondDamageFormReform(loaded);
        segment->object = loaded->workobj;
        ++segment;
    }
    enemy->resources[0]->workobj->child = enemy->resources[1]->workobj;
    enemy->resources[1]->workobj->sibling = enemy->resources[2]->workobj;
}

void GhostLoadThirdDamageForm(GhostResources *enemy)
{
    int i;
    NJS_CNK_OBJECT **resource;
    EnemyAnimation *segment = enemy->segments;
    resource = pyramid_cave_2p_vector_track_motion_object_table_04;
    for (i = 0; i < 3; ++i) {
        reformwk *loaded = CreateReformWork(*resource++);
        enemy->resources[i] = loaded;
        GhostSetStandardReform(loaded);
        segment->object = loaded->workobj;
        ++segment;
    }
    enemy->resources[0]->workobj->child = enemy->resources[1]->workobj;
    enemy->resources[1]->workobj->sibling = enemy->resources[2]->workobj;
}

void EnemyGhost(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *motion = (EnemyWork *)tp->mwp;
    GhostResources *enemy = (GhostResources *)tp->awp;
    EnemyAnimation *segment = enemy->segments;
    int i;
    if (work->mode && !tp->ptp && CheckRangeOut(tp)) return;
    switch (work->mode) {
    case 0: GhostInitialize(tp, work);
        return;
    case 6: GhostUpdateRoaming(tp, work, motion);
        break;
    case 1: GhostUpdateRoaming(tp, work, motion);
        break;
    case 2: GhostUpdateChaseAndReset(tp, work, motion);
        break;
    case 3: GhostUpdateOrbitAttack(tp, work, motion);
        break;
    case 4: GhostWaitToScare(tp, work, motion);
        break;
    case 5: GhostFadeAfterScare(work, motion);
        break;
    case 7: GhostUpdateGrabApproach(tp, work, motion);
        break;
    case 8: GhostHoldPlayer(work, motion);
        break;
    case 9: GhostFadeAndReset(work, motion);
        break;
    case 10: GhostUpdateStationaryAttack(tp, work, motion);
        break;

    case 11:
        GhostUpdateRoaming(tp, work, motion);
        if (work->mode == 12) {
            int count;
            for (count = 0; count < 3; ++count) {
                if (enemy->resources[count]) {
                    FreeReformWork(enemy->resources[count]);
                    enemy->resources[count] = 0;
                }
            }
            GhostLoadSecondDamageForm(enemy);
            work->cwp->info[0].attr |= 0x10;
            work->cwp->info[1].attr &= ~0x10;
            work->cwp->info[2].attr |= 0x10;
        }
        break;

    case 12:
        GhostUpdateRoaming(tp, work, motion);
        if (work->mode == 13) {
            int count;
            for (count = 0; count < 3; ++count) {
                if (enemy->resources[count]) {
                    FreeReformWork(enemy->resources[count]);
                    enemy->resources[count] = 0;
                }
            }
            GhostLoadThirdDamageForm(enemy);
            work->cwp->info[0].attr |= 0x10;
            work->cwp->info[1].attr |= 0x10;
            work->cwp->info[2].attr &= ~0x10;
        }
        break;
    case 13: GhostUpdateChaseAndReset(tp, work, motion);
        break;
    case 14: GhostWaitForHit(tp, work, motion);
        break;
    case 16: GhostFadeAndRemove(tp, work, motion);
        break;
    case 17: GhostFreeTask(tp);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, motion);
        for (i = 0; i < 3; ++i) {
            segment->request = motion->animation.request;
            if (enemy->resources[i]) {
                if (work->smode == 4) {
                    if (segment->request == 1) enemy->resources[i]->mode = 4;
                    else enemy->resources[i]->mode = 3;
                }
                else if (work->smode == 0) {
                    if (segment->request == 1) {
                        enemy->resources[i]->mode = 2;
                        if (enemy->resources[i]->phase > 0x10000) {
                            SE_CallV2_Timer(0x4023, work, 1, 20, 15, &work->pos);
                            enemy->resources[i]->phase &= 0xFFFF;
                        }
                    }
                    else enemy->resources[i]->mode = 1;
                }
                UpdateReformVertices(enemy->resources[i]);
            }
            ++segment;
        }
        if (work->mode == 11) {
            if (motion->textureFrame <= 0 && motion->blinkTimer <= 0) {
                motion->textureFrame = 16;
                motion->blinkTimer = (s16)((3e+02f) + (3.0517578e-05f) * (f32)rand() * (1.2e+02f));
            }
            else if (motion->blinkTimer == 0) --motion->textureFrame;
            else --motion->blinkTimer;
        }
        else {
            if (motion->textureFrame <= 0 && motion->blinkTimer <= 0) {
                motion->textureFrame = (s16)((2e+01f) + (3.0517578e-05f) * (f32)rand() * (4e+01f)) & 0xFFF8;
                motion->blinkTimer = (s16)((4.0f) + (3.0517578e-05f) * (f32)rand() * (2e+01f));
            }
            else if (motion->blinkTimer == 0) --motion->textureFrame;
            else --motion->blinkTimer;
        }
        if (motion->animation.request == 3) {
            motion->animation.frame += (0.1f);
            while (motion->animation.frame > (f32)pyramid_cave_2p_vector_track_motion_motion_03.nbFrame - (1.0f))
                motion->animation.frame = (f32)pyramid_cave_2p_vector_track_motion_motion_03.nbFrame - (1.0f);
        }
        else if (motion->animation.request == 4) {
            motion->animation.frame += (0.1f);
            if (motion->animation.frame > (f32)pyramid_cave_2p_vector_track_motion_motion_04.nbFrame - (1.0f)) {
                motion->animation.frame = (0.0f);
                motion->animation.request = 5;
            }
        }
        else if (motion->animation.request == 5) {
            motion->animation.frame += (0.1f);
            while (motion->animation.frame > (f32)pyramid_cave_2p_vector_track_motion_motion_06.nbFrame) motion->animation.frame -= (f32)pyramid_cave_2p_vector_track_motion_motion_06.nbFrame;
        }
        else if (motion->animation.request == 6) {
            f32 currentFrame;
            motion->animation.frame -= (0.05f);
            currentFrame = motion->animation.frame;
            if (currentFrame < 0.0f) motion->animation.frame = 0.0f;
        }
        else if (work->mode == 12) {
            motion->animation.frame += (0.2f);
            while (motion->animation.frame >= (f32)pyramid_cave_2p_vector_track_motion_motion_01.nbFrame) motion->animation.frame -= (f32)pyramid_cave_2p_vector_track_motion_motion_01.nbFrame;
        }
        else if (work->mode == 13 || work->mode == 2) {
            motion->animation.frame += (0.2f);
            while (motion->animation.frame >= (f32)pyramid_cave_2p_vector_track_motion_motion_02.nbFrame) motion->animation.frame -= (f32)pyramid_cave_2p_vector_track_motion_motion_02.nbFrame;
        }
    }
    motion->movementFlags &= ~0x200;
    CCL_Entry(tp);
}

#include "assets/stg54D/ghost_enemy.inc"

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

extern char pyramid_cave_2p_sdk_gora1_name[6];
extern char pyramid_cave_2p_sdk_saru_all_name[9];
extern char pyramid_cave_2p_sdk_saru_body_name[10];
extern char grind_race_e1000_texture_name[6];
extern char pyramid_cave_2p_sdk_e1000bb_name[8];

char pyramid_cave_2p_sdk_gora1_name[6] __attribute__((aligned(4))) = "gora1";

char pyramid_cave_2p_sdk_saru_all_name[9] __attribute__((aligned(4))) = "saru_all";

char pyramid_cave_2p_sdk_saru_body_name[10] __attribute__((aligned(4))) = "saru_body";

char grind_race_e1000_texture_name[6] __attribute__((aligned(4))) = "e1000";

char pyramid_cave_2p_sdk_e1000bb_name[8] __attribute__((aligned(4))) = "e1000bb";

#include "OBJECT/chunk_geometry.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream10 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10, 172);

typedef struct CnkNormalStream10 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

typedef struct CnkNormalStream13 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13, 324);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream6 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

typedef struct CnkNormalStream60 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[60];
    Uint32 end;
} CnkNormalStream60;
size_assert(CnkNormalStream60, 1452);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

typedef struct CnkNormalStream96 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[96];
    Uint32 end;
} CnkNormalStream96;
size_assert(CnkNormalStream96, 2316);

extern char pyramid_cave_2p_sdk_e1000eye_name[9];
extern char pyramid_cave_2p_sdk_e1000gun_name[9];
extern NJS_TEXNAME pyramid_cave_2p_sdk_scene_texture_names[7];
extern NJS_TEXLIST pyramid_cave_2p_sdk_scene_texture_list;
extern Sint16 pyramid_cave_2p_sdk_scene_01_model_polygon_commands[192];
extern CnkNormalStream16 pyramid_cave_2p_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_01_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_01;
extern Sint16 pyramid_cave_2p_sdk_scene_02_model_polygon_commands[38];
extern CnkNormalStream4 pyramid_cave_2p_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_02_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_02;
extern Sint16 pyramid_cave_2p_sdk_scene_03_model_polygon_commands[184];
extern CnkNormalStream13 pyramid_cave_2p_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_03_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_03;
extern Sint16 pyramid_cave_2p_sdk_scene_04_model_polygon_commands[104];
extern CnkNormalStream10 pyramid_cave_2p_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_04_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_04;
extern Sint16 pyramid_cave_2p_sdk_scene_05_model_polygon_commands[48];
extern CnkNormalStream6 pyramid_cave_2p_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_05_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_05;
extern Sint16 pyramid_cave_2p_sdk_scene_06_model_polygon_commands[192];
extern CnkNormalStream16 pyramid_cave_2p_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_06_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_06;
extern Sint16 pyramid_cave_2p_sdk_scene_07_model_polygon_commands[38];
extern CnkNormalStream4 pyramid_cave_2p_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_07_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_07;
extern Sint16 pyramid_cave_2p_sdk_scene_08_model_polygon_commands[184];
extern CnkNormalStream13 pyramid_cave_2p_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_08_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_08;
extern Sint16 pyramid_cave_2p_sdk_scene_09_model_polygon_commands[104];
extern CnkNormalStream10 pyramid_cave_2p_sdk_scene_vertex_commands_09;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_09_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_09;
extern Sint16 pyramid_cave_2p_sdk_scene_10_model_polygon_commands[48];
extern CnkNormalStream6 pyramid_cave_2p_sdk_scene_vertex_commands_10;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_10_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_10;
extern Sint16 pyramid_cave_2p_sdk_scene_11_model_polygon_commands[58];
extern CnkNormalStream8 pyramid_cave_2p_sdk_scene_vertex_commands_11;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_11_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_11;
extern Sint16 pyramid_cave_2p_sdk_scene_12_model_polygon_commands[128];
extern CnkNormalStream10 pyramid_cave_2p_sdk_scene_vertex_commands_12;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_12_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_12;
extern Sint16 pyramid_cave_2p_sdk_scene_13_model_polygon_commands[430];
extern CnkNormalStream60 pyramid_cave_2p_sdk_scene_vertex_commands_13;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_13_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_13;
extern Sint16 pyramid_cave_2p_sdk_scene_14_model_polygon_commands[936];
extern CnkNormalStream96 pyramid_cave_2p_sdk_scene_vertex_commands_14;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_14_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_14;
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_01[2];
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_02[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_01[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_02[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_03[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_04[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_05[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_06[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_07[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_08[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_09[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_10[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_11[2];
extern NJS_MDATA2 pyramid_cave_2p_sdk_scene_01_motion_tracks[14];
extern NJS_MOTION pyramid_cave_2p_sdk_scene_motion_01;
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_03[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_12[7];
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_04[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_13[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_14[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_15[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_16[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_17[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_18[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_19[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_20[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_21[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_22[7];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_23[5];
extern NJS_MDATA2 pyramid_cave_2p_sdk_scene_02_motion_tracks[14];
extern NJS_MOTION pyramid_cave_2p_sdk_scene_motion_02;
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_05[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_24[2];
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_06[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_25[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_26[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_27[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_28[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_29[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_30[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_31[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_32[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_33[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_34[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_35[2];
extern NJS_MDATA2 pyramid_cave_2p_sdk_scene_03_motion_tracks[14];
extern NJS_MOTION pyramid_cave_2p_sdk_scene_motion_03;
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_07[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_36[2];
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_08[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_37[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_38[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_39[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_40[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_41[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_42[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_43[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_44[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_45[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_46[2];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_47[2];
extern NJS_MDATA2 pyramid_cave_2p_sdk_scene_04_motion_tracks[14];
extern NJS_MOTION pyramid_cave_2p_sdk_scene_motion_04;
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_09[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_48[3];
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_10[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_49[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_50[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_51[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_52[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_53[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_54[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_55[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_56[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_57[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_58[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_59[3];
extern NJS_MDATA2 pyramid_cave_2p_sdk_scene_05_motion_tracks[14];
extern NJS_MOTION pyramid_cave_2p_sdk_scene_motion_05;
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_11[3];
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_12[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_60[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_61[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_62[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_63[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_64[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_65[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_66[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_67[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_68[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_69[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_70[3];
extern NJS_MDATA2 pyramid_cave_2p_sdk_scene_06_motion_tracks[14];
extern NJS_MOTION pyramid_cave_2p_sdk_scene_motion_06;
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_13[3];
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_14[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_71[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_72[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_73[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_74[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_75[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_76[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_77[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_78[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_79[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_80[3];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_81[3];
extern NJS_MDATA2 pyramid_cave_2p_sdk_scene_07_motion_tracks[14];
extern NJS_MOTION pyramid_cave_2p_sdk_scene_motion_07;
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_15[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_82[6];
extern NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_16[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_83[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_84[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_85[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_86[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_87[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_88[5];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_89[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_90[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_91[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_92[6];
extern NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_93[6];
extern NJS_MDATA2 pyramid_cave_2p_sdk_scene_08_motion_tracks[14];
extern NJS_MOTION pyramid_cave_2p_sdk_scene_motion_08;
extern Sint16 pyramid_cave_2p_sdk_scene_15_model_polygon_commands[44];
extern CnkDiffuseStream10 pyramid_cave_2p_sdk_scene_vertex_commands_15;
extern NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_15_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_15;

char pyramid_cave_2p_sdk_e1000eye_name[9] __attribute__((aligned(4))) = "e1000eye";

char pyramid_cave_2p_sdk_e1000gun_name[9] __attribute__((aligned(4))) = "e1000gun";

NJS_TEXNAME pyramid_cave_2p_sdk_scene_texture_names[7] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_texture_names.inc"
    { pyramid_cave_2p_sdk_scene_texture_names_fields_0(pyramid_cave_2p_sdk_gora1_name) },
    { pyramid_cave_2p_sdk_scene_texture_names_fields_1(pyramid_cave_2p_sdk_saru_all_name) },
    { pyramid_cave_2p_sdk_scene_texture_names_fields_2(pyramid_cave_2p_sdk_saru_body_name) },
    { pyramid_cave_2p_sdk_scene_texture_names_fields_3(grind_race_e1000_texture_name) },
    { pyramid_cave_2p_sdk_scene_texture_names_fields_4(pyramid_cave_2p_sdk_e1000bb_name) },
    { pyramid_cave_2p_sdk_scene_texture_names_fields_5(pyramid_cave_2p_sdk_e1000eye_name) },
    { pyramid_cave_2p_sdk_scene_texture_names_fields_6(pyramid_cave_2p_sdk_e1000gun_name) },
};

NJS_TEXLIST pyramid_cave_2p_sdk_scene_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_texture_list.inc"
    pyramid_cave_2p_sdk_scene_texture_list_fields_0(pyramid_cave_2p_sdk_scene_texture_names)
};

Sint16 pyramid_cave_2p_sdk_scene_01_model_polygon_commands[192] = {
ASSET_pyramid_cave_2p_sdk_scene_01_model_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_sdk_scene_vertex_commands_01 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_01_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_01_model.inc"
    pyramid_cave_2p_sdk_scene_01_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_01, pyramid_cave_2p_sdk_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_01.inc"
    pyramid_cave_2p_sdk_scene_object_01_fields_0(&pyramid_cave_2p_sdk_scene_01_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_sdk_scene_02_model_polygon_commands[38] = {
ASSET_pyramid_cave_2p_sdk_scene_02_model_polygon_commands
};

CnkNormalStream4 pyramid_cave_2p_sdk_scene_vertex_commands_02 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_02_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_02_model.inc"
    pyramid_cave_2p_sdk_scene_02_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_02, pyramid_cave_2p_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_02.inc"
    pyramid_cave_2p_sdk_scene_object_02_fields_0(&pyramid_cave_2p_sdk_scene_02_model, &pyramid_cave_2p_sdk_scene_object_01, NULL)
};

Sint16 pyramid_cave_2p_sdk_scene_03_model_polygon_commands[184] = {
ASSET_pyramid_cave_2p_sdk_scene_03_model_polygon_commands
};

CnkNormalStream13 pyramid_cave_2p_sdk_scene_vertex_commands_03 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_03_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_03_model.inc"
    pyramid_cave_2p_sdk_scene_03_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_03, pyramid_cave_2p_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_03.inc"
    pyramid_cave_2p_sdk_scene_object_03_fields_0(&pyramid_cave_2p_sdk_scene_03_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_sdk_scene_04_model_polygon_commands[104] = {
ASSET_pyramid_cave_2p_sdk_scene_04_model_polygon_commands
};

CnkNormalStream10 pyramid_cave_2p_sdk_scene_vertex_commands_04 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_04_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_04_model.inc"
    pyramid_cave_2p_sdk_scene_04_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_04, pyramid_cave_2p_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_04 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_04.inc"
    pyramid_cave_2p_sdk_scene_object_04_fields_0(&pyramid_cave_2p_sdk_scene_04_model, &pyramid_cave_2p_sdk_scene_object_03, NULL)
};

Sint16 pyramid_cave_2p_sdk_scene_05_model_polygon_commands[48] = {
ASSET_pyramid_cave_2p_sdk_scene_05_model_polygon_commands
};

CnkNormalStream6 pyramid_cave_2p_sdk_scene_vertex_commands_05 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_05_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_05_model.inc"
    pyramid_cave_2p_sdk_scene_05_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_05, pyramid_cave_2p_sdk_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_05 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_05.inc"
    pyramid_cave_2p_sdk_scene_object_05_fields_0(&pyramid_cave_2p_sdk_scene_05_model, &pyramid_cave_2p_sdk_scene_object_04, &pyramid_cave_2p_sdk_scene_object_02)
};

Sint16 pyramid_cave_2p_sdk_scene_06_model_polygon_commands[192] = {
ASSET_pyramid_cave_2p_sdk_scene_06_model_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_sdk_scene_vertex_commands_06 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_06_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_06_model.inc"
    pyramid_cave_2p_sdk_scene_06_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_06, pyramid_cave_2p_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_06 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_06.inc"
    pyramid_cave_2p_sdk_scene_object_06_fields_0(&pyramid_cave_2p_sdk_scene_06_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_sdk_scene_07_model_polygon_commands[38] = {
ASSET_pyramid_cave_2p_sdk_scene_07_model_polygon_commands
};

CnkNormalStream4 pyramid_cave_2p_sdk_scene_vertex_commands_07 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_07_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_07_model.inc"
    pyramid_cave_2p_sdk_scene_07_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_07, pyramid_cave_2p_sdk_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_07 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_07.inc"
    pyramid_cave_2p_sdk_scene_object_07_fields_0(&pyramid_cave_2p_sdk_scene_07_model, &pyramid_cave_2p_sdk_scene_object_06, &pyramid_cave_2p_sdk_scene_object_05)
};

Sint16 pyramid_cave_2p_sdk_scene_08_model_polygon_commands[184] = {
ASSET_pyramid_cave_2p_sdk_scene_08_model_polygon_commands
};

CnkNormalStream13 pyramid_cave_2p_sdk_scene_vertex_commands_08 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_08_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_08_model.inc"
    pyramid_cave_2p_sdk_scene_08_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_08, pyramid_cave_2p_sdk_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_08 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_08.inc"
    pyramid_cave_2p_sdk_scene_object_08_fields_0(&pyramid_cave_2p_sdk_scene_08_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_sdk_scene_09_model_polygon_commands[104] = {
ASSET_pyramid_cave_2p_sdk_scene_09_model_polygon_commands
};

CnkNormalStream10 pyramid_cave_2p_sdk_scene_vertex_commands_09 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_09
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_09_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_09_model.inc"
    pyramid_cave_2p_sdk_scene_09_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_09, pyramid_cave_2p_sdk_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_09 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_09.inc"
    pyramid_cave_2p_sdk_scene_object_09_fields_0(&pyramid_cave_2p_sdk_scene_09_model, &pyramid_cave_2p_sdk_scene_object_08, NULL)
};

Sint16 pyramid_cave_2p_sdk_scene_10_model_polygon_commands[48] = {
ASSET_pyramid_cave_2p_sdk_scene_10_model_polygon_commands
};

CnkNormalStream6 pyramid_cave_2p_sdk_scene_vertex_commands_10 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_10
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_10_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_10_model.inc"
    pyramid_cave_2p_sdk_scene_10_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_10, pyramid_cave_2p_sdk_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_10 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_10.inc"
    pyramid_cave_2p_sdk_scene_object_10_fields_0(&pyramid_cave_2p_sdk_scene_10_model, &pyramid_cave_2p_sdk_scene_object_09, &pyramid_cave_2p_sdk_scene_object_07)
};

Sint16 pyramid_cave_2p_sdk_scene_11_model_polygon_commands[58] = {
ASSET_pyramid_cave_2p_sdk_scene_11_model_polygon_commands
};

CnkNormalStream8 pyramid_cave_2p_sdk_scene_vertex_commands_11 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_11
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_11_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_11_model.inc"
    pyramid_cave_2p_sdk_scene_11_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_11, pyramid_cave_2p_sdk_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_11 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_11.inc"
    pyramid_cave_2p_sdk_scene_object_11_fields_0(&pyramid_cave_2p_sdk_scene_11_model, NULL, &pyramid_cave_2p_sdk_scene_object_10)
};

Sint16 pyramid_cave_2p_sdk_scene_12_model_polygon_commands[128] = {
ASSET_pyramid_cave_2p_sdk_scene_12_model_polygon_commands
};

CnkNormalStream10 pyramid_cave_2p_sdk_scene_vertex_commands_12 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_12
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_12_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_12_model.inc"
    pyramid_cave_2p_sdk_scene_12_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_12, pyramid_cave_2p_sdk_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_12 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_12.inc"
    pyramid_cave_2p_sdk_scene_object_12_fields_0(&pyramid_cave_2p_sdk_scene_12_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_sdk_scene_13_model_polygon_commands[430] = {
ASSET_pyramid_cave_2p_sdk_scene_13_model_polygon_commands
};

CnkNormalStream60 pyramid_cave_2p_sdk_scene_vertex_commands_13 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_13
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_13_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_13_model.inc"
    pyramid_cave_2p_sdk_scene_13_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_13, pyramid_cave_2p_sdk_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_13 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_13.inc"
    pyramid_cave_2p_sdk_scene_object_13_fields_0(&pyramid_cave_2p_sdk_scene_13_model, &pyramid_cave_2p_sdk_scene_object_12, &pyramid_cave_2p_sdk_scene_object_11)
};

Sint16 pyramid_cave_2p_sdk_scene_14_model_polygon_commands[936] = {
ASSET_pyramid_cave_2p_sdk_scene_14_model_polygon_commands
};

CnkNormalStream96 pyramid_cave_2p_sdk_scene_vertex_commands_14 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_14
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_14_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_14_model.inc"
    pyramid_cave_2p_sdk_scene_14_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_14, pyramid_cave_2p_sdk_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_14 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_14.inc"
    pyramid_cave_2p_sdk_scene_object_14_fields_0(&pyramid_cave_2p_sdk_scene_14_model, &pyramid_cave_2p_sdk_scene_object_13, NULL)
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_01[2] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_01
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_02[2] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_02
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_01[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_01
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_02[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_02
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_03[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_03
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_04[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_04
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_05[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_05
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_06[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_06
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_07[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_07
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_08[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_08
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_09[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_09
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_10[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_10
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_11[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_11
};

NJS_MDATA2 pyramid_cave_2p_sdk_scene_01_motion_tracks[14] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_01_motion_tracks.inc"
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_0(pyramid_cave_2p_sdk_scene_float_keys_01, NULL) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_1(pyramid_cave_2p_sdk_scene_float_keys_02, NULL) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_2(NULL, pyramid_cave_2p_sdk_scene_angle_keys_01) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_4(NULL, pyramid_cave_2p_sdk_scene_angle_keys_02) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_5(NULL, pyramid_cave_2p_sdk_scene_angle_keys_03) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_6(NULL, pyramid_cave_2p_sdk_scene_angle_keys_04) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_7(NULL, pyramid_cave_2p_sdk_scene_angle_keys_05) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_8(NULL, pyramid_cave_2p_sdk_scene_angle_keys_06) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_9(NULL, pyramid_cave_2p_sdk_scene_angle_keys_07) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_10(NULL, pyramid_cave_2p_sdk_scene_angle_keys_08) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_11(NULL, pyramid_cave_2p_sdk_scene_angle_keys_09) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_12(NULL, pyramid_cave_2p_sdk_scene_angle_keys_10) },
    { pyramid_cave_2p_sdk_scene_01_motion_tracks_fields_13(NULL, pyramid_cave_2p_sdk_scene_angle_keys_11) },
};

NJS_MOTION pyramid_cave_2p_sdk_scene_motion_01 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_motion_01.inc"
    pyramid_cave_2p_sdk_scene_motion_01_fields_0(pyramid_cave_2p_sdk_scene_01_motion_tracks)
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_03[7] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_03
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_12[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_12
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_04[7] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_04
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_13[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_13
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_14[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_14
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_15[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_15
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_16[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_16
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_17[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_17
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_18[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_18
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_19[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_19
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_20[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_20
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_21[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_21
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_22[7] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_22
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_23[5] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_23
};

NJS_MDATA2 pyramid_cave_2p_sdk_scene_02_motion_tracks[14] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_02_motion_tracks.inc"
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_0(pyramid_cave_2p_sdk_scene_float_keys_03, pyramid_cave_2p_sdk_scene_angle_keys_12) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_1(pyramid_cave_2p_sdk_scene_float_keys_04, NULL) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_2(NULL, pyramid_cave_2p_sdk_scene_angle_keys_13) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_4(NULL, pyramid_cave_2p_sdk_scene_angle_keys_14) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_5(NULL, pyramid_cave_2p_sdk_scene_angle_keys_15) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_6(NULL, pyramid_cave_2p_sdk_scene_angle_keys_16) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_7(NULL, pyramid_cave_2p_sdk_scene_angle_keys_17) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_8(NULL, pyramid_cave_2p_sdk_scene_angle_keys_18) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_9(NULL, pyramid_cave_2p_sdk_scene_angle_keys_19) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_10(NULL, pyramid_cave_2p_sdk_scene_angle_keys_20) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_11(NULL, pyramid_cave_2p_sdk_scene_angle_keys_21) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_12(NULL, pyramid_cave_2p_sdk_scene_angle_keys_22) },
    { pyramid_cave_2p_sdk_scene_02_motion_tracks_fields_13(NULL, pyramid_cave_2p_sdk_scene_angle_keys_23) },
};

NJS_MOTION pyramid_cave_2p_sdk_scene_motion_02 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_motion_02.inc"
    pyramid_cave_2p_sdk_scene_motion_02_fields_0(pyramid_cave_2p_sdk_scene_02_motion_tracks)
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_05[2] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_05
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_24[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_24
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_06[2] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_06
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_25[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_25
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_26[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_26
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_27[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_27
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_28[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_28
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_29[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_29
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_30[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_30
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_31[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_31
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_32[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_32
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_33[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_33
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_34[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_34
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_35[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_35
};

NJS_MDATA2 pyramid_cave_2p_sdk_scene_03_motion_tracks[14] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_03_motion_tracks.inc"
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_0(pyramid_cave_2p_sdk_scene_float_keys_05, pyramid_cave_2p_sdk_scene_angle_keys_24) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_1(pyramid_cave_2p_sdk_scene_float_keys_06, NULL) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_2(NULL, pyramid_cave_2p_sdk_scene_angle_keys_25) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_4(NULL, pyramid_cave_2p_sdk_scene_angle_keys_26) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_5(NULL, pyramid_cave_2p_sdk_scene_angle_keys_27) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_6(NULL, pyramid_cave_2p_sdk_scene_angle_keys_28) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_7(NULL, pyramid_cave_2p_sdk_scene_angle_keys_29) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_8(NULL, pyramid_cave_2p_sdk_scene_angle_keys_30) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_9(NULL, pyramid_cave_2p_sdk_scene_angle_keys_31) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_10(NULL, pyramid_cave_2p_sdk_scene_angle_keys_32) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_11(NULL, pyramid_cave_2p_sdk_scene_angle_keys_33) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_12(NULL, pyramid_cave_2p_sdk_scene_angle_keys_34) },
    { pyramid_cave_2p_sdk_scene_03_motion_tracks_fields_13(NULL, pyramid_cave_2p_sdk_scene_angle_keys_35) },
};

NJS_MOTION pyramid_cave_2p_sdk_scene_motion_03 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_motion_03.inc"
    pyramid_cave_2p_sdk_scene_motion_03_fields_0(pyramid_cave_2p_sdk_scene_03_motion_tracks)
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_07[2] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_07
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_36[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_36
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_08[2] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_08
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_37[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_37
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_38[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_38
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_39[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_39
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_40[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_40
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_41[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_41
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_42[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_42
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_43[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_43
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_44[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_44
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_45[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_45
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_46[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_46
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_47[2] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_47
};

NJS_MDATA2 pyramid_cave_2p_sdk_scene_04_motion_tracks[14] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_04_motion_tracks.inc"
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_0(pyramid_cave_2p_sdk_scene_float_keys_07, pyramid_cave_2p_sdk_scene_angle_keys_36) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_1(pyramid_cave_2p_sdk_scene_float_keys_08, NULL) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_2(NULL, pyramid_cave_2p_sdk_scene_angle_keys_37) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_4(NULL, pyramid_cave_2p_sdk_scene_angle_keys_38) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_5(NULL, pyramid_cave_2p_sdk_scene_angle_keys_39) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_6(NULL, pyramid_cave_2p_sdk_scene_angle_keys_40) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_7(NULL, pyramid_cave_2p_sdk_scene_angle_keys_41) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_8(NULL, pyramid_cave_2p_sdk_scene_angle_keys_42) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_9(NULL, pyramid_cave_2p_sdk_scene_angle_keys_43) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_10(NULL, pyramid_cave_2p_sdk_scene_angle_keys_44) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_11(NULL, pyramid_cave_2p_sdk_scene_angle_keys_45) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_12(NULL, pyramid_cave_2p_sdk_scene_angle_keys_46) },
    { pyramid_cave_2p_sdk_scene_04_motion_tracks_fields_13(NULL, pyramid_cave_2p_sdk_scene_angle_keys_47) },
};

NJS_MOTION pyramid_cave_2p_sdk_scene_motion_04 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_motion_04.inc"
    pyramid_cave_2p_sdk_scene_motion_04_fields_0(pyramid_cave_2p_sdk_scene_04_motion_tracks)
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_09[3] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_09
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_48[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_48
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_10[3] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_10
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_49[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_49
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_50[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_50
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_51[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_51
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_52[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_52
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_53[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_53
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_54[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_54
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_55[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_55
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_56[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_56
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_57[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_57
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_58[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_58
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_59[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_59
};

NJS_MDATA2 pyramid_cave_2p_sdk_scene_05_motion_tracks[14] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_05_motion_tracks.inc"
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_0(pyramid_cave_2p_sdk_scene_float_keys_09, pyramid_cave_2p_sdk_scene_angle_keys_48) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_1(pyramid_cave_2p_sdk_scene_float_keys_10, NULL) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_2(NULL, pyramid_cave_2p_sdk_scene_angle_keys_49) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_4(NULL, pyramid_cave_2p_sdk_scene_angle_keys_50) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_5(NULL, pyramid_cave_2p_sdk_scene_angle_keys_51) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_6(NULL, pyramid_cave_2p_sdk_scene_angle_keys_52) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_7(NULL, pyramid_cave_2p_sdk_scene_angle_keys_53) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_8(NULL, pyramid_cave_2p_sdk_scene_angle_keys_54) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_9(NULL, pyramid_cave_2p_sdk_scene_angle_keys_55) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_10(NULL, pyramid_cave_2p_sdk_scene_angle_keys_56) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_11(NULL, pyramid_cave_2p_sdk_scene_angle_keys_57) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_12(NULL, pyramid_cave_2p_sdk_scene_angle_keys_58) },
    { pyramid_cave_2p_sdk_scene_05_motion_tracks_fields_13(NULL, pyramid_cave_2p_sdk_scene_angle_keys_59) },
};

NJS_MOTION pyramid_cave_2p_sdk_scene_motion_05 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_motion_05.inc"
    pyramid_cave_2p_sdk_scene_motion_05_fields_0(pyramid_cave_2p_sdk_scene_05_motion_tracks)
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_11[3] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_11
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_12[3] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_12
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_60[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_60
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_61[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_61
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_62[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_62
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_63[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_63
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_64[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_64
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_65[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_65
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_66[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_66
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_67[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_67
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_68[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_68
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_69[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_69
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_70[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_70
};

NJS_MDATA2 pyramid_cave_2p_sdk_scene_06_motion_tracks[14] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_06_motion_tracks.inc"
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_0(pyramid_cave_2p_sdk_scene_float_keys_11, NULL) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_1(pyramid_cave_2p_sdk_scene_float_keys_12, NULL) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_2(NULL, pyramid_cave_2p_sdk_scene_angle_keys_60) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_4(NULL, pyramid_cave_2p_sdk_scene_angle_keys_61) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_5(NULL, pyramid_cave_2p_sdk_scene_angle_keys_62) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_6(NULL, pyramid_cave_2p_sdk_scene_angle_keys_63) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_7(NULL, pyramid_cave_2p_sdk_scene_angle_keys_64) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_8(NULL, pyramid_cave_2p_sdk_scene_angle_keys_65) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_9(NULL, pyramid_cave_2p_sdk_scene_angle_keys_66) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_10(NULL, pyramid_cave_2p_sdk_scene_angle_keys_67) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_11(NULL, pyramid_cave_2p_sdk_scene_angle_keys_68) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_12(NULL, pyramid_cave_2p_sdk_scene_angle_keys_69) },
    { pyramid_cave_2p_sdk_scene_06_motion_tracks_fields_13(NULL, pyramid_cave_2p_sdk_scene_angle_keys_70) },
};

NJS_MOTION pyramid_cave_2p_sdk_scene_motion_06 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_motion_06.inc"
    pyramid_cave_2p_sdk_scene_motion_06_fields_0(pyramid_cave_2p_sdk_scene_06_motion_tracks)
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_13[3] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_13
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_14[3] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_14
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_71[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_71
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_72[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_72
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_73[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_73
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_74[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_74
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_75[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_75
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_76[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_76
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_77[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_77
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_78[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_78
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_79[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_79
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_80[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_80
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_81[3] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_81
};

NJS_MDATA2 pyramid_cave_2p_sdk_scene_07_motion_tracks[14] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_07_motion_tracks.inc"
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_0(pyramid_cave_2p_sdk_scene_float_keys_13, NULL) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_1(pyramid_cave_2p_sdk_scene_float_keys_14, NULL) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_2(NULL, pyramid_cave_2p_sdk_scene_angle_keys_71) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_4(NULL, pyramid_cave_2p_sdk_scene_angle_keys_72) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_5(NULL, pyramid_cave_2p_sdk_scene_angle_keys_73) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_6(NULL, pyramid_cave_2p_sdk_scene_angle_keys_74) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_7(NULL, pyramid_cave_2p_sdk_scene_angle_keys_75) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_8(NULL, pyramid_cave_2p_sdk_scene_angle_keys_76) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_9(NULL, pyramid_cave_2p_sdk_scene_angle_keys_77) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_10(NULL, pyramid_cave_2p_sdk_scene_angle_keys_78) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_11(NULL, pyramid_cave_2p_sdk_scene_angle_keys_79) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_12(NULL, pyramid_cave_2p_sdk_scene_angle_keys_80) },
    { pyramid_cave_2p_sdk_scene_07_motion_tracks_fields_13(NULL, pyramid_cave_2p_sdk_scene_angle_keys_81) },
};

NJS_MOTION pyramid_cave_2p_sdk_scene_motion_07 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_motion_07.inc"
    pyramid_cave_2p_sdk_scene_motion_07_fields_0(pyramid_cave_2p_sdk_scene_07_motion_tracks)
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_15[6] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_15
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_82[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_82
};

NJS_MKEY_F pyramid_cave_2p_sdk_scene_float_keys_16[6] = {
ASSET_pyramid_cave_2p_sdk_scene_float_keys_16
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_83[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_83
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_84[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_84
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_85[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_85
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_86[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_86
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_87[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_87
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_88[5] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_88
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_89[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_89
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_90[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_90
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_91[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_91
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_92[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_92
};

NJS_MKEY_A pyramid_cave_2p_sdk_scene_angle_keys_93[6] = {
ASSET_pyramid_cave_2p_sdk_scene_angle_keys_93
};

NJS_MDATA2 pyramid_cave_2p_sdk_scene_08_motion_tracks[14] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_08_motion_tracks.inc"
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_0(pyramid_cave_2p_sdk_scene_float_keys_15, pyramid_cave_2p_sdk_scene_angle_keys_82) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_1(pyramid_cave_2p_sdk_scene_float_keys_16, NULL) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_2(NULL, pyramid_cave_2p_sdk_scene_angle_keys_83) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_4(NULL, pyramid_cave_2p_sdk_scene_angle_keys_84) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_5(NULL, pyramid_cave_2p_sdk_scene_angle_keys_85) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_6(NULL, pyramid_cave_2p_sdk_scene_angle_keys_86) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_7(NULL, pyramid_cave_2p_sdk_scene_angle_keys_87) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_8(NULL, pyramid_cave_2p_sdk_scene_angle_keys_88) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_9(NULL, pyramid_cave_2p_sdk_scene_angle_keys_89) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_10(NULL, pyramid_cave_2p_sdk_scene_angle_keys_90) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_11(NULL, pyramid_cave_2p_sdk_scene_angle_keys_91) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_12(NULL, pyramid_cave_2p_sdk_scene_angle_keys_92) },
    { pyramid_cave_2p_sdk_scene_08_motion_tracks_fields_13(NULL, pyramid_cave_2p_sdk_scene_angle_keys_93) },
};

NJS_MOTION pyramid_cave_2p_sdk_scene_motion_08 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_motion_08.inc"
    pyramid_cave_2p_sdk_scene_motion_08_fields_0(pyramid_cave_2p_sdk_scene_08_motion_tracks)
};

Sint16 pyramid_cave_2p_sdk_scene_15_model_polygon_commands[44] = {
ASSET_pyramid_cave_2p_sdk_scene_15_model_polygon_commands
};

CnkDiffuseStream10 pyramid_cave_2p_sdk_scene_vertex_commands_15 = {
ASSET_pyramid_cave_2p_sdk_scene_vertex_commands_15
};

NJS_CNK_MODEL pyramid_cave_2p_sdk_scene_15_model = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_15_model.inc"
    pyramid_cave_2p_sdk_scene_15_model_fields_0((Sint32*)&pyramid_cave_2p_sdk_scene_vertex_commands_15, pyramid_cave_2p_sdk_scene_15_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sdk_scene_object_15 = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_object_15.inc"
    pyramid_cave_2p_sdk_scene_object_15_fields_0(&pyramid_cave_2p_sdk_scene_15_model, NULL, NULL)
};

#include <OBJECT/enemy_motion_entry_gc.h>

CCL_INFO pyramid_cave_2p_sdk_scene_collision_shapes = {
ASSET_pyramid_cave_2p_sdk_scene_collision_shapes
};

NJS_CNK_MODEL *pyramid_cave_2p_sdk_scene_model_table[] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_model_table.inc"
    pyramid_cave_2p_sdk_scene_model_table_fields_0(&pyramid_cave_2p_sdk_scene_01_model, &pyramid_cave_2p_sdk_scene_02_model, &pyramid_cave_2p_sdk_scene_03_model, &pyramid_cave_2p_sdk_scene_04_model, &pyramid_cave_2p_sdk_scene_05_model, &pyramid_cave_2p_sdk_scene_06_model, &pyramid_cave_2p_sdk_scene_07_model, &pyramid_cave_2p_sdk_scene_08_model, &pyramid_cave_2p_sdk_scene_09_model, &pyramid_cave_2p_sdk_scene_10_model, &pyramid_cave_2p_sdk_scene_12_model, &pyramid_cave_2p_sdk_scene_13_model, &pyramid_cave_2p_sdk_scene_14_model),
};

GC_GolemMotionEntry pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values[8] = {
#include "assets/stg54D/pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values.inc"
    { pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values_fields_0(&pyramid_cave_2p_sdk_scene_motion_01) },
    { pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values_fields_1(&pyramid_cave_2p_sdk_scene_motion_06) },
    { pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values_fields_2(&pyramid_cave_2p_sdk_scene_motion_08) },
    { pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values_fields_3(&pyramid_cave_2p_sdk_scene_motion_02) },
    { pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values_fields_4(&pyramid_cave_2p_sdk_scene_motion_07) },
    { pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values_fields_5(&pyramid_cave_2p_sdk_scene_motion_03) },
    { pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values_fields_6(&pyramid_cave_2p_sdk_scene_motion_04) },
    { pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values_fields_7(&pyramid_cave_2p_sdk_scene_motion_05) },
};


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

extern task *PyramidCave2pAnimatedEnemyTextureTask_02;
extern NJS_TEXLIST pyramid_cave_2p_sdk_scene_texture_list;
s32 njReleaseTextureList(NJS_TEXLIST *textures);

void Enemy1000ReleaseTextures(task *tp)
{
    njReleaseTextureList(&pyramid_cave_2p_sdk_scene_texture_list);
    PyramidCave2pAnimatedEnemyTextureTask_02 = NULL;
}
