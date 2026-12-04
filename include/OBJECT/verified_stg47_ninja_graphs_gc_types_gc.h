#ifndef STG47_NINJA_GRAPHS_GC_TYPES_H
#define STG47_NINJA_GRAPHS_GC_TYPES_H
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include <OBJECT/chunk_geometry.h>
typedef struct {
    NJS_POINT3 position;
    Uint32 argb;
} CnkColorVertex;
typedef char Verify_CnkColorVertex[sizeof(CnkColorVertex)==16?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalVertexList6;
typedef char Verify_CnkNormalVertexList6[sizeof(CnkNormalVertexList6)==156?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;
typedef char Verify_CnkNormalVertexList9[sizeof(CnkNormalVertexList9)==228?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;
typedef char Verify_CnkNormalVertexList11[sizeof(CnkNormalVertexList11)==276?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalVertexList12;
typedef char Verify_CnkNormalVertexList12[sizeof(CnkNormalVertexList12)==300?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalVertexList13;
typedef char Verify_CnkNormalVertexList13[sizeof(CnkNormalVertexList13)==324?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
typedef char Verify_CnkNormalVertexList14[sizeof(CnkNormalVertexList14)==348?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalVertexList15;
typedef char Verify_CnkNormalVertexList15[sizeof(CnkNormalVertexList15)==372?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;
typedef char Verify_CnkNormalVertexList16[sizeof(CnkNormalVertexList16)==396?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalVertexList19;
typedef char Verify_CnkNormalVertexList19[sizeof(CnkNormalVertexList19)==468?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalVertexList21;
typedef char Verify_CnkNormalVertexList21[sizeof(CnkNormalVertexList21)==516?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalVertexList22;
typedef char Verify_CnkNormalVertexList22[sizeof(CnkNormalVertexList22)==540?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalVertexList24;
typedef char Verify_CnkNormalVertexList24[sizeof(CnkNormalVertexList24)==588?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalVertexList38;
typedef char Verify_CnkNormalVertexList38[sizeof(CnkNormalVertexList38)==924?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalVertexList39;
typedef char Verify_CnkNormalVertexList39[sizeof(CnkNormalVertexList39)==948?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalVertexList40;
typedef char Verify_CnkNormalVertexList40[sizeof(CnkNormalVertexList40)==972?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
typedef char Verify_CnkNormalVertexList42[sizeof(CnkNormalVertexList42)==1020?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;
typedef char Verify_CnkNormalVertexList44[sizeof(CnkNormalVertexList44)==1068?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalVertexList46;
typedef char Verify_CnkNormalVertexList46[sizeof(CnkNormalVertexList46)==1116?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalVertexList50;
typedef char Verify_CnkNormalVertexList50[sizeof(CnkNormalVertexList50)==1212?1:-1];
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalVertexList66;
typedef char Verify_CnkNormalVertexList66[sizeof(CnkNormalVertexList66)==1596?1:-1];
extern Sint16 shared_stg47_d_f4_a00_chunk_models_polygon_commands[];
extern Sint16 short_pyramid_2p_scene_16_model_polygons[];
extern NJS_CNK_OBJECT shared_stg47_d_f4_a00_chunk_objects;
extern NJS_CNK_OBJECT short_pyramid_2p_gora_chunk_mesh_object_02;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_16;
extern CnkNormalVertexList15 shared_stg47_d_f4_a00_vertices;
extern NJS_CNK_MODEL shared_stg47_d_f4_a00_chunk_models;
extern CnkNormalVertexList42 short_pyramid_2p_scene_16_model_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_scene_16_model;
#endif
