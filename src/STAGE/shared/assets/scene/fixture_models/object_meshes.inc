#include "assets/stg06D/object_meshes_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char shared_object_meshes_sikake_17_64_texture_name[13];
extern NJS_TEXNAME shared_object_meshes_texture_names_copy[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 shared_object_meshes_points_copy[152];
extern NJS_VECTOR shared_object_meshes_vectors_copy[152];
extern NJS_TEX shared_object_meshes_texcoords_copy[272];
extern GJS_ARRAY shared_object_meshes_vertex_arrays_copy[4];
extern GJS_MATERIAL shared_object_meshes_ginja_materials_copy[10];

#ifndef SIKAKE_TEXTURE_ALIGNMENT
#define SIKAKE_TEXTURE_ALIGNMENT 4
#endif
char shared_object_meshes_sikake_17_64_texture_name[13] __attribute__((aligned(SIKAKE_TEXTURE_ALIGNMENT))) = "sikake_17_64";

NJS_TEXNAME shared_object_meshes_texture_names_copy[1] = { { shared_object_meshes_sikake_17_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST FragmentCollapseTextures = { shared_object_meshes_texture_names_copy, 1 };

NJS_POINT3 shared_object_meshes_points_copy[152] = {
ASSET_shared_object_meshes_points_copy
};

NJS_VECTOR shared_object_meshes_vectors_copy[152] = {
ASSET_shared_object_meshes_vectors_copy
};

NJS_TEX shared_object_meshes_texcoords_copy[272] = {
ASSET_shared_object_meshes_texcoords_copy
};

GJS_ARRAY shared_object_meshes_vertex_arrays_copy[4] = {
#include "assets/stg12D/shared_object_meshes_vertex_arrays_copy.inc"
    { shared_object_meshes_vertex_arrays_copy_fields_0(shared_object_meshes_points_copy) },
    { shared_object_meshes_vertex_arrays_copy_fields_1(shared_object_meshes_vectors_copy) },
    { shared_object_meshes_vertex_arrays_copy_fields_2(shared_object_meshes_texcoords_copy) },
    { shared_object_meshes_vertex_arrays_copy_fields_3(NULL) },
};

GJS_MATERIAL shared_object_meshes_ginja_materials_copy[10] = {
ASSET_shared_object_meshes_ginja_materials_copy
};
