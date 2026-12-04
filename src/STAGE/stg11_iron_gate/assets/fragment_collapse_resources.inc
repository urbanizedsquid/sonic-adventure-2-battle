#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <common/iron_container_records.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST iron_gate_render_objects_texture_list_1;
extern NJS_TEXLIST iron_gate_render_objects_texture_list_2;
extern NJS_TEXLIST iron_gate_render_objects_texture_list_3;

extern NJS_CNK_MODEL iron_gate_render_objects_chunk_model_1;
extern NJS_CNK_MODEL iron_gate_render_objects_chunk_model_2;
extern NJS_CNK_MODEL iron_gate_render_objects_chunk_model_3;

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST iron_gate_render_objects_texture_list_1;
extern NJS_TEXLIST iron_gate_render_objects_texture_list_2;
extern NJS_TEXLIST iron_gate_render_objects_texture_list_3;

NJS_TEXLIST *iron_gate_iron_container_resources_92_a38_texture_list_table[5] = { &FragmentCollapseTextures, &iron_gate_render_objects_texture_list_1, &iron_gate_render_objects_texture_list_2, &iron_gate_render_objects_texture_list_3, NULL };

IronFragmentSpec fragmentCollapseSpecs[3] = {
    { &iron_gate_render_objects_texture_list_1, &iron_gate_render_objects_chunk_model_1, 16 },
    { &iron_gate_render_objects_texture_list_2, &iron_gate_render_objects_chunk_model_2, 4 },
    { &iron_gate_render_objects_texture_list_3, &iron_gate_render_objects_chunk_model_3, 4 },
};

IronRenderInfo fragmentCollapseVisuals[4] = {
    { 1, &FragmentCollapseTextures, 0, NULL },
    { 0, &iron_gate_render_objects_texture_list_1, 0, NULL },
    { 0, &iron_gate_render_objects_texture_list_2, 0, NULL },
    { 0, &iron_gate_render_objects_texture_list_3, 0, NULL },
};
