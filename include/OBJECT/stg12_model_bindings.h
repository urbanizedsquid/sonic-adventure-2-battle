#ifndef STG12_MODEL_BINDINGS_H
#define STG12_MODEL_BINDINGS_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>
/* Sixteen-byte loaded-model binding. Texture and cached model pointers are
 * consumed by the selected renderers. The intervening runtime word retains
 * its existing opaque pointer representation; its deeper role is unknown. */
typedef struct ModelInfo {
    u32 flags;
    NJS_TEXLIST *texture;
    void *opaquePointerBeforeModel;
    GJS_MODEL *model;
} ModelInfo;
typedef char stg12_model_binding_size[sizeof(ModelInfo)==16?1:-1];
typedef char stg12_model_binding_texture[offsetof(ModelInfo,texture)==4?1:-1];
typedef char stg12_model_binding_model[offsetof(ModelInfo,model)==12?1:-1];
#endif
