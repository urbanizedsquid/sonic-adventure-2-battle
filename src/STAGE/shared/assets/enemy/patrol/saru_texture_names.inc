#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char shared_saru_texture_names_saru_all_texture_name[9];
extern char shared_saru_texture_names_saru_eye_texture_name[9];
extern char shared_saru_texture_names_saru_body_texture_name[10];
extern NJS_TEXNAME shared_saru_texture_names_texture_names[3];

char shared_saru_texture_names_saru_all_texture_name[9] __attribute__((aligned(4))) = "saru_all";

char shared_saru_texture_names_saru_eye_texture_name[9] __attribute__((aligned(4))) = "saru_eye";

char shared_saru_texture_names_saru_body_texture_name[10] __attribute__((aligned(4))) = "saru_body";

NJS_TEXNAME shared_saru_texture_names_texture_names[3] = { { shared_saru_texture_names_saru_all_texture_name, 0x0u, 0x0u }, { shared_saru_texture_names_saru_eye_texture_name, 0x0u, 0x0u }, { shared_saru_texture_names_saru_body_texture_name, 0x0u, 0x0u } };
