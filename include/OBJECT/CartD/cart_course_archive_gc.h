#ifndef OBJECT_CARTD_CART_COURSE_ARCHIVE_GC_H
#define OBJECT_CARTD_CART_COURSE_ARCHIVE_GC_H

#include <samt/core.h>

typedef union CartArchiveReference {
    u32 offset;
    void *address;
} CartArchiveReference;

typedef struct CartCourseArchive {
    CartArchiveReference configuration;
    CartArchiveReference placement;
    u32 placementBytes;
    CartArchiveReference pieces;
    u32 pieceBytes;
    CartArchiveReference kart;
} CartCourseArchive;

size_assert(CartCourseArchive, 24);
extern CartCourseArchive *cart_cart_stage_startup_cart_course_archive_pointer;

#endif
