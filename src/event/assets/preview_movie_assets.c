#include "assets/eventD/preview_movie_assets.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/light.h>

LIGHT event_preview_movie_lighting = {
ASSET_event_preview_movie_lighting
};
char event_preview_movie_tailsplain_prs_name[] = {
ASSET_event_preview_movie_tailsplain_prs_name
};
char event_preview_movie_tailsplaintex_name[] = {
ASSET_event_preview_movie_tailsplaintex_name
};
f32 event_preview_movie_float_value =
ASSET_event_preview_movie_float_value
;
char event_preview_movie_texture_names_texture_name[] = "b_beruto3" "                   ";
NJS_TEXNAME event_preview_movie_texture_names[1] = {
#include "assets/eventD/event_preview_movie_texture_names.inc"
    { event_preview_movie_texture_names_fields_0(event_preview_movie_texture_names_texture_name) },
};
NJS_TEXLIST event_preview_movie_texture_list = {
#include "assets/eventD/event_preview_movie_texture_list.inc"
    event_preview_movie_texture_list_fields_0(event_preview_movie_texture_names)
};
char event_preview_movie_formovie_name[] = {
ASSET_event_preview_movie_formovie_name
};
