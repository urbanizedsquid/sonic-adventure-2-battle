#include "assets/stg30D/golem_child_texture_list.inc"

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
    Uint16 opaqueHalfwordBeforeEntries;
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
    Uint32 opaqueWordBeforeTextures;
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
#include <OBJECT/chunk_geometry.h>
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
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
extern char final_chase_enemy6_texture_name[7];
extern char final_chase_enemy7_texture_name[7];
extern char finalchase_golem_child_texture_list_text[7];
extern char final_chase_enemy_01_texture_name[9];
extern char final_chase_gun_logo001_texture_name[12];
extern char final_chase_gun_num05_texture_name[10];
extern NJS_TEXNAME golem_child_texture_names[6];
extern NJS_TEXLIST golem_child_texture_list;
extern Sint16 shared_stage_resource_signed_halfwords_bank_24[128];
extern CnkNormalStream14 golem_child_chunk_model_vertices;
extern NJS_CNK_MODEL golem_child_chunk_model;

char final_chase_enemy6_texture_name[7] __attribute__((aligned(4))) = "enemy6";

char final_chase_enemy7_texture_name[7] __attribute__((aligned(4))) = "enemy7";

char finalchase_golem_child_texture_list_text[7] __attribute__((aligned(4))) = "enemy2";

char final_chase_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char final_chase_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char final_chase_gun_num05_texture_name[10] __attribute__((aligned(4))) = "gun_num05";

NJS_TEXNAME golem_child_texture_names[6] = {
#include "assets/stg17D/shared_golem_child_mesh_texture_names.inc"
    { shared_golem_child_mesh_texture_names_fields_0(final_chase_enemy6_texture_name) },
    { shared_golem_child_mesh_texture_names_fields_1(final_chase_enemy7_texture_name) },
    { shared_golem_child_mesh_texture_names_fields_2(finalchase_golem_child_texture_list_text) },
    { shared_golem_child_mesh_texture_names_fields_3(final_chase_enemy_01_texture_name) },
    { shared_golem_child_mesh_texture_names_fields_4(final_chase_gun_logo001_texture_name) },
    { shared_golem_child_mesh_texture_names_fields_5(final_chase_gun_num05_texture_name) },
};

NJS_TEXLIST golem_child_texture_list = {
#include "assets/stg17D/golem_child_texture_list.inc"
    golem_child_texture_list_fields_0(golem_child_texture_names)
};

Sint16 shared_stage_resource_signed_halfwords_bank_24[128] = {
ASSET_shared_stage_resource_signed_halfwords_bank_24
};

CnkNormalStream14 golem_child_chunk_model_vertices = {
ASSET_shared_golem_child_mesh_vertex_commands
};

NJS_CNK_MODEL golem_child_chunk_model = {
#include "assets/stg17D/golem_child_chunk_model.inc"
    golem_child_chunk_model_fields_0((Sint32*)&golem_child_chunk_model_vertices, shared_stage_resource_signed_halfwords_bank_24)
};
