#include "assets/ChaoMain/ef_water_ripple_model.inc"

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} WaterRippleVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    WaterRippleVertex vertices[48];
    Uint32 end;
} WaterRippleVertexList;

size_assert(WaterRippleVertex, 24);
size_assert(WaterRippleVertexList, 0x48C);
char ef_water_ripple_model_watercolumn01_text[] = {
ASSET_ef_water_ripple_model_watercolumn01_text
};

NJS_TEXNAME alRippleTextureNames[1] = {
#include "assets/ChaoMain/alRippleTextureNames.inc"
    { alRippleTextureNames_fields_0(ef_water_ripple_model_watercolumn01_text) },
};
NJS_TEXLIST alRippleTextureList = {
#include "assets/ChaoMain/alRippleTextureList.inc"
    alRippleTextureList_fields_0(alRippleTextureNames)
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
            ChunkTexVertex vertices[34];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[34];
        } strip1;
    } strips0;
    Uint16 end;
} al_water_ripple_root_polygons = {
ASSET_al_water_ripple_root_polygons
};

WaterRippleVertexList water_ripple_vertex_list = {
ASSET_water_ripple_vertex_list
};

NJS_CNK_MODEL al_water_ripple_root_model = {
#include "assets/ChaoMain/al_water_ripple_root_model.inc"
    al_water_ripple_root_model_fields_0((Sint32 *)&water_ripple_vertex_list, (Sint16 *)&al_water_ripple_root_polygons)
};

NJS_CNK_OBJECT al_water_ripple_root = {
#include "assets/ChaoMain/al_water_ripple_root.inc"
    al_water_ripple_root_fields_0(&al_water_ripple_root_model)
};

char ef_water_ripple_model_objectwaterripple_text[] = {
ASSET_ef_water_ripple_model_objectwaterripple_text
};
