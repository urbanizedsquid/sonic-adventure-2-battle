#define final_chase_scene_235_model cannons_core_tails_composite_enemy_models_01_model
#define final_chase_scene_236_model cannons_core_tails_composite_enemy_models_02_model
#define final_chase_scene_237_model cannons_core_tails_composite_enemy_models_03_model
#define final_chase_scene_model_95 cannons_core_tails_composite_enemy_models_model_04
#define final_chase_scene_238_model cannons_core_tails_composite_enemy_models_04_model
#define final_chase_scene_239_model cannons_core_tails_composite_enemy_models_05_model
#define final_chase_scene_240_model cannons_core_tails_composite_enemy_models_06_model
#define final_chase_scene_model_99 cannons_core_tails_composite_enemy_models_model_08
#define final_chase_scene_241_model cannons_core_tails_composite_enemy_models_07_model
#define final_chase_scene_242_model cannons_core_tails_composite_enemy_models_08_model
#define final_chase_scene_243_model cannons_core_tails_composite_enemy_models_09_model
#define final_chase_scene_model_103 cannons_core_tails_composite_enemy_models_model_12
#define final_chase_scene_244_model cannons_core_tails_composite_enemy_models_10_model
#define final_chase_scene_245_model cannons_core_tails_composite_enemy_models_11_model
#define final_chase_scene_246_model cannons_core_tails_composite_enemy_models_12_model
#define final_chase_scene_247_model cannons_core_tails_composite_enemy_models_13_model
#define final_chase_scene_model_108 cannons_core_tails_composite_enemy_models_model_17
#define final_chase_golem_child_runtime_models_vectors cannons_core_tails_golem_child_runtime_models_vectors
#define final_chase_golem_child_runtime_models_angles cannons_core_tails_golem_child_runtime_models_angles

#include "src/OBJECT/shared/assets/enemy/golem_child/golem_child_runtime_models.inc"

#include "assets/stg36D/golem_child_runtime_models.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71) == 1716) ? 1 : -1];
extern char cannons_core_tails_enemy_01_name[9];
extern char cannons_core_tails_gun_logo001_name[12];
extern char cannons_core_tails_airforce_name[9];
extern char cannons_core_tails_logo_name[5];
extern NJS_TEXNAME cannons_core_tails_scene_texture_names[4];
extern NJS_TEXLIST enemy_shouko_texture_list;
extern Sint16 cannons_core_tails_scene_01_model_polygons[508];
extern CnkNormalStream71 cannons_core_tails_scene_01_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_01_model;

char cannons_core_tails_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char cannons_core_tails_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char cannons_core_tails_airforce_name[9] __attribute__((aligned(4))) = "airforce";

char cannons_core_tails_logo_name[5] __attribute__((aligned(4))) = "logo";

NJS_TEXNAME cannons_core_tails_scene_texture_names[4] = {
#include "assets/stg36D/cannons_core_tails_scene_texture_names.inc"
    { cannons_core_tails_scene_texture_names_fields_0(cannons_core_tails_enemy_01_name) },
    { cannons_core_tails_scene_texture_names_fields_1(cannons_core_tails_gun_logo001_name) },
    { cannons_core_tails_scene_texture_names_fields_2(cannons_core_tails_airforce_name) },
    { cannons_core_tails_scene_texture_names_fields_3(cannons_core_tails_logo_name) },
};

NJS_TEXLIST enemy_shouko_texture_list = {
#include "assets/stg36D/enemy_shouko_texture_list.inc"
    enemy_shouko_texture_list_fields_0(cannons_core_tails_scene_texture_names)
};

Sint16 cannons_core_tails_scene_01_model_polygons[508] = {
ASSET_cannons_core_tails_scene_01_model_polygons
};

CnkNormalStream71 cannons_core_tails_scene_01_vertices = {
ASSET_cannons_core_tails_scene_01_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_01_model = {
#include "assets/stg36D/cannons_core_tails_scene_01_model.inc"
    cannons_core_tails_scene_01_model_fields_0((Sint32*)&cannons_core_tails_scene_01_vertices, cannons_core_tails_scene_01_model_polygons)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76) == 1836) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[25];
    Uint32 end;
} CnkPositionStream25;
typedef char CheckSize_CnkPositionStream25[(sizeof(CnkPositionStream25) == 312) ? 1 : -1];
extern NJS_CNK_OBJECT cannons_core_tails_scene_object_01;
extern Sint16 cannons_core_tails_scene_02_model_polygons[112];
extern CnkNormalStream16 cannons_core_tails_scene_02_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_object_02;
extern Sint16 cannons_core_tails_scene_03_model_polygons[112];
extern CnkNormalStream16 cannons_core_tails_scene_03_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_object_03;
extern Sint16 cannons_core_tails_scene_04_model_polygons[296];
extern CnkNormalStream26 cannons_core_tails_scene_04_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_object_04;
extern Sint16 cannons_core_tails_scene_05_model_polygons[166];
extern CnkNormalStream20 cannons_core_tails_scene_05_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_object_05;
extern Sint16 cannons_core_tails_scene_06_model_polygons[296];
extern CnkNormalStream26 cannons_core_tails_scene_06_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_scene_object_06;
extern Sint16 cannons_core_tails_scene_model_07_polygons[758];
extern CnkNormalStream76 cannons_core_tails_scene_07_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_model_07;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_01;
extern Sint16 cannons_core_tails_scene_model_08_polygons[150];
extern CnkNormalStream26 cannons_core_tails_scene_08_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_model_08;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_02;
extern Sint16 cannons_core_tails_scene_model_09_polygons[144];
extern CnkPositionStream25 cannons_core_tails_scene_09_vertices;
extern NJS_CNK_MODEL cannons_core_tails_scene_model_09;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_03;

NJS_CNK_OBJECT cannons_core_tails_scene_object_01 = {
#include "assets/stg36D/cannons_core_tails_scene_object_01.inc"
    cannons_core_tails_scene_object_01_fields_0(&cannons_core_tails_scene_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_scene_02_model_polygons[112] = {
ASSET_cannons_core_tails_scene_02_model_polygons
};

CnkNormalStream16 cannons_core_tails_scene_02_vertices = {
ASSET_cannons_core_tails_scene_02_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_02_model = {
#include "assets/stg36D/cannons_core_tails_scene_02_model.inc"
    cannons_core_tails_scene_02_model_fields_0((Sint32*)&cannons_core_tails_scene_02_vertices, cannons_core_tails_scene_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_scene_object_02 = {
#include "assets/stg36D/cannons_core_tails_scene_object_02.inc"
    cannons_core_tails_scene_object_02_fields_0(&cannons_core_tails_scene_02_model, NULL, &cannons_core_tails_scene_object_01)
};

Sint16 cannons_core_tails_scene_03_model_polygons[112] = {
ASSET_cannons_core_tails_scene_03_model_polygons
};

CnkNormalStream16 cannons_core_tails_scene_03_vertices = {
ASSET_cannons_core_tails_scene_03_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_03_model = {
#include "assets/stg36D/cannons_core_tails_scene_03_model.inc"
    cannons_core_tails_scene_03_model_fields_0((Sint32*)&cannons_core_tails_scene_03_vertices, cannons_core_tails_scene_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_scene_object_03 = {
#include "assets/stg36D/cannons_core_tails_scene_object_03.inc"
    cannons_core_tails_scene_object_03_fields_0(&cannons_core_tails_scene_03_model, NULL, &cannons_core_tails_scene_object_02)
};

Sint16 cannons_core_tails_scene_04_model_polygons[296] = {
ASSET_cannons_core_tails_scene_04_model_polygons
};

CnkNormalStream26 cannons_core_tails_scene_04_vertices = {
ASSET_cannons_core_tails_scene_04_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_04_model = {
#include "assets/stg36D/cannons_core_tails_scene_04_model.inc"
    cannons_core_tails_scene_04_model_fields_0((Sint32*)&cannons_core_tails_scene_04_vertices, cannons_core_tails_scene_04_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_scene_object_04 = {
#include "assets/stg36D/cannons_core_tails_scene_object_04.inc"
    cannons_core_tails_scene_object_04_fields_0(&cannons_core_tails_scene_04_model, NULL, &cannons_core_tails_scene_object_03)
};

Sint16 cannons_core_tails_scene_05_model_polygons[166] = {
ASSET_cannons_core_tails_scene_05_model_polygons
};

CnkNormalStream20 cannons_core_tails_scene_05_vertices = {
ASSET_cannons_core_tails_scene_05_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_05_model = {
#include "assets/stg36D/cannons_core_tails_scene_05_model.inc"
    cannons_core_tails_scene_05_model_fields_0((Sint32*)&cannons_core_tails_scene_05_vertices, cannons_core_tails_scene_05_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_scene_object_05 = {
#include "assets/stg36D/cannons_core_tails_scene_object_05.inc"
    cannons_core_tails_scene_object_05_fields_0(&cannons_core_tails_scene_05_model, NULL, &cannons_core_tails_scene_object_04)
};

Sint16 cannons_core_tails_scene_06_model_polygons[296] = {
ASSET_cannons_core_tails_scene_06_model_polygons
};

CnkNormalStream26 cannons_core_tails_scene_06_vertices = {
ASSET_cannons_core_tails_scene_06_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_06_model = {
#include "assets/stg36D/cannons_core_tails_scene_06_model.inc"
    cannons_core_tails_scene_06_model_fields_0((Sint32*)&cannons_core_tails_scene_06_vertices, cannons_core_tails_scene_06_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_scene_object_06 = {
#include "assets/stg36D/cannons_core_tails_scene_object_06.inc"
    cannons_core_tails_scene_object_06_fields_0(&cannons_core_tails_scene_06_model, NULL, &cannons_core_tails_scene_object_05)
};

Sint16 cannons_core_tails_scene_model_07_polygons[758] = {
ASSET_cannons_core_tails_scene_model_07_polygons
};

CnkNormalStream76 cannons_core_tails_scene_07_vertices = {
ASSET_cannons_core_tails_scene_07_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_model_07 = {
#include "assets/stg36D/cannons_core_tails_scene_model_07.inc"
    cannons_core_tails_scene_model_07_fields_0((Sint32*)&cannons_core_tails_scene_07_vertices, cannons_core_tails_scene_model_07_polygons)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_01 = {
#include "assets/stg36D/enemy_shouko_chunk_object_01.inc"
    enemy_shouko_chunk_object_01_fields_0(&cannons_core_tails_scene_model_07, &cannons_core_tails_scene_object_06, NULL)
};

Sint16 cannons_core_tails_scene_model_08_polygons[150] = {
ASSET_cannons_core_tails_scene_model_08_polygons
};

CnkNormalStream26 cannons_core_tails_scene_08_vertices = {
ASSET_cannons_core_tails_scene_08_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_model_08 = {
#include "assets/stg36D/cannons_core_tails_scene_model_08.inc"
    cannons_core_tails_scene_model_08_fields_0((Sint32*)&cannons_core_tails_scene_08_vertices, cannons_core_tails_scene_model_08_polygons)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_02 = {
#include "assets/stg36D/enemy_shouko_chunk_object_02.inc"
    enemy_shouko_chunk_object_02_fields_0(&cannons_core_tails_scene_model_08, NULL, NULL)
};

Sint16 cannons_core_tails_scene_model_09_polygons[144] = {
ASSET_cannons_core_tails_scene_model_09_polygons
};

CnkPositionStream25 cannons_core_tails_scene_09_vertices = {
ASSET_cannons_core_tails_scene_09_vertices
};

NJS_CNK_MODEL cannons_core_tails_scene_model_09 = {
#include "assets/stg36D/cannons_core_tails_scene_model_09.inc"
    cannons_core_tails_scene_model_09_fields_0((Sint32*)&cannons_core_tails_scene_09_vertices, cannons_core_tails_scene_model_09_polygons)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_03 = {
#include "assets/stg36D/enemy_shouko_chunk_object_03.inc"
    enemy_shouko_chunk_object_03_fields_0(&cannons_core_tails_scene_model_09, NULL, NULL)
};

#include "assets/stg36D/golem_child_runtime_models_vertex_streams.inc"

#include "sa2b_types.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

PATH_TABLE cannons_core_tails_scene_path_points_path_table_01[60] = {
ASSET_cannons_core_tails_scene_path_points_path_table_01
};

PATH_TAG cannons_core_tails_scene_path_points_path_01 = {
#include "assets/stg36D/cannons_core_tails_scene_path_points_path_01.inc"
    cannons_core_tails_scene_path_points_path_01_fields_0(cannons_core_tails_scene_path_points_path_table_01, NULL)
};

PATH_TABLE cannons_core_tails_scene_path_points_path_table_02[16] = {
ASSET_cannons_core_tails_scene_path_points_path_table_02
};

PATH_TAG cannons_core_tails_scene_path_points_path_02 = {
#include "assets/stg36D/cannons_core_tails_scene_path_points_path_02.inc"
    cannons_core_tails_scene_path_points_path_02_fields_0(cannons_core_tails_scene_path_points_path_table_02, NULL)
};
