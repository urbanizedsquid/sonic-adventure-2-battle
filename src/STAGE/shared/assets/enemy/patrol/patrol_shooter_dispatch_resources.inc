#include "assets/stg40D/patrol_shooter_dispatch.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_CNK_MODEL final_chase_scene_199_model;
extern NJS_CNK_MODEL final_chase_scene_200_model;
extern NJS_CNK_MODEL final_chase_scene_201_model;
extern NJS_CNK_MODEL final_chase_scene_202_model;
extern NJS_CNK_MODEL final_chase_scene_203_model;
extern NJS_CNK_MODEL final_chase_scene_204_model;
extern NJS_CNK_MODEL final_chase_scene_205_model;
extern NJS_CNK_MODEL final_chase_scene_206_model;
extern NJS_CNK_MODEL final_chase_scene_207_model;
extern NJS_CNK_MODEL final_chase_scene_208_model;
extern NJS_CNK_MODEL final_chase_scene_209_model;
extern NJS_CNK_MODEL final_chase_scene_model_61;
extern NJS_CNK_MODEL final_chase_scene_210_model;
extern NJS_CNK_MODEL final_chase_scene_model_63;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/stg40D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&final_chase_scene_199_model, &final_chase_scene_200_model, &final_chase_scene_201_model, &final_chase_scene_202_model, &final_chase_scene_203_model, &final_chase_scene_204_model, &final_chase_scene_205_model, &final_chase_scene_206_model, &final_chase_scene_207_model, &final_chase_scene_200_model, &final_chase_scene_208_model, &final_chase_scene_209_model, &final_chase_scene_model_61, &final_chase_scene_210_model, &final_chase_scene_model_63),
};
