#include "assets/stg58D/bubble_gc_ripple_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;

size_assert(CnkNormalStream48, 1164);

extern Sint16 irongate_2p_bubble_effects_halfwords[218];

CnkNormalStream48 shared_bubble_gc_ripple_model_vertex_commands = {
ASSET_shared_bubble_gc_ripple_model_vertex_commands
};

NJS_CNK_MODEL shared_bubble_gc_ripple_model_chunk_models = {
#include "assets/stg58D/shared_bubble_gc_ripple_model_chunk_models.inc"
    shared_bubble_gc_ripple_model_chunk_models_fields_0((Sint32*)&shared_bubble_gc_ripple_model_vertex_commands, irongate_2p_bubble_effects_halfwords)
};

NJS_CNK_OBJECT BubbleGCRippleObject = {
#include "assets/stg58D/BubbleGCRippleObject.inc"
    BubbleGCRippleObject_fields_0(&shared_bubble_gc_ripple_model_chunk_models, NULL, NULL)
};
