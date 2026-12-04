/** Vertical moving block in Sonic's Cannon's Core section, with a camera volume option. */
#include "assets/stg34D/block2.inc"
#include "assets/stg34D/block2_vertex_streams.inc"
#include "assets/stg35D/miu_poison_models.inc"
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
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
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
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[66];
    Uint32 end;
} CnkDiffuseStream66;
typedef char CheckSize_CnkDiffuseStream66[(sizeof(CnkDiffuseStream66) == 1068) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
extern char cannons_core_sonic_dz_cc_blackbox256_name[18];
extern char cannons_core_sonic_dz_cc_blackboxlight128_name[23];
extern char cannons_core_sonic_dz_cc_blackboxlightin128_name[25];
extern char cannons_core_sonic_dz_cc_blackboxlightout128_name[26];
extern char cannons_core_sonic_dz_cc_blackboxside256_name[22];
extern NJS_TEXNAME cannons_core_sonic_scene_texture_names_01[5];
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_01_01;
extern Sint16 cannons_core_sonic_scene_short_values_01[98];
extern CnkNormalStream24 cannons_core_sonic_scene_vertices_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_01_01;
extern Sint16 cannons_core_sonic_scene_short_values_02[84];
extern CnkNormalStream20 cannons_core_sonic_scene_vertices_02;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_02_01;
extern Sint16 cannons_core_sonic_scene_short_values_03[84];
extern CnkNormalStream20 cannons_core_sonic_scene_vertices_03;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_03_01;
extern char cannons_core_sonic_dz_cc_blackbox_shadow32_name[24];
extern NJS_TEXNAME cannons_core_sonic_scene_texture_names_02[1];
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_02_01;
extern Sint16 cannons_core_sonic_scene_short_values_04[26];
extern CnkDiffuseStream4 cannons_core_sonic_scene_vertices_04;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_04_01;
extern char cannons_core_sonic_miu128_cg001_name[13];
extern char cannons_core_sonic_miu128_cg022_name[13];
extern char cannons_core_sonic_miu256_cc002_name[13];
extern char cannons_core_sonic_tx_ccpoison001_name[15];
extern NJS_TEXNAME cannons_core_sonic_scene_texture_names_03[4];
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_03_01;
extern Sint16 cannons_core_sonic_scene_short_values_05[26];
extern CnkDiffuseStream4 cannons_core_sonic_scene_vertices_05;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_05;
extern Sint16 cannons_core_sonic_scene_short_values_06[326];
extern CnkDiffuseStream66 cannons_core_sonic_scene_vertices_06;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_06;
extern Sint16 cannons_core_sonic_scene_short_values_07[42];
extern CnkPositionStream8 cannons_core_sonic_scene_vertices_07;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_07;
extern NJS_MATERIAL cannons_core_sonic_scene_materials[1];
extern Sint16 cannons_core_sonic_scene_short_values_08[22];
extern NJS_MESHSET_GC24 cannons_core_sonic_scene_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_scene_positions[8];
extern NJS_VECTOR cannons_core_sonic_scene_vectors[8];
extern NJS_MODEL cannons_core_sonic_scene_model_08;
extern NJS_OBJECT cannons_core_sonic_scene_object;

char cannons_core_sonic_dz_cc_blackbox256_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_sonic_dz_cc_blackboxlight128_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";

char cannons_core_sonic_dz_cc_blackboxlightin128_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

char cannons_core_sonic_dz_cc_blackboxlightout128_name[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_sonic_dz_cc_blackboxside256_name[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

NJS_TEXNAME cannons_core_sonic_scene_texture_names_01[5] = {
#include "assets/stg34D/cannons_core_sonic_scene_texture_names_01.inc"
    { cannons_core_sonic_scene_texture_names_01_fields_0(cannons_core_sonic_dz_cc_blackbox256_name) },
    { cannons_core_sonic_scene_texture_names_01_fields_1(cannons_core_sonic_dz_cc_blackboxlight128_name) },
    { cannons_core_sonic_scene_texture_names_01_fields_2(cannons_core_sonic_dz_cc_blackboxlightin128_name) },
    { cannons_core_sonic_scene_texture_names_01_fields_3(cannons_core_sonic_dz_cc_blackboxlightout128_name) },
    { cannons_core_sonic_scene_texture_names_01_fields_4(cannons_core_sonic_dz_cc_blackboxside256_name) },
};

NJS_TEXLIST cannons_core_sonic_scene_texture_list_01_01 = {
#include "assets/stg34D/cannons_core_sonic_scene_texture_list_01_01.inc"
    cannons_core_sonic_scene_texture_list_01_01_fields_0(cannons_core_sonic_scene_texture_names_01)
};

Sint16 cannons_core_sonic_scene_short_values_01[98] = {
ASSET_cannons_core_sonic_scene_short_values_01
};

CnkNormalStream24 cannons_core_sonic_scene_vertices_01 = {
ASSET_cannons_core_sonic_scene_vertices_01
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_01_01 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_01_01.inc"
    cannons_core_sonic_scene_model_01_01_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_01, cannons_core_sonic_scene_short_values_01)
};

Sint16 cannons_core_sonic_scene_short_values_02[84] = {
ASSET_cannons_core_sonic_scene_short_values_02
};

CnkNormalStream20 cannons_core_sonic_scene_vertices_02 = {
ASSET_cannons_core_sonic_scene_vertices_02
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_02_01 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_02_01.inc"
    cannons_core_sonic_scene_model_02_01_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_02, cannons_core_sonic_scene_short_values_02)
};

Sint16 cannons_core_sonic_scene_short_values_03[84] = {
ASSET_cannons_core_sonic_scene_short_values_03
};

CnkNormalStream20 cannons_core_sonic_scene_vertices_03 = {
ASSET_cannons_core_sonic_scene_vertices_03
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_03_01 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_03_01.inc"
    cannons_core_sonic_scene_model_03_01_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_03, cannons_core_sonic_scene_short_values_03)
};

char cannons_core_sonic_dz_cc_blackbox_shadow32_name[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

NJS_TEXNAME cannons_core_sonic_scene_texture_names_02[1] = {
#include "assets/stg34D/cannons_core_sonic_scene_texture_names_02.inc"
    { cannons_core_sonic_scene_texture_names_02_fields_0(cannons_core_sonic_dz_cc_blackbox_shadow32_name) },
};

NJS_TEXLIST cannons_core_sonic_scene_texture_list_02_01 = {
#include "assets/stg34D/cannons_core_sonic_scene_texture_list_02_01.inc"
    cannons_core_sonic_scene_texture_list_02_01_fields_0(cannons_core_sonic_scene_texture_names_02)
};

Sint16 cannons_core_sonic_scene_short_values_04[26] = {
ASSET_cannons_core_sonic_scene_short_values_04
};

CnkDiffuseStream4 cannons_core_sonic_scene_vertices_04 = {
ASSET_cannons_core_sonic_scene_vertices_04
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_04_01 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_04_01.inc"
    cannons_core_sonic_scene_model_04_01_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_04, cannons_core_sonic_scene_short_values_04)
};

char cannons_core_sonic_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_sonic_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_sonic_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_sonic_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_sonic_scene_texture_names_03[4] = {
#include "assets/stg34D/cannons_core_sonic_scene_texture_names_03.inc"
    { cannons_core_sonic_scene_texture_names_03_fields_0(cannons_core_sonic_miu128_cg001_name) },
    { cannons_core_sonic_scene_texture_names_03_fields_1(cannons_core_sonic_miu128_cg022_name) },
    { cannons_core_sonic_scene_texture_names_03_fields_2(cannons_core_sonic_miu256_cc002_name) },
    { cannons_core_sonic_scene_texture_names_03_fields_3(cannons_core_sonic_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_sonic_scene_texture_list_03_01 = {
#include "assets/stg34D/cannons_core_sonic_scene_texture_list_03_01.inc"
    cannons_core_sonic_scene_texture_list_03_01_fields_0(cannons_core_sonic_scene_texture_names_03)
};

Sint16 cannons_core_sonic_scene_short_values_05[26] = {
ASSET_cannons_core_sonic_scene_short_values_05
};

CnkDiffuseStream4 cannons_core_sonic_scene_vertices_05 = {
ASSET_cannons_core_sonic_scene_vertices_05
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_05 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_05.inc"
    cannons_core_sonic_scene_model_05_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_05, cannons_core_sonic_scene_short_values_05)
};

Sint16 cannons_core_sonic_scene_short_values_06[326] = {
ASSET_cannons_core_sonic_scene_short_values_06
};

CnkDiffuseStream66 cannons_core_sonic_scene_vertices_06 = {
ASSET_cannons_core_sonic_scene_vertices_06
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_06 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_06.inc"
    cannons_core_sonic_scene_model_06_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_06, cannons_core_sonic_scene_short_values_06)
};

Sint16 cannons_core_sonic_scene_short_values_07[42] = {
ASSET_cannons_core_sonic_scene_short_values_07
};

CnkPositionStream8 cannons_core_sonic_scene_vertices_07 = {
ASSET_cannons_core_sonic_scene_vertices_07
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_07 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_07.inc"
    cannons_core_sonic_scene_model_07_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_07, cannons_core_sonic_scene_short_values_07)
};

NJS_MATERIAL cannons_core_sonic_scene_materials[1] = {
ASSET_cannons_core_sonic_scene_materials
};

Sint16 cannons_core_sonic_scene_short_values_08[22] = {
ASSET_cannons_core_sonic_scene_short_values_08
};

NJS_MESHSET_GC24 cannons_core_sonic_scene_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_scene_mesh_sets.inc"
    { cannons_core_sonic_scene_mesh_sets_fields_0(cannons_core_sonic_scene_short_values_08, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_sonic_scene_positions[8] = {
ASSET_cannons_core_sonic_scene_positions
};

NJS_VECTOR cannons_core_sonic_scene_vectors[8] = {
ASSET_cannons_core_sonic_scene_vectors
};

NJS_MODEL cannons_core_sonic_scene_model_08 = {
#include "assets/stg34D/cannons_core_sonic_scene_model_08.inc"
    cannons_core_sonic_scene_model_08_fields_0(cannons_core_sonic_scene_positions, cannons_core_sonic_scene_vectors, (NJS_MESHSET*)&cannons_core_sonic_scene_mesh_sets, cannons_core_sonic_scene_materials)
};

NJS_OBJECT cannons_core_sonic_scene_object = {
#include "assets/stg34D/cannons_core_sonic_scene_object.inc"
    cannons_core_sonic_scene_object_fields_0(&cannons_core_sonic_scene_model_08, NULL, NULL)
};


NJS_CNK_MODEL *cannons_core_sonic_scene_model_pointer = &cannons_core_sonic_scene_model_01_01;
NJS_TEXLIST *cannons_core_sonic_scene_texture_list_table[4] = {
#include "assets/stg34D/cannons_core_sonic_scene_texture_list_table.inc"
    cannons_core_sonic_scene_texture_list_table_fields_0(&cannons_core_sonic_scene_texture_list_01_01, &cannons_core_sonic_scene_texture_list_02_01, &cannons_core_sonic_scene_texture_list_03_01),
};
NJS_OBJECT *cannons_core_sonic_scene_object_pointer = &cannons_core_sonic_scene_object;

CCL_INFO cannons_core_sonic_scene_collision_shapes_01[1] = {
ASSET_cannons_core_sonic_scene_collision_shapes_01
};
CCL_INFO cannons_core_sonic_scene_collision_shapes_02[6] = {
ASSET_cannons_core_sonic_scene_collision_shapes_02
};

Sint32 cannons_core_sonic_scene_signed_word_value =
ASSET_cannons_core_sonic_scene_signed_word_value
;
Float cannonscoresonic_block2_float_value[2] = {
ASSET_lbl_34_data_145848
};



#ifndef __cdecl
#define __cdecl
#endif



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44) == 716) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream48[(sizeof(CnkDiffuseStream48) == 780) ? 1 : -1];
extern char cannons_core_sonic_miu_poison_models_miu128_cg001_name[13];
extern char cannons_core_sonic_miu_poison_models_miu128_cg022_name[13];
extern char cannons_core_sonic_miu_poison_models_miu256_cc002_name[13];
extern char cannons_core_sonic_miu_poison_models_tx_ccpoison001_name[15];
extern NJS_TEXNAME cannons_core_sonic_miu_poison_models_texture_names_01[4];
extern NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_01;
extern Sint16 cannons_core_sonic_miu_poison_models_short_values_01[26];
extern CnkDiffuseStream4 cannons_core_sonic_miu_poison_models_vertices_01;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_01;
extern Sint16 cannons_core_sonic_miu_poison_models_short_values_02[320];
extern CnkDiffuseStream44 cannons_core_sonic_miu_poison_models_vertices_02;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_02;
extern NJS_TEXNAME cannons_core_sonic_miu_poison_models_texture_names_02[4];
extern NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_02;
extern Sint16 cannons_core_sonic_miu_poison_models_short_values_03[326];
extern CnkDiffuseStream48 cannons_core_sonic_miu_poison_models_vertices_03;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_03;
extern Sint16 cannons_core_sonic_miu_poison_models_short_values_04[26];
extern CnkDiffuseStream4 cannons_core_sonic_miu_poison_models_vertices_04;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_04;

char cannons_core_sonic_miu_poison_models_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_sonic_miu_poison_models_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_sonic_miu_poison_models_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_sonic_miu_poison_models_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_sonic_miu_poison_models_texture_names_01[4] = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_texture_names_01.inc"
    { cannons_core_sonic_miu_poison_models_texture_names_01_fields_0(cannons_core_sonic_miu_poison_models_miu128_cg001_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_01_fields_1(cannons_core_sonic_miu_poison_models_miu128_cg022_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_01_fields_2(cannons_core_sonic_miu_poison_models_miu256_cc002_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_01_fields_3(cannons_core_sonic_miu_poison_models_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_01 = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_texture_list_01.inc"
    cannons_core_sonic_miu_poison_models_texture_list_01_fields_0(cannons_core_sonic_miu_poison_models_texture_names_01)
};

Sint16 cannons_core_sonic_miu_poison_models_short_values_01[26] = {
ASSET_cannons_core_sonic_miu_poison_models_short_values_01
};

CnkDiffuseStream4 cannons_core_sonic_miu_poison_models_vertices_01 = {
ASSET_cannons_core_sonic_miu_poison_models_vertices_01
};

NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_01 = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_model_01.inc"
    cannons_core_sonic_miu_poison_models_model_01_fields_0((Sint32*)&cannons_core_sonic_miu_poison_models_vertices_01, cannons_core_sonic_miu_poison_models_short_values_01)
};

Sint16 cannons_core_sonic_miu_poison_models_short_values_02[320] = {
ASSET_cannons_core_sonic_miu_poison_models_short_values_02
};

CnkDiffuseStream44 cannons_core_sonic_miu_poison_models_vertices_02 = {
ASSET_cannons_core_sonic_miu_poison_models_vertices_02
};

NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_02 = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_model_02.inc"
    cannons_core_sonic_miu_poison_models_model_02_fields_0((Sint32*)&cannons_core_sonic_miu_poison_models_vertices_02, cannons_core_sonic_miu_poison_models_short_values_02)
};

NJS_TEXNAME cannons_core_sonic_miu_poison_models_texture_names_02[4] = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_texture_names_02.inc"
    { cannons_core_sonic_miu_poison_models_texture_names_02_fields_0(cannons_core_sonic_miu_poison_models_miu128_cg001_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_02_fields_1(cannons_core_sonic_miu_poison_models_miu128_cg022_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_02_fields_2(cannons_core_sonic_miu_poison_models_miu256_cc002_name) },
    { cannons_core_sonic_miu_poison_models_texture_names_02_fields_3(cannons_core_sonic_miu_poison_models_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_02 = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_texture_list_02.inc"
    cannons_core_sonic_miu_poison_models_texture_list_02_fields_0(cannons_core_sonic_miu_poison_models_texture_names_02)
};

Sint16 cannons_core_sonic_miu_poison_models_short_values_03[326] = {
ASSET_cannons_core_sonic_miu_poison_models_short_values_03
};

CnkDiffuseStream48 cannons_core_sonic_miu_poison_models_vertices_03 = {
ASSET_cannons_core_sonic_miu_poison_models_vertices_03
};

NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_03 = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_model_03.inc"
    cannons_core_sonic_miu_poison_models_model_03_fields_0((Sint32*)&cannons_core_sonic_miu_poison_models_vertices_03, cannons_core_sonic_miu_poison_models_short_values_03)
};

Sint16 cannons_core_sonic_miu_poison_models_short_values_04[26] = {
ASSET_cannons_core_sonic_miu_poison_models_short_values_04
};

CnkDiffuseStream4 cannons_core_sonic_miu_poison_models_vertices_04 = {
ASSET_cannons_core_sonic_miu_poison_models_vertices_04
};

NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_04 = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_model_04.inc"
    cannons_core_sonic_miu_poison_models_model_04_fields_0((Sint32*)&cannons_core_sonic_miu_poison_models_vertices_04, cannons_core_sonic_miu_poison_models_short_values_04)
};

extern NJS_CNK_MODEL cannons_core_sonic_scene_model_01_01;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_01_01;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_02_01;
extern NJS_OBJECT cannons_core_sonic_scene_object;

NJS_CNK_MODEL *cannons_core_sonic_miu_poison_models_model_pointer = &cannons_core_sonic_scene_model_01_01;

NJS_TEXLIST *cannons_core_sonic_miu_poison_models_texture_list_table[5] = {
#include "assets/stg34D/cannons_core_sonic_miu_poison_models_texture_list_table.inc"
    cannons_core_sonic_miu_poison_models_texture_list_table_fields_0(&cannons_core_sonic_scene_texture_list_01_01, &cannons_core_sonic_scene_texture_list_02_01, &cannons_core_sonic_miu_poison_models_texture_list_02, &cannons_core_sonic_miu_poison_models_texture_list_01),
};

NJS_OBJECT *cannons_core_sonic_miu_poison_models_object_pointer = &cannons_core_sonic_scene_object;



#include "samt/ninja/njdraw.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

CCL_INFO CannonsCoreSonicBlock2CollisionShapes_01[1] = {
ASSET_CannonsCoreSonicBlock2CollisionShapes_01
};
CCL_INFO CannonsCoreSonicBlock2CollisionShapes_02[6] = {
ASSET_CannonsCoreSonicBlock2CollisionShapes_02
};

#include <MAIN/camera_system_local.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

typedef struct {
    NJS_POINT3 base_position;
    OBJ_CAMERAENTRY *camera_volume;
} BlockWork;

size_assert(BlockWork, 0x10);
static_assert(offsetof(BlockWork, camera_volume) == 0xC);

f32 sqrtf(f32);
f32 fabsf(f32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
s8 SoundStartFollowingFor(u32, const task *, s32, s16, s32);
void DrawStageChunkAtScale(NJS_CNK_MODEL *, f32);
void DrawStageChunkModulated(NJS_CNK_MODEL *, f32, f32, f32, f32);

extern NJS_CNK_MODEL cannons_core_sonic_scene_model_02_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_03_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_07;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_01;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_02;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_03;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_04;
extern NJS_CNK_MODEL *cannons_core_sonic_miu_poison_models_model_pointer;
extern NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_02;
extern NJS_TEXLIST CcPoisonTextures;
extern NJS_TEXLIST *cannons_core_sonic_miu_poison_models_texture_list_table[5];
extern NJS_OBJECT *cannons_core_sonic_miu_poison_models_object_pointer;
extern CCL_INFO CannonsCoreSonicBlock2CollisionShapes_01[];
extern CCL_INFO CannonsCoreSonicBlock2CollisionShapes_02[];
extern s32 CannonsCoreSonicBlock2SignedWord;
extern f32 CannonsCoreSonicBlock2FloatValue;

void ObjectBlock2(task *tp);
void ObjectBlock2Dest(task *tp);
void ObjectBlock2Exec(task *tp);
void ObjectBlock2Disp(task *tp);
void ObjectBlock2DispDely(task *tp);
void RegisterStageCollision(task *tp);
void ObjectBlock2Destroy(task *tp);
s32 VerticalPlatformPulsePeriod(task *tp);
void DrawVerticalPlatformPulse(task *self, NJS_CNK_MODEL *model, int offset);
f32 CalcBlockVerticalOffset(task *tp);
void DrawBlock2AnimatedModel(NJS_CNK_MODEL *object);
int GetVerticalPlatformMotionFrame(task *self);

void ObjectBlock2(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    task *child;
    Stg37CameraCollisionSpec camera;
    Float radius_squared_factor;
    Float diameter;
    Float displacement;
    s32 i;
    ((BlockWork *)tp->awp)->base_position.x = twp->pos.x;
    ((BlockWork *)tp->awp)->base_position.y = twp->pos.y;
    ((BlockWork *)tp->awp)->base_position.z = twp->pos.z;
    displacement = CalcBlockVerticalOffset(tp);
    twp->pos.y += displacement;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectBlock2Disp;
    tp->disp_dely = ObjectBlock2DispDely;
    tp->exec = ObjectBlock2Exec;
    tp->dest = ObjectBlock2Dest;
    object = LandAllocMobileObject();
    *object = *cannons_core_sonic_miu_poison_models_object_pointer;
    tp->mwp = (struct motionwk *)object;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[1] = object->scl[2] = 1.0f + tp->twp->scl.x;
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->ang.z = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    LandAddMobileEntry(0x28000001, tp, object);
    CCL_Init(tp, CannonsCoreSonicBlock2CollisionShapes_01, 1, 4);
    twp->cwp->info[0].a *= 1.0f + tp->twp->scl.x;
    twp->cwp->info[0].b *= 1.0f + tp->twp->scl.x;
    twp->cwp->info[0].c *= 1.0f + tp->twp->scl.x;
    CCL_CalcRange(tp);
    if (((tp->twp->ang.z & 0xF0) >> 4) & 1) {
        camera.type = 1;
        camera.position = tp->twp->pos;
        camera.angle.x = 0;
        camera.angle.y = 0;
        camera.angle.z = 0;
        radius_squared_factor = 3.0f;
        diameter = 30.0f * (1.0f + tp->twp->scl.x);
        camera.scale.x = sqrtf(radius_squared_factor * ((diameter / 2.0f) * (diameter / 2.0f)));
        camera.scale.z = camera.scale.x * camera.scale.x;
        ((BlockWork *)tp->awp)->camera_volume = CreateCameraCollisionVolume(&camera);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1)) {
        child = CreateChildTask(2, RegisterStageCollision, tp);
        child->dest = ObjectBlock2Destroy;
        child->twp->pos.x = ((BlockWork *)tp->awp)->base_position.x;
        child->twp->pos.y = ((BlockWork *)tp->awp)->base_position.y - tp->twp->scl.z / 2.0f;
        child->twp->pos.z = ((BlockWork *)tp->awp)->base_position.z;
        child->twp->ang.y = tp->twp->ang.y & 0xFF00;
        child->twp->ang.z = 0;
        child->twp->ang.x = 0;
        CCL_Init(child, CannonsCoreSonicBlock2CollisionShapes_02, 6, 4);
        for (i = 0; i < 6; ++i) {
            child->twp->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].center.y *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].b *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
        }
        CCL_CalcRange(child);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1)) {
        task *upper_child;
        upper_child = CreateChildTask(2, RegisterStageCollision, tp);
        upper_child->dest = ObjectBlock2Destroy;
        upper_child->twp->pos.x = ((BlockWork *)tp->awp)->base_position.x;
        upper_child->twp->pos.y = ((BlockWork *)tp->awp)->base_position.y + tp->twp->scl.z / 2.0f;
        upper_child->twp->pos.z = ((BlockWork *)tp->awp)->base_position.z;
        upper_child->twp->ang.y = (tp->twp->ang.y & 0xFF00) ^ 0x8000;
        upper_child->twp->ang.z = 0;
        upper_child->twp->ang.x = 0;
        CCL_Init(upper_child, CannonsCoreSonicBlock2CollisionShapes_02, 6, 4);
        for (i = 0; i < 6; ++i) {
            upper_child->twp->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].center.y *= -(1.0f + tp->twp->scl.x);
            upper_child->twp->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].b *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
        }
        CCL_CalcRange(upper_child);
    }
}
// Disable the camera volume and release the block's mobile land entry.
void ObjectBlock2Dest(task *tp)
{
    if ((( BlockWork  *)tp->awp)->camera_volume) {
        DisableCameraCollisionVolume((( BlockWork  *)tp->awp)->camera_volume);
    }
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = 0;
}

/** Updates vertical travel, rideable collision and the optional camera volume together. */
void ObjectBlock2Exec(task *tp)
{
    NJS_POINT3 nextPosition;
    taskwk *work;
    NJS_OBJECT *object;
    BlockWork *blockWork;
    NJS_POINT3 velocityDelta;
    s32 phase;
    OBJ_CAMERAENTRY *camera;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        object = (NJS_OBJECT *)tp->mwp;
        nextPosition.x = ((BlockWork *)tp->awp)->base_position.x;
        {
            f32 displacement = CalcBlockVerticalOffset(tp);
            blockWork = (BlockWork *)tp->awp;
            nextPosition.y = blockWork->base_position.y + displacement;
            nextPosition.z = blockWork->base_position.z;
        }
        phase = GetVerticalPlatformMotionFrame(tp);
        if ((phase > 0) && (phase < (s32)((s32)(tp->twp->ang.x & 0xFF00) >> 6))) {
            velocityDelta.x = nextPosition.x - work->pos.x;
            tp->fwp[1].pos_spd.x = velocityDelta.x;
            tp->fwp->pos_spd.x = velocityDelta.x;
            velocityDelta.y = nextPosition.y - work->pos.y;
            tp->fwp[1].pos_spd.y = velocityDelta.y;
            tp->fwp->pos_spd.y = velocityDelta.y;
            velocityDelta.z = nextPosition.z - work->pos.z;
            tp->fwp[1].pos_spd.z = velocityDelta.z;
            tp->fwp->pos_spd.z = velocityDelta.z;
        } else {
            tp->fwp->pos_spd.x = tp->fwp[1].pos_spd.x = tp->fwp->pos_spd.y = tp->fwp[1].pos_spd.y =
                tp->fwp->pos_spd.z = tp->fwp[1].pos_spd.z = 0.0f;
        }
        work->pos = nextPosition;
        if ((s32)(((u32)(tp->twp->ang.z & 0xF0) >> 4U) & 1) != 0) {
            camera = ((BlockWork *)tp->awp)->camera_volume;
            if (camera != NULL) {
                camera->colpos = work->pos;
            }
        }
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        if (EitherPlayerWithinSphere(&object->pos, 57.5f) != 0) {
            work->flag |= 0x100;
        } else {
            work->flag &= 0xFFFFFEFF;
        }
        CCL_Entry(tp);
        if (njDistanceP2P(&playertwp[0]->pos, &work->pos) < CannonsCoreSonicBlock2FloatValue) {
            SoundStartFollowingFor(1, tp, 0, (s16)CannonsCoreSonicBlock2SignedWord, 0xF);
        }
    }
}

void ObjectBlock2Disp(task *tp)
{
    BlockWork *blockWork;
    f32 scale;
    taskwk *work;
    taskwk *upperWork;
    work = tp->twp;
    njPushMatrixEx();
    blockWork = (BlockWork *)tp->awp;
    njTranslate(NULL, blockWork->base_position.x, blockWork->base_position.y,
                blockWork->base_position.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    if ((s32)(((u32)(tp->twp->ang.z & 0xF000) >> 0xCU) & 1) == 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -tp->twp->scl.z / 2.0f, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture(&cannons_core_sonic_miu_poison_models_texture_list_01);
        DrawStageChunkAtScale(&cannons_core_sonic_miu_poison_models_model_02, 1.0f + tp->twp->scl.x);
        OffControl3D(0x2400U);
        njPopMatrixEx();
    }
    upperWork = tp->twp;
    if ((s32)(((u32)(upperWork->ang.z & 0xF00) >> 8U) & 1) == 0) {
        njTranslate(NULL, 0.0f, upperWork->scl.z / 2.0f, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture(&cannons_core_sonic_miu_poison_models_texture_list_02);
        DrawStageChunkAtScale(&cannons_core_sonic_miu_poison_models_model_03, 1.0f + tp->twp->scl.x);
        OffControl3D(0x2400U);
    }
    njPopMatrixEx();
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    OnControl3D(0x2400U);
    if ((s32)((s32)fabsf(tp->twp->scl.y) % 2) == 1) {
        njRotateX(NULL, 0x8000);
    }
    njSetTexture(cannons_core_sonic_miu_poison_models_texture_list_table[0]);
    DrawStageChunkAtScale(cannons_core_sonic_miu_poison_models_model_pointer, 1.0f + tp->twp->scl.x);
    OffControl3D(0x2400U);
    njDisableFog();
    gjSetFog();
    DrawVerticalPlatformPulse(tp, &cannons_core_sonic_scene_model_03_01, (int)(0.0f * (f32)VerticalPlatformPulsePeriod(tp)));
    DrawVerticalPlatformPulse(tp, &cannons_core_sonic_scene_model_02_01, (int)(0.4f * (f32)VerticalPlatformPulsePeriod(tp)));
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    if ((s32)((u8)tp->twp->ang.z % 2) == 1) {
        njPushMatrixEx();
        scale = 1.0f + tp->twp->scl.x;
        njScale(NULL, scale, scale, scale);
        njCnkDrawModifierModel(&cannons_core_sonic_scene_model_07);
        njPopMatrixEx();
    }
    njPopMatrixEx();
}

void ObjectBlock2DispDely(task *tp)
{
    BlockWork *blockWork;
    f32 lowerScale;
    f32 upperScale;
    taskwk *upperWork;
    f32 lowerScaleDelta;
    f32 upperScaleDelta;
    njPushMatrixEx();
    blockWork = (BlockWork *)tp->awp;
    njTranslate(NULL, blockWork->base_position.x, blockWork->base_position.y,
                blockWork->base_position.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    if ((s32)(((u32)(tp->twp->ang.z & 0xF000) >> 0xCU) & 1) == 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -tp->twp->scl.z / 2.0f, 0.0f);
        lowerScaleDelta = tp->twp->scl.x;
        lowerScale = 1.0f + lowerScaleDelta;
        njScale(NULL, lowerScale, lowerScale, lowerScale);
        DrawBlock2AnimatedModel(&cannons_core_sonic_miu_poison_models_model_01);
        njPopMatrixEx();
    }
    upperWork = tp->twp;
    if ((s32)(((u32)(upperWork->ang.z & 0xF00) >> 8U) & 1) == 0) {
        njTranslate(NULL, 0.0f, upperWork->scl.z / 2.0f, 0.0f);
        upperScaleDelta = tp->twp->scl.x;
        upperScale = 1.0f + upperScaleDelta;
        njScale(NULL, upperScale, upperScale, upperScale);
        DrawBlock2AnimatedModel(&cannons_core_sonic_miu_poison_models_model_04);
    }
    njPopMatrixEx();
    njPopMatrixEx();
}

void RegisterStageCollision(task *tp)
{
    CCL_Entry(tp);
}




void ObjectBlock2Destroy(task *tp)
{
}


s32 VerticalPlatformPulsePeriod(task *tp)
{
    Float scale = fabsf(1.0f + tp->twp->scl.x);
    // DEV: original bug - Zero travel reaches the division before the integer period is clamped.
    Float duration = 30.0f * ((Float)((tp->twp->ang.x & 0xFF00) >> 6) / fabsf(tp->twp->scl.z));
    s32 period;
    duration *= scale;
    period = (s32)duration;
    if (period == 0)
        period = 1;
    return period;
}

extern const f32 CannonsCoreSonicBlock2FloatConstant_01;
extern const f32 CannonsCoreSonicBlock2FloatConstant_02;
extern const f32 CannonsCoreSonicBlock2FloatConstant_03;

void DrawVerticalPlatformPulse(task *self, NJS_CNK_MODEL *model, int offset)
{
    /* The material fades in, holds, then fades out over the same interval. */
    s32 period = VerticalPlatformPulsePeriod(self);
    s32 time = (int)(sa2GameState.stageFrameCount % period);
    s32 fade = (int)(CannonsCoreSonicBlock2FloatConstant_02 * (float)period);
    s32 end;
    s32 holdEnd;
    s32 hold = (int)(CannonsCoreSonicBlock2FloatConstant_01 * (float)period);
    float opacity;
    if ((int)(CannonsCoreSonicBlock2FloatConstant_02 * (float)period) == 0)
        fade = 1;
    if (hold == 0)
        hold = 1;
    end = offset + fade;
    if (offset <= time && time < end) {
        opacity = (float)(time - offset) / (float)fade;
        opacity *= CannonsCoreSonicBlock2FloatConstant_03;
        DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
    } else {
        holdEnd = end + hold;
        if (end <= time && time < holdEnd) {
            DrawStageChunkModulated(model, 1.0f, 1.0f, 1.0f, 1.0f);
        } else {
            s32 fallEnd;
            s32 fallStart = hold + end;
            fallEnd = fallStart + fade;
            if (fallStart <= time && time < fallEnd) {
                opacity = (float)(fallEnd - time) / (float)fade;
                opacity *= CannonsCoreSonicBlock2FloatConstant_03;
                DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
            }
        }
    }
}

/* Hold duration, fade duration, and fade opacity scale. */
const float CannonsCoreSonicBlock2FloatConstant_01 =
ASSET_CannonsCoreSonicBlock2FloatConstant_01
;
const float CannonsCoreSonicBlock2FloatConstant_02 =
ASSET_CannonsCoreSonicBlock2FloatConstant_02
;
const float CannonsCoreSonicBlock2FloatConstant_03 =
ASSET_CannonsCoreSonicBlock2FloatConstant_03
;

f32 CalcBlockVerticalOffset(task *tp)
{
    taskwk *work = tp->twp;
    f32 extent = work->scl.z + 30.0f * (1.0f + work->scl.x);
    f32 displacement = extent / 2.0f;
    s32 phase = GetVerticalPlatformMotionFrame(tp);
    s32 travel = (tp->twp->ang.x & 0xFF00) >> 6;
    if (phase < travel)
        displacement = (f32)phase * (extent / (f32)travel) - displacement;
    if ((s32)fabsf(tp->twp->scl.y) % 2 == 1)
        return -displacement;
    return displacement;
}

void DrawBlock2AnimatedModel(NJS_CNK_MODEL *object)
/** Draws the poison block with a texture frame that advances with stage time. */
{
    s16 *header = &object->plist[ 7 ];
    *header = ((*header) & 0xC000) | (sa2GameState.stageFrameCount % 13);
    njSetTexture(&CcPoisonTextures);
    njCnkDrawDirectModel(object);
}

int GetVerticalPlatformMotionFrame(task *self)
{
    s32 period;
    taskwk *work = self->twp;
    period = ((work->ang.x & 0xFF00) >> 6) + ((work->ang.x & 255) << 2);
    {
        f32 phaseFraction = (f32)((work->ang.y & 255) << 8) / 65536.0f;
        // DEV: original bug - A zero packed period reaches this remainder.
        return (int)((f32)sa2GameState.stageFrameCount + phaseFraction * (f32)period) % period;
    }
}


s32 CannonsCoreSonicBlock2SignedWord =
ASSET_CannonsCoreSonicBlock2SignedWord
;
f32 CannonsCoreSonicBlock2FloatValue =
ASSET_CannonsCoreSonicBlock2FloatValue
;

#include "assets/stg34D/miu_diffuse_models.inc"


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


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
extern char cannons_core_sonic_miu_diffuse_models_miu128_cg007_name[13];
extern char cannons_core_sonic_miu_diffuse_models_miu64_cg021_name[12];
extern char cannons_core_sonic_miu_diffuse_models_miu64_ee001_name[12];
extern NJS_TEXNAME cannons_core_sonic_miu_diffuse_models_texture_names[3];
extern NJS_TEXLIST BarrierTextures;
extern Sint16 cannons_core_sonic_miu_diffuse_models_model_01_polygon_commands[174];
extern CnkDiffuseStream26 cannons_core_sonic_miu_diffuse_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_sonic_miu_diffuse_models_model_01;
extern NJS_CNK_OBJECT BarrierRightPost;
extern Sint16 cannons_core_sonic_miu_diffuse_models_model_02_polygon_commands[174];
extern CnkDiffuseStream26 cannons_core_sonic_miu_diffuse_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_sonic_miu_diffuse_models_model_02;
extern NJS_CNK_OBJECT BarrierLeftPost;
extern Sint16 cannons_core_sonic_miu_diffuse_models_model_03_polygon_commands[24];
extern CnkDiffuseStream10 cannons_core_sonic_miu_diffuse_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_sonic_miu_diffuse_models_model_03;
extern NJS_CNK_OBJECT BarrierSpanModel;

char cannons_core_sonic_miu_diffuse_models_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

char cannons_core_sonic_miu_diffuse_models_miu64_cg021_name[12] __attribute__((aligned(4))) = "miu64_cg021";

char cannons_core_sonic_miu_diffuse_models_miu64_ee001_name[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME cannons_core_sonic_miu_diffuse_models_texture_names[3] = {
#include "assets/stg34D/cannons_core_sonic_miu_diffuse_models_texture_names.inc"
    { cannons_core_sonic_miu_diffuse_models_texture_names_fields_0(cannons_core_sonic_miu_diffuse_models_miu128_cg007_name) },
    { cannons_core_sonic_miu_diffuse_models_texture_names_fields_1(cannons_core_sonic_miu_diffuse_models_miu64_cg021_name) },
    { cannons_core_sonic_miu_diffuse_models_texture_names_fields_2(cannons_core_sonic_miu_diffuse_models_miu64_ee001_name) },
};

NJS_TEXLIST BarrierTextures = {
#include "assets/stg34D/BarrierTextures.inc"
    BarrierTextures_fields_0(cannons_core_sonic_miu_diffuse_models_texture_names)
};

Sint16 cannons_core_sonic_miu_diffuse_models_model_01_polygon_commands[174] = {
ASSET_cannons_core_sonic_miu_diffuse_models_model_01_polygon_commands
};

CnkDiffuseStream26 cannons_core_sonic_miu_diffuse_models_vertex_commands_01 = {
ASSET_cannons_core_sonic_miu_diffuse_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_sonic_miu_diffuse_models_model_01 = {
#include "assets/stg34D/cannons_core_sonic_miu_diffuse_models_model_01.inc"
    cannons_core_sonic_miu_diffuse_models_model_01_fields_0((Sint32*)&cannons_core_sonic_miu_diffuse_models_vertex_commands_01, cannons_core_sonic_miu_diffuse_models_model_01_polygon_commands)
};

NJS_CNK_OBJECT BarrierRightPost = {
#include "assets/stg34D/BarrierRightPost.inc"
    BarrierRightPost_fields_0(&cannons_core_sonic_miu_diffuse_models_model_01, NULL, NULL)
};

Sint16 cannons_core_sonic_miu_diffuse_models_model_02_polygon_commands[174] = {
ASSET_cannons_core_sonic_miu_diffuse_models_model_02_polygon_commands
};

CnkDiffuseStream26 cannons_core_sonic_miu_diffuse_models_vertex_commands_02 = {
ASSET_cannons_core_sonic_miu_diffuse_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_sonic_miu_diffuse_models_model_02 = {
#include "assets/stg34D/cannons_core_sonic_miu_diffuse_models_model_02.inc"
    cannons_core_sonic_miu_diffuse_models_model_02_fields_0((Sint32*)&cannons_core_sonic_miu_diffuse_models_vertex_commands_02, cannons_core_sonic_miu_diffuse_models_model_02_polygon_commands)
};

NJS_CNK_OBJECT BarrierLeftPost = {
#include "assets/stg34D/BarrierLeftPost.inc"
    BarrierLeftPost_fields_0(&cannons_core_sonic_miu_diffuse_models_model_02, NULL, &BarrierRightPost)
};

Sint16 cannons_core_sonic_miu_diffuse_models_model_03_polygon_commands[24] = {
ASSET_cannons_core_sonic_miu_diffuse_models_model_03_polygon_commands
};

CnkDiffuseStream10 cannons_core_sonic_miu_diffuse_models_vertex_commands_03 = {
ASSET_cannons_core_sonic_miu_diffuse_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_sonic_miu_diffuse_models_model_03 = {
#include "assets/stg34D/cannons_core_sonic_miu_diffuse_models_model_03.inc"
    cannons_core_sonic_miu_diffuse_models_model_03_fields_0((Sint32*)&cannons_core_sonic_miu_diffuse_models_vertex_commands_03, cannons_core_sonic_miu_diffuse_models_model_03_polygon_commands)
};

NJS_CNK_OBJECT BarrierSpanModel = {
#include "assets/stg34D/BarrierSpanModel.inc"
    BarrierSpanModel_fields_0(&cannons_core_sonic_miu_diffuse_models_model_03, &BarrierLeftPost, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cannons_core_sonic_miu_diffuse_models_texture_list_table[2] = {
#include "assets/stg34D/cannons_core_sonic_miu_diffuse_models_texture_list_table.inc"
    cannons_core_sonic_miu_diffuse_models_texture_list_table_fields_0(&BarrierTextures),
};

CCL_INFO BarrierChildCollision = {
ASSET_BarrierChildCollision
};
