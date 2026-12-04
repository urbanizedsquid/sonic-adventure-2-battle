#include "assets/stg31D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/game_state.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/late_model_draw_local.h>
#include <common/trail_buffer_api.h>

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char green_hill_model_greenhillwt128_2_texture_name[17];
extern char green_hill_model_greenhillwt128_3_texture_name[17];
extern char green_hill_model_greenhillwt128_4_texture_name[17];
extern NJS_TEXNAME Bgtex31TextureNames[9];
extern NJS_TEXLIST Bgtex31Textures;
extern NJS_TEXNAME green_hill_model_texture_descriptors_01[3];
extern NJS_TEXLIST GreenHillModelTextureList_01;
extern NJS_POINT3 green_hill_model_positions_01[146];
extern Uint32 green_hill_model_colors_01_01[146];
extern NJS_TEX green_hill_model_uvs_02_01[326];
extern GJS_ARRAY green_hill_model_vertex_components_01[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_01_01[10];
extern GJS_MATERIAL green_hill_model_mesh_materials_01_02[2];
extern GJS_MATERIAL green_hill_model_mesh_materials_02_01[1];
extern GJS_MATERIAL green_hill_model_mesh_materials_03_01[2];
extern Uint8 green_hill_model_display_list_01_01[128];
extern Uint8 green_hill_model_display_list_01_02[736];
extern Uint8 green_hill_model_display_list_02_01[128];
extern Uint8 green_hill_model_display_list_03_01[320];
extern GJS_MESHSET green_hill_model_opaque_mesh_sets_01[4];
extern GJS_MODEL GreenHillModelModel_01;
extern GJS_OBJECT GreenHillModelObject_01;
extern NJS_TEXNAME green_hill_model_texture_descriptors_02[1];
extern NJS_TEXLIST GreenHillModelTextureList_02;
extern NJS_POINT3 green_hill_model_positions_02[32];
extern Uint32 green_hill_model_colors_01_02[32];
extern NJS_TEX green_hill_model_uvs_02_02[54];
extern GJS_ARRAY green_hill_model_vertex_components_02[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_02_02[10];
extern Uint8 green_hill_model_display_list_02_02[256];
extern GJS_MESHSET green_hill_model_transparent_mesh_sets_01[1];
extern GJS_MODEL GreenHillModelModel_02;
extern GJS_OBJECT GreenHillModelObject_02;
extern NJS_TEXNAME green_hill_model_texture_descriptors_03[1];
extern NJS_TEXLIST GreenHillModelTextureList_03;
extern NJS_POINT3 green_hill_model_positions_03[38];
extern Uint32 green_hill_model_colors_01_03[38];
extern NJS_TEX green_hill_model_uvs_02_03[38];
extern GJS_ARRAY green_hill_model_vertex_components_03[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_03_02[10];
extern Uint8 green_hill_model_display_list_03_02[160];
extern GJS_MESHSET green_hill_model_opaque_mesh_sets_02[1];
extern GJS_MODEL GreenHillModelModel_03;
extern GJS_OBJECT GreenHillModelObject_03;
extern NJS_TEXNAME green_hill_model_texture_descriptors_04[1];
extern NJS_TEXLIST GreenHillModelTextureList_04;
extern NJS_POINT3 green_hill_model_positions_04[38];
extern Uint32 green_hill_model_colors_01_04[38];
extern NJS_TEX green_hill_model_uvs_02_04[38];
extern GJS_ARRAY green_hill_model_vertex_components_04[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_04[10];
extern Uint8 green_hill_model_display_list_04[160];
extern GJS_MESHSET green_hill_model_opaque_mesh_sets_03[1];
extern GJS_MODEL GreenHillModelModel_04;
extern GJS_OBJECT GreenHillModelObject_04;
extern NJS_TEXNAME green_hill_model_texture_descriptors_05[1];
extern NJS_TEXLIST GreenHillModelTextureList_05;
extern NJS_POINT3 green_hill_model_positions_05[38];
extern Uint32 green_hill_model_colors_01_05[38];
extern NJS_TEX green_hill_model_uvs_02_05[38];
extern GJS_ARRAY green_hill_model_vertex_components_05[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_05[10];
extern Uint8 green_hill_model_display_list_05[160];
extern GJS_MESHSET green_hill_model_opaque_mesh_sets_04[1];
extern GJS_MODEL GreenHillModelModel_05;
extern GJS_OBJECT GreenHillModelObject_05;
extern NJS_TEXNAME green_hill_model_texture_descriptors_06[1];
extern NJS_TEXLIST GreenHillModelTextureList_06;
extern NJS_POINT3 green_hill_model_positions_06[38];
extern Uint32 green_hill_model_colors_01_06[38];
extern NJS_TEX green_hill_model_uvs_02_06[38];
extern GJS_ARRAY green_hill_model_vertex_components_06[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_06[10];
extern Uint8 green_hill_model_display_list_06[160];
extern GJS_MESHSET green_hill_model_opaque_mesh_sets_05[1];
extern GJS_MODEL GreenHillModelModel_06;
extern GJS_OBJECT GreenHillModelObject_06;
extern NJS_TEXNAME green_hill_model_texture_descriptors_07[1];
extern NJS_TEXLIST GreenHillModelTextureList_07;
extern NJS_POINT3 green_hill_model_positions_07[16];
extern Uint32 green_hill_model_colors_01_07[16];
extern NJS_TEX green_hill_model_uvs_02_07[24];
extern GJS_ARRAY green_hill_model_vertex_components_07[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_07[10];
extern Uint8 green_hill_model_display_list_07[128];
extern GJS_MESHSET green_hill_model_transparent_mesh_sets_02[1];
extern GJS_MODEL GreenHillModelModel_07;
extern GJS_OBJECT GreenHillModelObject_07;
extern NJS_TEXNAME green_hill_model_texture_descriptors_08[1];
extern NJS_TEXLIST GreenHillModelTextureList_08;
extern NJS_POINT3 green_hill_model_positions_08[16];
extern Uint32 green_hill_model_colors_01_08[16];
extern NJS_TEX green_hill_model_uvs_02_08[24];
extern GJS_ARRAY green_hill_model_vertex_components_08[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_08[10];
extern Uint8 green_hill_model_display_list_08[128];
extern GJS_MESHSET green_hill_model_transparent_mesh_sets_03[1];
extern GJS_MODEL GreenHillModelModel_08;
extern GJS_OBJECT GreenHillModelObject_08;
extern NJS_TEXNAME green_hill_model_texture_descriptors_09[1];
extern NJS_TEXLIST GreenHillModelTextureList_09;
extern NJS_POINT3 green_hill_model_positions_09[16];
extern Uint32 green_hill_model_colors_01_09[16];
extern NJS_TEX green_hill_model_uvs_02_09[24];
extern GJS_ARRAY green_hill_model_vertex_components_09[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_09[10];
extern Uint8 green_hill_model_display_list_09[128];
extern GJS_MESHSET green_hill_model_transparent_mesh_sets_04[1];
extern GJS_MODEL GreenHillModelModel_09;
extern GJS_OBJECT GreenHillModelObject_09;
extern NJS_TEXNAME green_hill_model_texture_descriptors_10[1];
extern NJS_TEXLIST GreenHillModelTextureList_10;
extern NJS_POINT3 green_hill_model_positions_10[16];
extern Uint32 green_hill_model_colors_01_10[16];
extern NJS_TEX green_hill_model_uvs_02_10[24];
extern GJS_ARRAY green_hill_model_vertex_components_10[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_10[10];
extern Uint8 green_hill_model_display_list_10[128];
extern GJS_MESHSET green_hill_model_transparent_mesh_sets_05[1];
extern GJS_MODEL GreenHillModelModel_10;
extern GJS_OBJECT GreenHillModelObject_10;
extern NJS_TEXNAME green_hill_model_texture_descriptors_11[1];
extern NJS_TEXLIST GreenHillModelTextureList_11;
extern NJS_POINT3 green_hill_model_positions_11[16];
extern Uint32 green_hill_model_colors_01_11[16];
extern NJS_TEX green_hill_model_uvs_02_11[24];
extern GJS_ARRAY green_hill_model_vertex_components_11[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_11[10];
extern Uint8 green_hill_model_display_list_11[128];
extern GJS_MESHSET green_hill_model_transparent_mesh_sets_06[1];
extern GJS_MODEL GreenHillModelModel_11;
extern GJS_OBJECT GreenHillModelObject_11;
extern NJS_TEXNAME green_hill_model_texture_descriptors_12[1];
extern NJS_TEXLIST GreenHillModelTextureList_12;
extern NJS_POINT3 green_hill_model_positions_12[16];
extern Uint32 green_hill_model_colors_01_12[16];
extern NJS_TEX green_hill_model_uvs_02_12[24];
extern GJS_ARRAY green_hill_model_vertex_components_12[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_12[10];
extern Uint8 green_hill_model_display_list_12[128];
extern GJS_MESHSET green_hill_model_transparent_mesh_sets_07[1];
extern GJS_MODEL GreenHillModelModel_12;
extern GJS_OBJECT GreenHillModelObject_12;
extern NJS_TEXNAME green_hill_model_texture_descriptors_13[1];
extern NJS_TEXLIST GreenHillModelTextureList_13;
extern NJS_POINT3 green_hill_model_positions_13[16];
extern Uint32 green_hill_model_colors_01_13[16];
extern NJS_TEX green_hill_model_uvs_02_13[24];
extern GJS_ARRAY green_hill_model_vertex_components_13[4];
extern GJS_MATERIAL green_hill_model_mesh_materials_13[10];
extern Uint8 green_hill_model_display_list_13[128];
extern GJS_MESHSET green_hill_model_transparent_mesh_sets_08[1];
extern GJS_MODEL GreenHillModelModel_13;
extern GJS_OBJECT GreenHillModelObject_13;
extern char green_hill_terrain_texture_names_greenhill128_5_name[15];
extern char green_hill_terrain_texture_names_greenhill256_1_name[15];
extern char green_hill_terrain_texture_names_greenhill64_2_name[14];
extern char green_hill_terrain_texture_names_greenhill8_1_name[13];
extern char green_hill_terrain_texture_names_greenhillwt128_0_name[17];
extern char green_hill_terrain_texture_names_greenhillwt128_1_name[17];

char green_hill_model_greenhillwt128_2_texture_name[17] __attribute__((aligned(4))) = "greenhillwt128_2";

char green_hill_model_greenhillwt128_3_texture_name[17] __attribute__((aligned(4))) = "greenhillwt128_3";

char green_hill_model_greenhillwt128_4_texture_name[17] __attribute__((aligned(4))) = "greenhillwt128_4";

NJS_TEXNAME Bgtex31TextureNames[9] = {
#include "assets/stg31D/Bgtex31TextureNames.inc"
    { Bgtex31TextureNames_fields_0(green_hill_terrain_texture_names_greenhill128_5_name) },
    { Bgtex31TextureNames_fields_1(green_hill_terrain_texture_names_greenhill256_1_name) },
    { Bgtex31TextureNames_fields_2(green_hill_terrain_texture_names_greenhill64_2_name) },
    { Bgtex31TextureNames_fields_3(green_hill_terrain_texture_names_greenhill8_1_name) },
    { Bgtex31TextureNames_fields_4(green_hill_terrain_texture_names_greenhillwt128_0_name) },
    { Bgtex31TextureNames_fields_5(green_hill_terrain_texture_names_greenhillwt128_1_name) },
    { Bgtex31TextureNames_fields_6(green_hill_model_greenhillwt128_2_texture_name) },
    { Bgtex31TextureNames_fields_7(green_hill_model_greenhillwt128_3_texture_name) },
    { Bgtex31TextureNames_fields_8(green_hill_model_greenhillwt128_4_texture_name) },
};

NJS_TEXLIST Bgtex31Textures = {
#include "assets/stg31D/Bgtex31Textures.inc"
    Bgtex31Textures_fields_0(Bgtex31TextureNames)
};

NJS_TEXNAME green_hill_model_texture_descriptors_01[3] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_01.inc"
    { green_hill_model_texture_descriptors_01_fields_0(green_hill_terrain_texture_names_greenhill256_1_name) },
    { green_hill_model_texture_descriptors_01_fields_1(green_hill_terrain_texture_names_greenhill64_2_name) },
    { green_hill_model_texture_descriptors_01_fields_2(green_hill_terrain_texture_names_greenhill8_1_name) },
};

NJS_TEXLIST GreenHillModelTextureList_01 = {
#include "assets/stg31D/GreenHillModelTextureList_01.inc"
    GreenHillModelTextureList_01_fields_0(green_hill_model_texture_descriptors_01)
};

NJS_POINT3 green_hill_model_positions_01[146] = {
ASSET_green_hill_model_positions_01
};

Uint32 green_hill_model_colors_01_01[146] = {
ASSET_green_hill_model_colors_01_01
};

NJS_TEX green_hill_model_uvs_02_01[326] = {
ASSET_green_hill_model_uvs_02_01
};

GJS_ARRAY green_hill_model_vertex_components_01[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_01.inc"
    { green_hill_model_vertex_components_01_fields_0(green_hill_model_positions_01) },
    { green_hill_model_vertex_components_01_fields_1(green_hill_model_colors_01_01) },
    { green_hill_model_vertex_components_01_fields_2(green_hill_model_uvs_02_01) },
    { green_hill_model_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_01_01[10] = {
ASSET_green_hill_model_mesh_materials_01_01
};

GJS_MATERIAL green_hill_model_mesh_materials_01_02[2] = {
ASSET_green_hill_model_mesh_materials_01_02
};

GJS_MATERIAL green_hill_model_mesh_materials_02_01[1] = {
ASSET_green_hill_model_mesh_materials_02_01
};

GJS_MATERIAL green_hill_model_mesh_materials_03_01[2] = {
ASSET_green_hill_model_mesh_materials_03_01
};

Uint8 green_hill_model_display_list_01_01[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_01_01
};

Uint8 green_hill_model_display_list_01_02[736] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_01_02
};

Uint8 green_hill_model_display_list_02_01[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_02_01
};

Uint8 green_hill_model_display_list_03_01[320] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_03_01
};

GJS_MESHSET green_hill_model_opaque_mesh_sets_01[4] = {
#include "assets/stg31D/green_hill_model_opaque_mesh_sets_01.inc"
    { green_hill_model_opaque_mesh_sets_01_fields_0(green_hill_model_mesh_materials_01_01, green_hill_model_display_list_01_01) },
    { green_hill_model_opaque_mesh_sets_01_fields_1(green_hill_model_mesh_materials_01_02, green_hill_model_display_list_01_02) },
    { green_hill_model_opaque_mesh_sets_01_fields_2(green_hill_model_mesh_materials_02_01, green_hill_model_display_list_02_01) },
    { green_hill_model_opaque_mesh_sets_01_fields_3(green_hill_model_mesh_materials_03_01, green_hill_model_display_list_03_01) },
};

GJS_MODEL GreenHillModelModel_01 = {
#include "assets/stg31D/GreenHillModelModel_01.inc"
    GreenHillModelModel_01_fields_0(green_hill_model_vertex_components_01, NULL, green_hill_model_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT GreenHillModelObject_01 = {
#include "assets/stg31D/GreenHillModelObject_01.inc"
    GreenHillModelObject_01_fields_0(&GreenHillModelModel_01, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_02[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_02.inc"
    { green_hill_model_texture_descriptors_02_fields_0(green_hill_terrain_texture_names_greenhill64_2_name) },
};

NJS_TEXLIST GreenHillModelTextureList_02 = {
#include "assets/stg31D/GreenHillModelTextureList_02.inc"
    GreenHillModelTextureList_02_fields_0(green_hill_model_texture_descriptors_02)
};

NJS_POINT3 green_hill_model_positions_02[32] = {
ASSET_green_hill_model_positions_02
};

Uint32 green_hill_model_colors_01_02[32] = {
ASSET_green_hill_model_colors_01_02
};

NJS_TEX green_hill_model_uvs_02_02[54] = {
ASSET_green_hill_model_uvs_02_02
};

GJS_ARRAY green_hill_model_vertex_components_02[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_02.inc"
    { green_hill_model_vertex_components_02_fields_0(green_hill_model_positions_02) },
    { green_hill_model_vertex_components_02_fields_1(green_hill_model_colors_01_02) },
    { green_hill_model_vertex_components_02_fields_2(green_hill_model_uvs_02_02) },
    { green_hill_model_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_02_02[10] = {
ASSET_green_hill_model_mesh_materials_02_02
};

Uint8 green_hill_model_display_list_02_02[256] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_02_02
};

GJS_MESHSET green_hill_model_transparent_mesh_sets_01[1] = {
#include "assets/stg31D/green_hill_model_transparent_mesh_sets_01.inc"
    { green_hill_model_transparent_mesh_sets_01_fields_0(green_hill_model_mesh_materials_02_02, green_hill_model_display_list_02_02) },
};

GJS_MODEL GreenHillModelModel_02 = {
#include "assets/stg31D/GreenHillModelModel_02.inc"
    GreenHillModelModel_02_fields_0(green_hill_model_vertex_components_02, NULL, NULL, green_hill_model_transparent_mesh_sets_01)
};

GJS_OBJECT GreenHillModelObject_02 = {
#include "assets/stg31D/GreenHillModelObject_02.inc"
    GreenHillModelObject_02_fields_0(&GreenHillModelModel_02, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_03[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_03.inc"
    { green_hill_model_texture_descriptors_03_fields_0(green_hill_terrain_texture_names_greenhill128_5_name) },
};

NJS_TEXLIST GreenHillModelTextureList_03 = {
#include "assets/stg31D/GreenHillModelTextureList_03.inc"
    GreenHillModelTextureList_03_fields_0(green_hill_model_texture_descriptors_03)
};

NJS_POINT3 green_hill_model_positions_03[38] = {
ASSET_green_hill_model_positions_03
};

Uint32 green_hill_model_colors_01_03[38] = {
ASSET_green_hill_model_colors_01_03
};

NJS_TEX green_hill_model_uvs_02_03[38] = {
ASSET_green_hill_model_uvs_02_03
};

GJS_ARRAY green_hill_model_vertex_components_03[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_03.inc"
    { green_hill_model_vertex_components_03_fields_0(green_hill_model_positions_03) },
    { green_hill_model_vertex_components_03_fields_1(green_hill_model_colors_01_03) },
    { green_hill_model_vertex_components_03_fields_2(green_hill_model_uvs_02_03) },
    { green_hill_model_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_03_02[10] = {
ASSET_green_hill_model_mesh_materials_03_02
};

Uint8 green_hill_model_display_list_03_02[160] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_03_02
};

GJS_MESHSET green_hill_model_opaque_mesh_sets_02[1] = {
#include "assets/stg31D/green_hill_model_opaque_mesh_sets_02.inc"
    { green_hill_model_opaque_mesh_sets_02_fields_0(green_hill_model_mesh_materials_03_02, green_hill_model_display_list_03_02) },
};

GJS_MODEL GreenHillModelModel_03 = {
#include "assets/stg31D/GreenHillModelModel_03.inc"
    GreenHillModelModel_03_fields_0(green_hill_model_vertex_components_03, NULL, green_hill_model_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT GreenHillModelObject_03 = {
#include "assets/stg31D/GreenHillModelObject_03.inc"
    GreenHillModelObject_03_fields_0(&GreenHillModelModel_03, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_04[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_04.inc"
    { green_hill_model_texture_descriptors_04_fields_0(green_hill_terrain_texture_names_greenhill128_5_name) },
};

NJS_TEXLIST GreenHillModelTextureList_04 = {
#include "assets/stg31D/GreenHillModelTextureList_04.inc"
    GreenHillModelTextureList_04_fields_0(green_hill_model_texture_descriptors_04)
};

NJS_POINT3 green_hill_model_positions_04[38] = {
ASSET_green_hill_model_positions_04
};

Uint32 green_hill_model_colors_01_04[38] = {
ASSET_green_hill_model_colors_01_04
};

NJS_TEX green_hill_model_uvs_02_04[38] = {
ASSET_green_hill_model_uvs_02_04
};

GJS_ARRAY green_hill_model_vertex_components_04[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_04.inc"
    { green_hill_model_vertex_components_04_fields_0(green_hill_model_positions_04) },
    { green_hill_model_vertex_components_04_fields_1(green_hill_model_colors_01_04) },
    { green_hill_model_vertex_components_04_fields_2(green_hill_model_uvs_02_04) },
    { green_hill_model_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_04[10] = {
ASSET_green_hill_model_mesh_materials_04
};

Uint8 green_hill_model_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_04
};

GJS_MESHSET green_hill_model_opaque_mesh_sets_03[1] = {
#include "assets/stg31D/green_hill_model_opaque_mesh_sets_03.inc"
    { green_hill_model_opaque_mesh_sets_03_fields_0(green_hill_model_mesh_materials_04, green_hill_model_display_list_04) },
};

GJS_MODEL GreenHillModelModel_04 = {
#include "assets/stg31D/GreenHillModelModel_04.inc"
    GreenHillModelModel_04_fields_0(green_hill_model_vertex_components_04, NULL, green_hill_model_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT GreenHillModelObject_04 = {
#include "assets/stg31D/GreenHillModelObject_04.inc"
    GreenHillModelObject_04_fields_0(&GreenHillModelModel_04, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_05[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_05.inc"
    { green_hill_model_texture_descriptors_05_fields_0(green_hill_terrain_texture_names_greenhill128_5_name) },
};

NJS_TEXLIST GreenHillModelTextureList_05 = {
#include "assets/stg31D/GreenHillModelTextureList_05.inc"
    GreenHillModelTextureList_05_fields_0(green_hill_model_texture_descriptors_05)
};

NJS_POINT3 green_hill_model_positions_05[38] = {
ASSET_green_hill_model_positions_05
};

Uint32 green_hill_model_colors_01_05[38] = {
ASSET_green_hill_model_colors_01_05
};

NJS_TEX green_hill_model_uvs_02_05[38] = {
ASSET_green_hill_model_uvs_02_05
};

GJS_ARRAY green_hill_model_vertex_components_05[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_05.inc"
    { green_hill_model_vertex_components_05_fields_0(green_hill_model_positions_05) },
    { green_hill_model_vertex_components_05_fields_1(green_hill_model_colors_01_05) },
    { green_hill_model_vertex_components_05_fields_2(green_hill_model_uvs_02_05) },
    { green_hill_model_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_05[10] = {
ASSET_green_hill_model_mesh_materials_05
};

Uint8 green_hill_model_display_list_05[160] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_05
};

GJS_MESHSET green_hill_model_opaque_mesh_sets_04[1] = {
#include "assets/stg31D/green_hill_model_opaque_mesh_sets_04.inc"
    { green_hill_model_opaque_mesh_sets_04_fields_0(green_hill_model_mesh_materials_05, green_hill_model_display_list_05) },
};

GJS_MODEL GreenHillModelModel_05 = {
#include "assets/stg31D/GreenHillModelModel_05.inc"
    GreenHillModelModel_05_fields_0(green_hill_model_vertex_components_05, NULL, green_hill_model_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT GreenHillModelObject_05 = {
#include "assets/stg31D/GreenHillModelObject_05.inc"
    GreenHillModelObject_05_fields_0(&GreenHillModelModel_05, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_06[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_06.inc"
    { green_hill_model_texture_descriptors_06_fields_0(green_hill_terrain_texture_names_greenhill128_5_name) },
};

NJS_TEXLIST GreenHillModelTextureList_06 = {
#include "assets/stg31D/GreenHillModelTextureList_06.inc"
    GreenHillModelTextureList_06_fields_0(green_hill_model_texture_descriptors_06)
};

NJS_POINT3 green_hill_model_positions_06[38] = {
ASSET_green_hill_model_positions_06
};

Uint32 green_hill_model_colors_01_06[38] = {
ASSET_green_hill_model_colors_01_06
};

NJS_TEX green_hill_model_uvs_02_06[38] = {
ASSET_green_hill_model_uvs_02_06
};

GJS_ARRAY green_hill_model_vertex_components_06[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_06.inc"
    { green_hill_model_vertex_components_06_fields_0(green_hill_model_positions_06) },
    { green_hill_model_vertex_components_06_fields_1(green_hill_model_colors_01_06) },
    { green_hill_model_vertex_components_06_fields_2(green_hill_model_uvs_02_06) },
    { green_hill_model_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_06[10] = {
ASSET_green_hill_model_mesh_materials_06
};

Uint8 green_hill_model_display_list_06[160] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_06
};

GJS_MESHSET green_hill_model_opaque_mesh_sets_05[1] = {
#include "assets/stg31D/green_hill_model_opaque_mesh_sets_05.inc"
    { green_hill_model_opaque_mesh_sets_05_fields_0(green_hill_model_mesh_materials_06, green_hill_model_display_list_06) },
};

GJS_MODEL GreenHillModelModel_06 = {
#include "assets/stg31D/GreenHillModelModel_06.inc"
    GreenHillModelModel_06_fields_0(green_hill_model_vertex_components_06, NULL, green_hill_model_opaque_mesh_sets_05, NULL)
};

GJS_OBJECT GreenHillModelObject_06 = {
#include "assets/stg31D/GreenHillModelObject_06.inc"
    GreenHillModelObject_06_fields_0(&GreenHillModelModel_06, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_07[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_07.inc"
    { green_hill_model_texture_descriptors_07_fields_0(green_hill_terrain_texture_names_greenhill64_2_name) },
};

NJS_TEXLIST GreenHillModelTextureList_07 = {
#include "assets/stg31D/GreenHillModelTextureList_07.inc"
    GreenHillModelTextureList_07_fields_0(green_hill_model_texture_descriptors_07)
};

NJS_POINT3 green_hill_model_positions_07[16] = {
ASSET_green_hill_model_positions_07
};

Uint32 green_hill_model_colors_01_07[16] = {
ASSET_green_hill_model_colors_01_07
};

NJS_TEX green_hill_model_uvs_02_07[24] = {
ASSET_green_hill_model_uvs_02_07
};

GJS_ARRAY green_hill_model_vertex_components_07[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_07.inc"
    { green_hill_model_vertex_components_07_fields_0(green_hill_model_positions_07) },
    { green_hill_model_vertex_components_07_fields_1(green_hill_model_colors_01_07) },
    { green_hill_model_vertex_components_07_fields_2(green_hill_model_uvs_02_07) },
    { green_hill_model_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_07[10] = {
ASSET_green_hill_model_mesh_materials_07
};

Uint8 green_hill_model_display_list_07[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_07
};

GJS_MESHSET green_hill_model_transparent_mesh_sets_02[1] = {
#include "assets/stg31D/green_hill_model_transparent_mesh_sets_02.inc"
    { green_hill_model_transparent_mesh_sets_02_fields_0(green_hill_model_mesh_materials_07, green_hill_model_display_list_07) },
};

GJS_MODEL GreenHillModelModel_07 = {
#include "assets/stg31D/GreenHillModelModel_07.inc"
    GreenHillModelModel_07_fields_0(green_hill_model_vertex_components_07, NULL, NULL, green_hill_model_transparent_mesh_sets_02)
};

GJS_OBJECT GreenHillModelObject_07 = {
#include "assets/stg31D/GreenHillModelObject_07.inc"
    GreenHillModelObject_07_fields_0(&GreenHillModelModel_07, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_08[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_08.inc"
    { green_hill_model_texture_descriptors_08_fields_0(green_hill_terrain_texture_names_greenhill64_2_name) },
};

NJS_TEXLIST GreenHillModelTextureList_08 = {
#include "assets/stg31D/GreenHillModelTextureList_08.inc"
    GreenHillModelTextureList_08_fields_0(green_hill_model_texture_descriptors_08)
};

NJS_POINT3 green_hill_model_positions_08[16] = {
ASSET_green_hill_model_positions_08
};

Uint32 green_hill_model_colors_01_08[16] = {
ASSET_green_hill_model_colors_01_08
};

NJS_TEX green_hill_model_uvs_02_08[24] = {
ASSET_green_hill_model_uvs_02_08
};

GJS_ARRAY green_hill_model_vertex_components_08[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_08.inc"
    { green_hill_model_vertex_components_08_fields_0(green_hill_model_positions_08) },
    { green_hill_model_vertex_components_08_fields_1(green_hill_model_colors_01_08) },
    { green_hill_model_vertex_components_08_fields_2(green_hill_model_uvs_02_08) },
    { green_hill_model_vertex_components_08_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_08[10] = {
ASSET_green_hill_model_mesh_materials_08
};

Uint8 green_hill_model_display_list_08[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_08
};

GJS_MESHSET green_hill_model_transparent_mesh_sets_03[1] = {
#include "assets/stg31D/green_hill_model_transparent_mesh_sets_03.inc"
    { green_hill_model_transparent_mesh_sets_03_fields_0(green_hill_model_mesh_materials_08, green_hill_model_display_list_08) },
};

GJS_MODEL GreenHillModelModel_08 = {
#include "assets/stg31D/GreenHillModelModel_08.inc"
    GreenHillModelModel_08_fields_0(green_hill_model_vertex_components_08, NULL, NULL, green_hill_model_transparent_mesh_sets_03)
};

GJS_OBJECT GreenHillModelObject_08 = {
#include "assets/stg31D/GreenHillModelObject_08.inc"
    GreenHillModelObject_08_fields_0(&GreenHillModelModel_08, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_09[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_09.inc"
    { green_hill_model_texture_descriptors_09_fields_0(green_hill_terrain_texture_names_greenhill64_2_name) },
};

NJS_TEXLIST GreenHillModelTextureList_09 = {
#include "assets/stg31D/GreenHillModelTextureList_09.inc"
    GreenHillModelTextureList_09_fields_0(green_hill_model_texture_descriptors_09)
};

NJS_POINT3 green_hill_model_positions_09[16] = {
ASSET_green_hill_model_positions_09
};

Uint32 green_hill_model_colors_01_09[16] = {
ASSET_green_hill_model_colors_01_09
};

NJS_TEX green_hill_model_uvs_02_09[24] = {
ASSET_green_hill_model_uvs_02_09
};

GJS_ARRAY green_hill_model_vertex_components_09[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_09.inc"
    { green_hill_model_vertex_components_09_fields_0(green_hill_model_positions_09) },
    { green_hill_model_vertex_components_09_fields_1(green_hill_model_colors_01_09) },
    { green_hill_model_vertex_components_09_fields_2(green_hill_model_uvs_02_09) },
    { green_hill_model_vertex_components_09_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_09[10] = {
ASSET_green_hill_model_mesh_materials_09
};

Uint8 green_hill_model_display_list_09[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_09
};

GJS_MESHSET green_hill_model_transparent_mesh_sets_04[1] = {
#include "assets/stg31D/green_hill_model_transparent_mesh_sets_04.inc"
    { green_hill_model_transparent_mesh_sets_04_fields_0(green_hill_model_mesh_materials_09, green_hill_model_display_list_09) },
};

GJS_MODEL GreenHillModelModel_09 = {
#include "assets/stg31D/GreenHillModelModel_09.inc"
    GreenHillModelModel_09_fields_0(green_hill_model_vertex_components_09, NULL, NULL, green_hill_model_transparent_mesh_sets_04)
};

GJS_OBJECT GreenHillModelObject_09 = {
#include "assets/stg31D/GreenHillModelObject_09.inc"
    GreenHillModelObject_09_fields_0(&GreenHillModelModel_09, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_10[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_10.inc"
    { green_hill_model_texture_descriptors_10_fields_0(green_hill_terrain_texture_names_greenhill64_2_name) },
};

NJS_TEXLIST GreenHillModelTextureList_10 = {
#include "assets/stg31D/GreenHillModelTextureList_10.inc"
    GreenHillModelTextureList_10_fields_0(green_hill_model_texture_descriptors_10)
};

NJS_POINT3 green_hill_model_positions_10[16] = {
ASSET_green_hill_model_positions_10
};

Uint32 green_hill_model_colors_01_10[16] = {
ASSET_green_hill_model_colors_01_10
};

NJS_TEX green_hill_model_uvs_02_10[24] = {
ASSET_green_hill_model_uvs_02_10
};

GJS_ARRAY green_hill_model_vertex_components_10[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_10.inc"
    { green_hill_model_vertex_components_10_fields_0(green_hill_model_positions_10) },
    { green_hill_model_vertex_components_10_fields_1(green_hill_model_colors_01_10) },
    { green_hill_model_vertex_components_10_fields_2(green_hill_model_uvs_02_10) },
    { green_hill_model_vertex_components_10_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_10[10] = {
ASSET_green_hill_model_mesh_materials_10
};

Uint8 green_hill_model_display_list_10[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_10
};

GJS_MESHSET green_hill_model_transparent_mesh_sets_05[1] = {
#include "assets/stg31D/green_hill_model_transparent_mesh_sets_05.inc"
    { green_hill_model_transparent_mesh_sets_05_fields_0(green_hill_model_mesh_materials_10, green_hill_model_display_list_10) },
};

GJS_MODEL GreenHillModelModel_10 = {
#include "assets/stg31D/GreenHillModelModel_10.inc"
    GreenHillModelModel_10_fields_0(green_hill_model_vertex_components_10, NULL, NULL, green_hill_model_transparent_mesh_sets_05)
};

GJS_OBJECT GreenHillModelObject_10 = {
#include "assets/stg31D/GreenHillModelObject_10.inc"
    GreenHillModelObject_10_fields_0(&GreenHillModelModel_10, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_11[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_11.inc"
    { green_hill_model_texture_descriptors_11_fields_0(green_hill_terrain_texture_names_greenhill64_2_name) },
};

NJS_TEXLIST GreenHillModelTextureList_11 = {
#include "assets/stg31D/GreenHillModelTextureList_11.inc"
    GreenHillModelTextureList_11_fields_0(green_hill_model_texture_descriptors_11)
};

NJS_POINT3 green_hill_model_positions_11[16] = {
ASSET_green_hill_model_positions_11
};

Uint32 green_hill_model_colors_01_11[16] = {
ASSET_green_hill_model_colors_01_11
};

NJS_TEX green_hill_model_uvs_02_11[24] = {
ASSET_green_hill_model_uvs_02_11
};

GJS_ARRAY green_hill_model_vertex_components_11[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_11.inc"
    { green_hill_model_vertex_components_11_fields_0(green_hill_model_positions_11) },
    { green_hill_model_vertex_components_11_fields_1(green_hill_model_colors_01_11) },
    { green_hill_model_vertex_components_11_fields_2(green_hill_model_uvs_02_11) },
    { green_hill_model_vertex_components_11_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_11[10] = {
ASSET_green_hill_model_mesh_materials_11
};

Uint8 green_hill_model_display_list_11[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_11
};

GJS_MESHSET green_hill_model_transparent_mesh_sets_06[1] = {
#include "assets/stg31D/green_hill_model_transparent_mesh_sets_06.inc"
    { green_hill_model_transparent_mesh_sets_06_fields_0(green_hill_model_mesh_materials_11, green_hill_model_display_list_11) },
};

GJS_MODEL GreenHillModelModel_11 = {
#include "assets/stg31D/GreenHillModelModel_11.inc"
    GreenHillModelModel_11_fields_0(green_hill_model_vertex_components_11, NULL, NULL, green_hill_model_transparent_mesh_sets_06)
};

GJS_OBJECT GreenHillModelObject_11 = {
#include "assets/stg31D/GreenHillModelObject_11.inc"
    GreenHillModelObject_11_fields_0(&GreenHillModelModel_11, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_12[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_12.inc"
    { green_hill_model_texture_descriptors_12_fields_0(green_hill_terrain_texture_names_greenhill64_2_name) },
};

NJS_TEXLIST GreenHillModelTextureList_12 = {
#include "assets/stg31D/GreenHillModelTextureList_12.inc"
    GreenHillModelTextureList_12_fields_0(green_hill_model_texture_descriptors_12)
};

NJS_POINT3 green_hill_model_positions_12[16] = {
ASSET_green_hill_model_positions_12
};

Uint32 green_hill_model_colors_01_12[16] = {
ASSET_green_hill_model_colors_01_12
};

NJS_TEX green_hill_model_uvs_02_12[24] = {
ASSET_green_hill_model_uvs_02_12
};

GJS_ARRAY green_hill_model_vertex_components_12[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_12.inc"
    { green_hill_model_vertex_components_12_fields_0(green_hill_model_positions_12) },
    { green_hill_model_vertex_components_12_fields_1(green_hill_model_colors_01_12) },
    { green_hill_model_vertex_components_12_fields_2(green_hill_model_uvs_02_12) },
    { green_hill_model_vertex_components_12_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_12[10] = {
ASSET_green_hill_model_mesh_materials_12
};

Uint8 green_hill_model_display_list_12[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_12
};

GJS_MESHSET green_hill_model_transparent_mesh_sets_07[1] = {
#include "assets/stg31D/green_hill_model_transparent_mesh_sets_07.inc"
    { green_hill_model_transparent_mesh_sets_07_fields_0(green_hill_model_mesh_materials_12, green_hill_model_display_list_12) },
};

GJS_MODEL GreenHillModelModel_12 = {
#include "assets/stg31D/GreenHillModelModel_12.inc"
    GreenHillModelModel_12_fields_0(green_hill_model_vertex_components_12, NULL, NULL, green_hill_model_transparent_mesh_sets_07)
};

GJS_OBJECT GreenHillModelObject_12 = {
#include "assets/stg31D/GreenHillModelObject_12.inc"
    GreenHillModelObject_12_fields_0(&GreenHillModelModel_12, NULL, NULL)
};

NJS_TEXNAME green_hill_model_texture_descriptors_13[1] = {
#include "assets/stg31D/green_hill_model_texture_descriptors_13.inc"
    { green_hill_model_texture_descriptors_13_fields_0(green_hill_terrain_texture_names_greenhill64_2_name) },
};

NJS_TEXLIST GreenHillModelTextureList_13 = {
#include "assets/stg31D/GreenHillModelTextureList_13.inc"
    GreenHillModelTextureList_13_fields_0(green_hill_model_texture_descriptors_13)
};

NJS_POINT3 green_hill_model_positions_13[16] = {
ASSET_green_hill_model_positions_13
};

Uint32 green_hill_model_colors_01_13[16] = {
ASSET_green_hill_model_colors_01_13
};

NJS_TEX green_hill_model_uvs_02_13[24] = {
ASSET_green_hill_model_uvs_02_13
};

GJS_ARRAY green_hill_model_vertex_components_13[4] = {
#include "assets/stg31D/green_hill_model_vertex_components_13.inc"
    { green_hill_model_vertex_components_13_fields_0(green_hill_model_positions_13) },
    { green_hill_model_vertex_components_13_fields_1(green_hill_model_colors_01_13) },
    { green_hill_model_vertex_components_13_fields_2(green_hill_model_uvs_02_13) },
    { green_hill_model_vertex_components_13_fields_3(NULL) },
};

GJS_MATERIAL green_hill_model_mesh_materials_13[10] = {
ASSET_green_hill_model_mesh_materials_13
};

Uint8 green_hill_model_display_list_13[128] __attribute__((aligned(32))) = {
ASSET_green_hill_model_display_list_13
};

GJS_MESHSET green_hill_model_transparent_mesh_sets_08[1] = {
#include "assets/stg31D/green_hill_model_transparent_mesh_sets_08.inc"
    { green_hill_model_transparent_mesh_sets_08_fields_0(green_hill_model_mesh_materials_13, green_hill_model_display_list_13) },
};

GJS_MODEL GreenHillModelModel_13 = {
#include "assets/stg31D/GreenHillModelModel_13.inc"
    GreenHillModelModel_13_fields_0(green_hill_model_vertex_components_13, NULL, NULL, green_hill_model_transparent_mesh_sets_08)
};

GJS_OBJECT GreenHillModelObject_13 = {
#include "assets/stg31D/GreenHillModelObject_13.inc"
    GreenHillModelObject_13_fields_0(&GreenHillModelModel_13, NULL, NULL)
};

extern OBJ_LANDTABLE green_hill_hill_chunk_land_table_stg31_chunk_landtable;
extern OBJ_LANDTABLE green_hill_hill_chunk_land_table_land_table;
extern task *model_resources_task_pointer;
#include <OBJECT/wphole.h>
#include <MAIN/camera_position_api.h>
extern int green_hill_camera_backdrop_yaw_step;
extern int GreenHillFn0027e8SignedWordStorage_01;
extern int GreenHillFn0027e8SignedWordStorage_02;
extern int green_hill_backdrop_single_model_v_scroll_rate;
extern int green_hill_backdrop_shared_v_scroll_rate;
extern NJS_TEXLIST green_hill_ginja_geometry_texture_list_01;
extern const f32 GreenHillFn0027e8FloatConstant_01;
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void DrawChunkLandTable(OBJ_LANDTABLE *);

void BgExec_Destroy(task *tp)
{
    if (model_resources_task_pointer == tp)
        model_resources_task_pointer = NULL;
}

/** Keeps the backdrops centered on the camera and cycles the textures on the animated terrain. */
void BgExec_Display(task *tp)
{
    NJS_TEXLIST animated;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslate(0, pCameraLocations[CurrentCameraNumber]->pos.x, GreenHillFn0027e8FloatConstant_01,
                pCameraLocations[CurrentCameraNumber]->pos.z);
    njPushMatrixEx();
    njRotateY(0, (unsigned int)sa2GameState.stageFrameCount * (unsigned int)green_hill_camera_backdrop_yaw_step);
    njSetTexture(&GreenHillModelTextureList_06);
    late_DrawObject(&GreenHillModelObject_06);
    njSetTexture(&GreenHillModelTextureList_05);
    late_DrawObject(&GreenHillModelObject_05);
    njSetTexture(&GreenHillModelTextureList_04);
    late_DrawObject(&GreenHillModelObject_04);
    njSetTexture(&GreenHillModelTextureList_03);
    late_DrawObject(&GreenHillModelObject_03);
    njPopMatrixEx();
    njSetTexture(&GreenHillModelTextureList_01);
    late_DrawObject(&GreenHillModelObject_01);
    njSetTexture(&GreenHillModelTextureList_02);
    late_DrawObjectUV(&GreenHillModelObject_02,
                      ((unsigned int)GreenHillFn0027e8SignedWordStorage_01 * (unsigned int)sa2GameState.stageFrameCount) & 511u,
                      ((unsigned int)green_hill_backdrop_single_model_v_scroll_rate * (unsigned int)sa2GameState.stageFrameCount) & 511u);
    njSetTexture(&GreenHillModelTextureList_07);
    late_DrawObjectUV(&GreenHillModelObject_07,
                      ((unsigned int)GreenHillFn0027e8SignedWordStorage_02 * (unsigned int)sa2GameState.stageFrameCount) & 511u,
                      ((unsigned int)green_hill_backdrop_shared_v_scroll_rate * (unsigned int)sa2GameState.stageFrameCount) & 511u);
    njSetTexture(&GreenHillModelTextureList_08);
    late_DrawObjectUV(&GreenHillModelObject_08,
                      ((unsigned int)GreenHillFn0027e8SignedWordStorage_02 * (unsigned int)sa2GameState.stageFrameCount) & 511u,
                      ((unsigned int)green_hill_backdrop_shared_v_scroll_rate * (unsigned int)sa2GameState.stageFrameCount) & 511u);
    njSetTexture(&GreenHillModelTextureList_09);
    late_DrawObjectUV(&GreenHillModelObject_09,
                      ((unsigned int)GreenHillFn0027e8SignedWordStorage_02 * (unsigned int)sa2GameState.stageFrameCount) & 511u,
                      ((unsigned int)green_hill_backdrop_shared_v_scroll_rate * (unsigned int)sa2GameState.stageFrameCount) & 511u);
    njSetTexture(&GreenHillModelTextureList_10);
    late_DrawObjectUV(&GreenHillModelObject_10,
                      ((unsigned int)GreenHillFn0027e8SignedWordStorage_02 * (unsigned int)sa2GameState.stageFrameCount) & 511u,
                      ((unsigned int)green_hill_backdrop_shared_v_scroll_rate * (unsigned int)sa2GameState.stageFrameCount) & 511u);
    njSetTexture(&GreenHillModelTextureList_11);
    late_DrawObjectUV(&GreenHillModelObject_11,
                      ((unsigned int)GreenHillFn0027e8SignedWordStorage_02 * (unsigned int)sa2GameState.stageFrameCount) & 511u,
                      ((unsigned int)green_hill_backdrop_shared_v_scroll_rate * (unsigned int)sa2GameState.stageFrameCount) & 511u);
    njSetTexture(&GreenHillModelTextureList_12);
    late_DrawObjectUV(&GreenHillModelObject_12,
                      ((unsigned int)GreenHillFn0027e8SignedWordStorage_02 * (unsigned int)sa2GameState.stageFrameCount) & 511u,
                      ((unsigned int)green_hill_backdrop_shared_v_scroll_rate * (unsigned int)sa2GameState.stageFrameCount) & 511u);
    njSetTexture(&GreenHillModelTextureList_13);
    late_DrawObjectUV(&GreenHillModelObject_13,
                      ((unsigned int)GreenHillFn0027e8SignedWordStorage_02 * (unsigned int)sa2GameState.stageFrameCount) & 511u,
                      ((unsigned int)green_hill_backdrop_shared_v_scroll_rate * (unsigned int)sa2GameState.stageFrameCount) & 511u);
    njPopMatrixEx();
    animated = green_hill_ginja_geometry_texture_list_01;
    animated.textures += ((unsigned int)sa2GameState.stageFrameCount / 10u) % 5u;
    animated.nbTexture = 1;
    green_hill_hill_chunk_land_table_stg31_chunk_landtable.pTexList = &animated;
    DrawChunkLandTable(&green_hill_hill_chunk_land_table_stg31_chunk_landtable);
    green_hill_hill_chunk_land_table_stg31_chunk_landtable.pTexList = 0;
    njEnableFog();
    gjSetFog();
    late_DrawLandTableUV(&green_hill_hill_chunk_land_table_land_table, 0, ((unsigned int)sa2GameState.stageFrameCount * -10u) & 511u);
}

#include <samt/sonic/texture.h>

extern NJS_TEXLIST green_hill_ginja_geometry_texture_list_02;
extern NJS_TEXLIST green_hill_ginja_geometry_texture_list_01;

NJS_TEXLIST *GreenHillModelTextureListPointers[16] = {
#include "assets/stg31D/GreenHillModelTextureListPointers.inc"
    GreenHillModelTextureListPointers_fields_0(&GreenHillModelTextureList_01, &GreenHillModelTextureList_02, &green_hill_ginja_geometry_texture_list_02, &green_hill_ginja_geometry_texture_list_01, &GreenHillModelTextureList_03, &GreenHillModelTextureList_04, &GreenHillModelTextureList_05, &GreenHillModelTextureList_06, &GreenHillModelTextureList_07, &GreenHillModelTextureList_08, &GreenHillModelTextureList_09, &GreenHillModelTextureList_10, &GreenHillModelTextureList_11, &GreenHillModelTextureList_12, &GreenHillModelTextureList_13),
};

NJS_TEXLIST **BackgroundTextureGroups[2] = {GreenHillModelTextureListPointers, NULL};

char Bgtex31ArchiveName[8] __attribute__((aligned(4))) = "bgtex31";

TEX_PVMTABLE BackgroundTextureArchives[2] = {
    {Bgtex31ArchiveName, &Bgtex31Textures},
    {NULL, NULL},
};

NJS_MATERIAL green_hill_stage_basic_model_cluster_01_model_materials[1] = {
ASSET_green_hill_stage_basic_model_cluster_01_model_materials
};

#include "assets/stg31D/stage_basic_model_cluster.inc"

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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MATERIAL green_hill_stage_basic_model_cluster_01_model_materials[1];
extern Sint16 green_hill_stage_basic_model_cluster_01_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 green_hill_stage_basic_model_cluster_01_model_mesh_sets[1];
extern NJS_POINT3 green_hill_stage_basic_model_cluster_01_positions[17];
extern NJS_VECTOR green_hill_stage_basic_model_cluster_01_normals[17];
extern NJS_MODEL green_hill_stage_basic_model_cluster_01_model;
extern NJS_OBJECT green_hill_stage_basic_model_cluster_object_01;
extern NJS_MATERIAL green_hill_stage_basic_model_cluster_02_materials[1];
extern Sint16 green_hill_stage_basic_model_cluster_02_model_mesh_sets_polygon_indices[30];
extern NJS_MESHSET_GC24 green_hill_stage_basic_model_cluster_02_model_mesh_sets[1];
extern NJS_POINT3 green_hill_stage_basic_model_cluster_02_positions[18];
extern NJS_VECTOR green_hill_stage_basic_model_cluster_02_normals[18];
extern NJS_MODEL green_hill_stage_basic_model_cluster_02_model;
extern NJS_OBJECT green_hill_stage_basic_model_cluster_object_02;

Sint16 green_hill_stage_basic_model_cluster_01_model_mesh_sets_polygon_indices[22] = {
ASSET_green_hill_stage_basic_model_cluster_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 green_hill_stage_basic_model_cluster_01_model_mesh_sets[1] = {
#include "assets/stg31D/green_hill_stage_basic_model_cluster_01_model_mesh_sets.inc"
    { green_hill_stage_basic_model_cluster_01_model_mesh_sets_fields_0(green_hill_stage_basic_model_cluster_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_hill_stage_basic_model_cluster_01_positions[17] = {
ASSET_green_hill_stage_basic_model_cluster_01_positions
};

NJS_VECTOR green_hill_stage_basic_model_cluster_01_normals[17] = {
ASSET_green_hill_stage_basic_model_cluster_01_normals
};

NJS_MODEL green_hill_stage_basic_model_cluster_01_model = {
#include "assets/stg31D/green_hill_stage_basic_model_cluster_01_model.inc"
    green_hill_stage_basic_model_cluster_01_model_fields_0(green_hill_stage_basic_model_cluster_01_positions, green_hill_stage_basic_model_cluster_01_normals, (NJS_MESHSET*)&green_hill_stage_basic_model_cluster_01_model_mesh_sets, green_hill_stage_basic_model_cluster_01_model_materials)
};

NJS_OBJECT green_hill_stage_basic_model_cluster_object_01 = {
#include "assets/stg31D/green_hill_stage_basic_model_cluster_object_01.inc"
    green_hill_stage_basic_model_cluster_object_01_fields_0(&green_hill_stage_basic_model_cluster_01_model, NULL, NULL)
};

NJS_MATERIAL green_hill_stage_basic_model_cluster_02_materials[1] = {
ASSET_green_hill_stage_basic_model_cluster_02_materials
};

Sint16 green_hill_stage_basic_model_cluster_02_model_mesh_sets_polygon_indices[30] = {
ASSET_green_hill_stage_basic_model_cluster_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 green_hill_stage_basic_model_cluster_02_model_mesh_sets[1] = {
#include "assets/stg31D/green_hill_stage_basic_model_cluster_02_model_mesh_sets.inc"
    { green_hill_stage_basic_model_cluster_02_model_mesh_sets_fields_0(green_hill_stage_basic_model_cluster_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_hill_stage_basic_model_cluster_02_positions[18] = {
ASSET_green_hill_stage_basic_model_cluster_02_positions
};

NJS_VECTOR green_hill_stage_basic_model_cluster_02_normals[18] = {
ASSET_green_hill_stage_basic_model_cluster_02_normals
};

NJS_MODEL green_hill_stage_basic_model_cluster_02_model = {
#include "assets/stg31D/green_hill_stage_basic_model_cluster_02_model.inc"
    green_hill_stage_basic_model_cluster_02_model_fields_0(green_hill_stage_basic_model_cluster_02_positions, green_hill_stage_basic_model_cluster_02_normals, (NJS_MESHSET*)&green_hill_stage_basic_model_cluster_02_model_mesh_sets, green_hill_stage_basic_model_cluster_02_materials)
};

NJS_OBJECT green_hill_stage_basic_model_cluster_object_02 = {
#include "assets/stg31D/green_hill_stage_basic_model_cluster_object_02.inc"
    green_hill_stage_basic_model_cluster_object_02_fields_0(&green_hill_stage_basic_model_cluster_02_model, NULL, NULL)
};

#include <samt/sonic/player.h>
#include <samt/sonic/file_ctl.h>

void LoadStageEnvironment(void);
void CloseGreenHillEnvironment(void);
void CreateObjSetMan(task *tp);

PL_KILLCOLLI green_hill_stage_basic_model_cluster_pl_killcolli_values[3] = {
#include "assets/stg31D/green_hill_stage_basic_model_cluster_pl_killcolli_values.inc"
    { green_hill_stage_basic_model_cluster_pl_killcolli_values_fields_0(&green_hill_stage_basic_model_cluster_object_01) },
    { green_hill_stage_basic_model_cluster_pl_killcolli_values_fields_1(&green_hill_stage_basic_model_cluster_object_02) },
    { green_hill_stage_basic_model_cluster_pl_killcolli_values_fields_2(NULL) },
};

LIGHT green_hill_stage_basic_model_cluster_lighting_values[2] = {
ASSET_green_hill_stage_basic_model_cluster_lighting_values
};

SUBPRG_HEADER green_hill_stage_basic_model_cluster_subprg_header = {
    "STG31   ",
    0,
    { LoadStageEnvironment, CloseGreenHillEnvironment, CreateObjSetMan },
};

char green_hill_stage_basic_model_cluster_stg31_light_bin_name[16] __attribute__((aligned(4))) = "stg31_light.bin";
char green_hill_stage_basic_model_cluster_g_hill_adx_name[11] __attribute__((aligned(4))) = "g_hill.adx";
char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";
char green_hill_stage_basic_model_cluster_mh0031_name[7] __attribute__((aligned(4))) = "mh0031";
char green_hill_stage_basic_model_cluster_bh0031_name[7] __attribute__((aligned(4))) = "bh0031";
char green_hill_stage_basic_model_cluster_se_ac_gh_mlt_name[13] __attribute__((aligned(4))) = "se_ac_gh.mlt";
char ObjSetManExecTaskName[14] __attribute__((aligned(4))) = "ObjSetManExec";

int green_hill_backdrop_single_model_v_scroll_rate =
ASSET_lbl_31_data_821B8
;
int green_hill_backdrop_shared_v_scroll_rate =
ASSET_lbl_31_data_821BC
;
int green_hill_camera_backdrop_yaw_step =
ASSET_lbl_31_data_821C0
;
