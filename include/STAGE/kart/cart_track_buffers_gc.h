#ifndef CART_TRACK_BUFFERS_GC_H
#define CART_TRACK_BUFFERS_GC_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
/* fn74AC transforms four actual X/Z pairs per section; NJS_POINT2.y stores
 * the course plane's Z coordinate. No third coordinate or overlay is added. */
extern NJS_POINT2 cart_track_storage_points[2048][4];
extern int cart_gate_course_piece_indices[2048];
typedef char cart_track_pair8[(sizeof(NJS_POINT2)==8)?1:-1];
typedef char cart_track_section32[(sizeof(cart_track_storage_points[0])==32)?1:-1];
typedef char cart_track_lookup_word4[(sizeof(int)==4)?1:-1];
#endif
