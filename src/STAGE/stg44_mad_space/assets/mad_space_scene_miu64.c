#include "assets/stg44D/mad_space_scene_miu64.inc"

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
    CnkDiffuseVertex vertices[59];
    Uint32 end;
} CnkDiffuseStream59;
typedef char CheckSize_CnkDiffuseStream59[(sizeof(CnkDiffuseStream59) == 956) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[33];
    Uint32 end;
} CnkDiffuseStream33;
typedef char CheckSize_CnkDiffuseStream33[(sizeof(CnkDiffuseStream33) == 540) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32) == 524) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char stg44_et64_3_name[7];
extern Uint32 mad_space_scene_colors_01_13[74];
extern NJS_TEX mad_space_scene_uvs_02_13[116];
extern char mad_space_scene_meteo64_8_texture_name[10];
extern GJS_ARRAY mad_space_scene_vertex_components_13[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_16[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_12[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_12[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_12[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_04[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_04[1];
extern Uint8 mad_space_scene_display_list_16[64];
extern Uint8 mad_space_scene_display_list_01_12[64];
extern Uint8 mad_space_scene_display_list_02_12[128];
extern Uint8 mad_space_scene_display_list_03_12[64];
extern Uint8 mad_space_scene_display_list_04_12[128];
extern Uint8 mad_space_scene_display_list_05_04[64];
extern Uint8 mad_space_scene_display_list_06_04[64];
extern Uint8 mad_space_scene_display_list_07_04[64];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_13[8];
extern GJS_MODEL mad_space_scene_model_13_01;
extern GJS_OBJECT mad_space_scene_object_14_01;
extern NJS_POINT3 mad_space_scene_positions_15[84];
extern Uint32 mad_space_scene_colors_01_14[84];
extern NJS_TEX mad_space_scene_uvs_02_14[148];
extern char mad_space_scene_miu128_mad006_texture_name[14];
extern GJS_ARRAY mad_space_scene_vertex_components_14[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_17[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_13[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_12[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_13[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_13[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_04[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_05[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_05[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_08_04[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_09_04[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_10_04[1];
extern Uint8 mad_space_scene_display_list_17[64];
extern Uint8 mad_space_scene_display_list_01_13[96];
extern Uint8 mad_space_scene_display_list_02_13[192];
extern Uint8 mad_space_scene_display_list_03_13[32];
extern Uint8 mad_space_scene_display_list_04_13[32];
extern Uint8 mad_space_scene_display_list_05_05[64];
extern Uint8 mad_space_scene_display_list_06_05[64];
extern Uint8 mad_space_scene_display_list_07_05[32];
extern Uint8 mad_space_scene_display_list_08_04[32];
extern Uint8 mad_space_scene_display_list_09_04[32];
extern Uint8 mad_space_scene_display_list_10_04[128];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_14[11];
extern GJS_MODEL mad_space_scene_model_15_01;
extern GJS_OBJECT mad_space_scene_object_15_01;
extern NJS_POINT3 mad_space_scene_positions_16[24];
extern Uint32 mad_space_scene_colors_01_15[24];
extern NJS_TEX mad_space_scene_uvs_02_15[40];
extern GJS_ARRAY mad_space_scene_vertex_components_15[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_18[10];
extern Uint8 mad_space_scene_display_list_18[192];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_15[1];
extern GJS_MODEL mad_space_scene_model_14_01;
extern GJS_OBJECT mad_space_scene_object_16_01;
extern NJS_POINT3 mad_space_scene_positions_17[9];
extern Uint32 mad_space_scene_colors_01_16[9];
extern NJS_TEX mad_space_scene_uvs_02_16[11];
extern GJS_ARRAY mad_space_scene_vertex_components_16[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_19[10];
extern Uint8 mad_space_scene_display_list_19[64];
extern GJS_MESHSET mad_space_scene_transparent_mesh_sets_04[1];
extern GJS_MODEL mad_space_scene_model_17_01;
extern GJS_OBJECT mad_space_scene_object_17_01;
extern NJS_POINT3 mad_space_scene_positions_18[30];
extern Uint32 mad_space_scene_colors_01_17[30];
extern NJS_TEX mad_space_scene_uvs_02_17[62];
extern GJS_ARRAY mad_space_scene_vertex_components_17[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_20[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_14[1];
extern Uint8 mad_space_scene_display_list_20[224];
extern Uint8 mad_space_scene_display_list_01_14[64];
extern char mad_space_scene_miu128_meh002_texture_name_01[14];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_16[2];
extern GJS_MODEL mad_space_scene_model_15_02;
extern GJS_OBJECT mad_space_scene_object_18_01;
extern NJS_POINT3 mad_space_scene_positions_19[15];
extern Uint32 mad_space_scene_colors_01_18[15];
extern NJS_TEX mad_space_scene_uvs_02_18[17];
extern GJS_ARRAY mad_space_scene_vertex_components_18[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_21[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_15[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_13[1];
extern Uint8 mad_space_scene_display_list_21[64];
extern Uint8 mad_space_scene_display_list_01_15[32];
extern Uint8 mad_space_scene_display_list_02_14[32];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_17[3];
extern GJS_MODEL mad_space_scene_model_19;
extern GJS_OBJECT mad_space_scene_object_19_01;
extern NJS_POINT3 mad_space_scene_positions_20[77];
extern Uint32 mad_space_scene_colors_01_19[77];
extern NJS_TEX mad_space_scene_uvs_02_19[148];
extern GJS_ARRAY mad_space_scene_vertex_components_19[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_22[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_16[1];
extern Uint8 mad_space_scene_display_list_22[224];
extern Uint8 mad_space_scene_display_list_01_16[352];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_18[2];
extern GJS_MODEL mad_space_scene_model_16_01;
extern GJS_OBJECT mad_space_scene_object_20_01;
extern NJS_POINT3 mad_space_scene_positions_21[50];
extern char mad_space_scene_miu128_meh004_texture_name_01[14];
extern Uint32 mad_space_scene_colors_01_20[50];
extern NJS_TEX mad_space_scene_uvs_02_20[84];
extern GJS_ARRAY mad_space_scene_vertex_components_20[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_23[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_17[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_14[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_14[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_14[1];
extern Uint8 mad_space_scene_display_list_23[64];
extern Uint8 mad_space_scene_display_list_01_17[128];
extern Uint8 mad_space_scene_display_list_02_15[64];
extern Uint8 mad_space_scene_display_list_03_14[64];
extern Uint8 mad_space_scene_display_list_04_14[128];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_19[5];
extern GJS_MODEL mad_space_scene_model_17_02;
extern GJS_OBJECT mad_space_scene_object_21_01;
extern NJS_POINT3 mad_space_scene_positions_22[25];
extern Uint32 mad_space_scene_colors_01_21[25];
extern NJS_TEX mad_space_scene_uvs_02_21[25];
extern GJS_ARRAY mad_space_scene_vertex_components_21[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_24[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_18[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_15[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_15[1];
extern Uint8 mad_space_scene_display_list_24[64];
extern Uint8 mad_space_scene_display_list_01_18[32];
extern Uint8 mad_space_scene_display_list_02_16[32];
extern Uint8 mad_space_scene_display_list_03_15[32];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_20[4];
extern GJS_MODEL mad_space_scene_model_22;
extern GJS_OBJECT mad_space_scene_object_22_01;
extern NJS_POINT3 mad_space_scene_positions_23[86];
extern Uint32 mad_space_scene_colors_01_22[86];
extern NJS_TEX mad_space_scene_uvs_02_22[147];
extern char mad_space_scene_mad128_2_texture_name[9];
extern char mad_space_scene_miu128_meh010_texture_name_01[14];
extern GJS_ARRAY mad_space_scene_vertex_components_22[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_25[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_19[1];
extern Uint8 mad_space_scene_display_list_25[416];
extern Uint8 mad_space_scene_display_list_01_19[128];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_21[2];
extern GJS_MODEL mad_space_scene_model_23;
extern GJS_OBJECT mad_space_scene_object_23_01;
extern NJS_POINT3 mad_space_scene_positions_24[50];
extern Uint32 mad_space_scene_colors_01_23[50];
extern NJS_TEX mad_space_scene_uvs_02_23[93];
extern GJS_ARRAY mad_space_scene_vertex_components_23[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_26[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_20[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_16[1];
extern Uint8 mad_space_scene_display_list_26[64];
extern Uint8 mad_space_scene_display_list_01_20[224];
extern Uint8 mad_space_scene_display_list_02_17[96];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_22[3];
extern GJS_MODEL mad_space_scene_model_24;
extern GJS_OBJECT mad_space_scene_object_24_01;
extern NJS_POINT3 mad_space_scene_positions_25[77];
extern Uint32 mad_space_scene_colors_01_24[77];
extern char mad_space_scene_miu64_mad001_texture_name_01[13];
extern NJS_TEX mad_space_scene_uvs_02_24[154];
extern GJS_ARRAY mad_space_scene_vertex_components_24[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_27[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_21[1];
extern Uint8 mad_space_scene_display_list_27[192];
extern Uint8 mad_space_scene_display_list_01_21[352];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_23[2];
extern GJS_MODEL mad_space_scene_model_18_01;
extern GJS_OBJECT mad_space_scene_object_25_01;
extern NJS_POINT3 mad_space_scene_positions_26[78];
extern Uint32 mad_space_scene_colors_01_25[78];
extern NJS_TEX mad_space_scene_uvs_02_25[148];
extern GJS_ARRAY mad_space_scene_vertex_components_25[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_28[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_22[1];
extern Uint8 mad_space_scene_display_list_28[192];
extern Uint8 mad_space_scene_display_list_01_22[352];
extern char mad_space_scene_miu64_mad002_texture_name_01[13];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_24[2];
extern GJS_MODEL mad_space_scene_model_19_01;
extern GJS_OBJECT mad_space_scene_object_26_01;
extern NJS_POINT3 mad_space_scene_positions_27[79];
extern Uint32 mad_space_scene_colors_01_26[79];
extern NJS_TEX mad_space_scene_uvs_02_26[152];
extern GJS_ARRAY mad_space_scene_vertex_components_26[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_29[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_23[1];
extern Uint8 mad_space_scene_display_list_29[192];
extern Uint8 mad_space_scene_display_list_01_23[352];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_25[2];
extern GJS_MODEL mad_space_scene_model_20;
extern GJS_OBJECT mad_space_scene_object_27_01;
extern NJS_POINT3 mad_space_scene_positions_28[24];
extern Uint32 mad_space_scene_colors_01_27[24];
extern NJS_TEX mad_space_scene_uvs_02_27[40];
extern GJS_ARRAY mad_space_scene_vertex_components_27[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_30[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_24[1];
extern Uint8 mad_space_scene_display_list_30[64];
extern Uint8 mad_space_scene_display_list_01_24[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_26[2];
extern GJS_MODEL mad_space_scene_model_21;
extern GJS_OBJECT mad_space_scene_object_28_01;
extern NJS_POINT3 mad_space_scene_positions_29[49];
extern char mad_space_scene_miu64_mad007_texture_name_01[13];
extern Uint32 mad_space_scene_colors_01_28[49];
extern NJS_TEX mad_space_scene_uvs_02_28[64];
extern GJS_ARRAY mad_space_scene_vertex_components_28[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_31[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_25[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_17[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_16[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_15[1];
extern Uint8 mad_space_scene_display_list_31[64];
extern Uint8 mad_space_scene_display_list_01_25[96];
extern Uint8 mad_space_scene_display_list_02_18[64];
extern Uint8 mad_space_scene_display_list_03_16[64];
extern Uint8 mad_space_scene_display_list_04_15[64];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_27[5];
extern GJS_MODEL mad_space_scene_model_22_01;
extern GJS_OBJECT mad_space_scene_object_29_01;
extern NJS_POINT3 mad_space_scene_positions_30[24];
extern Uint32 mad_space_scene_colors_01_29[24];
extern NJS_TEX mad_space_scene_uvs_02_29[38];
extern GJS_ARRAY mad_space_scene_vertex_components_29[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_32[10];
extern Uint8 mad_space_scene_display_list_32[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_28[1];
extern GJS_MODEL mad_space_scene_model_23_01;
extern GJS_OBJECT mad_space_scene_object_30_01;
extern NJS_POINT3 mad_space_scene_positions_31[17];
extern Uint32 mad_space_scene_colors_01_30[17];
extern NJS_TEX mad_space_scene_uvs_02_30[17];
extern GJS_ARRAY mad_space_scene_vertex_components_30[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_33[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_26[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_18[1];
extern Uint8 mad_space_scene_display_list_33[64];
extern Uint8 mad_space_scene_display_list_01_26[32];
extern Uint8 mad_space_scene_display_list_02_19[32];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_29[3];
extern GJS_MODEL mad_space_scene_model_31;
extern GJS_OBJECT mad_space_scene_object_31_01;
extern NJS_POINT3 mad_space_scene_positions_32[23];
extern Uint32 mad_space_scene_colors_01_31[23];
extern NJS_TEX mad_space_scene_uvs_02_31[25];
extern GJS_ARRAY mad_space_scene_vertex_components_31[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_34[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_27[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_19[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_17[1];
extern Uint8 mad_space_scene_display_list_34[64];
extern Uint8 mad_space_scene_display_list_01_27[32];
extern char mad_space_scene_miu64_mad008_texture_name_01[13];
extern Uint8 mad_space_scene_display_list_02_20[32];
extern Uint8 mad_space_scene_display_list_03_17[32];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_30[4];
extern GJS_MODEL mad_space_scene_model_32;
extern GJS_OBJECT mad_space_scene_object_32_01;
extern NJS_POINT3 mad_space_scene_positions_33[68];
extern Uint32 mad_space_scene_colors_01_32[68];
extern NJS_TEX mad_space_scene_uvs_02_32[128];
extern GJS_ARRAY mad_space_scene_vertex_components_32[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_35[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_28[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_18[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_16[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_05[1];
extern Uint8 mad_space_scene_display_list_35[160];
extern Uint8 mad_space_scene_display_list_01_28[64];
extern Uint8 mad_space_scene_display_list_02_21[64];
extern Uint8 mad_space_scene_display_list_03_18[64];
extern Uint8 mad_space_scene_display_list_04_16[96];
extern Uint8 mad_space_scene_display_list_05_06[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_31[6];
extern GJS_MODEL mad_space_scene_model_33;
extern GJS_OBJECT mad_space_scene_object_33_01;
extern NJS_POINT3 mad_space_scene_positions_34[85];
extern Uint32 mad_space_scene_colors_01_33[85];
extern char mad_space_scene_miu64_mad011_texture_name[13];
extern NJS_TEX mad_space_scene_uvs_02_33[152];
extern GJS_ARRAY mad_space_scene_vertex_components_33[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_36[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_29[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_20[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_19[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_17[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_06[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_06[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_06[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_08_05[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_09_05[1];
extern Uint8 mad_space_scene_display_list_36[96];
extern Uint8 mad_space_scene_display_list_01_29[64];
extern Uint8 mad_space_scene_display_list_02_22[96];
extern Uint8 mad_space_scene_display_list_03_19[64];
extern Uint8 mad_space_scene_display_list_04_17[160];
extern Uint8 mad_space_scene_display_list_05_07[64];
extern Uint8 mad_space_scene_display_list_06_06[64];
extern Uint8 mad_space_scene_display_list_07_06[32];
extern Uint8 mad_space_scene_display_list_08_05[64];
extern Uint8 mad_space_scene_display_list_09_05[64];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_32[10];
extern GJS_MODEL mad_space_scene_model_34;
extern GJS_OBJECT mad_space_scene_object_34_01;
extern NJS_POINT3 mad_space_scene_positions_35[16];
extern Uint32 mad_space_scene_colors_01_34[16];
extern NJS_TEX mad_space_scene_uvs_02_34[18];
extern GJS_ARRAY mad_space_scene_vertex_components_34[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_37[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_30[1];
extern Uint8 mad_space_scene_display_list_37[64];
extern Uint8 mad_space_scene_display_list_01_30[32];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_33[2];
extern GJS_MODEL mad_space_scene_model_35;
extern GJS_OBJECT mad_space_scene_object_35_01;
extern NJS_POINT3 mad_space_scene_positions_36[48];
extern Uint32 mad_space_scene_colors_01_01[314];
extern Uint32 mad_space_scene_colors_01_35[48];
extern NJS_TEX mad_space_scene_uvs_02_35[58];
extern GJS_ARRAY mad_space_scene_vertex_components_35[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_38[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_31[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_21[1];
extern Uint8 mad_space_scene_display_list_38[128];
extern Uint8 mad_space_scene_display_list_01_31[64];
extern Uint8 mad_space_scene_display_list_02_23[96];
extern char mad_space_scene_miu64_mad012_texture_name[13];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_34[3];
extern GJS_MODEL mad_space_scene_model_36;
extern GJS_OBJECT mad_space_scene_object_36_01;
extern NJS_POINT3 mad_space_scene_positions_37[8];
extern Uint32 mad_space_scene_colors_01_36[8];
extern NJS_TEX mad_space_scene_uvs_02_36[8];
extern GJS_ARRAY mad_space_scene_vertex_components_36[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_39[10];
extern Uint8 mad_space_scene_display_list_39[32];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_35[1];
extern GJS_MODEL mad_space_scene_model_37;
extern GJS_OBJECT mad_space_scene_object_37_01;
extern NJS_POINT3 mad_space_scene_positions_38[68];
extern Uint32 mad_space_scene_colors_01_37[68];
extern NJS_TEX mad_space_scene_uvs_02_37[90];
extern GJS_ARRAY mad_space_scene_vertex_components_37[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_40[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_32[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_22[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_20[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_07[1];
extern Uint8 mad_space_scene_display_list_40[96];
extern Uint8 mad_space_scene_display_list_01_32[32];
extern Uint8 mad_space_scene_display_list_02_24[96];
extern Uint8 mad_space_scene_display_list_03_20[96];
extern Uint8 mad_space_scene_display_list_04_18[64];
extern Uint8 mad_space_scene_display_list_05_08[96];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_36[6];
extern GJS_MODEL mad_space_scene_model_24_01;
extern GJS_OBJECT mad_space_scene_object_38_01;
extern NJS_POINT3 mad_space_scene_positions_39[40];
extern Uint32 mad_space_scene_colors_01_38[40];
extern NJS_TEX mad_space_scene_uvs_02_38[44];
extern GJS_ARRAY mad_space_scene_vertex_components_38[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_41[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_33[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_23[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_21[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_18[1];
extern Uint8 mad_space_scene_display_list_41[32];
extern Uint8 mad_space_scene_display_list_01_33[32];
extern Uint8 mad_space_scene_display_list_02_25[32];
extern Uint8 mad_space_scene_display_list_03_21[96];
extern char mad_space_scene_miu64_mad013_texture_name[13];
extern Uint8 mad_space_scene_display_list_04_19[32];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_37[5];
extern GJS_MODEL mad_space_scene_model_39;
extern GJS_OBJECT mad_space_scene_object_39_01;
extern NJS_MATERIAL mad_space_scene_materials_02_01[1];
extern Sint16 mad_space_scene_mesh_sets_02_polygon_indices[116];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_02[1];
extern NJS_POINT3 mad_space_scene_positions_40[66];
extern NJS_MODEL mad_space_scene_model_40;
extern NJS_OBJECT mad_space_scene_object_40_01;
extern NJS_MATERIAL mad_space_scene_materials_03_01[1];
extern Sint16 mad_space_scene_mesh_sets_03_polygon_indices[162];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_03[1];
extern NJS_POINT3 mad_space_scene_positions_41[77];
extern NJS_MODEL mad_space_scene_model_41;
extern NJS_OBJECT mad_space_scene_object_41_01;
extern NJS_MATERIAL mad_space_scene_materials_04_01[1];
extern Sint16 mad_space_scene_mesh_sets_04_polygon_indices[156];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_04[1];
extern NJS_POINT3 mad_space_scene_positions_42[79];
extern NJS_MODEL mad_space_scene_model_42;
extern char mad_space_scene_miu64_mad014_texture_name[13];
extern NJS_OBJECT mad_space_scene_object_42_01;
extern NJS_MATERIAL mad_space_scene_materials_05_01[1];
extern Sint16 mad_space_scene_mesh_sets_05_polygon_indices[66];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_05[1];
extern NJS_POINT3 mad_space_scene_positions_43[31];
extern NJS_MODEL mad_space_scene_model_43;
extern NJS_OBJECT mad_space_scene_object_43_01;
extern NJS_MATERIAL mad_space_scene_materials_06_01[1];
extern Sint16 mad_space_scene_mesh_sets_06_polygon_indices[20];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_06[1];
extern NJS_POINT3 mad_space_scene_positions_44[16];
extern NJS_MODEL mad_space_scene_model_44;
extern NJS_OBJECT mad_space_scene_object_44_01;
extern NJS_MATERIAL mad_space_scene_materials_07_01[1];
extern Sint16 mad_space_scene_mesh_sets_07_polygon_indices[30];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_07[1];
extern NJS_POINT3 mad_space_scene_positions_45[18];
extern NJS_MODEL mad_space_scene_model_45;
extern NJS_OBJECT mad_space_scene_object_45_01;
extern NJS_MATERIAL mad_space_scene_materials_08_01[1];
extern Sint16 mad_space_scene_mesh_sets_08_polygon_indices[108];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_08[1];
extern NJS_POINT3 mad_space_scene_positions_46[42];
extern NJS_MODEL mad_space_scene_model_46;
extern NJS_OBJECT mad_space_scene_object_46_01;
extern NJS_MATERIAL mad_space_scene_materials_09_01[1];
extern Sint16 mad_space_scene_mesh_sets_09_polygon_indices[84];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_09[1];
extern NJS_POINT3 mad_space_scene_positions_47[35];
extern NJS_MODEL mad_space_scene_model_47;
extern NJS_OBJECT mad_space_scene_object_47_01;
extern NJS_MATERIAL mad_space_scene_materials_10_01[1];
extern Sint16 mad_space_scene_mesh_sets_10_polygon_indices[90];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_10[1];
extern NJS_POINT3 mad_space_scene_positions_48[38];
extern NJS_MODEL mad_space_scene_model_25;
extern NJS_OBJECT mad_space_scene_object_48_01;
extern NJS_MATERIAL mad_space_scene_materials_11_01[2];
extern Sint16 madspace_mad_space_scene_miu64_halfwords[126];
extern char mad_space_scene_space128_2_texture_name[11];
extern Sint16 madspace_mad_space_scene_miu64_halfwords_2[32];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_11[2];
extern NJS_POINT3 mad_space_scene_positions_49[60];
extern NJS_MODEL mad_space_scene_model_49;
extern NJS_OBJECT mad_space_scene_object_49_01;
extern NJS_MATERIAL mad_space_scene_materials_12_01[1];
extern Sint16 mad_space_scene_mesh_sets_12_polygon_indices[92];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_12[1];
extern NJS_POINT3 mad_space_scene_positions_50[52];
extern NJS_MODEL mad_space_scene_model_26;
extern NJS_OBJECT mad_space_scene_object_50_01;
extern NJS_MATERIAL mad_space_scene_materials_13_01[1];
extern Sint16 mad_space_scene_mesh_sets_13_polygon_indices[78];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_13[1];
extern NJS_POINT3 mad_space_scene_positions_51[40];
extern NJS_MODEL mad_space_scene_model_51;
extern NJS_OBJECT mad_space_scene_object_51;
extern NJS_MATERIAL mad_space_scene_materials_14_01[1];
extern Sint16 mad_space_scene_mesh_sets_14_polygon_indices[16];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_14[1];
extern NJS_POINT3 mad_space_scene_positions_52[14];
extern NJS_MODEL mad_space_scene_model_52;
extern NJS_OBJECT mad_space_scene_object_52;
extern char mad_space_scene_space128_4_texture_name[11];
extern NJS_MATERIAL mad_space_scene_materials_15_01[1];
extern Sint16 mad_space_scene_mesh_sets_15_polygon_indices[16];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_15[1];
extern NJS_POINT3 mad_space_scene_positions_53[12];
extern NJS_MODEL mad_space_scene_53_model;
extern NJS_OBJECT mad_space_scene_object_53;
extern NJS_MATERIAL mad_space_scene_materials_16_01[1];
extern Sint16 mad_space_scene_mesh_sets_16_polygon_indices[84];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_16[1];
extern NJS_POINT3 mad_space_scene_positions_54[32];
extern NJS_MODEL mad_space_scene_54_model;
extern NJS_OBJECT mad_space_scene_object_54;
extern NJS_MATERIAL mad_space_scene_materials_17_01[1];
extern Sint16 mad_space_scene_mesh_sets_17_polygon_indices[26];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_17[1];
extern NJS_POINT3 mad_space_scene_positions_55[18];
extern NJS_MODEL mad_space_scene_model_55;
extern NJS_OBJECT mad_space_scene_object_55;
extern NJS_MATERIAL mad_space_scene_materials_18_01[1];
extern Sint16 mad_space_scene_mesh_sets_18_polygon_indices[90];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_18[1];
extern NJS_POINT3 mad_space_scene_positions_56[40];
extern NJS_MODEL mad_space_scene_model_56;
extern NJS_OBJECT mad_space_scene_object_56;
extern NJS_MATERIAL mad_space_scene_materials_19_01[1];
extern Sint16 mad_space_scene_mesh_sets_19_polygon_indices[118];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_19[1];
extern NJS_POINT3 mad_space_scene_positions_57[46];
extern NJS_MODEL mad_space_scene_model_57;
extern char mad_space_scene_space128_8_texture_name[11];
extern NJS_OBJECT mad_space_scene_object_57;
extern NJS_MATERIAL mad_space_scene_materials_20_01[1];
extern Sint16 mad_space_scene_mesh_sets_20_polygon_indices[32];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_20[1];
extern NJS_POINT3 mad_space_scene_positions_58[15];
extern NJS_TEX mad_space_scene_uvs_02_01[528];
extern NJS_MODEL mad_space_scene_model_58;
extern NJS_OBJECT mad_space_scene_object_58;
extern NJS_MATERIAL mad_space_scene_materials_21_01[1];
extern Sint16 mad_space_scene_mesh_sets_21_polygon_indices[238];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_21[1];
extern NJS_POINT3 mad_space_scene_positions_59[85];
extern NJS_MODEL mad_space_scene_59_model;
extern NJS_OBJECT mad_space_scene_object_59;
extern NJS_MATERIAL mad_space_scene_materials_22_01[1];
extern Sint16 mad_space_scene_mesh_sets_22_polygon_indices[8];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_22[1];
extern NJS_POINT3 mad_space_scene_positions_60[6];
extern NJS_MODEL mad_space_scene_model_60;
extern NJS_OBJECT mad_space_scene_object_60;
extern NJS_MATERIAL mad_space_scene_materials_23_01[1];
extern Sint16 mad_space_scene_mesh_sets_23_polygon_indices[30];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_23[1];
extern NJS_POINT3 mad_space_scene_positions_61[21];
extern NJS_MODEL mad_space_scene_model_61;
extern NJS_OBJECT mad_space_scene_object_61;
extern NJS_OBJECT mad_space_scene_object_62;
extern NJS_OBJECT mad_space_scene_object_63;
extern GJS_OBJECT mad_space_scene_object_64;
extern GJS_OBJECT mad_space_scene_object_65;
extern GJS_OBJECT mad_space_scene_object_66;
extern GJS_OBJECT mad_space_scene_object_67;
extern char mad_space_scene_space256_2_texture_name[11];
extern GJS_OBJECT mad_space_scene_object_68;
extern GJS_OBJECT mad_space_scene_object_69;
extern GJS_OBJECT mad_space_scene_object_70;
extern GJS_OBJECT mad_space_scene_object_71;
extern GJS_OBJECT mad_space_scene_object_72;
extern GJS_OBJECT mad_space_scene_object_73;
extern GJS_OBJECT mad_space_scene_object_74;
extern GJS_OBJECT mad_space_scene_object_75;
extern GJS_OBJECT mad_space_scene_object_76;
extern GJS_OBJECT mad_space_scene_object_77;
extern GJS_OBJECT mad_space_scene_object_78;
extern GJS_OBJECT mad_space_scene_object_79;
extern GJS_OBJECT mad_space_scene_object_80;
extern GJS_OBJECT mad_space_scene_object_81;
extern GJS_OBJECT mad_space_scene_object_82;
extern GJS_OBJECT mad_space_scene_object_83;
extern GJS_OBJECT mad_space_scene_object_84;
extern GJS_OBJECT mad_space_scene_object_85;
extern GJS_OBJECT mad_space_scene_object_86;
extern GJS_OBJECT mad_space_scene_object_87;
extern GJS_OBJECT mad_space_scene_object_88;
extern GJS_OBJECT mad_space_scene_object_89;
extern GJS_OBJECT mad_space_scene_object_90;
extern GJS_OBJECT mad_space_scene_object_91;
extern GJS_OBJECT mad_space_scene_object_92;
extern GJS_OBJECT mad_space_scene_object_93;
extern GJS_OBJECT mad_space_scene_object_94;
extern GJS_OBJECT mad_space_scene_object_95;
extern GJS_OBJECT mad_space_scene_object_96;
extern GJS_OBJECT mad_space_scene_object_97;
extern GJS_OBJECT mad_space_scene_object_98;
extern GJS_OBJECT mad_space_scene_object_99;
extern GJS_OBJECT mad_space_scene_object_100;
extern GJS_OBJECT mad_space_scene_object_101;
extern GJS_OBJECT mad_space_scene_object_102;
extern GJS_OBJECT mad_space_scene_object_103;
extern GJS_OBJECT mad_space_scene_object_104;
extern GJS_OBJECT mad_space_scene_object_105;
extern GJS_OBJECT mad_space_scene_object_106;
extern GJS_OBJECT mad_space_scene_object_107;
extern GJS_OBJECT mad_space_scene_object_108;
extern GJS_OBJECT mad_space_scene_object_109;
extern GJS_OBJECT mad_space_scene_object_110;
extern GJS_OBJECT mad_space_scene_object_111;
extern GJS_OBJECT mad_space_scene_object_112;
extern NJS_OBJECT mad_space_scene_object_113;
extern NJS_OBJECT mad_space_scene_object_114;
extern NJS_OBJECT mad_space_scene_object_115;
extern NJS_OBJECT mad_space_scene_object_116;
extern NJS_OBJECT mad_space_scene_object_117;
extern NJS_OBJECT mad_space_scene_object_118;
extern NJS_OBJECT mad_space_scene_object_119;
extern NJS_OBJECT mad_space_scene_object_120;
extern NJS_OBJECT mad_space_scene_object_121;
extern NJS_OBJECT mad_space_scene_object_122;
extern char mad_space_scene_mad128_3_texture_name[9];
extern char mad_space_scene_space256_5_texture_name_01[11];
extern NJS_OBJECT mad_space_scene_object_123;
extern NJS_OBJECT mad_space_scene_object_124;
extern NJS_OBJECT mad_space_scene_object_125;
extern NJS_OBJECT mad_space_scene_object_126;
extern NJS_OBJECT mad_space_scene_object_127;
extern NJS_OBJECT mad_space_scene_object_128;
extern NJS_OBJECT mad_space_scene_object_129;
extern NJS_OBJECT mad_space_scene_object_130;
extern NJS_OBJECT mad_space_scene_object_131;
extern NJS_OBJECT mad_space_scene_object_132;
extern NJS_OBJECT mad_space_scene_object_133;
extern NJS_OBJECT mad_space_scene_object_134;
extern NJS_OBJECT mad_space_scene_object_135;
extern NJS_OBJECT mad_space_scene_object_136;
extern NJS_OBJECT mad_space_scene_object_137;
extern NJS_OBJECT mad_space_scene_object_138;
extern NJS_OBJECT mad_space_scene_object_139;
extern NJS_OBJECT mad_space_scene_object_140;
extern NJS_OBJECT mad_space_scene_object_141;
extern NJS_OBJECT mad_space_scene_object_142;
extern NJS_OBJECT mad_space_scene_object_143;
extern NJS_OBJECT mad_space_scene_object_144;
extern NJS_OBJECT mad_space_scene_object_145;
extern NJS_OBJECT mad_space_scene_object_146;
extern NJS_OBJECT mad_space_scene_object_147;
extern NJS_OBJECT mad_space_scene_object_148;
extern NJS_OBJECT mad_space_scene_object_149;
extern NJS_OBJECT mad_space_scene_object_150;
extern NJS_OBJECT mad_space_scene_object_151;
extern NJS_OBJECT mad_space_scene_object_152;
extern NJS_OBJECT mad_space_scene_object_153;
extern NJS_OBJECT mad_space_scene_object_154;
extern NJS_OBJECT mad_space_scene_object_155;
extern NJS_OBJECT mad_space_scene_object_156;
extern NJS_OBJECT mad_space_scene_object_157;
extern NJS_OBJECT mad_space_scene_object_158;
extern NJS_OBJECT mad_space_scene_object_159;
extern NJS_OBJECT mad_space_scene_object_160;
extern NJS_OBJECT mad_space_scene_object_161;
extern NJS_OBJECT mad_space_scene_object_162;
extern NJS_OBJECT mad_space_scene_object_163;
extern NJS_OBJECT mad_space_scene_object_164;
extern char mad_space_scene_mad32_1_texture_name_02[8];
extern char mad_space_scene_space32_3_texture_name[10];
extern char mad_space_scene_space64_20_texture_name[11];
extern char mad_space_scene_space64_6_texture_name[10];
extern char mad_space_scene_space64_14_texture_name[11];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_02_01[5];
extern NJS_TEXLIST mad_space_scene_texture_list_02_01;
extern Sint16 mad_space_scene_polygons_01[380];
extern char mad_space_scene_space256_7_texture_name[11];
extern CnkDiffuseStream59 mad_space_scene_vertices_01_01;
extern NJS_CNK_MODEL mad_space_scene_model_62;
extern NJS_CNK_OBJECT mad_space_scene_object_165;
extern Sint16 mad_space_scene_polygons_02[222];
extern CnkDiffuseStream33 mad_space_scene_vertices_02_01;
extern NJS_CNK_MODEL mad_space_scene_model_63;
extern NJS_CNK_OBJECT mad_space_scene_object_166;
extern Sint16 mad_space_scene_polygons_03[150];
extern CnkDiffuseStream21 mad_space_scene_vertices_03_01;
extern NJS_CNK_MODEL mad_space_scene_model_64;
extern NJS_CNK_OBJECT mad_space_scene_object_167;
extern Sint16 mad_space_scene_polygons_04[62];
extern char mad_space_scene_space512_2_texture_name[11];
extern CnkDiffuseStream12 mad_space_scene_vertices_04_01;
extern NJS_CNK_MODEL mad_space_scene_model_65;
extern NJS_CNK_OBJECT mad_space_scene_object_168;
extern Sint16 mad_space_scene_polygons_05[62];
extern CnkDiffuseStream10 mad_space_scene_vertices_05_01;
extern NJS_CNK_MODEL mad_space_scene_model_66;
extern NJS_CNK_OBJECT mad_space_scene_object_169;
extern Sint16 mad_space_scene_polygons_06[134];
extern CnkDiffuseStream16 mad_space_scene_vertices_06_01;
extern NJS_CNK_MODEL mad_space_scene_170_model;
extern NJS_CNK_OBJECT mad_space_scene_object_170;
extern Sint16 mad_space_scene_polygons_07[104];
extern CnkDiffuseStream12 mad_space_scene_vertices_07_01;
extern NJS_CNK_MODEL mad_space_scene_171_model;
extern NJS_CNK_OBJECT mad_space_scene_object_171;
extern Sint16 mad_space_scene_polygons_08[104];
extern CnkDiffuseStream12 mad_space_scene_vertices_08;
extern NJS_CNK_MODEL mad_space_scene_172_model;
extern NJS_CNK_OBJECT mad_space_scene_object_172;
extern Sint16 mad_space_scene_polygons_09[104];
extern CnkDiffuseStream12 mad_space_scene_vertices_09;
extern NJS_CNK_MODEL mad_space_scene_173_model;
extern NJS_CNK_OBJECT mad_space_scene_object_173;
extern Sint16 mad_space_scene_polygons_10[104];
extern CnkDiffuseStream12 mad_space_scene_vertices_10;
extern char mad_space_scene_space64_10_texture_name[11];
extern NJS_CNK_MODEL mad_space_scene_174_model;
extern NJS_CNK_OBJECT mad_space_scene_object_174;
extern Sint16 mad_space_scene_polygons_11[104];
extern CnkDiffuseStream12 mad_space_scene_vertices_11;
extern NJS_CNK_MODEL mad_space_scene_175_model;
extern NJS_CNK_OBJECT mad_space_scene_object_175;
extern Sint16 mad_space_scene_polygons_12[104];
extern CnkDiffuseStream12 mad_space_scene_vertices_12;
extern NJS_CNK_MODEL mad_space_scene_176_model;
extern NJS_CNK_OBJECT mad_space_scene_object_176;
extern Sint16 mad_space_scene_polygons_13[104];
extern CnkDiffuseStream12 mad_space_scene_vertices_13;
extern NJS_CNK_MODEL mad_space_scene_177_model;
extern NJS_CNK_OBJECT mad_space_scene_object_177;
extern Sint16 mad_space_scene_polygons_14[104];
extern CnkDiffuseStream12 mad_space_scene_vertices_14;
extern NJS_CNK_MODEL mad_space_scene_178_model;
extern NJS_CNK_OBJECT mad_space_scene_object_178;
extern Sint16 mad_space_scene_polygons_15[156];
extern CnkDiffuseStream32 mad_space_scene_vertices_15;
extern NJS_CNK_MODEL mad_space_scene_model_76;
extern char mad_space_scene_space64_15_texture_name[11];
extern NJS_CNK_OBJECT mad_space_scene_object_179;
extern Sint16 mad_space_scene_polygons_16[36];
extern CnkDiffuseStream8 mad_space_scene_vertices_16;
extern NJS_CNK_MODEL mad_space_scene_model_77;
extern NJS_CNK_OBJECT mad_space_scene_object_180;
extern NJS_CNK_OBJECT mad_space_scene_object_181;
extern NJS_CNK_OBJECT mad_space_scene_object_182;
extern NJS_CNK_OBJECT mad_space_scene_object_183;
extern NJS_CNK_OBJECT mad_space_scene_object_184;
extern NJS_CNK_OBJECT mad_space_scene_object_185;
extern NJS_CNK_OBJECT mad_space_scene_object_186;
extern NJS_CNK_OBJECT mad_space_scene_object_187;
extern NJS_CNK_OBJECT mad_space_scene_object_188;
extern NJS_CNK_OBJECT mad_space_scene_object_189;
extern NJS_CNK_OBJECT mad_space_scene_object_190;
extern NJS_CNK_OBJECT mad_space_scene_object_191;
extern NJS_CNK_OBJECT mad_space_scene_object_192;
extern NJS_CNK_OBJECT mad_space_scene_object_193;
extern NJS_CNK_OBJECT mad_space_scene_object_194;
extern NJS_CNK_OBJECT mad_space_scene_object_195;
extern NJS_CNK_OBJECT mad_space_scene_object_196;
extern NJS_CNK_OBJECT mad_space_scene_object_197;
extern NJS_CNK_OBJECT mad_space_scene_object_198;
extern NJS_CNK_OBJECT mad_space_scene_object_199;
extern NJS_CNK_OBJECT mad_space_scene_object_200;
extern NJS_CNK_OBJECT mad_space_scene_object_201;
extern NJS_CNK_OBJECT mad_space_scene_object_202;
extern NJS_CNK_OBJECT mad_space_scene_object_203;
extern NJS_CNK_OBJECT mad_space_scene_object_204;
extern NJS_CNK_OBJECT mad_space_scene_object_205;
extern NJS_CNK_OBJECT mad_space_scene_object_206;
extern NJS_CNK_OBJECT mad_space_scene_object_207;
extern NJS_CNK_OBJECT mad_space_scene_object_208;
extern NJS_CNK_OBJECT mad_space_scene_object_209;
extern NJS_CNK_OBJECT mad_space_scene_object_210;
extern NJS_CNK_OBJECT mad_space_scene_object_211;
extern NJS_CNK_OBJECT mad_space_scene_object_212;
extern NJS_CNK_OBJECT mad_space_scene_object_213;
extern NJS_CNK_OBJECT mad_space_scene_object_214;
extern NJS_CNK_OBJECT mad_space_scene_object_215;
extern NJS_CNK_OBJECT mad_space_scene_object_216;
extern NJS_CNK_OBJECT mad_space_scene_object_217;
extern NJS_CNK_OBJECT mad_space_scene_object_218;
extern OBJ_LANDENTRY mad_space_scene_land_entries_01[164];
extern char mad_space_scene_space64_9_texture_name[10];
extern char mad_space_scene_space128_5_texture_name[11];
extern char mad_space_landtx44_name[9];
extern OBJ_LANDTABLE mad_space_scene_land_table_01;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_01_01[47];
extern GJS_ARRAY mad_space_scene_vertex_components_01[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_01[2];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_08_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_09_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_10_01[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_11_01[1];
extern Uint8 mad_space_scene_display_list_01[192];
extern Uint8 mad_space_scene_display_list_01_01[544];
extern Uint8 mad_space_scene_display_list_02_01[544];
extern char mad_space_scene_mad128_4_texture_name[9];
extern Uint8 mad_space_scene_display_list_03_01[160];
extern Uint8 mad_space_scene_display_list_04_01[128];
extern Uint8 mad_space_scene_display_list_05_01[192];
extern Uint8 mad_space_scene_display_list_06_01[224];
extern Uint8 mad_space_scene_display_list_07_01[320];
extern Uint8 mad_space_scene_display_list_08_01[352];
extern Uint8 mad_space_scene_display_list_09_01[448];
extern Uint8 mad_space_scene_display_list_10_01[448];
extern Uint8 mad_space_scene_display_list_11_01[672];
extern char mad_space_scene_mad256_1_texture_name[9];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_01[12];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02[10];
extern Uint8 mad_space_scene_display_list_02[64];
extern GJS_MESHSET mad_space_scene_transparent_mesh_sets_01[1];
extern GJS_MODEL mad_space_scene_model_01_02;
extern GJS_OBJECT mad_space_scene_object_02_01;
extern NJS_POINT3 mad_space_scene_positions_03[314];
extern char mad_space_scene_mad256_2_texture_name[9];
extern NJS_TEXLIST mad_space_scene_texture_list_01_01;
extern Uint32 mad_space_scene_colors_01_02[314];
extern NJS_MATERIAL mad_space_scene_materials_01_01[1];
extern Sint16 mad_space_scene_mesh_sets_01_polygon_indices[182];
extern NJS_TEX mad_space_scene_uvs_02_02[530];
extern char mad_space_scene_mad32_1_texture_name_01[8];
extern GJS_ARRAY mad_space_scene_vertex_components_02[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_02[2];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_08_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_09_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_10_02[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_11_02[1];
extern Uint8 mad_space_scene_display_list_03[192];
extern Uint8 mad_space_scene_display_list_01_02[544];
extern char mad_space_scene_mad64_1_texture_name[8];
extern Uint8 mad_space_scene_display_list_02_02[544];
extern Uint8 mad_space_scene_display_list_03_02[160];
extern Uint8 mad_space_scene_display_list_04_02[128];
extern Uint8 mad_space_scene_display_list_05_02[192];
extern Uint8 mad_space_scene_display_list_06_02[224];
extern Uint8 mad_space_scene_display_list_07_02[320];
extern char mad_space_scene_mad64_2_texture_name[8];
extern Uint8 mad_space_scene_display_list_08_02[352];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_01[1];
extern Uint8 mad_space_scene_display_list_09_02[448];
extern NJS_POINT3 mad_space_scene_positions_01[94];
extern Uint8 mad_space_scene_display_list_10_02[448];
extern Uint8 mad_space_scene_display_list_11_02[672];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_02[12];
extern char mad_space_scene_meteo128_10_texture_name_01[12];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04[10];
extern Uint8 mad_space_scene_display_list_04[64];
extern GJS_MESHSET mad_space_scene_transparent_mesh_sets_02[1];
extern GJS_MODEL mad_space_scene_model_02_01;
extern GJS_OBJECT mad_space_scene_object_03_01;
extern NJS_POINT3 mad_space_scene_positions_04[316];
extern char mad_space_scene_meteo128_11_texture_name_01[12];
extern Uint32 mad_space_scene_colors_01_03[316];
extern NJS_TEX mad_space_scene_uvs_02_03[530];
extern char stg44_mad128_1_name[9];
extern char mad_space_scene_meteo128_4_texture_name[11];
extern GJS_ARRAY mad_space_scene_vertex_components_03[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_03[2];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_08_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_09_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_10_03[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_11_03[1];
extern Uint8 mad_space_scene_display_list_05[192];
extern Uint8 mad_space_scene_display_list_01_03[544];
extern Uint8 mad_space_scene_display_list_02_03[544];
extern Uint8 mad_space_scene_display_list_03_03[160];
extern char mad_space_scene_meteo128_5_texture_name[11];
extern Uint8 mad_space_scene_display_list_04_03[128];
extern Uint8 mad_space_scene_display_list_05_03[192];
extern Uint8 mad_space_scene_display_list_06_03[224];
extern Uint8 mad_space_scene_display_list_07_03[320];
extern Uint8 mad_space_scene_display_list_08_03[352];
extern Uint8 mad_space_scene_display_list_09_03[448];
extern Uint8 mad_space_scene_display_list_10_03[448];
extern Uint8 mad_space_scene_display_list_11_03[672];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_03[12];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06[10];
extern char mad_space_scene_meteo128_8_texture_name[11];
extern Uint8 mad_space_scene_display_list_06[64];
extern GJS_MESHSET mad_space_scene_transparent_mesh_sets_03[1];
extern GJS_MODEL mad_space_scene_model_03_01;
extern GJS_OBJECT mad_space_scene_object_04_01;
extern NJS_POINT3 mad_space_scene_positions_05[324];
extern char mad_space_scene_meteo128_9_texture_name[11];
extern Uint32 mad_space_scene_colors_01_04[324];
extern NJS_MODEL mad_space_scene_model_01_01;
extern NJS_OBJECT mad_space_scene_object_01_01;
extern NJS_TEX mad_space_scene_uvs_02_04[324];
extern NJS_POINT3 mad_space_scene_positions_02[314];
extern char mad_space_scene_meteo256_1_texture_name[11];
extern GJS_ARRAY mad_space_scene_vertex_components_04[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07[10];
extern Uint8 mad_space_scene_display_list_07[2944];
extern char mad_space_scene_meteo256_3_texture_name[11];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_04[1];
extern GJS_MODEL mad_space_scene_model_04_01;
extern GJS_OBJECT mad_space_scene_object_05_01;
extern NJS_POINT3 mad_space_scene_positions_06[55];
extern Uint32 mad_space_scene_colors_01_05[55];
extern NJS_TEX mad_space_scene_uvs_02_05[91];
extern GJS_ARRAY mad_space_scene_vertex_components_05[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_08[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_04[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_04[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_04[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_04[1];
extern Uint8 mad_space_scene_display_list_08[96];
extern Uint8 mad_space_scene_display_list_01_04[64];
extern Uint8 mad_space_scene_display_list_02_04[64];
extern Uint8 mad_space_scene_display_list_03_04[64];
extern Uint8 mad_space_scene_display_list_04_04[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_05[5];
extern GJS_MODEL mad_space_scene_model_05_01;
extern GJS_OBJECT mad_space_scene_object_06_01;
extern NJS_POINT3 mad_space_scene_positions_07[55];
extern char mad_space_scene_meteo256_6_texture_name[11];
extern Uint32 mad_space_scene_colors_01_06[55];
extern NJS_TEX mad_space_scene_uvs_02_06[91];
extern GJS_ARRAY mad_space_scene_vertex_components_06[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_09[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_05[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_05[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_05[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_05[1];
extern Uint8 mad_space_scene_display_list_09[96];
extern Uint8 mad_space_scene_display_list_01_05[64];
extern Uint8 mad_space_scene_display_list_02_05[64];
extern Uint8 mad_space_scene_display_list_03_05[64];
extern Uint8 mad_space_scene_display_list_04_05[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_06[5];
extern GJS_MODEL mad_space_scene_model_06_01;
extern GJS_OBJECT mad_space_scene_object_07_01;
extern NJS_POINT3 mad_space_scene_positions_08[55];
extern Uint32 mad_space_scene_colors_01_07[55];
extern NJS_TEX mad_space_scene_uvs_02_07[91];
extern GJS_ARRAY mad_space_scene_vertex_components_07[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_10[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_06[1];
extern char mad_space_scene_meteo256_7_texture_name_01[11];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_06[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_06[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_06[1];
extern Uint8 mad_space_scene_display_list_10[96];
extern Uint8 mad_space_scene_display_list_01_06[64];
extern Uint8 mad_space_scene_display_list_02_06[64];
extern Uint8 mad_space_scene_display_list_03_06[64];
extern Uint8 mad_space_scene_display_list_04_06[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_07[5];
extern GJS_MODEL mad_space_scene_model_07_01;
extern GJS_OBJECT mad_space_scene_object_08_01;
extern NJS_POINT3 mad_space_scene_positions_09[55];
extern Uint32 mad_space_scene_colors_01_08[55];
extern NJS_TEX mad_space_scene_uvs_02_08[91];
extern GJS_ARRAY mad_space_scene_vertex_components_08[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_11[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_07[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_07[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_07[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_07[1];
extern Uint8 mad_space_scene_display_list_11[96];
extern Uint8 mad_space_scene_display_list_01_07[64];
extern Uint8 mad_space_scene_display_list_02_07[64];
extern Uint8 mad_space_scene_display_list_03_07[64];
extern Uint8 mad_space_scene_display_list_04_07[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_08[5];
extern GJS_MODEL mad_space_scene_model_08_01;
extern GJS_OBJECT mad_space_scene_object_09_01;
extern NJS_POINT3 mad_space_scene_positions_10[55];
extern char mad_space_scene_meteo256_8_texture_name[11];
extern Uint32 mad_space_scene_colors_01_09[55];
extern NJS_TEX mad_space_scene_uvs_02_09[91];
extern GJS_ARRAY mad_space_scene_vertex_components_09[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_12[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_08[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_08[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_08[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_08[1];
extern Uint8 mad_space_scene_display_list_12[96];
extern Uint8 mad_space_scene_display_list_01_08[64];
extern Uint8 mad_space_scene_display_list_02_08[64];
extern Uint8 mad_space_scene_display_list_03_08[64];
extern Uint8 mad_space_scene_display_list_04_08[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_09[5];
extern GJS_MODEL mad_space_scene_model_09_01;
extern GJS_OBJECT mad_space_scene_object_10_01;
extern NJS_POINT3 mad_space_scene_positions_11[55];
extern Uint32 mad_space_scene_colors_01_10[55];
extern NJS_TEX mad_space_scene_uvs_02_10[91];
extern GJS_ARRAY mad_space_scene_vertex_components_10[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_13[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_09[1];
extern char mad_space_scene_meteo32_1_texture_name[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_09[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_09[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_09[1];
extern Uint8 mad_space_scene_display_list_13[96];
extern Uint8 mad_space_scene_display_list_01_09[64];
extern Uint8 mad_space_scene_display_list_02_09[64];
extern Uint8 mad_space_scene_display_list_03_09[64];
extern Uint8 mad_space_scene_display_list_04_09[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_10[5];
extern GJS_MODEL mad_space_scene_model_10_01;
extern GJS_OBJECT mad_space_scene_object_11_01;
extern NJS_POINT3 mad_space_scene_positions_12[55];
extern Uint32 mad_space_scene_colors_01_11[55];
extern NJS_TEX mad_space_scene_uvs_02_11[91];
extern GJS_ARRAY mad_space_scene_vertex_components_11[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_14[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_10[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_10[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_10[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_10[1];
extern Uint8 mad_space_scene_display_list_14[96];
extern Uint8 mad_space_scene_display_list_01_10[64];
extern Uint8 mad_space_scene_display_list_02_10[64];
extern Uint8 mad_space_scene_display_list_03_10[64];
extern Uint8 mad_space_scene_display_list_04_10[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_11[5];
extern GJS_MODEL mad_space_scene_model_11_01;
extern GJS_OBJECT mad_space_scene_object_12_01;
extern NJS_POINT3 mad_space_scene_positions_13[55];
extern char mad_space_scene_meteo512_1_texture_name[11];
extern Uint32 mad_space_scene_colors_01_12[55];
extern NJS_TEX mad_space_scene_uvs_02_12[91];
extern GJS_ARRAY mad_space_scene_vertex_components_12[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_15[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_11[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_11[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_11[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_11[1];
extern Uint8 mad_space_scene_display_list_15[96];
extern Uint8 mad_space_scene_display_list_01_11[64];
extern Uint8 mad_space_scene_display_list_02_11[64];
extern Uint8 mad_space_scene_display_list_03_11[64];
extern Uint8 mad_space_scene_display_list_04_11[160];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_12[5];
extern GJS_MODEL mad_space_scene_model_12_01;
extern GJS_OBJECT mad_space_scene_object_13_01;
extern NJS_POINT3 mad_space_scene_positions_14[74];

char stg44_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char stg44_mad128_1_name[9] __attribute__((aligned(4))) = "mad128_1";

char mad_space_scene_mad128_2_texture_name[9] __attribute__((aligned(4))) = "mad128_2";

char mad_space_scene_mad128_3_texture_name[9] __attribute__((aligned(4))) = "mad128_3";

char mad_space_scene_mad128_4_texture_name[9] __attribute__((aligned(4))) = "mad128_4";

char mad_space_scene_mad256_1_texture_name[9] __attribute__((aligned(4))) = "mad256_1";

char mad_space_scene_mad256_2_texture_name[9] __attribute__((aligned(4))) = "mad256_2";

char mad_space_scene_mad32_1_texture_name_01[8] __attribute__((aligned(4))) = "mad32_1";

char mad_space_scene_mad64_1_texture_name[8] __attribute__((aligned(4))) = "mad64_1";

char mad_space_scene_mad64_2_texture_name[8] __attribute__((aligned(4))) = "mad64_2";

char mad_space_scene_meteo128_10_texture_name_01[12] __attribute__((aligned(4))) = "meteo128_10";

char mad_space_scene_meteo128_11_texture_name_01[12] __attribute__((aligned(4))) = "meteo128_11";

char mad_space_scene_meteo128_4_texture_name[11] __attribute__((aligned(4))) = "meteo128_4";

char mad_space_scene_meteo128_5_texture_name[11] __attribute__((aligned(4))) = "meteo128_5";

char mad_space_scene_meteo128_8_texture_name[11] __attribute__((aligned(4))) = "meteo128_8";

char mad_space_scene_meteo128_9_texture_name[11] __attribute__((aligned(4))) = "meteo128_9";

char mad_space_scene_meteo256_1_texture_name[11] __attribute__((aligned(4))) = "meteo256_1";

char mad_space_scene_meteo256_3_texture_name[11] __attribute__((aligned(4))) = "meteo256_3";

char mad_space_scene_meteo256_6_texture_name[11] __attribute__((aligned(4))) = "meteo256_6";

char mad_space_scene_meteo256_7_texture_name_01[11] __attribute__((aligned(4))) = "meteo256_7";

char mad_space_scene_meteo256_8_texture_name[11] __attribute__((aligned(4))) = "meteo256_8";

char mad_space_scene_meteo32_1_texture_name[10] __attribute__((aligned(4))) = "meteo32_1";

char mad_space_scene_meteo512_1_texture_name[11] __attribute__((aligned(4))) = "meteo512_1";

char mad_space_scene_meteo64_8_texture_name[10] __attribute__((aligned(4))) = "meteo64_8";

char mad_space_scene_miu128_mad006_texture_name[14] __attribute__((aligned(4))) = "miu128_mad006";

char mad_space_scene_miu128_meh002_texture_name_01[14] __attribute__((aligned(4))) = "miu128_meh002";

char mad_space_scene_miu128_meh004_texture_name_01[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_scene_miu128_meh010_texture_name_01[14] __attribute__((aligned(4))) = "miu128_meh010";

char mad_space_scene_miu64_mad001_texture_name_01[13] __attribute__((aligned(4))) = "miu64_mad001";

char mad_space_scene_miu64_mad002_texture_name_01[13] __attribute__((aligned(4))) = "miu64_mad002";

char mad_space_scene_miu64_mad007_texture_name_01[13] __attribute__((aligned(4))) = "miu64_mad007";

char mad_space_scene_miu64_mad008_texture_name_01[13] __attribute__((aligned(4))) = "miu64_mad008";

char mad_space_scene_miu64_mad011_texture_name[13] __attribute__((aligned(4))) = "miu64_mad011";

char mad_space_scene_miu64_mad012_texture_name[13] __attribute__((aligned(4))) = "miu64_mad012";

char mad_space_scene_miu64_mad013_texture_name[13] __attribute__((aligned(4))) = "miu64_mad013";

char mad_space_scene_miu64_mad014_texture_name[13] __attribute__((aligned(4))) = "miu64_mad014";

char mad_space_scene_space128_2_texture_name[11] __attribute__((aligned(4))) = "space128_2";

char mad_space_scene_space128_4_texture_name[11] __attribute__((aligned(4))) = "space128_4";

char mad_space_scene_space128_8_texture_name[11] __attribute__((aligned(4))) = "space128_8";

char mad_space_scene_space256_2_texture_name[11] __attribute__((aligned(4))) = "space256_2";

char mad_space_scene_space256_5_texture_name_01[11] __attribute__((aligned(4))) = "space256_5";

char mad_space_scene_space256_7_texture_name[11] __attribute__((aligned(4))) = "space256_7";

char mad_space_scene_space512_2_texture_name[11] __attribute__((aligned(4))) = "space512_2";

char mad_space_scene_space64_10_texture_name[11] __attribute__((aligned(4))) = "space64_10";

char mad_space_scene_space64_15_texture_name[11] __attribute__((aligned(4))) = "space64_15";

char mad_space_scene_space64_9_texture_name[10] __attribute__((aligned(4))) = "space64_9";

char mad_space_scene_space128_5_texture_name[11] __attribute__((aligned(4))) = "space128_5";

NJS_TEXNAME mad_space_scene_texture_descriptors_01_01[47] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_01_01.inc"
    { mad_space_scene_texture_descriptors_01_01_fields_0(stg44_et64_3_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_1(stg44_mad128_1_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_2(mad_space_scene_mad128_2_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_3(mad_space_scene_mad128_3_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_4(mad_space_scene_mad128_4_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_5(mad_space_scene_mad256_1_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_6(mad_space_scene_mad256_2_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_7(mad_space_scene_mad32_1_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_8(mad_space_scene_mad64_1_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_9(mad_space_scene_mad64_2_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_10(mad_space_scene_meteo128_10_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_11(mad_space_scene_meteo128_11_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_12(mad_space_scene_meteo128_4_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_13(mad_space_scene_meteo128_5_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_14(mad_space_scene_meteo128_8_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_15(mad_space_scene_meteo128_9_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_16(mad_space_scene_meteo256_1_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_17(mad_space_scene_meteo256_3_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_18(mad_space_scene_meteo256_6_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_19(mad_space_scene_meteo256_7_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_20(mad_space_scene_meteo256_8_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_21(mad_space_scene_meteo32_1_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_22(mad_space_scene_meteo512_1_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_23(mad_space_scene_meteo64_8_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_24(mad_space_scene_miu128_mad006_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_25(mad_space_scene_miu128_meh002_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_26(mad_space_scene_miu128_meh004_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_27(mad_space_scene_miu128_meh010_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_28(mad_space_scene_miu64_mad001_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_29(mad_space_scene_miu64_mad002_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_30(mad_space_scene_miu64_mad007_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_31(mad_space_scene_miu64_mad008_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_32(mad_space_scene_miu64_mad011_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_33(mad_space_scene_miu64_mad012_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_34(mad_space_scene_miu64_mad013_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_35(mad_space_scene_miu64_mad014_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_36(mad_space_scene_space128_2_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_37(mad_space_scene_space128_4_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_38(mad_space_scene_space128_8_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_39(mad_space_scene_space256_2_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_40(mad_space_scene_space256_5_texture_name_01) },
    { mad_space_scene_texture_descriptors_01_01_fields_41(mad_space_scene_space256_7_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_42(mad_space_scene_space512_2_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_43(mad_space_scene_space64_10_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_44(mad_space_scene_space64_15_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_45(mad_space_scene_space64_9_texture_name) },
    { mad_space_scene_texture_descriptors_01_01_fields_46(mad_space_scene_space128_5_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_01_01 = {
#include "assets/stg44D/mad_space_scene_texture_list_01_01.inc"
    mad_space_scene_texture_list_01_01_fields_0(mad_space_scene_texture_descriptors_01_01)
};

NJS_MATERIAL mad_space_scene_materials_01_01[1] = {
ASSET_mad_space_scene_materials_01_01
};

Sint16 mad_space_scene_mesh_sets_01_polygon_indices[182] = {
ASSET_mad_space_scene_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_01[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_01.inc"
    { mad_space_scene_mesh_sets_01_fields_0(mad_space_scene_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_01[94] = {
ASSET_mad_space_scene_positions_01
};

NJS_MODEL mad_space_scene_model_01_01 = {
#include "assets/stg44D/mad_space_scene_model_01_01.inc"
    mad_space_scene_model_01_01_fields_0(mad_space_scene_positions_01, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_01, mad_space_scene_materials_01_01)
};

NJS_OBJECT mad_space_scene_object_01_01 = {
#include "assets/stg44D/mad_space_scene_object_01_01.inc"
    mad_space_scene_object_01_01_fields_0(&mad_space_scene_model_01_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_02[314] = {
ASSET_mad_space_scene_positions_02
};

Uint32 mad_space_scene_colors_01_01[314] = {
ASSET_mad_space_scene_colors_01_01
};

NJS_TEX mad_space_scene_uvs_02_01[528] = {
ASSET_mad_space_scene_uvs_02_01
};

GJS_ARRAY mad_space_scene_vertex_components_01[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_01.inc"
    { mad_space_scene_vertex_components_01_fields_0(mad_space_scene_positions_02) },
    { mad_space_scene_vertex_components_01_fields_1(mad_space_scene_colors_01_01) },
    { mad_space_scene_vertex_components_01_fields_2(mad_space_scene_uvs_02_01) },
    { mad_space_scene_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_01[10] = {
ASSET_mad_space_scene_mesh_materials_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_01[1] = {
ASSET_mad_space_scene_mesh_materials_01_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_01[1] = {
ASSET_mad_space_scene_mesh_materials_02_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_01[1] = {
ASSET_mad_space_scene_mesh_materials_03_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_01[1] = {
ASSET_mad_space_scene_mesh_materials_04_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_01[1] = {
ASSET_mad_space_scene_mesh_materials_05_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_01[2] = {
ASSET_mad_space_scene_mesh_materials_06_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_01[1] = {
ASSET_mad_space_scene_mesh_materials_07_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_08_01[1] = {
ASSET_mad_space_scene_mesh_materials_08_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_09_01[1] = {
ASSET_mad_space_scene_mesh_materials_09_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_10_01[1] = {
ASSET_mad_space_scene_mesh_materials_10_01
};

GJS_MATERIAL mad_space_scene_mesh_materials_11_01[1] = {
ASSET_mad_space_scene_mesh_materials_11_01
};

#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
Uint8 mad_space_scene_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01
};

Uint8 mad_space_scene_display_list_01_01[544] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_01
};

Uint8 mad_space_scene_display_list_02_01[544] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_01
};

Uint8 mad_space_scene_display_list_03_01[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_01
};

Uint8 mad_space_scene_display_list_04_01[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_01
};

Uint8 mad_space_scene_display_list_05_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_01
};

#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
Uint8 mad_space_scene_display_list_06_01[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_01
};

Uint8 mad_space_scene_display_list_07_01[320] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_01
};

Uint8 mad_space_scene_display_list_08_01[352] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_08_01
};

Uint8 mad_space_scene_display_list_09_01[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_09_01
};

Uint8 mad_space_scene_display_list_10_01[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_10_01
};

Uint8 mad_space_scene_display_list_11_01[672] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_11_01
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_01[12] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_01.inc"
    { mad_space_scene_opaque_mesh_sets_01_fields_0(mad_space_scene_mesh_materials_01, mad_space_scene_display_list_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_1(mad_space_scene_mesh_materials_01_01, mad_space_scene_display_list_01_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_2(mad_space_scene_mesh_materials_02_01, mad_space_scene_display_list_02_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_3(mad_space_scene_mesh_materials_03_01, mad_space_scene_display_list_03_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_4(mad_space_scene_mesh_materials_04_01, mad_space_scene_display_list_04_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_5(mad_space_scene_mesh_materials_05_01, mad_space_scene_display_list_05_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_6(mad_space_scene_mesh_materials_06_01, mad_space_scene_display_list_06_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_7(mad_space_scene_mesh_materials_07_01, mad_space_scene_display_list_07_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_8(mad_space_scene_mesh_materials_08_01, mad_space_scene_display_list_08_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_9(mad_space_scene_mesh_materials_09_01, mad_space_scene_display_list_09_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_10(mad_space_scene_mesh_materials_10_01, mad_space_scene_display_list_10_01) },
    { mad_space_scene_opaque_mesh_sets_01_fields_11(mad_space_scene_mesh_materials_11_01, mad_space_scene_display_list_11_01) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_02[10] = {
ASSET_mad_space_scene_mesh_materials_02
};

Uint8 mad_space_scene_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02
};

GJS_MESHSET mad_space_scene_transparent_mesh_sets_01[1] = {
#include "assets/stg44D/mad_space_scene_transparent_mesh_sets_01.inc"
    { mad_space_scene_transparent_mesh_sets_01_fields_0(mad_space_scene_mesh_materials_02, mad_space_scene_display_list_02) },
};

GJS_MODEL mad_space_scene_model_01_02 = {
#include "assets/stg44D/mad_space_scene_model_01_02.inc"
    mad_space_scene_model_01_02_fields_0(mad_space_scene_vertex_components_01, NULL, mad_space_scene_opaque_mesh_sets_01, mad_space_scene_transparent_mesh_sets_01)
};

GJS_OBJECT mad_space_scene_object_02_01 = {
#include "assets/stg44D/mad_space_scene_object_02_01.inc"
    mad_space_scene_object_02_01_fields_0(&mad_space_scene_model_01_02, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_03[314] = {
ASSET_mad_space_scene_positions_03
};

Uint32 mad_space_scene_colors_01_02[314] = {
ASSET_mad_space_scene_colors_01_02
};

NJS_TEX mad_space_scene_uvs_02_02[530] = {
ASSET_mad_space_scene_uvs_02_02
};

GJS_ARRAY mad_space_scene_vertex_components_02[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_02.inc"
    { mad_space_scene_vertex_components_02_fields_0(mad_space_scene_positions_03) },
    { mad_space_scene_vertex_components_02_fields_1(mad_space_scene_colors_01_02) },
    { mad_space_scene_vertex_components_02_fields_2(mad_space_scene_uvs_02_02) },
    { mad_space_scene_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_03[10] = {
ASSET_mad_space_scene_mesh_materials_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_02[1] = {
ASSET_mad_space_scene_mesh_materials_01_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_02[1] = {
ASSET_mad_space_scene_mesh_materials_02_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_02[1] = {
ASSET_mad_space_scene_mesh_materials_03_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_02[1] = {
ASSET_mad_space_scene_mesh_materials_04_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_02[1] = {
ASSET_mad_space_scene_mesh_materials_05_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_02[2] = {
ASSET_mad_space_scene_mesh_materials_06_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_02[1] = {
ASSET_mad_space_scene_mesh_materials_07_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_08_02[1] = {
ASSET_mad_space_scene_mesh_materials_08_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_09_02[1] = {
ASSET_mad_space_scene_mesh_materials_09_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_10_02[1] = {
ASSET_mad_space_scene_mesh_materials_10_02
};

GJS_MATERIAL mad_space_scene_mesh_materials_11_02[1] = {
ASSET_mad_space_scene_mesh_materials_11_02
};

Uint8 mad_space_scene_display_list_03[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03
};

Uint8 mad_space_scene_display_list_01_02[544] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_02
};

Uint8 mad_space_scene_display_list_02_02[544] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_02
};

Uint8 mad_space_scene_display_list_03_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_02
};

Uint8 mad_space_scene_display_list_04_02[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_02
};

Uint8 mad_space_scene_display_list_05_02[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_02
};

Uint8 mad_space_scene_display_list_06_02[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_02
};

Uint8 mad_space_scene_display_list_07_02[320] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_02
};

Uint8 mad_space_scene_display_list_08_02[352] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_08_02
};

Uint8 mad_space_scene_display_list_09_02[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_09_02
};

Uint8 mad_space_scene_display_list_10_02[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_10_02
};

Uint8 mad_space_scene_display_list_11_02[672] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_11_02
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_02[12] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_02.inc"
    { mad_space_scene_opaque_mesh_sets_02_fields_0(mad_space_scene_mesh_materials_03, mad_space_scene_display_list_03) },
    { mad_space_scene_opaque_mesh_sets_02_fields_1(mad_space_scene_mesh_materials_01_02, mad_space_scene_display_list_01_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_2(mad_space_scene_mesh_materials_02_02, mad_space_scene_display_list_02_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_3(mad_space_scene_mesh_materials_03_02, mad_space_scene_display_list_03_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_4(mad_space_scene_mesh_materials_04_02, mad_space_scene_display_list_04_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_5(mad_space_scene_mesh_materials_05_02, mad_space_scene_display_list_05_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_6(mad_space_scene_mesh_materials_06_02, mad_space_scene_display_list_06_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_7(mad_space_scene_mesh_materials_07_02, mad_space_scene_display_list_07_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_8(mad_space_scene_mesh_materials_08_02, mad_space_scene_display_list_08_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_9(mad_space_scene_mesh_materials_09_02, mad_space_scene_display_list_09_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_10(mad_space_scene_mesh_materials_10_02, mad_space_scene_display_list_10_02) },
    { mad_space_scene_opaque_mesh_sets_02_fields_11(mad_space_scene_mesh_materials_11_02, mad_space_scene_display_list_11_02) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_04[10] = {
ASSET_mad_space_scene_mesh_materials_04
};

Uint8 mad_space_scene_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04
};

GJS_MESHSET mad_space_scene_transparent_mesh_sets_02[1] = {
#include "assets/stg44D/mad_space_scene_transparent_mesh_sets_02.inc"
    { mad_space_scene_transparent_mesh_sets_02_fields_0(mad_space_scene_mesh_materials_04, mad_space_scene_display_list_04) },
};

GJS_MODEL mad_space_scene_model_02_01 = {
#include "assets/stg44D/mad_space_scene_model_02_01.inc"
    mad_space_scene_model_02_01_fields_0(mad_space_scene_vertex_components_02, NULL, mad_space_scene_opaque_mesh_sets_02, mad_space_scene_transparent_mesh_sets_02)
};

GJS_OBJECT mad_space_scene_object_03_01 = {
#include "assets/stg44D/mad_space_scene_object_03_01.inc"
    mad_space_scene_object_03_01_fields_0(&mad_space_scene_model_02_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_04[316] = {
ASSET_mad_space_scene_positions_04
};

Uint32 mad_space_scene_colors_01_03[316] = {
ASSET_mad_space_scene_colors_01_03
};

NJS_TEX mad_space_scene_uvs_02_03[530] = {
ASSET_mad_space_scene_uvs_02_03
};

GJS_ARRAY mad_space_scene_vertex_components_03[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_03.inc"
    { mad_space_scene_vertex_components_03_fields_0(mad_space_scene_positions_04) },
    { mad_space_scene_vertex_components_03_fields_1(mad_space_scene_colors_01_03) },
    { mad_space_scene_vertex_components_03_fields_2(mad_space_scene_uvs_02_03) },
    { mad_space_scene_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_05[10] = {
ASSET_mad_space_scene_mesh_materials_05
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_03[1] = {
ASSET_mad_space_scene_mesh_materials_01_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_03[1] = {
ASSET_mad_space_scene_mesh_materials_02_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_03[1] = {
ASSET_mad_space_scene_mesh_materials_03_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_03[1] = {
ASSET_mad_space_scene_mesh_materials_04_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_03[1] = {
ASSET_mad_space_scene_mesh_materials_05_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_03[2] = {
ASSET_mad_space_scene_mesh_materials_06_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_03[1] = {
ASSET_mad_space_scene_mesh_materials_07_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_08_03[1] = {
ASSET_mad_space_scene_mesh_materials_08_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_09_03[1] = {
ASSET_mad_space_scene_mesh_materials_09_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_10_03[1] = {
ASSET_mad_space_scene_mesh_materials_10_03
};

GJS_MATERIAL mad_space_scene_mesh_materials_11_03[1] = {
ASSET_mad_space_scene_mesh_materials_11_03
};

Uint8 mad_space_scene_display_list_05[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05
};

Uint8 mad_space_scene_display_list_01_03[544] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_03
};

Uint8 mad_space_scene_display_list_02_03[544] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_03
};

Uint8 mad_space_scene_display_list_03_03[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_03
};

Uint8 mad_space_scene_display_list_04_03[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_03
};

Uint8 mad_space_scene_display_list_05_03[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_03
};

Uint8 mad_space_scene_display_list_06_03[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_03
};

Uint8 mad_space_scene_display_list_07_03[320] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_03
};

Uint8 mad_space_scene_display_list_08_03[352] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_08_03
};

Uint8 mad_space_scene_display_list_09_03[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_09_03
};

Uint8 mad_space_scene_display_list_10_03[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_10_03
};

Uint8 mad_space_scene_display_list_11_03[672] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_11_03
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_03[12] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_03.inc"
    { mad_space_scene_opaque_mesh_sets_03_fields_0(mad_space_scene_mesh_materials_05, mad_space_scene_display_list_05) },
    { mad_space_scene_opaque_mesh_sets_03_fields_1(mad_space_scene_mesh_materials_01_03, mad_space_scene_display_list_01_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_2(mad_space_scene_mesh_materials_02_03, mad_space_scene_display_list_02_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_3(mad_space_scene_mesh_materials_03_03, mad_space_scene_display_list_03_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_4(mad_space_scene_mesh_materials_04_03, mad_space_scene_display_list_04_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_5(mad_space_scene_mesh_materials_05_03, mad_space_scene_display_list_05_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_6(mad_space_scene_mesh_materials_06_03, mad_space_scene_display_list_06_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_7(mad_space_scene_mesh_materials_07_03, mad_space_scene_display_list_07_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_8(mad_space_scene_mesh_materials_08_03, mad_space_scene_display_list_08_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_9(mad_space_scene_mesh_materials_09_03, mad_space_scene_display_list_09_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_10(mad_space_scene_mesh_materials_10_03, mad_space_scene_display_list_10_03) },
    { mad_space_scene_opaque_mesh_sets_03_fields_11(mad_space_scene_mesh_materials_11_03, mad_space_scene_display_list_11_03) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_06[10] = {
ASSET_mad_space_scene_mesh_materials_06
};

Uint8 mad_space_scene_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06
};

GJS_MESHSET mad_space_scene_transparent_mesh_sets_03[1] = {
#include "assets/stg44D/mad_space_scene_transparent_mesh_sets_03.inc"
    { mad_space_scene_transparent_mesh_sets_03_fields_0(mad_space_scene_mesh_materials_06, mad_space_scene_display_list_06) },
};

GJS_MODEL mad_space_scene_model_03_01 = {
#include "assets/stg44D/mad_space_scene_model_03_01.inc"
    mad_space_scene_model_03_01_fields_0(mad_space_scene_vertex_components_03, NULL, mad_space_scene_opaque_mesh_sets_03, mad_space_scene_transparent_mesh_sets_03)
};

GJS_OBJECT mad_space_scene_object_04_01 = {
#include "assets/stg44D/mad_space_scene_object_04_01.inc"
    mad_space_scene_object_04_01_fields_0(&mad_space_scene_model_03_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_05[324] = {
ASSET_mad_space_scene_positions_05
};

Uint32 mad_space_scene_colors_01_04[324] = {
ASSET_mad_space_scene_colors_01_04
};

NJS_TEX mad_space_scene_uvs_02_04[324] = {
ASSET_mad_space_scene_uvs_02_04
};

GJS_ARRAY mad_space_scene_vertex_components_04[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_04.inc"
    { mad_space_scene_vertex_components_04_fields_0(mad_space_scene_positions_05) },
    { mad_space_scene_vertex_components_04_fields_1(mad_space_scene_colors_01_04) },
    { mad_space_scene_vertex_components_04_fields_2(mad_space_scene_uvs_02_04) },
    { mad_space_scene_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_07[10] = {
ASSET_mad_space_scene_mesh_materials_07
};

Uint8 mad_space_scene_display_list_07[2944] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_04[1] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_04.inc"
    { mad_space_scene_opaque_mesh_sets_04_fields_0(mad_space_scene_mesh_materials_07, mad_space_scene_display_list_07) },
};

GJS_MODEL mad_space_scene_model_04_01 = {
#include "assets/stg44D/mad_space_scene_model_04_01.inc"
    mad_space_scene_model_04_01_fields_0(mad_space_scene_vertex_components_04, NULL, mad_space_scene_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT mad_space_scene_object_05_01 = {
#include "assets/stg44D/mad_space_scene_object_05_01.inc"
    mad_space_scene_object_05_01_fields_0(&mad_space_scene_model_04_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_06[55] = {
ASSET_mad_space_scene_positions_06
};

Uint32 mad_space_scene_colors_01_05[55] = {
ASSET_mad_space_scene_colors_01_05
};

NJS_TEX mad_space_scene_uvs_02_05[91] = {
ASSET_mad_space_scene_uvs_02_05
};

GJS_ARRAY mad_space_scene_vertex_components_05[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_05.inc"
    { mad_space_scene_vertex_components_05_fields_0(mad_space_scene_positions_06) },
    { mad_space_scene_vertex_components_05_fields_1(mad_space_scene_colors_01_05) },
    { mad_space_scene_vertex_components_05_fields_2(mad_space_scene_uvs_02_05) },
    { mad_space_scene_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_08[10] = {
ASSET_mad_space_scene_mesh_materials_08
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_04[1] = {
ASSET_mad_space_scene_mesh_materials_01_04
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_04[1] = {
ASSET_mad_space_scene_mesh_materials_02_04
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_04[1] = {
ASSET_mad_space_scene_mesh_materials_03_04
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_04[1] = {
ASSET_mad_space_scene_mesh_materials_04_04
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_08[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_08
};

Uint8 mad_space_scene_display_list_01_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_04
};

Uint8 mad_space_scene_display_list_02_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_04
};

Uint8 mad_space_scene_display_list_03_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_04
};

Uint8 mad_space_scene_display_list_04_04[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_04
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_05[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_05.inc"
    { mad_space_scene_opaque_mesh_sets_05_fields_0(mad_space_scene_mesh_materials_08, mad_space_scene_display_list_08) },
    { mad_space_scene_opaque_mesh_sets_05_fields_1(mad_space_scene_mesh_materials_01_04, mad_space_scene_display_list_01_04) },
    { mad_space_scene_opaque_mesh_sets_05_fields_2(mad_space_scene_mesh_materials_02_04, mad_space_scene_display_list_02_04) },
    { mad_space_scene_opaque_mesh_sets_05_fields_3(mad_space_scene_mesh_materials_03_04, mad_space_scene_display_list_03_04) },
    { mad_space_scene_opaque_mesh_sets_05_fields_4(mad_space_scene_mesh_materials_04_04, mad_space_scene_display_list_04_04) },
};

GJS_MODEL mad_space_scene_model_05_01 = {
#include "assets/stg44D/mad_space_scene_model_05_01.inc"
    mad_space_scene_model_05_01_fields_0(mad_space_scene_vertex_components_05, NULL, mad_space_scene_opaque_mesh_sets_05, NULL)
};

GJS_OBJECT mad_space_scene_object_06_01 = {
#include "assets/stg44D/mad_space_scene_object_06_01.inc"
    mad_space_scene_object_06_01_fields_0(&mad_space_scene_model_05_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_07[55] = {
ASSET_mad_space_scene_positions_07
};

Uint32 mad_space_scene_colors_01_06[55] = {
ASSET_mad_space_scene_colors_01_06
};

NJS_TEX mad_space_scene_uvs_02_06[91] = {
ASSET_mad_space_scene_uvs_02_06
};

GJS_ARRAY mad_space_scene_vertex_components_06[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_06.inc"
    { mad_space_scene_vertex_components_06_fields_0(mad_space_scene_positions_07) },
    { mad_space_scene_vertex_components_06_fields_1(mad_space_scene_colors_01_06) },
    { mad_space_scene_vertex_components_06_fields_2(mad_space_scene_uvs_02_06) },
    { mad_space_scene_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_09[10] = {
ASSET_mad_space_scene_mesh_materials_09
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_05[1] = {
ASSET_mad_space_scene_mesh_materials_01_05
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_05[1] = {
ASSET_mad_space_scene_mesh_materials_02_05
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_05[1] = {
ASSET_mad_space_scene_mesh_materials_03_05
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_05[1] = {
ASSET_mad_space_scene_mesh_materials_04_05
};

Uint8 mad_space_scene_display_list_09[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_09
};

Uint8 mad_space_scene_display_list_01_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_05
};

Uint8 mad_space_scene_display_list_02_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_05
};

Uint8 mad_space_scene_display_list_03_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_05
};

Uint8 mad_space_scene_display_list_04_05[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_05
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_06[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_06.inc"
    { mad_space_scene_opaque_mesh_sets_06_fields_0(mad_space_scene_mesh_materials_09, mad_space_scene_display_list_09) },
    { mad_space_scene_opaque_mesh_sets_06_fields_1(mad_space_scene_mesh_materials_01_05, mad_space_scene_display_list_01_05) },
    { mad_space_scene_opaque_mesh_sets_06_fields_2(mad_space_scene_mesh_materials_02_05, mad_space_scene_display_list_02_05) },
    { mad_space_scene_opaque_mesh_sets_06_fields_3(mad_space_scene_mesh_materials_03_05, mad_space_scene_display_list_03_05) },
    { mad_space_scene_opaque_mesh_sets_06_fields_4(mad_space_scene_mesh_materials_04_05, mad_space_scene_display_list_04_05) },
};

GJS_MODEL mad_space_scene_model_06_01 = {
#include "assets/stg44D/mad_space_scene_model_06_01.inc"
    mad_space_scene_model_06_01_fields_0(mad_space_scene_vertex_components_06, NULL, mad_space_scene_opaque_mesh_sets_06, NULL)
};

GJS_OBJECT mad_space_scene_object_07_01 = {
#include "assets/stg44D/mad_space_scene_object_07_01.inc"
    mad_space_scene_object_07_01_fields_0(&mad_space_scene_model_06_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_08[55] = {
ASSET_mad_space_scene_positions_08
};

Uint32 mad_space_scene_colors_01_07[55] = {
ASSET_mad_space_scene_colors_01_07
};

NJS_TEX mad_space_scene_uvs_02_07[91] = {
ASSET_mad_space_scene_uvs_02_07
};

GJS_ARRAY mad_space_scene_vertex_components_07[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_07.inc"
    { mad_space_scene_vertex_components_07_fields_0(mad_space_scene_positions_08) },
    { mad_space_scene_vertex_components_07_fields_1(mad_space_scene_colors_01_07) },
    { mad_space_scene_vertex_components_07_fields_2(mad_space_scene_uvs_02_07) },
    { mad_space_scene_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_10[10] = {
ASSET_mad_space_scene_mesh_materials_10
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_06[1] = {
ASSET_mad_space_scene_mesh_materials_01_06
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_06[1] = {
ASSET_mad_space_scene_mesh_materials_02_06
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_06[1] = {
ASSET_mad_space_scene_mesh_materials_03_06
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_06[1] = {
ASSET_mad_space_scene_mesh_materials_04_06
};

Uint8 mad_space_scene_display_list_10[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_10
};

Uint8 mad_space_scene_display_list_01_06[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_06
};

Uint8 mad_space_scene_display_list_02_06[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_06
};

Uint8 mad_space_scene_display_list_03_06[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_06
};

Uint8 mad_space_scene_display_list_04_06[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_06
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_07[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_07.inc"
    { mad_space_scene_opaque_mesh_sets_07_fields_0(mad_space_scene_mesh_materials_10, mad_space_scene_display_list_10) },
    { mad_space_scene_opaque_mesh_sets_07_fields_1(mad_space_scene_mesh_materials_01_06, mad_space_scene_display_list_01_06) },
    { mad_space_scene_opaque_mesh_sets_07_fields_2(mad_space_scene_mesh_materials_02_06, mad_space_scene_display_list_02_06) },
    { mad_space_scene_opaque_mesh_sets_07_fields_3(mad_space_scene_mesh_materials_03_06, mad_space_scene_display_list_03_06) },
    { mad_space_scene_opaque_mesh_sets_07_fields_4(mad_space_scene_mesh_materials_04_06, mad_space_scene_display_list_04_06) },
};

GJS_MODEL mad_space_scene_model_07_01 = {
#include "assets/stg44D/mad_space_scene_model_07_01.inc"
    mad_space_scene_model_07_01_fields_0(mad_space_scene_vertex_components_07, NULL, mad_space_scene_opaque_mesh_sets_07, NULL)
};

GJS_OBJECT mad_space_scene_object_08_01 = {
#include "assets/stg44D/mad_space_scene_object_08_01.inc"
    mad_space_scene_object_08_01_fields_0(&mad_space_scene_model_07_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_09[55] = {
ASSET_mad_space_scene_positions_09
};

Uint32 mad_space_scene_colors_01_08[55] = {
ASSET_mad_space_scene_colors_01_08
};

NJS_TEX mad_space_scene_uvs_02_08[91] = {
ASSET_mad_space_scene_uvs_02_08
};

GJS_ARRAY mad_space_scene_vertex_components_08[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_08.inc"
    { mad_space_scene_vertex_components_08_fields_0(mad_space_scene_positions_09) },
    { mad_space_scene_vertex_components_08_fields_1(mad_space_scene_colors_01_08) },
    { mad_space_scene_vertex_components_08_fields_2(mad_space_scene_uvs_02_08) },
    { mad_space_scene_vertex_components_08_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_11[10] = {
ASSET_mad_space_scene_mesh_materials_11
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_07[1] = {
ASSET_mad_space_scene_mesh_materials_01_07
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_07[1] = {
ASSET_mad_space_scene_mesh_materials_02_07
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_07[1] = {
ASSET_mad_space_scene_mesh_materials_03_07
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_07[1] = {
ASSET_mad_space_scene_mesh_materials_04_07
};

Uint8 mad_space_scene_display_list_11[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_11
};

Uint8 mad_space_scene_display_list_01_07[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_07
};

Uint8 mad_space_scene_display_list_02_07[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_07
};

Uint8 mad_space_scene_display_list_03_07[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_07
};

Uint8 mad_space_scene_display_list_04_07[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_07
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_08[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_08.inc"
    { mad_space_scene_opaque_mesh_sets_08_fields_0(mad_space_scene_mesh_materials_11, mad_space_scene_display_list_11) },
    { mad_space_scene_opaque_mesh_sets_08_fields_1(mad_space_scene_mesh_materials_01_07, mad_space_scene_display_list_01_07) },
    { mad_space_scene_opaque_mesh_sets_08_fields_2(mad_space_scene_mesh_materials_02_07, mad_space_scene_display_list_02_07) },
    { mad_space_scene_opaque_mesh_sets_08_fields_3(mad_space_scene_mesh_materials_03_07, mad_space_scene_display_list_03_07) },
    { mad_space_scene_opaque_mesh_sets_08_fields_4(mad_space_scene_mesh_materials_04_07, mad_space_scene_display_list_04_07) },
};

GJS_MODEL mad_space_scene_model_08_01 = {
#include "assets/stg44D/mad_space_scene_model_08_01.inc"
    mad_space_scene_model_08_01_fields_0(mad_space_scene_vertex_components_08, NULL, mad_space_scene_opaque_mesh_sets_08, NULL)
};

GJS_OBJECT mad_space_scene_object_09_01 = {
#include "assets/stg44D/mad_space_scene_object_09_01.inc"
    mad_space_scene_object_09_01_fields_0(&mad_space_scene_model_08_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_10[55] = {
ASSET_mad_space_scene_positions_10
};

Uint32 mad_space_scene_colors_01_09[55] = {
ASSET_mad_space_scene_colors_01_09
};

NJS_TEX mad_space_scene_uvs_02_09[91] = {
ASSET_mad_space_scene_uvs_02_09
};

GJS_ARRAY mad_space_scene_vertex_components_09[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_09.inc"
    { mad_space_scene_vertex_components_09_fields_0(mad_space_scene_positions_10) },
    { mad_space_scene_vertex_components_09_fields_1(mad_space_scene_colors_01_09) },
    { mad_space_scene_vertex_components_09_fields_2(mad_space_scene_uvs_02_09) },
    { mad_space_scene_vertex_components_09_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_12[10] = {
ASSET_mad_space_scene_mesh_materials_12
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_08[1] = {
ASSET_mad_space_scene_mesh_materials_01_08
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_08[1] = {
ASSET_mad_space_scene_mesh_materials_02_08
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_08[1] = {
ASSET_mad_space_scene_mesh_materials_03_08
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_08[1] = {
ASSET_mad_space_scene_mesh_materials_04_08
};

Uint8 mad_space_scene_display_list_12[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_12
};

Uint8 mad_space_scene_display_list_01_08[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_08
};

Uint8 mad_space_scene_display_list_02_08[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_08
};

Uint8 mad_space_scene_display_list_03_08[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_08
};

Uint8 mad_space_scene_display_list_04_08[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_08
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_09[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_09.inc"
    { mad_space_scene_opaque_mesh_sets_09_fields_0(mad_space_scene_mesh_materials_12, mad_space_scene_display_list_12) },
    { mad_space_scene_opaque_mesh_sets_09_fields_1(mad_space_scene_mesh_materials_01_08, mad_space_scene_display_list_01_08) },
    { mad_space_scene_opaque_mesh_sets_09_fields_2(mad_space_scene_mesh_materials_02_08, mad_space_scene_display_list_02_08) },
    { mad_space_scene_opaque_mesh_sets_09_fields_3(mad_space_scene_mesh_materials_03_08, mad_space_scene_display_list_03_08) },
    { mad_space_scene_opaque_mesh_sets_09_fields_4(mad_space_scene_mesh_materials_04_08, mad_space_scene_display_list_04_08) },
};

GJS_MODEL mad_space_scene_model_09_01 = {
#include "assets/stg44D/mad_space_scene_model_09_01.inc"
    mad_space_scene_model_09_01_fields_0(mad_space_scene_vertex_components_09, NULL, mad_space_scene_opaque_mesh_sets_09, NULL)
};

GJS_OBJECT mad_space_scene_object_10_01 = {
#include "assets/stg44D/mad_space_scene_object_10_01.inc"
    mad_space_scene_object_10_01_fields_0(&mad_space_scene_model_09_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_11[55] = {
ASSET_mad_space_scene_positions_11
};

Uint32 mad_space_scene_colors_01_10[55] = {
ASSET_mad_space_scene_colors_01_10
};

NJS_TEX mad_space_scene_uvs_02_10[91] = {
ASSET_mad_space_scene_uvs_02_10
};

GJS_ARRAY mad_space_scene_vertex_components_10[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_10.inc"
    { mad_space_scene_vertex_components_10_fields_0(mad_space_scene_positions_11) },
    { mad_space_scene_vertex_components_10_fields_1(mad_space_scene_colors_01_10) },
    { mad_space_scene_vertex_components_10_fields_2(mad_space_scene_uvs_02_10) },
    { mad_space_scene_vertex_components_10_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_13[10] = {
ASSET_mad_space_scene_mesh_materials_13
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_09[1] = {
ASSET_mad_space_scene_mesh_materials_01_09
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_09[1] = {
ASSET_mad_space_scene_mesh_materials_02_09
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_09[1] = {
ASSET_mad_space_scene_mesh_materials_03_09
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_09[1] = {
ASSET_mad_space_scene_mesh_materials_04_09
};

Uint8 mad_space_scene_display_list_13[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_13
};

Uint8 mad_space_scene_display_list_01_09[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_09
};

Uint8 mad_space_scene_display_list_02_09[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_09
};

Uint8 mad_space_scene_display_list_03_09[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_09
};

Uint8 mad_space_scene_display_list_04_09[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_09
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_10[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_10.inc"
    { mad_space_scene_opaque_mesh_sets_10_fields_0(mad_space_scene_mesh_materials_13, mad_space_scene_display_list_13) },
    { mad_space_scene_opaque_mesh_sets_10_fields_1(mad_space_scene_mesh_materials_01_09, mad_space_scene_display_list_01_09) },
    { mad_space_scene_opaque_mesh_sets_10_fields_2(mad_space_scene_mesh_materials_02_09, mad_space_scene_display_list_02_09) },
    { mad_space_scene_opaque_mesh_sets_10_fields_3(mad_space_scene_mesh_materials_03_09, mad_space_scene_display_list_03_09) },
    { mad_space_scene_opaque_mesh_sets_10_fields_4(mad_space_scene_mesh_materials_04_09, mad_space_scene_display_list_04_09) },
};

GJS_MODEL mad_space_scene_model_10_01 = {
#include "assets/stg44D/mad_space_scene_model_10_01.inc"
    mad_space_scene_model_10_01_fields_0(mad_space_scene_vertex_components_10, NULL, mad_space_scene_opaque_mesh_sets_10, NULL)
};

GJS_OBJECT mad_space_scene_object_11_01 = {
#include "assets/stg44D/mad_space_scene_object_11_01.inc"
    mad_space_scene_object_11_01_fields_0(&mad_space_scene_model_10_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_12[55] = {
ASSET_mad_space_scene_positions_12
};

Uint32 mad_space_scene_colors_01_11[55] = {
ASSET_mad_space_scene_colors_01_11
};

NJS_TEX mad_space_scene_uvs_02_11[91] = {
ASSET_mad_space_scene_uvs_02_11
};

GJS_ARRAY mad_space_scene_vertex_components_11[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_11.inc"
    { mad_space_scene_vertex_components_11_fields_0(mad_space_scene_positions_12) },
    { mad_space_scene_vertex_components_11_fields_1(mad_space_scene_colors_01_11) },
    { mad_space_scene_vertex_components_11_fields_2(mad_space_scene_uvs_02_11) },
    { mad_space_scene_vertex_components_11_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_14[10] = {
ASSET_mad_space_scene_mesh_materials_14
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_10[1] = {
ASSET_mad_space_scene_mesh_materials_01_10
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_10[1] = {
ASSET_mad_space_scene_mesh_materials_02_10
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_10[1] = {
ASSET_mad_space_scene_mesh_materials_03_10
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_10[1] = {
ASSET_mad_space_scene_mesh_materials_04_10
};

Uint8 mad_space_scene_display_list_14[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_14
};

Uint8 mad_space_scene_display_list_01_10[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_10
};

Uint8 mad_space_scene_display_list_02_10[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_10
};

Uint8 mad_space_scene_display_list_03_10[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_10
};

Uint8 mad_space_scene_display_list_04_10[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_10
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_11[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_11.inc"
    { mad_space_scene_opaque_mesh_sets_11_fields_0(mad_space_scene_mesh_materials_14, mad_space_scene_display_list_14) },
    { mad_space_scene_opaque_mesh_sets_11_fields_1(mad_space_scene_mesh_materials_01_10, mad_space_scene_display_list_01_10) },
    { mad_space_scene_opaque_mesh_sets_11_fields_2(mad_space_scene_mesh_materials_02_10, mad_space_scene_display_list_02_10) },
    { mad_space_scene_opaque_mesh_sets_11_fields_3(mad_space_scene_mesh_materials_03_10, mad_space_scene_display_list_03_10) },
    { mad_space_scene_opaque_mesh_sets_11_fields_4(mad_space_scene_mesh_materials_04_10, mad_space_scene_display_list_04_10) },
};

GJS_MODEL mad_space_scene_model_11_01 = {
#include "assets/stg44D/mad_space_scene_model_11_01.inc"
    mad_space_scene_model_11_01_fields_0(mad_space_scene_vertex_components_11, NULL, mad_space_scene_opaque_mesh_sets_11, NULL)
};

GJS_OBJECT mad_space_scene_object_12_01 = {
#include "assets/stg44D/mad_space_scene_object_12_01.inc"
    mad_space_scene_object_12_01_fields_0(&mad_space_scene_model_11_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_13[55] = {
ASSET_mad_space_scene_positions_13
};

Uint32 mad_space_scene_colors_01_12[55] = {
ASSET_mad_space_scene_colors_01_12
};

NJS_TEX mad_space_scene_uvs_02_12[91] = {
ASSET_mad_space_scene_uvs_02_12
};

GJS_ARRAY mad_space_scene_vertex_components_12[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_12.inc"
    { mad_space_scene_vertex_components_12_fields_0(mad_space_scene_positions_13) },
    { mad_space_scene_vertex_components_12_fields_1(mad_space_scene_colors_01_12) },
    { mad_space_scene_vertex_components_12_fields_2(mad_space_scene_uvs_02_12) },
    { mad_space_scene_vertex_components_12_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_15[10] = {
ASSET_mad_space_scene_mesh_materials_15
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_11[1] = {
ASSET_mad_space_scene_mesh_materials_01_11
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_11[1] = {
ASSET_mad_space_scene_mesh_materials_02_11
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_11[1] = {
ASSET_mad_space_scene_mesh_materials_03_11
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_11[1] = {
ASSET_mad_space_scene_mesh_materials_04_11
};

Uint8 mad_space_scene_display_list_15[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_15
};

Uint8 mad_space_scene_display_list_01_11[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_11
};

Uint8 mad_space_scene_display_list_02_11[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_11
};

Uint8 mad_space_scene_display_list_03_11[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_11
};

Uint8 mad_space_scene_display_list_04_11[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_11
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_12[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_12.inc"
    { mad_space_scene_opaque_mesh_sets_12_fields_0(mad_space_scene_mesh_materials_15, mad_space_scene_display_list_15) },
    { mad_space_scene_opaque_mesh_sets_12_fields_1(mad_space_scene_mesh_materials_01_11, mad_space_scene_display_list_01_11) },
    { mad_space_scene_opaque_mesh_sets_12_fields_2(mad_space_scene_mesh_materials_02_11, mad_space_scene_display_list_02_11) },
    { mad_space_scene_opaque_mesh_sets_12_fields_3(mad_space_scene_mesh_materials_03_11, mad_space_scene_display_list_03_11) },
    { mad_space_scene_opaque_mesh_sets_12_fields_4(mad_space_scene_mesh_materials_04_11, mad_space_scene_display_list_04_11) },
};

GJS_MODEL mad_space_scene_model_12_01 = {
#include "assets/stg44D/mad_space_scene_model_12_01.inc"
    mad_space_scene_model_12_01_fields_0(mad_space_scene_vertex_components_12, NULL, mad_space_scene_opaque_mesh_sets_12, NULL)
};

GJS_OBJECT mad_space_scene_object_13_01 = {
#include "assets/stg44D/mad_space_scene_object_13_01.inc"
    mad_space_scene_object_13_01_fields_0(&mad_space_scene_model_12_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_14[74] = {
ASSET_mad_space_scene_positions_14
};

Uint32 mad_space_scene_colors_01_13[74] = {
ASSET_mad_space_scene_colors_01_13
};

NJS_TEX mad_space_scene_uvs_02_13[116] = {
ASSET_mad_space_scene_uvs_02_13
};

GJS_ARRAY mad_space_scene_vertex_components_13[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_13.inc"
    { mad_space_scene_vertex_components_13_fields_0(mad_space_scene_positions_14) },
    { mad_space_scene_vertex_components_13_fields_1(mad_space_scene_colors_01_13) },
    { mad_space_scene_vertex_components_13_fields_2(mad_space_scene_uvs_02_13) },
    { mad_space_scene_vertex_components_13_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_16[10] = {
ASSET_mad_space_scene_mesh_materials_16
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_12[1] = {
ASSET_mad_space_scene_mesh_materials_01_12
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_12[1] = {
ASSET_mad_space_scene_mesh_materials_03_12
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_12[1] = {
ASSET_mad_space_scene_mesh_materials_04_12
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_04[1] = {
ASSET_mad_space_scene_mesh_materials_06_04
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_04[1] = {
ASSET_mad_space_scene_mesh_materials_07_04
};

Uint8 mad_space_scene_display_list_16[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_16
};

Uint8 mad_space_scene_display_list_01_12[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_12
};

Uint8 mad_space_scene_display_list_02_12[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_12
};

Uint8 mad_space_scene_display_list_03_12[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_12
};

Uint8 mad_space_scene_display_list_04_12[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_12
};

Uint8 mad_space_scene_display_list_05_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_04
};

Uint8 mad_space_scene_display_list_06_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_04
};

Uint8 mad_space_scene_display_list_07_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_04
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_13[8] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_13.inc"
    { mad_space_scene_opaque_mesh_sets_13_fields_0(mad_space_scene_mesh_materials_16, mad_space_scene_display_list_16) },
    { mad_space_scene_opaque_mesh_sets_13_fields_1(mad_space_scene_mesh_materials_01_12, mad_space_scene_display_list_01_12) },
    { mad_space_scene_opaque_mesh_sets_13_fields_2(NULL, mad_space_scene_display_list_02_12) },
    { mad_space_scene_opaque_mesh_sets_13_fields_3(mad_space_scene_mesh_materials_03_12, mad_space_scene_display_list_03_12) },
    { mad_space_scene_opaque_mesh_sets_13_fields_4(mad_space_scene_mesh_materials_04_12, mad_space_scene_display_list_04_12) },
    { mad_space_scene_opaque_mesh_sets_13_fields_5(NULL, mad_space_scene_display_list_05_04) },
    { mad_space_scene_opaque_mesh_sets_13_fields_6(mad_space_scene_mesh_materials_06_04, mad_space_scene_display_list_06_04) },
    { mad_space_scene_opaque_mesh_sets_13_fields_7(mad_space_scene_mesh_materials_07_04, mad_space_scene_display_list_07_04) },
};

GJS_MODEL mad_space_scene_model_13_01 = {
#include "assets/stg44D/mad_space_scene_model_13_01.inc"
    mad_space_scene_model_13_01_fields_0(mad_space_scene_vertex_components_13, NULL, mad_space_scene_opaque_mesh_sets_13, NULL)
};

GJS_OBJECT mad_space_scene_object_14_01 = {
#include "assets/stg44D/mad_space_scene_object_14_01.inc"
    mad_space_scene_object_14_01_fields_0(&mad_space_scene_model_13_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_15[84] = {
ASSET_mad_space_scene_positions_15
};

Uint32 mad_space_scene_colors_01_14[84] = {
ASSET_mad_space_scene_colors_01_14
};

NJS_TEX mad_space_scene_uvs_02_14[148] = {
ASSET_mad_space_scene_uvs_02_14
};

GJS_ARRAY mad_space_scene_vertex_components_14[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_14.inc"
    { mad_space_scene_vertex_components_14_fields_0(mad_space_scene_positions_15) },
    { mad_space_scene_vertex_components_14_fields_1(mad_space_scene_colors_01_14) },
    { mad_space_scene_vertex_components_14_fields_2(mad_space_scene_uvs_02_14) },
    { mad_space_scene_vertex_components_14_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_17[10] = {
ASSET_mad_space_scene_mesh_materials_17
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_13[1] = {
ASSET_mad_space_scene_mesh_materials_01_13
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_12[1] = {
ASSET_mad_space_scene_mesh_materials_02_12
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_13[1] = {
ASSET_mad_space_scene_mesh_materials_03_13
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_13[1] = {
ASSET_mad_space_scene_mesh_materials_04_13
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_04[1] = {
ASSET_mad_space_scene_mesh_materials_05_04
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_05[1] = {
ASSET_mad_space_scene_mesh_materials_06_05
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_05[1] = {
ASSET_mad_space_scene_mesh_materials_07_05
};

GJS_MATERIAL mad_space_scene_mesh_materials_08_04[1] = {
ASSET_mad_space_scene_mesh_materials_08_04
};

GJS_MATERIAL mad_space_scene_mesh_materials_09_04[1] = {
ASSET_mad_space_scene_mesh_materials_09_04
};

GJS_MATERIAL mad_space_scene_mesh_materials_10_04[1] = {
ASSET_mad_space_scene_mesh_materials_10_04
};

Uint8 mad_space_scene_display_list_17[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_17
};

Uint8 mad_space_scene_display_list_01_13[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_13
};

Uint8 mad_space_scene_display_list_02_13[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_13
};

Uint8 mad_space_scene_display_list_03_13[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_13
};

Uint8 mad_space_scene_display_list_04_13[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_13
};

Uint8 mad_space_scene_display_list_05_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_05
};

Uint8 mad_space_scene_display_list_06_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_05
};

Uint8 mad_space_scene_display_list_07_05[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_05
};

Uint8 mad_space_scene_display_list_08_04[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_08_04
};

Uint8 mad_space_scene_display_list_09_04[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_09_04
};

Uint8 mad_space_scene_display_list_10_04[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_10_04
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_14[11] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_14.inc"
    { mad_space_scene_opaque_mesh_sets_14_fields_0(mad_space_scene_mesh_materials_17, mad_space_scene_display_list_17) },
    { mad_space_scene_opaque_mesh_sets_14_fields_1(mad_space_scene_mesh_materials_01_13, mad_space_scene_display_list_01_13) },
    { mad_space_scene_opaque_mesh_sets_14_fields_2(mad_space_scene_mesh_materials_02_12, mad_space_scene_display_list_02_13) },
    { mad_space_scene_opaque_mesh_sets_14_fields_3(mad_space_scene_mesh_materials_03_13, mad_space_scene_display_list_03_13) },
    { mad_space_scene_opaque_mesh_sets_14_fields_4(mad_space_scene_mesh_materials_04_13, mad_space_scene_display_list_04_13) },
    { mad_space_scene_opaque_mesh_sets_14_fields_5(mad_space_scene_mesh_materials_05_04, mad_space_scene_display_list_05_05) },
    { mad_space_scene_opaque_mesh_sets_14_fields_6(mad_space_scene_mesh_materials_06_05, mad_space_scene_display_list_06_05) },
    { mad_space_scene_opaque_mesh_sets_14_fields_7(mad_space_scene_mesh_materials_07_05, mad_space_scene_display_list_07_05) },
    { mad_space_scene_opaque_mesh_sets_14_fields_8(mad_space_scene_mesh_materials_08_04, mad_space_scene_display_list_08_04) },
    { mad_space_scene_opaque_mesh_sets_14_fields_9(mad_space_scene_mesh_materials_09_04, mad_space_scene_display_list_09_04) },
    { mad_space_scene_opaque_mesh_sets_14_fields_10(mad_space_scene_mesh_materials_10_04, mad_space_scene_display_list_10_04) },
};

GJS_MODEL mad_space_scene_model_15_01 = {
#include "assets/stg44D/mad_space_scene_model_15_01.inc"
    mad_space_scene_model_15_01_fields_0(mad_space_scene_vertex_components_14, NULL, mad_space_scene_opaque_mesh_sets_14, NULL)
};

GJS_OBJECT mad_space_scene_object_15_01 = {
#include "assets/stg44D/mad_space_scene_object_15_01.inc"
    mad_space_scene_object_15_01_fields_0(&mad_space_scene_model_15_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_16[24] = {
ASSET_mad_space_scene_positions_16
};

Uint32 mad_space_scene_colors_01_15[24] = {
ASSET_mad_space_scene_colors_01_15
};

NJS_TEX mad_space_scene_uvs_02_15[40] = {
ASSET_mad_space_scene_uvs_02_15
};

GJS_ARRAY mad_space_scene_vertex_components_15[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_15.inc"
    { mad_space_scene_vertex_components_15_fields_0(mad_space_scene_positions_16) },
    { mad_space_scene_vertex_components_15_fields_1(mad_space_scene_colors_01_15) },
    { mad_space_scene_vertex_components_15_fields_2(mad_space_scene_uvs_02_15) },
    { mad_space_scene_vertex_components_15_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_18[10] = {
ASSET_mad_space_scene_mesh_materials_18
};

Uint8 mad_space_scene_display_list_18[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_18
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_15[1] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_15.inc"
    { mad_space_scene_opaque_mesh_sets_15_fields_0(mad_space_scene_mesh_materials_18, mad_space_scene_display_list_18) },
};

GJS_MODEL mad_space_scene_model_14_01 = {
#include "assets/stg44D/mad_space_scene_model_14_01.inc"
    mad_space_scene_model_14_01_fields_0(mad_space_scene_vertex_components_15, NULL, mad_space_scene_opaque_mesh_sets_15, NULL)
};

GJS_OBJECT mad_space_scene_object_16_01 = {
#include "assets/stg44D/mad_space_scene_object_16_01.inc"
    mad_space_scene_object_16_01_fields_0(&mad_space_scene_model_14_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_17[9] = {
ASSET_mad_space_scene_positions_17
};

Uint32 mad_space_scene_colors_01_16[9] = {
ASSET_mad_space_scene_colors_01_16
};

NJS_TEX mad_space_scene_uvs_02_16[11] = {
ASSET_mad_space_scene_uvs_02_16
};

GJS_ARRAY mad_space_scene_vertex_components_16[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_16.inc"
    { mad_space_scene_vertex_components_16_fields_0(mad_space_scene_positions_17) },
    { mad_space_scene_vertex_components_16_fields_1(mad_space_scene_colors_01_16) },
    { mad_space_scene_vertex_components_16_fields_2(mad_space_scene_uvs_02_16) },
    { mad_space_scene_vertex_components_16_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_19[10] = {
ASSET_mad_space_scene_mesh_materials_19
};

Uint8 mad_space_scene_display_list_19[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_19
};

GJS_MESHSET mad_space_scene_transparent_mesh_sets_04[1] = {
#include "assets/stg44D/mad_space_scene_transparent_mesh_sets_04.inc"
    { mad_space_scene_transparent_mesh_sets_04_fields_0(mad_space_scene_mesh_materials_19, mad_space_scene_display_list_19) },
};

GJS_MODEL mad_space_scene_model_17_01 = {
#include "assets/stg44D/mad_space_scene_model_17_01.inc"
    mad_space_scene_model_17_01_fields_0(mad_space_scene_vertex_components_16, NULL, NULL, mad_space_scene_transparent_mesh_sets_04)
};

GJS_OBJECT mad_space_scene_object_17_01 = {
#include "assets/stg44D/mad_space_scene_object_17_01.inc"
    mad_space_scene_object_17_01_fields_0(&mad_space_scene_model_17_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_18[30] = {
ASSET_mad_space_scene_positions_18
};

Uint32 mad_space_scene_colors_01_17[30] = {
ASSET_mad_space_scene_colors_01_17
};

NJS_TEX mad_space_scene_uvs_02_17[62] = {
ASSET_mad_space_scene_uvs_02_17
};

GJS_ARRAY mad_space_scene_vertex_components_17[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_17.inc"
    { mad_space_scene_vertex_components_17_fields_0(mad_space_scene_positions_18) },
    { mad_space_scene_vertex_components_17_fields_1(mad_space_scene_colors_01_17) },
    { mad_space_scene_vertex_components_17_fields_2(mad_space_scene_uvs_02_17) },
    { mad_space_scene_vertex_components_17_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_20[10] = {
ASSET_mad_space_scene_mesh_materials_20
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_14[1] = {
ASSET_mad_space_scene_mesh_materials_01_14
};

Uint8 mad_space_scene_display_list_20[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_20
};

Uint8 mad_space_scene_display_list_01_14[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_14
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_16[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_16.inc"
    { mad_space_scene_opaque_mesh_sets_16_fields_0(mad_space_scene_mesh_materials_20, mad_space_scene_display_list_20) },
    { mad_space_scene_opaque_mesh_sets_16_fields_1(mad_space_scene_mesh_materials_01_14, mad_space_scene_display_list_01_14) },
};

GJS_MODEL mad_space_scene_model_15_02 = {
#include "assets/stg44D/mad_space_scene_model_15_02.inc"
    mad_space_scene_model_15_02_fields_0(mad_space_scene_vertex_components_17, NULL, mad_space_scene_opaque_mesh_sets_16, NULL)
};

GJS_OBJECT mad_space_scene_object_18_01 = {
#include "assets/stg44D/mad_space_scene_object_18_01.inc"
    mad_space_scene_object_18_01_fields_0(&mad_space_scene_model_15_02, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_19[15] = {
ASSET_mad_space_scene_positions_19
};

Uint32 mad_space_scene_colors_01_18[15] = {
ASSET_mad_space_scene_colors_01_18
};

NJS_TEX mad_space_scene_uvs_02_18[17] = {
ASSET_mad_space_scene_uvs_02_18
};

GJS_ARRAY mad_space_scene_vertex_components_18[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_18.inc"
    { mad_space_scene_vertex_components_18_fields_0(mad_space_scene_positions_19) },
    { mad_space_scene_vertex_components_18_fields_1(mad_space_scene_colors_01_18) },
    { mad_space_scene_vertex_components_18_fields_2(mad_space_scene_uvs_02_18) },
    { mad_space_scene_vertex_components_18_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_21[10] = {
ASSET_mad_space_scene_mesh_materials_21
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_15[1] = {
ASSET_mad_space_scene_mesh_materials_01_15
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_13[1] = {
ASSET_mad_space_scene_mesh_materials_02_13
};

Uint8 mad_space_scene_display_list_21[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_21
};

Uint8 mad_space_scene_display_list_01_15[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_15
};

Uint8 mad_space_scene_display_list_02_14[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_14
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_17[3] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_17.inc"
    { mad_space_scene_opaque_mesh_sets_17_fields_0(mad_space_scene_mesh_materials_21, mad_space_scene_display_list_21) },
    { mad_space_scene_opaque_mesh_sets_17_fields_1(mad_space_scene_mesh_materials_01_15, mad_space_scene_display_list_01_15) },
    { mad_space_scene_opaque_mesh_sets_17_fields_2(mad_space_scene_mesh_materials_02_13, mad_space_scene_display_list_02_14) },
};

GJS_MODEL mad_space_scene_model_19 = {
#include "assets/stg44D/mad_space_scene_model_19.inc"
    mad_space_scene_model_19_fields_0(mad_space_scene_vertex_components_18, NULL, mad_space_scene_opaque_mesh_sets_17, NULL)
};

GJS_OBJECT mad_space_scene_object_19_01 = {
#include "assets/stg44D/mad_space_scene_object_19_01.inc"
    mad_space_scene_object_19_01_fields_0(&mad_space_scene_model_19, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_20[77] = {
ASSET_mad_space_scene_positions_20
};

Uint32 mad_space_scene_colors_01_19[77] = {
ASSET_mad_space_scene_colors_01_19
};

NJS_TEX mad_space_scene_uvs_02_19[148] = {
ASSET_mad_space_scene_uvs_02_19
};

GJS_ARRAY mad_space_scene_vertex_components_19[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_19.inc"
    { mad_space_scene_vertex_components_19_fields_0(mad_space_scene_positions_20) },
    { mad_space_scene_vertex_components_19_fields_1(mad_space_scene_colors_01_19) },
    { mad_space_scene_vertex_components_19_fields_2(mad_space_scene_uvs_02_19) },
    { mad_space_scene_vertex_components_19_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_22[10] = {
ASSET_mad_space_scene_mesh_materials_22
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_16[1] = {
ASSET_mad_space_scene_mesh_materials_01_16
};

Uint8 mad_space_scene_display_list_22[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_22
};

Uint8 mad_space_scene_display_list_01_16[352] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_16
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_18[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_18.inc"
    { mad_space_scene_opaque_mesh_sets_18_fields_0(mad_space_scene_mesh_materials_22, mad_space_scene_display_list_22) },
    { mad_space_scene_opaque_mesh_sets_18_fields_1(mad_space_scene_mesh_materials_01_16, mad_space_scene_display_list_01_16) },
};

GJS_MODEL mad_space_scene_model_16_01 = {
#include "assets/stg44D/mad_space_scene_model_16_01.inc"
    mad_space_scene_model_16_01_fields_0(mad_space_scene_vertex_components_19, NULL, mad_space_scene_opaque_mesh_sets_18, NULL)
};

GJS_OBJECT mad_space_scene_object_20_01 = {
#include "assets/stg44D/mad_space_scene_object_20_01.inc"
    mad_space_scene_object_20_01_fields_0(&mad_space_scene_model_16_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_21[50] = {
ASSET_mad_space_scene_positions_21
};

Uint32 mad_space_scene_colors_01_20[50] = {
ASSET_mad_space_scene_colors_01_20
};

NJS_TEX mad_space_scene_uvs_02_20[84] = {
ASSET_mad_space_scene_uvs_02_20
};

GJS_ARRAY mad_space_scene_vertex_components_20[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_20.inc"
    { mad_space_scene_vertex_components_20_fields_0(mad_space_scene_positions_21) },
    { mad_space_scene_vertex_components_20_fields_1(mad_space_scene_colors_01_20) },
    { mad_space_scene_vertex_components_20_fields_2(mad_space_scene_uvs_02_20) },
    { mad_space_scene_vertex_components_20_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_23[10] = {
ASSET_mad_space_scene_mesh_materials_23
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_17[1] = {
ASSET_mad_space_scene_mesh_materials_01_17
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_14[1] = {
ASSET_mad_space_scene_mesh_materials_02_14
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_14[1] = {
ASSET_mad_space_scene_mesh_materials_03_14
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_14[1] = {
ASSET_mad_space_scene_mesh_materials_04_14
};

Uint8 mad_space_scene_display_list_23[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_23
};

Uint8 mad_space_scene_display_list_01_17[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_17
};

Uint8 mad_space_scene_display_list_02_15[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_15
};

Uint8 mad_space_scene_display_list_03_14[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_14
};

Uint8 mad_space_scene_display_list_04_14[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_14
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_19[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_19.inc"
    { mad_space_scene_opaque_mesh_sets_19_fields_0(mad_space_scene_mesh_materials_23, mad_space_scene_display_list_23) },
    { mad_space_scene_opaque_mesh_sets_19_fields_1(mad_space_scene_mesh_materials_01_17, mad_space_scene_display_list_01_17) },
    { mad_space_scene_opaque_mesh_sets_19_fields_2(mad_space_scene_mesh_materials_02_14, mad_space_scene_display_list_02_15) },
    { mad_space_scene_opaque_mesh_sets_19_fields_3(mad_space_scene_mesh_materials_03_14, mad_space_scene_display_list_03_14) },
    { mad_space_scene_opaque_mesh_sets_19_fields_4(mad_space_scene_mesh_materials_04_14, mad_space_scene_display_list_04_14) },
};

GJS_MODEL mad_space_scene_model_17_02 = {
#include "assets/stg44D/mad_space_scene_model_17_02.inc"
    mad_space_scene_model_17_02_fields_0(mad_space_scene_vertex_components_20, NULL, mad_space_scene_opaque_mesh_sets_19, NULL)
};

GJS_OBJECT mad_space_scene_object_21_01 = {
#include "assets/stg44D/mad_space_scene_object_21_01.inc"
    mad_space_scene_object_21_01_fields_0(&mad_space_scene_model_17_02, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_22[25] = {
ASSET_mad_space_scene_positions_22
};

Uint32 mad_space_scene_colors_01_21[25] = {
ASSET_mad_space_scene_colors_01_21
};

NJS_TEX mad_space_scene_uvs_02_21[25] = {
ASSET_mad_space_scene_uvs_02_21
};

GJS_ARRAY mad_space_scene_vertex_components_21[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_21.inc"
    { mad_space_scene_vertex_components_21_fields_0(mad_space_scene_positions_22) },
    { mad_space_scene_vertex_components_21_fields_1(mad_space_scene_colors_01_21) },
    { mad_space_scene_vertex_components_21_fields_2(mad_space_scene_uvs_02_21) },
    { mad_space_scene_vertex_components_21_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_24[10] = {
ASSET_mad_space_scene_mesh_materials_24
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_18[1] = {
ASSET_mad_space_scene_mesh_materials_01_18
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_15[1] = {
ASSET_mad_space_scene_mesh_materials_02_15
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_15[1] = {
ASSET_mad_space_scene_mesh_materials_03_15
};

Uint8 mad_space_scene_display_list_24[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_24
};

Uint8 mad_space_scene_display_list_01_18[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_18
};

Uint8 mad_space_scene_display_list_02_16[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_16
};

Uint8 mad_space_scene_display_list_03_15[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_15
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_20[4] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_20.inc"
    { mad_space_scene_opaque_mesh_sets_20_fields_0(mad_space_scene_mesh_materials_24, mad_space_scene_display_list_24) },
    { mad_space_scene_opaque_mesh_sets_20_fields_1(mad_space_scene_mesh_materials_01_18, mad_space_scene_display_list_01_18) },
    { mad_space_scene_opaque_mesh_sets_20_fields_2(mad_space_scene_mesh_materials_02_15, mad_space_scene_display_list_02_16) },
    { mad_space_scene_opaque_mesh_sets_20_fields_3(mad_space_scene_mesh_materials_03_15, mad_space_scene_display_list_03_15) },
};

GJS_MODEL mad_space_scene_model_22 = {
#include "assets/stg44D/mad_space_scene_model_22.inc"
    mad_space_scene_model_22_fields_0(mad_space_scene_vertex_components_21, NULL, mad_space_scene_opaque_mesh_sets_20, NULL)
};

GJS_OBJECT mad_space_scene_object_22_01 = {
#include "assets/stg44D/mad_space_scene_object_22_01.inc"
    mad_space_scene_object_22_01_fields_0(&mad_space_scene_model_22, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_23[86] = {
ASSET_mad_space_scene_positions_23
};

Uint32 mad_space_scene_colors_01_22[86] = {
ASSET_mad_space_scene_colors_01_22
};

NJS_TEX mad_space_scene_uvs_02_22[147] = {
ASSET_mad_space_scene_uvs_02_22
};

GJS_ARRAY mad_space_scene_vertex_components_22[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_22.inc"
    { mad_space_scene_vertex_components_22_fields_0(mad_space_scene_positions_23) },
    { mad_space_scene_vertex_components_22_fields_1(mad_space_scene_colors_01_22) },
    { mad_space_scene_vertex_components_22_fields_2(mad_space_scene_uvs_02_22) },
    { mad_space_scene_vertex_components_22_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_25[10] = {
ASSET_mad_space_scene_mesh_materials_25
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_19[1] = {
ASSET_mad_space_scene_mesh_materials_01_19
};

Uint8 mad_space_scene_display_list_25[416] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_25
};

Uint8 mad_space_scene_display_list_01_19[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_19
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_21[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_21.inc"
    { mad_space_scene_opaque_mesh_sets_21_fields_0(mad_space_scene_mesh_materials_25, mad_space_scene_display_list_25) },
    { mad_space_scene_opaque_mesh_sets_21_fields_1(mad_space_scene_mesh_materials_01_19, mad_space_scene_display_list_01_19) },
};

GJS_MODEL mad_space_scene_model_23 = {
#include "assets/stg44D/mad_space_scene_model_23.inc"
    mad_space_scene_model_23_fields_0(mad_space_scene_vertex_components_22, NULL, mad_space_scene_opaque_mesh_sets_21, NULL)
};

GJS_OBJECT mad_space_scene_object_23_01 = {
#include "assets/stg44D/mad_space_scene_object_23_01.inc"
    mad_space_scene_object_23_01_fields_0(&mad_space_scene_model_23, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_24[50] = {
ASSET_mad_space_scene_positions_24
};

Uint32 mad_space_scene_colors_01_23[50] = {
ASSET_mad_space_scene_colors_01_23
};

NJS_TEX mad_space_scene_uvs_02_23[93] = {
ASSET_mad_space_scene_uvs_02_23
};

GJS_ARRAY mad_space_scene_vertex_components_23[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_23.inc"
    { mad_space_scene_vertex_components_23_fields_0(mad_space_scene_positions_24) },
    { mad_space_scene_vertex_components_23_fields_1(mad_space_scene_colors_01_23) },
    { mad_space_scene_vertex_components_23_fields_2(mad_space_scene_uvs_02_23) },
    { mad_space_scene_vertex_components_23_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_26[10] = {
ASSET_mad_space_scene_mesh_materials_26
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_20[1] = {
ASSET_mad_space_scene_mesh_materials_01_20
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_16[1] = {
ASSET_mad_space_scene_mesh_materials_02_16
};

Uint8 mad_space_scene_display_list_26[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_26
};

Uint8 mad_space_scene_display_list_01_20[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_20
};

Uint8 mad_space_scene_display_list_02_17[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_17
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_22[3] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_22.inc"
    { mad_space_scene_opaque_mesh_sets_22_fields_0(mad_space_scene_mesh_materials_26, mad_space_scene_display_list_26) },
    { mad_space_scene_opaque_mesh_sets_22_fields_1(mad_space_scene_mesh_materials_01_20, mad_space_scene_display_list_01_20) },
    { mad_space_scene_opaque_mesh_sets_22_fields_2(mad_space_scene_mesh_materials_02_16, mad_space_scene_display_list_02_17) },
};

GJS_MODEL mad_space_scene_model_24 = {
#include "assets/stg44D/mad_space_scene_model_24.inc"
    mad_space_scene_model_24_fields_0(mad_space_scene_vertex_components_23, NULL, mad_space_scene_opaque_mesh_sets_22, NULL)
};

GJS_OBJECT mad_space_scene_object_24_01 = {
#include "assets/stg44D/mad_space_scene_object_24_01.inc"
    mad_space_scene_object_24_01_fields_0(&mad_space_scene_model_24, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_25[77] = {
ASSET_mad_space_scene_positions_25
};

Uint32 mad_space_scene_colors_01_24[77] = {
ASSET_mad_space_scene_colors_01_24
};

NJS_TEX mad_space_scene_uvs_02_24[154] = {
ASSET_mad_space_scene_uvs_02_24
};

GJS_ARRAY mad_space_scene_vertex_components_24[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_24.inc"
    { mad_space_scene_vertex_components_24_fields_0(mad_space_scene_positions_25) },
    { mad_space_scene_vertex_components_24_fields_1(mad_space_scene_colors_01_24) },
    { mad_space_scene_vertex_components_24_fields_2(mad_space_scene_uvs_02_24) },
    { mad_space_scene_vertex_components_24_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_27[10] = {
ASSET_mad_space_scene_mesh_materials_27
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_21[1] = {
ASSET_mad_space_scene_mesh_materials_01_21
};

Uint8 mad_space_scene_display_list_27[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_27
};

Uint8 mad_space_scene_display_list_01_21[352] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_21
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_23[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_23.inc"
    { mad_space_scene_opaque_mesh_sets_23_fields_0(mad_space_scene_mesh_materials_27, mad_space_scene_display_list_27) },
    { mad_space_scene_opaque_mesh_sets_23_fields_1(mad_space_scene_mesh_materials_01_21, mad_space_scene_display_list_01_21) },
};

GJS_MODEL mad_space_scene_model_18_01 = {
#include "assets/stg44D/mad_space_scene_model_18_01.inc"
    mad_space_scene_model_18_01_fields_0(mad_space_scene_vertex_components_24, NULL, mad_space_scene_opaque_mesh_sets_23, NULL)
};

GJS_OBJECT mad_space_scene_object_25_01 = {
#include "assets/stg44D/mad_space_scene_object_25_01.inc"
    mad_space_scene_object_25_01_fields_0(&mad_space_scene_model_18_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_26[78] = {
ASSET_mad_space_scene_positions_26
};

Uint32 mad_space_scene_colors_01_25[78] = {
ASSET_mad_space_scene_colors_01_25
};

NJS_TEX mad_space_scene_uvs_02_25[148] = {
ASSET_mad_space_scene_uvs_02_25
};

GJS_ARRAY mad_space_scene_vertex_components_25[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_25.inc"
    { mad_space_scene_vertex_components_25_fields_0(mad_space_scene_positions_26) },
    { mad_space_scene_vertex_components_25_fields_1(mad_space_scene_colors_01_25) },
    { mad_space_scene_vertex_components_25_fields_2(mad_space_scene_uvs_02_25) },
    { mad_space_scene_vertex_components_25_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_28[10] = {
ASSET_mad_space_scene_mesh_materials_28
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_22[1] = {
ASSET_mad_space_scene_mesh_materials_01_22
};

Uint8 mad_space_scene_display_list_28[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_28
};

Uint8 mad_space_scene_display_list_01_22[352] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_22
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_24[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_24.inc"
    { mad_space_scene_opaque_mesh_sets_24_fields_0(mad_space_scene_mesh_materials_28, mad_space_scene_display_list_28) },
    { mad_space_scene_opaque_mesh_sets_24_fields_1(mad_space_scene_mesh_materials_01_22, mad_space_scene_display_list_01_22) },
};

GJS_MODEL mad_space_scene_model_19_01 = {
#include "assets/stg44D/mad_space_scene_model_19_01.inc"
    mad_space_scene_model_19_01_fields_0(mad_space_scene_vertex_components_25, NULL, mad_space_scene_opaque_mesh_sets_24, NULL)
};

GJS_OBJECT mad_space_scene_object_26_01 = {
#include "assets/stg44D/mad_space_scene_object_26_01.inc"
    mad_space_scene_object_26_01_fields_0(&mad_space_scene_model_19_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_27[79] = {
ASSET_mad_space_scene_positions_27
};

Uint32 mad_space_scene_colors_01_26[79] = {
ASSET_mad_space_scene_colors_01_26
};

NJS_TEX mad_space_scene_uvs_02_26[152] = {
ASSET_mad_space_scene_uvs_02_26
};

GJS_ARRAY mad_space_scene_vertex_components_26[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_26.inc"
    { mad_space_scene_vertex_components_26_fields_0(mad_space_scene_positions_27) },
    { mad_space_scene_vertex_components_26_fields_1(mad_space_scene_colors_01_26) },
    { mad_space_scene_vertex_components_26_fields_2(mad_space_scene_uvs_02_26) },
    { mad_space_scene_vertex_components_26_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_29[10] = {
ASSET_mad_space_scene_mesh_materials_29
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_23[1] = {
ASSET_mad_space_scene_mesh_materials_01_23
};

Uint8 mad_space_scene_display_list_29[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_29
};

Uint8 mad_space_scene_display_list_01_23[352] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_23
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_25[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_25.inc"
    { mad_space_scene_opaque_mesh_sets_25_fields_0(mad_space_scene_mesh_materials_29, mad_space_scene_display_list_29) },
    { mad_space_scene_opaque_mesh_sets_25_fields_1(mad_space_scene_mesh_materials_01_23, mad_space_scene_display_list_01_23) },
};

GJS_MODEL mad_space_scene_model_20 = {
#include "assets/stg44D/mad_space_scene_model_20.inc"
    mad_space_scene_model_20_fields_0(mad_space_scene_vertex_components_26, NULL, mad_space_scene_opaque_mesh_sets_25, NULL)
};

GJS_OBJECT mad_space_scene_object_27_01 = {
#include "assets/stg44D/mad_space_scene_object_27_01.inc"
    mad_space_scene_object_27_01_fields_0(&mad_space_scene_model_20, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_28[24] = {
ASSET_mad_space_scene_positions_28
};

Uint32 mad_space_scene_colors_01_27[24] = {
ASSET_mad_space_scene_colors_01_27
};

NJS_TEX mad_space_scene_uvs_02_27[40] = {
ASSET_mad_space_scene_uvs_02_27
};

GJS_ARRAY mad_space_scene_vertex_components_27[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_27.inc"
    { mad_space_scene_vertex_components_27_fields_0(mad_space_scene_positions_28) },
    { mad_space_scene_vertex_components_27_fields_1(mad_space_scene_colors_01_27) },
    { mad_space_scene_vertex_components_27_fields_2(mad_space_scene_uvs_02_27) },
    { mad_space_scene_vertex_components_27_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_30[10] = {
ASSET_mad_space_scene_mesh_materials_30
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_24[1] = {
ASSET_mad_space_scene_mesh_materials_01_24
};

Uint8 mad_space_scene_display_list_30[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_30
};

Uint8 mad_space_scene_display_list_01_24[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_24
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_26[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_26.inc"
    { mad_space_scene_opaque_mesh_sets_26_fields_0(mad_space_scene_mesh_materials_30, mad_space_scene_display_list_30) },
    { mad_space_scene_opaque_mesh_sets_26_fields_1(mad_space_scene_mesh_materials_01_24, mad_space_scene_display_list_01_24) },
};

GJS_MODEL mad_space_scene_model_21 = {
#include "assets/stg44D/mad_space_scene_model_21.inc"
    mad_space_scene_model_21_fields_0(mad_space_scene_vertex_components_27, NULL, mad_space_scene_opaque_mesh_sets_26, NULL)
};

GJS_OBJECT mad_space_scene_object_28_01 = {
#include "assets/stg44D/mad_space_scene_object_28_01.inc"
    mad_space_scene_object_28_01_fields_0(&mad_space_scene_model_21, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_29[49] = {
ASSET_mad_space_scene_positions_29
};

Uint32 mad_space_scene_colors_01_28[49] = {
ASSET_mad_space_scene_colors_01_28
};

NJS_TEX mad_space_scene_uvs_02_28[64] = {
ASSET_mad_space_scene_uvs_02_28
};

GJS_ARRAY mad_space_scene_vertex_components_28[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_28.inc"
    { mad_space_scene_vertex_components_28_fields_0(mad_space_scene_positions_29) },
    { mad_space_scene_vertex_components_28_fields_1(mad_space_scene_colors_01_28) },
    { mad_space_scene_vertex_components_28_fields_2(mad_space_scene_uvs_02_28) },
    { mad_space_scene_vertex_components_28_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_31[10] = {
ASSET_mad_space_scene_mesh_materials_31
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_25[1] = {
ASSET_mad_space_scene_mesh_materials_01_25
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_17[1] = {
ASSET_mad_space_scene_mesh_materials_02_17
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_16[1] = {
ASSET_mad_space_scene_mesh_materials_03_16
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_15[1] = {
ASSET_mad_space_scene_mesh_materials_04_15
};

Uint8 mad_space_scene_display_list_31[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_31
};

Uint8 mad_space_scene_display_list_01_25[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_25
};

Uint8 mad_space_scene_display_list_02_18[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_18
};

Uint8 mad_space_scene_display_list_03_16[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_16
};

Uint8 mad_space_scene_display_list_04_15[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_15
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_27[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_27.inc"
    { mad_space_scene_opaque_mesh_sets_27_fields_0(mad_space_scene_mesh_materials_31, mad_space_scene_display_list_31) },
    { mad_space_scene_opaque_mesh_sets_27_fields_1(mad_space_scene_mesh_materials_01_25, mad_space_scene_display_list_01_25) },
    { mad_space_scene_opaque_mesh_sets_27_fields_2(mad_space_scene_mesh_materials_02_17, mad_space_scene_display_list_02_18) },
    { mad_space_scene_opaque_mesh_sets_27_fields_3(mad_space_scene_mesh_materials_03_16, mad_space_scene_display_list_03_16) },
    { mad_space_scene_opaque_mesh_sets_27_fields_4(mad_space_scene_mesh_materials_04_15, mad_space_scene_display_list_04_15) },
};

GJS_MODEL mad_space_scene_model_22_01 = {
#include "assets/stg44D/mad_space_scene_model_22_01.inc"
    mad_space_scene_model_22_01_fields_0(mad_space_scene_vertex_components_28, NULL, mad_space_scene_opaque_mesh_sets_27, NULL)
};

GJS_OBJECT mad_space_scene_object_29_01 = {
#include "assets/stg44D/mad_space_scene_object_29_01.inc"
    mad_space_scene_object_29_01_fields_0(&mad_space_scene_model_22_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_30[24] = {
ASSET_mad_space_scene_positions_30
};

Uint32 mad_space_scene_colors_01_29[24] = {
ASSET_mad_space_scene_colors_01_29
};

NJS_TEX mad_space_scene_uvs_02_29[38] = {
ASSET_mad_space_scene_uvs_02_29
};

GJS_ARRAY mad_space_scene_vertex_components_29[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_29.inc"
    { mad_space_scene_vertex_components_29_fields_0(mad_space_scene_positions_30) },
    { mad_space_scene_vertex_components_29_fields_1(mad_space_scene_colors_01_29) },
    { mad_space_scene_vertex_components_29_fields_2(mad_space_scene_uvs_02_29) },
    { mad_space_scene_vertex_components_29_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_32[10] = {
ASSET_mad_space_scene_mesh_materials_32
};

Uint8 mad_space_scene_display_list_32[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_32
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_28[1] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_28.inc"
    { mad_space_scene_opaque_mesh_sets_28_fields_0(mad_space_scene_mesh_materials_32, mad_space_scene_display_list_32) },
};

GJS_MODEL mad_space_scene_model_23_01 = {
#include "assets/stg44D/mad_space_scene_model_23_01.inc"
    mad_space_scene_model_23_01_fields_0(mad_space_scene_vertex_components_29, NULL, mad_space_scene_opaque_mesh_sets_28, NULL)
};

GJS_OBJECT mad_space_scene_object_30_01 = {
#include "assets/stg44D/mad_space_scene_object_30_01.inc"
    mad_space_scene_object_30_01_fields_0(&mad_space_scene_model_23_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_31[17] = {
ASSET_mad_space_scene_positions_31
};

Uint32 mad_space_scene_colors_01_30[17] = {
ASSET_mad_space_scene_colors_01_30
};

NJS_TEX mad_space_scene_uvs_02_30[17] = {
ASSET_mad_space_scene_uvs_02_30
};

GJS_ARRAY mad_space_scene_vertex_components_30[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_30.inc"
    { mad_space_scene_vertex_components_30_fields_0(mad_space_scene_positions_31) },
    { mad_space_scene_vertex_components_30_fields_1(mad_space_scene_colors_01_30) },
    { mad_space_scene_vertex_components_30_fields_2(mad_space_scene_uvs_02_30) },
    { mad_space_scene_vertex_components_30_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_33[10] = {
ASSET_mad_space_scene_mesh_materials_33
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_26[1] = {
ASSET_mad_space_scene_mesh_materials_01_26
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_18[1] = {
ASSET_mad_space_scene_mesh_materials_02_18
};

Uint8 mad_space_scene_display_list_33[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_33
};

Uint8 mad_space_scene_display_list_01_26[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_26
};

Uint8 mad_space_scene_display_list_02_19[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_19
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_29[3] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_29.inc"
    { mad_space_scene_opaque_mesh_sets_29_fields_0(mad_space_scene_mesh_materials_33, mad_space_scene_display_list_33) },
    { mad_space_scene_opaque_mesh_sets_29_fields_1(mad_space_scene_mesh_materials_01_26, mad_space_scene_display_list_01_26) },
    { mad_space_scene_opaque_mesh_sets_29_fields_2(mad_space_scene_mesh_materials_02_18, mad_space_scene_display_list_02_19) },
};

GJS_MODEL mad_space_scene_model_31 = {
#include "assets/stg44D/mad_space_scene_model_31.inc"
    mad_space_scene_model_31_fields_0(mad_space_scene_vertex_components_30, NULL, mad_space_scene_opaque_mesh_sets_29, NULL)
};

GJS_OBJECT mad_space_scene_object_31_01 = {
#include "assets/stg44D/mad_space_scene_object_31_01.inc"
    mad_space_scene_object_31_01_fields_0(&mad_space_scene_model_31, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_32[23] = {
ASSET_mad_space_scene_positions_32
};

Uint32 mad_space_scene_colors_01_31[23] = {
ASSET_mad_space_scene_colors_01_31
};

NJS_TEX mad_space_scene_uvs_02_31[25] = {
ASSET_mad_space_scene_uvs_02_31
};

GJS_ARRAY mad_space_scene_vertex_components_31[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_31.inc"
    { mad_space_scene_vertex_components_31_fields_0(mad_space_scene_positions_32) },
    { mad_space_scene_vertex_components_31_fields_1(mad_space_scene_colors_01_31) },
    { mad_space_scene_vertex_components_31_fields_2(mad_space_scene_uvs_02_31) },
    { mad_space_scene_vertex_components_31_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_34[10] = {
ASSET_mad_space_scene_mesh_materials_34
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_27[1] = {
ASSET_mad_space_scene_mesh_materials_01_27
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_19[1] = {
ASSET_mad_space_scene_mesh_materials_02_19
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_17[1] = {
ASSET_mad_space_scene_mesh_materials_03_17
};

Uint8 mad_space_scene_display_list_34[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_34
};

Uint8 mad_space_scene_display_list_01_27[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_27
};

Uint8 mad_space_scene_display_list_02_20[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_20
};

Uint8 mad_space_scene_display_list_03_17[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_17
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_30[4] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_30.inc"
    { mad_space_scene_opaque_mesh_sets_30_fields_0(mad_space_scene_mesh_materials_34, mad_space_scene_display_list_34) },
    { mad_space_scene_opaque_mesh_sets_30_fields_1(mad_space_scene_mesh_materials_01_27, mad_space_scene_display_list_01_27) },
    { mad_space_scene_opaque_mesh_sets_30_fields_2(mad_space_scene_mesh_materials_02_19, mad_space_scene_display_list_02_20) },
    { mad_space_scene_opaque_mesh_sets_30_fields_3(mad_space_scene_mesh_materials_03_17, mad_space_scene_display_list_03_17) },
};

GJS_MODEL mad_space_scene_model_32 = {
#include "assets/stg44D/mad_space_scene_model_32.inc"
    mad_space_scene_model_32_fields_0(mad_space_scene_vertex_components_31, NULL, mad_space_scene_opaque_mesh_sets_30, NULL)
};

GJS_OBJECT mad_space_scene_object_32_01 = {
#include "assets/stg44D/mad_space_scene_object_32_01.inc"
    mad_space_scene_object_32_01_fields_0(&mad_space_scene_model_32, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_33[68] = {
ASSET_mad_space_scene_positions_33
};

Uint32 mad_space_scene_colors_01_32[68] = {
ASSET_mad_space_scene_colors_01_32
};

NJS_TEX mad_space_scene_uvs_02_32[128] = {
ASSET_mad_space_scene_uvs_02_32
};

GJS_ARRAY mad_space_scene_vertex_components_32[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_32.inc"
    { mad_space_scene_vertex_components_32_fields_0(mad_space_scene_positions_33) },
    { mad_space_scene_vertex_components_32_fields_1(mad_space_scene_colors_01_32) },
    { mad_space_scene_vertex_components_32_fields_2(mad_space_scene_uvs_02_32) },
    { mad_space_scene_vertex_components_32_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_35[10] = {
ASSET_mad_space_scene_mesh_materials_35
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_28[1] = {
ASSET_mad_space_scene_mesh_materials_01_28
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_18[1] = {
ASSET_mad_space_scene_mesh_materials_03_18
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_16[1] = {
ASSET_mad_space_scene_mesh_materials_04_16
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_05[1] = {
ASSET_mad_space_scene_mesh_materials_05_05
};

Uint8 mad_space_scene_display_list_35[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_35
};

Uint8 mad_space_scene_display_list_01_28[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_28
};

Uint8 mad_space_scene_display_list_02_21[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_21
};

Uint8 mad_space_scene_display_list_03_18[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_18
};

Uint8 mad_space_scene_display_list_04_16[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_16
};

Uint8 mad_space_scene_display_list_05_06[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_06
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_31[6] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_31.inc"
    { mad_space_scene_opaque_mesh_sets_31_fields_0(mad_space_scene_mesh_materials_35, mad_space_scene_display_list_35) },
    { mad_space_scene_opaque_mesh_sets_31_fields_1(mad_space_scene_mesh_materials_01_28, mad_space_scene_display_list_01_28) },
    { mad_space_scene_opaque_mesh_sets_31_fields_2(NULL, mad_space_scene_display_list_02_21) },
    { mad_space_scene_opaque_mesh_sets_31_fields_3(mad_space_scene_mesh_materials_03_18, mad_space_scene_display_list_03_18) },
    { mad_space_scene_opaque_mesh_sets_31_fields_4(mad_space_scene_mesh_materials_04_16, mad_space_scene_display_list_04_16) },
    { mad_space_scene_opaque_mesh_sets_31_fields_5(mad_space_scene_mesh_materials_05_05, mad_space_scene_display_list_05_06) },
};

GJS_MODEL mad_space_scene_model_33 = {
#include "assets/stg44D/mad_space_scene_model_33.inc"
    mad_space_scene_model_33_fields_0(mad_space_scene_vertex_components_32, NULL, mad_space_scene_opaque_mesh_sets_31, NULL)
};

GJS_OBJECT mad_space_scene_object_33_01 = {
#include "assets/stg44D/mad_space_scene_object_33_01.inc"
    mad_space_scene_object_33_01_fields_0(&mad_space_scene_model_33, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_34[85] = {
ASSET_mad_space_scene_positions_34
};

Uint32 mad_space_scene_colors_01_33[85] = {
ASSET_mad_space_scene_colors_01_33
};

NJS_TEX mad_space_scene_uvs_02_33[152] = {
ASSET_mad_space_scene_uvs_02_33
};

GJS_ARRAY mad_space_scene_vertex_components_33[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_33.inc"
    { mad_space_scene_vertex_components_33_fields_0(mad_space_scene_positions_34) },
    { mad_space_scene_vertex_components_33_fields_1(mad_space_scene_colors_01_33) },
    { mad_space_scene_vertex_components_33_fields_2(mad_space_scene_uvs_02_33) },
    { mad_space_scene_vertex_components_33_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_36[10] = {
ASSET_mad_space_scene_mesh_materials_36
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_29[1] = {
ASSET_mad_space_scene_mesh_materials_01_29
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_20[1] = {
ASSET_mad_space_scene_mesh_materials_02_20
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_19[1] = {
ASSET_mad_space_scene_mesh_materials_03_19
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_17[1] = {
ASSET_mad_space_scene_mesh_materials_04_17
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_06[1] = {
ASSET_mad_space_scene_mesh_materials_05_06
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_06[1] = {
ASSET_mad_space_scene_mesh_materials_06_06
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_06[1] = {
ASSET_mad_space_scene_mesh_materials_07_06
};

GJS_MATERIAL mad_space_scene_mesh_materials_08_05[1] = {
ASSET_mad_space_scene_mesh_materials_08_05
};

GJS_MATERIAL mad_space_scene_mesh_materials_09_05[1] = {
ASSET_mad_space_scene_mesh_materials_09_05
};

Uint8 mad_space_scene_display_list_36[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_36
};

Uint8 mad_space_scene_display_list_01_29[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_29
};

Uint8 mad_space_scene_display_list_02_22[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_22
};

Uint8 mad_space_scene_display_list_03_19[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_19
};

Uint8 mad_space_scene_display_list_04_17[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_17
};

Uint8 mad_space_scene_display_list_05_07[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_07
};

Uint8 mad_space_scene_display_list_06_06[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_06
};

Uint8 mad_space_scene_display_list_07_06[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_06
};

Uint8 mad_space_scene_display_list_08_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_08_05
};

Uint8 mad_space_scene_display_list_09_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_09_05
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_32[10] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_32.inc"
    { mad_space_scene_opaque_mesh_sets_32_fields_0(mad_space_scene_mesh_materials_36, mad_space_scene_display_list_36) },
    { mad_space_scene_opaque_mesh_sets_32_fields_1(mad_space_scene_mesh_materials_01_29, mad_space_scene_display_list_01_29) },
    { mad_space_scene_opaque_mesh_sets_32_fields_2(mad_space_scene_mesh_materials_02_20, mad_space_scene_display_list_02_22) },
    { mad_space_scene_opaque_mesh_sets_32_fields_3(mad_space_scene_mesh_materials_03_19, mad_space_scene_display_list_03_19) },
    { mad_space_scene_opaque_mesh_sets_32_fields_4(mad_space_scene_mesh_materials_04_17, mad_space_scene_display_list_04_17) },
    { mad_space_scene_opaque_mesh_sets_32_fields_5(mad_space_scene_mesh_materials_05_06, mad_space_scene_display_list_05_07) },
    { mad_space_scene_opaque_mesh_sets_32_fields_6(mad_space_scene_mesh_materials_06_06, mad_space_scene_display_list_06_06) },
    { mad_space_scene_opaque_mesh_sets_32_fields_7(mad_space_scene_mesh_materials_07_06, mad_space_scene_display_list_07_06) },
    { mad_space_scene_opaque_mesh_sets_32_fields_8(mad_space_scene_mesh_materials_08_05, mad_space_scene_display_list_08_05) },
    { mad_space_scene_opaque_mesh_sets_32_fields_9(mad_space_scene_mesh_materials_09_05, mad_space_scene_display_list_09_05) },
};

GJS_MODEL mad_space_scene_model_34 = {
#include "assets/stg44D/mad_space_scene_model_34.inc"
    mad_space_scene_model_34_fields_0(mad_space_scene_vertex_components_33, NULL, mad_space_scene_opaque_mesh_sets_32, NULL)
};

GJS_OBJECT mad_space_scene_object_34_01 = {
#include "assets/stg44D/mad_space_scene_object_34_01.inc"
    mad_space_scene_object_34_01_fields_0(&mad_space_scene_model_34, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_35[16] = {
ASSET_mad_space_scene_positions_35
};

Uint32 mad_space_scene_colors_01_34[16] = {
ASSET_mad_space_scene_colors_01_34
};

NJS_TEX mad_space_scene_uvs_02_34[18] = {
ASSET_mad_space_scene_uvs_02_34
};

GJS_ARRAY mad_space_scene_vertex_components_34[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_34.inc"
    { mad_space_scene_vertex_components_34_fields_0(mad_space_scene_positions_35) },
    { mad_space_scene_vertex_components_34_fields_1(mad_space_scene_colors_01_34) },
    { mad_space_scene_vertex_components_34_fields_2(mad_space_scene_uvs_02_34) },
    { mad_space_scene_vertex_components_34_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_37[10] = {
ASSET_mad_space_scene_mesh_materials_37
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_30[1] = {
ASSET_mad_space_scene_mesh_materials_01_30
};

Uint8 mad_space_scene_display_list_37[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_37
};

Uint8 mad_space_scene_display_list_01_30[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_30
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_33[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_33.inc"
    { mad_space_scene_opaque_mesh_sets_33_fields_0(mad_space_scene_mesh_materials_37, mad_space_scene_display_list_37) },
    { mad_space_scene_opaque_mesh_sets_33_fields_1(mad_space_scene_mesh_materials_01_30, mad_space_scene_display_list_01_30) },
};

GJS_MODEL mad_space_scene_model_35 = {
#include "assets/stg44D/mad_space_scene_model_35.inc"
    mad_space_scene_model_35_fields_0(mad_space_scene_vertex_components_34, NULL, mad_space_scene_opaque_mesh_sets_33, NULL)
};

GJS_OBJECT mad_space_scene_object_35_01 = {
#include "assets/stg44D/mad_space_scene_object_35_01.inc"
    mad_space_scene_object_35_01_fields_0(&mad_space_scene_model_35, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_36[48] = {
ASSET_mad_space_scene_positions_36
};

Uint32 mad_space_scene_colors_01_35[48] = {
ASSET_mad_space_scene_colors_01_35
};

NJS_TEX mad_space_scene_uvs_02_35[58] = {
ASSET_mad_space_scene_uvs_02_35
};

GJS_ARRAY mad_space_scene_vertex_components_35[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_35.inc"
    { mad_space_scene_vertex_components_35_fields_0(mad_space_scene_positions_36) },
    { mad_space_scene_vertex_components_35_fields_1(mad_space_scene_colors_01_35) },
    { mad_space_scene_vertex_components_35_fields_2(mad_space_scene_uvs_02_35) },
    { mad_space_scene_vertex_components_35_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_38[10] = {
ASSET_mad_space_scene_mesh_materials_38
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_31[1] = {
ASSET_mad_space_scene_mesh_materials_01_31
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_21[1] = {
ASSET_mad_space_scene_mesh_materials_02_21
};

Uint8 mad_space_scene_display_list_38[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_38
};

Uint8 mad_space_scene_display_list_01_31[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_31
};

Uint8 mad_space_scene_display_list_02_23[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_23
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_34[3] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_34.inc"
    { mad_space_scene_opaque_mesh_sets_34_fields_0(mad_space_scene_mesh_materials_38, mad_space_scene_display_list_38) },
    { mad_space_scene_opaque_mesh_sets_34_fields_1(mad_space_scene_mesh_materials_01_31, mad_space_scene_display_list_01_31) },
    { mad_space_scene_opaque_mesh_sets_34_fields_2(mad_space_scene_mesh_materials_02_21, mad_space_scene_display_list_02_23) },
};

GJS_MODEL mad_space_scene_model_36 = {
#include "assets/stg44D/mad_space_scene_model_36.inc"
    mad_space_scene_model_36_fields_0(mad_space_scene_vertex_components_35, NULL, mad_space_scene_opaque_mesh_sets_34, NULL)
};

GJS_OBJECT mad_space_scene_object_36_01 = {
#include "assets/stg44D/mad_space_scene_object_36_01.inc"
    mad_space_scene_object_36_01_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_37[8] = {
ASSET_mad_space_scene_positions_37
};

Uint32 mad_space_scene_colors_01_36[8] = {
ASSET_mad_space_scene_colors_01_36
};

NJS_TEX mad_space_scene_uvs_02_36[8] = {
ASSET_mad_space_scene_uvs_02_36
};

GJS_ARRAY mad_space_scene_vertex_components_36[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_36.inc"
    { mad_space_scene_vertex_components_36_fields_0(mad_space_scene_positions_37) },
    { mad_space_scene_vertex_components_36_fields_1(mad_space_scene_colors_01_36) },
    { mad_space_scene_vertex_components_36_fields_2(mad_space_scene_uvs_02_36) },
    { mad_space_scene_vertex_components_36_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_39[10] = {
ASSET_mad_space_scene_mesh_materials_39
};

Uint8 mad_space_scene_display_list_39[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_39
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_35[1] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_35.inc"
    { mad_space_scene_opaque_mesh_sets_35_fields_0(mad_space_scene_mesh_materials_39, mad_space_scene_display_list_39) },
};

GJS_MODEL mad_space_scene_model_37 = {
#include "assets/stg44D/mad_space_scene_model_37.inc"
    mad_space_scene_model_37_fields_0(mad_space_scene_vertex_components_36, NULL, mad_space_scene_opaque_mesh_sets_35, NULL)
};

GJS_OBJECT mad_space_scene_object_37_01 = {
#include "assets/stg44D/mad_space_scene_object_37_01.inc"
    mad_space_scene_object_37_01_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_38[68] = {
ASSET_mad_space_scene_positions_38
};

Uint32 mad_space_scene_colors_01_37[68] = {
ASSET_mad_space_scene_colors_01_37
};

NJS_TEX mad_space_scene_uvs_02_37[90] = {
ASSET_mad_space_scene_uvs_02_37
};

GJS_ARRAY mad_space_scene_vertex_components_37[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_37.inc"
    { mad_space_scene_vertex_components_37_fields_0(mad_space_scene_positions_38) },
    { mad_space_scene_vertex_components_37_fields_1(mad_space_scene_colors_01_37) },
    { mad_space_scene_vertex_components_37_fields_2(mad_space_scene_uvs_02_37) },
    { mad_space_scene_vertex_components_37_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_40[10] = {
ASSET_mad_space_scene_mesh_materials_40
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_32[1] = {
ASSET_mad_space_scene_mesh_materials_01_32
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_22[1] = {
ASSET_mad_space_scene_mesh_materials_02_22
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_20[1] = {
ASSET_mad_space_scene_mesh_materials_03_20
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_07[1] = {
ASSET_mad_space_scene_mesh_materials_05_07
};

Uint8 mad_space_scene_display_list_40[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_40
};

Uint8 mad_space_scene_display_list_01_32[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_32
};

Uint8 mad_space_scene_display_list_02_24[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_24
};

Uint8 mad_space_scene_display_list_03_20[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_20
};

Uint8 mad_space_scene_display_list_04_18[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_18
};

Uint8 mad_space_scene_display_list_05_08[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_08
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_36[6] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_36.inc"
    { mad_space_scene_opaque_mesh_sets_36_fields_0(mad_space_scene_mesh_materials_40, mad_space_scene_display_list_40) },
    { mad_space_scene_opaque_mesh_sets_36_fields_1(mad_space_scene_mesh_materials_01_32, mad_space_scene_display_list_01_32) },
    { mad_space_scene_opaque_mesh_sets_36_fields_2(mad_space_scene_mesh_materials_02_22, mad_space_scene_display_list_02_24) },
    { mad_space_scene_opaque_mesh_sets_36_fields_3(mad_space_scene_mesh_materials_03_20, mad_space_scene_display_list_03_20) },
    { mad_space_scene_opaque_mesh_sets_36_fields_4(NULL, mad_space_scene_display_list_04_18) },
    { mad_space_scene_opaque_mesh_sets_36_fields_5(mad_space_scene_mesh_materials_05_07, mad_space_scene_display_list_05_08) },
};

GJS_MODEL mad_space_scene_model_24_01 = {
#include "assets/stg44D/mad_space_scene_model_24_01.inc"
    mad_space_scene_model_24_01_fields_0(mad_space_scene_vertex_components_37, NULL, mad_space_scene_opaque_mesh_sets_36, NULL)
};

GJS_OBJECT mad_space_scene_object_38_01 = {
#include "assets/stg44D/mad_space_scene_object_38_01.inc"
    mad_space_scene_object_38_01_fields_0(&mad_space_scene_model_24_01, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_39[40] = {
ASSET_mad_space_scene_positions_39
};

Uint32 mad_space_scene_colors_01_38[40] = {
ASSET_mad_space_scene_colors_01_38
};

NJS_TEX mad_space_scene_uvs_02_38[44] = {
ASSET_mad_space_scene_uvs_02_38
};

GJS_ARRAY mad_space_scene_vertex_components_38[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_38.inc"
    { mad_space_scene_vertex_components_38_fields_0(mad_space_scene_positions_39) },
    { mad_space_scene_vertex_components_38_fields_1(mad_space_scene_colors_01_38) },
    { mad_space_scene_vertex_components_38_fields_2(mad_space_scene_uvs_02_38) },
    { mad_space_scene_vertex_components_38_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_41[10] = {
ASSET_mad_space_scene_mesh_materials_41
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_33[1] = {
ASSET_mad_space_scene_mesh_materials_01_33
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_23[1] = {
ASSET_mad_space_scene_mesh_materials_02_23
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_21[1] = {
ASSET_mad_space_scene_mesh_materials_03_21
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_18[1] = {
ASSET_mad_space_scene_mesh_materials_04_18
};

Uint8 mad_space_scene_display_list_41[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_41
};

Uint8 mad_space_scene_display_list_01_33[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_33
};

Uint8 mad_space_scene_display_list_02_25[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_25
};

Uint8 mad_space_scene_display_list_03_21[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_21
};

Uint8 mad_space_scene_display_list_04_19[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_19
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_37[5] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_37.inc"
    { mad_space_scene_opaque_mesh_sets_37_fields_0(mad_space_scene_mesh_materials_41, mad_space_scene_display_list_41) },
    { mad_space_scene_opaque_mesh_sets_37_fields_1(mad_space_scene_mesh_materials_01_33, mad_space_scene_display_list_01_33) },
    { mad_space_scene_opaque_mesh_sets_37_fields_2(mad_space_scene_mesh_materials_02_23, mad_space_scene_display_list_02_25) },
    { mad_space_scene_opaque_mesh_sets_37_fields_3(mad_space_scene_mesh_materials_03_21, mad_space_scene_display_list_03_21) },
    { mad_space_scene_opaque_mesh_sets_37_fields_4(mad_space_scene_mesh_materials_04_18, mad_space_scene_display_list_04_19) },
};

GJS_MODEL mad_space_scene_model_39 = {
#include "assets/stg44D/mad_space_scene_model_39.inc"
    mad_space_scene_model_39_fields_0(mad_space_scene_vertex_components_38, NULL, mad_space_scene_opaque_mesh_sets_37, NULL)
};

GJS_OBJECT mad_space_scene_object_39_01 = {
#include "assets/stg44D/mad_space_scene_object_39_01.inc"
    mad_space_scene_object_39_01_fields_0(&mad_space_scene_model_39, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_02_01[1] = {
ASSET_mad_space_scene_materials_02_01
};

Sint16 mad_space_scene_mesh_sets_02_polygon_indices[116] = {
ASSET_mad_space_scene_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_02[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_02.inc"
    { mad_space_scene_mesh_sets_02_fields_0(mad_space_scene_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_40[66] = {
ASSET_mad_space_scene_positions_40
};

NJS_MODEL mad_space_scene_model_40 = {
#include "assets/stg44D/mad_space_scene_model_40.inc"
    mad_space_scene_model_40_fields_0(mad_space_scene_positions_40, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_02, mad_space_scene_materials_02_01)
};

NJS_OBJECT mad_space_scene_object_40_01 = {
#include "assets/stg44D/mad_space_scene_object_40_01.inc"
    mad_space_scene_object_40_01_fields_0(&mad_space_scene_model_40, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_03_01[1] = {
ASSET_mad_space_scene_materials_03_01
};

Sint16 mad_space_scene_mesh_sets_03_polygon_indices[162] = {
ASSET_mad_space_scene_mesh_sets_03_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_03[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_03.inc"
    { mad_space_scene_mesh_sets_03_fields_0(mad_space_scene_mesh_sets_03_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_41[77] = {
ASSET_mad_space_scene_positions_41
};

NJS_MODEL mad_space_scene_model_41 = {
#include "assets/stg44D/mad_space_scene_model_41.inc"
    mad_space_scene_model_41_fields_0(mad_space_scene_positions_41, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_03, mad_space_scene_materials_03_01)
};

NJS_OBJECT mad_space_scene_object_41_01 = {
#include "assets/stg44D/mad_space_scene_object_41_01.inc"
    mad_space_scene_object_41_01_fields_0(&mad_space_scene_model_41, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_04_01[1] = {
ASSET_mad_space_scene_materials_04_01
};

Sint16 mad_space_scene_mesh_sets_04_polygon_indices[156] = {
ASSET_mad_space_scene_mesh_sets_04_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_04[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_04.inc"
    { mad_space_scene_mesh_sets_04_fields_0(mad_space_scene_mesh_sets_04_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_42[79] = {
ASSET_mad_space_scene_positions_42
};

NJS_MODEL mad_space_scene_model_42 = {
#include "assets/stg44D/mad_space_scene_model_42.inc"
    mad_space_scene_model_42_fields_0(mad_space_scene_positions_42, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_04, mad_space_scene_materials_04_01)
};

NJS_OBJECT mad_space_scene_object_42_01 = {
#include "assets/stg44D/mad_space_scene_object_42_01.inc"
    mad_space_scene_object_42_01_fields_0(&mad_space_scene_model_42, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_05_01[1] = {
ASSET_mad_space_scene_materials_05_01
};

Sint16 mad_space_scene_mesh_sets_05_polygon_indices[66] = {
ASSET_mad_space_scene_mesh_sets_05_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_05[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_05.inc"
    { mad_space_scene_mesh_sets_05_fields_0(mad_space_scene_mesh_sets_05_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_43[31] = {
ASSET_mad_space_scene_positions_43
};

NJS_MODEL mad_space_scene_model_43 = {
#include "assets/stg44D/mad_space_scene_model_43.inc"
    mad_space_scene_model_43_fields_0(mad_space_scene_positions_43, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_05, mad_space_scene_materials_05_01)
};

NJS_OBJECT mad_space_scene_object_43_01 = {
#include "assets/stg44D/mad_space_scene_object_43_01.inc"
    mad_space_scene_object_43_01_fields_0(&mad_space_scene_model_43, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_06_01[1] = {
ASSET_mad_space_scene_materials_06_01
};

Sint16 mad_space_scene_mesh_sets_06_polygon_indices[20] = {
ASSET_mad_space_scene_mesh_sets_06_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_06[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_06.inc"
    { mad_space_scene_mesh_sets_06_fields_0(mad_space_scene_mesh_sets_06_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_44[16] = {
ASSET_mad_space_scene_positions_44
};

NJS_MODEL mad_space_scene_model_44 = {
#include "assets/stg44D/mad_space_scene_model_44.inc"
    mad_space_scene_model_44_fields_0(mad_space_scene_positions_44, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_06, mad_space_scene_materials_06_01)
};

NJS_OBJECT mad_space_scene_object_44_01 = {
#include "assets/stg44D/mad_space_scene_object_44_01.inc"
    mad_space_scene_object_44_01_fields_0(&mad_space_scene_model_44, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_07_01[1] = {
ASSET_mad_space_scene_materials_07_01
};

Sint16 mad_space_scene_mesh_sets_07_polygon_indices[30] = {
ASSET_mad_space_scene_mesh_sets_07_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_07[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_07.inc"
    { mad_space_scene_mesh_sets_07_fields_0(mad_space_scene_mesh_sets_07_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_45[18] = {
ASSET_mad_space_scene_positions_45
};

NJS_MODEL mad_space_scene_model_45 = {
#include "assets/stg44D/mad_space_scene_model_45.inc"
    mad_space_scene_model_45_fields_0(mad_space_scene_positions_45, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_07, mad_space_scene_materials_07_01)
};

NJS_OBJECT mad_space_scene_object_45_01 = {
#include "assets/stg44D/mad_space_scene_object_45_01.inc"
    mad_space_scene_object_45_01_fields_0(&mad_space_scene_model_45, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_08_01[1] = {
ASSET_mad_space_scene_materials_08_01
};

Sint16 mad_space_scene_mesh_sets_08_polygon_indices[108] = {
ASSET_mad_space_scene_mesh_sets_08_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_08[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_08.inc"
    { mad_space_scene_mesh_sets_08_fields_0(mad_space_scene_mesh_sets_08_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_46[42] = {
ASSET_mad_space_scene_positions_46
};

NJS_MODEL mad_space_scene_model_46 = {
#include "assets/stg44D/mad_space_scene_model_46.inc"
    mad_space_scene_model_46_fields_0(mad_space_scene_positions_46, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_08, mad_space_scene_materials_08_01)
};

NJS_OBJECT mad_space_scene_object_46_01 = {
#include "assets/stg44D/mad_space_scene_object_46_01.inc"
    mad_space_scene_object_46_01_fields_0(&mad_space_scene_model_46, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_09_01[1] = {
ASSET_mad_space_scene_materials_09_01
};

Sint16 mad_space_scene_mesh_sets_09_polygon_indices[84] = {
ASSET_mad_space_scene_mesh_sets_09_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_09[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_09.inc"
    { mad_space_scene_mesh_sets_09_fields_0(mad_space_scene_mesh_sets_09_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_47[35] = {
ASSET_mad_space_scene_positions_47
};

NJS_MODEL mad_space_scene_model_47 = {
#include "assets/stg44D/mad_space_scene_model_47.inc"
    mad_space_scene_model_47_fields_0(mad_space_scene_positions_47, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_09, mad_space_scene_materials_09_01)
};

NJS_OBJECT mad_space_scene_object_47_01 = {
#include "assets/stg44D/mad_space_scene_object_47_01.inc"
    mad_space_scene_object_47_01_fields_0(&mad_space_scene_model_47, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_10_01[1] = {
ASSET_mad_space_scene_materials_10_01
};

Sint16 mad_space_scene_mesh_sets_10_polygon_indices[90] = {
ASSET_mad_space_scene_mesh_sets_10_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_10[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_10.inc"
    { mad_space_scene_mesh_sets_10_fields_0(mad_space_scene_mesh_sets_10_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_48[38] = {
ASSET_mad_space_scene_positions_48
};

NJS_MODEL mad_space_scene_model_25 = {
#include "assets/stg44D/mad_space_scene_model_25.inc"
    mad_space_scene_model_25_fields_0(mad_space_scene_positions_48, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_10, mad_space_scene_materials_10_01)
};

NJS_OBJECT mad_space_scene_object_48_01 = {
#include "assets/stg44D/mad_space_scene_object_48_01.inc"
    mad_space_scene_object_48_01_fields_0(&mad_space_scene_model_25, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_11_01[2] = {
ASSET_mad_space_scene_materials_11_01
};

Sint16 madspace_mad_space_scene_miu64_halfwords[126] = {
ASSET_lbl_44_data_1CF58
};

Sint16 madspace_mad_space_scene_miu64_halfwords_2[32] = {
ASSET_lbl_44_data_1D054
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_11[2] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_11.inc"
    { mad_space_scene_mesh_sets_11_fields_0(madspace_mad_space_scene_miu64_halfwords, NULL, NULL, NULL, NULL) },
    { mad_space_scene_mesh_sets_11_fields_1(madspace_mad_space_scene_miu64_halfwords_2, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_49[60] = {
ASSET_mad_space_scene_positions_49
};

NJS_MODEL mad_space_scene_model_49 = {
#include "assets/stg44D/mad_space_scene_model_49.inc"
    mad_space_scene_model_49_fields_0(mad_space_scene_positions_49, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_11, mad_space_scene_materials_11_01)
};

NJS_OBJECT mad_space_scene_object_49_01 = {
#include "assets/stg44D/mad_space_scene_object_49_01.inc"
    mad_space_scene_object_49_01_fields_0(&mad_space_scene_model_49, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_12_01[1] = {
ASSET_mad_space_scene_materials_12_01
};

Sint16 mad_space_scene_mesh_sets_12_polygon_indices[92] = {
ASSET_mad_space_scene_mesh_sets_12_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_12[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_12.inc"
    { mad_space_scene_mesh_sets_12_fields_0(mad_space_scene_mesh_sets_12_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_50[52] = {
ASSET_mad_space_scene_positions_50
};

NJS_MODEL mad_space_scene_model_26 = {
#include "assets/stg44D/mad_space_scene_model_26.inc"
    mad_space_scene_model_26_fields_0(mad_space_scene_positions_50, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_12, mad_space_scene_materials_12_01)
};

NJS_OBJECT mad_space_scene_object_50_01 = {
#include "assets/stg44D/mad_space_scene_object_50_01.inc"
    mad_space_scene_object_50_01_fields_0(&mad_space_scene_model_26, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_13_01[1] = {
ASSET_mad_space_scene_materials_13_01
};

Sint16 mad_space_scene_mesh_sets_13_polygon_indices[78] = {
ASSET_mad_space_scene_mesh_sets_13_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_13[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_13.inc"
    { mad_space_scene_mesh_sets_13_fields_0(mad_space_scene_mesh_sets_13_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_51[40] = {
ASSET_mad_space_scene_positions_51
};

NJS_MODEL mad_space_scene_model_51 = {
#include "assets/stg44D/mad_space_scene_model_51.inc"
    mad_space_scene_model_51_fields_0(mad_space_scene_positions_51, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_13, mad_space_scene_materials_13_01)
};

NJS_OBJECT mad_space_scene_object_51 = {
#include "assets/stg44D/mad_space_scene_object_51.inc"
    mad_space_scene_object_51_fields_0(&mad_space_scene_model_51, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_14_01[1] = {
ASSET_mad_space_scene_materials_14_01
};

Sint16 mad_space_scene_mesh_sets_14_polygon_indices[16] = {
ASSET_mad_space_scene_mesh_sets_14_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_14[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_14.inc"
    { mad_space_scene_mesh_sets_14_fields_0(mad_space_scene_mesh_sets_14_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_52[14] = {
ASSET_mad_space_scene_positions_52
};

NJS_MODEL mad_space_scene_model_52 = {
#include "assets/stg44D/mad_space_scene_model_52.inc"
    mad_space_scene_model_52_fields_0(mad_space_scene_positions_52, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_14, mad_space_scene_materials_14_01)
};

NJS_OBJECT mad_space_scene_object_52 = {
#include "assets/stg44D/mad_space_scene_object_52.inc"
    mad_space_scene_object_52_fields_0(&mad_space_scene_model_52, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_15_01[1] = {
ASSET_mad_space_scene_materials_15_01
};

Sint16 mad_space_scene_mesh_sets_15_polygon_indices[16] = {
ASSET_mad_space_scene_mesh_sets_15_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_15[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_15.inc"
    { mad_space_scene_mesh_sets_15_fields_0(mad_space_scene_mesh_sets_15_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_53[12] = {
ASSET_mad_space_scene_positions_53
};

NJS_MODEL mad_space_scene_53_model = {
#include "assets/stg44D/mad_space_scene_53_model.inc"
    mad_space_scene_53_model_fields_0(mad_space_scene_positions_53, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_15, mad_space_scene_materials_15_01)
};

NJS_OBJECT mad_space_scene_object_53 = {
#include "assets/stg44D/mad_space_scene_object_53.inc"
    mad_space_scene_object_53_fields_0(&mad_space_scene_53_model, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_16_01[1] = {
ASSET_mad_space_scene_materials_16_01
};

Sint16 mad_space_scene_mesh_sets_16_polygon_indices[84] = {
ASSET_mad_space_scene_mesh_sets_16_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_16[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_16.inc"
    { mad_space_scene_mesh_sets_16_fields_0(mad_space_scene_mesh_sets_16_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_54[32] = {
ASSET_mad_space_scene_positions_54
};

NJS_MODEL mad_space_scene_54_model = {
#include "assets/stg44D/mad_space_scene_54_model.inc"
    mad_space_scene_54_model_fields_0(mad_space_scene_positions_54, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_16, mad_space_scene_materials_16_01)
};

NJS_OBJECT mad_space_scene_object_54 = {
#include "assets/stg44D/mad_space_scene_object_54.inc"
    mad_space_scene_object_54_fields_0(&mad_space_scene_54_model, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_17_01[1] = {
ASSET_mad_space_scene_materials_17_01
};

Sint16 mad_space_scene_mesh_sets_17_polygon_indices[26] = {
ASSET_mad_space_scene_mesh_sets_17_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_17[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_17.inc"
    { mad_space_scene_mesh_sets_17_fields_0(mad_space_scene_mesh_sets_17_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_55[18] = {
ASSET_mad_space_scene_positions_55
};

NJS_MODEL mad_space_scene_model_55 = {
#include "assets/stg44D/mad_space_scene_model_55.inc"
    mad_space_scene_model_55_fields_0(mad_space_scene_positions_55, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_17, mad_space_scene_materials_17_01)
};

NJS_OBJECT mad_space_scene_object_55 = {
#include "assets/stg44D/mad_space_scene_object_55.inc"
    mad_space_scene_object_55_fields_0(&mad_space_scene_model_55, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_18_01[1] = {
ASSET_mad_space_scene_materials_18_01
};

Sint16 mad_space_scene_mesh_sets_18_polygon_indices[90] = {
ASSET_mad_space_scene_mesh_sets_18_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_18[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_18.inc"
    { mad_space_scene_mesh_sets_18_fields_0(mad_space_scene_mesh_sets_18_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_56[40] = {
ASSET_mad_space_scene_positions_56
};

NJS_MODEL mad_space_scene_model_56 = {
#include "assets/stg44D/mad_space_scene_model_56.inc"
    mad_space_scene_model_56_fields_0(mad_space_scene_positions_56, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_18, mad_space_scene_materials_18_01)
};

NJS_OBJECT mad_space_scene_object_56 = {
#include "assets/stg44D/mad_space_scene_object_56.inc"
    mad_space_scene_object_56_fields_0(&mad_space_scene_model_56, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_19_01[1] = {
ASSET_mad_space_scene_materials_19_01
};

Sint16 mad_space_scene_mesh_sets_19_polygon_indices[118] = {
ASSET_mad_space_scene_mesh_sets_19_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_19[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_19.inc"
    { mad_space_scene_mesh_sets_19_fields_0(mad_space_scene_mesh_sets_19_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_57[46] = {
ASSET_mad_space_scene_positions_57
};

NJS_MODEL mad_space_scene_model_57 = {
#include "assets/stg44D/mad_space_scene_model_57.inc"
    mad_space_scene_model_57_fields_0(mad_space_scene_positions_57, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_19, mad_space_scene_materials_19_01)
};

NJS_OBJECT mad_space_scene_object_57 = {
#include "assets/stg44D/mad_space_scene_object_57.inc"
    mad_space_scene_object_57_fields_0(&mad_space_scene_model_57, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_20_01[1] = {
ASSET_mad_space_scene_materials_20_01
};

Sint16 mad_space_scene_mesh_sets_20_polygon_indices[32] = {
ASSET_mad_space_scene_mesh_sets_20_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_20[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_20.inc"
    { mad_space_scene_mesh_sets_20_fields_0(mad_space_scene_mesh_sets_20_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_58[15] = {
ASSET_mad_space_scene_positions_58
};

NJS_MODEL mad_space_scene_model_58 = {
#include "assets/stg44D/mad_space_scene_model_58.inc"
    mad_space_scene_model_58_fields_0(mad_space_scene_positions_58, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_20, mad_space_scene_materials_20_01)
};

NJS_OBJECT mad_space_scene_object_58 = {
#include "assets/stg44D/mad_space_scene_object_58.inc"
    mad_space_scene_object_58_fields_0(&mad_space_scene_model_58, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_21_01[1] = {
ASSET_mad_space_scene_materials_21_01
};

Sint16 mad_space_scene_mesh_sets_21_polygon_indices[238] = {
ASSET_mad_space_scene_mesh_sets_21_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_21[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_21.inc"
    { mad_space_scene_mesh_sets_21_fields_0(mad_space_scene_mesh_sets_21_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_59[85] = {
ASSET_mad_space_scene_positions_59
};

NJS_MODEL mad_space_scene_59_model = {
#include "assets/stg44D/mad_space_scene_59_model.inc"
    mad_space_scene_59_model_fields_0(mad_space_scene_positions_59, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_21, mad_space_scene_materials_21_01)
};

NJS_OBJECT mad_space_scene_object_59 = {
#include "assets/stg44D/mad_space_scene_object_59.inc"
    mad_space_scene_object_59_fields_0(&mad_space_scene_59_model, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_22_01[1] = {
ASSET_mad_space_scene_materials_22_01
};

Sint16 mad_space_scene_mesh_sets_22_polygon_indices[8] = {
ASSET_mad_space_scene_mesh_sets_22_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_22[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_22.inc"
    { mad_space_scene_mesh_sets_22_fields_0(mad_space_scene_mesh_sets_22_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_60[6] = {
ASSET_mad_space_scene_positions_60
};

NJS_MODEL mad_space_scene_model_60 = {
#include "assets/stg44D/mad_space_scene_model_60.inc"
    mad_space_scene_model_60_fields_0(mad_space_scene_positions_60, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_22, mad_space_scene_materials_22_01)
};

NJS_OBJECT mad_space_scene_object_60 = {
#include "assets/stg44D/mad_space_scene_object_60.inc"
    mad_space_scene_object_60_fields_0(&mad_space_scene_model_60, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_23_01[1] = {
ASSET_mad_space_scene_materials_23_01
};

Sint16 mad_space_scene_mesh_sets_23_polygon_indices[30] = {
ASSET_mad_space_scene_mesh_sets_23_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_23[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_23.inc"
    { mad_space_scene_mesh_sets_23_fields_0(mad_space_scene_mesh_sets_23_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_61[21] = {
ASSET_mad_space_scene_positions_61
};

NJS_MODEL mad_space_scene_model_61 = {
#include "assets/stg44D/mad_space_scene_model_61.inc"
    mad_space_scene_model_61_fields_0(mad_space_scene_positions_61, NULL, (NJS_MESHSET*)&mad_space_scene_mesh_sets_23, mad_space_scene_materials_23_01)
};

NJS_OBJECT mad_space_scene_object_61 = {
#include "assets/stg44D/mad_space_scene_object_61.inc"
    mad_space_scene_object_61_fields_0(&mad_space_scene_model_61, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_62 = {
#include "assets/stg44D/mad_space_scene_object_62.inc"
    mad_space_scene_object_62_fields_0(&mad_space_scene_model_01_01, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_63 = {
#include "assets/stg44D/mad_space_scene_object_63.inc"
    mad_space_scene_object_63_fields_0(&mad_space_scene_model_01_01, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_64 = {
#include "assets/stg44D/mad_space_scene_object_64.inc"
    mad_space_scene_object_64_fields_0(&mad_space_scene_model_15_01, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_65 = {
#include "assets/stg44D/mad_space_scene_object_65.inc"
    mad_space_scene_object_65_fields_0(&mad_space_scene_model_15_01, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_66 = {
#include "assets/stg44D/mad_space_scene_object_66.inc"
    mad_space_scene_object_66_fields_0(&mad_space_scene_model_17_01, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_67 = {
#include "assets/stg44D/mad_space_scene_object_67.inc"
    mad_space_scene_object_67_fields_0(&mad_space_scene_model_17_01, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_68 = {
#include "assets/stg44D/mad_space_scene_object_68.inc"
    mad_space_scene_object_68_fields_0(&mad_space_scene_model_19, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_69 = {
#include "assets/stg44D/mad_space_scene_object_69.inc"
    mad_space_scene_object_69_fields_0(&mad_space_scene_model_22, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_70 = {
#include "assets/stg44D/mad_space_scene_object_70.inc"
    mad_space_scene_object_70_fields_0(&mad_space_scene_model_23, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_71 = {
#include "assets/stg44D/mad_space_scene_object_71.inc"
    mad_space_scene_object_71_fields_0(&mad_space_scene_model_23, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_72 = {
#include "assets/stg44D/mad_space_scene_object_72.inc"
    mad_space_scene_object_72_fields_0(&mad_space_scene_model_23, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_73 = {
#include "assets/stg44D/mad_space_scene_object_73.inc"
    mad_space_scene_object_73_fields_0(&mad_space_scene_model_24, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_74 = {
#include "assets/stg44D/mad_space_scene_object_74.inc"
    mad_space_scene_object_74_fields_0(&mad_space_scene_model_24, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_75 = {
#include "assets/stg44D/mad_space_scene_object_75.inc"
    mad_space_scene_object_75_fields_0(&mad_space_scene_model_24, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_76 = {
#include "assets/stg44D/mad_space_scene_object_76.inc"
    mad_space_scene_object_76_fields_0(&mad_space_scene_model_31, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_77 = {
#include "assets/stg44D/mad_space_scene_object_77.inc"
    mad_space_scene_object_77_fields_0(&mad_space_scene_model_32, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_78 = {
#include "assets/stg44D/mad_space_scene_object_78.inc"
    mad_space_scene_object_78_fields_0(&mad_space_scene_model_33, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_79 = {
#include "assets/stg44D/mad_space_scene_object_79.inc"
    mad_space_scene_object_79_fields_0(&mad_space_scene_model_33, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_80 = {
#include "assets/stg44D/mad_space_scene_object_80.inc"
    mad_space_scene_object_80_fields_0(&mad_space_scene_model_34, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_81 = {
#include "assets/stg44D/mad_space_scene_object_81.inc"
    mad_space_scene_object_81_fields_0(&mad_space_scene_model_35, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_82 = {
#include "assets/stg44D/mad_space_scene_object_82.inc"
    mad_space_scene_object_82_fields_0(&mad_space_scene_model_35, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_83 = {
#include "assets/stg44D/mad_space_scene_object_83.inc"
    mad_space_scene_object_83_fields_0(&mad_space_scene_model_35, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_84 = {
#include "assets/stg44D/mad_space_scene_object_84.inc"
    mad_space_scene_object_84_fields_0(&mad_space_scene_model_35, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_85 = {
#include "assets/stg44D/mad_space_scene_object_85.inc"
    mad_space_scene_object_85_fields_0(&mad_space_scene_model_35, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_86 = {
#include "assets/stg44D/mad_space_scene_object_86.inc"
    mad_space_scene_object_86_fields_0(&mad_space_scene_model_35, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_87 = {
#include "assets/stg44D/mad_space_scene_object_87.inc"
    mad_space_scene_object_87_fields_0(&mad_space_scene_model_35, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_88 = {
#include "assets/stg44D/mad_space_scene_object_88.inc"
    mad_space_scene_object_88_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_89 = {
#include "assets/stg44D/mad_space_scene_object_89.inc"
    mad_space_scene_object_89_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_90 = {
#include "assets/stg44D/mad_space_scene_object_90.inc"
    mad_space_scene_object_90_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_91 = {
#include "assets/stg44D/mad_space_scene_object_91.inc"
    mad_space_scene_object_91_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_92 = {
#include "assets/stg44D/mad_space_scene_object_92.inc"
    mad_space_scene_object_92_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_93 = {
#include "assets/stg44D/mad_space_scene_object_93.inc"
    mad_space_scene_object_93_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_94 = {
#include "assets/stg44D/mad_space_scene_object_94.inc"
    mad_space_scene_object_94_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_95 = {
#include "assets/stg44D/mad_space_scene_object_95.inc"
    mad_space_scene_object_95_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_96 = {
#include "assets/stg44D/mad_space_scene_object_96.inc"
    mad_space_scene_object_96_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_97 = {
#include "assets/stg44D/mad_space_scene_object_97.inc"
    mad_space_scene_object_97_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_98 = {
#include "assets/stg44D/mad_space_scene_object_98.inc"
    mad_space_scene_object_98_fields_0(&mad_space_scene_model_36, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_99 = {
#include "assets/stg44D/mad_space_scene_object_99.inc"
    mad_space_scene_object_99_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_100 = {
#include "assets/stg44D/mad_space_scene_object_100.inc"
    mad_space_scene_object_100_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_101 = {
#include "assets/stg44D/mad_space_scene_object_101.inc"
    mad_space_scene_object_101_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_102 = {
#include "assets/stg44D/mad_space_scene_object_102.inc"
    mad_space_scene_object_102_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_103 = {
#include "assets/stg44D/mad_space_scene_object_103.inc"
    mad_space_scene_object_103_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_104 = {
#include "assets/stg44D/mad_space_scene_object_104.inc"
    mad_space_scene_object_104_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_105 = {
#include "assets/stg44D/mad_space_scene_object_105.inc"
    mad_space_scene_object_105_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_106 = {
#include "assets/stg44D/mad_space_scene_object_106.inc"
    mad_space_scene_object_106_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_107 = {
#include "assets/stg44D/mad_space_scene_object_107.inc"
    mad_space_scene_object_107_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_108 = {
#include "assets/stg44D/mad_space_scene_object_108.inc"
    mad_space_scene_object_108_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_109 = {
#include "assets/stg44D/mad_space_scene_object_109.inc"
    mad_space_scene_object_109_fields_0(&mad_space_scene_model_37, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_110 = {
#include "assets/stg44D/mad_space_scene_object_110.inc"
    mad_space_scene_object_110_fields_0(&mad_space_scene_model_39, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_111 = {
#include "assets/stg44D/mad_space_scene_object_111.inc"
    mad_space_scene_object_111_fields_0(&mad_space_scene_model_39, NULL, NULL)
};

GJS_OBJECT mad_space_scene_object_112 = {
#include "assets/stg44D/mad_space_scene_object_112.inc"
    mad_space_scene_object_112_fields_0(&mad_space_scene_model_39, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_113 = {
#include "assets/stg44D/mad_space_scene_object_113.inc"
    mad_space_scene_object_113_fields_0(&mad_space_scene_model_40, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_114 = {
#include "assets/stg44D/mad_space_scene_object_114.inc"
    mad_space_scene_object_114_fields_0(&mad_space_scene_model_40, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_115 = {
#include "assets/stg44D/mad_space_scene_object_115.inc"
    mad_space_scene_object_115_fields_0(&mad_space_scene_model_40, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_116 = {
#include "assets/stg44D/mad_space_scene_object_116.inc"
    mad_space_scene_object_116_fields_0(&mad_space_scene_model_41, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_117 = {
#include "assets/stg44D/mad_space_scene_object_117.inc"
    mad_space_scene_object_117_fields_0(&mad_space_scene_model_41, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_118 = {
#include "assets/stg44D/mad_space_scene_object_118.inc"
    mad_space_scene_object_118_fields_0(&mad_space_scene_model_41, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_119 = {
#include "assets/stg44D/mad_space_scene_object_119.inc"
    mad_space_scene_object_119_fields_0(&mad_space_scene_model_42, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_120 = {
#include "assets/stg44D/mad_space_scene_object_120.inc"
    mad_space_scene_object_120_fields_0(&mad_space_scene_model_42, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_121 = {
#include "assets/stg44D/mad_space_scene_object_121.inc"
    mad_space_scene_object_121_fields_0(&mad_space_scene_model_42, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_122 = {
#include "assets/stg44D/mad_space_scene_object_122.inc"
    mad_space_scene_object_122_fields_0(&mad_space_scene_model_43, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_123 = {
#include "assets/stg44D/mad_space_scene_object_123.inc"
    mad_space_scene_object_123_fields_0(&mad_space_scene_model_43, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_124 = {
#include "assets/stg44D/mad_space_scene_object_124.inc"
    mad_space_scene_object_124_fields_0(&mad_space_scene_model_43, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_125 = {
#include "assets/stg44D/mad_space_scene_object_125.inc"
    mad_space_scene_object_125_fields_0(&mad_space_scene_model_44, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_126 = {
#include "assets/stg44D/mad_space_scene_object_126.inc"
    mad_space_scene_object_126_fields_0(&mad_space_scene_model_44, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_127 = {
#include "assets/stg44D/mad_space_scene_object_127.inc"
    mad_space_scene_object_127_fields_0(&mad_space_scene_model_45, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_128 = {
#include "assets/stg44D/mad_space_scene_object_128.inc"
    mad_space_scene_object_128_fields_0(&mad_space_scene_model_46, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_129 = {
#include "assets/stg44D/mad_space_scene_object_129.inc"
    mad_space_scene_object_129_fields_0(&mad_space_scene_model_46, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_130 = {
#include "assets/stg44D/mad_space_scene_object_130.inc"
    mad_space_scene_object_130_fields_0(&mad_space_scene_model_46, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_131 = {
#include "assets/stg44D/mad_space_scene_object_131.inc"
    mad_space_scene_object_131_fields_0(&mad_space_scene_model_47, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_132 = {
#include "assets/stg44D/mad_space_scene_object_132.inc"
    mad_space_scene_object_132_fields_0(&mad_space_scene_model_47, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_133 = {
#include "assets/stg44D/mad_space_scene_object_133.inc"
    mad_space_scene_object_133_fields_0(&mad_space_scene_model_47, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_134 = {
#include "assets/stg44D/mad_space_scene_object_134.inc"
    mad_space_scene_object_134_fields_0(&mad_space_scene_model_47, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_135 = {
#include "assets/stg44D/mad_space_scene_object_135.inc"
    mad_space_scene_object_135_fields_0(&mad_space_scene_model_47, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_136 = {
#include "assets/stg44D/mad_space_scene_object_136.inc"
    mad_space_scene_object_136_fields_0(&mad_space_scene_model_47, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_137 = {
#include "assets/stg44D/mad_space_scene_object_137.inc"
    mad_space_scene_object_137_fields_0(&mad_space_scene_model_47, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_138 = {
#include "assets/stg44D/mad_space_scene_object_138.inc"
    mad_space_scene_object_138_fields_0(&mad_space_scene_model_49, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_139 = {
#include "assets/stg44D/mad_space_scene_object_139.inc"
    mad_space_scene_object_139_fields_0(&mad_space_scene_model_49, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_140 = {
#include "assets/stg44D/mad_space_scene_object_140.inc"
    mad_space_scene_object_140_fields_0(&mad_space_scene_model_51, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_141 = {
#include "assets/stg44D/mad_space_scene_object_141.inc"
    mad_space_scene_object_141_fields_0(&mad_space_scene_model_51, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_142 = {
#include "assets/stg44D/mad_space_scene_object_142.inc"
    mad_space_scene_object_142_fields_0(&mad_space_scene_model_51, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_143 = {
#include "assets/stg44D/mad_space_scene_object_143.inc"
    mad_space_scene_object_143_fields_0(&mad_space_scene_model_52, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_144 = {
#include "assets/stg44D/mad_space_scene_object_144.inc"
    mad_space_scene_object_144_fields_0(&mad_space_scene_model_52, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_145 = {
#include "assets/stg44D/mad_space_scene_object_145.inc"
    mad_space_scene_object_145_fields_0(&mad_space_scene_model_52, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_146 = {
#include "assets/stg44D/mad_space_scene_object_146.inc"
    mad_space_scene_object_146_fields_0(&mad_space_scene_model_55, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_147 = {
#include "assets/stg44D/mad_space_scene_object_147.inc"
    mad_space_scene_object_147_fields_0(&mad_space_scene_model_55, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_148 = {
#include "assets/stg44D/mad_space_scene_object_148.inc"
    mad_space_scene_object_148_fields_0(&mad_space_scene_model_55, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_149 = {
#include "assets/stg44D/mad_space_scene_object_149.inc"
    mad_space_scene_object_149_fields_0(&mad_space_scene_model_56, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_150 = {
#include "assets/stg44D/mad_space_scene_object_150.inc"
    mad_space_scene_object_150_fields_0(&mad_space_scene_model_56, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_151 = {
#include "assets/stg44D/mad_space_scene_object_151.inc"
    mad_space_scene_object_151_fields_0(&mad_space_scene_model_57, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_152 = {
#include "assets/stg44D/mad_space_scene_object_152.inc"
    mad_space_scene_object_152_fields_0(&mad_space_scene_model_58, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_153 = {
#include "assets/stg44D/mad_space_scene_object_153.inc"
    mad_space_scene_object_153_fields_0(&mad_space_scene_model_58, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_154 = {
#include "assets/stg44D/mad_space_scene_object_154.inc"
    mad_space_scene_object_154_fields_0(&mad_space_scene_model_58, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_155 = {
#include "assets/stg44D/mad_space_scene_object_155.inc"
    mad_space_scene_object_155_fields_0(&mad_space_scene_model_58, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_156 = {
#include "assets/stg44D/mad_space_scene_object_156.inc"
    mad_space_scene_object_156_fields_0(&mad_space_scene_model_58, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_157 = {
#include "assets/stg44D/mad_space_scene_object_157.inc"
    mad_space_scene_object_157_fields_0(&mad_space_scene_model_58, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_158 = {
#include "assets/stg44D/mad_space_scene_object_158.inc"
    mad_space_scene_object_158_fields_0(&mad_space_scene_model_58, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_159 = {
#include "assets/stg44D/mad_space_scene_object_159.inc"
    mad_space_scene_object_159_fields_0(&mad_space_scene_model_60, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_160 = {
#include "assets/stg44D/mad_space_scene_object_160.inc"
    mad_space_scene_object_160_fields_0(&mad_space_scene_model_60, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_161 = {
#include "assets/stg44D/mad_space_scene_object_161.inc"
    mad_space_scene_object_161_fields_0(&mad_space_scene_model_60, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_162 = {
#include "assets/stg44D/mad_space_scene_object_162.inc"
    mad_space_scene_object_162_fields_0(&mad_space_scene_model_61, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_163 = {
#include "assets/stg44D/mad_space_scene_object_163.inc"
    mad_space_scene_object_163_fields_0(&mad_space_scene_model_61, NULL, NULL)
};

NJS_OBJECT mad_space_scene_object_164 = {
#include "assets/stg44D/mad_space_scene_object_164.inc"
    mad_space_scene_object_164_fields_0(&mad_space_scene_model_61, NULL, NULL)
};

char mad_space_scene_mad32_1_texture_name_02[8] __attribute__((aligned(4))) = "mad32_1";

char mad_space_scene_space32_3_texture_name[10] __attribute__((aligned(4))) = "space32_3";

char mad_space_scene_space64_20_texture_name[11] __attribute__((aligned(4))) = "space64_20";

char mad_space_scene_space64_6_texture_name[10] __attribute__((aligned(4))) = "space64_6";

char mad_space_scene_space64_14_texture_name[11] __attribute__((aligned(4))) = "space64_14";

NJS_TEXNAME mad_space_scene_texture_descriptors_02_01[5] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_02_01.inc"
    { mad_space_scene_texture_descriptors_02_01_fields_0(mad_space_scene_mad32_1_texture_name_02) },
    { mad_space_scene_texture_descriptors_02_01_fields_1(mad_space_scene_space32_3_texture_name) },
    { mad_space_scene_texture_descriptors_02_01_fields_2(mad_space_scene_space64_20_texture_name) },
    { mad_space_scene_texture_descriptors_02_01_fields_3(mad_space_scene_space64_6_texture_name) },
    { mad_space_scene_texture_descriptors_02_01_fields_4(mad_space_scene_space64_14_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_02_01 = {
#include "assets/stg44D/mad_space_scene_texture_list_02_01.inc"
    mad_space_scene_texture_list_02_01_fields_0(mad_space_scene_texture_descriptors_02_01)
};

Sint16 mad_space_scene_polygons_01[380] = {
ASSET_mad_space_scene_polygons_01
};

CnkDiffuseStream59 mad_space_scene_vertices_01_01 = {
ASSET_mad_space_scene_vertices_01_01
};

NJS_CNK_MODEL mad_space_scene_model_62 = {
#include "assets/stg44D/mad_space_scene_model_62.inc"
    mad_space_scene_model_62_fields_0((Sint32*)&mad_space_scene_vertices_01_01, mad_space_scene_polygons_01)
};

NJS_CNK_OBJECT mad_space_scene_object_165 = {
#include "assets/stg44D/mad_space_scene_object_165.inc"
    mad_space_scene_object_165_fields_0(&mad_space_scene_model_62, NULL, NULL)
};

Sint16 mad_space_scene_polygons_02[222] = {
ASSET_mad_space_scene_polygons_02
};

CnkDiffuseStream33 mad_space_scene_vertices_02_01 = {
ASSET_mad_space_scene_vertices_02_01
};

NJS_CNK_MODEL mad_space_scene_model_63 = {
#include "assets/stg44D/mad_space_scene_model_63.inc"
    mad_space_scene_model_63_fields_0((Sint32*)&mad_space_scene_vertices_02_01, mad_space_scene_polygons_02)
};

NJS_CNK_OBJECT mad_space_scene_object_166 = {
#include "assets/stg44D/mad_space_scene_object_166.inc"
    mad_space_scene_object_166_fields_0(&mad_space_scene_model_63, NULL, NULL)
};

Sint16 mad_space_scene_polygons_03[150] = {
ASSET_mad_space_scene_polygons_03
};

CnkDiffuseStream21 mad_space_scene_vertices_03_01 = {
ASSET_mad_space_scene_vertices_03_01
};

NJS_CNK_MODEL mad_space_scene_model_64 = {
#include "assets/stg44D/mad_space_scene_model_64.inc"
    mad_space_scene_model_64_fields_0((Sint32*)&mad_space_scene_vertices_03_01, mad_space_scene_polygons_03)
};

NJS_CNK_OBJECT mad_space_scene_object_167 = {
#include "assets/stg44D/mad_space_scene_object_167.inc"
    mad_space_scene_object_167_fields_0(&mad_space_scene_model_64, NULL, NULL)
};

Sint16 mad_space_scene_polygons_04[62] = {
ASSET_mad_space_scene_polygons_04
};

CnkDiffuseStream12 mad_space_scene_vertices_04_01 = {
ASSET_mad_space_scene_vertices_04_01
};

NJS_CNK_MODEL mad_space_scene_model_65 = {
#include "assets/stg44D/mad_space_scene_model_65.inc"
    mad_space_scene_model_65_fields_0((Sint32*)&mad_space_scene_vertices_04_01, mad_space_scene_polygons_04)
};

NJS_CNK_OBJECT mad_space_scene_object_168 = {
#include "assets/stg44D/mad_space_scene_object_168.inc"
    mad_space_scene_object_168_fields_0(&mad_space_scene_model_65, NULL, NULL)
};

Sint16 mad_space_scene_polygons_05[62] = {
ASSET_mad_space_scene_polygons_05
};

CnkDiffuseStream10 mad_space_scene_vertices_05_01 = {
ASSET_mad_space_scene_vertices_05_01
};

NJS_CNK_MODEL mad_space_scene_model_66 = {
#include "assets/stg44D/mad_space_scene_model_66.inc"
    mad_space_scene_model_66_fields_0((Sint32*)&mad_space_scene_vertices_05_01, mad_space_scene_polygons_05)
};

NJS_CNK_OBJECT mad_space_scene_object_169 = {
#include "assets/stg44D/mad_space_scene_object_169.inc"
    mad_space_scene_object_169_fields_0(&mad_space_scene_model_66, NULL, NULL)
};

Sint16 mad_space_scene_polygons_06[134] = {
ASSET_mad_space_scene_polygons_06
};

CnkDiffuseStream16 mad_space_scene_vertices_06_01 = {
ASSET_mad_space_scene_vertices_06_01
};

NJS_CNK_MODEL mad_space_scene_170_model = {
#include "assets/stg44D/mad_space_scene_170_model.inc"
    mad_space_scene_170_model_fields_0((Sint32*)&mad_space_scene_vertices_06_01, mad_space_scene_polygons_06)
};

NJS_CNK_OBJECT mad_space_scene_object_170 = {
#include "assets/stg44D/mad_space_scene_object_170.inc"
    mad_space_scene_object_170_fields_0(&mad_space_scene_170_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_07[104] = {
ASSET_mad_space_scene_polygons_07
};

CnkDiffuseStream12 mad_space_scene_vertices_07_01 = {
ASSET_mad_space_scene_vertices_07_01
};

NJS_CNK_MODEL mad_space_scene_171_model = {
#include "assets/stg44D/mad_space_scene_171_model.inc"
    mad_space_scene_171_model_fields_0((Sint32*)&mad_space_scene_vertices_07_01, mad_space_scene_polygons_07)
};

NJS_CNK_OBJECT mad_space_scene_object_171 = {
#include "assets/stg44D/mad_space_scene_object_171.inc"
    mad_space_scene_object_171_fields_0(&mad_space_scene_171_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_08[104] = {
ASSET_mad_space_scene_polygons_08
};

CnkDiffuseStream12 mad_space_scene_vertices_08 = {
ASSET_mad_space_scene_vertices_08
};

NJS_CNK_MODEL mad_space_scene_172_model = {
#include "assets/stg44D/mad_space_scene_172_model.inc"
    mad_space_scene_172_model_fields_0((Sint32*)&mad_space_scene_vertices_08, mad_space_scene_polygons_08)
};

NJS_CNK_OBJECT mad_space_scene_object_172 = {
#include "assets/stg44D/mad_space_scene_object_172.inc"
    mad_space_scene_object_172_fields_0(&mad_space_scene_172_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_09[104] = {
ASSET_mad_space_scene_polygons_09
};

CnkDiffuseStream12 mad_space_scene_vertices_09 = {
ASSET_mad_space_scene_vertices_09
};

NJS_CNK_MODEL mad_space_scene_173_model = {
#include "assets/stg44D/mad_space_scene_173_model.inc"
    mad_space_scene_173_model_fields_0((Sint32*)&mad_space_scene_vertices_09, mad_space_scene_polygons_09)
};

NJS_CNK_OBJECT mad_space_scene_object_173 = {
#include "assets/stg44D/mad_space_scene_object_173.inc"
    mad_space_scene_object_173_fields_0(&mad_space_scene_173_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_10[104] = {
ASSET_mad_space_scene_polygons_10
};

CnkDiffuseStream12 mad_space_scene_vertices_10 = {
ASSET_mad_space_scene_vertices_10
};

NJS_CNK_MODEL mad_space_scene_174_model = {
#include "assets/stg44D/mad_space_scene_174_model.inc"
    mad_space_scene_174_model_fields_0((Sint32*)&mad_space_scene_vertices_10, mad_space_scene_polygons_10)
};

NJS_CNK_OBJECT mad_space_scene_object_174 = {
#include "assets/stg44D/mad_space_scene_object_174.inc"
    mad_space_scene_object_174_fields_0(&mad_space_scene_174_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_11[104] = {
ASSET_mad_space_scene_polygons_11
};

CnkDiffuseStream12 mad_space_scene_vertices_11 = {
ASSET_mad_space_scene_vertices_11
};

NJS_CNK_MODEL mad_space_scene_175_model = {
#include "assets/stg44D/mad_space_scene_175_model.inc"
    mad_space_scene_175_model_fields_0((Sint32*)&mad_space_scene_vertices_11, mad_space_scene_polygons_11)
};

NJS_CNK_OBJECT mad_space_scene_object_175 = {
#include "assets/stg44D/mad_space_scene_object_175.inc"
    mad_space_scene_object_175_fields_0(&mad_space_scene_175_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_12[104] = {
ASSET_mad_space_scene_polygons_12
};

CnkDiffuseStream12 mad_space_scene_vertices_12 = {
ASSET_mad_space_scene_vertices_12
};

NJS_CNK_MODEL mad_space_scene_176_model = {
#include "assets/stg44D/mad_space_scene_176_model.inc"
    mad_space_scene_176_model_fields_0((Sint32*)&mad_space_scene_vertices_12, mad_space_scene_polygons_12)
};

NJS_CNK_OBJECT mad_space_scene_object_176 = {
#include "assets/stg44D/mad_space_scene_object_176.inc"
    mad_space_scene_object_176_fields_0(&mad_space_scene_176_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_13[104] = {
ASSET_mad_space_scene_polygons_13
};

CnkDiffuseStream12 mad_space_scene_vertices_13 = {
ASSET_mad_space_scene_vertices_13
};

NJS_CNK_MODEL mad_space_scene_177_model = {
#include "assets/stg44D/mad_space_scene_177_model.inc"
    mad_space_scene_177_model_fields_0((Sint32*)&mad_space_scene_vertices_13, mad_space_scene_polygons_13)
};

NJS_CNK_OBJECT mad_space_scene_object_177 = {
#include "assets/stg44D/mad_space_scene_object_177.inc"
    mad_space_scene_object_177_fields_0(&mad_space_scene_177_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_14[104] = {
ASSET_mad_space_scene_polygons_14
};

CnkDiffuseStream12 mad_space_scene_vertices_14 = {
ASSET_mad_space_scene_vertices_14
};

NJS_CNK_MODEL mad_space_scene_178_model = {
#include "assets/stg44D/mad_space_scene_178_model.inc"
    mad_space_scene_178_model_fields_0((Sint32*)&mad_space_scene_vertices_14, mad_space_scene_polygons_14)
};

NJS_CNK_OBJECT mad_space_scene_object_178 = {
#include "assets/stg44D/mad_space_scene_object_178.inc"
    mad_space_scene_object_178_fields_0(&mad_space_scene_178_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_15[156] = {
ASSET_mad_space_scene_polygons_15
};

CnkDiffuseStream32 mad_space_scene_vertices_15 = {
ASSET_mad_space_scene_vertices_15
};

NJS_CNK_MODEL mad_space_scene_model_76 = {
#include "assets/stg44D/mad_space_scene_model_76.inc"
    mad_space_scene_model_76_fields_0((Sint32*)&mad_space_scene_vertices_15, mad_space_scene_polygons_15)
};

NJS_CNK_OBJECT mad_space_scene_object_179 = {
#include "assets/stg44D/mad_space_scene_object_179.inc"
    mad_space_scene_object_179_fields_0(&mad_space_scene_model_76, NULL, NULL)
};

Sint16 mad_space_scene_polygons_16[36] = {
ASSET_mad_space_scene_polygons_16
};

CnkDiffuseStream8 mad_space_scene_vertices_16 = {
ASSET_mad_space_scene_vertices_16
};

NJS_CNK_MODEL mad_space_scene_model_77 = {
#include "assets/stg44D/mad_space_scene_model_77.inc"
    mad_space_scene_model_77_fields_0((Sint32*)&mad_space_scene_vertices_16, mad_space_scene_polygons_16)
};

NJS_CNK_OBJECT mad_space_scene_object_180 = {
#include "assets/stg44D/mad_space_scene_object_180.inc"
    mad_space_scene_object_180_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_181 = {
#include "assets/stg44D/mad_space_scene_object_181.inc"
    mad_space_scene_object_181_fields_0(&mad_space_scene_model_62, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_182 = {
#include "assets/stg44D/mad_space_scene_object_182.inc"
    mad_space_scene_object_182_fields_0(&mad_space_scene_model_63, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_183 = {
#include "assets/stg44D/mad_space_scene_object_183.inc"
    mad_space_scene_object_183_fields_0(&mad_space_scene_model_63, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_184 = {
#include "assets/stg44D/mad_space_scene_object_184.inc"
    mad_space_scene_object_184_fields_0(&mad_space_scene_model_63, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_185 = {
#include "assets/stg44D/mad_space_scene_object_185.inc"
    mad_space_scene_object_185_fields_0(&mad_space_scene_model_64, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_186 = {
#include "assets/stg44D/mad_space_scene_object_186.inc"
    mad_space_scene_object_186_fields_0(&mad_space_scene_model_64, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_187 = {
#include "assets/stg44D/mad_space_scene_object_187.inc"
    mad_space_scene_object_187_fields_0(&mad_space_scene_model_64, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_188 = {
#include "assets/stg44D/mad_space_scene_object_188.inc"
    mad_space_scene_object_188_fields_0(&mad_space_scene_model_65, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_189 = {
#include "assets/stg44D/mad_space_scene_object_189.inc"
    mad_space_scene_object_189_fields_0(&mad_space_scene_model_65, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_190 = {
#include "assets/stg44D/mad_space_scene_object_190.inc"
    mad_space_scene_object_190_fields_0(&mad_space_scene_model_65, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_191 = {
#include "assets/stg44D/mad_space_scene_object_191.inc"
    mad_space_scene_object_191_fields_0(&mad_space_scene_model_66, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_192 = {
#include "assets/stg44D/mad_space_scene_object_192.inc"
    mad_space_scene_object_192_fields_0(&mad_space_scene_model_66, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_193 = {
#include "assets/stg44D/mad_space_scene_object_193.inc"
    mad_space_scene_object_193_fields_0(&mad_space_scene_model_66, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_194 = {
#include "assets/stg44D/mad_space_scene_object_194.inc"
    mad_space_scene_object_194_fields_0(&mad_space_scene_model_76, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_195 = {
#include "assets/stg44D/mad_space_scene_object_195.inc"
    mad_space_scene_object_195_fields_0(&mad_space_scene_model_76, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_196 = {
#include "assets/stg44D/mad_space_scene_object_196.inc"
    mad_space_scene_object_196_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_197 = {
#include "assets/stg44D/mad_space_scene_object_197.inc"
    mad_space_scene_object_197_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_198 = {
#include "assets/stg44D/mad_space_scene_object_198.inc"
    mad_space_scene_object_198_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_199 = {
#include "assets/stg44D/mad_space_scene_object_199.inc"
    mad_space_scene_object_199_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_200 = {
#include "assets/stg44D/mad_space_scene_object_200.inc"
    mad_space_scene_object_200_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_201 = {
#include "assets/stg44D/mad_space_scene_object_201.inc"
    mad_space_scene_object_201_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_202 = {
#include "assets/stg44D/mad_space_scene_object_202.inc"
    mad_space_scene_object_202_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_203 = {
#include "assets/stg44D/mad_space_scene_object_203.inc"
    mad_space_scene_object_203_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_204 = {
#include "assets/stg44D/mad_space_scene_object_204.inc"
    mad_space_scene_object_204_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_205 = {
#include "assets/stg44D/mad_space_scene_object_205.inc"
    mad_space_scene_object_205_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_206 = {
#include "assets/stg44D/mad_space_scene_object_206.inc"
    mad_space_scene_object_206_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_207 = {
#include "assets/stg44D/mad_space_scene_object_207.inc"
    mad_space_scene_object_207_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_208 = {
#include "assets/stg44D/mad_space_scene_object_208.inc"
    mad_space_scene_object_208_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_209 = {
#include "assets/stg44D/mad_space_scene_object_209.inc"
    mad_space_scene_object_209_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_210 = {
#include "assets/stg44D/mad_space_scene_object_210.inc"
    mad_space_scene_object_210_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_211 = {
#include "assets/stg44D/mad_space_scene_object_211.inc"
    mad_space_scene_object_211_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_212 = {
#include "assets/stg44D/mad_space_scene_object_212.inc"
    mad_space_scene_object_212_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_213 = {
#include "assets/stg44D/mad_space_scene_object_213.inc"
    mad_space_scene_object_213_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_214 = {
#include "assets/stg44D/mad_space_scene_object_214.inc"
    mad_space_scene_object_214_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_215 = {
#include "assets/stg44D/mad_space_scene_object_215.inc"
    mad_space_scene_object_215_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_216 = {
#include "assets/stg44D/mad_space_scene_object_216.inc"
    mad_space_scene_object_216_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_217 = {
#include "assets/stg44D/mad_space_scene_object_217.inc"
    mad_space_scene_object_217_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

NJS_CNK_OBJECT mad_space_scene_object_218 = {
#include "assets/stg44D/mad_space_scene_object_218.inc"
    mad_space_scene_object_218_fields_0(&mad_space_scene_model_77, NULL, NULL)
};

OBJ_LANDENTRY mad_space_scene_land_entries_01[164] __attribute__((aligned(8))) = {
#include "assets/stg44D/mad_space_scene_land_entries_01.inc"
    { mad_space_scene_land_entries_01_fields_0((ANY_OBJECT*)&mad_space_scene_object_112, NULL) },
    { mad_space_scene_land_entries_01_fields_1((ANY_OBJECT*)&mad_space_scene_object_111, NULL) },
    { mad_space_scene_land_entries_01_fields_2((ANY_OBJECT*)&mad_space_scene_object_110, NULL) },
    { mad_space_scene_land_entries_01_fields_3((ANY_OBJECT*)&mad_space_scene_object_39_01, NULL) },
    { mad_space_scene_land_entries_01_fields_4((ANY_OBJECT*)&mad_space_scene_object_38_01, NULL) },
    { mad_space_scene_land_entries_01_fields_5((ANY_OBJECT*)&mad_space_scene_object_109, NULL) },
    { mad_space_scene_land_entries_01_fields_6((ANY_OBJECT*)&mad_space_scene_object_108, NULL) },
    { mad_space_scene_land_entries_01_fields_7((ANY_OBJECT*)&mad_space_scene_object_107, NULL) },
    { mad_space_scene_land_entries_01_fields_8((ANY_OBJECT*)&mad_space_scene_object_106, NULL) },
    { mad_space_scene_land_entries_01_fields_9((ANY_OBJECT*)&mad_space_scene_object_105, NULL) },
    { mad_space_scene_land_entries_01_fields_10((ANY_OBJECT*)&mad_space_scene_object_104, NULL) },
    { mad_space_scene_land_entries_01_fields_11((ANY_OBJECT*)&mad_space_scene_object_103, NULL) },
    { mad_space_scene_land_entries_01_fields_12((ANY_OBJECT*)&mad_space_scene_object_102, NULL) },
    { mad_space_scene_land_entries_01_fields_13((ANY_OBJECT*)&mad_space_scene_object_101, NULL) },
    { mad_space_scene_land_entries_01_fields_14((ANY_OBJECT*)&mad_space_scene_object_100, NULL) },
    { mad_space_scene_land_entries_01_fields_15((ANY_OBJECT*)&mad_space_scene_object_99, NULL) },
    { mad_space_scene_land_entries_01_fields_16((ANY_OBJECT*)&mad_space_scene_object_37_01, NULL) },
    { mad_space_scene_land_entries_01_fields_17((ANY_OBJECT*)&mad_space_scene_object_98, NULL) },
    { mad_space_scene_land_entries_01_fields_18((ANY_OBJECT*)&mad_space_scene_object_97, NULL) },
    { mad_space_scene_land_entries_01_fields_19((ANY_OBJECT*)&mad_space_scene_object_96, NULL) },
    { mad_space_scene_land_entries_01_fields_20((ANY_OBJECT*)&mad_space_scene_object_95, NULL) },
    { mad_space_scene_land_entries_01_fields_21((ANY_OBJECT*)&mad_space_scene_object_94, NULL) },
    { mad_space_scene_land_entries_01_fields_22((ANY_OBJECT*)&mad_space_scene_object_93, NULL) },
    { mad_space_scene_land_entries_01_fields_23((ANY_OBJECT*)&mad_space_scene_object_92, NULL) },
    { mad_space_scene_land_entries_01_fields_24((ANY_OBJECT*)&mad_space_scene_object_91, NULL) },
    { mad_space_scene_land_entries_01_fields_25((ANY_OBJECT*)&mad_space_scene_object_90, NULL) },
    { mad_space_scene_land_entries_01_fields_26((ANY_OBJECT*)&mad_space_scene_object_89, NULL) },
    { mad_space_scene_land_entries_01_fields_27((ANY_OBJECT*)&mad_space_scene_object_88, NULL) },
    { mad_space_scene_land_entries_01_fields_28((ANY_OBJECT*)&mad_space_scene_object_36_01, NULL) },
    { mad_space_scene_land_entries_01_fields_29((ANY_OBJECT*)&mad_space_scene_object_87, NULL) },
    { mad_space_scene_land_entries_01_fields_30((ANY_OBJECT*)&mad_space_scene_object_86, NULL) },
    { mad_space_scene_land_entries_01_fields_31((ANY_OBJECT*)&mad_space_scene_object_85, NULL) },
    { mad_space_scene_land_entries_01_fields_32((ANY_OBJECT*)&mad_space_scene_object_84, NULL) },
    { mad_space_scene_land_entries_01_fields_33((ANY_OBJECT*)&mad_space_scene_object_83, NULL) },
    { mad_space_scene_land_entries_01_fields_34((ANY_OBJECT*)&mad_space_scene_object_82, NULL) },
    { mad_space_scene_land_entries_01_fields_35((ANY_OBJECT*)&mad_space_scene_object_81, NULL) },
    { mad_space_scene_land_entries_01_fields_36((ANY_OBJECT*)&mad_space_scene_object_35_01, NULL) },
    { mad_space_scene_land_entries_01_fields_37((ANY_OBJECT*)&mad_space_scene_object_80, NULL) },
    { mad_space_scene_land_entries_01_fields_38((ANY_OBJECT*)&mad_space_scene_object_34_01, NULL) },
    { mad_space_scene_land_entries_01_fields_39((ANY_OBJECT*)&mad_space_scene_object_79, NULL) },
    { mad_space_scene_land_entries_01_fields_40((ANY_OBJECT*)&mad_space_scene_object_78, NULL) },
    { mad_space_scene_land_entries_01_fields_41((ANY_OBJECT*)&mad_space_scene_object_33_01, NULL) },
    { mad_space_scene_land_entries_01_fields_42((ANY_OBJECT*)&mad_space_scene_object_77, NULL) },
    { mad_space_scene_land_entries_01_fields_43((ANY_OBJECT*)&mad_space_scene_object_32_01, NULL) },
    { mad_space_scene_land_entries_01_fields_44((ANY_OBJECT*)&mad_space_scene_object_76, NULL) },
    { mad_space_scene_land_entries_01_fields_45((ANY_OBJECT*)&mad_space_scene_object_31_01, NULL) },
    { mad_space_scene_land_entries_01_fields_46((ANY_OBJECT*)&mad_space_scene_object_30_01, NULL) },
    { mad_space_scene_land_entries_01_fields_47((ANY_OBJECT*)&mad_space_scene_object_29_01, NULL) },
    { mad_space_scene_land_entries_01_fields_48((ANY_OBJECT*)&mad_space_scene_object_28_01, NULL) },
    { mad_space_scene_land_entries_01_fields_49((ANY_OBJECT*)&mad_space_scene_object_27_01, NULL) },
    { mad_space_scene_land_entries_01_fields_50((ANY_OBJECT*)&mad_space_scene_object_26_01, NULL) },
    { mad_space_scene_land_entries_01_fields_51((ANY_OBJECT*)&mad_space_scene_object_25_01, NULL) },
    { mad_space_scene_land_entries_01_fields_52((ANY_OBJECT*)&mad_space_scene_object_75, NULL) },
    { mad_space_scene_land_entries_01_fields_53((ANY_OBJECT*)&mad_space_scene_object_74, NULL) },
    { mad_space_scene_land_entries_01_fields_54((ANY_OBJECT*)&mad_space_scene_object_73, NULL) },
    { mad_space_scene_land_entries_01_fields_55((ANY_OBJECT*)&mad_space_scene_object_24_01, NULL) },
    { mad_space_scene_land_entries_01_fields_56((ANY_OBJECT*)&mad_space_scene_object_72, NULL) },
    { mad_space_scene_land_entries_01_fields_57((ANY_OBJECT*)&mad_space_scene_object_71, NULL) },
    { mad_space_scene_land_entries_01_fields_58((ANY_OBJECT*)&mad_space_scene_object_70, NULL) },
    { mad_space_scene_land_entries_01_fields_59((ANY_OBJECT*)&mad_space_scene_object_23_01, NULL) },
    { mad_space_scene_land_entries_01_fields_60((ANY_OBJECT*)&mad_space_scene_object_69, NULL) },
    { mad_space_scene_land_entries_01_fields_61((ANY_OBJECT*)&mad_space_scene_object_22_01, NULL) },
    { mad_space_scene_land_entries_01_fields_62((ANY_OBJECT*)&mad_space_scene_object_21_01, NULL) },
    { mad_space_scene_land_entries_01_fields_63((ANY_OBJECT*)&mad_space_scene_object_20_01, NULL) },
    { mad_space_scene_land_entries_01_fields_64((ANY_OBJECT*)&mad_space_scene_object_68, NULL) },
    { mad_space_scene_land_entries_01_fields_65((ANY_OBJECT*)&mad_space_scene_object_19_01, NULL) },
    { mad_space_scene_land_entries_01_fields_66((ANY_OBJECT*)&mad_space_scene_object_18_01, NULL) },
    { mad_space_scene_land_entries_01_fields_67((ANY_OBJECT*)&mad_space_scene_object_67, NULL) },
    { mad_space_scene_land_entries_01_fields_68((ANY_OBJECT*)&mad_space_scene_object_66, NULL) },
    { mad_space_scene_land_entries_01_fields_69((ANY_OBJECT*)&mad_space_scene_object_17_01, NULL) },
    { mad_space_scene_land_entries_01_fields_70((ANY_OBJECT*)&mad_space_scene_object_16_01, NULL) },
    { mad_space_scene_land_entries_01_fields_71((ANY_OBJECT*)&mad_space_scene_object_65, NULL) },
    { mad_space_scene_land_entries_01_fields_72((ANY_OBJECT*)&mad_space_scene_object_64, NULL) },
    { mad_space_scene_land_entries_01_fields_73((ANY_OBJECT*)&mad_space_scene_object_15_01, NULL) },
    { mad_space_scene_land_entries_01_fields_74((ANY_OBJECT*)&mad_space_scene_object_14_01, NULL) },
    { mad_space_scene_land_entries_01_fields_75((ANY_OBJECT*)&mad_space_scene_object_13_01, NULL) },
    { mad_space_scene_land_entries_01_fields_76((ANY_OBJECT*)&mad_space_scene_object_12_01, NULL) },
    { mad_space_scene_land_entries_01_fields_77((ANY_OBJECT*)&mad_space_scene_object_11_01, NULL) },
    { mad_space_scene_land_entries_01_fields_78((ANY_OBJECT*)&mad_space_scene_object_10_01, NULL) },
    { mad_space_scene_land_entries_01_fields_79((ANY_OBJECT*)&mad_space_scene_object_09_01, NULL) },
    { mad_space_scene_land_entries_01_fields_80((ANY_OBJECT*)&mad_space_scene_object_08_01, NULL) },
    { mad_space_scene_land_entries_01_fields_81((ANY_OBJECT*)&mad_space_scene_object_07_01, NULL) },
    { mad_space_scene_land_entries_01_fields_82((ANY_OBJECT*)&mad_space_scene_object_06_01, NULL) },
    { mad_space_scene_land_entries_01_fields_83((ANY_OBJECT*)&mad_space_scene_object_05_01, NULL) },
    { mad_space_scene_land_entries_01_fields_84((ANY_OBJECT*)&mad_space_scene_object_04_01, NULL) },
    { mad_space_scene_land_entries_01_fields_85((ANY_OBJECT*)&mad_space_scene_object_03_01, NULL) },
    { mad_space_scene_land_entries_01_fields_86((ANY_OBJECT*)&mad_space_scene_object_02_01, NULL) },
    { mad_space_scene_land_entries_01_fields_87((ANY_OBJECT*)&mad_space_scene_object_01_01, NULL) },
    { mad_space_scene_land_entries_01_fields_88((ANY_OBJECT*)&mad_space_scene_object_62, NULL) },
    { mad_space_scene_land_entries_01_fields_89((ANY_OBJECT*)&mad_space_scene_object_63, NULL) },
    { mad_space_scene_land_entries_01_fields_90((ANY_OBJECT*)&mad_space_scene_object_40_01, NULL) },
    { mad_space_scene_land_entries_01_fields_91((ANY_OBJECT*)&mad_space_scene_object_113, NULL) },
    { mad_space_scene_land_entries_01_fields_92((ANY_OBJECT*)&mad_space_scene_object_114, NULL) },
    { mad_space_scene_land_entries_01_fields_93((ANY_OBJECT*)&mad_space_scene_object_115, NULL) },
    { mad_space_scene_land_entries_01_fields_94((ANY_OBJECT*)&mad_space_scene_object_41_01, NULL) },
    { mad_space_scene_land_entries_01_fields_95((ANY_OBJECT*)&mad_space_scene_object_116, NULL) },
    { mad_space_scene_land_entries_01_fields_96((ANY_OBJECT*)&mad_space_scene_object_117, NULL) },
    { mad_space_scene_land_entries_01_fields_97((ANY_OBJECT*)&mad_space_scene_object_118, NULL) },
    { mad_space_scene_land_entries_01_fields_98((ANY_OBJECT*)&mad_space_scene_object_42_01, NULL) },
    { mad_space_scene_land_entries_01_fields_99((ANY_OBJECT*)&mad_space_scene_object_119, NULL) },
    { mad_space_scene_land_entries_01_fields_100((ANY_OBJECT*)&mad_space_scene_object_120, NULL) },
    { mad_space_scene_land_entries_01_fields_101((ANY_OBJECT*)&mad_space_scene_object_121, NULL) },
    { mad_space_scene_land_entries_01_fields_102((ANY_OBJECT*)&mad_space_scene_object_43_01, NULL) },
    { mad_space_scene_land_entries_01_fields_103((ANY_OBJECT*)&mad_space_scene_object_122, NULL) },
    { mad_space_scene_land_entries_01_fields_104((ANY_OBJECT*)&mad_space_scene_object_123, NULL) },
    { mad_space_scene_land_entries_01_fields_105((ANY_OBJECT*)&mad_space_scene_object_124, NULL) },
    { mad_space_scene_land_entries_01_fields_106((ANY_OBJECT*)&mad_space_scene_object_44_01, NULL) },
    { mad_space_scene_land_entries_01_fields_107((ANY_OBJECT*)&mad_space_scene_object_125, NULL) },
    { mad_space_scene_land_entries_01_fields_108((ANY_OBJECT*)&mad_space_scene_object_126, NULL) },
    { mad_space_scene_land_entries_01_fields_109((ANY_OBJECT*)&mad_space_scene_object_45_01, NULL) },
    { mad_space_scene_land_entries_01_fields_110((ANY_OBJECT*)&mad_space_scene_object_127, NULL) },
    { mad_space_scene_land_entries_01_fields_111((ANY_OBJECT*)&mad_space_scene_object_46_01, NULL) },
    { mad_space_scene_land_entries_01_fields_112((ANY_OBJECT*)&mad_space_scene_object_128, NULL) },
    { mad_space_scene_land_entries_01_fields_113((ANY_OBJECT*)&mad_space_scene_object_129, NULL) },
    { mad_space_scene_land_entries_01_fields_114((ANY_OBJECT*)&mad_space_scene_object_130, NULL) },
    { mad_space_scene_land_entries_01_fields_115((ANY_OBJECT*)&mad_space_scene_object_47_01, NULL) },
    { mad_space_scene_land_entries_01_fields_116((ANY_OBJECT*)&mad_space_scene_object_131, NULL) },
    { mad_space_scene_land_entries_01_fields_117((ANY_OBJECT*)&mad_space_scene_object_132, NULL) },
    { mad_space_scene_land_entries_01_fields_118((ANY_OBJECT*)&mad_space_scene_object_133, NULL) },
    { mad_space_scene_land_entries_01_fields_119((ANY_OBJECT*)&mad_space_scene_object_134, NULL) },
    { mad_space_scene_land_entries_01_fields_120((ANY_OBJECT*)&mad_space_scene_object_135, NULL) },
    { mad_space_scene_land_entries_01_fields_121((ANY_OBJECT*)&mad_space_scene_object_136, NULL) },
    { mad_space_scene_land_entries_01_fields_122((ANY_OBJECT*)&mad_space_scene_object_137, NULL) },
    { mad_space_scene_land_entries_01_fields_123((ANY_OBJECT*)&mad_space_scene_object_48_01, NULL) },
    { mad_space_scene_land_entries_01_fields_124((ANY_OBJECT*)&mad_space_scene_object_49_01, NULL) },
    { mad_space_scene_land_entries_01_fields_125((ANY_OBJECT*)&mad_space_scene_object_138, NULL) },
    { mad_space_scene_land_entries_01_fields_126((ANY_OBJECT*)&mad_space_scene_object_139, NULL) },
    { mad_space_scene_land_entries_01_fields_127((ANY_OBJECT*)&mad_space_scene_object_50_01, NULL) },
    { mad_space_scene_land_entries_01_fields_128((ANY_OBJECT*)&mad_space_scene_object_51, NULL) },
    { mad_space_scene_land_entries_01_fields_129((ANY_OBJECT*)&mad_space_scene_object_140, NULL) },
    { mad_space_scene_land_entries_01_fields_130((ANY_OBJECT*)&mad_space_scene_object_141, NULL) },
    { mad_space_scene_land_entries_01_fields_131((ANY_OBJECT*)&mad_space_scene_object_142, NULL) },
    { mad_space_scene_land_entries_01_fields_132((ANY_OBJECT*)&mad_space_scene_object_52, NULL) },
    { mad_space_scene_land_entries_01_fields_133((ANY_OBJECT*)&mad_space_scene_object_143, NULL) },
    { mad_space_scene_land_entries_01_fields_134((ANY_OBJECT*)&mad_space_scene_object_144, NULL) },
    { mad_space_scene_land_entries_01_fields_135((ANY_OBJECT*)&mad_space_scene_object_145, NULL) },
    { mad_space_scene_land_entries_01_fields_136((ANY_OBJECT*)&mad_space_scene_object_53, NULL) },
    { mad_space_scene_land_entries_01_fields_137((ANY_OBJECT*)&mad_space_scene_object_54, NULL) },
    { mad_space_scene_land_entries_01_fields_138((ANY_OBJECT*)&mad_space_scene_object_55, NULL) },
    { mad_space_scene_land_entries_01_fields_139((ANY_OBJECT*)&mad_space_scene_object_146, NULL) },
    { mad_space_scene_land_entries_01_fields_140((ANY_OBJECT*)&mad_space_scene_object_147, NULL) },
    { mad_space_scene_land_entries_01_fields_141((ANY_OBJECT*)&mad_space_scene_object_148, NULL) },
    { mad_space_scene_land_entries_01_fields_142((ANY_OBJECT*)&mad_space_scene_object_56, NULL) },
    { mad_space_scene_land_entries_01_fields_143((ANY_OBJECT*)&mad_space_scene_object_149, NULL) },
    { mad_space_scene_land_entries_01_fields_144((ANY_OBJECT*)&mad_space_scene_object_150, NULL) },
    { mad_space_scene_land_entries_01_fields_145((ANY_OBJECT*)&mad_space_scene_object_57, NULL) },
    { mad_space_scene_land_entries_01_fields_146((ANY_OBJECT*)&mad_space_scene_object_151, NULL) },
    { mad_space_scene_land_entries_01_fields_147((ANY_OBJECT*)&mad_space_scene_object_58, NULL) },
    { mad_space_scene_land_entries_01_fields_148((ANY_OBJECT*)&mad_space_scene_object_152, NULL) },
    { mad_space_scene_land_entries_01_fields_149((ANY_OBJECT*)&mad_space_scene_object_153, NULL) },
    { mad_space_scene_land_entries_01_fields_150((ANY_OBJECT*)&mad_space_scene_object_154, NULL) },
    { mad_space_scene_land_entries_01_fields_151((ANY_OBJECT*)&mad_space_scene_object_155, NULL) },
    { mad_space_scene_land_entries_01_fields_152((ANY_OBJECT*)&mad_space_scene_object_156, NULL) },
    { mad_space_scene_land_entries_01_fields_153((ANY_OBJECT*)&mad_space_scene_object_157, NULL) },
    { mad_space_scene_land_entries_01_fields_154((ANY_OBJECT*)&mad_space_scene_object_158, NULL) },
    { mad_space_scene_land_entries_01_fields_155((ANY_OBJECT*)&mad_space_scene_object_59, NULL) },
    { mad_space_scene_land_entries_01_fields_156((ANY_OBJECT*)&mad_space_scene_object_60, NULL) },
    { mad_space_scene_land_entries_01_fields_157((ANY_OBJECT*)&mad_space_scene_object_159, NULL) },
    { mad_space_scene_land_entries_01_fields_158((ANY_OBJECT*)&mad_space_scene_object_160, NULL) },
    { mad_space_scene_land_entries_01_fields_159((ANY_OBJECT*)&mad_space_scene_object_161, NULL) },
    { mad_space_scene_land_entries_01_fields_160((ANY_OBJECT*)&mad_space_scene_object_61, NULL) },
    { mad_space_scene_land_entries_01_fields_161((ANY_OBJECT*)&mad_space_scene_object_162, NULL) },
    { mad_space_scene_land_entries_01_fields_162((ANY_OBJECT*)&mad_space_scene_object_163, NULL) },
    { mad_space_scene_land_entries_01_fields_163((ANY_OBJECT*)&mad_space_scene_object_164, NULL) },
};

char mad_space_landtx44_name[9] __attribute__((aligned(4))) = "landtx44";

OBJ_LANDTABLE mad_space_scene_land_table_01 = {
#include "assets/stg44D/mad_space_scene_land_table_01.inc"
    mad_space_scene_land_table_01_fields_0(mad_space_scene_land_entries_01, NULL, mad_space_landtx44_name, &mad_space_scene_texture_list_01_01)
};
