#include "assets/Boss_GolemED/upgrade_item_models.inc"

#include "src/boss/boss_golemeggman/assets/sikake_22_texture_archive.inc"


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
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char egg_golem_eggman_sikake_22_64_label[13];
extern NJS_TEXNAME egg_golem_eggman_upgrade_item_models_texture_names_1[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 egg_golem_eggman_upgrade_item_models_signed_halfwords_1[664];
extern CnkNormalStream80 egg_golem_eggman_upgrade_item_models_vertex_commands_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern char egg_golem_eggman_sikake_24_64_label_2[13];
extern NJS_TEXNAME egg_golem_eggman_upgrade_item_models_texture_names_2[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 egg_golem_eggman_upgrade_item_models_signed_halfwords_2[26];
extern CnkNormalStream4 egg_golem_eggman_upgrade_item_models_vertex_commands_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char egg_golem_eggman_sikake_23_64_label_2[13];
extern NJS_TEXNAME egg_golem_eggman_upgrade_item_models_texture_names_3[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 egg_golem_eggman_upgrade_item_models_signed_halfwords_3[110];
extern CnkNormalStream30 egg_golem_eggman_upgrade_item_models_vertex_commands_3;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

NJS_TEXNAME egg_golem_eggman_upgrade_item_models_texture_names_1[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_upgrade_item_models_texture_names_1.inc"
    { egg_golem_eggman_upgrade_item_models_texture_names_1_fields_0(egg_golem_eggman_sikake_22_64_label) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/Boss_GolemED/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(egg_golem_eggman_upgrade_item_models_texture_names_1)
};

Sint16 egg_golem_eggman_upgrade_item_models_signed_halfwords_1[664] = {
ASSET_egg_golem_eggman_upgrade_item_models_signed_halfwords_1
};

CnkNormalStream80 egg_golem_eggman_upgrade_item_models_vertex_commands_1 = {
ASSET_egg_golem_eggman_upgrade_item_models_vertex_commands_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/Boss_GolemED/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&egg_golem_eggman_upgrade_item_models_vertex_commands_1, egg_golem_eggman_upgrade_item_models_signed_halfwords_1)
};

char egg_golem_eggman_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME egg_golem_eggman_upgrade_item_models_texture_names_2[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_upgrade_item_models_texture_names_2.inc"
    { egg_golem_eggman_upgrade_item_models_texture_names_2_fields_0(egg_golem_eggman_sikake_24_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/Boss_GolemED/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(egg_golem_eggman_upgrade_item_models_texture_names_2)
};

Sint16 egg_golem_eggman_upgrade_item_models_signed_halfwords_2[26] = {
ASSET_egg_golem_eggman_upgrade_item_models_signed_halfwords_2
};

CnkNormalStream4 egg_golem_eggman_upgrade_item_models_vertex_commands_2 = {
ASSET_egg_golem_eggman_upgrade_item_models_vertex_commands_2
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/Boss_GolemED/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&egg_golem_eggman_upgrade_item_models_vertex_commands_2, egg_golem_eggman_upgrade_item_models_signed_halfwords_2)
};

char egg_golem_eggman_sikake_23_64_label_2[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME egg_golem_eggman_upgrade_item_models_texture_names_3[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_upgrade_item_models_texture_names_3.inc"
    { egg_golem_eggman_upgrade_item_models_texture_names_3_fields_0(egg_golem_eggman_sikake_23_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/Boss_GolemED/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(egg_golem_eggman_upgrade_item_models_texture_names_3)
};

Sint16 egg_golem_eggman_upgrade_item_models_signed_halfwords_3[110] = {
ASSET_egg_golem_eggman_upgrade_item_models_signed_halfwords_3
};

CnkNormalStream30 egg_golem_eggman_upgrade_item_models_vertex_commands_3 = {
ASSET_egg_golem_eggman_upgrade_item_models_vertex_commands_3
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/Boss_GolemED/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&egg_golem_eggman_upgrade_item_models_vertex_commands_3, egg_golem_eggman_upgrade_item_models_signed_halfwords_3)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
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
#include "src/OBJECT/shared/assets/scene/texture_animation/uv_program.inc"

#undef GX_INDEX3
#undef GX_PRIMITIVE


#include "assets/stg08D/upgrade_uv_polygons_polygon_streams.inc"

#include "OBJECT/upgrade_item_uv_program.h"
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

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)



extern UpgradeItemUvProgram shared_uv_polygon_stream_signed_halfwords;

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg08D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (Sint16 *)&shared_uv_polygon_stream_signed_halfwords, NULL, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_1_model_polygon_list[354] = {
ASSET_security_hall_normal_chunk_bank_chunk_object_1_model_polygon_list
};

#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR

#include "assets/Boss_GolemED/sdk_scene_asset.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/chao/shared/al_particle_gc_local.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream104 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
size_assert(CnkNormalStream104, 2508);

typedef struct CnkNormalStream111 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
size_assert(CnkNormalStream111, 2676);

typedef struct CnkNormalStream130 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
size_assert(CnkNormalStream130, 3132);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream19 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct CnkNormalStream190 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
size_assert(CnkNormalStream190, 4572);

typedef struct CnkNormalStream224 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
size_assert(CnkNormalStream224, 5388);

typedef struct CnkNormalStream232 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
size_assert(CnkNormalStream232, 5580);

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream260 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260, 6252);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream40 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

typedef struct CnkNormalStream58 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58, 1404);

typedef struct CnkNormalStream7 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7, 180);

typedef struct CnkNormalStream77 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

typedef struct CnkNormalStream79 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
size_assert(CnkNormalStream79, 1908);

typedef struct CnkNormalStream84 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
size_assert(CnkNormalStream84, 2028);

typedef struct CnkNormalStream98 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
size_assert(CnkNormalStream98, 2364);

extern CnkNormalStream44 egg_golem_eggman_sdk_scene_assets_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_1;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_polygons[1994];
extern CnkNormalStream232 egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_2;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_polygons[46];
extern CnkNormalStream7 egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_3;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_polygons[184];
extern CnkNormalStream19 egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_4;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_polygons[426];
extern CnkNormalStream39 egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_5;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_6;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_7_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_7;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_8;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_9_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_9;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_10_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_10;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_11_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_11;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_12_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_12;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_13_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_13;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_14_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_14;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_15_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_15;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_16_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_16;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_17_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_17;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_18_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_18;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_19_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_19;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_20_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_20;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_21_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_21;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_22_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_22;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_23_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_23;
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_24_model;
extern NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_24;
extern char EffMelody00TextureName[13];
extern char EffMelody01TextureName[13];
extern char EffMelody02TextureName[13];
extern char EffMelody03TextureName[13];
extern char EffMelody04TextureName[13];
extern char EffMelody05TextureName[13];
extern char EffOnpu0TextureName[10];
extern char EffOnpu1TextureName[10];
extern NJS_TEXNAME egg_golem_eggman_sdk_scene_assets_texture_names_1[8];
extern Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_1_model_polygon_list[354];

CnkNormalStream44 egg_golem_eggman_sdk_scene_assets_chunk_object_1_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_1_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_1_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_1_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_1_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_1.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_1_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_polygons[1994] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_polygons
};

CnkNormalStream232 egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_2_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_2_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_2.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_2_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_2_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_polygons[46] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_polygons
};

CnkNormalStream7 egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_3_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_3_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_3.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_3_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_3_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_polygons[184] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_polygons
};

CnkNormalStream19 egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_4_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_4_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_4.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_4_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_4_model, &egg_golem_eggman_sdk_scene_assets_chunk_object_3, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_polygons[426] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_polygons
};

CnkNormalStream39 egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_5_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_5_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_5.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_5_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_5_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_polygons[46] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_polygons
};

CnkNormalStream7 egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_6_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_6_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_6 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_6.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_6_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_6_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_polygons[184] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_polygons
};

CnkNormalStream19 egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_7_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_7_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_7 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_7.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_7_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_7_model, &egg_golem_eggman_sdk_scene_assets_chunk_object_6, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_polygons[1658] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_polygons
};

CnkNormalStream190 egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_8_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_8_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_8 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_8.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_8_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_8_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_polygons[764] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_polygons
};

CnkNormalStream104 egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_9_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_9_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_9 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_9.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_9_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_9_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_polygons[876] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_polygons
};

CnkNormalStream111 egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_10_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_10_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_10 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_10.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_10_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_10_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_polygons[128] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_polygons
};

CnkNormalStream24 egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_11_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_11_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_11 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_11.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_11_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_11_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_polygons[764] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_polygons
};

CnkNormalStream98 egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_12_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_12_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_12 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_12.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_12_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_12_model, &egg_golem_eggman_sdk_scene_assets_chunk_object_11, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_polygons[888] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_polygons
};

CnkNormalStream104 egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_13_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_13_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_13 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_13.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_13_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_13_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_polygons[524] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_polygons
};

CnkNormalStream77 egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_14_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_14_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_14 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_14.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_14_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_14_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_polygons[618] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_polygons
};

CnkNormalStream79 egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_15_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_15_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_15 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_15.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_15_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_15_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_polygons[170] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_polygons
};

CnkNormalStream24 egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_16_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_16_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_16 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_16.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_16_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_16_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_polygons[1046] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_polygons
};

CnkNormalStream130 egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_17_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_17_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_17 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_17.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_17_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_17_model, &egg_golem_eggman_sdk_scene_assets_chunk_object_16, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_polygons[990] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_polygons
};

CnkNormalStream84 egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_18_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_18_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_18 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_18.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_18_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_18_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_polygons[258] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_polygons
};

CnkNormalStream58 egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_19_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_19_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_19 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_19.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_19_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_19_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_polygons[216] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_polygons
};

CnkNormalStream16 egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_20_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_20_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_20 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_20.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_20_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_20_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_polygons[188] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_polygons
};

CnkNormalStream40 egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_21_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_21_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_21 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_21.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_21_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_21_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_polygons[262] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_polygons
};

CnkNormalStream26 egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_22_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_22_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_22 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_22.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_22_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_22_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_polygons[1432] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_polygons
};

CnkNormalStream224 egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_23_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_23_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_23 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_23.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_23_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_23_model, NULL, NULL)
};

Sint16 egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_polygons[1592] = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_polygons
};

CnkNormalStream260 egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_vertices = {
ASSET_egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_sdk_scene_assets_chunk_object_24_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_24_model.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_fields_0((Sint32*)&egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_vertices, egg_golem_eggman_sdk_scene_assets_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_sdk_scene_assets_chunk_object_24 = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_chunk_object_24.inc"
    egg_golem_eggman_sdk_scene_assets_chunk_object_24_fields_0(&egg_golem_eggman_sdk_scene_assets_chunk_object_24_model, NULL, NULL)
};

char EffMelody00TextureName[13] __attribute__((aligned(4))) = "eff_melody00";

char EffMelody01TextureName[13] __attribute__((aligned(4))) = "eff_melody01";

char EffMelody02TextureName[13] __attribute__((aligned(4))) = "eff_melody02";

char EffMelody03TextureName[13] __attribute__((aligned(4))) = "eff_melody03";

char EffMelody04TextureName[13] __attribute__((aligned(4))) = "eff_melody04";

char EffMelody05TextureName[13] __attribute__((aligned(4))) = "eff_melody05";

char EffOnpu0TextureName[10] __attribute__((aligned(4))) = "eff_onpu0";

char EffOnpu1TextureName[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME egg_golem_eggman_sdk_scene_assets_texture_names_1[8] = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_texture_names_1.inc"
    { egg_golem_eggman_sdk_scene_assets_texture_names_1_fields_0(EffMelody00TextureName) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_1_fields_1(EffMelody01TextureName) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_1_fields_2(EffMelody02TextureName) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_1_fields_3(EffMelody03TextureName) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_1_fields_4(EffMelody04TextureName) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_1_fields_5(EffMelody05TextureName) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_1_fields_6(EffOnpu0TextureName) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_1_fields_7(EffOnpu1TextureName) },
};


NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/Boss_GolemED/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(egg_golem_eggman_sdk_scene_assets_texture_names_1)
};

char egg_golem_eggman_thhikari01_label_2[] __attribute__((aligned(4))) = "thhikari01";
char egg_golem_eggman_thhikari02_label_2[] __attribute__((aligned(4))) = "thhikari02";
char egg_golem_eggman_thhikari03_label_2[] __attribute__((aligned(4))) = "thhikari03";
char egg_golem_eggman_thhikari04_label_2[] __attribute__((aligned(4))) = "thhikari04";
char egg_golem_eggman_thhikari05_label_2[] __attribute__((aligned(4))) = "thhikari05";
char egg_golem_eggman_thhikari06_label_2[] __attribute__((aligned(4))) = "thhikari06";
char egg_golem_eggman_thhikari07_label_2[] __attribute__((aligned(4))) = "thhikari07";
char egg_golem_eggman_thhikari08_label_2[] __attribute__((aligned(4))) = "thhikari08";
char egg_golem_eggman_thtsubu01_label_2[] __attribute__((aligned(4))) = "thtsubu01";
char egg_golem_eggman_thtsubu02_label_2[] __attribute__((aligned(4))) = "thtsubu02";
char egg_golem_eggman_thtsubu03_label_2[] __attribute__((aligned(4))) = "thtsubu03";
char egg_golem_eggman_thtsubu04_label_2[] __attribute__((aligned(4))) = "thtsubu04";
char egg_golem_eggman_thtsubu05_label_2[] __attribute__((aligned(4))) = "thtsubu05";
char egg_golem_eggman_thtsubu06_label_2[] __attribute__((aligned(4))) = "thtsubu06";
char egg_golem_eggman_thtsubu07_label_2[] __attribute__((aligned(4))) = "thtsubu07";
char egg_golem_eggman_thtsubu08_label_2[] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME egg_golem_eggman_sdk_scene_assets_texture_names_2[16] = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_texture_names_2.inc"
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_0(egg_golem_eggman_thhikari01_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_1(egg_golem_eggman_thhikari02_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_2(egg_golem_eggman_thhikari03_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_3(egg_golem_eggman_thhikari04_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_4(egg_golem_eggman_thhikari05_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_5(egg_golem_eggman_thhikari06_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_6(egg_golem_eggman_thhikari07_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_7(egg_golem_eggman_thhikari08_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_8(egg_golem_eggman_thtsubu01_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_9(egg_golem_eggman_thtsubu02_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_10(egg_golem_eggman_thtsubu03_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_11(egg_golem_eggman_thtsubu04_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_12(egg_golem_eggman_thtsubu05_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_13(egg_golem_eggman_thtsubu06_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_14(egg_golem_eggman_thtsubu07_label_2) },
    { egg_golem_eggman_sdk_scene_assets_texture_names_2_fields_15(egg_golem_eggman_thtsubu08_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/Boss_GolemED/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(egg_golem_eggman_sdk_scene_assets_texture_names_2)
};

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;

NJS_TEXLIST *egg_golem_eggman_sdk_scene_assets_texture_lists[4] = {
#include "assets/Boss_GolemED/egg_golem_eggman_sdk_scene_assets_texture_lists.inc"
    egg_golem_eggman_sdk_scene_assets_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    1, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.973f, -0.005f, 0.01f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    1, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.973f, -0.003f, 0.03f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    {
        1, &upgrade_item_texture_list_04, 6, 7,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
    {
        1, &upgrade_item_texture_list_04, 7, 8,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char egg_golem_eggman_sonic_rubberunit_text[] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
