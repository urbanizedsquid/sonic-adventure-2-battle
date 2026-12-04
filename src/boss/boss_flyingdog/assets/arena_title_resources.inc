#include "assets/boss_fdogD/arena_title_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[29];
    Uint32 end;
} CnkPositionStream29;
size_assert(CnkPositionStream29, 360);

extern char flying_dog_hotshot_title_tex_texture_name[18];
extern char flying_dog_fdog_title_tex_texture_name[15];
extern char flying_dog_boss_pwguage_tex_texture_name[17];
extern char flying_dog_grobo_eff2_tex_texture_name[15];
extern Sint16 flying_dog_arena_title_resources_chunk_model_polygon_list[168];
extern CnkPositionStream29 flying_dog_arena_title_resources_vertex_list;
extern NJS_CNK_MODEL flying_dog_arena_title_resources_chunk_model;
extern NJS_CNK_OBJECT GroboMissileFlightModel;

char flying_dog_hotshot_title_tex_texture_name[18] __attribute__((aligned(4))) = "hotshot_title_tex";

char flying_dog_fdog_title_tex_texture_name[15] __attribute__((aligned(4))) = "fdog_title_tex";

char flying_dog_boss_pwguage_tex_texture_name[17] __attribute__((aligned(4))) = "boss_pwguage_tex";

char flying_dog_grobo_eff2_tex_texture_name[15] __attribute__((aligned(4))) = "grobo_eff2_tex";

Sint16 flying_dog_arena_title_resources_chunk_model_polygon_list[168] = {
ASSET_flying_dog_arena_title_resources_chunk_model_polygon_list
};

CnkPositionStream29 flying_dog_arena_title_resources_vertex_list = {
ASSET_flying_dog_arena_title_resources_vertex_list
};

NJS_CNK_MODEL flying_dog_arena_title_resources_chunk_model = {
#include "assets/boss_fdogD/flying_dog_arena_title_resources_chunk_model.inc"
    flying_dog_arena_title_resources_chunk_model_fields_0((Sint32*)&flying_dog_arena_title_resources_vertex_list, flying_dog_arena_title_resources_chunk_model_polygon_list)
};

NJS_CNK_OBJECT GroboMissileFlightModel = {
#include "assets/boss_fdogD/GroboMissileFlightModel.inc"
    GroboMissileFlightModel_fields_0(&flying_dog_arena_title_resources_chunk_model, NULL, NULL)
};
