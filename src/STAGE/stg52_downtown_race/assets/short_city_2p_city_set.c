#include "assets/stg52D/short_city_2p_city_set.inc"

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
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern GJS_ARRAY short_city_2p_scene_vertex_arrays[3];
extern GJS_MATERIAL short_city_2p_scene_materials[7];
extern Uint8 short_city_2p_scene_mesh_sets_display_list[64];
extern GJS_MESHSET short_city_2p_scene_mesh_sets[1];
extern GJS_MODEL cityescape_swing_launcher_ginja_model;

#define GX_INDEX11(v0,v1) v0,v1
Uint8 short_city_2p_scene_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_scene_mesh_sets_display_list
};

GJS_MESHSET short_city_2p_scene_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_scene_mesh_sets.inc"
    { short_city_2p_scene_mesh_sets_fields_0(short_city_2p_scene_materials, short_city_2p_scene_mesh_sets_display_list) },
};

GJS_MODEL cityescape_swing_launcher_ginja_model = {
#include "assets/stg52D/shared_data100_13_b1_c0_ginja_models_copy.inc"
    shared_data100_13_b1_c0_ginja_models_copy_fields_0(short_city_2p_scene_vertex_arrays, NULL, NULL, short_city_2p_scene_mesh_sets)
};

#include "samt/sonic/light.h"
LIGHT shared_swing_launcher_light_records = {
ASSET_shared_swing_launcher_light_records
};
NJS_TEXLIST *short_city_2p_scene_texture_list_table[1] = { NULL };

#include "assets/stg52D/cylinder_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO shared_cylinder_collision_collision_shapes_copy[1] = {
ASSET_shared_cylinder_collision_collision_shapes_copy
};

#include "assets/stg52D/short_city_2p_city_set_vertex_streams.inc"

#include "samt/core.h"

#include "samt/ninja/njcommon.h"

NJS_POINT3 swing_launcher_held_local_point = {
ASSET_shared_swing_launcher_points_copy_1
};
NJS_POINT3 shared_swing_launcher_points_copy_2 = {
ASSET_shared_swing_launcher_points_copy_2
};
NJS_POINT3 shared_swing_launcher_points_copy_3 = {
ASSET_shared_swing_launcher_points_copy_3
};
NJS_POINT3 swing_launcher_final_launch_phase_point = {
ASSET_shared_swing_launcher_points_copy_4
};
u32 shared_swing_launcher_unsigned_words_1 =
ASSET_shared_swing_launcher_unsigned_words_1
;
u32 shared_swing_launcher_unsigned_words_2 =
ASSET_shared_swing_launcher_unsigned_words_2
;

#include "assets/stg52D/city_model_set.inc"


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

typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern char short_city_2p_city_model_set_ce64_ita002_name[12];
extern char short_city_2p_city_model_set_miu128_ce003_name[13];
extern char short_city_2p_city_model_set_miu128_ce004_name[13];
extern char short_city_2p_city_model_set_miu64_ce041_name[12];
extern NJS_TEXNAME short_city_2p_city_model_set_01_texture_names[4];
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_01;
extern NJS_POINT3 short_city_2p_city_model_set_points_01[52];
extern Uint32 short_city_2p_city_model_set_unsigned_words_01[52];
extern NJS_TEX short_city_2p_city_model_set_texcoords_01[56];
extern GJS_ARRAY short_city_2p_city_model_set_01_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_02[1];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_03[1];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_04[1];
extern Uint8 short_city_2p_city_model_set_byte_stream_01[128];
extern Uint8 short_city_2p_city_model_set_byte_stream_02[96];
extern Uint8 short_city_2p_city_model_set_byte_stream_03[32];
extern Uint8 short_city_2p_city_model_set_byte_stream_04[32];
extern GJS_MESHSET short_city_2p_city_model_set_01_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_city_model_set_model_01;
extern char short_city_2p_city_model_set_miu64_ce037_name[12];
extern char short_city_2p_city_model_set_scity128_3_name[11];
extern NJS_TEXNAME short_city_2p_city_model_set_02_texture_names[2];
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_02;
extern NJS_POINT3 short_city_2p_city_model_set_points_02[56];
extern Uint32 short_city_2p_city_model_set_unsigned_words_02[56];
extern NJS_TEX short_city_2p_city_model_set_texcoords_02[126];
extern GJS_ARRAY short_city_2p_city_model_set_02_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_05[10];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_06[1];
extern Uint8 short_city_2p_city_model_set_byte_stream_05[160];
extern Uint8 short_city_2p_city_model_set_byte_stream_06[352];
extern GJS_MESHSET short_city_2p_city_model_set_02_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_city_model_set_model_02;
extern NJS_MATERIAL short_city_2p_city_model_set_ninja_materials[1];
extern Sint16 short_city_2p_city_model_set_model_mesh_sets_polygon_indices[34];
extern NJS_MESHSET_GC24 short_city_2p_city_model_set_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_city_model_set_points_03[12];
extern NJS_VECTOR short_city_2p_city_model_set_vectors[12];
extern NJS_MODEL short_city_2p_city_model_set_model;
extern NJS_OBJECT short_city_2p_city_model_set_object;
extern char short_city_2p_city_model_set_miu128_ce001_name[13];
extern char short_city_2p_city_model_set_miu32_ce015_name[12];
extern NJS_TEXNAME short_city_2p_city_model_set_03_texture_names[2];
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_03;
extern NJS_POINT3 short_city_2p_city_model_set_points_04[94];
extern Uint32 short_city_2p_city_model_set_unsigned_words_03[94];
extern NJS_TEX short_city_2p_city_model_set_texcoords_03[135];
extern GJS_ARRAY short_city_2p_city_model_set_04_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_07[10];
extern Uint8 short_city_2p_city_model_set_byte_stream_07[64];
extern GJS_MESHSET short_city_2p_city_model_set_04_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_08[10];
extern Uint8 short_city_2p_city_model_set_byte_stream_08[480];
extern GJS_MESHSET short_city_2p_city_model_set_04_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_model_set_model_03;
extern char short_city_2p_city_model_set_miu128_ce002_name[13];
extern char short_city_2p_city_model_set_miu64_ce003_name[12];
extern char short_city_2p_city_model_set_miu64_ce039_name[12];
extern char short_city_2p_city_model_set_miu64_ce048_name[12];
extern char short_city_2p_city_model_set_miu64_ce049_name[12];
extern NJS_TEXNAME short_city_2p_city_model_set_04_texture_names[6];
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_04;
extern NJS_POINT3 short_city_2p_city_model_set_points_05[52];
extern Uint32 short_city_2p_city_model_set_unsigned_words_04[52];
extern NJS_TEX short_city_2p_city_model_set_texcoords_04[54];
extern GJS_ARRAY short_city_2p_city_model_set_05_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_09[10];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_10[1];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_11[1];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_12[1];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_13[1];
extern Uint8 short_city_2p_city_model_set_byte_stream_09[32];
extern Uint8 short_city_2p_city_model_set_byte_stream_10[96];
extern Uint8 short_city_2p_city_model_set_byte_stream_11[64];
extern Uint8 short_city_2p_city_model_set_byte_stream_12[64];
extern Uint8 short_city_2p_city_model_set_byte_stream_13[32];
extern GJS_MESHSET short_city_2p_city_model_set_05_opaque_mesh_sets[5];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_14[10];
extern Uint8 short_city_2p_city_model_set_byte_stream_14[32];
extern GJS_MESHSET short_city_2p_city_model_set_05_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_model_set_model_04;
extern char short_city_2p_city_model_set_scity32_14_name[11];
extern NJS_TEXNAME short_city_2p_city_model_set_05_texture_names[1];
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_05;
extern NJS_POINT3 short_city_2p_city_model_set_points_06[10];
extern Uint32 short_city_2p_city_model_set_unsigned_words_05[10];
extern NJS_TEX short_city_2p_city_model_set_texcoords_05[14];
extern GJS_ARRAY short_city_2p_city_model_set_06_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_15[10];
extern Uint8 short_city_2p_city_model_set_byte_stream_15[64];
extern GJS_MESHSET short_city_2p_city_model_set_06_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_model_set_model_05;
extern NJS_TEXNAME short_city_2p_city_model_set_06_texture_names[1];
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_06;
extern NJS_POINT3 short_city_2p_city_model_set_points_07[69];
extern Uint32 short_city_2p_city_model_set_unsigned_words_06[69];
extern NJS_TEX short_city_2p_city_model_set_texcoords_06[96];
extern GJS_ARRAY short_city_2p_city_model_set_07_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_16[10];
extern Uint8 short_city_2p_city_model_set_byte_stream_16[416];
extern GJS_MESHSET short_city_2p_city_model_set_07_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_model_set_model_06;
extern NJS_TEXNAME short_city_2p_city_model_set_07_texture_names[1];
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_07;
extern NJS_POINT3 short_city_2p_city_model_set_points_08[111];
extern Uint32 short_city_2p_city_model_set_unsigned_words_07[111];
extern NJS_TEX short_city_2p_city_model_set_texcoords_07[156];
extern GJS_ARRAY short_city_2p_city_model_set_08_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_17[10];
extern Uint8 short_city_2p_city_model_set_byte_stream_17[672];
extern GJS_MESHSET short_city_2p_city_model_set_08_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_model_set_model_07;

char short_city_2p_city_model_set_ce64_ita002_name[12] __attribute__((aligned(4))) = "ce64_ita002";

char short_city_2p_city_model_set_miu128_ce003_name[13] __attribute__((aligned(4))) = "miu128_ce003";

char short_city_2p_city_model_set_miu128_ce004_name[13] __attribute__((aligned(4))) = "miu128_ce004";

char short_city_2p_city_model_set_miu64_ce041_name[12] __attribute__((aligned(4))) = "miu64_ce041";

NJS_TEXNAME short_city_2p_city_model_set_01_texture_names[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_01_texture_names.inc"
    { short_city_2p_city_model_set_01_texture_names_fields_0(short_city_2p_city_model_set_ce64_ita002_name) },
    { short_city_2p_city_model_set_01_texture_names_fields_1(short_city_2p_city_model_set_miu128_ce003_name) },
    { short_city_2p_city_model_set_01_texture_names_fields_2(short_city_2p_city_model_set_miu128_ce004_name) },
    { short_city_2p_city_model_set_01_texture_names_fields_3(short_city_2p_city_model_set_miu64_ce041_name) },
};

NJS_TEXLIST short_city_2p_city_model_set_texture_list_01 = {
#include "assets/stg52D/short_city_2p_city_model_set_texture_list_01.inc"
    short_city_2p_city_model_set_texture_list_01_fields_0(short_city_2p_city_model_set_01_texture_names)
};

NJS_POINT3 short_city_2p_city_model_set_points_01[52] = {
ASSET_short_city_2p_city_model_set_points_01
};

Uint32 short_city_2p_city_model_set_unsigned_words_01[52] = {
ASSET_short_city_2p_city_model_set_unsigned_words_01
};

NJS_TEX short_city_2p_city_model_set_texcoords_01[56] = {
ASSET_short_city_2p_city_model_set_texcoords_01
};

GJS_ARRAY short_city_2p_city_model_set_01_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_01_vertex_arrays.inc"
    { short_city_2p_city_model_set_01_vertex_arrays_fields_0(short_city_2p_city_model_set_points_01) },
    { short_city_2p_city_model_set_01_vertex_arrays_fields_1(short_city_2p_city_model_set_unsigned_words_01) },
    { short_city_2p_city_model_set_01_vertex_arrays_fields_2(short_city_2p_city_model_set_texcoords_01) },
    { short_city_2p_city_model_set_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_01[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_01
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_02[1] = {
ASSET_short_city_2p_city_model_set_ginja_materials_02
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_03[1] = {
ASSET_short_city_2p_city_model_set_ginja_materials_03
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_04[1] = {
ASSET_short_city_2p_city_model_set_ginja_materials_04
};

Uint8 short_city_2p_city_model_set_byte_stream_01[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_01
};

Uint8 short_city_2p_city_model_set_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_02
};

Uint8 short_city_2p_city_model_set_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_03
};

Uint8 short_city_2p_city_model_set_byte_stream_04[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_04
};

GJS_MESHSET short_city_2p_city_model_set_01_opaque_mesh_sets[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_01_opaque_mesh_sets.inc"
    { short_city_2p_city_model_set_01_opaque_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_01, short_city_2p_city_model_set_byte_stream_01) },
    { short_city_2p_city_model_set_01_opaque_mesh_sets_fields_1(short_city_2p_city_model_set_ginja_materials_02, short_city_2p_city_model_set_byte_stream_02) },
    { short_city_2p_city_model_set_01_opaque_mesh_sets_fields_2(short_city_2p_city_model_set_ginja_materials_03, short_city_2p_city_model_set_byte_stream_03) },
    { short_city_2p_city_model_set_01_opaque_mesh_sets_fields_3(short_city_2p_city_model_set_ginja_materials_04, short_city_2p_city_model_set_byte_stream_04) },
};

GJS_MODEL short_city_2p_city_model_set_model_01 = {
#include "assets/stg52D/short_city_2p_city_model_set_model_01.inc"
    short_city_2p_city_model_set_model_01_fields_0(short_city_2p_city_model_set_01_vertex_arrays, NULL, short_city_2p_city_model_set_01_opaque_mesh_sets, NULL)
};

char short_city_2p_city_model_set_miu64_ce037_name[12] __attribute__((aligned(4))) = "miu64_ce037";

char short_city_2p_city_model_set_scity128_3_name[11] __attribute__((aligned(4))) = "scity128_3";

NJS_TEXNAME short_city_2p_city_model_set_02_texture_names[2] = {
#include "assets/stg52D/short_city_2p_city_model_set_02_texture_names.inc"
    { short_city_2p_city_model_set_02_texture_names_fields_0(short_city_2p_city_model_set_miu64_ce037_name) },
    { short_city_2p_city_model_set_02_texture_names_fields_1(short_city_2p_city_model_set_scity128_3_name) },
};

NJS_TEXLIST short_city_2p_city_model_set_texture_list_02 = {
#include "assets/stg52D/short_city_2p_city_model_set_texture_list_02.inc"
    short_city_2p_city_model_set_texture_list_02_fields_0(short_city_2p_city_model_set_02_texture_names)
};

NJS_POINT3 short_city_2p_city_model_set_points_02[56] = {
ASSET_short_city_2p_city_model_set_points_02
};

Uint32 short_city_2p_city_model_set_unsigned_words_02[56] = {
ASSET_short_city_2p_city_model_set_unsigned_words_02
};

NJS_TEX short_city_2p_city_model_set_texcoords_02[126] = {
ASSET_short_city_2p_city_model_set_texcoords_02
};

GJS_ARRAY short_city_2p_city_model_set_02_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_02_vertex_arrays.inc"
    { short_city_2p_city_model_set_02_vertex_arrays_fields_0(short_city_2p_city_model_set_points_02) },
    { short_city_2p_city_model_set_02_vertex_arrays_fields_1(short_city_2p_city_model_set_unsigned_words_02) },
    { short_city_2p_city_model_set_02_vertex_arrays_fields_2(short_city_2p_city_model_set_texcoords_02) },
    { short_city_2p_city_model_set_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_05[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_05
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_06[1] = {
ASSET_short_city_2p_city_model_set_ginja_materials_06
};

Uint8 short_city_2p_city_model_set_byte_stream_05[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_05
};

Uint8 short_city_2p_city_model_set_byte_stream_06[352] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_06
};

GJS_MESHSET short_city_2p_city_model_set_02_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_model_set_02_opaque_mesh_sets.inc"
    { short_city_2p_city_model_set_02_opaque_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_05, short_city_2p_city_model_set_byte_stream_05) },
    { short_city_2p_city_model_set_02_opaque_mesh_sets_fields_1(short_city_2p_city_model_set_ginja_materials_06, short_city_2p_city_model_set_byte_stream_06) },
};

GJS_MODEL short_city_2p_city_model_set_model_02 = {
#include "assets/stg52D/short_city_2p_city_model_set_model_02.inc"
    short_city_2p_city_model_set_model_02_fields_0(short_city_2p_city_model_set_02_vertex_arrays, NULL, short_city_2p_city_model_set_02_opaque_mesh_sets, NULL)
};

NJS_MATERIAL short_city_2p_city_model_set_ninja_materials[1] = {
ASSET_short_city_2p_city_model_set_ninja_materials
};

Sint16 short_city_2p_city_model_set_model_mesh_sets_polygon_indices[34] = {
ASSET_short_city_2p_city_model_set_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_city_2p_city_model_set_model_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_model_mesh_sets.inc"
    { short_city_2p_city_model_set_model_mesh_sets_fields_0(short_city_2p_city_model_set_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_city_2p_city_model_set_points_03[12] = {
ASSET_short_city_2p_city_model_set_points_03
};

NJS_VECTOR short_city_2p_city_model_set_vectors[12] = {
ASSET_short_city_2p_city_model_set_vectors
};

NJS_MODEL short_city_2p_city_model_set_model = {
#include "assets/stg52D/short_city_2p_city_model_set_model.inc"
    short_city_2p_city_model_set_model_fields_0(short_city_2p_city_model_set_points_03, short_city_2p_city_model_set_vectors, (NJS_MESHSET*)&short_city_2p_city_model_set_model_mesh_sets, short_city_2p_city_model_set_ninja_materials)
};

NJS_OBJECT short_city_2p_city_model_set_object = {
#include "assets/stg52D/short_city_2p_city_model_set_object.inc"
    short_city_2p_city_model_set_object_fields_0(&short_city_2p_city_model_set_model, NULL, NULL)
};

char short_city_2p_city_model_set_miu128_ce001_name[13] __attribute__((aligned(4))) = "miu128_ce001";

char short_city_2p_city_model_set_miu32_ce015_name[12] __attribute__((aligned(4))) = "miu32_ce015";

NJS_TEXNAME short_city_2p_city_model_set_03_texture_names[2] = {
#include "assets/stg52D/short_city_2p_city_model_set_03_texture_names.inc"
    { short_city_2p_city_model_set_03_texture_names_fields_0(short_city_2p_city_model_set_miu128_ce001_name) },
    { short_city_2p_city_model_set_03_texture_names_fields_1(short_city_2p_city_model_set_miu32_ce015_name) },
};

NJS_TEXLIST short_city_2p_city_model_set_texture_list_03 = {
#include "assets/stg52D/short_city_2p_city_model_set_texture_list_03.inc"
    short_city_2p_city_model_set_texture_list_03_fields_0(short_city_2p_city_model_set_03_texture_names)
};

NJS_POINT3 short_city_2p_city_model_set_points_04[94] = {
ASSET_short_city_2p_city_model_set_points_04
};

Uint32 short_city_2p_city_model_set_unsigned_words_03[94] = {
ASSET_short_city_2p_city_model_set_unsigned_words_03
};

NJS_TEX short_city_2p_city_model_set_texcoords_03[135] = {
ASSET_short_city_2p_city_model_set_texcoords_03
};

GJS_ARRAY short_city_2p_city_model_set_04_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_04_vertex_arrays.inc"
    { short_city_2p_city_model_set_04_vertex_arrays_fields_0(short_city_2p_city_model_set_points_04) },
    { short_city_2p_city_model_set_04_vertex_arrays_fields_1(short_city_2p_city_model_set_unsigned_words_03) },
    { short_city_2p_city_model_set_04_vertex_arrays_fields_2(short_city_2p_city_model_set_texcoords_03) },
    { short_city_2p_city_model_set_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_07[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_07
};

Uint8 short_city_2p_city_model_set_byte_stream_07[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_07
};

GJS_MESHSET short_city_2p_city_model_set_04_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_04_opaque_mesh_sets.inc"
    { short_city_2p_city_model_set_04_opaque_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_07, short_city_2p_city_model_set_byte_stream_07) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_08[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_08
};

Uint8 short_city_2p_city_model_set_byte_stream_08[480] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_08
};

GJS_MESHSET short_city_2p_city_model_set_04_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_04_transparent_mesh_sets.inc"
    { short_city_2p_city_model_set_04_transparent_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_08, short_city_2p_city_model_set_byte_stream_08) },
};

GJS_MODEL short_city_2p_city_model_set_model_03 = {
#include "assets/stg52D/short_city_2p_city_model_set_model_03.inc"
    short_city_2p_city_model_set_model_03_fields_0(short_city_2p_city_model_set_04_vertex_arrays, NULL, short_city_2p_city_model_set_04_opaque_mesh_sets, short_city_2p_city_model_set_04_transparent_mesh_sets)
};

char short_city_2p_city_model_set_miu128_ce002_name[13] __attribute__((aligned(4))) = "miu128_ce002";

char short_city_2p_city_model_set_miu64_ce003_name[12] __attribute__((aligned(4))) = "miu64_ce003";

char short_city_2p_city_model_set_miu64_ce039_name[12] __attribute__((aligned(4))) = "miu64_ce039";

char short_city_2p_city_model_set_miu64_ce048_name[12] __attribute__((aligned(4))) = "miu64_ce048";

char short_city_2p_city_model_set_miu64_ce049_name[12] __attribute__((aligned(4))) = "miu64_ce049";

NJS_TEXNAME short_city_2p_city_model_set_04_texture_names[6] = {
#include "assets/stg52D/short_city_2p_city_model_set_04_texture_names.inc"
    { short_city_2p_city_model_set_04_texture_names_fields_0(short_city_2p_city_model_set_ce64_ita002_name) },
    { short_city_2p_city_model_set_04_texture_names_fields_1(short_city_2p_city_model_set_miu128_ce002_name) },
    { short_city_2p_city_model_set_04_texture_names_fields_2(short_city_2p_city_model_set_miu64_ce003_name) },
    { short_city_2p_city_model_set_04_texture_names_fields_3(short_city_2p_city_model_set_miu64_ce039_name) },
    { short_city_2p_city_model_set_04_texture_names_fields_4(short_city_2p_city_model_set_miu64_ce048_name) },
    { short_city_2p_city_model_set_04_texture_names_fields_5(short_city_2p_city_model_set_miu64_ce049_name) },
};

NJS_TEXLIST short_city_2p_city_model_set_texture_list_04 = {
#include "assets/stg52D/short_city_2p_city_model_set_texture_list_04.inc"
    short_city_2p_city_model_set_texture_list_04_fields_0(short_city_2p_city_model_set_04_texture_names)
};

NJS_POINT3 short_city_2p_city_model_set_points_05[52] = {
ASSET_short_city_2p_city_model_set_points_05
};

Uint32 short_city_2p_city_model_set_unsigned_words_04[52] = {
ASSET_short_city_2p_city_model_set_unsigned_words_04
};

NJS_TEX short_city_2p_city_model_set_texcoords_04[54] = {
ASSET_short_city_2p_city_model_set_texcoords_04
};

GJS_ARRAY short_city_2p_city_model_set_05_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_05_vertex_arrays.inc"
    { short_city_2p_city_model_set_05_vertex_arrays_fields_0(short_city_2p_city_model_set_points_05) },
    { short_city_2p_city_model_set_05_vertex_arrays_fields_1(short_city_2p_city_model_set_unsigned_words_04) },
    { short_city_2p_city_model_set_05_vertex_arrays_fields_2(short_city_2p_city_model_set_texcoords_04) },
    { short_city_2p_city_model_set_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_09[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_09
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_10[1] = {
ASSET_short_city_2p_city_model_set_ginja_materials_10
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_11[1] = {
ASSET_short_city_2p_city_model_set_ginja_materials_11
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_12[1] = {
ASSET_short_city_2p_city_model_set_ginja_materials_12
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_13[1] = {
ASSET_short_city_2p_city_model_set_ginja_materials_13
};

Uint8 short_city_2p_city_model_set_byte_stream_09[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_09
};

Uint8 short_city_2p_city_model_set_byte_stream_10[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_10
};

Uint8 short_city_2p_city_model_set_byte_stream_11[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_11
};

Uint8 short_city_2p_city_model_set_byte_stream_12[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_12
};

Uint8 short_city_2p_city_model_set_byte_stream_13[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_13
};

GJS_MESHSET short_city_2p_city_model_set_05_opaque_mesh_sets[5] = {
#include "assets/stg52D/short_city_2p_city_model_set_05_opaque_mesh_sets.inc"
    { short_city_2p_city_model_set_05_opaque_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_09, short_city_2p_city_model_set_byte_stream_09) },
    { short_city_2p_city_model_set_05_opaque_mesh_sets_fields_1(short_city_2p_city_model_set_ginja_materials_10, short_city_2p_city_model_set_byte_stream_10) },
    { short_city_2p_city_model_set_05_opaque_mesh_sets_fields_2(short_city_2p_city_model_set_ginja_materials_11, short_city_2p_city_model_set_byte_stream_11) },
    { short_city_2p_city_model_set_05_opaque_mesh_sets_fields_3(short_city_2p_city_model_set_ginja_materials_12, short_city_2p_city_model_set_byte_stream_12) },
    { short_city_2p_city_model_set_05_opaque_mesh_sets_fields_4(short_city_2p_city_model_set_ginja_materials_13, short_city_2p_city_model_set_byte_stream_13) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_14[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_14
};

Uint8 short_city_2p_city_model_set_byte_stream_14[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_14
};

GJS_MESHSET short_city_2p_city_model_set_05_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_05_transparent_mesh_sets.inc"
    { short_city_2p_city_model_set_05_transparent_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_14, short_city_2p_city_model_set_byte_stream_14) },
};

GJS_MODEL short_city_2p_city_model_set_model_04 = {
#include "assets/stg52D/short_city_2p_city_model_set_model_04.inc"
    short_city_2p_city_model_set_model_04_fields_0(short_city_2p_city_model_set_05_vertex_arrays, NULL, short_city_2p_city_model_set_05_opaque_mesh_sets, short_city_2p_city_model_set_05_transparent_mesh_sets)
};

char short_city_2p_city_model_set_scity32_14_name[11] __attribute__((aligned(4))) = "scity32_14";

NJS_TEXNAME short_city_2p_city_model_set_05_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_05_texture_names.inc"
    { short_city_2p_city_model_set_05_texture_names_fields_0(short_city_2p_city_model_set_scity32_14_name) },
};

NJS_TEXLIST short_city_2p_city_model_set_texture_list_05 = {
#include "assets/stg52D/short_city_2p_city_model_set_texture_list_05.inc"
    short_city_2p_city_model_set_texture_list_05_fields_0(short_city_2p_city_model_set_05_texture_names)
};

NJS_POINT3 short_city_2p_city_model_set_points_06[10] = {
ASSET_short_city_2p_city_model_set_points_06
};

Uint32 short_city_2p_city_model_set_unsigned_words_05[10] = {
ASSET_short_city_2p_city_model_set_unsigned_words_05
};

NJS_TEX short_city_2p_city_model_set_texcoords_05[14] = {
ASSET_short_city_2p_city_model_set_texcoords_05
};

GJS_ARRAY short_city_2p_city_model_set_06_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_06_vertex_arrays.inc"
    { short_city_2p_city_model_set_06_vertex_arrays_fields_0(short_city_2p_city_model_set_points_06) },
    { short_city_2p_city_model_set_06_vertex_arrays_fields_1(short_city_2p_city_model_set_unsigned_words_05) },
    { short_city_2p_city_model_set_06_vertex_arrays_fields_2(short_city_2p_city_model_set_texcoords_05) },
    { short_city_2p_city_model_set_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_15[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_15
};

Uint8 short_city_2p_city_model_set_byte_stream_15[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_15
};

GJS_MESHSET short_city_2p_city_model_set_06_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_06_opaque_mesh_sets.inc"
    { short_city_2p_city_model_set_06_opaque_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_15, short_city_2p_city_model_set_byte_stream_15) },
};

GJS_MODEL short_city_2p_city_model_set_model_05 = {
#include "assets/stg52D/short_city_2p_city_model_set_model_05.inc"
    short_city_2p_city_model_set_model_05_fields_0(short_city_2p_city_model_set_06_vertex_arrays, NULL, short_city_2p_city_model_set_06_opaque_mesh_sets, NULL)
};

NJS_TEXNAME short_city_2p_city_model_set_06_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_06_texture_names.inc"
    { short_city_2p_city_model_set_06_texture_names_fields_0(short_city_2p_city_model_set_miu128_ce002_name) },
};

NJS_TEXLIST short_city_2p_city_model_set_texture_list_06 = {
#include "assets/stg52D/short_city_2p_city_model_set_texture_list_06.inc"
    short_city_2p_city_model_set_texture_list_06_fields_0(short_city_2p_city_model_set_06_texture_names)
};

NJS_POINT3 short_city_2p_city_model_set_points_07[69] = {
ASSET_short_city_2p_city_model_set_points_07
};

Uint32 short_city_2p_city_model_set_unsigned_words_06[69] = {
ASSET_short_city_2p_city_model_set_unsigned_words_06
};

NJS_TEX short_city_2p_city_model_set_texcoords_06[96] = {
ASSET_short_city_2p_city_model_set_texcoords_06
};

GJS_ARRAY short_city_2p_city_model_set_07_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_07_vertex_arrays.inc"
    { short_city_2p_city_model_set_07_vertex_arrays_fields_0(short_city_2p_city_model_set_points_07) },
    { short_city_2p_city_model_set_07_vertex_arrays_fields_1(short_city_2p_city_model_set_unsigned_words_06) },
    { short_city_2p_city_model_set_07_vertex_arrays_fields_2(short_city_2p_city_model_set_texcoords_06) },
    { short_city_2p_city_model_set_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_16[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_16
};

Uint8 short_city_2p_city_model_set_byte_stream_16[416] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_16
};

GJS_MESHSET short_city_2p_city_model_set_07_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_07_opaque_mesh_sets.inc"
    { short_city_2p_city_model_set_07_opaque_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_16, short_city_2p_city_model_set_byte_stream_16) },
};

GJS_MODEL short_city_2p_city_model_set_model_06 = {
#include "assets/stg52D/short_city_2p_city_model_set_model_06.inc"
    short_city_2p_city_model_set_model_06_fields_0(short_city_2p_city_model_set_07_vertex_arrays, NULL, short_city_2p_city_model_set_07_opaque_mesh_sets, NULL)
};

NJS_TEXNAME short_city_2p_city_model_set_07_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_07_texture_names.inc"
    { short_city_2p_city_model_set_07_texture_names_fields_0(short_city_2p_city_model_set_miu128_ce002_name) },
};

NJS_TEXLIST short_city_2p_city_model_set_texture_list_07 = {
#include "assets/stg52D/short_city_2p_city_model_set_texture_list_07.inc"
    short_city_2p_city_model_set_texture_list_07_fields_0(short_city_2p_city_model_set_07_texture_names)
};

NJS_POINT3 short_city_2p_city_model_set_points_08[111] = {
ASSET_short_city_2p_city_model_set_points_08
};

Uint32 short_city_2p_city_model_set_unsigned_words_07[111] = {
ASSET_short_city_2p_city_model_set_unsigned_words_07
};

NJS_TEX short_city_2p_city_model_set_texcoords_07[156] = {
ASSET_short_city_2p_city_model_set_texcoords_07
};

GJS_ARRAY short_city_2p_city_model_set_08_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_model_set_08_vertex_arrays.inc"
    { short_city_2p_city_model_set_08_vertex_arrays_fields_0(short_city_2p_city_model_set_points_08) },
    { short_city_2p_city_model_set_08_vertex_arrays_fields_1(short_city_2p_city_model_set_unsigned_words_07) },
    { short_city_2p_city_model_set_08_vertex_arrays_fields_2(short_city_2p_city_model_set_texcoords_07) },
    { short_city_2p_city_model_set_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_model_set_ginja_materials_17[10] = {
ASSET_short_city_2p_city_model_set_ginja_materials_17
};

Uint8 short_city_2p_city_model_set_byte_stream_17[672] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_model_set_byte_stream_17
};

GJS_MESHSET short_city_2p_city_model_set_08_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_model_set_08_opaque_mesh_sets.inc"
    { short_city_2p_city_model_set_08_opaque_mesh_sets_fields_0(short_city_2p_city_model_set_ginja_materials_17, short_city_2p_city_model_set_byte_stream_17) },
};

GJS_MODEL short_city_2p_city_model_set_model_07 = {
#include "assets/stg52D/short_city_2p_city_model_set_model_07.inc"
    short_city_2p_city_model_set_model_07_fields_0(short_city_2p_city_model_set_08_vertex_arrays, NULL, short_city_2p_city_model_set_08_opaque_mesh_sets, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_01;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_02;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_03;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_04;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_05;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_07;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_06;

NJS_TEXLIST *short_city_2p_city_model_set_texture_list_table[8] = {
#include "assets/stg52D/short_city_2p_city_model_set_texture_list_table.inc"
    short_city_2p_city_model_set_texture_list_table_fields_0(&short_city_2p_city_model_set_texture_list_01, &short_city_2p_city_model_set_texture_list_02, &short_city_2p_city_model_set_texture_list_03, &short_city_2p_city_model_set_texture_list_04, &short_city_2p_city_model_set_texture_list_05, &short_city_2p_city_model_set_texture_list_07, &short_city_2p_city_model_set_texture_list_06),
};
CCL_INFO short_city_2p_city_model_set_collision_shapes_01[2] = {
ASSET_short_city_2p_city_model_set_collision_shapes_01
};
CCL_INFO short_city_2p_city_model_set_collision_shapes_02[2] = {
ASSET_short_city_2p_city_model_set_collision_shapes_02
};
