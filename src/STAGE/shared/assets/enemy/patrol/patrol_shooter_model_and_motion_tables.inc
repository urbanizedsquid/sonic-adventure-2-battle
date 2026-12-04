#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_1_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_2_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_3_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_4_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_5_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_6_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_7_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_8_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_9_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_10_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_11_model;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_model_12;
extern NJS_CNK_MODEL crazy_gadget_variant_models_chunk_object_model;
extern NJS_CNK_MODEL crazy_gadget_variant_models_chunk_model_2;

extern NJS_MOTION crazy_gadget_flying_enemy_motion_motions;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_10;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_9;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_1;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_12;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_11;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_3;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_2;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_5;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_4;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_6;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_7;
extern NJS_MOTION crazy_gadget_vertex_resources_motion_8;

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
    &crazy_gadget_chunk_models_chunk_object_1_model, &crazy_gadget_chunk_models_chunk_object_2_model, &crazy_gadget_chunk_models_chunk_object_3_model, &crazy_gadget_chunk_models_chunk_object_4_model,
    &crazy_gadget_chunk_models_chunk_object_5_model, &crazy_gadget_chunk_models_chunk_object_6_model, &crazy_gadget_chunk_models_chunk_object_7_model, &crazy_gadget_chunk_models_chunk_object_8_model,
    &crazy_gadget_chunk_models_chunk_object_9_model, &crazy_gadget_chunk_models_chunk_object_2_model, &crazy_gadget_chunk_models_chunk_object_10_model, &crazy_gadget_chunk_models_chunk_object_11_model,
    &crazy_gadget_chunk_models_chunk_model_12, &crazy_gadget_variant_models_chunk_object_model, &crazy_gadget_variant_models_chunk_model_2, NULL,
};

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
    { &crazy_gadget_flying_enemy_motion_motions, 4, 3, 1.0f, 0.150000006f },
    { &crazy_gadget_vertex_resources_motion_10, 10, 1, 0.125f, 0.170000002f },
    { &crazy_gadget_vertex_resources_motion_10, 4, 3, 0.125f, 0.170000002f },
    { &crazy_gadget_vertex_resources_motion_9, 3, 3, 0.125f, 0.100000001f },
    { &crazy_gadget_vertex_resources_motion_9, 10, 4, 0.125f, 0.100000001f },
    { &crazy_gadget_vertex_resources_motion_1, 4, 3, 1.0f, 0.150000006f },
    { &crazy_gadget_vertex_resources_motion_12, 3, 6, 0.125f, 0.0799999982f },
    { &crazy_gadget_vertex_resources_motion_11, 4, 6, 0.125f, 0.159999996f },
    { &crazy_gadget_vertex_resources_motion_3, 3, 8, 0.125f, 0.0799999982f },
    { &crazy_gadget_vertex_resources_motion_3, 10, 9, 0.125f, 0.159999996f },
    { &crazy_gadget_vertex_resources_motion_2, 4, 8, 1.0f, 0.159999996f },
    { &crazy_gadget_vertex_resources_motion_5, 4, 12, 0.125f, 0.0799999982f },
    { &crazy_gadget_vertex_resources_motion_4, 10, 12, 1.0f, 0.0799999982f },
    { &crazy_gadget_vertex_resources_motion_4, 4, 15, 1.0f, 0.150000006f },
    { &crazy_gadget_vertex_resources_motion_6, 4, 15, 0.5f, 0.200000003f },
    { &crazy_gadget_vertex_resources_motion_7, 3, 15, 0.125f, 0.0799999982f },
    { &crazy_gadget_vertex_resources_motion_8, 3, 16, 0.125f, 0.159999996f },
};
