#include "src/common/assets/animated_enemy_polygon_commands.inc"



#include "assets/stg13D/goldk_models_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 animated_enemy_signed_halfword_03[];
extern NJS_CNK_OBJECT final_rush_goldk_object_02;

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);

CnkNormalStream24 final_rush_phasing_enemy_linked_models_vertices_01 = {
ASSET_city_escape_goldk_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL final_rush_phasing_enemy_linked_models_01_model = {
#include "assets/stg30D/final_rush_phasing_enemy_linked_models_01_model.inc"
    final_rush_phasing_enemy_linked_models_01_model_fields_0((Sint32*)&final_rush_phasing_enemy_linked_models_vertices_01, animated_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT final_rush_phasing_enemy_linked_models_object_01 = {
#include "assets/stg30D/final_rush_phasing_enemy_linked_models_object_01.inc"
    final_rush_phasing_enemy_linked_models_object_01_fields_0(&final_rush_phasing_enemy_linked_models_01_model, NULL, &final_rush_goldk_object_02)
};

Sint16 animated_enemy_signed_halfword_04[536] = {
ASSET_animated_enemy_signed_halfword_04
};

CnkNormalStream49 final_rush_phasing_enemy_linked_models_vertices_02 = {
ASSET_city_escape_goldk_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL final_rush_phasing_enemy_linked_models_02_model = {
#include "assets/stg30D/final_rush_phasing_enemy_linked_models_02_model.inc"
    final_rush_phasing_enemy_linked_models_02_model_fields_0((Sint32*)&final_rush_phasing_enemy_linked_models_vertices_02, animated_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT final_rush_phasing_enemy_linked_models_object_02 = {
#include "assets/stg30D/final_rush_phasing_enemy_linked_models_object_02.inc"
    final_rush_phasing_enemy_linked_models_object_02_fields_0(&final_rush_phasing_enemy_linked_models_02_model, NULL, &final_rush_phasing_enemy_linked_models_object_01)
};

#include "assets/stg30D/phasing_enemy_linked_models.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg30D .data[0x117810,0x1179C8), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal)==24)?1:-1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[9];
    Uint32 end;
} CnkVertexNormal9;
typedef char CheckVertexNormal9[(sizeof(CnkVertexNormal9) == 228) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */
Sint16 animated_enemy_signed_halfword_05[94] = {
ASSET_animated_enemy_signed_halfword_05
};

CnkVertexNormal9 final_rush_animated_chunk_model_model_vertices = {
ASSET_final_rush_animated_chunk_model_model_vertices
};
NJS_CNK_MODEL final_rush_animated_chunk_model_model = {
#include "assets/stg30D/final_rush_animated_chunk_model_model.inc"
    final_rush_animated_chunk_model_model_fields_0((Sint32 *)&final_rush_animated_chunk_model_model_vertices, animated_enemy_signed_halfword_05)
};

#include "samt/core.h"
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
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_CNK_OBJECT final_rush_phasing_enemy_linked_models_object_02;
extern NJS_CNK_MODEL final_rush_animated_chunk_model_model;
extern NJS_CNK_OBJECT final_rush_animated_chunk_model_object;

NJS_CNK_OBJECT final_rush_animated_chunk_model_object = {
#include "assets/stg30D/final_rush_animated_chunk_model_object.inc"
    final_rush_animated_chunk_model_object_fields_0(&final_rush_animated_chunk_model_model, NULL, &final_rush_phasing_enemy_linked_models_object_02)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_MKEY_A final_rush_animated_chunk_model_angle_keys[23];
extern NJS_MKEY_F final_rush_animated_chunk_model_vector_keys[23];
extern NJS_MDATA2 final_rush_animated_chunk_model_motion_tracks[6];

NJS_CNK_OBJECT animated_enemy_chunk_object = {
#include "assets/stg30D/animated_enemy_chunk_object.inc"
    animated_enemy_chunk_object_fields_0(NULL, &final_rush_animated_chunk_model_object, NULL)
};

NJS_MKEY_A final_rush_animated_chunk_model_angle_keys[23] = {
ASSET_final_rush_animated_chunk_model_angle_keys
};

NJS_MKEY_F final_rush_animated_chunk_model_vector_keys[23] = {
ASSET_final_rush_animated_chunk_model_vector_keys
};

NJS_MDATA2 final_rush_animated_chunk_model_motion_tracks[6] = {
#include "assets/stg30D/final_rush_animated_chunk_model_motion_tracks.inc"
    { final_rush_animated_chunk_model_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_animated_chunk_model_motion_tracks_fields_1(NULL, final_rush_animated_chunk_model_angle_keys) },
    { final_rush_animated_chunk_model_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_animated_chunk_model_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_animated_chunk_model_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_animated_chunk_model_motion_tracks_fields_5(final_rush_animated_chunk_model_vector_keys, NULL) },
};


#include "assets/stg30D/animated_enemy_controls.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/animated_enemy.h"

extern NJS_MDATA2 final_rush_animated_chunk_model_motion_tracks[6];
extern NJS_CNK_MODEL final_rush_goldk_01_model;
extern NJS_CNK_MODEL final_rush_goldk_02_model;
extern NJS_CNK_MODEL final_rush_phasing_enemy_linked_models_01_model;
extern NJS_CNK_MODEL final_rush_phasing_enemy_linked_models_02_model;
extern NJS_CNK_MODEL final_rush_animated_chunk_model_model;

NJS_MOTION shared_animated_enemy_controls_motions = {
#include "assets/stg30D/shared_animated_enemy_controls_motions.inc"
    shared_animated_enemy_controls_motions_fields_0(final_rush_animated_chunk_model_motion_tracks)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg30D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&final_rush_goldk_01_model, &final_rush_goldk_02_model, &final_rush_phasing_enemy_linked_models_01_model, &final_rush_phasing_enemy_linked_models_02_model, &final_rush_animated_chunk_model_model),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg30D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&shared_animated_enemy_controls_motions)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
