/* Wild Canyon 2P scene resources: Ninja meshes, Ginja models, and land display entries. */
#include "assets/stg41D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
size_assert(CnkDiffuseStream32,524);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[34];
    Uint32 end;
} CnkDiffuseStream34;
size_assert(CnkDiffuseStream34,556);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
size_assert(CnkDiffuseStream36,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[52];
    Uint32 end;
} CnkDiffuseStream52;
size_assert(CnkDiffuseStream52,844);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
size_assert(CnkDiffuseStream58,940);
extern char wild_canyon_2p_ninja_meshes_dz_takarabako128_name[17];
extern char wild_canyon_2p_ninja_meshes_dz_wc_shadow_sq32_name[18];
extern NJS_TEXNAME wild_canyon_2p_ninja_meshes_01_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_01;
extern Sint16 wild_canyon_2p_ninja_meshes_model_01_polygons[275];
extern CnkDiffuseStream52 wild_canyon_2p_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_01;
extern NJS_TEXNAME wild_canyon_2p_ninja_meshes_02_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_02;
extern Sint16 wild_canyon_2p_ninja_meshes_model_02_polygons[291];
extern CnkDiffuseStream58 wild_canyon_2p_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_02;
extern NJS_MATERIAL wild_canyon_2p_ninja_meshes_03_materials[1];
extern Sint16 wild_canyon_2p_ninja_meshes_model_mesh_sets_polygon_indices[32];
extern NJS_MESHSET_GC24 wild_canyon_2p_ninja_meshes_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ninja_meshes_03_positions[14];
extern NJS_VECTOR wild_canyon_2p_ninja_meshes_03_normals[14];
extern NJS_MODEL wild_canyon_2p_ninja_meshes_model;
extern NJS_OBJECT wild_canyon_2p_ninja_meshes_object;
extern NJS_TEXNAME wild_canyon_2p_ninja_meshes_03_texture_names[1];
extern NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_03;
extern Sint16 wild_canyon_2p_ninja_meshes_model_03_polygons[221];
extern CnkDiffuseStream34 wild_canyon_2p_ninja_meshes_04_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_03;
extern NJS_TEXNAME wild_canyon_2p_ninja_meshes_04_texture_names[1];
extern NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_04;
extern Sint16 wild_canyon_2p_ninja_meshes_model_04_polygons[129];
extern CnkDiffuseStream36 wild_canyon_2p_ninja_meshes_05_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_04;
extern NJS_TEXNAME wild_canyon_2p_ninja_meshes_05_texture_names[1];
extern NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_05;
extern Sint16 wild_canyon_2p_ninja_meshes_model_05_polygons[135];
extern CnkDiffuseStream32 wild_canyon_2p_ninja_meshes_06_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_05;
extern NJS_TEXNAME wild_canyon_2p_ninja_meshes_06_texture_names[1];
extern NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_06;
extern Sint16 wild_canyon_2p_ninja_meshes_model_06_polygons[91];
extern CnkDiffuseStream24 wild_canyon_2p_ninja_meshes_07_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_06;
extern NJS_TEXNAME wild_canyon_2p_ninja_meshes_07_texture_names[1];
extern NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_07;
extern Sint16 wild_canyon_2p_ninja_meshes_model_07_polygons[71];
extern CnkDiffuseStream16 wild_canyon_2p_ninja_meshes_08_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_07;

#include "src/STAGE/stg41_wild_canyon_2p/assets/ninja_meshes_dz_takarabako128_name.inc"

#include "src/STAGE/stg41_wild_canyon_2p/assets/scene_objects.inc"
