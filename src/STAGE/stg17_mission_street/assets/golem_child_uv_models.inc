#include "assets/stg17D/golem_child_uv_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} CnkNormalVertexList67;
size_assert(CnkNormalVertexList67, 1620);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

extern Sint16 mission_street_golem_child_uv_models_chunk_object_1_model_polygon_list[702];
extern CnkNormalVertexList67 mission_street_golem_child_uv_models_chunk_object_1_model_vertex_list;
extern NJS_CNK_MODEL mission_street_golem_child_uv_models_chunk_object_1_model;
extern NJS_CNK_OBJECT mission_street_golem_child_uv_models_chunk_object_1;

typedef struct {
    Sint16 strip_count;
    Sint16 frame_count;
    Sint16 polygon_offset;
    Sint16 vertex_count;
    NJS_TEX keys[14];
} GolemChildUVProgram;
size_assert(GolemChildUVProgram, 0x40);

GolemChildUVProgram mission_street_golem_child_uv_models_golem_child_uvprogram_records = {
ASSET_mission_street_golem_child_uv_models_golem_child_uvprogram_records
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/stg17D/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (Sint16 *)&mission_street_golem_child_uv_models_golem_child_uvprogram_records, NULL, NULL, NULL)
};

/* Original stg17D .data0xED4BC: polygons */
Sint16 mission_street_golem_child_uv_models_chunk_object_1_model_polygon_list[702] = {
ASSET_mission_street_golem_child_uv_models_chunk_object_1_model_polygon_list
};

CnkNormalVertexList67 mission_street_golem_child_uv_models_chunk_object_1_model_vertex_list = {
ASSET_mission_street_golem_child_uv_models_chunk_object_1_model_vertex_list
};

NJS_CNK_MODEL mission_street_golem_child_uv_models_chunk_object_1_model = {
#include "assets/stg17D/mission_street_golem_child_uv_models_chunk_object_1_model.inc"
    mission_street_golem_child_uv_models_chunk_object_1_model_fields_0((Sint32*)&mission_street_golem_child_uv_models_chunk_object_1_model_vertex_list, mission_street_golem_child_uv_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_golem_child_uv_models_chunk_object_1 = {
#include "assets/stg17D/mission_street_golem_child_uv_models_chunk_object_1.inc"
    mission_street_golem_child_uv_models_chunk_object_1_fields_0(&mission_street_golem_child_uv_models_chunk_object_1_model, 0, 0)
};

#include <OBJECT/golem_child_geometry.h>

#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

struct GolemChildUvNode2UvStrips9 {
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
} mission_street_golem_child_uv_models_chunk_object_2_model_polygon_list = {
ASSET_mission_street_golem_child_uv_models_chunk_object_2_model_polygon_list
};

struct GolemChildUvNode2NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} mission_street_golem_child_uv_models_chunk_object_2_model_vertices = {
ASSET_mission_street_golem_child_uv_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL mission_street_golem_child_uv_models_chunk_object_2_model = {
#include "assets/stg17D/mission_street_golem_child_uv_models_chunk_object_2_model.inc"
    mission_street_golem_child_uv_models_chunk_object_2_model_fields_0((Sint32 *)&mission_street_golem_child_uv_models_chunk_object_2_model_vertices, (Sint16 *)&mission_street_golem_child_uv_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_golem_child_uv_models_chunk_object_2 = {
#include "assets/stg17D/mission_street_golem_child_uv_models_chunk_object_2.inc"
    mission_street_golem_child_uv_models_chunk_object_2_fields_0(&mission_street_golem_child_uv_models_chunk_object_2_model, NULL, &mission_street_golem_child_uv_models_chunk_object_1)
};

size_assert(struct GolemChildUvNode2UvStrips9, 0xF0);
size_assert(struct GolemChildUvNode2NormalVertices11, 0x114);

#include "assets/stg17D/golem_child_sibling_m.inc"

#include "src/OBJECT/shared/assets/enemy/golem_child/golem_child_first_mesh_polygons.inc"

size_assert(CnkNormalStream9, 228);

extern NJS_CNK_OBJECT mission_street_golem_child_uv_models_chunk_object_2;

CnkNormalStream9 mission_street_golem_child_sibling_model_vertex_list = {
ASSET_mission_street_golem_child_sibling_model_vertex_list
};

NJS_CNK_MODEL mission_street_golem_child_sibling_model_chunk_object_model = {
#include "assets/stg17D/mission_street_golem_child_sibling_model_chunk_object_model.inc"
    mission_street_golem_child_sibling_model_chunk_object_model_fields_0((Sint32*)&mission_street_golem_child_sibling_model_vertex_list, cannonscoreeggman_golem_child_halfwords)
};

NJS_CNK_OBJECT mission_street_golem_child_sibling_model_chunk_object = {
#include "assets/stg17D/mission_street_golem_child_sibling_model_chunk_object.inc"
    mission_street_golem_child_sibling_model_chunk_object_fields_0(&mission_street_golem_child_sibling_model_chunk_object_model, NULL, &mission_street_golem_child_uv_models_chunk_object_2)
};
