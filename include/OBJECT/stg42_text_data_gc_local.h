/* Original GC glyph and text records, shared by storage and its actual users. */
#ifndef STG42_TEXT_DATA_GC_LOCAL_H
#define STG42_TEXT_DATA_GC_LOCAL_H
#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

#include <common/title_text.h>

struct Task;
struct Task *CreateBossTitle(struct Task *parent, TextData *source);
extern Glyph stg42_title_text_records_glyphs_01[5];
extern Glyph stg42_title_text_records_glyphs_02[6];
extern TextData sonic_vs_shadow_final_title_text_records_text_data_01;
extern TextData sonic_vs_shadow_final_title_text_records_text_data_02;
extern NJS_TEXLIST sonic_vs_shadow_final_arena_texture_bindings_texture_list_01;
extern NJS_TEXLIST sonic_vs_shadow_final_arena_texture_bindings_texture_list_02;

typedef char check_stg42_glyph_size[sizeof(Glyph)==16?1:-1];
typedef char check_stg42_glyph_dimensions[offsetof(Glyph,textureWidth)==10?1:-1];
typedef char check_stg42_text_size[sizeof(TextData)==44?1:-1];
typedef char check_stg42_text_digits[offsetof(TextData,digits)==12?1:-1];
typedef char check_stg42_text_lifetime[offsetof(TextData,lifetime)==20?1:-1];
typedef char check_stg42_text_texture[offsetof(TextData,textureList)==24?1:-1];
typedef char check_stg42_text_color[offsetof(TextData,color)==40?1:-1];
#endif
