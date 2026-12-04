#ifndef STAGE_STG32_GOLEM_CHILD_CHUNK_H
#define STAGE_STG32_GOLEM_CHILD_CHUNK_H

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint16 vertex;
    NJS_TEX uv;
} CnkStripUVIndex;
size_assert(CnkStripUVIndex, 6);

#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

/* The model tables take the original packed polygon and vertex stream addresses. */
extern struct F61UvPolygonsUvStrips56 meteor_herd_golem_child_first_chunk_polygon_commands;
extern struct MeteorHerdCompositeEnemyMesh1UvStrips9 meteor_herd_composite_enemy_models_polygons;
extern struct MeteorHerdCompositeEnemyMesh1NormalVertices11 meteor_herd_composite_enemy_models_vertices;

#endif
