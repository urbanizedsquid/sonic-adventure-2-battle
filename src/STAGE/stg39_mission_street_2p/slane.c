/** Mission Street's trigger-linked platforms, including shake, launch and spring variants. */
#include "assets/stg39D/ginja_scene_assets.inc"

#ifndef __cdecl
#define __cdecl
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njdraw.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char mission_2p_ginja_miu32_ce001_name[12];
extern char mission_2p_ginja_miu32_ce002_name[12];
extern char mission_2p_ginja_miu32_ce008_name[12];
extern char mission_2p_ginja_miu64_ce010_name[12];
extern char mission_2p_ginja_miu64_ce011_name[12];
extern char mission_2p_ginja_miu64_ce012_name[12];
extern char mission_2p_ginja_miu64_ce013_name[12];
extern char mission_2p_ginja_miu64_ce014_name[12];
extern NJS_TEXNAME mission_2p_ginja_scene_01_texture_names[8];
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_01;
extern NJS_POINT3 mission_2p_ginja_scene_points_01[198];
extern Uint32 mission_2p_ginja_scene_unsigned_words_01[198];
extern NJS_TEX mission_2p_ginja_scene_texcoords_01[300];
extern GJS_ARRAY mission_2p_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_01[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_02[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_03[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_04[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_05[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_06[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_07[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_08[1];
extern Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list[160];
extern Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_01[256];
extern Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_02[224];
extern Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_03[160];
extern Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_04[224];
extern Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_05[96];
extern Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_06[64];
extern Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_07[64];
extern GJS_MESHSET mission_2p_ginja_scene_01_opaque_mesh_sets[8];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_09[10];
extern Uint8 mission_2p_ginja_scene_01_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET mission_2p_ginja_scene_01_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_01_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_01;
extern char mission_2p_ginja_miu32_ce012_name[12];
extern char mission_2p_ginja_miu64_ce019_name[12];
extern char mission_2p_ginja_miu64_ce020_name[12];
extern char mission_2p_ginja_miu64_ce021_name[12];
extern char mission_2p_ginja_miu64_ce022_name[12];
extern NJS_TEXNAME mission_2p_ginja_scene_02_texture_names[8];
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_02;
extern NJS_POINT3 mission_2p_ginja_scene_points_02[182];
extern Uint32 mission_2p_ginja_scene_unsigned_words_02[182];
extern NJS_TEX mission_2p_ginja_scene_texcoords_02[290];
extern GJS_ARRAY mission_2p_ginja_scene_02_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_10[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_11[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_12[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_13[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_14[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_15[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_16[2];
extern Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list[288];
extern Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_01[288];
extern Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_02[96];
extern Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_03[96];
extern Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_04[224];
extern Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_05[32];
extern Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_06[192];
extern GJS_MESHSET mission_2p_ginja_scene_02_opaque_mesh_sets[7];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_17[10];
extern Uint8 mission_2p_ginja_scene_02_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET mission_2p_ginja_scene_02_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_02_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_02;
extern char mission_2p_ginja_miu32_ce011_name[12];
extern char mission_2p_ginja_miu32_ce013_name[12];
extern char mission_2p_ginja_miu64_ce023_name[12];
extern char mission_2p_ginja_miu64_ce024_name[12];
extern char mission_2p_ginja_miu64_ce025_name[12];
extern char mission_2p_ginja_miu64_ce026_name[12];
extern NJS_TEXNAME mission_2p_ginja_scene_03_texture_names[8];
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_03;
extern NJS_POINT3 mission_2p_ginja_scene_points_03[214];
extern Uint32 mission_2p_ginja_scene_unsigned_words_03[214];
extern NJS_TEX mission_2p_ginja_scene_texcoords_03[300];
extern GJS_ARRAY mission_2p_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_18[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_19[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_20[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_21[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_22[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_23[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_24[1];
extern Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list[256];
extern Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[256];
extern Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_02[192];
extern Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_03[64];
extern Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_04[96];
extern Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_05[288];
extern Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_06[64];
extern GJS_MESHSET mission_2p_ginja_scene_03_opaque_mesh_sets[7];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_25[10];
extern Uint8 mission_2p_ginja_scene_03_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET mission_2p_ginja_scene_03_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_03_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_03;
extern char mission_2p_ginja_miu32_ce014_name[12];
extern char mission_2p_ginja_miu64_ce027_name[12];
extern char mission_2p_ginja_miu64_ce028_name[12];
extern char mission_2p_ginja_miu64_ce029_name[12];
extern char mission_2p_ginja_miu64_ce030_name[12];
extern char mission_2p_ginja_miu64_ce031_name[12];
extern NJS_TEXNAME mission_2p_ginja_scene_04_texture_names[9];
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_04;
extern NJS_POINT3 mission_2p_ginja_scene_points_04[184];
extern Uint32 mission_2p_ginja_scene_unsigned_words_04[184];
extern NJS_TEX mission_2p_ginja_scene_texcoords_04[296];
extern GJS_ARRAY mission_2p_ginja_scene_04_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_26[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_27[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_28[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_29[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_30[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_31[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_32[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_33[2];
extern Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list[64];
extern Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[160];
extern Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_02[160];
extern Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_03[288];
extern Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_04[160];
extern Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_05[96];
extern Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_06[128];
extern Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_07[192];
extern GJS_MESHSET mission_2p_ginja_scene_04_opaque_mesh_sets[8];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_34[10];
extern Uint8 mission_2p_ginja_scene_04_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET mission_2p_ginja_scene_04_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_04_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_04;
extern char mission_2p_ginja_miu64_ce032_name[12];
extern char mission_2p_ginja_miu64_ce033_name[12];
extern char mission_2p_ginja_miu64_ce034_name[12];
extern char mission_2p_ginja_miu64_ce035_name[12];
extern NJS_TEXNAME mission_2p_ginja_scene_05_texture_names[7];
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_05;
extern NJS_POINT3 mission_2p_ginja_scene_points_05[186];
extern Uint32 mission_2p_ginja_scene_unsigned_words_05[186];
extern NJS_TEX mission_2p_ginja_scene_texcoords_05[272];
extern GJS_ARRAY mission_2p_ginja_scene_05_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_35[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_36[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_37[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_38[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_39[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_40[2];
extern Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list[224];
extern Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_01[160];
extern Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_02[160];
extern Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_03[288];
extern Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_04[64];
extern Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_05[192];
extern GJS_MESHSET mission_2p_ginja_scene_05_opaque_mesh_sets[6];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_41[10];
extern Uint8 mission_2p_ginja_scene_05_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET mission_2p_ginja_scene_05_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_05_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_05;
extern char mission_2p_ginja_miu128_ms002_name[13];
extern char mission_2p_ginja_miu128_ms003_name[13];
extern char mission_2p_ginja_miu32_ce010_name[12];
extern char mission_2p_ginja_miu32_ms001_name[12];
extern char mission_2p_ginja_miu64_ce017_name[12];
extern char mission_2p_ginja_miu64_ce018_name[12];
extern char mission_2p_ginja_miu64_ms005_name[12];
extern char mission_2p_ginja_miu64_ms006_name[12];
extern char mission_2p_ginja_miu64_ms007_name[12];
extern NJS_TEXNAME mission_2p_ginja_scene_06_texture_names[12];
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_06;
extern NJS_POINT3 mission_2p_ginja_scene_points_06[4];
extern Uint32 mission_2p_ginja_scene_unsigned_words_06[4];
extern NJS_TEX mission_2p_ginja_scene_texcoords_06[4];
extern GJS_ARRAY mission_2p_ginja_scene_06_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_42[10];
extern Uint8 mission_2p_ginja_scene_06_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET mission_2p_ginja_scene_06_opaque_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_06_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_06;
extern NJS_POINT3 mission_2p_ginja_scene_points_07[4];
extern Uint32 mission_2p_ginja_scene_unsigned_words_07[4];
extern NJS_TEX mission_2p_ginja_scene_texcoords_07[4];
extern GJS_ARRAY mission_2p_ginja_scene_07_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_43[10];
extern Uint8 mission_2p_ginja_scene_07_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET mission_2p_ginja_scene_07_opaque_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_07_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_07;
extern NJS_POINT3 mission_2p_ginja_scene_points_08[8];
extern Uint32 mission_2p_ginja_scene_unsigned_words_08[8];
extern NJS_TEX mission_2p_ginja_scene_texcoords_08[18];
extern GJS_ARRAY mission_2p_ginja_scene_08_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_44[10];
extern Uint8 mission_2p_ginja_scene_08_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET mission_2p_ginja_scene_08_opaque_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_08_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_08;
extern NJS_POINT3 mission_2p_ginja_scene_points_09[180];
extern Uint32 mission_2p_ginja_scene_unsigned_words_09[180];
extern NJS_TEX mission_2p_ginja_scene_texcoords_09[302];
extern GJS_ARRAY mission_2p_ginja_scene_09_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_45[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_46[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_47[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_48[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_49[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_50[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_51[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_52[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_53[1];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list[224];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_01[192];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_02[96];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_03[96];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_04[224];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_05[32];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_06[128];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_07[192];
extern Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_08[128];
extern GJS_MESHSET mission_2p_ginja_scene_09_opaque_mesh_sets[9];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_54[10];
extern Uint8 mission_2p_ginja_scene_09_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET mission_2p_ginja_scene_09_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_09_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_09;
extern char mission_2p_ginja_miu128_ms004_name[13];
extern char mission_2p_ginja_miu128_ms005_name[13];
extern char mission_2p_ginja_miu64_ms008_name[12];
extern NJS_TEXNAME mission_2p_ginja_scene_07_texture_names[8];
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_07;
extern NJS_POINT3 mission_2p_ginja_scene_points_10[4];
extern Uint32 mission_2p_ginja_scene_unsigned_words_10[4];
extern NJS_TEX mission_2p_ginja_scene_texcoords_10[4];
extern GJS_ARRAY mission_2p_ginja_scene_10_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_55[10];
extern Uint8 mission_2p_ginja_scene_10_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET mission_2p_ginja_scene_10_opaque_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_10_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_10;
extern NJS_POINT3 mission_2p_ginja_scene_points_11[10];
extern Uint32 mission_2p_ginja_scene_unsigned_words_11[10];
extern NJS_TEX mission_2p_ginja_scene_texcoords_11[27];
extern GJS_ARRAY mission_2p_ginja_scene_11_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_56[10];
extern Uint8 mission_2p_ginja_scene_11_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mission_2p_ginja_scene_11_opaque_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_11_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_11;
extern NJS_POINT3 mission_2p_ginja_scene_points_12[158];
extern Uint32 mission_2p_ginja_scene_unsigned_words_12[158];
extern NJS_TEX mission_2p_ginja_scene_texcoords_12[254];
extern GJS_ARRAY mission_2p_ginja_scene_12_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_57[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_58[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_59[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_60[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_61[1];
extern Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list[160];
extern Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_01[352];
extern Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_02[384];
extern Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_03[96];
extern Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_04[32];
extern GJS_MESHSET mission_2p_ginja_scene_12_opaque_mesh_sets[5];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_62[10];
extern Uint8 mission_2p_ginja_scene_12_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET mission_2p_ginja_scene_12_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_12_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_12;
extern NJS_POINT3 mission_2p_ginja_scene_points_13[198];
extern Uint32 mission_2p_ginja_scene_unsigned_words_13[198];
extern NJS_TEX mission_2p_ginja_scene_texcoords_13[300];
extern GJS_ARRAY mission_2p_ginja_scene_13_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_63[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_64[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_65[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_66[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_67[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_68[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_69[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_70[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_71[1];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list[160];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_01[256];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_02[224];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_03[160];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_04[224];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_05[96];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_06[64];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_07[64];
extern Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_08[128];
extern GJS_MESHSET mission_2p_ginja_scene_13_transparent_mesh_sets[9];
extern GJS_MODEL mission_2p_ginja_scene_13_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_13;
extern NJS_POINT3 mission_2p_ginja_scene_points_14[182];
extern Uint32 mission_2p_ginja_scene_unsigned_words_14[182];
extern NJS_TEX mission_2p_ginja_scene_texcoords_14[290];
extern GJS_ARRAY mission_2p_ginja_scene_14_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_72[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_73[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_74[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_75[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_76[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_77[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_78[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_79[1];
extern Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list[288];
extern Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_01[288];
extern Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_02[96];
extern Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_03[96];
extern Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_04[224];
extern Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_05[32];
extern Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_06[192];
extern Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_07[128];
extern GJS_MESHSET mission_2p_ginja_scene_14_transparent_mesh_sets[8];
extern GJS_MODEL mission_2p_ginja_scene_14_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_14;
extern NJS_POINT3 mission_2p_ginja_scene_points_15[214];
extern Uint32 mission_2p_ginja_scene_unsigned_words_15[214];
extern NJS_TEX mission_2p_ginja_scene_texcoords_15[300];
extern GJS_ARRAY mission_2p_ginja_scene_15_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_80[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_81[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_82[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_83[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_84[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_85[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_86[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_87[1];
extern Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list[96];
extern Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_01[256];
extern Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_02[256];
extern Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_03[192];
extern Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_04[64];
extern Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_05[96];
extern Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_06[288];
extern Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_07[64];
extern GJS_MESHSET mission_2p_ginja_scene_15_transparent_mesh_sets[8];
extern GJS_MODEL mission_2p_ginja_scene_15_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_15;
extern NJS_POINT3 mission_2p_ginja_scene_points_16[184];
extern Uint32 mission_2p_ginja_scene_unsigned_words_16[184];
extern NJS_TEX mission_2p_ginja_scene_texcoords_16[296];
extern GJS_ARRAY mission_2p_ginja_scene_16_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_88[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_89[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_90[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_91[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_92[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_93[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_94[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_95[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_96[1];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list[64];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_01[160];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_02[160];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_03[288];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_04[160];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_05[96];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_06[128];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_07[192];
extern Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_08[128];
extern GJS_MESHSET mission_2p_ginja_scene_16_transparent_mesh_sets[9];
extern GJS_MODEL mission_2p_ginja_scene_16_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_16;
extern NJS_POINT3 mission_2p_ginja_scene_points_17[186];
extern Uint32 mission_2p_ginja_scene_unsigned_words_17[186];
extern NJS_TEX mission_2p_ginja_scene_texcoords_17[272];
extern GJS_ARRAY mission_2p_ginja_scene_17_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_97[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_98[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_99[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_100[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_101[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_102[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_103[1];
extern Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list[224];
extern Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_01[160];
extern Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_02[160];
extern Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_03[288];
extern Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_04[64];
extern Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_05[192];
extern Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_06[128];
extern GJS_MESHSET mission_2p_ginja_scene_17_transparent_mesh_sets[7];
extern GJS_MODEL mission_2p_ginja_scene_17_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_17;
extern NJS_POINT3 mission_2p_ginja_scene_points_18[4];
extern Uint32 mission_2p_ginja_scene_unsigned_words_18[4];
extern NJS_TEX mission_2p_ginja_scene_texcoords_18[4];
extern GJS_ARRAY mission_2p_ginja_scene_18_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_104[10];
extern Uint8 mission_2p_ginja_scene_18_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET mission_2p_ginja_scene_18_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_18_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_18;
extern NJS_POINT3 mission_2p_ginja_scene_points_19[4];
extern Uint32 mission_2p_ginja_scene_unsigned_words_19[4];
extern NJS_TEX mission_2p_ginja_scene_texcoords_19[4];
extern GJS_ARRAY mission_2p_ginja_scene_19_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_105[10];
extern Uint8 mission_2p_ginja_scene_19_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET mission_2p_ginja_scene_19_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_19_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_19;
extern NJS_POINT3 mission_2p_ginja_scene_points_20[8];
extern Uint32 mission_2p_ginja_scene_unsigned_words_20[8];
extern NJS_TEX mission_2p_ginja_scene_texcoords_20[18];
extern GJS_ARRAY mission_2p_ginja_scene_20_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_106[10];
extern Uint8 mission_2p_ginja_scene_20_transparent_mesh_sets_display_list[96];
extern GJS_MESHSET mission_2p_ginja_scene_20_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_20_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_20;
extern NJS_POINT3 mission_2p_ginja_scene_points_21[180];
extern Uint32 mission_2p_ginja_scene_unsigned_words_21[180];
extern NJS_TEX mission_2p_ginja_scene_texcoords_21[302];
extern GJS_ARRAY mission_2p_ginja_scene_21_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_107[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_108[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_109[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_110[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_111[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_112[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_113[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_114[2];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_115[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_116[1];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list[224];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_01[192];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_02[96];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_03[96];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_04[224];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_05[32];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_06[128];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_07[192];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_08[128];
extern Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_09[128];
extern GJS_MESHSET mission_2p_ginja_scene_21_transparent_mesh_sets[10];
extern GJS_MODEL mission_2p_ginja_scene_21_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_21;
extern NJS_POINT3 mission_2p_ginja_scene_points_22[4];
extern Uint32 mission_2p_ginja_scene_unsigned_words_22[4];
extern NJS_TEX mission_2p_ginja_scene_texcoords_22[4];
extern GJS_ARRAY mission_2p_ginja_scene_22_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_117[10];
extern Uint8 mission_2p_ginja_scene_22_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET mission_2p_ginja_scene_22_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_22_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_22;
extern NJS_POINT3 mission_2p_ginja_scene_points_23[10];
extern Uint32 mission_2p_ginja_scene_unsigned_words_23[10];
extern NJS_TEX mission_2p_ginja_scene_texcoords_23[27];
extern GJS_ARRAY mission_2p_ginja_scene_23_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_118[10];
extern Uint8 mission_2p_ginja_scene_23_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET mission_2p_ginja_scene_23_transparent_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_23_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_23;
extern NJS_POINT3 mission_2p_ginja_scene_points_24[158];
extern Uint32 mission_2p_ginja_scene_unsigned_words_24[158];
extern NJS_TEX mission_2p_ginja_scene_texcoords_24[254];
extern GJS_ARRAY mission_2p_ginja_scene_24_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_119[10];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_120[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_121[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_122[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_123[1];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_124[1];
extern Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list[160];
extern Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_01[64];
extern Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_02[352];
extern Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_03[384];
extern Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_04[96];
extern Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_05[32];
extern GJS_MESHSET mission_2p_ginja_scene_24_transparent_mesh_sets[6];
extern GJS_MODEL mission_2p_ginja_scene_24_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_24;
extern NJS_POINT3 mission_2p_ginja_scene_points_25[76];
extern NJS_VECTOR mission_2p_ginja_scene_vectors[76];
extern GJS_ARRAY mission_2p_ginja_scene_25_vertex_arrays[3];
extern GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_125[7];
extern Uint8 mission_2p_ginja_scene_25_opaque_mesh_sets_display_list[416];
extern GJS_MESHSET mission_2p_ginja_scene_25_opaque_mesh_sets[1];
extern GJS_MODEL mission_2p_ginja_scene_25_model;
extern GJS_OBJECT mission_2p_ginja_scene_object_25;

char mission_2p_ginja_miu32_ce001_name[12] __attribute__((aligned(4))) = "miu32_ce001";

char mission_2p_ginja_miu32_ce002_name[12] __attribute__((aligned(4))) = "miu32_ce002";

char mission_2p_ginja_miu32_ce008_name[12] __attribute__((aligned(4))) = "miu32_ce008";

char mission_2p_ginja_miu64_ce010_name[12] __attribute__((aligned(4))) = "miu64_ce010";

char mission_2p_ginja_miu64_ce011_name[12] __attribute__((aligned(4))) = "miu64_ce011";

char mission_2p_ginja_miu64_ce012_name[12] __attribute__((aligned(4))) = "miu64_ce012";

char mission_2p_ginja_miu64_ce013_name[12] __attribute__((aligned(4))) = "miu64_ce013";

char mission_2p_ginja_miu64_ce014_name[12] __attribute__((aligned(4))) = "miu64_ce014";

NJS_TEXNAME mission_2p_ginja_scene_01_texture_names[8] = {
#include "assets/stg39D/mission_2p_ginja_scene_01_texture_names.inc"
    { mission_2p_ginja_scene_01_texture_names_fields_0(mission_2p_ginja_miu32_ce001_name) },
    { mission_2p_ginja_scene_01_texture_names_fields_1(mission_2p_ginja_miu32_ce002_name) },
    { mission_2p_ginja_scene_01_texture_names_fields_2(mission_2p_ginja_miu32_ce008_name) },
    { mission_2p_ginja_scene_01_texture_names_fields_3(mission_2p_ginja_miu64_ce010_name) },
    { mission_2p_ginja_scene_01_texture_names_fields_4(mission_2p_ginja_miu64_ce011_name) },
    { mission_2p_ginja_scene_01_texture_names_fields_5(mission_2p_ginja_miu64_ce012_name) },
    { mission_2p_ginja_scene_01_texture_names_fields_6(mission_2p_ginja_miu64_ce013_name) },
    { mission_2p_ginja_scene_01_texture_names_fields_7(mission_2p_ginja_miu64_ce014_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_01 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_01.inc"
    mission_2p_ginja_scene_texture_list_01_fields_0(mission_2p_ginja_scene_01_texture_names)
};

NJS_POINT3 mission_2p_ginja_scene_points_01[198] = {
ASSET_mission_2p_ginja_scene_points_01
};

Uint32 mission_2p_ginja_scene_unsigned_words_01[198] = {
ASSET_mission_2p_ginja_scene_unsigned_words_01
};

NJS_TEX mission_2p_ginja_scene_texcoords_01[300] = {
ASSET_mission_2p_ginja_scene_texcoords_01
};

GJS_ARRAY mission_2p_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_01_vertex_arrays.inc"
    { mission_2p_ginja_scene_01_vertex_arrays_fields_0(mission_2p_ginja_scene_points_01) },
    { mission_2p_ginja_scene_01_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_01) },
    { mission_2p_ginja_scene_01_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_01) },
    { mission_2p_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_01[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_01
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_02[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_02
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_03[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_03
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_04[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_04
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_05[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_05
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_06[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_06
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_07[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_07
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_08[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_08
};

Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_opaque_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_02[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_06
};

Uint8 mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_07
};

GJS_MESHSET mission_2p_ginja_scene_01_opaque_mesh_sets[8] = {
#include "assets/stg39D/mission_2p_ginja_scene_01_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_01_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_01, mission_2p_ginja_scene_01_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_01_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_02, mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_01_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_03, mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_01_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_04, mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_01_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_05, mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_01_opaque_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_06, mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_01_opaque_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_07, mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_06) },
    { mission_2p_ginja_scene_01_opaque_mesh_sets_fields_7(mission_2p_ginja_scene_ginja_materials_08, mission_2p_ginja_scene_01_opaque_mesh_sets_display_list_07) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_09[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_09
};

Uint8 mission_2p_ginja_scene_01_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_01_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_01_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_01_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_01_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_09, mission_2p_ginja_scene_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_01_model = {
#include "assets/stg39D/mission_2p_ginja_scene_01_model.inc"
    mission_2p_ginja_scene_01_model_fields_0(mission_2p_ginja_scene_01_vertex_arrays, NULL, mission_2p_ginja_scene_01_opaque_mesh_sets, mission_2p_ginja_scene_01_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_01 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_01.inc"
    mission_2p_ginja_scene_object_01_fields_0(&mission_2p_ginja_scene_01_model, NULL, NULL)
};

char mission_2p_ginja_miu32_ce012_name[12] __attribute__((aligned(4))) = "miu32_ce012";

char mission_2p_ginja_miu64_ce019_name[12] __attribute__((aligned(4))) = "miu64_ce019";

char mission_2p_ginja_miu64_ce020_name[12] __attribute__((aligned(4))) = "miu64_ce020";

char mission_2p_ginja_miu64_ce021_name[12] __attribute__((aligned(4))) = "miu64_ce021";

char mission_2p_ginja_miu64_ce022_name[12] __attribute__((aligned(4))) = "miu64_ce022";

NJS_TEXNAME mission_2p_ginja_scene_02_texture_names[8] = {
#include "assets/stg39D/mission_2p_ginja_scene_02_texture_names.inc"
    { mission_2p_ginja_scene_02_texture_names_fields_0(mission_2p_ginja_miu32_ce001_name) },
    { mission_2p_ginja_scene_02_texture_names_fields_1(mission_2p_ginja_miu32_ce002_name) },
    { mission_2p_ginja_scene_02_texture_names_fields_2(mission_2p_ginja_miu32_ce012_name) },
    { mission_2p_ginja_scene_02_texture_names_fields_3(mission_2p_ginja_miu64_ce012_name) },
    { mission_2p_ginja_scene_02_texture_names_fields_4(mission_2p_ginja_miu64_ce019_name) },
    { mission_2p_ginja_scene_02_texture_names_fields_5(mission_2p_ginja_miu64_ce020_name) },
    { mission_2p_ginja_scene_02_texture_names_fields_6(mission_2p_ginja_miu64_ce021_name) },
    { mission_2p_ginja_scene_02_texture_names_fields_7(mission_2p_ginja_miu64_ce022_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_02 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_02.inc"
    mission_2p_ginja_scene_texture_list_02_fields_0(mission_2p_ginja_scene_02_texture_names)
};

NJS_POINT3 mission_2p_ginja_scene_points_02[182] = {
ASSET_mission_2p_ginja_scene_points_02
};

Uint32 mission_2p_ginja_scene_unsigned_words_02[182] = {
ASSET_mission_2p_ginja_scene_unsigned_words_02
};

NJS_TEX mission_2p_ginja_scene_texcoords_02[290] = {
ASSET_mission_2p_ginja_scene_texcoords_02
};

GJS_ARRAY mission_2p_ginja_scene_02_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_02_vertex_arrays.inc"
    { mission_2p_ginja_scene_02_vertex_arrays_fields_0(mission_2p_ginja_scene_points_02) },
    { mission_2p_ginja_scene_02_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_02) },
    { mission_2p_ginja_scene_02_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_02) },
    { mission_2p_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_10[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_10
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_11[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_11
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_12[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_12
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_13[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_13
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_14[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_14
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_15[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_15
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_16[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_16
};

Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_02_opaque_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_01[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_06[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_06
};

GJS_MESHSET mission_2p_ginja_scene_02_opaque_mesh_sets[7] = {
#include "assets/stg39D/mission_2p_ginja_scene_02_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_02_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_10, mission_2p_ginja_scene_02_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_02_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_11, mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_02_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_12, mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_02_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_13, mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_02_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_14, mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_02_opaque_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_15, mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_02_opaque_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_16, mission_2p_ginja_scene_02_opaque_mesh_sets_display_list_06) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_17[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_17
};

Uint8 mission_2p_ginja_scene_02_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_02_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_02_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_02_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_02_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_17, mission_2p_ginja_scene_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_02_model = {
#include "assets/stg39D/mission_2p_ginja_scene_02_model.inc"
    mission_2p_ginja_scene_02_model_fields_0(mission_2p_ginja_scene_02_vertex_arrays, NULL, mission_2p_ginja_scene_02_opaque_mesh_sets, mission_2p_ginja_scene_02_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_02 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_02.inc"
    mission_2p_ginja_scene_object_02_fields_0(&mission_2p_ginja_scene_02_model, NULL, NULL)
};

char mission_2p_ginja_miu32_ce011_name[12] __attribute__((aligned(4))) = "miu32_ce011";

char mission_2p_ginja_miu32_ce013_name[12] __attribute__((aligned(4))) = "miu32_ce013";

char mission_2p_ginja_miu64_ce023_name[12] __attribute__((aligned(4))) = "miu64_ce023";

char mission_2p_ginja_miu64_ce024_name[12] __attribute__((aligned(4))) = "miu64_ce024";

char mission_2p_ginja_miu64_ce025_name[12] __attribute__((aligned(4))) = "miu64_ce025";

char mission_2p_ginja_miu64_ce026_name[12] __attribute__((aligned(4))) = "miu64_ce026";

NJS_TEXNAME mission_2p_ginja_scene_03_texture_names[8] = {
#include "assets/stg39D/mission_2p_ginja_scene_03_texture_names.inc"
    { mission_2p_ginja_scene_03_texture_names_fields_0(mission_2p_ginja_miu32_ce002_name) },
    { mission_2p_ginja_scene_03_texture_names_fields_1(mission_2p_ginja_miu32_ce011_name) },
    { mission_2p_ginja_scene_03_texture_names_fields_2(mission_2p_ginja_miu32_ce013_name) },
    { mission_2p_ginja_scene_03_texture_names_fields_3(mission_2p_ginja_miu64_ce012_name) },
    { mission_2p_ginja_scene_03_texture_names_fields_4(mission_2p_ginja_miu64_ce023_name) },
    { mission_2p_ginja_scene_03_texture_names_fields_5(mission_2p_ginja_miu64_ce024_name) },
    { mission_2p_ginja_scene_03_texture_names_fields_6(mission_2p_ginja_miu64_ce025_name) },
    { mission_2p_ginja_scene_03_texture_names_fields_7(mission_2p_ginja_miu64_ce026_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_03 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_03.inc"
    mission_2p_ginja_scene_texture_list_03_fields_0(mission_2p_ginja_scene_03_texture_names)
};

NJS_POINT3 mission_2p_ginja_scene_points_03[214] = {
ASSET_mission_2p_ginja_scene_points_03
};

Uint32 mission_2p_ginja_scene_unsigned_words_03[214] = {
ASSET_mission_2p_ginja_scene_unsigned_words_03
};

NJS_TEX mission_2p_ginja_scene_texcoords_03[300] = {
ASSET_mission_2p_ginja_scene_texcoords_03
};

GJS_ARRAY mission_2p_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_03_vertex_arrays.inc"
    { mission_2p_ginja_scene_03_vertex_arrays_fields_0(mission_2p_ginja_scene_points_03) },
    { mission_2p_ginja_scene_03_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_03) },
    { mission_2p_ginja_scene_03_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_03) },
    { mission_2p_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_18[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_18
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_19[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_19
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_20[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_20
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_21[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_21
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_22[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_22
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_23[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_23
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_24[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_24
};

Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_03_opaque_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_05[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_06
};

GJS_MESHSET mission_2p_ginja_scene_03_opaque_mesh_sets[7] = {
#include "assets/stg39D/mission_2p_ginja_scene_03_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_03_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_18, mission_2p_ginja_scene_03_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_03_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_19, mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_03_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_20, mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_03_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_21, mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_03_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_22, mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_03_opaque_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_23, mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_03_opaque_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_24, mission_2p_ginja_scene_03_opaque_mesh_sets_display_list_06) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_25[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_25
};

Uint8 mission_2p_ginja_scene_03_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_03_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_03_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_03_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_03_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_25, mission_2p_ginja_scene_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_03_model = {
#include "assets/stg39D/mission_2p_ginja_scene_03_model.inc"
    mission_2p_ginja_scene_03_model_fields_0(mission_2p_ginja_scene_03_vertex_arrays, NULL, mission_2p_ginja_scene_03_opaque_mesh_sets, mission_2p_ginja_scene_03_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_03 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_03.inc"
    mission_2p_ginja_scene_object_03_fields_0(&mission_2p_ginja_scene_03_model, NULL, NULL)
};

char mission_2p_ginja_miu32_ce014_name[12] __attribute__((aligned(4))) = "miu32_ce014";

char mission_2p_ginja_miu64_ce027_name[12] __attribute__((aligned(4))) = "miu64_ce027";

char mission_2p_ginja_miu64_ce028_name[12] __attribute__((aligned(4))) = "miu64_ce028";

char mission_2p_ginja_miu64_ce029_name[12] __attribute__((aligned(4))) = "miu64_ce029";

char mission_2p_ginja_miu64_ce030_name[12] __attribute__((aligned(4))) = "miu64_ce030";

char mission_2p_ginja_miu64_ce031_name[12] __attribute__((aligned(4))) = "miu64_ce031";

NJS_TEXNAME mission_2p_ginja_scene_04_texture_names[9] = {
#include "assets/stg39D/mission_2p_ginja_scene_04_texture_names.inc"
    { mission_2p_ginja_scene_04_texture_names_fields_0(mission_2p_ginja_miu32_ce001_name) },
    { mission_2p_ginja_scene_04_texture_names_fields_1(mission_2p_ginja_miu32_ce002_name) },
    { mission_2p_ginja_scene_04_texture_names_fields_2(mission_2p_ginja_miu32_ce014_name) },
    { mission_2p_ginja_scene_04_texture_names_fields_3(mission_2p_ginja_miu64_ce012_name) },
    { mission_2p_ginja_scene_04_texture_names_fields_4(mission_2p_ginja_miu64_ce027_name) },
    { mission_2p_ginja_scene_04_texture_names_fields_5(mission_2p_ginja_miu64_ce028_name) },
    { mission_2p_ginja_scene_04_texture_names_fields_6(mission_2p_ginja_miu64_ce029_name) },
    { mission_2p_ginja_scene_04_texture_names_fields_7(mission_2p_ginja_miu64_ce030_name) },
    { mission_2p_ginja_scene_04_texture_names_fields_8(mission_2p_ginja_miu64_ce031_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_04 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_04.inc"
    mission_2p_ginja_scene_texture_list_04_fields_0(mission_2p_ginja_scene_04_texture_names)
};

NJS_POINT3 mission_2p_ginja_scene_points_04[184] = {
ASSET_mission_2p_ginja_scene_points_04
};

Uint32 mission_2p_ginja_scene_unsigned_words_04[184] = {
ASSET_mission_2p_ginja_scene_unsigned_words_04
};

NJS_TEX mission_2p_ginja_scene_texcoords_04[296] = {
ASSET_mission_2p_ginja_scene_texcoords_04
};

GJS_ARRAY mission_2p_ginja_scene_04_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_04_vertex_arrays.inc"
    { mission_2p_ginja_scene_04_vertex_arrays_fields_0(mission_2p_ginja_scene_points_04) },
    { mission_2p_ginja_scene_04_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_04) },
    { mission_2p_ginja_scene_04_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_04) },
    { mission_2p_ginja_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_26[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_26
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_27[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_27
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_28[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_28
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_29[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_29
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_30[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_30
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_31[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_31
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_32[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_32
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_33[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_33
};

Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_opaque_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_03[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_06
};

Uint8 mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_07
};

GJS_MESHSET mission_2p_ginja_scene_04_opaque_mesh_sets[8] = {
#include "assets/stg39D/mission_2p_ginja_scene_04_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_04_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_26, mission_2p_ginja_scene_04_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_04_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_27, mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_04_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_28, mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_04_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_29, mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_04_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_30, mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_04_opaque_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_31, mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_04_opaque_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_32, mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_06) },
    { mission_2p_ginja_scene_04_opaque_mesh_sets_fields_7(mission_2p_ginja_scene_ginja_materials_33, mission_2p_ginja_scene_04_opaque_mesh_sets_display_list_07) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_34[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_34
};

Uint8 mission_2p_ginja_scene_04_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_04_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_04_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_04_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_04_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_34, mission_2p_ginja_scene_04_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_04_model = {
#include "assets/stg39D/mission_2p_ginja_scene_04_model.inc"
    mission_2p_ginja_scene_04_model_fields_0(mission_2p_ginja_scene_04_vertex_arrays, NULL, mission_2p_ginja_scene_04_opaque_mesh_sets, mission_2p_ginja_scene_04_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_04 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_04.inc"
    mission_2p_ginja_scene_object_04_fields_0(&mission_2p_ginja_scene_04_model, NULL, NULL)
};

char mission_2p_ginja_miu64_ce032_name[12] __attribute__((aligned(4))) = "miu64_ce032";

char mission_2p_ginja_miu64_ce033_name[12] __attribute__((aligned(4))) = "miu64_ce033";

char mission_2p_ginja_miu64_ce034_name[12] __attribute__((aligned(4))) = "miu64_ce034";

char mission_2p_ginja_miu64_ce035_name[12] __attribute__((aligned(4))) = "miu64_ce035";

NJS_TEXNAME mission_2p_ginja_scene_05_texture_names[7] = {
#include "assets/stg39D/mission_2p_ginja_scene_05_texture_names.inc"
    { mission_2p_ginja_scene_05_texture_names_fields_0(mission_2p_ginja_miu32_ce001_name) },
    { mission_2p_ginja_scene_05_texture_names_fields_1(mission_2p_ginja_miu32_ce002_name) },
    { mission_2p_ginja_scene_05_texture_names_fields_2(mission_2p_ginja_miu64_ce012_name) },
    { mission_2p_ginja_scene_05_texture_names_fields_3(mission_2p_ginja_miu64_ce032_name) },
    { mission_2p_ginja_scene_05_texture_names_fields_4(mission_2p_ginja_miu64_ce033_name) },
    { mission_2p_ginja_scene_05_texture_names_fields_5(mission_2p_ginja_miu64_ce034_name) },
    { mission_2p_ginja_scene_05_texture_names_fields_6(mission_2p_ginja_miu64_ce035_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_05 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_05.inc"
    mission_2p_ginja_scene_texture_list_05_fields_0(mission_2p_ginja_scene_05_texture_names)
};

NJS_POINT3 mission_2p_ginja_scene_points_05[186] = {
ASSET_mission_2p_ginja_scene_points_05
};

Uint32 mission_2p_ginja_scene_unsigned_words_05[186] = {
ASSET_mission_2p_ginja_scene_unsigned_words_05
};

NJS_TEX mission_2p_ginja_scene_texcoords_05[272] = {
ASSET_mission_2p_ginja_scene_texcoords_05
};

GJS_ARRAY mission_2p_ginja_scene_05_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_05_vertex_arrays.inc"
    { mission_2p_ginja_scene_05_vertex_arrays_fields_0(mission_2p_ginja_scene_points_05) },
    { mission_2p_ginja_scene_05_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_05) },
    { mission_2p_ginja_scene_05_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_05) },
    { mission_2p_ginja_scene_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_35[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_35
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_36[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_36
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_37[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_37
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_38[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_38
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_39[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_39
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_40[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_40
};

Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_05_opaque_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_03[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_05[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_05
};

GJS_MESHSET mission_2p_ginja_scene_05_opaque_mesh_sets[6] = {
#include "assets/stg39D/mission_2p_ginja_scene_05_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_05_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_35, mission_2p_ginja_scene_05_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_05_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_36, mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_05_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_37, mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_05_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_38, mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_05_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_39, mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_05_opaque_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_40, mission_2p_ginja_scene_05_opaque_mesh_sets_display_list_05) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_41[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_41
};

Uint8 mission_2p_ginja_scene_05_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_05_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_05_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_05_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_05_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_41, mission_2p_ginja_scene_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_05_model = {
#include "assets/stg39D/mission_2p_ginja_scene_05_model.inc"
    mission_2p_ginja_scene_05_model_fields_0(mission_2p_ginja_scene_05_vertex_arrays, NULL, mission_2p_ginja_scene_05_opaque_mesh_sets, mission_2p_ginja_scene_05_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_05 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_05.inc"
    mission_2p_ginja_scene_object_05_fields_0(&mission_2p_ginja_scene_05_model, NULL, NULL)
};

char mission_2p_ginja_miu128_ms002_name[13] __attribute__((aligned(4))) = "miu128_ms002";

char mission_2p_ginja_miu128_ms003_name[13] __attribute__((aligned(4))) = "miu128_ms003";

char mission_2p_ginja_miu32_ce010_name[12] __attribute__((aligned(4))) = "miu32_ce010";

char mission_2p_ginja_miu32_ms001_name[12] __attribute__((aligned(4))) = "miu32_ms001";

char mission_2p_ginja_miu64_ce017_name[12] __attribute__((aligned(4))) = "miu64_ce017";

char mission_2p_ginja_miu64_ce018_name[12] __attribute__((aligned(4))) = "miu64_ce018";

char mission_2p_ginja_miu64_ms005_name[12] __attribute__((aligned(4))) = "miu64_ms005";

char mission_2p_ginja_miu64_ms006_name[12] __attribute__((aligned(4))) = "miu64_ms006";

char mission_2p_ginja_miu64_ms007_name[12] __attribute__((aligned(4))) = "miu64_ms007";

NJS_TEXNAME mission_2p_ginja_scene_06_texture_names[12] = {
#include "assets/stg39D/mission_2p_ginja_scene_06_texture_names.inc"
    { mission_2p_ginja_scene_06_texture_names_fields_0(mission_2p_ginja_miu128_ms002_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_1(mission_2p_ginja_miu128_ms003_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_2(mission_2p_ginja_miu32_ce002_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_3(mission_2p_ginja_miu32_ce010_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_4(mission_2p_ginja_miu32_ce012_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_5(mission_2p_ginja_miu32_ms001_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_6(mission_2p_ginja_miu64_ce012_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_7(mission_2p_ginja_miu64_ce017_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_8(mission_2p_ginja_miu64_ce018_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_9(mission_2p_ginja_miu64_ms005_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_10(mission_2p_ginja_miu64_ms006_name) },
    { mission_2p_ginja_scene_06_texture_names_fields_11(mission_2p_ginja_miu64_ms007_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_06 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_06.inc"
    mission_2p_ginja_scene_texture_list_06_fields_0(mission_2p_ginja_scene_06_texture_names)
};

NJS_POINT3 mission_2p_ginja_scene_points_06[4] = {
ASSET_mission_2p_ginja_scene_points_06
};

Uint32 mission_2p_ginja_scene_unsigned_words_06[4] = {
ASSET_mission_2p_ginja_scene_unsigned_words_06
};

NJS_TEX mission_2p_ginja_scene_texcoords_06[4] = {
ASSET_mission_2p_ginja_scene_texcoords_06
};

GJS_ARRAY mission_2p_ginja_scene_06_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_06_vertex_arrays.inc"
    { mission_2p_ginja_scene_06_vertex_arrays_fields_0(mission_2p_ginja_scene_points_06) },
    { mission_2p_ginja_scene_06_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_06) },
    { mission_2p_ginja_scene_06_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_06) },
    { mission_2p_ginja_scene_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_42[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_42
};

Uint8 mission_2p_ginja_scene_06_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_06_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_06_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_06_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_06_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_42, mission_2p_ginja_scene_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_06_model = {
#include "assets/stg39D/mission_2p_ginja_scene_06_model.inc"
    mission_2p_ginja_scene_06_model_fields_0(mission_2p_ginja_scene_06_vertex_arrays, NULL, mission_2p_ginja_scene_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT mission_2p_ginja_scene_object_06 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_06.inc"
    mission_2p_ginja_scene_object_06_fields_0(&mission_2p_ginja_scene_06_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_07[4] = {
ASSET_mission_2p_ginja_scene_points_07
};

Uint32 mission_2p_ginja_scene_unsigned_words_07[4] = {
ASSET_mission_2p_ginja_scene_unsigned_words_07
};

NJS_TEX mission_2p_ginja_scene_texcoords_07[4] = {
ASSET_mission_2p_ginja_scene_texcoords_07
};

GJS_ARRAY mission_2p_ginja_scene_07_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_07_vertex_arrays.inc"
    { mission_2p_ginja_scene_07_vertex_arrays_fields_0(mission_2p_ginja_scene_points_07) },
    { mission_2p_ginja_scene_07_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_07) },
    { mission_2p_ginja_scene_07_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_07) },
    { mission_2p_ginja_scene_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_43[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_43
};

Uint8 mission_2p_ginja_scene_07_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_07_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_07_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_07_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_07_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_43, mission_2p_ginja_scene_07_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_07_model = {
#include "assets/stg39D/mission_2p_ginja_scene_07_model.inc"
    mission_2p_ginja_scene_07_model_fields_0(mission_2p_ginja_scene_07_vertex_arrays, NULL, mission_2p_ginja_scene_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT mission_2p_ginja_scene_object_07 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_07.inc"
    mission_2p_ginja_scene_object_07_fields_0(&mission_2p_ginja_scene_07_model, NULL, &mission_2p_ginja_scene_object_06)
};

NJS_POINT3 mission_2p_ginja_scene_points_08[8] = {
ASSET_mission_2p_ginja_scene_points_08
};

Uint32 mission_2p_ginja_scene_unsigned_words_08[8] = {
ASSET_mission_2p_ginja_scene_unsigned_words_08
};

NJS_TEX mission_2p_ginja_scene_texcoords_08[18] = {
ASSET_mission_2p_ginja_scene_texcoords_08
};

GJS_ARRAY mission_2p_ginja_scene_08_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_08_vertex_arrays.inc"
    { mission_2p_ginja_scene_08_vertex_arrays_fields_0(mission_2p_ginja_scene_points_08) },
    { mission_2p_ginja_scene_08_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_08) },
    { mission_2p_ginja_scene_08_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_08) },
    { mission_2p_ginja_scene_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_44[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_44
};

Uint8 mission_2p_ginja_scene_08_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_08_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_08_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_08_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_08_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_44, mission_2p_ginja_scene_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_08_model = {
#include "assets/stg39D/mission_2p_ginja_scene_08_model.inc"
    mission_2p_ginja_scene_08_model_fields_0(mission_2p_ginja_scene_08_vertex_arrays, NULL, mission_2p_ginja_scene_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT mission_2p_ginja_scene_object_08 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_08.inc"
    mission_2p_ginja_scene_object_08_fields_0(&mission_2p_ginja_scene_08_model, NULL, &mission_2p_ginja_scene_object_07)
};

NJS_POINT3 mission_2p_ginja_scene_points_09[180] = {
ASSET_mission_2p_ginja_scene_points_09
};

Uint32 mission_2p_ginja_scene_unsigned_words_09[180] = {
ASSET_mission_2p_ginja_scene_unsigned_words_09
};

NJS_TEX mission_2p_ginja_scene_texcoords_09[302] = {
ASSET_mission_2p_ginja_scene_texcoords_09
};

GJS_ARRAY mission_2p_ginja_scene_09_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_09_vertex_arrays.inc"
    { mission_2p_ginja_scene_09_vertex_arrays_fields_0(mission_2p_ginja_scene_points_09) },
    { mission_2p_ginja_scene_09_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_09) },
    { mission_2p_ginja_scene_09_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_09) },
    { mission_2p_ginja_scene_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_45[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_45
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_46[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_46
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_47[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_47
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_48[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_48
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_49[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_49
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_50[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_50
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_51[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_51
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_52[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_52
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_53[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_53
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_06
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_07
};

Uint8 mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_08[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_08
};

GJS_MESHSET mission_2p_ginja_scene_09_opaque_mesh_sets[9] = {
#include "assets/stg39D/mission_2p_ginja_scene_09_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_45, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_46, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_47, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_48, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_49, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_50, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_51, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_06) },
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_7(mission_2p_ginja_scene_ginja_materials_52, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_07) },
    { mission_2p_ginja_scene_09_opaque_mesh_sets_fields_8(mission_2p_ginja_scene_ginja_materials_53, mission_2p_ginja_scene_09_opaque_mesh_sets_display_list_08) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_54[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_54
};

Uint8 mission_2p_ginja_scene_09_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_09_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_09_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_09_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_09_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_54, mission_2p_ginja_scene_09_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_09_model = {
#include "assets/stg39D/mission_2p_ginja_scene_09_model.inc"
    mission_2p_ginja_scene_09_model_fields_0(mission_2p_ginja_scene_09_vertex_arrays, NULL, mission_2p_ginja_scene_09_opaque_mesh_sets, mission_2p_ginja_scene_09_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_09 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_09.inc"
    mission_2p_ginja_scene_object_09_fields_0(&mission_2p_ginja_scene_09_model, &mission_2p_ginja_scene_object_08, NULL)
};

char mission_2p_ginja_miu128_ms004_name[13] __attribute__((aligned(4))) = "miu128_ms004";

char mission_2p_ginja_miu128_ms005_name[13] __attribute__((aligned(4))) = "miu128_ms005";

char mission_2p_ginja_miu64_ms008_name[12] __attribute__((aligned(4))) = "miu64_ms008";

NJS_TEXNAME mission_2p_ginja_scene_07_texture_names[8] = {
#include "assets/stg39D/mission_2p_ginja_scene_07_texture_names.inc"
    { mission_2p_ginja_scene_07_texture_names_fields_0(mission_2p_ginja_miu128_ms003_name) },
    { mission_2p_ginja_scene_07_texture_names_fields_1(mission_2p_ginja_miu128_ms004_name) },
    { mission_2p_ginja_scene_07_texture_names_fields_2(mission_2p_ginja_miu128_ms005_name) },
    { mission_2p_ginja_scene_07_texture_names_fields_3(mission_2p_ginja_miu32_ce002_name) },
    { mission_2p_ginja_scene_07_texture_names_fields_4(mission_2p_ginja_miu32_ms001_name) },
    { mission_2p_ginja_scene_07_texture_names_fields_5(mission_2p_ginja_miu64_ce012_name) },
    { mission_2p_ginja_scene_07_texture_names_fields_6(mission_2p_ginja_miu64_ms007_name) },
    { mission_2p_ginja_scene_07_texture_names_fields_7(mission_2p_ginja_miu64_ms008_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_07 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_07.inc"
    mission_2p_ginja_scene_texture_list_07_fields_0(mission_2p_ginja_scene_07_texture_names)
};

NJS_POINT3 mission_2p_ginja_scene_points_10[4] = {
ASSET_mission_2p_ginja_scene_points_10
};

Uint32 mission_2p_ginja_scene_unsigned_words_10[4] = {
ASSET_mission_2p_ginja_scene_unsigned_words_10
};

NJS_TEX mission_2p_ginja_scene_texcoords_10[4] = {
ASSET_mission_2p_ginja_scene_texcoords_10
};

GJS_ARRAY mission_2p_ginja_scene_10_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_10_vertex_arrays.inc"
    { mission_2p_ginja_scene_10_vertex_arrays_fields_0(mission_2p_ginja_scene_points_10) },
    { mission_2p_ginja_scene_10_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_10) },
    { mission_2p_ginja_scene_10_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_10) },
    { mission_2p_ginja_scene_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_55[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_55
};

Uint8 mission_2p_ginja_scene_10_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_10_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_10_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_10_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_10_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_55, mission_2p_ginja_scene_10_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_10_model = {
#include "assets/stg39D/mission_2p_ginja_scene_10_model.inc"
    mission_2p_ginja_scene_10_model_fields_0(mission_2p_ginja_scene_10_vertex_arrays, NULL, mission_2p_ginja_scene_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT mission_2p_ginja_scene_object_10 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_10.inc"
    mission_2p_ginja_scene_object_10_fields_0(&mission_2p_ginja_scene_10_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_11[10] = {
ASSET_mission_2p_ginja_scene_points_11
};

Uint32 mission_2p_ginja_scene_unsigned_words_11[10] = {
ASSET_mission_2p_ginja_scene_unsigned_words_11
};

NJS_TEX mission_2p_ginja_scene_texcoords_11[27] = {
ASSET_mission_2p_ginja_scene_texcoords_11
};

GJS_ARRAY mission_2p_ginja_scene_11_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_11_vertex_arrays.inc"
    { mission_2p_ginja_scene_11_vertex_arrays_fields_0(mission_2p_ginja_scene_points_11) },
    { mission_2p_ginja_scene_11_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_11) },
    { mission_2p_ginja_scene_11_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_11) },
    { mission_2p_ginja_scene_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_56[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_56
};

Uint8 mission_2p_ginja_scene_11_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_11_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_11_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_11_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_11_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_56, mission_2p_ginja_scene_11_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_11_model = {
#include "assets/stg39D/mission_2p_ginja_scene_11_model.inc"
    mission_2p_ginja_scene_11_model_fields_0(mission_2p_ginja_scene_11_vertex_arrays, NULL, mission_2p_ginja_scene_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT mission_2p_ginja_scene_object_11 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_11.inc"
    mission_2p_ginja_scene_object_11_fields_0(&mission_2p_ginja_scene_11_model, NULL, &mission_2p_ginja_scene_object_10)
};

NJS_POINT3 mission_2p_ginja_scene_points_12[158] = {
ASSET_mission_2p_ginja_scene_points_12
};

Uint32 mission_2p_ginja_scene_unsigned_words_12[158] = {
ASSET_mission_2p_ginja_scene_unsigned_words_12
};

NJS_TEX mission_2p_ginja_scene_texcoords_12[254] = {
ASSET_mission_2p_ginja_scene_texcoords_12
};

GJS_ARRAY mission_2p_ginja_scene_12_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_12_vertex_arrays.inc"
    { mission_2p_ginja_scene_12_vertex_arrays_fields_0(mission_2p_ginja_scene_points_12) },
    { mission_2p_ginja_scene_12_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_12) },
    { mission_2p_ginja_scene_12_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_12) },
    { mission_2p_ginja_scene_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_57[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_57
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_58[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_58
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_59[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_59
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_60[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_60
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_61[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_61
};

Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_12_opaque_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_02[384] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_04
};

GJS_MESHSET mission_2p_ginja_scene_12_opaque_mesh_sets[5] = {
#include "assets/stg39D/mission_2p_ginja_scene_12_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_12_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_57, mission_2p_ginja_scene_12_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_12_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_58, mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_12_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_59, mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_12_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_60, mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_12_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_61, mission_2p_ginja_scene_12_opaque_mesh_sets_display_list_04) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_62[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_62
};

Uint8 mission_2p_ginja_scene_12_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_12_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_12_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_12_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_12_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_62, mission_2p_ginja_scene_12_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_12_model = {
#include "assets/stg39D/mission_2p_ginja_scene_12_model.inc"
    mission_2p_ginja_scene_12_model_fields_0(mission_2p_ginja_scene_12_vertex_arrays, NULL, mission_2p_ginja_scene_12_opaque_mesh_sets, mission_2p_ginja_scene_12_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_12 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_12.inc"
    mission_2p_ginja_scene_object_12_fields_0(&mission_2p_ginja_scene_12_model, &mission_2p_ginja_scene_object_11, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_13[198] = {
ASSET_mission_2p_ginja_scene_points_13
};

Uint32 mission_2p_ginja_scene_unsigned_words_13[198] = {
ASSET_mission_2p_ginja_scene_unsigned_words_13
};

NJS_TEX mission_2p_ginja_scene_texcoords_13[300] = {
ASSET_mission_2p_ginja_scene_texcoords_13
};

GJS_ARRAY mission_2p_ginja_scene_13_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_13_vertex_arrays.inc"
    { mission_2p_ginja_scene_13_vertex_arrays_fields_0(mission_2p_ginja_scene_points_13) },
    { mission_2p_ginja_scene_13_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_13) },
    { mission_2p_ginja_scene_13_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_13) },
    { mission_2p_ginja_scene_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_63[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_63
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_64[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_64
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_65[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_65
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_66[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_66
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_67[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_67
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_68[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_68
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_69[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_69
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_70[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_70
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_71[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_71
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_02[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_06
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_07
};

Uint8 mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_08[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_08
};

GJS_MESHSET mission_2p_ginja_scene_13_transparent_mesh_sets[9] = {
#include "assets/stg39D/mission_2p_ginja_scene_13_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_63, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list) },
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_64, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_65, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_66, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_67, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_68, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_69, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_06) },
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_7(mission_2p_ginja_scene_ginja_materials_70, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_07) },
    { mission_2p_ginja_scene_13_transparent_mesh_sets_fields_8(mission_2p_ginja_scene_ginja_materials_71, mission_2p_ginja_scene_13_transparent_mesh_sets_display_list_08) },
};

GJS_MODEL mission_2p_ginja_scene_13_model = {
#include "assets/stg39D/mission_2p_ginja_scene_13_model.inc"
    mission_2p_ginja_scene_13_model_fields_0(mission_2p_ginja_scene_13_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_13_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_13 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_13.inc"
    mission_2p_ginja_scene_object_13_fields_0(&mission_2p_ginja_scene_13_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_14[182] = {
ASSET_mission_2p_ginja_scene_points_14
};

Uint32 mission_2p_ginja_scene_unsigned_words_14[182] = {
ASSET_mission_2p_ginja_scene_unsigned_words_14
};

NJS_TEX mission_2p_ginja_scene_texcoords_14[290] = {
ASSET_mission_2p_ginja_scene_texcoords_14
};

GJS_ARRAY mission_2p_ginja_scene_14_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_14_vertex_arrays.inc"
    { mission_2p_ginja_scene_14_vertex_arrays_fields_0(mission_2p_ginja_scene_points_14) },
    { mission_2p_ginja_scene_14_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_14) },
    { mission_2p_ginja_scene_14_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_14) },
    { mission_2p_ginja_scene_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_72[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_72
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_73[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_73
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_74[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_74
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_75[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_75
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_76[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_76
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_77[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_77
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_78[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_78
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_79[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_79
};

Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_14_transparent_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_01[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_06[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_06
};

Uint8 mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_07[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_07
};

GJS_MESHSET mission_2p_ginja_scene_14_transparent_mesh_sets[8] = {
#include "assets/stg39D/mission_2p_ginja_scene_14_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_14_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_72, mission_2p_ginja_scene_14_transparent_mesh_sets_display_list) },
    { mission_2p_ginja_scene_14_transparent_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_73, mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_14_transparent_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_74, mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_14_transparent_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_75, mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_14_transparent_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_76, mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_14_transparent_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_77, mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_14_transparent_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_78, mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_06) },
    { mission_2p_ginja_scene_14_transparent_mesh_sets_fields_7(mission_2p_ginja_scene_ginja_materials_79, mission_2p_ginja_scene_14_transparent_mesh_sets_display_list_07) },
};

GJS_MODEL mission_2p_ginja_scene_14_model = {
#include "assets/stg39D/mission_2p_ginja_scene_14_model.inc"
    mission_2p_ginja_scene_14_model_fields_0(mission_2p_ginja_scene_14_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_14_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_14 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_14.inc"
    mission_2p_ginja_scene_object_14_fields_0(&mission_2p_ginja_scene_14_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_15[214] = {
ASSET_mission_2p_ginja_scene_points_15
};

Uint32 mission_2p_ginja_scene_unsigned_words_15[214] = {
ASSET_mission_2p_ginja_scene_unsigned_words_15
};

NJS_TEX mission_2p_ginja_scene_texcoords_15[300] = {
ASSET_mission_2p_ginja_scene_texcoords_15
};

GJS_ARRAY mission_2p_ginja_scene_15_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_15_vertex_arrays.inc"
    { mission_2p_ginja_scene_15_vertex_arrays_fields_0(mission_2p_ginja_scene_points_15) },
    { mission_2p_ginja_scene_15_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_15) },
    { mission_2p_ginja_scene_15_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_15) },
    { mission_2p_ginja_scene_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_80[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_80
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_81[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_81
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_82[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_82
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_83[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_83
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_84[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_84
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_85[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_85
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_86[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_86
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_87[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_87
};

Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_15_transparent_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_02[256] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_03[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_06[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_06
};

Uint8 mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_07
};

GJS_MESHSET mission_2p_ginja_scene_15_transparent_mesh_sets[8] = {
#include "assets/stg39D/mission_2p_ginja_scene_15_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_15_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_80, mission_2p_ginja_scene_15_transparent_mesh_sets_display_list) },
    { mission_2p_ginja_scene_15_transparent_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_81, mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_15_transparent_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_82, mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_15_transparent_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_83, mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_15_transparent_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_84, mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_15_transparent_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_85, mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_15_transparent_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_86, mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_06) },
    { mission_2p_ginja_scene_15_transparent_mesh_sets_fields_7(mission_2p_ginja_scene_ginja_materials_87, mission_2p_ginja_scene_15_transparent_mesh_sets_display_list_07) },
};

GJS_MODEL mission_2p_ginja_scene_15_model = {
#include "assets/stg39D/mission_2p_ginja_scene_15_model.inc"
    mission_2p_ginja_scene_15_model_fields_0(mission_2p_ginja_scene_15_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_15_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_15 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_15.inc"
    mission_2p_ginja_scene_object_15_fields_0(&mission_2p_ginja_scene_15_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_16[184] = {
ASSET_mission_2p_ginja_scene_points_16
};

Uint32 mission_2p_ginja_scene_unsigned_words_16[184] = {
ASSET_mission_2p_ginja_scene_unsigned_words_16
};

NJS_TEX mission_2p_ginja_scene_texcoords_16[296] = {
ASSET_mission_2p_ginja_scene_texcoords_16
};

GJS_ARRAY mission_2p_ginja_scene_16_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_16_vertex_arrays.inc"
    { mission_2p_ginja_scene_16_vertex_arrays_fields_0(mission_2p_ginja_scene_points_16) },
    { mission_2p_ginja_scene_16_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_16) },
    { mission_2p_ginja_scene_16_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_16) },
    { mission_2p_ginja_scene_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_88[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_88
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_89[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_89
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_90[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_90
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_91[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_91
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_92[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_92
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_93[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_93
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_94[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_94
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_95[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_95
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_96[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_96
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_03[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_06
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_07
};

Uint8 mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_08[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_08
};

GJS_MESHSET mission_2p_ginja_scene_16_transparent_mesh_sets[9] = {
#include "assets/stg39D/mission_2p_ginja_scene_16_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_88, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list) },
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_89, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_90, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_91, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_92, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_93, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_94, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_06) },
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_7(mission_2p_ginja_scene_ginja_materials_95, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_07) },
    { mission_2p_ginja_scene_16_transparent_mesh_sets_fields_8(mission_2p_ginja_scene_ginja_materials_96, mission_2p_ginja_scene_16_transparent_mesh_sets_display_list_08) },
};

GJS_MODEL mission_2p_ginja_scene_16_model = {
#include "assets/stg39D/mission_2p_ginja_scene_16_model.inc"
    mission_2p_ginja_scene_16_model_fields_0(mission_2p_ginja_scene_16_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_16_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_16 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_16.inc"
    mission_2p_ginja_scene_object_16_fields_0(&mission_2p_ginja_scene_16_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_17[186] = {
ASSET_mission_2p_ginja_scene_points_17
};

Uint32 mission_2p_ginja_scene_unsigned_words_17[186] = {
ASSET_mission_2p_ginja_scene_unsigned_words_17
};

NJS_TEX mission_2p_ginja_scene_texcoords_17[272] = {
ASSET_mission_2p_ginja_scene_texcoords_17
};

GJS_ARRAY mission_2p_ginja_scene_17_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_17_vertex_arrays.inc"
    { mission_2p_ginja_scene_17_vertex_arrays_fields_0(mission_2p_ginja_scene_points_17) },
    { mission_2p_ginja_scene_17_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_17) },
    { mission_2p_ginja_scene_17_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_17) },
    { mission_2p_ginja_scene_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_97[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_97
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_98[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_98
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_99[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_99
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_100[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_100
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_101[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_101
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_102[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_102
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_103[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_103
};

Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_17_transparent_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_03[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_05[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_06
};

GJS_MESHSET mission_2p_ginja_scene_17_transparent_mesh_sets[7] = {
#include "assets/stg39D/mission_2p_ginja_scene_17_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_17_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_97, mission_2p_ginja_scene_17_transparent_mesh_sets_display_list) },
    { mission_2p_ginja_scene_17_transparent_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_98, mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_17_transparent_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_99, mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_17_transparent_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_100, mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_17_transparent_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_101, mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_17_transparent_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_102, mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_17_transparent_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_103, mission_2p_ginja_scene_17_transparent_mesh_sets_display_list_06) },
};

GJS_MODEL mission_2p_ginja_scene_17_model = {
#include "assets/stg39D/mission_2p_ginja_scene_17_model.inc"
    mission_2p_ginja_scene_17_model_fields_0(mission_2p_ginja_scene_17_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_17_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_17 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_17.inc"
    mission_2p_ginja_scene_object_17_fields_0(&mission_2p_ginja_scene_17_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_18[4] = {
ASSET_mission_2p_ginja_scene_points_18
};

Uint32 mission_2p_ginja_scene_unsigned_words_18[4] = {
ASSET_mission_2p_ginja_scene_unsigned_words_18
};

NJS_TEX mission_2p_ginja_scene_texcoords_18[4] = {
ASSET_mission_2p_ginja_scene_texcoords_18
};

GJS_ARRAY mission_2p_ginja_scene_18_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_18_vertex_arrays.inc"
    { mission_2p_ginja_scene_18_vertex_arrays_fields_0(mission_2p_ginja_scene_points_18) },
    { mission_2p_ginja_scene_18_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_18) },
    { mission_2p_ginja_scene_18_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_18) },
    { mission_2p_ginja_scene_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_104[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_104
};

Uint8 mission_2p_ginja_scene_18_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_18_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_18_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_18_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_18_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_104, mission_2p_ginja_scene_18_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_18_model = {
#include "assets/stg39D/mission_2p_ginja_scene_18_model.inc"
    mission_2p_ginja_scene_18_model_fields_0(mission_2p_ginja_scene_18_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_18_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_18 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_18.inc"
    mission_2p_ginja_scene_object_18_fields_0(&mission_2p_ginja_scene_18_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_19[4] = {
ASSET_mission_2p_ginja_scene_points_19
};

Uint32 mission_2p_ginja_scene_unsigned_words_19[4] = {
ASSET_mission_2p_ginja_scene_unsigned_words_19
};

NJS_TEX mission_2p_ginja_scene_texcoords_19[4] = {
ASSET_mission_2p_ginja_scene_texcoords_19
};

GJS_ARRAY mission_2p_ginja_scene_19_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_19_vertex_arrays.inc"
    { mission_2p_ginja_scene_19_vertex_arrays_fields_0(mission_2p_ginja_scene_points_19) },
    { mission_2p_ginja_scene_19_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_19) },
    { mission_2p_ginja_scene_19_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_19) },
    { mission_2p_ginja_scene_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_105[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_105
};

Uint8 mission_2p_ginja_scene_19_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_19_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_19_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_19_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_19_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_105, mission_2p_ginja_scene_19_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_19_model = {
#include "assets/stg39D/mission_2p_ginja_scene_19_model.inc"
    mission_2p_ginja_scene_19_model_fields_0(mission_2p_ginja_scene_19_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_19_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_19 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_19.inc"
    mission_2p_ginja_scene_object_19_fields_0(&mission_2p_ginja_scene_19_model, NULL, &mission_2p_ginja_scene_object_18)
};

NJS_POINT3 mission_2p_ginja_scene_points_20[8] = {
ASSET_mission_2p_ginja_scene_points_20
};

Uint32 mission_2p_ginja_scene_unsigned_words_20[8] = {
ASSET_mission_2p_ginja_scene_unsigned_words_20
};

NJS_TEX mission_2p_ginja_scene_texcoords_20[18] = {
ASSET_mission_2p_ginja_scene_texcoords_20
};

GJS_ARRAY mission_2p_ginja_scene_20_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_20_vertex_arrays.inc"
    { mission_2p_ginja_scene_20_vertex_arrays_fields_0(mission_2p_ginja_scene_points_20) },
    { mission_2p_ginja_scene_20_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_20) },
    { mission_2p_ginja_scene_20_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_20) },
    { mission_2p_ginja_scene_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_106[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_106
};

Uint8 mission_2p_ginja_scene_20_transparent_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_20_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_20_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_20_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_20_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_106, mission_2p_ginja_scene_20_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_20_model = {
#include "assets/stg39D/mission_2p_ginja_scene_20_model.inc"
    mission_2p_ginja_scene_20_model_fields_0(mission_2p_ginja_scene_20_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_20_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_20 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_20.inc"
    mission_2p_ginja_scene_object_20_fields_0(&mission_2p_ginja_scene_20_model, NULL, &mission_2p_ginja_scene_object_19)
};

NJS_POINT3 mission_2p_ginja_scene_points_21[180] = {
ASSET_mission_2p_ginja_scene_points_21
};

Uint32 mission_2p_ginja_scene_unsigned_words_21[180] = {
ASSET_mission_2p_ginja_scene_unsigned_words_21
};

NJS_TEX mission_2p_ginja_scene_texcoords_21[302] = {
ASSET_mission_2p_ginja_scene_texcoords_21
};

GJS_ARRAY mission_2p_ginja_scene_21_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_21_vertex_arrays.inc"
    { mission_2p_ginja_scene_21_vertex_arrays_fields_0(mission_2p_ginja_scene_points_21) },
    { mission_2p_ginja_scene_21_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_21) },
    { mission_2p_ginja_scene_21_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_21) },
    { mission_2p_ginja_scene_21_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_107[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_107
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_108[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_108
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_109[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_109
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_110[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_110
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_111[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_111
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_112[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_112
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_113[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_113
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_114[2] = {
ASSET_mission_2p_ginja_scene_ginja_materials_114
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_115[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_115
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_116[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_116
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_05
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_06
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_07
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_08[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_08
};

Uint8 mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_09[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_09
};

GJS_MESHSET mission_2p_ginja_scene_21_transparent_mesh_sets[10] = {
#include "assets/stg39D/mission_2p_ginja_scene_21_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_107, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_108, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_109, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_110, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_111, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_112, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_6(mission_2p_ginja_scene_ginja_materials_113, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_06) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_7(mission_2p_ginja_scene_ginja_materials_114, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_07) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_8(mission_2p_ginja_scene_ginja_materials_115, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_08) },
    { mission_2p_ginja_scene_21_transparent_mesh_sets_fields_9(mission_2p_ginja_scene_ginja_materials_116, mission_2p_ginja_scene_21_transparent_mesh_sets_display_list_09) },
};

GJS_MODEL mission_2p_ginja_scene_21_model = {
#include "assets/stg39D/mission_2p_ginja_scene_21_model.inc"
    mission_2p_ginja_scene_21_model_fields_0(mission_2p_ginja_scene_21_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_21_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_21 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_21.inc"
    mission_2p_ginja_scene_object_21_fields_0(&mission_2p_ginja_scene_21_model, &mission_2p_ginja_scene_object_20, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_22[4] = {
ASSET_mission_2p_ginja_scene_points_22
};

Uint32 mission_2p_ginja_scene_unsigned_words_22[4] = {
ASSET_mission_2p_ginja_scene_unsigned_words_22
};

NJS_TEX mission_2p_ginja_scene_texcoords_22[4] = {
ASSET_mission_2p_ginja_scene_texcoords_22
};

GJS_ARRAY mission_2p_ginja_scene_22_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_22_vertex_arrays.inc"
    { mission_2p_ginja_scene_22_vertex_arrays_fields_0(mission_2p_ginja_scene_points_22) },
    { mission_2p_ginja_scene_22_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_22) },
    { mission_2p_ginja_scene_22_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_22) },
    { mission_2p_ginja_scene_22_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_117[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_117
};

Uint8 mission_2p_ginja_scene_22_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_22_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_22_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_22_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_22_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_117, mission_2p_ginja_scene_22_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_22_model = {
#include "assets/stg39D/mission_2p_ginja_scene_22_model.inc"
    mission_2p_ginja_scene_22_model_fields_0(mission_2p_ginja_scene_22_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_22_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_22 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_22.inc"
    mission_2p_ginja_scene_object_22_fields_0(&mission_2p_ginja_scene_22_model, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_23[10] = {
ASSET_mission_2p_ginja_scene_points_23
};

Uint32 mission_2p_ginja_scene_unsigned_words_23[10] = {
ASSET_mission_2p_ginja_scene_unsigned_words_23
};

NJS_TEX mission_2p_ginja_scene_texcoords_23[27] = {
ASSET_mission_2p_ginja_scene_texcoords_23
};

GJS_ARRAY mission_2p_ginja_scene_23_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_23_vertex_arrays.inc"
    { mission_2p_ginja_scene_23_vertex_arrays_fields_0(mission_2p_ginja_scene_points_23) },
    { mission_2p_ginja_scene_23_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_23) },
    { mission_2p_ginja_scene_23_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_23) },
    { mission_2p_ginja_scene_23_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_118[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_118
};

Uint8 mission_2p_ginja_scene_23_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_23_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_23_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_23_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_23_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_118, mission_2p_ginja_scene_23_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_23_model = {
#include "assets/stg39D/mission_2p_ginja_scene_23_model.inc"
    mission_2p_ginja_scene_23_model_fields_0(mission_2p_ginja_scene_23_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_23_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_23 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_23.inc"
    mission_2p_ginja_scene_object_23_fields_0(&mission_2p_ginja_scene_23_model, NULL, &mission_2p_ginja_scene_object_22)
};

NJS_POINT3 mission_2p_ginja_scene_points_24[158] = {
ASSET_mission_2p_ginja_scene_points_24
};

Uint32 mission_2p_ginja_scene_unsigned_words_24[158] = {
ASSET_mission_2p_ginja_scene_unsigned_words_24
};

NJS_TEX mission_2p_ginja_scene_texcoords_24[254] = {
ASSET_mission_2p_ginja_scene_texcoords_24
};

GJS_ARRAY mission_2p_ginja_scene_24_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_24_vertex_arrays.inc"
    { mission_2p_ginja_scene_24_vertex_arrays_fields_0(mission_2p_ginja_scene_points_24) },
    { mission_2p_ginja_scene_24_vertex_arrays_fields_1(mission_2p_ginja_scene_unsigned_words_24) },
    { mission_2p_ginja_scene_24_vertex_arrays_fields_2(mission_2p_ginja_scene_texcoords_24) },
    { mission_2p_ginja_scene_24_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_119[10] = {
ASSET_mission_2p_ginja_scene_ginja_materials_119
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_120[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_120
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_121[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_121
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_122[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_122
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_123[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_123
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_124[1] = {
ASSET_mission_2p_ginja_scene_ginja_materials_124
};

Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_24_transparent_mesh_sets_display_list
};

Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_01
};

Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_02[352] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_02
};

Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_03[384] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_03
};

Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_04
};

Uint8 mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_05
};

GJS_MESHSET mission_2p_ginja_scene_24_transparent_mesh_sets[6] = {
#include "assets/stg39D/mission_2p_ginja_scene_24_transparent_mesh_sets.inc"
    { mission_2p_ginja_scene_24_transparent_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_119, mission_2p_ginja_scene_24_transparent_mesh_sets_display_list) },
    { mission_2p_ginja_scene_24_transparent_mesh_sets_fields_1(mission_2p_ginja_scene_ginja_materials_120, mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_24_transparent_mesh_sets_fields_2(mission_2p_ginja_scene_ginja_materials_121, mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_24_transparent_mesh_sets_fields_3(mission_2p_ginja_scene_ginja_materials_122, mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_24_transparent_mesh_sets_fields_4(mission_2p_ginja_scene_ginja_materials_123, mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_24_transparent_mesh_sets_fields_5(mission_2p_ginja_scene_ginja_materials_124, mission_2p_ginja_scene_24_transparent_mesh_sets_display_list_05) },
};

GJS_MODEL mission_2p_ginja_scene_24_model = {
#include "assets/stg39D/mission_2p_ginja_scene_24_model.inc"
    mission_2p_ginja_scene_24_model_fields_0(mission_2p_ginja_scene_24_vertex_arrays, NULL, NULL, mission_2p_ginja_scene_24_transparent_mesh_sets)
};

GJS_OBJECT mission_2p_ginja_scene_object_24 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_24.inc"
    mission_2p_ginja_scene_object_24_fields_0(&mission_2p_ginja_scene_24_model, &mission_2p_ginja_scene_object_23, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_points_25[76] = {
ASSET_mission_2p_ginja_scene_points_25
};

NJS_VECTOR mission_2p_ginja_scene_vectors[76] = {
ASSET_mission_2p_ginja_scene_vectors
};

GJS_ARRAY mission_2p_ginja_scene_25_vertex_arrays[3] = {
#include "assets/stg39D/mission_2p_ginja_scene_25_vertex_arrays.inc"
    { mission_2p_ginja_scene_25_vertex_arrays_fields_0(mission_2p_ginja_scene_points_25) },
    { mission_2p_ginja_scene_25_vertex_arrays_fields_1(mission_2p_ginja_scene_vectors) },
    { mission_2p_ginja_scene_25_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL mission_2p_ginja_scene_ginja_materials_125[7] = {
ASSET_mission_2p_ginja_scene_ginja_materials_125
};

Uint8 mission_2p_ginja_scene_25_opaque_mesh_sets_display_list[416] __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_25_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_ginja_scene_25_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_ginja_scene_25_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_25_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_ginja_materials_125, mission_2p_ginja_scene_25_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_ginja_scene_25_model = {
#include "assets/stg39D/mission_2p_ginja_scene_25_model.inc"
    mission_2p_ginja_scene_25_model_fields_0(mission_2p_ginja_scene_25_vertex_arrays, NULL, mission_2p_ginja_scene_25_opaque_mesh_sets, NULL)
};

GJS_OBJECT mission_2p_ginja_scene_object_25 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_25.inc"
    mission_2p_ginja_scene_object_25_fields_0(&mission_2p_ginja_scene_25_model, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

typedef struct Stage39BoxDescriptor {
    const char *name; f32 cullRadius;
    NJS_TEXLIST *textures; GJS_OBJECT *object;
    NJS_TEXLIST *alternateTextures; GJS_OBJECT *alternateObject;
    s32 modelMode; CCL_INFO *collision; s32 collisionCount;
    f32 halfWidth,height,halfDepth; NJS_VECTOR contactHalfSize;
    f32 upperOffset,lowerOffset; s32 flags;
    GJS_OBJECT *effectObject; GJS_MODEL *clippedModel;
} Stage39BoxDescriptor;
typedef struct {
    NJS_POINT3 position;
    Uint32 argb;
} CnkColorVertex;
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkColorVertex vertices[63];
    Uint32 end;
} CnkColorVertexList63;
typedef struct {
    Uint8 red;
    Uint8 green;
    Uint8 blue;
    Uint8 alpha;
} GinjaRGBA8;
typedef struct {
    Uint8 position_index;
    Uint8 color_index;
    Uint8 uv_index;
} GinjaColorVertexIndex;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[48];
    Uint8 fifo_nops_147[13];
} GinjaDisplayList_798C0;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_79960;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[10];
    Uint8 fifo_nops_33[31];
} GinjaDisplayList_799A0;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_799E0;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_79A20;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_79A60;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 fifo_nops_21[11];
} GinjaDisplayList_79AA0;
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkColorVertex vertices[185];
    Uint32 end;
} CnkColorVertexList185;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[5];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[5];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[5];
    Uint8 primitive_4;
    Uint8 vertex_count_4_high;
    Uint8 vertex_count_4_low;
    GinjaColorVertexIndex vertices_4[39];
    Uint8 fifo_nops_195[29];
} GinjaDisplayList_7C000;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[5];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[6];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[7];
    Uint8 primitive_4;
    Uint8 vertex_count_4_high;
    Uint8 vertex_count_4_low;
    GinjaColorVertexIndex vertices_4[21];
    Uint8 fifo_nops_147[13];
} GinjaDisplayList_7C0E0;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[36];
    Uint8 fifo_nops_111[17];
} GinjaDisplayList_7C180;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[36];
    Uint8 fifo_nops_111[17];
} GinjaDisplayList_7C200;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[36];
    Uint8 fifo_nops_111[17];
} GinjaDisplayList_7C280;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_7C300;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[72];
    Uint8 fifo_nops_219[5];
} GinjaDisplayList_7C340;

extern NJS_TEXLIST mission_2p_explosion_texture_frames_texture_list;
extern NJS_TEXLIST mission_2p_model_texture_list;

NJS_TEXLIST *mission_2p_ginja_scene_texture_list_table[10] = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_table.inc"
    mission_2p_ginja_scene_texture_list_table_fields_0(&mission_2p_model_texture_list, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_texture_list_02, &mission_2p_ginja_scene_texture_list_03, &mission_2p_ginja_scene_texture_list_04, &mission_2p_ginja_scene_texture_list_05, &mission_2p_ginja_scene_texture_list_06, &mission_2p_ginja_scene_texture_list_07, &mission_2p_explosion_texture_frames_texture_list),
};

f32 mission_2p_slane_float_value =
ASSET_lbl_39_data_28834
;

s32 mission_street_2p_stage_box_physics_exec_sound_volume =
ASSET_lbl_39_data_28838
;

s32 mission_2p_slane_word_values =
ASSET_lbl_39_data_2883C
;

NJS_VECTOR mission_2p_ginja_scene_vectors_01 = {
ASSET_mission_2p_ginja_scene_vectors_01
};

CCL_INFO mission_2p_ginja_scene_collision_shapes_01[4] = {
ASSET_mission_2p_ginja_scene_collision_shapes_01
};

CCL_INFO mission_2p_ginja_scene_collision_shapes_02[4] = {
ASSET_mission_2p_ginja_scene_collision_shapes_02
};

char stg39_c_rnd_name[6] __attribute__((aligned(4))) = "C RND";

char mission_2p_ginja_scene_characters_02[14] __attribute__((aligned(4))) = "C RND(NOPUSH)";

char mission_2p_ginja_scene_characters_03[8] __attribute__((aligned(4))) = "CS'TAXI";

char mission_2p_ginja_scene_characters_04[9] __attribute__((aligned(4))) = "CS'BLACK";

char mission_2p_ginja_scene_characters_05[8] __attribute__((aligned(4))) = "CS'BLUE";

char mission_2p_ginja_scene_characters_06[7] __attribute__((aligned(4))) = "CS'RED";

char mission_2p_ginja_scene_characters_07[9] __attribute__((aligned(4))) = "CS'CIVIC";

char mission_2p_ginja_scene_characters_08[10] __attribute__((aligned(4))) = "CS'POLICE";

char mission_2p_ginja_scene_characters_09[7] __attribute__((aligned(4))) = "CS'DPT";

Stage39BoxDescriptor mission_2p_ginja_scene_stage39_box_descriptor_values[16] = {
    { stg39_c_rnd_name, 200.0f, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_object_01, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_object_01, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 15.0f, 100.0f, 30.0f, { 15.0f, 11.0f, 30.0f }, 15.0f, -15.0f, 0, &mission_2p_ginja_scene_object_13, 0 },
    { mission_2p_ginja_scene_characters_02, 200.0f, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_object_01, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_object_01, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 15.0f, 100.0f, 30.0f, { 20.0f, 11.0f, 30.0f }, 15.0f, -15.0f, 2, &mission_2p_ginja_scene_object_13, 0 },
    { mission_2p_ginja_scene_characters_03, 200.0f, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_object_01, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_object_01, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 12.6000004f, 100.0f, 26.4000015f, { 13.0f, 8.0f, 27.0f }, 26.0f, -26.0f, 0, &mission_2p_ginja_scene_object_13, 0 },
    { mission_2p_ginja_scene_characters_04, 200.0f, &mission_2p_ginja_scene_texture_list_02, &mission_2p_ginja_scene_object_02, &mission_2p_ginja_scene_texture_list_02, &mission_2p_ginja_scene_object_02, 9, mission_2p_ginja_scene_collision_shapes_02, 3, 12.6000004f, 100.0f, 26.4000015f, { 13.0f, 7.0f, 27.0f }, 26.0f, -26.0f, 0, &mission_2p_ginja_scene_object_14, 0 },
    { mission_2p_ginja_scene_characters_05, 200.0f, &mission_2p_ginja_scene_texture_list_03, &mission_2p_ginja_scene_object_03, &mission_2p_ginja_scene_texture_list_03, &mission_2p_ginja_scene_object_03, 9, mission_2p_ginja_scene_collision_shapes_02, 3, 12.6000004f, 100.0f, 26.8000011f, { 13.5f, 8.5f, 28.0f }, 27.0f, -27.0f, 0, &mission_2p_ginja_scene_object_15, 0 },
    { mission_2p_ginja_scene_characters_06, 200.0f, &mission_2p_ginja_scene_texture_list_04, &mission_2p_ginja_scene_object_04, &mission_2p_ginja_scene_texture_list_04, &mission_2p_ginja_scene_object_04, 9, mission_2p_ginja_scene_collision_shapes_02, 3, 12.6000004f, 100.0f, 26.8000011f, { 13.5f, 8.5f, 28.0f }, 27.0f, -27.0f, 0, &mission_2p_ginja_scene_object_16, 0 },
    { mission_2p_ginja_scene_characters_07, 200.0f, &mission_2p_ginja_scene_texture_list_05, &mission_2p_ginja_scene_object_05, &mission_2p_ginja_scene_texture_list_05, &mission_2p_ginja_scene_object_05, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 12.3999996f, 100.0f, 24.2000008f, { 13.0f, 7.0f, 25.0f }, 24.0f, -24.0f, 0, &mission_2p_ginja_scene_object_17, 0 },
    { mission_2p_ginja_scene_characters_08, 200.0f, &mission_2p_ginja_scene_texture_list_06, &mission_2p_ginja_scene_object_09, &mission_2p_ginja_scene_texture_list_06, &mission_2p_ginja_scene_object_09, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 15.0f, 100.0f, 30.0f, { 15.0f, 8.0f, 30.0f }, 25.0f, -25.0f, 16, &mission_2p_ginja_scene_object_21, 0 },
    { mission_2p_ginja_scene_characters_09, 200.0f, &mission_2p_ginja_scene_texture_list_07, &mission_2p_ginja_scene_object_12, &mission_2p_ginja_scene_texture_list_07, &mission_2p_ginja_scene_object_12, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 15.0f, 100.0f, 20.0f, { 15.0f, 8.0f, 20.0f }, 25.0f, -25.0f, 32, &mission_2p_ginja_scene_object_24, 0 },
    { mission_2p_ginja_scene_characters_03, 200.0f, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_object_01, &mission_2p_ginja_scene_texture_list_01, &mission_2p_ginja_scene_object_01, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 12.6000004f, 100.0f, 26.4000015f, { 13.0f, 8.0f, 27.0f }, 26.0f, -26.0f, 0, &mission_2p_ginja_scene_object_13, 0 },
    { mission_2p_ginja_scene_characters_04, 200.0f, &mission_2p_ginja_scene_texture_list_02, &mission_2p_ginja_scene_object_02, &mission_2p_ginja_scene_texture_list_02, &mission_2p_ginja_scene_object_02, 9, mission_2p_ginja_scene_collision_shapes_02, 3, 12.6000004f, 100.0f, 26.4000015f, { 13.0f, 7.0f, 27.0f }, 26.0f, -26.0f, 0, &mission_2p_ginja_scene_object_14, 0 },
    { mission_2p_ginja_scene_characters_05, 200.0f, &mission_2p_ginja_scene_texture_list_03, &mission_2p_ginja_scene_object_03, &mission_2p_ginja_scene_texture_list_03, &mission_2p_ginja_scene_object_03, 9, mission_2p_ginja_scene_collision_shapes_02, 3, 12.6000004f, 100.0f, 26.8000011f, { 13.5f, 8.5f, 28.0f }, 27.0f, -27.0f, 0, &mission_2p_ginja_scene_object_15, 0 },
    { mission_2p_ginja_scene_characters_06, 200.0f, &mission_2p_ginja_scene_texture_list_04, &mission_2p_ginja_scene_object_04, &mission_2p_ginja_scene_texture_list_04, &mission_2p_ginja_scene_object_04, 9, mission_2p_ginja_scene_collision_shapes_02, 3, 12.6000004f, 100.0f, 26.8000011f, { 13.5f, 8.5f, 28.0f }, 27.0f, -27.0f, 0, &mission_2p_ginja_scene_object_16, 0 },
    { mission_2p_ginja_scene_characters_07, 200.0f, &mission_2p_ginja_scene_texture_list_05, &mission_2p_ginja_scene_object_05, &mission_2p_ginja_scene_texture_list_05, &mission_2p_ginja_scene_object_05, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 12.3999996f, 100.0f, 24.2000008f, { 13.0f, 7.0f, 25.0f }, 24.0f, -24.0f, 0, &mission_2p_ginja_scene_object_17, 0 },
    { mission_2p_ginja_scene_characters_08, 200.0f, &mission_2p_ginja_scene_texture_list_06, &mission_2p_ginja_scene_object_09, &mission_2p_ginja_scene_texture_list_06, &mission_2p_ginja_scene_object_09, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 15.0f, 100.0f, 30.0f, { 15.0f, 8.0f, 30.0f }, 25.0f, -25.0f, 16, &mission_2p_ginja_scene_object_21, 0 },
    { mission_2p_ginja_scene_characters_09, 200.0f, &mission_2p_ginja_scene_texture_list_07, &mission_2p_ginja_scene_object_12, &mission_2p_ginja_scene_texture_list_07, &mission_2p_ginja_scene_object_12, 9, mission_2p_ginja_scene_collision_shapes_01, 3, 15.0f, 100.0f, 20.0f, { 15.0f, 8.0f, 20.0f }, 25.0f, -25.0f, 32, &mission_2p_ginja_scene_object_24, 0 },
};

NJS_VECTOR mission_2p_ginja_scene_vectors_02 = {
ASSET_mission_2p_ginja_scene_vectors_02
};

f32 mission_street_2p_stage_box_wall_bounce_spin_x_degrees =
ASSET_lbl_39_data_28F34
;

f32 mission_street_2p_stage_box_wall_bounce_spin_y_degrees =
ASSET_lbl_39_data_28F38
;

f32 mission_street_2p_stage_box_wall_bounce_spin_z_degrees =
ASSET_lbl_39_data_28F3C
;

f32 mission_street_2p_stage_box_effect_billboard_size =
ASSET_lbl_39_data_28F40
;

NJS_VECTOR mission_2p_ginja_scene_vectors_03 = {
ASSET_mission_2p_ginja_scene_vectors_03
};

NJS_POINT3 mission_2p_ginja_scene_positions_01[2] = {
ASSET_mission_2p_ginja_scene_positions_01
};

NJS_POINT3 mission_2p_ginja_scene_positions_02[2] = {
ASSET_mission_2p_ginja_scene_positions_02
};

f32 mission_street_2p_stage_box_gravity_step =
ASSET_lbl_39_data_28F80
;

NJS_VECTOR mission_2p_ginja_scene_vectors_04 = {
ASSET_mission_2p_ginja_scene_vectors_04
};

char ObjectCarCrashExecTaskName[19] __attribute__((aligned(4))) = "ObjectCarCrashExec";

f32 mission_2p_slane_float_value_2 =
ASSET_lbl_39_data_28FA4
;

f32 mission_2p_slane_float_value_3 =
ASSET_lbl_39_data_28FA8
;

f32 mission_2p_slane_float_value_4 =
ASSET_lbl_39_data_28FAC
;

f32 mission_2p_ginja_scene_float_value_10 =
ASSET_mission_2p_ginja_scene_float_value_10
;

f32 mission_2p_ginja_scene_float_value_11 =
ASSET_mission_2p_ginja_scene_float_value_11
;

f32 mission_2p_ginja_scene_float_value_12 =
ASSET_mission_2p_ginja_scene_float_value_12
;

f32 mission_2p_ginja_scene_float_value_13 =
ASSET_mission_2p_ginja_scene_float_value_13
;

char mission_2p_ginja_miu64_ms001_name[12] __attribute__((aligned(4))) = "miu64_ms001";

char mission_2p_ginja_miu64_ms002_name[12] __attribute__((aligned(4))) = "miu64_ms002";

char mission_2p_ginja_pr128_37_name[9] __attribute__((aligned(4))) = "pr128_37";

char mission_2p_ginja_shcity128_14_name[13] __attribute__((aligned(4))) = "shcity128_14";

char mission_2p_ginja_shcity128_19_name[13] __attribute__((aligned(4))) = "shcity128_19";

char mission_2p_ginja_shcity256_5_name[12] __attribute__((aligned(4))) = "shcity256_5";

char mission_2p_ginja_shcity32_2_name[11] __attribute__((aligned(4))) = "shcity32_2";

NJS_TEXNAME mission_2p_ginja_scene_08_texture_names[7] = {
#include "assets/stg39D/mission_2p_ginja_scene_08_texture_names.inc"
    { mission_2p_ginja_scene_08_texture_names_fields_0(mission_2p_ginja_miu64_ms001_name) },
    { mission_2p_ginja_scene_08_texture_names_fields_1(mission_2p_ginja_miu64_ms002_name) },
    { mission_2p_ginja_scene_08_texture_names_fields_2(mission_2p_ginja_pr128_37_name) },
    { mission_2p_ginja_scene_08_texture_names_fields_3(mission_2p_ginja_shcity128_14_name) },
    { mission_2p_ginja_scene_08_texture_names_fields_4(mission_2p_ginja_shcity128_19_name) },
    { mission_2p_ginja_scene_08_texture_names_fields_5(mission_2p_ginja_shcity256_5_name) },
    { mission_2p_ginja_scene_08_texture_names_fields_6(mission_2p_ginja_shcity32_2_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_08 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_08.inc"
    mission_2p_ginja_scene_texture_list_08_fields_0(mission_2p_ginja_scene_08_texture_names)
};

Sint16 mission_2p_ginja_scene_26_model_polygons[300] = {
ASSET_mission_2p_ginja_scene_26_model_polygons
};

CnkColorVertexList63 mission_2p_ginja_scene_26_model_vertices = {
ASSET_mission_2p_ginja_scene_26_model_vertices
};

NJS_CNK_MODEL mission_2p_ginja_scene_26_model = {
#include "assets/stg39D/mission_2p_ginja_scene_26_model.inc"
    mission_2p_ginja_scene_26_model_fields_0((Sint32*)&mission_2p_ginja_scene_26_model_vertices, mission_2p_ginja_scene_26_model_polygons)
};

NJS_CNK_OBJECT mission_2p_ginja_scene_object_26 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_26.inc"
    mission_2p_ginja_scene_object_26_fields_0(&mission_2p_ginja_scene_26_model, 0, 0)
};

NJS_POINT3 mission_2p_ginja_scene_27_vertex_arrays_positions[63] = {
ASSET_mission_2p_ginja_scene_27_vertex_arrays_positions
};

GinjaRGBA8 mission_2p_ginja_scene_27_vertex_arrays_colors_01[63] = {
ASSET_mission_2p_ginja_scene_27_vertex_arrays_colors_01
};

NJS_TEX mission_2p_ginja_scene_uvs_01[78] = {
ASSET_mission_2p_ginja_scene_uvs_01
};

GJS_ARRAY mission_2p_ginja_scene_27_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_27_vertex_arrays.inc"
    mission_2p_ginja_scene_27_vertex_arrays_fields_0((mission_2p_ginja_scene_27_vertex_arrays_positions), (mission_2p_ginja_scene_27_vertex_arrays_colors_01), (mission_2p_ginja_scene_uvs_01)),
};

GJS_MATERIAL mission_2p_ginja_scene_materials_01[10] = {
ASSET_mission_2p_ginja_scene_materials_01
};

GJS_MATERIAL mission_2p_ginja_scene_materials_02[1] = {
ASSET_mission_2p_ginja_scene_materials_02
};

GJS_MATERIAL mission_2p_ginja_scene_materials_03[1] = {
ASSET_mission_2p_ginja_scene_materials_03
};

GJS_MATERIAL mission_2p_ginja_scene_materials_04[1] = {
ASSET_mission_2p_ginja_scene_materials_04
};

GJS_MATERIAL mission_2p_ginja_scene_materials_05[1] = {
ASSET_mission_2p_ginja_scene_materials_05
};

GJS_MATERIAL mission_2p_ginja_scene_materials_06[1] = {
ASSET_mission_2p_ginja_scene_materials_06
};

GJS_MATERIAL mission_2p_ginja_scene_materials_07[1] = {
ASSET_mission_2p_ginja_scene_materials_07
};

GinjaDisplayList_798C0 mission_2p_ginja_scene_27_opaque_mesh_sets_display_list __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_27_opaque_mesh_sets_display_list
};

GinjaDisplayList_79960 mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_01 __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_01
};

GinjaDisplayList_799A0 mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_02 __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_02
};

GinjaDisplayList_799E0 mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_03 __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_03
};

GinjaDisplayList_79A20 mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_04 __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_04
};

GinjaDisplayList_79A60 mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_05 __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_05
};

GinjaDisplayList_79AA0 mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_06 __attribute__((aligned(32))) = {
ASSET_mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_06
};

GJS_MESHSET mission_2p_ginja_scene_27_opaque_mesh_sets[7] = {
#include "assets/stg39D/mission_2p_ginja_scene_27_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_27_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_materials_01, &mission_2p_ginja_scene_27_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_27_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_materials_02, &mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_27_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_materials_03, &mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_27_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_materials_04, &mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_27_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_materials_05, &mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_27_opaque_mesh_sets_fields_5(mission_2p_ginja_scene_materials_06, &mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_27_opaque_mesh_sets_fields_6(mission_2p_ginja_scene_materials_07, &mission_2p_ginja_scene_27_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL mission_2p_ginja_scene_27_model = {
#include "assets/stg39D/mission_2p_ginja_scene_27_model.inc"
    mission_2p_ginja_scene_27_model_fields_0(mission_2p_ginja_scene_27_vertex_arrays, 0, mission_2p_ginja_scene_27_opaque_mesh_sets, 0)
};

GJS_OBJECT mission_2p_ginja_scene_object_27 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_27.inc"
    mission_2p_ginja_scene_object_27_fields_0(&mission_2p_ginja_scene_27_model, 0, 0)
};

char mission_2p_ginja_miu128_ms001_name[13] __attribute__((aligned(4))) = "miu128_ms001";

NJS_TEXNAME mission_2p_ginja_scene_09_texture_names[7] = {
#include "assets/stg39D/mission_2p_ginja_scene_09_texture_names.inc"
    { mission_2p_ginja_scene_09_texture_names_fields_0(mission_2p_ginja_miu128_ms001_name) },
    { mission_2p_ginja_scene_09_texture_names_fields_1(mission_2p_ginja_miu64_ms001_name) },
    { mission_2p_ginja_scene_09_texture_names_fields_2(mission_2p_ginja_miu64_ms002_name) },
    { mission_2p_ginja_scene_09_texture_names_fields_3(mission_2p_ginja_pr128_37_name) },
    { mission_2p_ginja_scene_09_texture_names_fields_4(mission_2p_ginja_shcity128_14_name) },
    { mission_2p_ginja_scene_09_texture_names_fields_5(mission_2p_ginja_shcity256_5_name) },
    { mission_2p_ginja_scene_09_texture_names_fields_6(mission_2p_ginja_shcity32_2_name) },
};

NJS_TEXLIST mission_2p_ginja_scene_texture_list_09 = {
#include "assets/stg39D/mission_2p_ginja_scene_texture_list_09.inc"
    mission_2p_ginja_scene_texture_list_09_fields_0(mission_2p_ginja_scene_09_texture_names)
};

NJS_CNK_OBJECT mission_2p_ginja_scene_object_28 = {
ASSET_mission_2p_ginja_scene_object_28
};

NJS_CNK_OBJECT mission_2p_ginja_scene_object_29 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_29.inc"
    mission_2p_ginja_scene_object_29_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_28)
};

NJS_CNK_OBJECT mission_2p_ginja_scene_object_30 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_30.inc"
    mission_2p_ginja_scene_object_30_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_29)
};

NJS_CNK_OBJECT mission_2p_ginja_scene_object_31 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_31.inc"
    mission_2p_ginja_scene_object_31_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_30)
};

NJS_CNK_OBJECT mission_2p_ginja_scene_object_32 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_32.inc"
    mission_2p_ginja_scene_object_32_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_31)
};

NJS_CNK_OBJECT mission_2p_ginja_scene_object_33 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_33.inc"
    mission_2p_ginja_scene_object_33_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_32)
};

Sint16 mission_2p_ginja_scene_34_model_polygons[742] = {
ASSET_mission_2p_ginja_scene_34_model_polygons
};

CnkColorVertexList185 mission_2p_ginja_scene_34_model_vertices = {
ASSET_mission_2p_ginja_scene_34_model_vertices
};

NJS_CNK_MODEL mission_2p_ginja_scene_34_model = {
#include "assets/stg39D/mission_2p_ginja_scene_34_model.inc"
    mission_2p_ginja_scene_34_model_fields_0((Sint32*)&mission_2p_ginja_scene_34_model_vertices, mission_2p_ginja_scene_34_model_polygons)
};

NJS_CNK_OBJECT mission_2p_ginja_scene_object_34 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_34.inc"
    mission_2p_ginja_scene_object_34_fields_0(&mission_2p_ginja_scene_34_model, &mission_2p_ginja_scene_object_33, 0)
};

GJS_OBJECT mission_2p_ginja_scene_object_35 = {
ASSET_mission_2p_ginja_scene_object_35
};

GJS_OBJECT mission_2p_ginja_scene_object_36 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_36.inc"
    mission_2p_ginja_scene_object_36_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_35)
};

GJS_OBJECT mission_2p_ginja_scene_object_37 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_37.inc"
    mission_2p_ginja_scene_object_37_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_36)
};

GJS_OBJECT mission_2p_ginja_scene_object_38 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_38.inc"
    mission_2p_ginja_scene_object_38_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_37)
};

GJS_OBJECT mission_2p_ginja_scene_object_39 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_39.inc"
    mission_2p_ginja_scene_object_39_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_38)
};

GJS_OBJECT mission_2p_ginja_scene_object_40 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_40.inc"
    mission_2p_ginja_scene_object_40_fields_0(NULL, NULL, &mission_2p_ginja_scene_object_39)
};

NJS_POINT3 mission_2p_ginja_scene_29_vertex_arrays_positions[185] = {
ASSET_mission_2p_ginja_scene_29_vertex_arrays_positions
};

GinjaRGBA8 mission_2p_ginja_scene_29_vertex_arrays_colors_01[185] = {
ASSET_mission_2p_ginja_scene_29_vertex_arrays_colors_01
};

NJS_TEX mission_2p_ginja_scene_uvs_02[214] = {
ASSET_mission_2p_ginja_scene_uvs_02
};

GJS_ARRAY mission_2p_ginja_scene_29_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ginja_scene_29_vertex_arrays.inc"
    mission_2p_ginja_scene_29_vertex_arrays_fields_0((mission_2p_ginja_scene_29_vertex_arrays_positions), (mission_2p_ginja_scene_29_vertex_arrays_colors_01), (mission_2p_ginja_scene_uvs_02)),
};

GJS_MATERIAL mission_2p_ginja_scene_materials_08[10] = {
ASSET_mission_2p_ginja_scene_materials_08
};

GJS_MATERIAL mission_2p_ginja_scene_materials_09[1] = {
ASSET_mission_2p_ginja_scene_materials_09
};

GJS_MATERIAL mission_2p_ginja_scene_materials_10[1] = {
ASSET_mission_2p_ginja_scene_materials_10
};

GJS_MATERIAL mission_2p_ginja_scene_materials_11[1] = {
ASSET_mission_2p_ginja_scene_materials_11
};

GJS_MATERIAL mission_2p_ginja_scene_materials_12[1] = {
ASSET_mission_2p_ginja_scene_materials_12
};

GJS_MATERIAL mission_2p_ginja_scene_materials_13[1] = {
ASSET_mission_2p_ginja_scene_materials_13
};

GJS_MATERIAL mission_2p_ginja_scene_materials_14[1] = {
ASSET_mission_2p_ginja_scene_materials_14
};

GinjaDisplayList_7C000 mission_2p_ginja_scene_29_opaque_mesh_sets_display_list __attribute__((aligned(16))) = {
ASSET_mission_2p_ginja_scene_29_opaque_mesh_sets_display_list
};

GinjaDisplayList_7C0E0 mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_01 = {
ASSET_mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_01
};

GinjaDisplayList_7C180 mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_02 = {
ASSET_mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_02
};

GinjaDisplayList_7C200 mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_03 = {
ASSET_mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_03
};

GinjaDisplayList_7C280 mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_04 = {
ASSET_mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_04
};

GinjaDisplayList_7C300 mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_05 = {
ASSET_mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_05
};

GinjaDisplayList_7C340 mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_06 = {
ASSET_mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_06
};

GJS_MESHSET mission_2p_ginja_scene_29_opaque_mesh_sets[7] = {
#include "assets/stg39D/mission_2p_ginja_scene_29_opaque_mesh_sets.inc"
    { mission_2p_ginja_scene_29_opaque_mesh_sets_fields_0(mission_2p_ginja_scene_materials_08, &mission_2p_ginja_scene_29_opaque_mesh_sets_display_list) },
    { mission_2p_ginja_scene_29_opaque_mesh_sets_fields_1(mission_2p_ginja_scene_materials_09, &mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_01) },
    { mission_2p_ginja_scene_29_opaque_mesh_sets_fields_2(mission_2p_ginja_scene_materials_10, &mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_02) },
    { mission_2p_ginja_scene_29_opaque_mesh_sets_fields_3(mission_2p_ginja_scene_materials_11, &mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_03) },
    { mission_2p_ginja_scene_29_opaque_mesh_sets_fields_4(mission_2p_ginja_scene_materials_12, &mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_04) },
    { mission_2p_ginja_scene_29_opaque_mesh_sets_fields_5(mission_2p_ginja_scene_materials_13, &mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_05) },
    { mission_2p_ginja_scene_29_opaque_mesh_sets_fields_6(mission_2p_ginja_scene_materials_14, &mission_2p_ginja_scene_29_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL mission_2p_ginja_scene_41_model = {
#include "assets/stg39D/mission_2p_ginja_scene_41_model.inc"
    mission_2p_ginja_scene_41_model_fields_0(mission_2p_ginja_scene_29_vertex_arrays, 0, mission_2p_ginja_scene_29_opaque_mesh_sets, 0)
};

GJS_OBJECT mission_2p_ginja_scene_object_41 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_41.inc"
    mission_2p_ginja_scene_object_41_fields_0(&mission_2p_ginja_scene_41_model, &mission_2p_ginja_scene_object_40, 0)
};

NJS_MATERIAL mission_2p_ginja_scene_30_materials = {
ASSET_mission_2p_ginja_scene_30_materials
};

Sint16 mission_2p_ginja_scene_42_model_mesh_sets_polygon_indices[42] = {
ASSET_mission_2p_ginja_scene_42_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_ginja_scene_42_model_mesh_sets = {
#include "assets/stg39D/mission_2p_ginja_scene_42_model_mesh_sets.inc"
    mission_2p_ginja_scene_42_model_mesh_sets_fields_0(mission_2p_ginja_scene_42_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_42_model_positions[16] = {
ASSET_mission_2p_ginja_scene_42_model_positions
};

NJS_POINT3 mission_2p_ginja_scene_42_model_normals[16] = {
ASSET_mission_2p_ginja_scene_42_model_normals
};

NJS_MODEL mission_2p_ginja_scene_42_model = {
#include "assets/stg39D/mission_2p_ginja_scene_42_model.inc"
    mission_2p_ginja_scene_42_model_fields_0(mission_2p_ginja_scene_42_model_positions, mission_2p_ginja_scene_42_model_normals, (NJS_MESHSET *)&mission_2p_ginja_scene_42_model_mesh_sets, &mission_2p_ginja_scene_30_materials)
};

NJS_OBJECT mission_2p_ginja_scene_object_42 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_42.inc"
    mission_2p_ginja_scene_object_42_fields_0(&mission_2p_ginja_scene_42_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_ginja_scene_31_materials = {
ASSET_mission_2p_ginja_scene_31_materials
};

Sint16 mission_2p_ginja_scene_43_model_mesh_sets_polygon_indices[44] = {
ASSET_mission_2p_ginja_scene_43_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_ginja_scene_43_model_mesh_sets = {
#include "assets/stg39D/mission_2p_ginja_scene_43_model_mesh_sets.inc"
    mission_2p_ginja_scene_43_model_mesh_sets_fields_0(mission_2p_ginja_scene_43_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 mission_2p_ginja_scene_43_model_positions[16] = {
ASSET_mission_2p_ginja_scene_43_model_positions
};

NJS_POINT3 mission_2p_ginja_scene_43_model_normals[16] = {
ASSET_mission_2p_ginja_scene_43_model_normals
};

NJS_MODEL mission_2p_ginja_scene_43_model = {
#include "assets/stg39D/mission_2p_ginja_scene_43_model.inc"
    mission_2p_ginja_scene_43_model_fields_0(mission_2p_ginja_scene_43_model_positions, mission_2p_ginja_scene_43_model_normals, (NJS_MESHSET *)&mission_2p_ginja_scene_43_model_mesh_sets, &mission_2p_ginja_scene_31_materials)
};

NJS_OBJECT mission_2p_ginja_scene_object_43 = {
#include "assets/stg39D/mission_2p_ginja_scene_object_43.inc"
    mission_2p_ginja_scene_object_43_fields_0(&mission_2p_ginja_scene_43_model, NULL, NULL)
};

#include "assets/stg39D/slane.inc"

#include <common/omochao_vector.h>
#include <include/STAGE/stg39_mission_street_2p/platform_private.h>

NJS_TEXLIST *Mission2pSceneTextureListPointers[3] = {
#include "assets/stg39D/Mission2pSceneTextureListPointers.inc"
    Mission2pSceneTextureListPointers_fields_0(&mission_2p_ginja_scene_texture_list_08, &mission_2p_ginja_scene_texture_list_09),
};

f32 Mission2pSceneFloatValue_01 =
ASSET_Mission2pSceneFloatValue_01
;

f32 Mission2pSceneFloatValue_02 =
ASSET_Mission2pSceneFloatValue_02
;

f32 Mission2pSceneFloatValue_03 =
ASSET_Mission2pSceneFloatValue_03
;

f32 Mission2pSceneFloatValue_04 =
ASSET_Mission2pSceneFloatValue_04
;

Harmonic Mission2pPlatformTriggerShakeY[4] = {
ASSET_Mission2pPlatformTriggerShakeY
};

Harmonic Mission2pPlatformTriggerShakeX[4] = {
ASSET_Mission2pPlatformTriggerShakeX
};

Harmonic Mission2pPlatformTriggerShakeZ[4] = {
ASSET_Mission2pPlatformTriggerShakeZ
};

Harmonic Mission2pSceneHarmonicValues[4] = {
ASSET_Mission2pSceneHarmonicValues
};

CCL_INFO Mission2pSceneCollisionShapes[2] = {
ASSET_Mission2pSceneCollisionShapes
};

f32 Mission2pSceneFloatValue_05 =
ASSET_Mission2pSceneFloatValue_05
;

f32 Mission2pSceneFloatValue_06 =
ASSET_Mission2pSceneFloatValue_06
;

/* Platform registry, vibration, tilting movement and faded rendering. */

f32 SumPlatformHarmonics(Harmonic *wave, s32 count, u16 phase) {
    f32 sum = 0.0f;
    while (count-- != 0) {
        sum += wave->amplitude * njSin((s32)((u32)wave->frequency * (u32)phase));
        ++wave;
    }
    return sum;
}

void RegisterStageLane(task *t, s32 i) {
    if (mission_2p_platform_queue_state_task_pointer) {
        task **slot = &mission_2p_platform_queue_state_task_pointer[i];
        if (!*slot) *slot = t;
    }
    else {
        mission_2p_platform_queue_state_task_pointer = syCalloc(18, 4);
        if (mission_2p_platform_queue_state_task_pointer) mission_2p_platform_queue_state_task_pointer[i] = t;
    }
}

void UnregisterStageLane(task *t) {
    s32 i;
    s32 empty;
    if (mission_2p_platform_queue_state_task_pointer) {
        empty = 0;
        for (i = 0; i < 18; i++) {
            if (mission_2p_platform_queue_state_task_pointer[i] == t) mission_2p_platform_queue_state_task_pointer[i] = 0;
            if (!mission_2p_platform_queue_state_task_pointer[i]) empty++;
        }
        if (empty == 18) {
            syFree(mission_2p_platform_queue_state_task_pointer);
            mission_2p_platform_queue_state_task_pointer = 0;
        }
    }
}

task *GetStageLane(s32 index) {
    if (mission_2p_platform_queue_state_task_pointer) return mission_2p_platform_queue_state_task_pointer[index];
    return 0;
}

void ObjectScol(task *t) {
    taskwk *w = t->twp;
    if (CheckRangeOut(t)) return;
    t->disp = ObjectScolDisp;
    t->exec = ObjectScolExec;
    t->dest = ObjectScolDest;
    RegisterStageLane(t, (s32)(w->ang.x & 255) % 17);
}

void ObjectScolDest(task *tp) {
    UnregisterStageLane(tp);
}

#define PlatformTriggerVoiceKey(slot) ((const char *)ObjectScolExec + (slot))
/** Records which player enters the trigger and feeds its timed activation to the linked platform. */
void ObjectScolExec(task *tp) {
    taskwk *twp=tp->twp;
    s32 player;
    u16 phase;
    f32 strength;
    NJS_VECTOR shake;
    NJS_VECTOR soundDirection;
    if (CheckRangeOut(tp)) return;
    if (sa2GameState.timeStopMask) return;
    player=EitherPlayerWithinSphere(&twp->pos,10.0f+twp->scl.x);
    if (player) {
        twp->mode=1;
        twp->smode=1;
        if (((s32)(twp->ang.z&15)%6)==6) {
            if (!twp->btimer) SetPlayerRumble(player-1,3,15,30);
            twp->btimer=30;
        }
    }
    else twp->mode=0;
    if (tp->work.l) {
        if (!twp->btimer && twp->smode) SetPlayerRumble(twp->smode-1,3,15,60);
        twp->btimer=60;
    }
    else if (((s32)(twp->ang.z&15)%6)!=6 && !twp->btimer) twp->wtimer=0;
    if (twp->btimer) {
        phase=twp->wtimer++;
        strength=(f32)twp->btimer/60.0f;
        shake.x=strength*SumPlatformHarmonics(Mission2pPlatformTriggerShakeX,4,phase);
        shake.y=strength*SumPlatformHarmonics(Mission2pPlatformTriggerShakeY,4,phase);
        shake.z=strength*SumPlatformHarmonics(Mission2pPlatformTriggerShakeZ,4,phase);
        SetCameraShakeVector(0,&shake);
        --twp->btimer;
        if (0.000030517578125f*(f32)rand()<0.08f) {
            soundDirection.x=0.0f;
            soundDirection.y=(10.0f+twp->scl.x)*(0.000030517578125f*(f32)rand());
            soundDirection.z=0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateX(NULL,(s32)(182.04445f*(360.0f*(0.000030517578125f*(f32)rand()))));
            njRotateZ(NULL,(s32)(182.04445f*(360.0f*(0.000030517578125f*(f32)rand()))));
            njCalcVector(NULL,&soundDirection,&soundDirection);
            njPopMatrixEx();
            /* The original uses five byte-distinct addresses as independent
               sound identities. The transformed vector is not passed onward. */
            SE_Call(3,PlatformTriggerVoiceKey(((s32)((*(u32 *)&mission_street_2p_platform_trigger_voice_count)++)%5)),0,0);
        }
    }
    tp->work.l=0;
}
#undef PlatformTriggerVoiceKey



void ObjectScolDisp(task *tp)
{
}

void ObjectSlane(task *tp) {
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, 80);
    if (!tp->mwp) return;
    tp->disp = ObjectSlaneDisp;
    tp->disp_sort = ObjectSlaneDispSort;
    tp->exec = ObjectSlaneExec;
    tp->dest = ObjectSlaneDest;
    object = (NJS_OBJECT *)tp->mwp;
    if ((s32)(twp->ang.z & 15) % 6 == 3) {
        *object = mission_2p_ginja_scene_object_43;
        object->ang.y = (Angle)((u32)twp->ang.y - 0x4000U);
    }
    else {
        *object = mission_2p_ginja_scene_object_42;
        object->ang.y = twp->ang.y;
    }
    object->evalflags &= ~3;
    object->ang.z = 0;
    object->ang.x = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    flags = 0x08000001;
    radius = 15.0f + object->model->r;
    if (radius > 200.0f) {
        /* The largest radius retains the base flags, with unordered input taking the following branch. */
    }
    else {
        if (radius > 100.0f) flags |= 0x20000000;
        else if (radius > 30.0f) flags |= 0x40000000;
        else flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, object);
    CCL_Init(tp, Mission2pSceneCollisionShapes, 1, 4);
    twp->cwp->info[0].attr |= 0x10;
    twp->cwp->info[1].attr |= 0x10;
    if (tp->ocp && (s8)GetSetObjectUserFlag(tp)) {
        if (twp->scl.y > 0.0f) twp->mode = 5;
        else twp->mode = 4;
        twp->pos.y -= fabsf(twp->scl.y);
    }
    ((PlatformState *)tp->mwp)->opacity = 1.0f;
}

void ObjectSlaneDest(task *tp)
{
    if ( PLATFORM ( tp )-> object .model)
        LandRemoveMobileEntry(tp, tp ->mwp);
    syFree( tp ->mwp);
     tp ->mwp =  NULL ;
}

/** Selects the linked platform's motion from its placed variant when the trigger engages. */
void ObjectSlaneExec(task *tp) {
    NJS_POINT3 previousPosition;
    NJS_POINT3 emissionPosition;
    NJS_VECTOR emissionVelocity;
    Angle3 emissionAngle;
    NJS_POINT3 transformedPlayerA;
    NJS_VECTOR playerDeltaA;
    NJS_POINT3 transformedPlayerB;
    NJS_VECTOR playerDeltaB;
    CCL_INFO *collision;
    NJS_CNK_OBJECT *child;
    NJS_CNK_OBJECT *emitterObject;
    NJS_VECTOR *playerPosition;
    f32 bobHeight;
    f32 directionScale;
    f32 verticalChange;
    f32 speed;
    forcewk *forces;
    taskwk *work;
    s32 flags;
    s32 tilt;
    s32 playerIndex;
    s32 previousTilt;
    s32 emissionChild;
    s32 direction;
    task *trigger;
    s32 childIndex;
    taskwk *playerWork;
    taskwk *triggerWork;
    u16 elapsed;
    u16 emissionTick;
    u8 triggerPlayer;
    u8 shakeTicks;

    work = tp->twp;
    if (CheckRangeOut((task *)tp) == 0) {
        trigger = GetStageLane((u8)work->ang.x % 17);
        if (trigger != NULL) {
            previousTilt = PLATFORM(tp)->tilt;
            previousPosition = work->pos;
            {
                s32 slot;
                for (slot = 0; slot < 2; ++slot) {
                    if (playertwp[slot] != NULL) {
                        tp->fwp[slot].pos_spd.x = 0.0f;
                        tp->fwp[slot].pos_spd.y = 0.0f;
                        tp->fwp[slot].pos_spd.z = 0.0f;
                        tp->fwp[slot].ang_spd.x = 0;
                        tp->fwp[slot].ang_spd.y = 0;
                        tp->fwp[slot].ang_spd.z = 0;
                    }
                }
            }
            switch (work->mode) {
            case 0:
                triggerWork = trigger->twp;
                if ((s8)(u8)triggerWork->mode != 0) {
                    work->wtimer = njDistanceP2P(&work->pos, &triggerWork->pos) / 10.0f;
                    switch ((work->ang.z & 0xF) % 6) {
                    case 5:
                        break;
                    case 0:
                    case 1:
                    case 4:
                        work->mode = 1;
                        break;
                    case 2:
                        work->mode = 6;
                        break;
                    case 3:
                        work->mode = 7;
                        break;
                    }
                }
                break;
            case 1:
                trigger->work.l = 1;
                elapsed = trigger->twp->wtimer;
                if (elapsed < 0x78U) {
                    if (elapsed == 0x46) {
                        tp->work.l = 1;
                    }
                    emissionTick = trigger->twp->wtimer;
                    if ((emissionTick > 0x37U) && (emissionTick < 0x4EU) && ((s32)(emissionTick & 1) != 0)) {
                        emissionChild = (emissionTick - 0x37) >> 1;
                        childIndex = 0;
                        emitterObject = &mission_2p_ginja_scene_object_34;
                        njPushMatrixEx();
                        njUnitMatrix(NULL);
                        njTranslateEx(&work->pos);
                        njRotateY(NULL, work->ang.y);
                        if ((s32)((work->ang.z & 0xF) % 6) != 3) {
                            njRotateX(NULL, PLATFORM(tp)->tilt);
                        } else {
                            njRotateZ(NULL, PLATFORM(tp)->tilt);
                        }
                        child = emitterObject->child;
                        emissionVelocity.x = 0.0f;
                        emissionVelocity.y = 0.1f;
                        emissionVelocity.z = 0.0f;
                        while (child != NULL) {
                            if (childIndex == emissionChild) {
                                njCalcPoint(NULL, &child->pos, &emissionPosition);
                                {
                                    f32 randomValue = 3.05175781e-05f * (f32)rand();
                                    f32 emissionSpeed = Mission2pSceneFloatValue_06 * randomValue;
                                    emissionSpeed = Mission2pSceneFloatValue_05 + emissionSpeed;
                                    AL_CreateSlowAnimatedParticle(&emissionPosition, &emissionVelocity, emissionSpeed, 8.5f);
                                }
                            }
                            child = child->sibling;
                            childIndex += 1;
                        }
                        njPopMatrixEx();
                    }
                } else {
                    work->mode = 2;
                }
                break;
            case 2:
                trigger->work.l = 1;
                speed = PLATFORM(tp)->speed;
                if (-fabsf(work->scl.y) > speed) {
                    speed = fabsf(work->scl.y);
                    if (work->scl.y > 0.0f) {
                        work->mode = 5;
                        SE_Call(5, NULL, 0, 0);
                        triggerPlayer = (u8)trigger->twp->smode;
                        if ((s8)triggerPlayer != 0) {
                            SetPlayerRumble((s8)triggerPlayer - 1, 5, 0xF, 0);
                        }
                    } else {
                        work->mode = 4;
                        SE_Call(4, NULL, 0, 0);
                        triggerPlayer = (u8)trigger->twp->smode;
                        if ((s8)triggerPlayer != 0) {
                            SetPlayerRumble((s8)triggerPlayer - 1, 5, 0xF, 0);
                        }
                    }
                    if ((OBJ_CONDITION *)tp->ocp != NULL) {
                        SetConditionFlag((task *)tp, 1);
                    }
                    emissionAngle.y = work->ang.y;
                    emissionAngle.x = 0;
                    emissionAngle.z = 0;
                    EmitRectangularSmokeParticles(&work->pos, 55.0f, 50.0f, &emissionAngle, 5.0f, 0.11f, 0.3f);
                }
                if (work->scl.y > 0.0f) {
                    verticalChange = speed;
                } else {
                    verticalChange = -speed;
                }
                work->scl.y += verticalChange;
                forces = tp->fwp;
                if (forces != NULL) {
                    if ((taskwk *)playertwp[0] != NULL) {
                        forces->pos_spd.y = speed;
                    }
                    if ((taskwk *)playertwp[1] != NULL) {
                        tp->fwp[1].pos_spd.y = speed;
                    }
                }
                work->pos.y += speed;

                PLATFORM(tp)->speed -= 0.0700000003f;

                PLATFORM(tp)->speed *= 0.99000001f;
                break;
            case 7:
                trigger->work.l = 1;
                flags = tp->work.l;
                if ((s32)(flags & 1) != 0) {

                    PLATFORM(tp)->springDisplacement *= Mission2pSceneFloatValue_03;
                    if (fabsf(PLATFORM(tp)->springDisplacement) < Mission2pSceneFloatValue_01) {
                        if ((s8)(u8)trigger->twp->mode == 0) {
                            work->mode = 0;
                        } else {
                            flags = tp->work.l;
                            if ((s32)(flags & 2) != 0) {
                                tp->work.l = flags & 0xFFFFFFFD;
                            } else {
                                tp->work.l = flags | 2;
                            }
                            tp->work.l &= 0xFFFFFFFE;
                            PLATFORM(tp)->springSpeed = 0.0f;
                        }
                    }
                } else {
                    direction = (flags & 2) ? -1 : 1;
                    directionScale = (f32)direction;

                    PLATFORM(tp)->springDisplacement += PLATFORM(tp)->springSpeed * directionScale;

                    PLATFORM(tp)->springSpeed = (0.998f * PLATFORM(tp)->springSpeed) + Mission2pSceneFloatValue_02;

                    if ((PLATFORM(tp)->springDisplacement * directionScale) > 30.0f) {
                        PLATFORM(tp)->springSpeed = -PLATFORM(tp)->springSpeed * Mission2pSceneFloatValue_04;
                        PLATFORM(tp)->springDisplacement = 30.0f * directionScale;
                        if (fabsf(PLATFORM(tp)->springSpeed) < 0.3f) {
                            tp->work.l |= 1;
                        }
                    }
                }
                if ((s32)(work->ang.x & 0x100) != 0) {
                    tilt = (s32)(182.044449f * -PLATFORM(tp)->springDisplacement);
                } else {
                    tilt = (s32)(182.044449f * PLATFORM(tp)->springDisplacement);
                }
                PLATFORM(tp)->tilt = tilt;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateX(NULL, (Angle)((u32)PLATFORM(tp)->tilt - (u32)previousTilt));
                njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
                njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
                for (playerIndex = 0; playerIndex < 2; ++playerIndex) {
                    playerWork = playertwp[playerIndex];
                    if (playerWork != NULL) {
                        njCalcPoint(NULL, &playerWork->pos, &transformedPlayerA);
                        playerWork = playertwp[playerIndex];
                        playerPosition = &playerWork->pos;
                        F001_VEC_SUBTRACT(&playerDeltaA, &transformedPlayerA, playerPosition);
                        forces = tp->fwp;
                        if (forces != NULL) {
                            forces[playerIndex].pos_spd = playerDeltaA;
                        }
                    }

                }
                njPopMatrixEx();
                break;
            case 6:
                SE_CallTimed(6, work, 1, 0, 0x1E);
                if ((s32)(tp->work.l & 1) == 0) {
                    trigger->work.l = 1;
                }
                if ((u16)trigger->twp->wtimer > 0x96U) {
                    work->mode = 3;
                }

                PLATFORM(tp)->springDisplacement += PLATFORM(tp)->springSpeed;

                PLATFORM(tp)->springSpeed = 0.035f + (0.998f * PLATFORM(tp)->springSpeed);

                if (PLATFORM(tp)->springDisplacement > 15.0f) {
                    PLATFORM(tp)->springSpeed = 0.6f * -PLATFORM(tp)->springSpeed;
                    PLATFORM(tp)->springDisplacement = 15.0f;
                    tp->work.l |= 1;
                }
                if ((s32)(work->ang.x & 0x100) != 0) {
                    tilt = (s32)(182.044449f * -PLATFORM(tp)->springDisplacement);
                } else {
                    tilt = (s32)(182.044449f * PLATFORM(tp)->springDisplacement);
                }
                PLATFORM(tp)->tilt = tilt;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateX(NULL, (Angle)((u32)PLATFORM(tp)->tilt - (u32)previousTilt));
                njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
                njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
                {
                    s32 secondPlayer;

                    for (secondPlayer = 0; secondPlayer < 2; ++secondPlayer) {
                        playerWork = playertwp[secondPlayer];
                        if (playerWork != NULL) {
                            njCalcPoint(NULL, &playerWork->pos, &transformedPlayerB);
                            playerWork = playertwp[secondPlayer];
                            playerPosition = &playerWork->pos;
                            F001_VEC_SUBTRACT(&playerDeltaB, &transformedPlayerB, playerPosition);
                            forces = tp->fwp;
                            if (forces != NULL) {
                                forces[secondPlayer].pos_spd = playerDeltaB;
                            }
                        }
                    }
                }
                njPopMatrixEx();
                break;
            case 4:
                PLATFORM(tp)->tilt = previousTilt;

                PLATFORM(tp)->opacity -= 0.0142857144f;

                if (PLATFORM(tp)->opacity < 0.0f) {
                    PLATFORM(tp)->opacity = 0.0f;
                    if ((OBJ_CONDITION *)tp->ocp != NULL) {
                        DeadOut((task *)tp);
                    } else {
                        FreeTask((task *)tp);
                    }
                }
                break;
            case 5:
                PLATFORM(tp)->tilt = previousTilt;
                break;
            case 3:
                PLATFORM(tp)->tilt = previousTilt;
                break;
            }

            PLATFORM(tp)->object.pos.y = work->pos.y + PLATFORM(tp)->height;
            if ((s32)((work->ang.z & 0xF) % 6) == 3) {

                PLATFORM(tp)->object.ang.x = PLATFORM(tp)->tilt;
                PLATFORM(tp)->object.ang.y = (Angle)((u32)work->ang.y - 0x4000U);
            } else {

                PLATFORM(tp)->object.ang.x = PLATFORM(tp)->tilt;
                PLATFORM(tp)->object.ang.y = work->ang.y;
            }
            if ((u8)trigger->twp->btimer > 0x32U) {
                work->btimer = 0x1E;
            }
            shakeTicks = work->btimer;
            if (shakeTicks != 0) {
                bobHeight = ((f32)shakeTicks / 30.0f) * (3.0f * SumPlatformHarmonics(Mission2pSceneHarmonicValues, 4, trigger->twp->wtimer + work->wtimer));
                forces = tp->fwp;
                if (forces != NULL) {
                    if ((taskwk *)playertwp[0] != NULL) {
                        forces->pos_spd.y = bobHeight - PLATFORM(tp)->height;
                    }
                    if ((taskwk *)playertwp[1] != NULL) {
                        tp->fwp[1].pos_spd.y = (f32)(bobHeight - PLATFORM(tp)->height);
                    }
                }
                PLATFORM(tp)->height = bobHeight;
                work->btimer -= 1;
            } else {

                PLATFORM(tp)->height *= 0.99000001f;
            }
            if ((s8)(u8)work->mode == 2) {
                collision = work->cwp->info;
                collision->attr &= 0xFFFFFFEF;
                collision = work->cwp->info;
                collision[1].attr = (s32)(collision[1].attr & 0xFFFFFFEF);
                work->cwp->info[1].center.y = (f32)(Mission2pSceneCollisionShapes[1].center.y - fabsf(work->scl.y));
                CCL_CalcRange((task *)tp);
            } else {
                collision = work->cwp->info;
                collision->attr |= 0x10;
                collision = work->cwp->info;
                collision[1].attr = (s32)(collision[1].attr | 0x10);
            }
            CCL_Entry((task *)tp);
        }
    }
}

void ObjectSlaneDispSort(task *t) {
    taskwk *w = t->twp;
    NJS_TEXLIST *texture;
    NJS_CNK_MODEL *model;
    s32 alpha;
    u32 color;
    if (1.0f == PLATFORM(t)->opacity) return;
    texture = &mission_2p_ginja_scene_texture_list_08;
    model = mission_2p_ginja_scene_object_26.model;
    switch (w->mode) {
    case 1:
        if (t->work.l) {
            texture = &mission_2p_ginja_scene_texture_list_09;
            model = mission_2p_ginja_scene_object_34.model;
        }
        break;
    case 6:
        if (t->work.l & 1) {
            texture = &mission_2p_ginja_scene_texture_list_09;
            model = mission_2p_ginja_scene_object_34.model;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        texture = &mission_2p_ginja_scene_texture_list_09;
        model = mission_2p_ginja_scene_object_34.model;
        break;
    }
    njPushMatrixEx();
    njTranslate(0, w->pos.x, w->pos.y + PLATFORM(t)->height, w->pos.z);
    njRotateY(0, w->ang.y);
    if ((s32)(w->ang.z & 15) % 6 != 3) njRotateX(0, PLATFORM(t)->tilt);
    else njRotateZ(0, PLATFORM(t)->tilt);
    OnControl3D(0x2400);
    njSetTexture(texture);
    SaveControl3D();
    SaveConstantAttr();
    OnControl3D(0x800);
    gjSetRenderControlMask(255, 0xa00);
    alpha = (s32)(255.0f * PLATFORM(t)->opacity);
    if (alpha > 255) alpha = 255;
    if (alpha < 0) alpha = 0;
    color = ((u32)alpha << 24) + 0xffffff;
    DrawChunkModelColorMultiply(model, color);
    LoadConstantAttr();
    LoadControl3D();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ObjectSlaneDisp(task *t) {
    taskwk *w = t->twp;
    NJS_TEXLIST *texture;
    GJS_MODEL *model;
    if (1.0f == PLATFORM(t)->opacity) {
        texture = &mission_2p_ginja_scene_texture_list_08;
        model = mission_2p_ginja_scene_object_27.model;
        switch (w->mode) {
        case 1:
            if (t->work.l) {
                texture = &mission_2p_ginja_scene_texture_list_09;
                model = mission_2p_ginja_scene_object_41.model;
            }
            break;
        case 6:
            if (t->work.l & 1) {
                texture = &mission_2p_ginja_scene_texture_list_09;
                model = mission_2p_ginja_scene_object_41.model;
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            texture = &mission_2p_ginja_scene_texture_list_09;
            model = mission_2p_ginja_scene_object_41.model;
            break;
        }
        njPushMatrixEx();
        njTranslate(0, w->pos.x, w->pos.y + PLATFORM(t)->height, w->pos.z);
        njRotateY(0, w->ang.y);
        if ((w->ang.z & 15) % 6 != 3) njRotateX(0, PLATFORM(t)->tilt);
        else njRotateZ(0, PLATFORM(t)->tilt);
        OnControl3D(9216);
        njSetTexture(texture);
        late_DrawModel(model);
        OffControl3D(9216);
        njPopMatrixEx();
    }
}

void ObjectSlane2(task *t) {
    taskwk *w = t->twp;
    NJS_OBJECT *o;
    u32 flags;
    if (CheckRangeOut(t)) return;
    t->mwp = syCalloc(1, sizeof(PlatformState));
    if (t->mwp) {
        t->disp = ObjectSlane2Disp;
        t->disp_sort = ObjectSlane2DispSort;
        t->exec = ObjectSlane2Exec;
        t->dest = ObjectSlane2Dest;
        o = &((PlatformState *)t->mwp)->object;
        if (((w->ang.x & 0xF000) >> 12) % 6 == 3) {
            *o = mission_2p_ginja_scene_object_43;
            o->ang.y = (Angle)((u32)w->ang.y - 0x4000U);
        }
        else {
            *o = mission_2p_ginja_scene_object_42;
            o->ang.y = w->ang.y;
        }
        o->evalflags &= ~3;
        o->ang.z = 0;
        o->ang.x = w->ang.z;
        o->pos.x = w->pos.x;
        o->pos.y = w->pos.y;
        o->pos.z = w->pos.z;
        flags = 0x08000001;
        {
            f32 radius = 15.0f + o->model->r;
            if (radius > 200.0f) {
            }
            else if (radius > 100.0f) flags |= 0x20000000;
            else if (radius > 30.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, t, o);
        CCL_Init(t, Mission2pSceneCollisionShapes, 2, 4);
        w->cwp->info[0].attr |= 16;
        w->cwp->info[1].attr |= 16;
        if (t->ocp && (s8)GetSetObjectUserFlag(t)) {
            if (w->scl.y > 0.0f) w->mode = 5;
            else w->mode = 4;
            w->pos.y -= fabsf(w->scl.y);
        }
        PLATFORM(t)->opacity = 1.0f;
    }
}

void ObjectSlane2Dest(task *tp)
{
    if ( PLATFORM ( tp )-> object .model)
        LandRemoveMobileEntry(tp, tp ->mwp);
    syFree( tp ->mwp);
     tp ->mwp =  NULL ;
}

/** Runs the companion platform motion and updates the force carried through its mobile collision. */
void ObjectSlane2Exec(task *tp) {
    NJS_POINT3 previousPosition;
    NJS_POINT3 emissionPosition;
    NJS_VECTOR emissionVelocity;
    Angle3 emissionAngle;
    NJS_POINT3 transformedPlayerA;
    NJS_VECTOR playerDeltaA;
    NJS_POINT3 transformedPlayerB;
    NJS_VECTOR playerDeltaB;
    CCL_INFO *collision;
    NJS_CNK_OBJECT *child;
    NJS_CNK_OBJECT *emitterObject;
    NJS_VECTOR *playerPosition;
    f32 bobHeight;
    f32 directionScale;
    f32 verticalChange;
    f32 speed;
    forcewk *forces;
    taskwk *work;
    s32 flags;
    s32 tilt;
    s32 playerIndex;
    s32 previousTilt;
    s32 emissionChild;
    s32 direction;
    task *trigger;
    s32 childIndex;
    taskwk *playerWork;
    taskwk *triggerWork;
    u16 elapsed;
    u16 emissionTick;
    u8 shakeTicks;

    work = tp->twp;
    if (CheckRangeOut((task *)tp) == 0) {
        trigger = GetStageLane((u8)work->ang.x % 17);
        if (trigger != NULL) {
            previousTilt = PLATFORM(tp)->tilt;
            previousPosition = work->pos;
            {
                s32 slot;
                for (slot = 0; slot < 2; ++slot) {
                    if (playertwp[slot] != NULL) {
                        tp->fwp[slot].pos_spd.x = 0.0f;
                        tp->fwp[slot].pos_spd.y = 0.0f;
                        tp->fwp[slot].pos_spd.z = 0.0f;
                        tp->fwp[slot].ang_spd.x = 0;
                        tp->fwp[slot].ang_spd.y = 0;
                        tp->fwp[slot].ang_spd.z = 0;
                    }
                }
            }
            switch (work->mode) {
            case 0:
                triggerWork = trigger->twp;
                if ((s8)(u8)triggerWork->mode != 0) {
                    work->wtimer = njDistanceP2P(&work->pos, &triggerWork->pos) / 10.0f;
                    switch (((work->ang.x & 0xF000) >> 12) % 6) {
                    case 5:
                        break;
                    case 0:
                    case 1:
                    case 4:
                        work->mode = 1;
                        break;
                    case 2:
                        work->mode = 6;
                        break;
                    case 3:
                        work->mode = 7;
                        break;
                    }
                }
                break;
            case 1:
                trigger->work.l = 1;
                elapsed = trigger->twp->wtimer;
                if (elapsed < 0x78U) {
                    if (elapsed == 0x46) {
                        tp->work.l = 1;
                    }
                    emissionTick = trigger->twp->wtimer;
                    if ((emissionTick > 0x37U) && (emissionTick < 0x4EU) && ((s32)(emissionTick & 1) != 0)) {
                        emissionChild = (emissionTick - 0x37) >> 1;
                        childIndex = 0;
                        emitterObject = &mission_2p_ginja_scene_object_34;
                        njPushMatrixEx();
                        njUnitMatrix(NULL);
                        njTranslateEx(&work->pos);
                        njRotateY(NULL, work->ang.y);
                        if ((s32)(((work->ang.x & 0xF000) >> 12) % 6) != 3) {
                            njRotateX(NULL, PLATFORM(tp)->tilt);
                        } else {
                            njRotateZ(NULL, PLATFORM(tp)->tilt);
                        }
                        child = emitterObject->child;
                        emissionVelocity.x = 0.0f;
                        emissionVelocity.y = 0.1f;
                        emissionVelocity.z = 0.0f;
                        while (child != NULL) {
                            if (childIndex == emissionChild) {
                                njCalcPoint(NULL, &child->pos, &emissionPosition);
                                {
                                    f32 randomValue = 3.05175781e-05f * (f32)rand();
                                    f32 emissionSpeed = Mission2pSceneFloatValue_06 * randomValue;
                                    emissionSpeed = Mission2pSceneFloatValue_05 + emissionSpeed;
                                    AL_CreateSlowAnimatedParticle(&emissionPosition, &emissionVelocity, emissionSpeed, 8.5f);
                                }
                            }
                            child = child->sibling;
                            childIndex += 1;
                        }
                        njPopMatrixEx();
                    }
                } else {
                    work->mode = 2;
                }
                break;
            case 2:
                trigger->work.l = 1;
                speed = PLATFORM(tp)->speed;
                if (-fabsf(work->scl.y) > speed) {
                    speed = fabsf(work->scl.y);
                    if (work->scl.y > 0.0f) {
                        work->mode = 5;
                    } else {
                        work->mode = 4;
                    }
                    if ((OBJ_CONDITION *)tp->ocp != NULL) {
                        SetConditionFlag((task *)tp, 1);
                    }
                    emissionAngle.y = work->ang.y;
                    emissionAngle.x = 0;
                    emissionAngle.z = 0;
                    EmitRectangularSmokeParticles(&work->pos, 55.0f, 50.0f, &emissionAngle, 5.0f, 0.11f, 0.3f);
                }
                if (work->scl.y > 0.0f) {
                    verticalChange = speed;
                } else {
                    verticalChange = -speed;
                }
                work->scl.y += verticalChange;
                forces = tp->fwp;
                if (forces != NULL) {
                    if ((taskwk *)playertwp[0] != NULL) {
                        forces->pos_spd.y = speed;
                    }
                    if ((taskwk *)playertwp[1] != NULL) {
                        tp->fwp[1].pos_spd.y = speed;
                    }
                }
                work->pos.y += speed;

                PLATFORM(tp)->speed -= 0.0700000003f;

                PLATFORM(tp)->speed *= 0.99000001f;
                break;
            case 7:
                trigger->work.l = 1;
                flags = tp->work.l;
                if ((s32)(flags & 1) != 0) {

                    PLATFORM(tp)->springDisplacement *= Mission2pSceneFloatValue_03;
                    if (fabsf(PLATFORM(tp)->springDisplacement) < Mission2pSceneFloatValue_01) {
                        if ((s8)(u8)trigger->twp->mode == 0) {
                            work->mode = 0;
                        } else {
                            flags = tp->work.l;
                            if ((s32)(flags & 2) != 0) {
                                tp->work.l = flags & 0xFFFFFFFD;
                            } else {
                                tp->work.l = flags | 2;
                            }
                            tp->work.l &= 0xFFFFFFFE;
                            PLATFORM(tp)->springSpeed = 0.0f;
                        }
                    }
                } else {
                    direction = (flags & 2) ? -1 : 1;
                    directionScale = (f32)direction;

                    PLATFORM(tp)->springDisplacement += PLATFORM(tp)->springSpeed * directionScale;

                    PLATFORM(tp)->springSpeed = (0.998f * PLATFORM(tp)->springSpeed) + Mission2pSceneFloatValue_02;

                    if ((PLATFORM(tp)->springDisplacement * directionScale) > 30.0f) {
                        PLATFORM(tp)->springSpeed = -PLATFORM(tp)->springSpeed * Mission2pSceneFloatValue_04;
                        PLATFORM(tp)->springDisplacement = 30.0f * directionScale;
                        if (fabsf(PLATFORM(tp)->springSpeed) < 0.3f) {
                            tp->work.l |= 1;
                        }
                    }
                }
                if ((s32)(work->ang.x & 0x100) != 0) {
                    tilt = (s32)(182.044449f * -PLATFORM(tp)->springDisplacement);
                } else {
                    tilt = (s32)(182.044449f * PLATFORM(tp)->springDisplacement);
                }
                PLATFORM(tp)->tilt = tilt;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateX(NULL, (Angle)((u32)PLATFORM(tp)->tilt - (u32)previousTilt));
                njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
                njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
                for (playerIndex = 0; playerIndex < 2; ++playerIndex) {
                    playerWork = playertwp[playerIndex];
                    if (playerWork != NULL) {
                        njCalcPoint(NULL, &playerWork->pos, &transformedPlayerA);
                        playerWork = playertwp[playerIndex];
                        playerPosition = &playerWork->pos;
                        F001_VEC_SUBTRACT(&playerDeltaA, &transformedPlayerA, playerPosition);
                        forces = tp->fwp;
                        if (forces != NULL) {
                            forces[playerIndex].pos_spd = playerDeltaA;
                        }
                    }

                }
                njPopMatrixEx();
                break;
            case 6:
                if ((s32)(tp->work.l & 1) == 0) {
                    trigger->work.l = 1;
                }
                if ((u16)trigger->twp->wtimer > 0x96U) {
                    work->mode = 3;
                }

                PLATFORM(tp)->springDisplacement += PLATFORM(tp)->springSpeed;

                PLATFORM(tp)->springSpeed = 0.035f + (0.998f * PLATFORM(tp)->springSpeed);

                if (PLATFORM(tp)->springDisplacement > 15.0f) {
                    PLATFORM(tp)->springSpeed = 0.6f * -PLATFORM(tp)->springSpeed;
                    PLATFORM(tp)->springDisplacement = 15.0f;
                    tp->work.l |= 1;
                }
                if ((s32)(work->ang.x & 0x100) != 0) {
                    tilt = (s32)(182.044449f * -PLATFORM(tp)->springDisplacement);
                } else {
                    tilt = (s32)(182.044449f * PLATFORM(tp)->springDisplacement);
                }
                PLATFORM(tp)->tilt = tilt;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateX(NULL, (Angle)((u32)PLATFORM(tp)->tilt - (u32)previousTilt));
                njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
                njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
                {
                    s32 secondPlayer;

                    for (secondPlayer = 0; secondPlayer < 2; ++secondPlayer) {
                        playerWork = playertwp[secondPlayer];
                        if (playerWork != NULL) {
                            njCalcPoint(NULL, &playerWork->pos, &transformedPlayerB);
                            playerWork = playertwp[secondPlayer];
                            playerPosition = &playerWork->pos;
                            F001_VEC_SUBTRACT(&playerDeltaB, &transformedPlayerB, playerPosition);
                            forces = tp->fwp;
                            if (forces != NULL) {
                                forces[secondPlayer].pos_spd = playerDeltaB;
                            }
                        }
                    }
                }
                njPopMatrixEx();
                break;
            case 4:
                PLATFORM(tp)->tilt = previousTilt;

                PLATFORM(tp)->opacity -= 0.0142857144f;

                if (PLATFORM(tp)->opacity < 0.0f) {
                    PLATFORM(tp)->opacity = 0.0f;
                    if ((OBJ_CONDITION *)tp->ocp != NULL) {
                        DeadOut((task *)tp);
                    } else {
                        FreeTask((task *)tp);
                    }
                }
                break;
            case 5:
                PLATFORM(tp)->tilt = previousTilt;
                break;
            case 3:
                PLATFORM(tp)->tilt = previousTilt;
                break;
            }

            PLATFORM(tp)->object.pos.y = work->pos.y + PLATFORM(tp)->height;
            if ((s32)(((work->ang.x & 0xF000) >> 12) % 6) == 3) {

                PLATFORM(tp)->object.ang.x = (Angle)((u32)PLATFORM(tp)->tilt + (u32)work->ang.z);
                PLATFORM(tp)->object.ang.y = (Angle)((u32)work->ang.y - 0x4000U);
            } else {

                PLATFORM(tp)->object.ang.x = (Angle)((u32)PLATFORM(tp)->tilt + (u32)work->ang.z);
                PLATFORM(tp)->object.ang.y = work->ang.y;
            }
            if ((u8)trigger->twp->btimer > 0x32U) {
                work->btimer = 0x1E;
            }
            shakeTicks = work->btimer;
            if (shakeTicks != 0) {
                bobHeight = ((f32)shakeTicks / 30.0f) * (3.0f * SumPlatformHarmonics(Mission2pSceneHarmonicValues, 4, trigger->twp->wtimer + work->wtimer));
                forces = tp->fwp;
                if (forces != NULL) {
                    if ((taskwk *)playertwp[0] != NULL) {
                        forces->pos_spd.y = bobHeight - PLATFORM(tp)->height;
                    }
                    if ((taskwk *)playertwp[1] != NULL) {
                        tp->fwp[1].pos_spd.y = (f32)(bobHeight - PLATFORM(tp)->height);
                    }
                }
                PLATFORM(tp)->height = bobHeight;
                work->btimer -= 1;
            } else {

                PLATFORM(tp)->height *= 0.99000001f;
            }
            if ((s8)(u8)work->mode == 2) {
                collision = work->cwp->info;
                collision->attr &= 0xFFFFFFEF;
                collision = work->cwp->info;
                collision[1].attr = (s32)(collision[1].attr & 0xFFFFFFEF);
                work->cwp->info[1].center.y = (f32)(Mission2pSceneCollisionShapes[1].center.y - fabsf(work->scl.y));
                CCL_CalcRange((task *)tp);
            } else {
                collision = work->cwp->info;
                collision->attr |= 0x10;
                collision = work->cwp->info;
                collision[1].attr = (s32)(collision[1].attr | 0x10);
            }
            CCL_Entry((task *)tp);
        }
    }
}

void ObjectSlane2Disp(task *t) {
    taskwk *w = t->twp;
    NJS_TEXLIST *texture;
    GJS_MODEL *model;
    if (1.0f == PLATFORM(t)->opacity) {
        texture = &mission_2p_ginja_scene_texture_list_08;
        model = mission_2p_ginja_scene_object_27.model;
        switch (w->mode) {
        case 1:
            if (t->work.l) {
                texture = &mission_2p_ginja_scene_texture_list_09;
                model = mission_2p_ginja_scene_object_41.model;
            }
            break;
        case 6:
            if (t->work.l & 1) {
                texture = &mission_2p_ginja_scene_texture_list_09;
                model = mission_2p_ginja_scene_object_41.model;
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            texture = &mission_2p_ginja_scene_texture_list_09;
            model = mission_2p_ginja_scene_object_41.model;
            break;
        }
        njPushMatrixEx();
        njTranslate(0, w->pos.x, w->pos.y + PLATFORM(t)->height, w->pos.z);
        njRotateY(0, w->ang.y);
        njRotateX(0, w->ang.z);
        if (((w->ang.x & 0xf000) >> 12) % 6 != 3) njRotateX(0, PLATFORM(t)->tilt);
        else njRotateZ(0, PLATFORM(t)->tilt);
        OnControl3D(9216);
        njSetTexture(texture);
        late_DrawModel(model);
        OffControl3D(9216);
        njPopMatrixEx();
    }
}

void ObjectSlane2DispSort(task *tp) {
    taskwk *work = tp->twp;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 alpha;
    if (1.0f != PLATFORM(tp)->opacity) {
        textures = &mission_2p_ginja_scene_texture_list_08;
        model = mission_2p_ginja_scene_object_26.model;
        switch ((s8)work->mode) {
        case 1:
            if (tp->work.l) {
                textures = &mission_2p_ginja_scene_texture_list_09;
                model = mission_2p_ginja_scene_object_34.model;
            }
            break;
        case 6:
            if (tp->work.l & 1) {
                textures = &mission_2p_ginja_scene_texture_list_09;
                model = mission_2p_ginja_scene_object_34.model;
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            textures = &mission_2p_ginja_scene_texture_list_09;
            model = mission_2p_ginja_scene_object_34.model;
            break;
        }
        njPushMatrixEx();
        njTranslate(0, work->pos.x, work->pos.y + PLATFORM(tp)->height, work->pos.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.z);
        if (((work->ang.x & 0xF000) >> 12) % 6 != 3) njRotateX(0, PLATFORM(tp)->tilt);
        else njRotateZ(0, PLATFORM(tp)->tilt);
        OnControl3D(0x2400);
        njSetTexture(textures);
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(0xFF, 0xA00);
        alpha = (s32)(255.0f * PLATFORM(tp)->opacity);
        if (alpha > 255) alpha = 255;
        if (alpha < 0) alpha = 0;
        {
            u32 color = ((u32)alpha << 24) + 0xFFFFFF;
            DrawChunkModelColorMultiply(model, color);
        }
        LoadConstantAttr();
        LoadControl3D();
        OffControl3D(0x2400);
        njPopMatrixEx();
    }
}

#include <include/STAGE/stg39_mission_street_2p/platform_private.h>

s32 mission_street_2p_platform_trigger_voice_count;
task **mission_2p_platform_queue_state_task_pointer;
