#include "assets/stg30D/golem_child_attachment_models.inc"

#include <OBJECT/golem_child_geometry.h>
#include "OBJECT/chunk_geometry.h"
extern Sint16 final_rush_golem_child_halfwords[];
extern NJS_CNK_OBJECT final_rush_golem_child_chunk_object_01_child;
size_assert(CnkStripUVIndex, 6);
#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

struct GolemChildAttachmentMesh1NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} final_rush_golem_child_attachment_models_vertices_01 = {
ASSET_final_rush_golem_child_attachment_models_vertices_01
};

NJS_CNK_MODEL final_rush_golem_child_attachment_models_model_01 = {
#include "assets/stg30D/final_rush_golem_child_attachment_models_model_01.inc"
    final_rush_golem_child_attachment_models_model_01_fields_0((Sint32 *)&final_rush_golem_child_attachment_models_vertices_01, final_rush_golem_child_halfwords)
};

NJS_CNK_OBJECT golem_child_chunk_object_01 = {
#include "assets/stg30D/golem_child_chunk_object_01.inc"
    golem_child_chunk_object_01_fields_0(&final_rush_golem_child_attachment_models_model_01, &final_rush_golem_child_chunk_object_01_child, NULL)
};

struct GolemChildAttachmentMeshUvStrips9 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_2;
    } strips_4;
    Uint16 end;
} final_rush_golem_child_attachment_models_polygons = {
ASSET_final_rush_golem_child_attachment_models_polygons
};

struct GolemChildAttachmentMeshNormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} final_rush_golem_child_attachment_models_vertices_02 = {
ASSET_final_rush_golem_child_attachment_models_vertices_02
};

NJS_CNK_MODEL final_rush_golem_child_attachment_models_model = {
#include "assets/stg30D/final_rush_golem_child_attachment_models_model.inc"
    final_rush_golem_child_attachment_models_model_fields_0((Sint32 *)&final_rush_golem_child_attachment_models_vertices_02, (Sint16 *)&final_rush_golem_child_attachment_models_polygons)
};

NJS_CNK_OBJECT final_rush_golem_child_attachment_models_object = {
#include "assets/stg30D/final_rush_golem_child_attachment_models_object.inc"
    final_rush_golem_child_attachment_models_object_fields_0(&final_rush_golem_child_attachment_models_model, NULL, NULL)
};
