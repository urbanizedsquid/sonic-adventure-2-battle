#ifndef OBJECT_STG00_TASK_RESOURCES_H
#define OBJECT_STG00_TASK_RESOURCES_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

/* These retained owners contain task pointers. 2CA8 has an eight-byte symbol
 * extent; only its first pointer word is consumed here. No storage is defined. */
extern task *BeetonTextureManager;
extern task *BataTextureManager;
extern task *basic_test_ghost_texture_runtime_task;
extern NJS_TEXLIST BeetonTextures;
extern NJS_TEXLIST BataTextures;
extern NJS_TEXLIST basic_test_scene_resources_texture_list_1;
extern NJS_TEXLIST basic_test_scene_resources_texture_list_2;
extern NJS_TEXLIST basic_test_scene_resources_texture_list_3;
void BeetonReleaseTextures(task *);
void BeetonTextureTask(task *);
void BataReleaseTextures(task *);
void GhostTextureDestructor(task *);

typedef char Stg00TaskSize[sizeof(task)==0x50?1:-1];
typedef char Stg00TaskDisplay[offsetof(task,disp)==0x14?1:-1];
typedef char Stg00TaskDestroy[offsetof(task,dest)==0x18?1:-1];
typedef char Stg00TaskAux[offsetof(task,awp)==0x40?1:-1];
typedef char Stg00TaskPointer[sizeof(task*)==4?1:-1];
typedef char Stg00TextureList[sizeof(NJS_TEXLIST)==8?1:-1];
typedef char Stg00TextureNames[offsetof(NJS_TEXLIST,textures)==0?1:-1];
typedef char Stg00TextureCount[offsetof(NJS_TEXLIST,nbTexture)==4?1:-1];
#endif
