#include "assets/stg47D/render_objects_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12,204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16,268);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
size_assert(CnkDiffuseStream17,284);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20,332);
extern char shared_render_objects_texture_names_2_dz_hb_eggwall256_texture_name[17];
extern char shared_render_objects_texture_names_2_kd_hb_hasira4_texture_name[14];
extern char shared_render_objects_texture_names_2_kd_hb_hasira5_texture_name[14];
extern char shared_render_objects_texture_names_2_kd_hb_kabe1_texture_name[12];
extern NJS_TEXNAME shared_render_objects_texture_names_2[4];
extern NJS_TEXLIST shared_render_objects_texture_lists_1;
extern NJS_POINT3 shared_render_objects_points_7[129];
extern Uint32 shared_render_objects_components[129];
extern NJS_TEX shared_render_objects_texcoords_7[216];
extern GJS_ARRAY shared_render_objects_vertex_arrays_7[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_9[10];
extern GJS_MATERIAL shared_render_objects_ginja_materials_10[1];
extern GJS_MATERIAL shared_render_objects_ginja_materials_11[1];
extern GJS_MATERIAL shared_render_objects_ginja_materials_12[1];
extern GJS_MATERIAL shared_render_objects_ginja_materials_13[1];
extern Uint8 shared_render_objects_mesh_sets_7_mesh_entry_00_display_list[448];
extern Uint8 shared_render_objects_mesh_sets_7_mesh_entry_01_display_list[64];
extern Uint8 shared_render_objects_mesh_sets_7_mesh_entry_02_display_list[160];
extern Uint8 shared_render_objects_mesh_sets_7_mesh_entry_03_display_list[320];
extern Uint8 shared_render_objects_mesh_sets_7_mesh_entry_04_display_list[96];
extern GJS_MESHSET shared_render_objects_mesh_sets_7[5];
extern GJS_MODEL shared_render_objects_ginja_models_5;
extern GJS_OBJECT shared_render_objects_ginja_objects;
extern char shared_render_objects_texture_names_3_dz_hb_eggbox_danmen128_texture_name[23];
extern char hiddenbase_render_text[12];
extern NJS_TEXNAME shared_render_objects_texture_names_3[2];
extern NJS_TEXLIST shared_render_objects_texture_lists_2;
extern Sint16 shared_render_objects_polygon_list_5[95];
extern CnkDiffuseStream17 shared_render_objects_vertex_commands_5;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_5;
extern Sint16 shared_render_objects_polygon_list_6[67];
extern CnkDiffuseStream12 shared_render_objects_vertex_commands_6;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_6;
extern Sint16 shared_render_objects_polygon_list_7[87];
extern CnkDiffuseStream15 shared_render_objects_vertex_commands_7;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_7;
extern Sint16 shared_render_objects_polygon_list_8[93];
extern CnkDiffuseStream18 shared_render_objects_vertex_commands_8;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_8;
extern Sint16 shared_render_objects_polygon_list_9[89];
extern CnkDiffuseStream16 shared_render_objects_vertex_commands_9;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_9;
extern Sint16 shared_render_objects_polygon_list_10[81];
extern CnkDiffuseStream12 shared_render_objects_vertex_commands_10;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_10;
extern NJS_TEXNAME shared_render_objects_texture_names_4[1];
extern NJS_TEXLIST shared_render_objects_texture_lists_3;
extern Sint16 shared_render_objects_polygon_list_11[91];
extern CnkDiffuseStream20 shared_render_objects_vertex_commands_11;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_11;
extern NJS_MATERIAL shared_render_objects_ninja_materials[1];
extern Sint16 shared_render_objects_indices[30];
extern NJS_MESHSET_GC24 shared_render_objects_mesh_sets_8[1];
extern NJS_POINT3 shared_render_objects_points_8[12];
extern NJS_VECTOR shared_render_objects_vectors_7[12];
extern NJS_MODEL shared_render_objects_ninja_models;
extern NJS_OBJECT shared_render_objects_objects;
extern NJS_MKEY_A shared_render_objects_angle_keys[53];
extern NJS_MDATA2 shared_render_objects_motion_tracks[1];
extern NJS_MOTION shared_render_objects_motions;

char shared_render_objects_texture_names_2_dz_hb_eggwall256_texture_name[17] __attribute__((aligned(4))) = "dz_hb_eggwall256";

char shared_render_objects_texture_names_2_kd_hb_hasira4_texture_name[14] __attribute__((aligned(4))) = "kd_hb_hasira4";

char shared_render_objects_texture_names_2_kd_hb_hasira5_texture_name[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char shared_render_objects_texture_names_2_kd_hb_kabe1_texture_name[12] __attribute__((aligned(4))) = "kd_hb_kabe1";

NJS_TEXNAME shared_render_objects_texture_names_2[4] = {
#include "assets/stg47D/shared_render_objects_texture_names_2.inc"
    { shared_render_objects_texture_names_2_fields_0(shared_render_objects_texture_names_2_dz_hb_eggwall256_texture_name) },
    { shared_render_objects_texture_names_2_fields_1(shared_render_objects_texture_names_2_kd_hb_hasira4_texture_name) },
    { shared_render_objects_texture_names_2_fields_2(shared_render_objects_texture_names_2_kd_hb_hasira5_texture_name) },
    { shared_render_objects_texture_names_2_fields_3(shared_render_objects_texture_names_2_kd_hb_kabe1_texture_name) },
};

NJS_TEXLIST shared_render_objects_texture_lists_1 = {
#include "assets/stg47D/shared_render_objects_texture_lists_1.inc"
    shared_render_objects_texture_lists_1_fields_0(shared_render_objects_texture_names_2)
};

NJS_POINT3 shared_render_objects_points_7[129] = {
ASSET_shared_render_objects_points_7
};

Uint32 shared_render_objects_components[129] = {
ASSET_shared_render_objects_components
};

NJS_TEX shared_render_objects_texcoords_7[216] = {
ASSET_shared_render_objects_texcoords_7
};

GJS_ARRAY shared_render_objects_vertex_arrays_7[4] = {
#include "assets/stg47D/shared_render_objects_vertex_arrays_7.inc"
    { shared_render_objects_vertex_arrays_7_fields_0(shared_render_objects_points_7) },
    { shared_render_objects_vertex_arrays_7_fields_1(shared_render_objects_components) },
    { shared_render_objects_vertex_arrays_7_fields_2(shared_render_objects_texcoords_7) },
    { shared_render_objects_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_9[10] = {
ASSET_shared_render_objects_ginja_materials_9
};

GJS_MATERIAL shared_render_objects_ginja_materials_10[1] = {
ASSET_shared_render_objects_ginja_materials_10
};

GJS_MATERIAL shared_render_objects_ginja_materials_11[1] = {
ASSET_shared_render_objects_ginja_materials_11
};

GJS_MATERIAL shared_render_objects_ginja_materials_12[1] = {
ASSET_shared_render_objects_ginja_materials_12
};

GJS_MATERIAL shared_render_objects_ginja_materials_13[1] = {
ASSET_shared_render_objects_ginja_materials_13
};

Uint8 shared_render_objects_mesh_sets_7_mesh_entry_00_display_list[448] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_9
};

Uint8 shared_render_objects_mesh_sets_7_mesh_entry_01_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_10
};

Uint8 shared_render_objects_mesh_sets_7_mesh_entry_02_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_11
};

Uint8 shared_render_objects_mesh_sets_7_mesh_entry_03_display_list[320] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_12
};

Uint8 shared_render_objects_mesh_sets_7_mesh_entry_04_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_13
};

GJS_MESHSET shared_render_objects_mesh_sets_7[5] = {
#include "assets/stg47D/shared_render_objects_mesh_sets_7.inc"
    { shared_render_objects_mesh_sets_7_fields_0(shared_render_objects_ginja_materials_9, shared_render_objects_mesh_sets_7_mesh_entry_00_display_list) },
    { shared_render_objects_mesh_sets_7_fields_1(shared_render_objects_ginja_materials_10, shared_render_objects_mesh_sets_7_mesh_entry_01_display_list) },
    { shared_render_objects_mesh_sets_7_fields_2(shared_render_objects_ginja_materials_11, shared_render_objects_mesh_sets_7_mesh_entry_02_display_list) },
    { shared_render_objects_mesh_sets_7_fields_3(shared_render_objects_ginja_materials_12, shared_render_objects_mesh_sets_7_mesh_entry_03_display_list) },
    { shared_render_objects_mesh_sets_7_fields_4(shared_render_objects_ginja_materials_13, shared_render_objects_mesh_sets_7_mesh_entry_04_display_list) },
};

GJS_MODEL shared_render_objects_ginja_models_5 = {
#include "assets/stg47D/shared_render_objects_ginja_models_5.inc"
    shared_render_objects_ginja_models_5_fields_0(shared_render_objects_vertex_arrays_7, NULL, shared_render_objects_mesh_sets_7, NULL)
};

GJS_OBJECT shared_render_objects_ginja_objects = {
#include "assets/stg47D/shared_render_objects_ginja_objects.inc"
    shared_render_objects_ginja_objects_fields_0(&shared_render_objects_ginja_models_5, NULL, NULL)
};

char shared_render_objects_texture_names_3_dz_hb_eggbox_danmen128_texture_name[23] __attribute__((aligned(4))) = "dz_hb_eggbox_danmen128";

char hiddenbase_render_text[12] __attribute__((aligned(4))) = "kd_hb_kabe2";

NJS_TEXNAME shared_render_objects_texture_names_3[2] = {
#include "assets/stg47D/shared_render_objects_texture_names_3.inc"
    { shared_render_objects_texture_names_3_fields_0(shared_render_objects_texture_names_3_dz_hb_eggbox_danmen128_texture_name) },
    { shared_render_objects_texture_names_3_fields_1(hiddenbase_render_text) },
};

NJS_TEXLIST shared_render_objects_texture_lists_2 = {
#include "assets/stg47D/shared_render_objects_texture_lists_2.inc"
    shared_render_objects_texture_lists_2_fields_0(shared_render_objects_texture_names_3)
};

Sint16 shared_render_objects_polygon_list_5[95] = {
ASSET_shared_render_objects_polygon_list_5
};

CnkDiffuseStream17 shared_render_objects_vertex_commands_5 = {
ASSET_shared_render_objects_vertex_commands_5
};

NJS_CNK_MODEL shared_render_objects_chunk_models_5 = {
#include "assets/stg47D/shared_render_objects_chunk_models_5.inc"
    shared_render_objects_chunk_models_5_fields_0((Sint32*)&shared_render_objects_vertex_commands_5, shared_render_objects_polygon_list_5)
};

Sint16 shared_render_objects_polygon_list_6[67] = {
ASSET_shared_render_objects_polygon_list_6
};

CnkDiffuseStream12 shared_render_objects_vertex_commands_6 = {
ASSET_shared_render_objects_vertex_commands_6
};

NJS_CNK_MODEL shared_render_objects_chunk_models_6 = {
#include "assets/stg47D/shared_render_objects_chunk_models_6.inc"
    shared_render_objects_chunk_models_6_fields_0((Sint32*)&shared_render_objects_vertex_commands_6, shared_render_objects_polygon_list_6)
};

Sint16 shared_render_objects_polygon_list_7[87] = {
ASSET_shared_render_objects_polygon_list_7
};

CnkDiffuseStream15 shared_render_objects_vertex_commands_7 = {
ASSET_shared_render_objects_vertex_commands_7
};

NJS_CNK_MODEL shared_render_objects_chunk_models_7 = {
#include "assets/stg47D/shared_render_objects_chunk_models_7.inc"
    shared_render_objects_chunk_models_7_fields_0((Sint32*)&shared_render_objects_vertex_commands_7, shared_render_objects_polygon_list_7)
};

Sint16 shared_render_objects_polygon_list_8[93] = {
ASSET_shared_render_objects_polygon_list_8
};

CnkDiffuseStream18 shared_render_objects_vertex_commands_8 = {
ASSET_shared_render_objects_vertex_commands_8
};

NJS_CNK_MODEL shared_render_objects_chunk_models_8 = {
#include "assets/stg47D/shared_render_objects_chunk_models_8.inc"
    shared_render_objects_chunk_models_8_fields_0((Sint32*)&shared_render_objects_vertex_commands_8, shared_render_objects_polygon_list_8)
};

Sint16 shared_render_objects_polygon_list_9[89] = {
ASSET_shared_render_objects_polygon_list_9
};

CnkDiffuseStream16 shared_render_objects_vertex_commands_9 = {
ASSET_shared_render_objects_vertex_commands_9
};

NJS_CNK_MODEL shared_render_objects_chunk_models_9 = {
#include "assets/stg47D/shared_render_objects_chunk_models_9.inc"
    shared_render_objects_chunk_models_9_fields_0((Sint32*)&shared_render_objects_vertex_commands_9, shared_render_objects_polygon_list_9)
};

Sint16 shared_render_objects_polygon_list_10[81] = {
ASSET_shared_render_objects_polygon_list_10
};

CnkDiffuseStream12 shared_render_objects_vertex_commands_10 = {
ASSET_shared_render_objects_vertex_commands_10
};

NJS_CNK_MODEL shared_render_objects_chunk_models_10 = {
#include "assets/stg47D/shared_render_objects_chunk_models_10.inc"
    shared_render_objects_chunk_models_10_fields_0((Sint32*)&shared_render_objects_vertex_commands_10, shared_render_objects_polygon_list_10)
};

NJS_TEXNAME shared_render_objects_texture_names_4[1] = {
#include "assets/stg47D/shared_render_objects_texture_names_4.inc"
    { shared_render_objects_texture_names_4_fields_0(hiddenbase_render_text) },
};

NJS_TEXLIST shared_render_objects_texture_lists_3 = {
#include "assets/stg47D/shared_render_objects_texture_lists_3.inc"
    shared_render_objects_texture_lists_3_fields_0(shared_render_objects_texture_names_4)
};

Sint16 shared_render_objects_polygon_list_11[91] = {
ASSET_shared_render_objects_polygon_list_11
};

CnkDiffuseStream20 shared_render_objects_vertex_commands_11 = {
ASSET_shared_render_objects_vertex_commands_11
};

NJS_CNK_MODEL shared_render_objects_chunk_models_11 = {
#include "assets/stg47D/shared_render_objects_chunk_models_11.inc"
    shared_render_objects_chunk_models_11_fields_0((Sint32*)&shared_render_objects_vertex_commands_11, shared_render_objects_polygon_list_11)
};

NJS_MATERIAL shared_render_objects_ninja_materials[1] = {
ASSET_shared_render_objects_ninja_materials
};

Sint16 shared_render_objects_indices[30] = {
ASSET_shared_render_objects_indices
};

NJS_MESHSET_GC24 shared_render_objects_mesh_sets_8[1] = {
#include "assets/stg47D/shared_render_objects_mesh_sets_8.inc"
    { shared_render_objects_mesh_sets_8_fields_0(shared_render_objects_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_render_objects_points_8[12] = {
ASSET_shared_render_objects_points_8
};

NJS_VECTOR shared_render_objects_vectors_7[12] = {
ASSET_shared_render_objects_vectors_7
};

NJS_MODEL shared_render_objects_ninja_models = {
#include "assets/stg47D/shared_render_objects_ninja_models.inc"
    shared_render_objects_ninja_models_fields_0(shared_render_objects_points_8, shared_render_objects_vectors_7, (NJS_MESHSET*)&shared_render_objects_mesh_sets_8, shared_render_objects_ninja_materials)
};

NJS_OBJECT shared_render_objects_objects = {
#include "assets/stg47D/shared_render_objects_objects.inc"
    shared_render_objects_objects_fields_0(&shared_render_objects_ninja_models, NULL, NULL)
};

NJS_MKEY_A shared_render_objects_angle_keys[53] = {
ASSET_shared_render_objects_angle_keys
};

NJS_MDATA2 shared_render_objects_motion_tracks[1] = {
#include "assets/stg47D/shared_render_objects_motion_tracks.inc"
    { shared_render_objects_motion_tracks_fields_0(NULL, shared_render_objects_angle_keys) },
};

NJS_MOTION shared_render_objects_motions = {
#include "assets/stg47D/shared_render_objects_motions.inc"
    shared_render_objects_motions_fields_0(shared_render_objects_motion_tracks)
};
