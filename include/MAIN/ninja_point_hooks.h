#ifndef MAIN_NINJA_POINT_HOOKS_H
#define MAIN_NINJA_POINT_HOOKS_H
/* Observed caller inputs for empty default-driver hooks.
 * The point stays opaque because the provider never dereferences it. */
void njPointDriverBegin(int mode, unsigned int color, int flags);
void njPointDriverEnd(void);
void njPointDriverDraw(const void *point, int count, float size_x, float size_y);
#endif
