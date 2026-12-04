#include <samt/core.h>
#include <stl/stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
typedef char AngleSizeAssert[(sizeof(Angle) == 4) ? 1 : -1];
typedef char GinjaObjectLayoutAssert[
    (offsetof(GJS_OBJECT, pos) == 8 &&
     offsetof(GJS_OBJECT, child) == 0x2C &&
     offsetof(GJS_OBJECT, sibling) == 0x30) ? 1 : -1];
typedef char TaskWorkLayoutAssert[
    (offsetof(task, twp) == 0x34 &&
     offsetof(taskwk, pos) == 0x14 &&
     offsetof(taskwk, ang) == 8 &&
     offsetof(taskwk, wtimer) == 6) ? 1 : -1];

extern GJS_OBJECT green_forest_ginja_model_hierarchy_geometry_object_3;
extern NJS_TEXLIST green_forest_texture_list_fb18_texture_lists;
void late_DrawModel(GJS_MODEL *);
