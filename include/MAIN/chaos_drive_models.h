#include "assets/main/chaos_drive_models.inc"

#ifndef MAIN_CHAOS_DRIVE_MODELS_H
#define MAIN_CHAOS_DRIVE_MODELS_H

/* Chunk-model packets and object hierarchies exported with the drive models. */
typedef struct ChaosDriveModelVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} ChaosDriveModelVertex;
size_assert(ChaosDriveModelVertex, 24);
typedef struct ChaosDriveVertexList4 {
    u32 header;
    u32 range;
    ChaosDriveModelVertex vertices[4];
    u32 end;
} ChaosDriveVertexList4;
size_assert(ChaosDriveVertexList4, 108);
typedef struct ChaosDriveVertexList6 {
    u32 header;
    u32 range;
    ChaosDriveModelVertex vertices[6];
    u32 end;
} ChaosDriveVertexList6;
size_assert(ChaosDriveVertexList6, 156);
typedef struct ChaosDriveVertexList12 {
    u32 header;
    u32 range;
    ChaosDriveModelVertex vertices[12];
    u32 end;
} ChaosDriveVertexList12;
size_assert(ChaosDriveVertexList12, 300);

extern NJS_CNK_OBJECT chaos_drive_green_node6;
extern NJS_CNK_OBJECT chaos_drive_green_node5;
extern NJS_CNK_OBJECT chaos_drive_green_node4;
extern NJS_CNK_OBJECT chaos_drive_green_node3;
extern NJS_CNK_OBJECT chaos_drive_green_node2;
extern NJS_CNK_OBJECT chaos_drive_green_node1;
extern NJS_CNK_OBJECT chaos_drive_green_root;
extern NJS_CNK_OBJECT chaos_drive_purple_node6;
extern NJS_CNK_OBJECT chaos_drive_purple_node5;
extern NJS_CNK_OBJECT chaos_drive_purple_node4;
extern NJS_CNK_OBJECT chaos_drive_purple_node3;
extern NJS_CNK_OBJECT chaos_drive_purple_node2;
extern NJS_CNK_OBJECT chaos_drive_purple_node1;
extern NJS_CNK_OBJECT chaos_drive_purple_root;
extern NJS_CNK_OBJECT chaos_drive_red_node6;
extern NJS_CNK_OBJECT chaos_drive_red_node5;
extern NJS_CNK_OBJECT chaos_drive_red_node4;
extern NJS_CNK_OBJECT chaos_drive_red_node3;
extern NJS_CNK_OBJECT chaos_drive_red_node2;
extern NJS_CNK_OBJECT chaos_drive_red_node1;
extern NJS_CNK_OBJECT chaos_drive_red_root;
extern NJS_CNK_OBJECT chaos_drive_yellow_node6;
extern NJS_CNK_OBJECT chaos_drive_yellow_node5;
extern NJS_CNK_OBJECT chaos_drive_yellow_node4;
extern NJS_CNK_OBJECT chaos_drive_yellow_node3;
extern NJS_CNK_OBJECT chaos_drive_yellow_node2;
extern NJS_CNK_OBJECT chaos_drive_yellow_node1;
extern NJS_CNK_OBJECT chaos_drive_yellow_root;

s16 chaos_drive_green_node6_polygons[] = {
ASSET_chaos_drive_green_node6_polygons
};

ChaosDriveVertexList12 chaos_drive_green_node6_vertices = {
ASSET_chaos_drive_green_node6_vertices
};

NJS_CNK_MODEL chaos_drive_green_node6_model = {
#include "assets/main/chaos_drive_green_node6_model.inc"
    chaos_drive_green_node6_model_fields_0((s32 *)&chaos_drive_green_node6_vertices, (s16 *)&chaos_drive_green_node6_polygons)
};

NJS_CNK_OBJECT chaos_drive_green_node6 = {
#include "assets/main/chaos_drive_green_node6.inc"
    chaos_drive_green_node6_fields_0(&chaos_drive_green_node6_model, NULL, NULL)
};

s16 chaos_drive_green_node5_polygons[] = {
ASSET_chaos_drive_green_node5_polygons
};

ChaosDriveVertexList4 chaos_drive_green_node5_vertices = {
ASSET_chaos_drive_green_node5_vertices
};

NJS_CNK_MODEL chaos_drive_green_node5_model = {
#include "assets/main/chaos_drive_green_node5_model.inc"
    chaos_drive_green_node5_model_fields_0((s32 *)&chaos_drive_green_node5_vertices, (s16 *)&chaos_drive_green_node5_polygons)
};

NJS_CNK_OBJECT chaos_drive_green_node5 = {
#include "assets/main/chaos_drive_green_node5.inc"
    chaos_drive_green_node5_fields_0(&chaos_drive_green_node5_model, NULL, &chaos_drive_green_node6)
};

s16 chaos_drive_green_node4_polygons[] = {
ASSET_chaos_drive_green_node4_polygons
};

ChaosDriveVertexList4 chaos_drive_green_node4_vertices = {
ASSET_chaos_drive_green_node4_vertices
};

NJS_CNK_MODEL chaos_drive_green_node4_model = {
#include "assets/main/chaos_drive_green_node4_model.inc"
    chaos_drive_green_node4_model_fields_0((s32 *)&chaos_drive_green_node4_vertices, (s16 *)&chaos_drive_green_node4_polygons)
};

NJS_CNK_OBJECT chaos_drive_green_node4 = {
#include "assets/main/chaos_drive_green_node4.inc"
    chaos_drive_green_node4_fields_0(&chaos_drive_green_node4_model, NULL, &chaos_drive_green_node5)
};

s16 chaos_drive_green_node3_polygons[] = {
ASSET_chaos_drive_green_node3_polygons
};

ChaosDriveVertexList4 chaos_drive_green_node3_vertices = {
ASSET_chaos_drive_green_node3_vertices
};

NJS_CNK_MODEL chaos_drive_green_node3_model = {
#include "assets/main/chaos_drive_green_node3_model.inc"
    chaos_drive_green_node3_model_fields_0((s32 *)&chaos_drive_green_node3_vertices, (s16 *)&chaos_drive_green_node3_polygons)
};

NJS_CNK_OBJECT chaos_drive_green_node3 = {
#include "assets/main/chaos_drive_green_node3.inc"
    chaos_drive_green_node3_fields_0(&chaos_drive_green_node3_model, NULL, &chaos_drive_green_node4)
};

s16 chaos_drive_green_node2_polygons[] = {
ASSET_chaos_drive_green_node2_polygons
};

ChaosDriveVertexList6 chaos_drive_green_node2_vertices = {
ASSET_chaos_drive_green_node2_vertices
};

NJS_CNK_MODEL chaos_drive_green_node2_model = {
#include "assets/main/chaos_drive_green_node2_model.inc"
    chaos_drive_green_node2_model_fields_0((s32 *)&chaos_drive_green_node2_vertices, (s16 *)&chaos_drive_green_node2_polygons)
};

NJS_CNK_OBJECT chaos_drive_green_node2 = {
#include "assets/main/chaos_drive_green_node2.inc"
    chaos_drive_green_node2_fields_0(&chaos_drive_green_node2_model, NULL, &chaos_drive_green_node3)
};

s16 chaos_drive_green_node1_polygons[] = {
ASSET_chaos_drive_green_node1_polygons
};

ChaosDriveVertexList6 chaos_drive_green_node1_vertices = {
ASSET_chaos_drive_green_node1_vertices
};

NJS_CNK_MODEL chaos_drive_green_node1_model = {
#include "assets/main/chaos_drive_green_node1_model.inc"
    chaos_drive_green_node1_model_fields_0((s32 *)&chaos_drive_green_node1_vertices, (s16 *)&chaos_drive_green_node1_polygons)
};

NJS_CNK_OBJECT chaos_drive_green_node1 = {
#include "assets/main/chaos_drive_green_node1.inc"
    chaos_drive_green_node1_fields_0(&chaos_drive_green_node1_model, NULL, &chaos_drive_green_node2)
};

s16 chaos_drive_green_root_polygons[] = {
ASSET_chaos_drive_green_root_polygons
};

ChaosDriveVertexList12 chaos_drive_green_root_vertices = {
ASSET_chaos_drive_green_root_vertices
};

NJS_CNK_MODEL chaos_drive_green_root_model = {
#include "assets/main/chaos_drive_green_root_model.inc"
    chaos_drive_green_root_model_fields_0((s32 *)&chaos_drive_green_root_vertices, (s16 *)&chaos_drive_green_root_polygons)
};

NJS_CNK_OBJECT chaos_drive_green_root = {
#include "assets/main/chaos_drive_green_root.inc"
    chaos_drive_green_root_fields_0(&chaos_drive_green_root_model, &chaos_drive_green_node1, NULL)
};

s16 chaos_drive_purple_node6_polygons[] = {
ASSET_chaos_drive_purple_node6_polygons
};

ChaosDriveVertexList12 chaos_drive_purple_node6_vertices = {
ASSET_chaos_drive_purple_node6_vertices
};

NJS_CNK_MODEL chaos_drive_purple_node6_model = {
#include "assets/main/chaos_drive_purple_node6_model.inc"
    chaos_drive_purple_node6_model_fields_0((s32 *)&chaos_drive_purple_node6_vertices, (s16 *)&chaos_drive_purple_node6_polygons)
};

NJS_CNK_OBJECT chaos_drive_purple_node6 = {
#include "assets/main/chaos_drive_purple_node6.inc"
    chaos_drive_purple_node6_fields_0(&chaos_drive_purple_node6_model, NULL, NULL)
};

s16 chaos_drive_purple_node5_polygons[] = {
ASSET_chaos_drive_purple_node5_polygons
};

ChaosDriveVertexList4 chaos_drive_purple_node5_vertices = {
ASSET_chaos_drive_purple_node5_vertices
};

NJS_CNK_MODEL chaos_drive_purple_node5_model = {
#include "assets/main/chaos_drive_purple_node5_model.inc"
    chaos_drive_purple_node5_model_fields_0((s32 *)&chaos_drive_purple_node5_vertices, (s16 *)&chaos_drive_purple_node5_polygons)
};

NJS_CNK_OBJECT chaos_drive_purple_node5 = {
#include "assets/main/chaos_drive_purple_node5.inc"
    chaos_drive_purple_node5_fields_0(&chaos_drive_purple_node5_model, NULL, &chaos_drive_purple_node6)
};

s16 chaos_drive_purple_node4_polygons[] = {
ASSET_chaos_drive_purple_node4_polygons
};

ChaosDriveVertexList4 chaos_drive_purple_node4_vertices = {
ASSET_chaos_drive_purple_node4_vertices
};

NJS_CNK_MODEL chaos_drive_purple_node4_model = {
#include "assets/main/chaos_drive_purple_node4_model.inc"
    chaos_drive_purple_node4_model_fields_0((s32 *)&chaos_drive_purple_node4_vertices, (s16 *)&chaos_drive_purple_node4_polygons)
};

NJS_CNK_OBJECT chaos_drive_purple_node4 = {
#include "assets/main/chaos_drive_purple_node4.inc"
    chaos_drive_purple_node4_fields_0(&chaos_drive_purple_node4_model, NULL, &chaos_drive_purple_node5)
};

s16 chaos_drive_purple_node3_polygons[] = {
ASSET_chaos_drive_purple_node3_polygons
};

ChaosDriveVertexList4 chaos_drive_purple_node3_vertices = {
ASSET_chaos_drive_purple_node3_vertices
};

NJS_CNK_MODEL chaos_drive_purple_node3_model = {
#include "assets/main/chaos_drive_purple_node3_model.inc"
    chaos_drive_purple_node3_model_fields_0((s32 *)&chaos_drive_purple_node3_vertices, (s16 *)&chaos_drive_purple_node3_polygons)
};

NJS_CNK_OBJECT chaos_drive_purple_node3 = {
#include "assets/main/chaos_drive_purple_node3.inc"
    chaos_drive_purple_node3_fields_0(&chaos_drive_purple_node3_model, NULL, &chaos_drive_purple_node4)
};

s16 chaos_drive_purple_node2_polygons[] = {
ASSET_chaos_drive_purple_node2_polygons
};

ChaosDriveVertexList6 chaos_drive_purple_node2_vertices = {
ASSET_chaos_drive_purple_node2_vertices
};

NJS_CNK_MODEL chaos_drive_purple_node2_model = {
#include "assets/main/chaos_drive_purple_node2_model.inc"
    chaos_drive_purple_node2_model_fields_0((s32 *)&chaos_drive_purple_node2_vertices, (s16 *)&chaos_drive_purple_node2_polygons)
};

NJS_CNK_OBJECT chaos_drive_purple_node2 = {
#include "assets/main/chaos_drive_purple_node2.inc"
    chaos_drive_purple_node2_fields_0(&chaos_drive_purple_node2_model, NULL, &chaos_drive_purple_node3)
};

s16 chaos_drive_purple_node1_polygons[] = {
ASSET_chaos_drive_purple_node1_polygons
};

ChaosDriveVertexList6 chaos_drive_purple_node1_vertices = {
ASSET_chaos_drive_purple_node1_vertices
};

NJS_CNK_MODEL chaos_drive_purple_node1_model = {
#include "assets/main/chaos_drive_purple_node1_model.inc"
    chaos_drive_purple_node1_model_fields_0((s32 *)&chaos_drive_purple_node1_vertices, (s16 *)&chaos_drive_purple_node1_polygons)
};

NJS_CNK_OBJECT chaos_drive_purple_node1 = {
#include "assets/main/chaos_drive_purple_node1.inc"
    chaos_drive_purple_node1_fields_0(&chaos_drive_purple_node1_model, NULL, &chaos_drive_purple_node2)
};

s16 chaos_drive_purple_root_polygons[] = {
ASSET_chaos_drive_purple_root_polygons
};

ChaosDriveVertexList12 chaos_drive_purple_root_vertices = {
ASSET_chaos_drive_purple_root_vertices
};

NJS_CNK_MODEL chaos_drive_purple_root_model = {
#include "assets/main/chaos_drive_purple_root_model.inc"
    chaos_drive_purple_root_model_fields_0((s32 *)&chaos_drive_purple_root_vertices, (s16 *)&chaos_drive_purple_root_polygons)
};

NJS_CNK_OBJECT chaos_drive_purple_root = {
#include "assets/main/chaos_drive_purple_root.inc"
    chaos_drive_purple_root_fields_0(&chaos_drive_purple_root_model, &chaos_drive_purple_node1, NULL)
};

s16 chaos_drive_red_node6_polygons[] = {
ASSET_chaos_drive_red_node6_polygons
};

ChaosDriveVertexList12 chaos_drive_red_node6_vertices = {
ASSET_chaos_drive_red_node6_vertices
};

NJS_CNK_MODEL chaos_drive_red_node6_model = {
#include "assets/main/chaos_drive_red_node6_model.inc"
    chaos_drive_red_node6_model_fields_0((s32 *)&chaos_drive_red_node6_vertices, (s16 *)&chaos_drive_red_node6_polygons)
};

NJS_CNK_OBJECT chaos_drive_red_node6 = {
#include "assets/main/chaos_drive_red_node6.inc"
    chaos_drive_red_node6_fields_0(&chaos_drive_red_node6_model, NULL, NULL)
};

s16 chaos_drive_red_node5_polygons[] = {
ASSET_chaos_drive_red_node5_polygons
};

ChaosDriveVertexList4 chaos_drive_red_node5_vertices = {
ASSET_chaos_drive_red_node5_vertices
};

NJS_CNK_MODEL chaos_drive_red_node5_model = {
#include "assets/main/chaos_drive_red_node5_model.inc"
    chaos_drive_red_node5_model_fields_0((s32 *)&chaos_drive_red_node5_vertices, (s16 *)&chaos_drive_red_node5_polygons)
};

NJS_CNK_OBJECT chaos_drive_red_node5 = {
#include "assets/main/chaos_drive_red_node5.inc"
    chaos_drive_red_node5_fields_0(&chaos_drive_red_node5_model, NULL, &chaos_drive_red_node6)
};

s16 chaos_drive_red_node4_polygons[] = {
ASSET_chaos_drive_red_node4_polygons
};

ChaosDriveVertexList4 chaos_drive_red_node4_vertices = {
ASSET_chaos_drive_red_node4_vertices
};

NJS_CNK_MODEL chaos_drive_red_node4_model = {
#include "assets/main/chaos_drive_red_node4_model.inc"
    chaos_drive_red_node4_model_fields_0((s32 *)&chaos_drive_red_node4_vertices, (s16 *)&chaos_drive_red_node4_polygons)
};

NJS_CNK_OBJECT chaos_drive_red_node4 = {
#include "assets/main/chaos_drive_red_node4.inc"
    chaos_drive_red_node4_fields_0(&chaos_drive_red_node4_model, NULL, &chaos_drive_red_node5)
};

s16 chaos_drive_red_node3_polygons[] = {
ASSET_chaos_drive_red_node3_polygons
};

ChaosDriveVertexList4 chaos_drive_red_node3_vertices = {
ASSET_chaos_drive_red_node3_vertices
};

NJS_CNK_MODEL chaos_drive_red_node3_model = {
#include "assets/main/chaos_drive_red_node3_model.inc"
    chaos_drive_red_node3_model_fields_0((s32 *)&chaos_drive_red_node3_vertices, (s16 *)&chaos_drive_red_node3_polygons)
};

NJS_CNK_OBJECT chaos_drive_red_node3 = {
#include "assets/main/chaos_drive_red_node3.inc"
    chaos_drive_red_node3_fields_0(&chaos_drive_red_node3_model, NULL, &chaos_drive_red_node4)
};

s16 chaos_drive_red_node2_polygons[] = {
ASSET_chaos_drive_red_node2_polygons
};

ChaosDriveVertexList6 chaos_drive_red_node2_vertices = {
ASSET_chaos_drive_red_node2_vertices
};

NJS_CNK_MODEL chaos_drive_red_node2_model = {
#include "assets/main/chaos_drive_red_node2_model.inc"
    chaos_drive_red_node2_model_fields_0((s32 *)&chaos_drive_red_node2_vertices, (s16 *)&chaos_drive_red_node2_polygons)
};

NJS_CNK_OBJECT chaos_drive_red_node2 = {
#include "assets/main/chaos_drive_red_node2.inc"
    chaos_drive_red_node2_fields_0(&chaos_drive_red_node2_model, NULL, &chaos_drive_red_node3)
};

s16 chaos_drive_red_node1_polygons[] = {
ASSET_chaos_drive_red_node1_polygons
};

ChaosDriveVertexList6 chaos_drive_red_node1_vertices = {
ASSET_chaos_drive_red_node1_vertices
};

NJS_CNK_MODEL chaos_drive_red_node1_model = {
#include "assets/main/chaos_drive_red_node1_model.inc"
    chaos_drive_red_node1_model_fields_0((s32 *)&chaos_drive_red_node1_vertices, (s16 *)&chaos_drive_red_node1_polygons)
};

NJS_CNK_OBJECT chaos_drive_red_node1 = {
#include "assets/main/chaos_drive_red_node1.inc"
    chaos_drive_red_node1_fields_0(&chaos_drive_red_node1_model, NULL, &chaos_drive_red_node2)
};

s16 chaos_drive_red_root_polygons[] = {
ASSET_chaos_drive_red_root_polygons
};

ChaosDriveVertexList12 chaos_drive_red_root_vertices = {
ASSET_chaos_drive_red_root_vertices
};

NJS_CNK_MODEL chaos_drive_red_root_model = {
#include "assets/main/chaos_drive_red_root_model.inc"
    chaos_drive_red_root_model_fields_0((s32 *)&chaos_drive_red_root_vertices, (s16 *)&chaos_drive_red_root_polygons)
};

NJS_CNK_OBJECT chaos_drive_red_root = {
#include "assets/main/chaos_drive_red_root.inc"
    chaos_drive_red_root_fields_0(&chaos_drive_red_root_model, &chaos_drive_red_node1, NULL)
};

s16 chaos_drive_yellow_node6_polygons[] = {
ASSET_chaos_drive_yellow_node6_polygons
};

ChaosDriveVertexList12 chaos_drive_yellow_node6_vertices = {
ASSET_chaos_drive_yellow_node6_vertices
};

NJS_CNK_MODEL chaos_drive_yellow_node6_model = {
#include "assets/main/chaos_drive_yellow_node6_model.inc"
    chaos_drive_yellow_node6_model_fields_0((s32 *)&chaos_drive_yellow_node6_vertices, (s16 *)&chaos_drive_yellow_node6_polygons)
};

NJS_CNK_OBJECT chaos_drive_yellow_node6 = {
#include "assets/main/chaos_drive_yellow_node6.inc"
    chaos_drive_yellow_node6_fields_0(&chaos_drive_yellow_node6_model, NULL, NULL)
};

s16 chaos_drive_yellow_node5_polygons[] = {
ASSET_chaos_drive_yellow_node5_polygons
};

ChaosDriveVertexList4 chaos_drive_yellow_node5_vertices = {
ASSET_chaos_drive_yellow_node5_vertices
};

NJS_CNK_MODEL chaos_drive_yellow_node5_model = {
#include "assets/main/chaos_drive_yellow_node5_model.inc"
    chaos_drive_yellow_node5_model_fields_0((s32 *)&chaos_drive_yellow_node5_vertices, (s16 *)&chaos_drive_yellow_node5_polygons)
};

NJS_CNK_OBJECT chaos_drive_yellow_node5 = {
#include "assets/main/chaos_drive_yellow_node5.inc"
    chaos_drive_yellow_node5_fields_0(&chaos_drive_yellow_node5_model, NULL, &chaos_drive_yellow_node6)
};

s16 chaos_drive_yellow_node4_polygons[] = {
ASSET_chaos_drive_yellow_node4_polygons
};

ChaosDriveVertexList4 chaos_drive_yellow_node4_vertices = {
ASSET_chaos_drive_yellow_node4_vertices
};

NJS_CNK_MODEL chaos_drive_yellow_node4_model = {
#include "assets/main/chaos_drive_yellow_node4_model.inc"
    chaos_drive_yellow_node4_model_fields_0((s32 *)&chaos_drive_yellow_node4_vertices, (s16 *)&chaos_drive_yellow_node4_polygons)
};

NJS_CNK_OBJECT chaos_drive_yellow_node4 = {
#include "assets/main/chaos_drive_yellow_node4.inc"
    chaos_drive_yellow_node4_fields_0(&chaos_drive_yellow_node4_model, NULL, &chaos_drive_yellow_node5)
};

s16 chaos_drive_yellow_node3_polygons[] = {
ASSET_chaos_drive_yellow_node3_polygons
};

ChaosDriveVertexList4 chaos_drive_yellow_node3_vertices = {
ASSET_chaos_drive_yellow_node3_vertices
};

NJS_CNK_MODEL chaos_drive_yellow_node3_model = {
#include "assets/main/chaos_drive_yellow_node3_model.inc"
    chaos_drive_yellow_node3_model_fields_0((s32 *)&chaos_drive_yellow_node3_vertices, (s16 *)&chaos_drive_yellow_node3_polygons)
};

NJS_CNK_OBJECT chaos_drive_yellow_node3 = {
#include "assets/main/chaos_drive_yellow_node3.inc"
    chaos_drive_yellow_node3_fields_0(&chaos_drive_yellow_node3_model, NULL, &chaos_drive_yellow_node4)
};

s16 chaos_drive_yellow_node2_polygons[] = {
ASSET_chaos_drive_yellow_node2_polygons
};

ChaosDriveVertexList6 chaos_drive_yellow_node2_vertices = {
ASSET_chaos_drive_yellow_node2_vertices
};

NJS_CNK_MODEL chaos_drive_yellow_node2_model = {
#include "assets/main/chaos_drive_yellow_node2_model.inc"
    chaos_drive_yellow_node2_model_fields_0((s32 *)&chaos_drive_yellow_node2_vertices, (s16 *)&chaos_drive_yellow_node2_polygons)
};

NJS_CNK_OBJECT chaos_drive_yellow_node2 = {
#include "assets/main/chaos_drive_yellow_node2.inc"
    chaos_drive_yellow_node2_fields_0(&chaos_drive_yellow_node2_model, NULL, &chaos_drive_yellow_node3)
};

s16 chaos_drive_yellow_node1_polygons[] = {
ASSET_chaos_drive_yellow_node1_polygons
};

ChaosDriveVertexList6 chaos_drive_yellow_node1_vertices = {
ASSET_chaos_drive_yellow_node1_vertices
};

NJS_CNK_MODEL chaos_drive_yellow_node1_model = {
#include "assets/main/chaos_drive_yellow_node1_model.inc"
    chaos_drive_yellow_node1_model_fields_0((s32 *)&chaos_drive_yellow_node1_vertices, (s16 *)&chaos_drive_yellow_node1_polygons)
};

NJS_CNK_OBJECT chaos_drive_yellow_node1 = {
#include "assets/main/chaos_drive_yellow_node1.inc"
    chaos_drive_yellow_node1_fields_0(&chaos_drive_yellow_node1_model, NULL, &chaos_drive_yellow_node2)
};

s16 chaos_drive_yellow_root_polygons[] = {
ASSET_chaos_drive_yellow_root_polygons
};

ChaosDriveVertexList12 chaos_drive_yellow_root_vertices = {
ASSET_chaos_drive_yellow_root_vertices
};

NJS_CNK_MODEL chaos_drive_yellow_root_model = {
#include "assets/main/chaos_drive_yellow_root_model.inc"
    chaos_drive_yellow_root_model_fields_0((s32 *)&chaos_drive_yellow_root_vertices, (s16 *)&chaos_drive_yellow_root_polygons)
};

NJS_CNK_OBJECT chaos_drive_yellow_root = {
#include "assets/main/chaos_drive_yellow_root.inc"
    chaos_drive_yellow_root_fields_0(&chaos_drive_yellow_root_model, &chaos_drive_yellow_node1, NULL)
};

#endif
