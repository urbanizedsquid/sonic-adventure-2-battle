#include "assets/Boss_GolemD/stage_effect_chu_polygon_streams.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char BombfireTextureName[9];
extern NJS_TEXNAME egg_golem_stage_effect_chunk_texture_list_names[1];
extern NJS_TEXLIST egg_golem_stage_effect_chunk_texture_list;
extern Sint16 egg_golem_stage_effect_chunk_model_polygon_list[116];

char BombfireTextureName[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME egg_golem_stage_effect_chunk_texture_list_names[1] = {
#include "assets/Boss_GolemD/egg_golem_stage_effect_chunk_texture_list_names.inc"
    { egg_golem_stage_effect_chunk_texture_list_names_fields_0(BombfireTextureName) },
};

NJS_TEXLIST egg_golem_stage_effect_chunk_texture_list = {
#include "assets/Boss_GolemD/egg_golem_stage_effect_chunk_texture_list.inc"
    egg_golem_stage_effect_chunk_texture_list_fields_0(egg_golem_stage_effect_chunk_texture_list_names)
};

Sint16 egg_golem_stage_effect_chunk_model_polygon_list[116] = {
ASSET_egg_golem_stage_effect_chunk_model_polygon_list
};

#include "assets/Boss_GolemD/blended_radius_draw.inc"

#include <include/boss/boss_golem/growth_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_CNK_MODEL egg_golem_stage_effect_chunk_model;
extern NJS_TEXLIST egg_golem_stage_effect_chunk_texture_list;
extern unsigned int egg_golem_stage_effect_chunk_model_word_data_1;
extern unsigned int egg_golem_stage_effect_chunk_model_word_data_2;
extern const float egg_golem_blended_radius_draw_parameters[];
extern unsigned int InterpolatePackedColors(unsigned int, unsigned int, float);
extern void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, unsigned int);
void BlendedRadiusChunkDraw(float size, float frame) {
    float scale;
    float original;
    original = egg_golem_stage_effect_chunk_model.r;
    egg_golem_stage_effect_chunk_model.r = egg_golem_blended_radius_draw_parameters[0] + size;
    scale = size / original;
    njSetTexture(&egg_golem_stage_effect_chunk_texture_list);
    njPushMatrixEx();
    njScale(0, scale, scale, scale);
    DrawChunkWithReplacedColors(&egg_golem_stage_effect_chunk_model, InterpolatePackedColors(egg_golem_stage_effect_chunk_model_word_data_1, egg_golem_stage_effect_chunk_model_word_data_2, frame));
    njPopMatrixEx();
    egg_golem_stage_effect_chunk_model.r = original;
}

const float egg_golem_blended_radius_draw_parameters[] = {
ASSET_egg_golem_blended_radius_draw_parameters
};

#include "assets/Boss_GolemD/stage_effect_chu.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
extern Sint16 egg_golem_stage_effect_chunk_model_polygon_list[116];
extern CnkNormalStream32 egg_golem_stage_effect_chunk_model_vertex_list;
extern NJS_CNK_MODEL egg_golem_stage_effect_chunk_model;

CnkNormalStream32 egg_golem_stage_effect_chunk_model_vertex_list = {
ASSET_egg_golem_stage_effect_chunk_model_vertex_list
};

NJS_CNK_MODEL egg_golem_stage_effect_chunk_model = {
#include "assets/Boss_GolemD/egg_golem_stage_effect_chunk_model.inc"
    egg_golem_stage_effect_chunk_model_fields_0((Sint32*)&egg_golem_stage_effect_chunk_model_vertex_list, egg_golem_stage_effect_chunk_model_polygon_list)
};

unsigned int egg_golem_stage_effect_chunk_model_word_data_1 =
ASSET_egg_golem_stage_effect_chunk_model_word_data_1
;
unsigned int egg_golem_stage_effect_chunk_model_word_data_2 =
ASSET_egg_golem_stage_effect_chunk_model_word_data_2
;
