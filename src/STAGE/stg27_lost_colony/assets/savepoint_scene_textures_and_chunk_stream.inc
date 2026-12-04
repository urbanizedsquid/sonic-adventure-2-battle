#include "assets/stg27D/savepoint_and_hint_state.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33, 804);

extern char lost_colony_sikake_01_128_label_7[14];
extern char lost_colony_sikake_02_128_label_4[14];
extern char lost_colony_sikake_03_64_label_2[13];
extern NJS_TEXNAME lost_colony_ginja_scene_model_texture_names[3];
#include <common/trajectory_launcher_types.h>
extern Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326];

char lost_colony_sikake_01_128_label_7[14] __attribute__((aligned(32))) = "sikake_01_128";

char lost_colony_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";

char lost_colony_sikake_03_64_label_2[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME lost_colony_ginja_scene_model_texture_names[3] = {
#include "assets/stg27D/lost_colony_ginja_scene_model_texture_names.inc"
    { lost_colony_ginja_scene_model_texture_names_fields_0(lost_colony_sikake_01_128_label_7) },
    { lost_colony_ginja_scene_model_texture_names_fields_1(lost_colony_sikake_02_128_label_4) },
    { lost_colony_ginja_scene_model_texture_names_fields_2(lost_colony_sikake_03_64_label_2) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg27D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(lost_colony_ginja_scene_model_texture_names)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};
