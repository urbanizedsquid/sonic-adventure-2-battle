#ifndef COMMON_STAGE_LOADED_RENDER_H
#define COMMON_STAGE_LOADED_RENDER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

#include <common/stage_resource_types.h>
#define STAGE_RENDER_ENABLED (stage_resource_state.renderEnabled)
/* Only the first pointer is consumed; Original symbol extents remain intact. */
extern StageRenderFile *gStageLoadedFiles;
void line_draw_points(const NJS_POINT3 *,const NJS_POINT3 *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void DrawStageReferenceGridAndLoadedFiles(task *);
size_assert(StageRenderFile,0x1C);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_OBJECT,0x38);
size_assert(ChunkMaterialAnimationGC,0x24);
static_assert(OFFSET_OF(StageRenderFile,type)==8);
static_assert(OFFSET_OF(StageRenderFile,content)==0xC);
static_assert(OFFSET_OF(StageRenderFile,data)==0x10);
static_assert(OFFSET_OF(StageRenderFile,textures)==0x14);
static_assert(OFFSET_OF(NJS_CNK_OBJECT,model)==4);
static_assert(OFFSET_OF(task,twp)==0x34);
static_assert(OFFSET_OF(taskwk,pos)==0x14);
static_assert(OFFSET_OF(taskwk,ang)==8);
static_assert(OFFSET_OF(taskwk,scl)==0x20);
static_assert(OFFSET_OF(Sa2GameState,stageFrameCount)==0x7C);
#endif
