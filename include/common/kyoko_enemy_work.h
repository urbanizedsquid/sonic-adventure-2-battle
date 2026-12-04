#ifndef COMMON_FAMILY_F013_H
#define COMMON_FAMILY_F013_H

#include <common/kyoko_enemy_runtime.h>

#ifdef F013_NATIVE_MATERIAL_ANIMATION
#include <include/MAIN/chunk_texture_animation.h>
#else
extern void AnimateChunkMaterial(NJS_CNK_MODEL *, void *, u32);
#endif

#ifdef F013_NATIVE_MATERIAL_ANIMATION
extern ChunkMaterialAnimationGC kyoko_enemy_bytes;
#define F013_MATERIAL_ANIMATION (&kyoko_enemy_bytes)
#elif defined(F013_OWNS_UV_CHANGE)
#define F013_MATERIAL_ANIMATION (&kyoko_enemy_bytes)
#else
extern u8 kyoko_enemy_bytes[];
#define F013_MATERIAL_ANIMATION kyoko_enemy_bytes
#endif

#endif
