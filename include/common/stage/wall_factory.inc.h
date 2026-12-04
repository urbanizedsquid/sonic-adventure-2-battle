#include <common/contact_capture_types.h>

extern TextureList WALL_TEXTURES;
extern GJS_OBJECT WALL_OBJECT;
#ifdef WALL_COLLISION_ARRAY
extern CollisionInfo WALL_COLLISION[1];
#define WALL_COLLISION_ADDRESS WALL_COLLISION
#else
extern CollisionInfo WALL_COLLISION;
#define WALL_COLLISION_ADDRESS (&WALL_COLLISION)
#endif

s32 InitCollisionModel(task *tp, TextureList *textures, GJS_MODEL *model,
                       CollisionInfo *info, s32 count, s32 flags);

void WallFactory(task *tp)
{
    InitCollisionModel(tp, &WALL_TEXTURES, WALL_OBJECT.model, WALL_COLLISION_ADDRESS, 1, 4);
}

#undef WALL_COLLISION_ADDRESS
