#ifndef COMMON_GOLEM_CHILD_SPAWNER_H
#define COMMON_GOLEM_CHILD_SPAWNER_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

void GolemChildTaskMain(task *);
void GolemChildInitialize(task *);
extern NJS_VECTOR shared_golem_child_transforms_vectors[9];
extern Angle shared_golem_child_angle_records[9];
extern NJS_TEXLIST bounded_golem_child_texture_list;
extern task *bounded_golem_child_task_pointer;
s32 njReleaseTextureList(NJS_TEXLIST *);

#define DEFINE_GOLEM_CHILD_SPAWNER() \
    void CreateGolemChildren(task* parent) \
    { \
        int count,i; \
        task* child; \
        if (parent) { \
            if (parent->twp->smode == 0) count=3; \
            else if (parent->twp->smode == 1) count=6; \
            else if (parent->twp->smode == 2) count=9; \
            else if (parent->twp->smode == 3) count=3; \
            else return; \
            for (i=0;i<count;i++) { \
                child=CreateChildTask(2, GolemChildTaskMain, parent); \
                if (child) { \
                    child->twp->smode=(signed char)i; \
                    child->twp->scl=shared_golem_child_transforms_vectors[i]; \
                    child->twp->ang.z=shared_golem_child_angle_records[i]; \
                    GolemChildInitialize(child); \
                } \
            } \
        } \
    } \
 \
    void AkahigeTextureDestroy(task *tp) \
    { \
        njReleaseTextureList(&bounded_golem_child_texture_list); \
        bounded_golem_child_task_pointer=NULL; \
    } \
 \
    void BoundedGolemChildTextureTaskExec(task *tp) {}

#endif
