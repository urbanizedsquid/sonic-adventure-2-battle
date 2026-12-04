#include "assets/stg14D/linked_chunk_models.inc"

#include <OBJECT/path_bomber_geometry.h>
#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20, 492);

size_assert(CnkNormalStream26, 636);

extern Sint16 radical_highway_linked_chunk_models_chunk_object_1_model_polygon_list[];
extern NJS_CNK_OBJECT radical_highway_path_bomber_linked_models_chunk_object_2;

CnkNormalStream26 radical_highway_linked_chunk_models_vertex_list_1 = {
ASSET_radical_highway_linked_chunk_models_vertex_list_1
};

NJS_CNK_MODEL radical_highway_linked_chunk_models_chunk_object_1_model = {
#include "assets/stg14D/radical_highway_linked_chunk_models_chunk_object_1_model.inc"
    radical_highway_linked_chunk_models_chunk_object_1_model_fields_0((Sint32 *)&radical_highway_linked_chunk_models_vertex_list_1, radical_highway_linked_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_linked_chunk_models_chunk_object_1 = {
#include "assets/stg14D/radical_highway_linked_chunk_models_chunk_object_1.inc"
    radical_highway_linked_chunk_models_chunk_object_1_fields_0(&radical_highway_linked_chunk_models_chunk_object_1_model, &radical_highway_path_bomber_linked_models_chunk_object_2)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 radical_highway_linked_chunk_models_chunk_object_2_model_polygon_list[166] = {
ASSET_radical_highway_linked_chunk_models_chunk_object_2_model_polygon_list
};

CnkNormalStream20 radical_highway_linked_chunk_models_vertex_list_2 = {
ASSET_radical_highway_linked_chunk_models_vertex_list_2
};

NJS_CNK_MODEL radical_highway_linked_chunk_models_chunk_object_2_model = {
#include "assets/stg14D/radical_highway_linked_chunk_models_chunk_object_2_model.inc"
    radical_highway_linked_chunk_models_chunk_object_2_model_fields_0((Sint32 *)&radical_highway_linked_chunk_models_vertex_list_2, radical_highway_linked_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_linked_chunk_models_chunk_object_2 = {
#include "assets/stg14D/radical_highway_linked_chunk_models_chunk_object_2.inc"
    radical_highway_linked_chunk_models_chunk_object_2_fields_0(&radical_highway_linked_chunk_models_chunk_object_2_model, &radical_highway_linked_chunk_models_chunk_object_1)
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip11;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip12;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip13;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip14;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip15;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip16;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip17;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip18;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip19;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip20;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip21;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip22;
    } strips0;
    Uint16 end;
} radical_highway_linked_chunk_models_chunk_object_3_model_polygon_list = {
ASSET_radical_highway_linked_chunk_models_chunk_object_3_model_polygon_list
};

CnkNormalStream26 radical_highway_linked_chunk_models_vertex_list_3 = {
ASSET_radical_highway_linked_chunk_models_vertex_list_3
};

NJS_CNK_MODEL radical_highway_linked_chunk_models_chunk_object_3_model = {
#include "assets/stg14D/radical_highway_linked_chunk_models_chunk_object_3_model.inc"
    radical_highway_linked_chunk_models_chunk_object_3_model_fields_0((Sint32 *)&radical_highway_linked_chunk_models_vertex_list_3, (Sint16 *)&radical_highway_linked_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_linked_chunk_models_chunk_object_3 = {
#include "assets/stg14D/radical_highway_linked_chunk_models_chunk_object_3.inc"
    radical_highway_linked_chunk_models_chunk_object_3_fields_0(&radical_highway_linked_chunk_models_chunk_object_3_model, &radical_highway_linked_chunk_models_chunk_object_2)
};
