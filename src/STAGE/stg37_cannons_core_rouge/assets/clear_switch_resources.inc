#include "assets/stg37D/time_switch_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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

char cannons_core_rouge_dz_cc_blackbox256_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_rouge_dz_cc_clearswitch64_name[20] __attribute__((aligned(4))) = "dz_cc_clearswitch64";

/* Clear Switch display models and collision mesh. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;

size_assert(CnkDiffuseStream57, 924);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;

size_assert(CnkDiffuseStream48, 780);

extern char cannons_core_rouge_dz_cc_blackbox256_name[18];
extern char cannons_core_rouge_dz_cc_clearswitch64_name[20];
extern char cannons_core_rouge_dz_cc_tswitchball32_name[20];
extern char cannons_core_rouge_kd_lk_un108_name[12];
extern char cannons_core_rouge_kd_lk_un404_name[12];
extern NJS_TEXNAME cannons_core_rouge_scene_08_texture_names[5];
extern NJS_TEXLIST cannons_core_rouge_scene_texture_list_08;
extern Sint16 cannons_core_rouge_scene_model_95_polygons[452];
extern CnkDiffuseStream57 cannons_core_rouge_scene_95_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_scene_model_95;
extern Sint16 cannons_core_rouge_scene_model_96_polygons[350];
extern CnkDiffuseStream48 cannons_core_rouge_scene_96_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_scene_model_96;
extern NJS_MATERIAL cannons_core_rouge_scene_97_materials[1];
extern Sint16 cannons_core_rouge_scene_81_model_mesh_sets_polygon_indices[60];
extern NJS_MESHSET_GC24 cannons_core_rouge_scene_81_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_rouge_scene_81_model_positions[17];
extern NJS_VECTOR cannons_core_rouge_scene_81_model_normals[17];
extern NJS_MODEL cannons_core_rouge_scene_81_model;


char cannons_core_rouge_dz_cc_tswitchball32_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_rouge_kd_lk_un108_name[12] __attribute__((aligned(4))) = "kd_lk_un108";

char cannons_core_rouge_kd_lk_un404_name[12] __attribute__((aligned(4))) = "kd_lk_un404";

NJS_TEXNAME cannons_core_rouge_scene_08_texture_names[5] = {
#include "assets/stg37D/cannons_core_rouge_scene_08_texture_names.inc"
    { cannons_core_rouge_scene_08_texture_names_fields_0(cannons_core_rouge_dz_cc_blackbox256_name) },
    { cannons_core_rouge_scene_08_texture_names_fields_1(cannons_core_rouge_dz_cc_clearswitch64_name) },
    { cannons_core_rouge_scene_08_texture_names_fields_2(cannons_core_rouge_dz_cc_tswitchball32_name) },
    { cannons_core_rouge_scene_08_texture_names_fields_3(cannons_core_rouge_kd_lk_un108_name) },
    { cannons_core_rouge_scene_08_texture_names_fields_4(cannons_core_rouge_kd_lk_un404_name) },
};

NJS_TEXLIST cannons_core_rouge_scene_texture_list_08 = {
#include "assets/stg37D/cannons_core_rouge_scene_texture_list_08.inc"
    cannons_core_rouge_scene_texture_list_08_fields_0(cannons_core_rouge_scene_08_texture_names)
};

Sint16 cannons_core_rouge_scene_model_95_polygons[452] = {
ASSET_cannons_core_rouge_scene_model_95_polygons
};

CnkDiffuseStream57 cannons_core_rouge_scene_95_vertices = {
ASSET_cannons_core_rouge_scene_95_vertices
};

NJS_CNK_MODEL cannons_core_rouge_scene_model_95 = {
#include "assets/stg37D/cannons_core_rouge_scene_model_95.inc"
    cannons_core_rouge_scene_model_95_fields_0((Sint32*)&cannons_core_rouge_scene_95_vertices, cannons_core_rouge_scene_model_95_polygons)
};

Sint16 cannons_core_rouge_scene_model_96_polygons[350] = {
ASSET_cannons_core_rouge_scene_model_96_polygons
};

CnkDiffuseStream48 cannons_core_rouge_scene_96_vertices = {
ASSET_cannons_core_rouge_scene_96_vertices
};

NJS_CNK_MODEL cannons_core_rouge_scene_model_96 = {
#include "assets/stg37D/cannons_core_rouge_scene_model_96.inc"
    cannons_core_rouge_scene_model_96_fields_0((Sint32*)&cannons_core_rouge_scene_96_vertices, cannons_core_rouge_scene_model_96_polygons)
};

NJS_MATERIAL cannons_core_rouge_scene_97_materials[1] = {
ASSET_cannons_core_rouge_scene_97_materials
};

Sint16 cannons_core_rouge_scene_81_model_mesh_sets_polygon_indices[60] = {
ASSET_cannons_core_rouge_scene_81_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_rouge_scene_81_model_mesh_sets[1] = {
#include "assets/stg37D/cannons_core_rouge_scene_81_model_mesh_sets.inc"
    { cannons_core_rouge_scene_81_model_mesh_sets_fields_0(cannons_core_rouge_scene_81_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_rouge_scene_81_model_positions[17] = {
ASSET_cannons_core_rouge_scene_81_model_positions
};

NJS_VECTOR cannons_core_rouge_scene_81_model_normals[17] = {
ASSET_cannons_core_rouge_scene_81_model_normals
};

NJS_MODEL cannons_core_rouge_scene_81_model = {
#include "assets/stg37D/cannons_core_rouge_scene_81_model.inc"
    cannons_core_rouge_scene_81_model_fields_0(cannons_core_rouge_scene_81_model_positions, cannons_core_rouge_scene_81_model_normals, (NJS_MESHSET*)&cannons_core_rouge_scene_81_model_mesh_sets, cannons_core_rouge_scene_97_materials)
};

NJS_OBJECT cannons_core_rouge_scene_object_81 = {
#include "assets/stg37D/cannons_core_rouge_scene_object_81.inc"
    cannons_core_rouge_scene_object_81_fields_0(&cannons_core_rouge_scene_81_model, NULL, NULL)
};

#include "samt/sonic/task.h"

extern void ClearSwitchEnterWait(task *tp);
extern void CheckClearSwitchRider(task *tp);
extern void ClearSwitchEnterMove(task *tp);
extern void UpdateClearSwitchHeight(task *tp);
extern void ClearSwitchEnterStopped(task *tp);
extern void StopClearSwitchVerticalMotion(task *tp);

NJS_CNK_MODEL *cannons_core_rouge_scene_model_table_01[1] = { &cannons_core_rouge_scene_model_95 };
NJS_CNK_MODEL *cannons_core_rouge_scene_model_table_02[1] = { &cannons_core_rouge_scene_model_96 };
NJS_TEXLIST *cannons_core_rouge_scene_texture_list_table[2] = {
#include "assets/stg37D/cannons_core_rouge_scene_texture_list_table.inc"
    cannons_core_rouge_scene_texture_list_table_fields_0(&cannons_core_rouge_scene_texture_list_08),
};
s32 cannons_core_rouge_scene_signed_word_value =
ASSET_cannons_core_rouge_scene_signed_word_value
;

void (*stg37_clear_switch_set_state_callback_table[3])(task *) = {
    ClearSwitchEnterWait,
    ClearSwitchEnterMove,
    ClearSwitchEnterStopped,
};

void (*stg37_clear_switch_update_state_callback_table[3])(task *) = {
    CheckClearSwitchRider,
    UpdateClearSwitchHeight,
    StopClearSwitchVerticalMotion,
};
