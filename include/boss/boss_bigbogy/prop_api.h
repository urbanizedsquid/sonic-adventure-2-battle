#ifndef OBJECT_BIGBOGY_PROP_API_H
#define OBJECT_BIGBOGY_PROP_API_H
#include <samt/core.h>
#include <samt/sonic/task.h>

/* Both prop callers pass an engine task; 10B50 stores through task.awp. */
void SetBogySandglassMode(task *, int);
void ThrowBogySandglass(task *, int);
int AngleDelta(int, int);
void GolemPolarPosition(int, f32, f32 *, f32 *);

#endif
