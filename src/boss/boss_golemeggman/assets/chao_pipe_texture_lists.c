#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char egg_golem_eggman_sikake_38_128_label_2[] __attribute__((aligned(32))) = "sikake_38_128";
char egg_golem_eggman_sikake_39_128_label_2[] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME egg_golem_eggman_chao_pipe_texture_lists_texture_list_1_names[2] = {
    { egg_golem_eggman_sikake_38_128_label_2, 0, 0 }, { egg_golem_eggman_sikake_39_128_label_2, 0, 0 },
};

NJS_TEXLIST egg_golem_eggman_chao_pipe_texture_lists_texture_list_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_chao_pipe_texture_lists_texture_list_1.inc"
    egg_golem_eggman_chao_pipe_texture_lists_texture_list_1_fields_0(egg_golem_eggman_chao_pipe_texture_lists_texture_list_1_names)
};

NJS_TEXNAME egg_golem_eggman_chao_pipe_texture_lists_texture_list_2_names[2] = {
    { egg_golem_eggman_sikake_38_128_label_2, 0, 0 }, { egg_golem_eggman_sikake_39_128_label_2, 0, 0 },
};

NJS_TEXLIST egg_golem_eggman_chao_pipe_texture_lists_texture_list_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_chao_pipe_texture_lists_texture_list_2.inc"
    egg_golem_eggman_chao_pipe_texture_lists_texture_list_2_fields_0(egg_golem_eggman_chao_pipe_texture_lists_texture_list_2_names)
};
NJS_TEXNAME egg_golem_eggman_chao_pipe_texture_lists_texture_list_3_names[1] = { { egg_golem_eggman_sikake_38_128_label_2, 0, 0 } };
NJS_TEXLIST egg_golem_eggman_chao_pipe_texture_lists_texture_list_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_chao_pipe_texture_lists_texture_list_3.inc"
    egg_golem_eggman_chao_pipe_texture_lists_texture_list_3_fields_0(egg_golem_eggman_chao_pipe_texture_lists_texture_list_3_names)
};
NJS_TEXNAME egg_golem_eggman_chao_pipe_texture_lists_texture_list_4_names[1] = { { egg_golem_eggman_sikake_39_128_label_2, 0, 0 } };

extern NJS_TEXLIST egg_golem_eggman_bunchin_auxiliary_textures_texture_lists;

NJS_TEXLIST egg_golem_eggman_chao_pipe_texture_lists_texture_list_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_chao_pipe_texture_lists_texture_list_4.inc"
    egg_golem_eggman_chao_pipe_texture_lists_texture_list_4_fields_0(egg_golem_eggman_chao_pipe_texture_lists_texture_list_4_names)
};
NJS_TEXLIST *egg_golem_eggman_chao_pipe_texture_lists[6] = {
#include "assets/Boss_GolemED/egg_golem_eggman_chao_pipe_texture_lists.inc"
    egg_golem_eggman_chao_pipe_texture_lists_fields_0(&egg_golem_eggman_chao_pipe_texture_lists_texture_list_1, &egg_golem_eggman_chao_pipe_texture_lists_texture_list_2, &egg_golem_eggman_chao_pipe_texture_lists_texture_list_3, &egg_golem_eggman_chao_pipe_texture_lists_texture_list_4, &egg_golem_eggman_bunchin_auxiliary_textures_texture_lists),
};
