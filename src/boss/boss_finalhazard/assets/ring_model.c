#include "assets/Boss_Last2D/ring_model.inc"

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[32];
    Uint32 end;
} RingModelVertexStream;
size_assert(RingModelVertexStream, 780);

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_COMMAND_ALIGN 0

/* Original Boss_Last2D .data0x478D8: polygons */
Sint16 boss_last2_ring_model_model_polygons[80] = {
ASSET_boss_last2_ring_model_model_polygons
};

/* Original Boss_Last2D .data0x47978: vertices */
RingModelVertexStream boss_last2_ring_model_model_vertices = {
ASSET_boss_last2_ring_model_model_vertices
};

/* Original Boss_Last2D .data0x47C84: model */
NJS_CNK_MODEL boss_last2_ring_model_model = {
#include "assets/Boss_Last2D/boss_last2_ring_model_model.inc"
    boss_last2_ring_model_model_fields_0((Sint32 *)&boss_last2_ring_model_model_vertices, boss_last2_ring_model_model_polygons)
};

/* Original Boss_Last2D .data0x47C9C: objects */
NJS_CNK_OBJECT boss_last2_ring_model_object = {
#include "assets/Boss_Last2D/boss_last2_ring_model_object.inc"
    boss_last2_ring_model_object_fields_0(&boss_last2_ring_model_model, NULL, NULL)
};

char boss_last2_ring_model_task_name_ringmodelexec_name[14] = "RingModelExec";
