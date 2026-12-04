#include "assets/Boss_GolemED/ground_enemy_model_motion.inc"

#include <include/boss/boss_bigfoot/ground_enemy_uv.h>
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
#include "OBJECT/kumi_chunk_streams.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
#include "OBJECT/ground_enemy_chunk_streams.h"
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36)==876)?1:-1];
extern Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model_polygon_list[178];
extern CnkNormalStream24 egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_1;
extern Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model_polygons[154];
extern CnkNormalStream24 egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_2;
extern Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model_polygons[314];
extern CnkNormalStream36 egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_3;
extern Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model_polygons[138];
extern CnkNormalStream16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_4;
extern Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_5;
extern Sint16 egg_golem_eggman_ground_enemy_model_motion_signed_halfwords[184];
extern CnkNormalStream28 egg_golem_eggman_ground_enemy_model_motion_vertex_commands;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F egg_golem_eggman_ground_enemy_model_motion_float_keys_1[2];
extern NJS_MKEY_F egg_golem_eggman_ground_enemy_model_motion_float_keys_2[2];
extern NJS_MDATA2 egg_golem_eggman_ground_enemy_model_motion_tracks[6];
extern NJS_MOTION egg_golem_eggman_ground_enemy_model_motion;

CnkNormalStream24 egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model_vertices = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_ground_enemy_model_motion_chunk_object_1_model.inc"
    golem_eggman_ground_enemy_model_motion_chunk_object_1_model_fields_0((Sint32*)&egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model_vertices, egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_enemy_model_motion_chunk_object_1.inc"
    egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_fields_0(&egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model_polygons[154] = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model_polygons
};

CnkNormalStream24 egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model_vertices = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_ground_enemy_model_motion_chunk_object_2_model.inc"
    golem_eggman_ground_enemy_model_motion_chunk_object_2_model_fields_0((Sint32*)&egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model_vertices, egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_enemy_model_motion_chunk_object_2.inc"
    egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_fields_0(&egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model, NULL, NULL)
};

Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model_polygons[314] = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model_polygons
};

CnkNormalStream36 egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model_vertices = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_ground_enemy_model_motion_chunk_object_3_model.inc"
    golem_eggman_ground_enemy_model_motion_chunk_object_3_model_fields_0((Sint32*)&egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model_vertices, egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_enemy_model_motion_chunk_object_3.inc"
    egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_fields_0(&egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model, &egg_golem_eggman_ground_enemy_model_motion_chunk_object_2, &egg_golem_eggman_ground_enemy_model_motion_chunk_object_1)
};

Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model_polygons[138] = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model_polygons
};

CnkNormalStream16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model_vertices = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_ground_enemy_model_motion_chunk_object_4_model.inc"
    golem_eggman_ground_enemy_model_motion_chunk_object_4_model_fields_0((Sint32*)&egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model_vertices, egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_enemy_model_motion_chunk_object_4.inc"
    egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_fields_0(&egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model, NULL, NULL)
};

Sint16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model_polygons[132] = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model_polygons
};

CnkNormalStream16 egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model_vertices = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_ground_enemy_model_motion_chunk_object_5_model.inc"
    golem_eggman_ground_enemy_model_motion_chunk_object_5_model_fields_0((Sint32*)&egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model_vertices, egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_ground_enemy_model_motion_chunk_object_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_enemy_model_motion_chunk_object_5.inc"
    egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_fields_0(&egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model, &egg_golem_eggman_ground_enemy_model_motion_chunk_object_4, &egg_golem_eggman_ground_enemy_model_motion_chunk_object_3)
};

Sint16 egg_golem_eggman_ground_enemy_model_motion_signed_halfwords[184] = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_signed_halfwords
};

CnkNormalStream28 egg_golem_eggman_ground_enemy_model_motion_vertex_commands = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_vertex_commands
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/Boss_GolemED/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&egg_golem_eggman_ground_enemy_model_motion_vertex_commands, egg_golem_eggman_ground_enemy_model_motion_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/Boss_GolemED/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &egg_golem_eggman_ground_enemy_model_motion_chunk_object_5, NULL)
};

NJS_MKEY_F egg_golem_eggman_ground_enemy_model_motion_float_keys_1[2] = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_float_keys_1
};

NJS_MKEY_F egg_golem_eggman_ground_enemy_model_motion_float_keys_2[2] = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_float_keys_2
};

NJS_MDATA2 egg_golem_eggman_ground_enemy_model_motion_tracks[6] = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_enemy_model_motion_tracks.inc"
    { egg_golem_eggman_ground_enemy_model_motion_tracks_fields_0(NULL, NULL) },
    { egg_golem_eggman_ground_enemy_model_motion_tracks_fields_1(egg_golem_eggman_ground_enemy_model_motion_float_keys_1, NULL) },
    { egg_golem_eggman_ground_enemy_model_motion_tracks_fields_2(NULL, NULL) },
    { egg_golem_eggman_ground_enemy_model_motion_tracks_fields_3(egg_golem_eggman_ground_enemy_model_motion_float_keys_2, NULL) },
    { egg_golem_eggman_ground_enemy_model_motion_tracks_fields_4(NULL, NULL) },
    { egg_golem_eggman_ground_enemy_model_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION egg_golem_eggman_ground_enemy_model_motion = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_enemy_model_motion.inc"
    egg_golem_eggman_ground_enemy_model_motion_fields_0(egg_golem_eggman_ground_enemy_model_motion_tracks)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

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
extern GroundEnemyUvProgram egg_golem_eggman_ground_enemy_model_motion_uv_program;

GroundEnemyUvProgram egg_golem_eggman_ground_enemy_model_motion_uv_program = {
ASSET_egg_golem_eggman_ground_enemy_model_motion_uv_program
};

#undef GX_INDEX3
#undef GX_PRIMITIVE
