#ifndef COMMON_ROTATING_PROP_DISPLAY_H
#define COMMON_ROTATING_PROP_DISPLAY_H

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

void late_DrawModel(GJS_MODEL *model);

#define ROTATING_PROP_DISPLAY(Display, Textures, Root)                                 \
    void Display(task *tp)                                                            \
    {                                                                                 \
        taskwk *work = tp->twp;                                                        \
        GJS_OBJECT *object;                                                           \
                                                                                      \
        njSetTexture(&(Textures));                                                    \
        object = &(Root);                                                              \
        njPushMatrix(NULL);                                                            \
        njTranslateV(NULL, &work->pos);                                                \
        njRotateY(NULL, work->ang.y);                                                  \
        late_DrawModel(object->model);                                                \
        object = object->child;                                                       \
        njTranslateV(NULL, &object->pos);                                              \
        njRotateX(NULL, work->wtimer);                                                 \
        late_DrawModel(object->model);                                                \
        njPopMatrix(1);                                                                \
    }

#endif
