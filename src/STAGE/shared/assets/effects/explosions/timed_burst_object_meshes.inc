#include "assets/stg05D/object_meshes.inc"

#include "OBJECT/chunk_normal_stream32.h"
#include "OBJECT/chunk_normal_stream110.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern Sint16 shared_object_meshes_signed_halfwords_1[277];
extern CnkNormalStream32 shared_object_meshes_vertex_commands_1;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_1;
extern Sint16 shared_object_meshes_signed_halfwords_2[829];
extern CnkNormalStream110 shared_object_meshes_vertex_commands_2;

Sint16 shared_object_meshes_signed_halfwords_1[277] = {
ASSET_shared_object_meshes_signed_halfwords_1
};

CnkNormalStream32 shared_object_meshes_vertex_commands_1 = {
ASSET_shared_object_meshes_vertex_commands_1
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_1 = {
#include "assets/Boss_GolemD/shared_object_meshes_chunk_model_1.inc"
    shared_object_meshes_chunk_model_1_fields_0((Sint32*)&shared_object_meshes_vertex_commands_1, shared_object_meshes_signed_halfwords_1)
};

Sint16 shared_object_meshes_signed_halfwords_2[829] = {
ASSET_shared_object_meshes_signed_halfwords_2
};

CnkNormalStream110 shared_object_meshes_vertex_commands_2 = {
ASSET_shared_object_meshes_vertex_commands_2
};

#undef CNK_COLOR32
