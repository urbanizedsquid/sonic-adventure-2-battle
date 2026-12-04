#ifndef ADVERTISE_MENU_IMAGE_API_H
#define ADVERTISE_MENU_IMAGE_API_H
#include <types.h>
/* advertiseD_37.c defines this nominal tag as three floats x,y,z.
 * Preserve its actual public pointer type at the legacy draw boundary. */
struct Vector;
void AdvertiseDrawMessage(int,struct Vector *,f32);
#endif
