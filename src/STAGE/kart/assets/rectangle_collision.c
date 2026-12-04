#include "assets/CartD/rectangle_collision.inc"

#include <include/STAGE/kart/cart_clock_voices.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO cart_rectangle_collision_collision_shapes[1] = {
ASSET_cart_rectangle_collision_collision_shapes
};

#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL cart_basic_geometry_ninja_materials[1];
extern Sint16 cart_rectangle_collision_model_mesh_sets_polygon_indices[76];
extern NJS_MESHSET_GC24 cart_rectangle_collision_model_mesh_sets[1];
extern NJS_POINT3 cart_basic_geometry_points[48];
extern NJS_VECTOR cart_basic_geometry_vectors[48];
extern NJS_MODEL cart_rectangle_collision_model;
extern NJS_OBJECT cart_rectangle_collision_object;

NJS_MATERIAL cart_basic_geometry_ninja_materials[1] = {
ASSET_cart_basic_geometry_ninja_materials
};

Sint16 cart_rectangle_collision_model_mesh_sets_polygon_indices[76] = {
ASSET_cart_rectangle_collision_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cart_rectangle_collision_model_mesh_sets[1] = {
#include "assets/CartD/cart_rectangle_collision_model_mesh_sets.inc"
    { cart_rectangle_collision_model_mesh_sets_fields_0(cart_rectangle_collision_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cart_basic_geometry_points[48] = {
ASSET_cart_basic_geometry_points
};

NJS_VECTOR cart_basic_geometry_vectors[48] = {
ASSET_cart_basic_geometry_vectors
};

NJS_MODEL cart_rectangle_collision_model = {
#include "assets/CartD/cart_rectangle_collision_model.inc"
    cart_rectangle_collision_model_fields_0(cart_basic_geometry_points, cart_basic_geometry_vectors, (NJS_MESHSET*)&cart_rectangle_collision_model_mesh_sets, cart_basic_geometry_ninja_materials)
};

NJS_OBJECT cart_rectangle_collision_object = {
#include "assets/CartD/cart_rectangle_collision_object.inc"
    cart_rectangle_collision_object_fields_0(&cart_rectangle_collision_model, NULL, NULL)
};

CartClockVoices cart_rectangle_collision_cart_clock_voices[6] = {
ASSET_cart_rectangle_collision_cart_clock_voices
};

char cart_rectangle_collision_cartgateserifu_name[15] = {
ASSET_cart_rectangle_collision_cartgateserifu_name
};
