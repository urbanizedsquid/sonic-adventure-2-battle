/** The Aquatic Mine skull placement that has display without its own collision registration. */
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <set.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST MovableObjectTextures;
extern GJS_MODEL aquatic_mine_sikake_movable_object_resources_geometry_model;

int InitializeContactModel(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, CCL_INFO *collision,
                           int collisionCount, int options);

void ObjectNocolskull(task *tp)
{
    if (!CheckRangeOut(tp))
        InitializeContactModel(tp, &MovableObjectTextures, &aquatic_mine_sikake_movable_object_resources_geometry_model, NULL, 0, 4);
}
