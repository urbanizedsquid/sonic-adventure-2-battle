#include "assets/Boss_GolemD/sikake_04_geometry.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
extern char egg_golem_itemp_10ring_label_2[13];
extern char shared_sikake_04_geometry_sikake_01_128_text[14];
extern char shared_sikake_04_geometry_sikake_04_64_text[13];
extern NJS_TEXNAME shared_sikake_04_geometry_texture_names[3];
extern NJS_TEXLIST egg_golem_sikake_04_geometry_texture_list;
extern Sint16 shared_sikake_04_geometry_signed_halfwords_1[76];
extern CnkNormalStream30 shared_sikake_04_geometry_cnk_normal_stream30_records;
extern NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_1;
extern Sint16 shared_sikake_04_geometry_signed_halfwords_2[178];
extern CnkNormalStream14 shared_sikake_04_geometry_cnk_normal_stream14_records_1;
extern NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_2;
extern Sint16 shared_sikake_04_geometry_signed_halfwords_3[218];
extern CnkNormalStream14 shared_sikake_04_geometry_cnk_normal_stream14_records_2;
extern NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_3;

char shared_sikake_04_geometry_sikake_01_128_text[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_sikake_04_geometry_sikake_04_64_text[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME shared_sikake_04_geometry_texture_names[3] = {
#include "assets/Boss_GolemD/shared_sikake_04_geometry_texture_names.inc"
    { shared_sikake_04_geometry_texture_names_fields_0(egg_golem_itemp_10ring_label_2) },
    { shared_sikake_04_geometry_texture_names_fields_1(shared_sikake_04_geometry_sikake_01_128_text) },
    { shared_sikake_04_geometry_texture_names_fields_2(shared_sikake_04_geometry_sikake_04_64_text) },
};

NJS_TEXLIST egg_golem_sikake_04_geometry_texture_list = {
#include "assets/Boss_GolemD/egg_golem_sikake_04_geometry_texture_list.inc"
    egg_golem_sikake_04_geometry_texture_list_fields_0(shared_sikake_04_geometry_texture_names)
};

Sint16 shared_sikake_04_geometry_signed_halfwords_1[76] = {
ASSET_shared_sikake_04_geometry_signed_halfwords_1
};

CnkNormalStream30 shared_sikake_04_geometry_cnk_normal_stream30_records = {
ASSET_shared_sikake_04_geometry_cnk_normal_stream30_records
};

NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_1 = {
#include "assets/Boss_GolemD/egg_golem_sikake_04_geometry_chunk_model_1.inc"
    egg_golem_sikake_04_geometry_chunk_model_1_fields_0((Sint32*)&shared_sikake_04_geometry_cnk_normal_stream30_records, shared_sikake_04_geometry_signed_halfwords_1)
};

Sint16 shared_sikake_04_geometry_signed_halfwords_2[178] = {
ASSET_shared_sikake_04_geometry_signed_halfwords_2
};

CnkNormalStream14 shared_sikake_04_geometry_cnk_normal_stream14_records_1 = {
ASSET_shared_sikake_04_geometry_cnk_normal_stream14_records_1
};

NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_2 = {
#include "assets/Boss_GolemD/egg_golem_sikake_04_geometry_chunk_model_2.inc"
    egg_golem_sikake_04_geometry_chunk_model_2_fields_0((Sint32*)&shared_sikake_04_geometry_cnk_normal_stream14_records_1, shared_sikake_04_geometry_signed_halfwords_2)
};

Sint16 shared_sikake_04_geometry_signed_halfwords_3[218] = {
ASSET_shared_sikake_04_geometry_signed_halfwords_3
};

CnkNormalStream14 shared_sikake_04_geometry_cnk_normal_stream14_records_2 = {
ASSET_shared_sikake_04_geometry_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_3 = {
#include "assets/Boss_GolemD/egg_golem_sikake_04_geometry_chunk_model_3.inc"
    egg_golem_sikake_04_geometry_chunk_model_3_fields_0((Sint32*)&shared_sikake_04_geometry_cnk_normal_stream14_records_2, shared_sikake_04_geometry_signed_halfwords_3)
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

#include <stddef.h>

CCL_INFO egg_golem_sikake_04_geometry_collision_shapes[1] = {
ASSET_egg_golem_sikake_04_geometry_collision_shapes
};
