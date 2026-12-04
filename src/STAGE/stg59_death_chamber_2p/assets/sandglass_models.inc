#include "assets/stg59D/sandglass_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[176];
    Uint32 end;
} CnkNormalStream176;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[41];
    Uint32 end;
} CnkNormalStream41;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream176[(sizeof(CnkNormalStream176) == 4236) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef char CheckSize_CnkNormalStream41[(sizeof(CnkNormalStream41) == 996) ? 1 : -1];
extern char death_chamber_2p_sandglass_models_dz_kankyou128_name[14];
extern char death_chamber_2p_sandglass_models_dz_sandglass_body128_name[21];
extern char death_chamber_2p_sandglass_models_dz_sandglass_edge32_name[20];
extern NJS_TEXNAME death_chamber_2p_sandglass_models_01_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_01;
extern Sint16 death_chamber_2p_sandglass_models_model_01_polygon_commands[918];
extern CnkNormalStream176 death_chamber_2p_sandglass_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_sandglass_models_model_01;
extern char death_chamber_2p_sandglass_models_dz_kankyou128_name[14];
extern NJS_TEXNAME death_chamber_2p_sandglass_models_02_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_02;
extern Sint16 death_chamber_2p_sandglass_models_model_02_polygon_commands[114];
extern CnkNormalStream44 death_chamber_2p_sandglass_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_sandglass_models_model_02;
extern char death_chamber_2p_sandglass_models_dz_sandglass_buttan128_name[23];
extern NJS_TEXNAME death_chamber_2p_sandglass_models_03_texture_names[2];
extern NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_03;
extern Sint16 death_chamber_2p_sandglass_models_model_polygon_commands[374];
extern CnkNormalStream41 death_chamber_2p_sandglass_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_sandglass_models_model;
extern NJS_CNK_OBJECT death_chamber_2p_sandglass_models_object;

char death_chamber_2p_sandglass_models_dz_kankyou128_name[14] __attribute__((aligned(4))) = "dz_kankyou128";

char death_chamber_2p_sandglass_models_dz_sandglass_body128_name[21] __attribute__((aligned(4))) = "dz_sandglass_body128";

char death_chamber_2p_sandglass_models_dz_sandglass_edge32_name[20] __attribute__((aligned(4))) = "dz_sandglass_edge32";

NJS_TEXNAME death_chamber_2p_sandglass_models_01_texture_names[3] = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_01_texture_names.inc"
    { death_chamber_2p_sandglass_models_01_texture_names_fields_0(death_chamber_2p_sandglass_models_dz_kankyou128_name) },
    { death_chamber_2p_sandglass_models_01_texture_names_fields_1(death_chamber_2p_sandglass_models_dz_sandglass_body128_name) },
    { death_chamber_2p_sandglass_models_01_texture_names_fields_2(death_chamber_2p_sandglass_models_dz_sandglass_edge32_name) },
};

NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_01 = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_texture_list_01.inc"
    death_chamber_2p_sandglass_models_texture_list_01_fields_0(death_chamber_2p_sandglass_models_01_texture_names)
};

Sint16 death_chamber_2p_sandglass_models_model_01_polygon_commands[918] = {
ASSET_death_chamber_2p_sandglass_models_model_01_polygon_commands
};

CnkNormalStream176 death_chamber_2p_sandglass_models_vertex_commands_01 = {
ASSET_death_chamber_2p_sandglass_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_sandglass_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_model_01.inc"
    death_chamber_2p_sandglass_models_model_01_fields_0((Sint32*)&death_chamber_2p_sandglass_models_vertex_commands_01, death_chamber_2p_sandglass_models_model_01_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_sandglass_models_02_texture_names[3] = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_02_texture_names.inc"
    { death_chamber_2p_sandglass_models_02_texture_names_fields_0(death_chamber_2p_sandglass_models_dz_kankyou128_name) },
    { death_chamber_2p_sandglass_models_02_texture_names_fields_1(death_chamber_2p_sandglass_models_dz_sandglass_body128_name) },
    { death_chamber_2p_sandglass_models_02_texture_names_fields_2(death_chamber_2p_sandglass_models_dz_sandglass_edge32_name) },
};

NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_02 = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_texture_list_02.inc"
    death_chamber_2p_sandglass_models_texture_list_02_fields_0(death_chamber_2p_sandglass_models_02_texture_names)
};

Sint16 death_chamber_2p_sandglass_models_model_02_polygon_commands[114] = {
ASSET_death_chamber_2p_sandglass_models_model_02_polygon_commands
};

CnkNormalStream44 death_chamber_2p_sandglass_models_vertex_commands_02 = {
ASSET_death_chamber_2p_sandglass_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_sandglass_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_model_02.inc"
    death_chamber_2p_sandglass_models_model_02_fields_0((Sint32*)&death_chamber_2p_sandglass_models_vertex_commands_02, death_chamber_2p_sandglass_models_model_02_polygon_commands)
};

char death_chamber_2p_sandglass_models_dz_sandglass_buttan128_name[23] __attribute__((aligned(4))) = "dz_sandglass_buttan128";

NJS_TEXNAME death_chamber_2p_sandglass_models_03_texture_names[2] = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_03_texture_names.inc"
    { death_chamber_2p_sandglass_models_03_texture_names_fields_0(death_chamber_2p_sandglass_models_dz_sandglass_body128_name) },
    { death_chamber_2p_sandglass_models_03_texture_names_fields_1(death_chamber_2p_sandglass_models_dz_sandglass_buttan128_name) },
};

NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_03 = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_texture_list_03.inc"
    death_chamber_2p_sandglass_models_texture_list_03_fields_0(death_chamber_2p_sandglass_models_03_texture_names)
};

Sint16 death_chamber_2p_sandglass_models_model_polygon_commands[374] = {
ASSET_death_chamber_2p_sandglass_models_model_polygon_commands
};

CnkNormalStream41 death_chamber_2p_sandglass_models_vertex_commands_03 = {
ASSET_death_chamber_2p_sandglass_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_sandglass_models_model = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_model.inc"
    death_chamber_2p_sandglass_models_model_fields_0((Sint32*)&death_chamber_2p_sandglass_models_vertex_commands_03, death_chamber_2p_sandglass_models_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_sandglass_models_object = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_object.inc"
    death_chamber_2p_sandglass_models_object_fields_0(&death_chamber_2p_sandglass_models_model, NULL, NULL)
};

NJS_MDATA3 death_chamber_2p_sandglass_models_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_motion_tracks.inc"
    { death_chamber_2p_sandglass_models_motion_tracks_fields_0(NULL, NULL, NULL) },
};
NJS_MOTION death_chamber_2p_sandglass_models_motion = {
#include "assets/stg59D/death_chamber_2p_sandglass_models_motion.inc"
    death_chamber_2p_sandglass_models_motion_fields_0(death_chamber_2p_sandglass_models_motion_tracks)
};

#include "assets/stg59D/vector_morph_large.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR death_chamber_2p_vector_morph_large_vectors_01[41];
extern NJS_VECTOR death_chamber_2p_vector_morph_large_vectors_02[41];
extern NJS_VECTOR death_chamber_2p_vector_morph_large_vectors_03[41];
extern NJS_MKEY_P death_chamber_2p_vector_morph_large_shape_keys[3];
extern NJS_MDATA2 death_chamber_2p_vector_morph_large_01_motion_tracks[1];
extern NJS_MOTION death_chamber_2p_vector_morph_large_motion_01;

NJS_VECTOR death_chamber_2p_vector_morph_large_vectors_01[41] = {
ASSET_death_chamber_2p_vector_morph_large_vectors_01
};

NJS_VECTOR death_chamber_2p_vector_morph_large_vectors_02[41] = {
ASSET_death_chamber_2p_vector_morph_large_vectors_02
};

NJS_VECTOR death_chamber_2p_vector_morph_large_vectors_03[41] = {
ASSET_death_chamber_2p_vector_morph_large_vectors_03
};

NJS_MKEY_P death_chamber_2p_vector_morph_large_shape_keys[3] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_shape_keys.inc"
    { death_chamber_2p_vector_morph_large_shape_keys_fields_0(death_chamber_2p_vector_morph_large_vectors_01) },
    { death_chamber_2p_vector_morph_large_shape_keys_fields_1(death_chamber_2p_vector_morph_large_vectors_02) },
    { death_chamber_2p_vector_morph_large_shape_keys_fields_2(death_chamber_2p_vector_morph_large_vectors_03) },
};

NJS_MDATA2 death_chamber_2p_vector_morph_large_01_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_01_motion_tracks.inc"
    { death_chamber_2p_vector_morph_large_01_motion_tracks_fields_0(death_chamber_2p_vector_morph_large_shape_keys, NULL) },
};

NJS_MOTION death_chamber_2p_vector_morph_large_motion_01 = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_motion_01.inc"
    death_chamber_2p_vector_morph_large_motion_01_fields_0(death_chamber_2p_vector_morph_large_01_motion_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6) == 156) ? 1 : -1];
extern char death_chamber_2p_vector_morph_large_dz_sandglass_sand64_name[20];
extern NJS_TEXNAME death_chamber_2p_vector_morph_large_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_vector_morph_large_texture_list;
extern Sint16 death_chamber_2p_vector_morph_large_model_polygon_commands[66];
extern CnkNormalStream6 death_chamber_2p_sandglass_sand_model_vertex_commands;
extern NJS_CNK_MODEL death_chamber_2p_vector_morph_large_model;
extern NJS_CNK_OBJECT death_chamber_2p_vector_morph_large_object;

char death_chamber_2p_vector_morph_large_dz_sandglass_sand64_name[20] __attribute__((aligned(4))) = "dz_sandglass_sand64";

NJS_TEXNAME death_chamber_2p_vector_morph_large_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_texture_names.inc"
    { death_chamber_2p_vector_morph_large_texture_names_fields_0(death_chamber_2p_vector_morph_large_dz_sandglass_sand64_name) },
};

NJS_TEXLIST death_chamber_2p_vector_morph_large_texture_list = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_texture_list.inc"
    death_chamber_2p_vector_morph_large_texture_list_fields_0(death_chamber_2p_vector_morph_large_texture_names)
};

Sint16 death_chamber_2p_vector_morph_large_model_polygon_commands[66] = {
ASSET_death_chamber_2p_vector_morph_large_model_polygon_commands
};

CnkNormalStream6 death_chamber_2p_sandglass_sand_model_vertex_commands = {
ASSET_death_chamber_2p_sandglass_sand_model_vertex_commands
};

NJS_CNK_MODEL death_chamber_2p_vector_morph_large_model = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_model.inc"
    death_chamber_2p_vector_morph_large_model_fields_0((Sint32*)&death_chamber_2p_sandglass_sand_model_vertex_commands, death_chamber_2p_vector_morph_large_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_vector_morph_large_object = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_object.inc"
    death_chamber_2p_vector_morph_large_object_fields_0(&death_chamber_2p_vector_morph_large_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_F death_chamber_2p_transform_motion_single_float_keys[60];
extern NJS_MDATA3 death_chamber_2p_vector_morph_large_02_motion_tracks[1];
extern NJS_MOTION death_chamber_2p_vector_morph_large_motion_02;

NJS_MKEY_F death_chamber_2p_transform_motion_single_float_keys[60] = {
ASSET_death_chamber_2p_transform_motion_single_float_keys
};

NJS_MDATA3 death_chamber_2p_vector_morph_large_02_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_02_motion_tracks.inc"
    { death_chamber_2p_vector_morph_large_02_motion_tracks_fields_0(NULL, NULL, death_chamber_2p_transform_motion_single_float_keys) },
};

NJS_MOTION death_chamber_2p_vector_morph_large_motion_02 = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_motion_02.inc"
    death_chamber_2p_vector_morph_large_motion_02_fields_0(death_chamber_2p_vector_morph_large_02_motion_tracks)
};

NJS_MDATA2 death_chamber_2p_vector_morph_large_03_motion_tracks = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_03_motion_tracks.inc"
    death_chamber_2p_vector_morph_large_03_motion_tracks_fields_0(NULL, NULL)
};
NJS_MOTION death_chamber_2p_vector_morph_large_motion_03 = {
#include "assets/stg59D/death_chamber_2p_vector_morph_large_motion_03.inc"
    death_chamber_2p_vector_morph_large_motion_03_fields_0(&death_chamber_2p_vector_morph_large_03_motion_tracks)
};

#include "assets/stg59D/lower_chunk_object.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
extern Sint16 death_chamber_2p_lower_chunk_object_model_polygon_commands[128];
extern CnkNormalStream11 death_chamber_2p_lower_chunk_object_vertex_commands;
extern NJS_CNK_MODEL death_chamber_2p_lower_chunk_object_model;
extern NJS_CNK_OBJECT death_chamber_2p_lower_chunk_object_object;

Sint16 death_chamber_2p_lower_chunk_object_model_polygon_commands[128] = {
ASSET_death_chamber_2p_lower_chunk_object_model_polygon_commands
};

CnkNormalStream11 death_chamber_2p_lower_chunk_object_vertex_commands = {
ASSET_death_chamber_2p_lower_chunk_object_vertex_commands
};

NJS_CNK_MODEL death_chamber_2p_lower_chunk_object_model = {
#include "assets/stg59D/death_chamber_2p_lower_chunk_object_model.inc"
    death_chamber_2p_lower_chunk_object_model_fields_0((Sint32*)&death_chamber_2p_lower_chunk_object_vertex_commands, death_chamber_2p_lower_chunk_object_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_lower_chunk_object_object = {
#include "assets/stg59D/death_chamber_2p_lower_chunk_object_object.inc"
    death_chamber_2p_lower_chunk_object_object_fields_0(&death_chamber_2p_lower_chunk_object_model, NULL, NULL)
};

NJS_MDATA3 death_chamber_2p_lower_chunk_object_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_lower_chunk_object_motion_tracks.inc"
    { death_chamber_2p_lower_chunk_object_motion_tracks_fields_0(NULL, NULL, NULL) },
};
NJS_MOTION death_chamber_2p_lower_chunk_object_motion = {
#include "assets/stg59D/death_chamber_2p_lower_chunk_object_motion.inc"
    death_chamber_2p_lower_chunk_object_motion_fields_0(death_chamber_2p_lower_chunk_object_motion_tracks)
};

#include "assets/stg59D/vector_morph_small.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR death_chamber_2p_vector_morph_small_vectors_01[11];
extern NJS_VECTOR death_chamber_2p_vector_morph_small_vectors_02[11];
extern NJS_VECTOR death_chamber_2p_vector_morph_small_vectors_03[11];
extern NJS_MKEY_P death_chamber_2p_vector_morph_small_shape_keys[3];
extern NJS_MDATA2 death_chamber_2p_vector_morph_small_01_motion_tracks[1];
extern NJS_MOTION death_chamber_2p_vector_morph_small_motion_01;

NJS_VECTOR death_chamber_2p_vector_morph_small_vectors_01[11] = {
ASSET_death_chamber_2p_vector_morph_small_vectors_01
};

NJS_VECTOR death_chamber_2p_vector_morph_small_vectors_02[11] = {
ASSET_death_chamber_2p_vector_morph_small_vectors_02
};

NJS_VECTOR death_chamber_2p_vector_morph_small_vectors_03[11] = {
ASSET_death_chamber_2p_vector_morph_small_vectors_03
};

NJS_MKEY_P death_chamber_2p_vector_morph_small_shape_keys[3] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_small_shape_keys.inc"
    { death_chamber_2p_vector_morph_small_shape_keys_fields_0(death_chamber_2p_vector_morph_small_vectors_01) },
    { death_chamber_2p_vector_morph_small_shape_keys_fields_1(death_chamber_2p_vector_morph_small_vectors_02) },
    { death_chamber_2p_vector_morph_small_shape_keys_fields_2(death_chamber_2p_vector_morph_small_vectors_03) },
};

NJS_MDATA2 death_chamber_2p_vector_morph_small_01_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_small_01_motion_tracks.inc"
    { death_chamber_2p_vector_morph_small_01_motion_tracks_fields_0(death_chamber_2p_vector_morph_small_shape_keys, NULL) },
};

NJS_MOTION death_chamber_2p_vector_morph_small_motion_01 = {
#include "assets/stg59D/death_chamber_2p_vector_morph_small_motion_01.inc"
    death_chamber_2p_vector_morph_small_motion_01_fields_0(death_chamber_2p_vector_morph_small_01_motion_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
extern Sint16 death_chamber_2p_vector_morph_small_model_polygon_commands[144];
extern CnkNormalStream11 death_chamber_2p_upper_chunk_object_vertex_commands;
extern NJS_CNK_MODEL death_chamber_2p_vector_morph_small_model;
extern NJS_CNK_OBJECT death_chamber_2p_vector_morph_small_object;

Sint16 death_chamber_2p_vector_morph_small_model_polygon_commands[144] = {
ASSET_death_chamber_2p_vector_morph_small_model_polygon_commands
};

CnkNormalStream11 death_chamber_2p_upper_chunk_object_vertex_commands = {
ASSET_death_chamber_2p_upper_chunk_object_vertex_commands
};

NJS_CNK_MODEL death_chamber_2p_vector_morph_small_model = {
#include "assets/stg59D/death_chamber_2p_vector_morph_small_model.inc"
    death_chamber_2p_vector_morph_small_model_fields_0((Sint32*)&death_chamber_2p_upper_chunk_object_vertex_commands, death_chamber_2p_vector_morph_small_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_vector_morph_small_object = {
#include "assets/stg59D/death_chamber_2p_vector_morph_small_object.inc"
    death_chamber_2p_vector_morph_small_object_fields_0(&death_chamber_2p_vector_morph_small_model, NULL, NULL)
};

NJS_MDATA3 death_chamber_2p_vector_morph_small_02_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_small_02_motion_tracks.inc"
    { death_chamber_2p_vector_morph_small_02_motion_tracks_fields_0(NULL, NULL, NULL) },
};
NJS_MOTION death_chamber_2p_vector_morph_small_motion_02 = {
#include "assets/stg59D/death_chamber_2p_vector_morph_small_motion_02.inc"
    death_chamber_2p_vector_morph_small_motion_02_fields_0(death_chamber_2p_vector_morph_small_02_motion_tracks)
};

#include "assets/stg59D/vector_morph_four_key.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR death_chamber_2p_vector_morph_four_keys_vectors_01[11];
extern NJS_VECTOR death_chamber_2p_vector_morph_four_keys_vectors_02[11];
extern NJS_VECTOR death_chamber_2p_vector_morph_four_keys_vectors_03[11];
extern NJS_VECTOR death_chamber_2p_vector_morph_four_keys_vectors_04[11];
extern NJS_MKEY_P death_chamber_2p_vector_morph_four_keys_shape_keys[4];
extern NJS_MDATA2 death_chamber_2p_vector_morph_four_keys_motion_tracks[1];
extern NJS_MOTION death_chamber_2p_vector_morph_four_keys_motion;

NJS_VECTOR death_chamber_2p_vector_morph_four_keys_vectors_01[11] = {
ASSET_death_chamber_2p_vector_morph_four_keys_vectors_01
};

NJS_VECTOR death_chamber_2p_vector_morph_four_keys_vectors_02[11] = {
ASSET_death_chamber_2p_vector_morph_four_keys_vectors_02
};

NJS_VECTOR death_chamber_2p_vector_morph_four_keys_vectors_03[11] = {
ASSET_death_chamber_2p_vector_morph_four_keys_vectors_03
};

NJS_VECTOR death_chamber_2p_vector_morph_four_keys_vectors_04[11] = {
ASSET_death_chamber_2p_vector_morph_four_keys_vectors_04
};

NJS_MKEY_P death_chamber_2p_vector_morph_four_keys_shape_keys[4] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_four_keys_shape_keys.inc"
    { death_chamber_2p_vector_morph_four_keys_shape_keys_fields_0(death_chamber_2p_vector_morph_four_keys_vectors_01) },
    { death_chamber_2p_vector_morph_four_keys_shape_keys_fields_1(death_chamber_2p_vector_morph_four_keys_vectors_02) },
    { death_chamber_2p_vector_morph_four_keys_shape_keys_fields_2(death_chamber_2p_vector_morph_four_keys_vectors_03) },
    { death_chamber_2p_vector_morph_four_keys_shape_keys_fields_3(death_chamber_2p_vector_morph_four_keys_vectors_04) },
};

NJS_MDATA2 death_chamber_2p_vector_morph_four_keys_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_four_keys_motion_tracks.inc"
    { death_chamber_2p_vector_morph_four_keys_motion_tracks_fields_0(death_chamber_2p_vector_morph_four_keys_shape_keys, NULL) },
};

NJS_MOTION death_chamber_2p_vector_morph_four_keys_motion = {
#include "assets/stg59D/death_chamber_2p_vector_morph_four_keys_motion.inc"
    death_chamber_2p_vector_morph_four_keys_motion_fields_0(death_chamber_2p_vector_morph_four_keys_motion_tracks)
};

extern char death_chamber_2p_vector_morph_large_dz_sandglass_sand64_name[];

NJS_TEXNAME death_chamber_2p_vector_morph_four_keys_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_vector_morph_four_keys_texture_names.inc"
    { death_chamber_2p_vector_morph_four_keys_texture_names_fields_0(death_chamber_2p_vector_morph_large_dz_sandglass_sand64_name) },
};
NJS_TEXLIST death_chamber_2p_vector_morph_four_keys_texture_list = {
#include "assets/stg59D/death_chamber_2p_vector_morph_four_keys_texture_list.inc"
    death_chamber_2p_vector_morph_four_keys_texture_list_fields_0(death_chamber_2p_vector_morph_four_keys_texture_names)
};

#include "assets/stg59D/spring_draw_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_vertex;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13, 0x144);

typedef struct {
    Uint16 command;
    Uint16 size;
    Uint32 diffuseGBAR;
    Uint32 ambientGBAR;
} CnkDiffuseAmbientMaterial;

typedef struct {
    Uint16 command;
    Uint16 texture;
} CnkTextureCommand;

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} CnkUvnVertex;

typedef struct {
    Sint16 count;
    CnkUvnVertex vertices[3];
} CnkUvnStrip3;

typedef struct {
    Sint16 count;
    CnkUvnVertex vertices[5];
} CnkUvnStrip5;

typedef struct {
    Uint16 command;
    Uint16 size;
    Uint16 stripCount;
    CnkUvnStrip3 first[2];
    CnkUvnStrip5 reversed;
    CnkUvnStrip3 last;
    Uint16 commandAlignment;
} SpringUvStrips;

typedef struct {
    CnkDiffuseAmbientMaterial material;
    CnkTextureCommand texture;
    SpringUvStrips strips;
    Uint16 end;
} SpringDrawPolygons;

size_assert(CnkUvnVertex, 6);
size_assert(SpringUvStrips, 100);
size_assert(SpringDrawPolygons, 120);
static_assert(offsetof(SpringUvStrips, commandAlignment) == 98);
static_assert(offsetof(SpringDrawPolygons, end) == 116);

#define CNK_PACK_GBAR(red, green, blue, alpha) \
    (((Uint32)(green) << 24) | ((Uint32)(blue) << 16) | ((Uint32)(alpha) << 8) | (red))

SpringDrawPolygons death_chamber_2p_spring_draw_model_model_polygons = {
ASSET_death_chamber_2p_spring_draw_model_model_polygons
};

CnkNormalStream13 death_chamber_2p_spring_draw_model_vertices = {
ASSET_death_chamber_2p_spring_draw_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_spring_draw_model_model = {
#include "assets/stg59D/death_chamber_2p_spring_draw_model_model.inc"
    death_chamber_2p_spring_draw_model_model_fields_0((Sint32 *)&death_chamber_2p_spring_draw_model_vertices, (Sint16 *)&death_chamber_2p_spring_draw_model_model_polygons)
};

extern NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_01;
extern NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_02;
extern NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_03;
extern NJS_TEXLIST death_chamber_2p_vector_morph_large_texture_list;
extern NJS_TEXLIST death_chamber_2p_vector_morph_four_keys_texture_list;

NJS_TEXLIST *death_chamber_2p_spring_draw_model_texture_list_table[6] = {
#include "assets/stg59D/death_chamber_2p_spring_draw_model_texture_list_table.inc"
    death_chamber_2p_spring_draw_model_texture_list_table_fields_0(&death_chamber_2p_sandglass_models_texture_list_01, &death_chamber_2p_sandglass_models_texture_list_02, &death_chamber_2p_sandglass_models_texture_list_03, &death_chamber_2p_vector_morph_large_texture_list, &death_chamber_2p_vector_morph_four_keys_texture_list),
};

CCL_INFO death_chamber_2p_spring_draw_model_collision_shapes[1] = {
    { ASSET_death_chamber_2p_spring_draw_model_collision_shapes },
};
CCL_INFO SpringMotionLowerCollisionInfo[] = {
    { 0, 1, 112, 224, 0x8000u, { 0.0f, 26.0f, 0.0f },
      5.0f, 2.0f, 0.0f, 0.0f, 0, 0, 0 },
};

#include "samt/sonic/task.h"

void SpringMotionResetFrame(task *tp);
void SpringMotionVerticalFall(task *tp);
void UpdateSpringAirborneMotion(task *tp);
void SpringMotionRecover(task *tp);
void SpringMotionInactive(task *tp);

f32 death_chamber_2p_spring_motion_draw_pair_material_alpha =
ASSET_lbl_59_data_2595C
;
f32 death_chamber_2p_spring_motion_draw_mode_animation_material_alpha =
ASSET_lbl_59_data_25960
;

task_exec stg59_spring_motion_execute_callback_table[5] = {
    SpringMotionResetFrame, SpringMotionVerticalFall, UpdateSpringAirborneMotion, SpringMotionRecover, SpringMotionInactive,
};

s32 deathchamber_2p_spring_motion_execute_word_values =
ASSET_lbl_59_data_25978
;
s32 deathchamber_2p_spring_motion_execute_word_values_2 =
ASSET_lbl_59_data_2597C
;
s32 deathchamber_2p_spring_motion_execute_word_values_3 =
ASSET_lbl_59_data_25980
;
f32 deathchamber_2p_spring_motion_execute_float_value =
ASSET_lbl_59_data_25984
;

#include "assets/stg59D/d98_0142.inc"

/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"

s32 SpringSoundLevel =
ASSET_SpringSoundLevel
;
s32 SpringSelectionVolume =
ASSET_SpringSelectionVolume
;

#include "assets/stg59D/ground_shadow_scale.inc"

#include <types.h>

f32 GroundShadowScale =
ASSET_GroundShadowScale
;
