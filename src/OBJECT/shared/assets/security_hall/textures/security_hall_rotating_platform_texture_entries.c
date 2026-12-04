#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/ninja/njtexture.h"
#include "common/rotating_platform.h"

extern NJS_TEXLIST security_hall_model_resources_texture_list_1;

NJS_TEXLIST *security_hall_rotating_platform_texture_entries_texture_lists[4] = { &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &security_hall_model_resources_texture_list_1, NULL };

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg08D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
