#ifndef OBJECT_BIGBOGY_NUMERIC_HELPERS_H
#define OBJECT_BIGBOGY_NUMERIC_HELPERS_H
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/njctrl.h>
/* Dedicated 8-byte double and 4-byte float owners in the current readonly
 * symbol map. These declarations add no storage to the text owner. */
extern const f64 kingBoomBooOpaqueMaterialAlpha;
extern const f32 kingBoomBooMaterialClearComponent;
static_assert(sizeof(kingBoomBooOpaqueMaterialAlpha)==8);
static_assert(sizeof(kingBoomBooMaterialClearComponent)==4);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
/* Defining MAIN/ninja_ginja_draw.c uses unsigned mask/control operands. */
void gjSetRenderControlMask(u32 mask,u32 control);
void constant_material_set(f32,f32,f32,f32);
#endif
