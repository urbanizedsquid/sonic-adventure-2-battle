#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_OBJECT shared_path_bomber_sibling_link_sibling_chunk_object;

NJS_CNK_OBJECT shared_path_bomber_sibling_link_chunk_objects = {
#include "assets/stg32D/shared_path_bomber_sibling_link_chunk_objects.inc"
    shared_path_bomber_sibling_link_chunk_objects_fields_0(0, 0, &shared_path_bomber_sibling_link_sibling_chunk_object)
};
