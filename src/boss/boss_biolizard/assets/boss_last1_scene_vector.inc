#include "assets/boss_last1D/boss_last1_scene_vector.inc"

#include <OBJECT/ground_enemy_chunk_streams.h>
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


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36)==876)?1:-1];


extern NJS_CNK_OBJECT boss_last1_first_enemy_material_animation_object;
extern Sint16 boss_last1_scene_22_model_polygons[154];
extern CnkNormalStream24 boss_last1_scene_28_vertices;
extern NJS_CNK_MODEL boss_last1_scene_22_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_22;
extern Sint16 boss_last1_scene_23_model_polygons[314];
extern CnkNormalStream36 boss_last1_scene_29_vertices;
extern NJS_CNK_MODEL boss_last1_scene_23_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_23;
extern Sint16 boss_last1_scene_24_model_polygons[138];
extern CnkNormalStream16 boss_last1_scene_30_vertices;
extern NJS_CNK_MODEL boss_last1_scene_24_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_24;
extern Sint16 boss_last1_scene_25_model_polygons[132];
extern CnkNormalStream16 boss_last1_scene_31_vertices;
extern NJS_CNK_MODEL boss_last1_scene_25_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_25;
extern Sint16 textured_ground_enemy_chunk_polygon_list_03[184];
extern CnkNormalStream28 boss_last1_scene_vertices_14;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F boss_last1_scene_vector_keys_08[2];
extern NJS_MKEY_F boss_last1_scene_vector_keys_09[2];
extern NJS_MDATA2 boss_last1_scene_06_motion_tracks[6];
extern NJS_MOTION boss_last1_scene_motion_06;

CnkNormalStream24 boss_last1_scene_28_vertices = {
ASSET_boss_last1_scene_28_vertices
};

NJS_CNK_MODEL boss_last1_scene_22_model = {
#include "assets/boss_last1D/boss_last1_scene_22_model.inc"
    boss_last1_scene_22_model_fields_0((Sint32*)&boss_last1_scene_28_vertices, boss_last1_scene_22_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_22 = {
#include "assets/boss_last1D/boss_last1_scene_object_22.inc"
    boss_last1_scene_object_22_fields_0(&boss_last1_scene_22_model, NULL, NULL)
};

Sint16 boss_last1_scene_23_model_polygons[314] = {
ASSET_boss_last1_scene_23_model_polygons
};

CnkNormalStream36 boss_last1_scene_29_vertices = {
ASSET_boss_last1_scene_29_vertices
};

NJS_CNK_MODEL boss_last1_scene_23_model = {
#include "assets/boss_last1D/boss_last1_scene_23_model.inc"
    boss_last1_scene_23_model_fields_0((Sint32*)&boss_last1_scene_29_vertices, boss_last1_scene_23_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_23 = {
#include "assets/boss_last1D/boss_last1_scene_object_23.inc"
    boss_last1_scene_object_23_fields_0(&boss_last1_scene_23_model, &boss_last1_scene_object_22, &boss_last1_first_enemy_material_animation_object)
};

Sint16 boss_last1_scene_24_model_polygons[138] = {
ASSET_boss_last1_scene_24_model_polygons
};

CnkNormalStream16 boss_last1_scene_30_vertices = {
ASSET_boss_last1_scene_30_vertices
};

NJS_CNK_MODEL boss_last1_scene_24_model = {
#include "assets/boss_last1D/boss_last1_scene_24_model.inc"
    boss_last1_scene_24_model_fields_0((Sint32*)&boss_last1_scene_30_vertices, boss_last1_scene_24_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_24 = {
#include "assets/boss_last1D/boss_last1_scene_object_24.inc"
    boss_last1_scene_object_24_fields_0(&boss_last1_scene_24_model, NULL, NULL)
};

Sint16 boss_last1_scene_25_model_polygons[132] = {
ASSET_boss_last1_scene_25_model_polygons
};

CnkNormalStream16 boss_last1_scene_31_vertices = {
ASSET_boss_last1_scene_31_vertices
};

NJS_CNK_MODEL boss_last1_scene_25_model = {
#include "assets/boss_last1D/boss_last1_scene_25_model.inc"
    boss_last1_scene_25_model_fields_0((Sint32*)&boss_last1_scene_31_vertices, boss_last1_scene_25_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_25 = {
#include "assets/boss_last1D/boss_last1_scene_object_25.inc"
    boss_last1_scene_object_25_fields_0(&boss_last1_scene_25_model, &boss_last1_scene_object_24, &boss_last1_scene_object_23)
};

Sint16 textured_ground_enemy_chunk_polygon_list_03[184] = {
ASSET_lbl_86_data_FF280
};

CnkNormalStream28 boss_last1_scene_vertices_14 = {
ASSET_boss_last1_scene_vertices_14
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/boss_last1D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&boss_last1_scene_vertices_14, textured_ground_enemy_chunk_polygon_list_03)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/boss_last1D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &boss_last1_scene_object_25, NULL)
};

NJS_MKEY_F boss_last1_scene_vector_keys_08[2] = {
ASSET_boss_last1_scene_vector_keys_08
};

NJS_MKEY_F boss_last1_scene_vector_keys_09[2] = {
ASSET_boss_last1_scene_vector_keys_09
};

NJS_MDATA2 boss_last1_scene_06_motion_tracks[6] = {
#include "assets/boss_last1D/boss_last1_scene_06_motion_tracks.inc"
    { boss_last1_scene_06_motion_tracks_fields_0(NULL, NULL) },
    { boss_last1_scene_06_motion_tracks_fields_1(boss_last1_scene_vector_keys_08, NULL) },
    { boss_last1_scene_06_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_06_motion_tracks_fields_3(boss_last1_scene_vector_keys_09, NULL) },
    { boss_last1_scene_06_motion_tracks_fields_4(NULL, NULL) },
    { boss_last1_scene_06_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION boss_last1_scene_motion_06 = {
#include "assets/boss_last1D/boss_last1_scene_motion_06.inc"
    boss_last1_scene_motion_06_fields_0(boss_last1_scene_06_motion_tracks)
};
