#include "assets/stg45D/ginja_sikake_01_15_models.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char cosmic_wall_ginja_sikake_01_15_models_sikake_01_128_name[14];
extern char cosmic_wall_ginja_sikake_01_15_models_sikake_02_128_name[14];
extern char cosmic_wall_ginja_sikake_01_15_models_sikake_08_64_name[13];
extern char cosmic_wall_ginja_sikake_01_15_models_sikake_15_64_name[13];
extern NJS_TEXNAME cosmic_wall_ginja_sikake_01_15_models_texture_names[4];
extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 cosmic_wall_ginja_sikake_01_15_models_positions_01[43];
extern NJS_VECTOR cosmic_wall_ginja_sikake_01_15_models_vectors_01[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01[4];
extern GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_01[10];
extern GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_02[1];
extern GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_03[1];
extern Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_01[192];
extern Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_02[96];
extern Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_03[64];
extern Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_04[128];
extern GJS_MESHSET cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01[4];
extern GJS_MODEL SpringHead;
extern NJS_POINT3 cosmic_wall_ginja_sikake_01_15_models_positions_02[38];
extern NJS_VECTOR cosmic_wall_ginja_sikake_01_15_models_vectors_02[38];
extern NJS_TEX cosmic_wall_ginja_sikake_01_15_models_uvs_02[80];
extern GJS_ARRAY cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02[4];
extern GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_04[10];
extern GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_05[1];
extern GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_06[1];
extern Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_05[288];
extern Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_06[96];
extern Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_07[32];
extern GJS_MESHSET cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02[3];
extern GJS_MODEL SpringBase;

char cosmic_wall_ginja_sikake_01_15_models_sikake_01_128_name[14] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_sikake_01_128_name
};

char cosmic_wall_ginja_sikake_01_15_models_sikake_02_128_name[14] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_sikake_02_128_name
};

char cosmic_wall_ginja_sikake_01_15_models_sikake_08_64_name[13] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_sikake_08_64_name
};

char cosmic_wall_ginja_sikake_01_15_models_sikake_15_64_name[13] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_sikake_15_64_name
};

NJS_TEXNAME cosmic_wall_ginja_sikake_01_15_models_texture_names[4] = {
#include "assets/stg45D/cosmic_wall_ginja_sikake_01_15_models_texture_names.inc"
    { cosmic_wall_ginja_sikake_01_15_models_texture_names_fields_0(cosmic_wall_ginja_sikake_01_15_models_sikake_01_128_name) },
    { cosmic_wall_ginja_sikake_01_15_models_texture_names_fields_1(cosmic_wall_ginja_sikake_01_15_models_sikake_02_128_name) },
    { cosmic_wall_ginja_sikake_01_15_models_texture_names_fields_2(cosmic_wall_ginja_sikake_01_15_models_sikake_08_64_name) },
    { cosmic_wall_ginja_sikake_01_15_models_texture_names_fields_3(cosmic_wall_ginja_sikake_01_15_models_sikake_15_64_name) },
};

NJS_TEXLIST SpringTextures = {
#include "assets/stg45D/SpringTextures.inc"
    SpringTextures_fields_0(cosmic_wall_ginja_sikake_01_15_models_texture_names)
};

NJS_POINT3 cosmic_wall_ginja_sikake_01_15_models_positions_01[43] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_positions_01
};

NJS_VECTOR cosmic_wall_ginja_sikake_01_15_models_vectors_01[43] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_vectors_01
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_uvs_01
};

GJS_ARRAY cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01[4] = {
#include "assets/stg45D/cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01.inc"
    { cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01_fields_0(cosmic_wall_ginja_sikake_01_15_models_positions_01) },
    { cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01_fields_1(cosmic_wall_ginja_sikake_01_15_models_vectors_01) },
    { cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01_fields_2(triple_spring_head_texcoords) },
    { cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_01[10] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_materials_01
};

GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_02[1] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_materials_02
};

GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_03[1] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_01[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_byte_values_01
};

Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_02[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_byte_values_02
};

Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_03[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_byte_values_03
};

Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_04[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_byte_values_04
};

GJS_MESHSET cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01[4] = {
#include "assets/stg45D/cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01.inc"
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01_fields_0(cosmic_wall_ginja_sikake_01_15_models_materials_01, cosmic_wall_ginja_sikake_01_15_models_byte_values_01) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01_fields_1(cosmic_wall_ginja_sikake_01_15_models_materials_02, cosmic_wall_ginja_sikake_01_15_models_byte_values_02) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01_fields_2(NULL, cosmic_wall_ginja_sikake_01_15_models_byte_values_03) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01_fields_3(cosmic_wall_ginja_sikake_01_15_models_materials_03, cosmic_wall_ginja_sikake_01_15_models_byte_values_04) },
};

GJS_MODEL SpringHead = {
#include "assets/stg45D/SpringHead.inc"
    SpringHead_fields_0(cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01, NULL, cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01, NULL)
};

NJS_POINT3 cosmic_wall_ginja_sikake_01_15_models_positions_02[38] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_positions_02
};

NJS_VECTOR cosmic_wall_ginja_sikake_01_15_models_vectors_02[38] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_vectors_02
};

NJS_TEX cosmic_wall_ginja_sikake_01_15_models_uvs_02[80] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_uvs_02
};

GJS_ARRAY cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02[4] = {
#include "assets/stg45D/cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02.inc"
    { cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02_fields_0(cosmic_wall_ginja_sikake_01_15_models_positions_02) },
    { cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02_fields_1(cosmic_wall_ginja_sikake_01_15_models_vectors_02) },
    { cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02_fields_2(cosmic_wall_ginja_sikake_01_15_models_uvs_02) },
    { cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_04[10] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_materials_04
};

GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_05[1] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_materials_05
};

GJS_MATERIAL cosmic_wall_ginja_sikake_01_15_models_materials_06[1] = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_materials_06
};

Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_05[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_byte_values_05
};

Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_06[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_byte_values_06
};

Uint8 cosmic_wall_ginja_sikake_01_15_models_byte_values_07[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_ginja_sikake_01_15_models_byte_values_07
};

GJS_MESHSET cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02[3] = {
#include "assets/stg45D/cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02.inc"
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02_fields_0(cosmic_wall_ginja_sikake_01_15_models_materials_04, cosmic_wall_ginja_sikake_01_15_models_byte_values_05) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02_fields_1(cosmic_wall_ginja_sikake_01_15_models_materials_05, cosmic_wall_ginja_sikake_01_15_models_byte_values_06) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02_fields_2(cosmic_wall_ginja_sikake_01_15_models_materials_06, cosmic_wall_ginja_sikake_01_15_models_byte_values_07) },
};

GJS_MODEL SpringBase = {
#include "assets/stg45D/SpringBase.inc"
    SpringBase_fields_0(cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02, NULL, cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02, NULL)
};

NJS_TEXLIST *sand_ocean_2p_ginja_sikake_01_15_models_texture_list_table[2] = {
#include "assets/stg45D/sand_ocean_2p_ginja_sikake_01_15_models_texture_list_table.inc"
    sand_ocean_2p_ginja_sikake_01_15_models_texture_list_table_fields_0(&SpringTextures),
};

CCL_INFO SpringCollision = {
ASSET_SpringCollision
};

f32 SpringStiffness =
ASSET_SpringStiffness
;
f32 SpringImpulse =
ASSET_SpringImpulse
;
f32 SpringDamping =
ASSET_SpringDamping
;



#include "assets/stg06D/sikake_02_06_models_runtime_records.inc"

/* Keep the symbol names used by Stage06 readers. */
#include "assets/stg06D/sikake_02_06_models.inc"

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
#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);
extern char stg45_sikake_02_128_name[14];
extern NJS_TEXNAME sand_ocean_2p_dash_pad_base_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_dash_pad_base_texture;
extern Sint16 sand_ocean_2p_dash_pad_base_polygon_list[334];
extern CnkNormalStream34 sand_ocean_2p_dash_pad_base_vertex_commands;
extern NJS_CNK_MODEL SandOcean2pSceneCharacters_01;
extern char stg45_sikake_06_64_name_01[13];
extern NJS_TEXNAME sand_ocean_2p_dash_pad_animated_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_dash_pad_animated_texture;
extern Sint16 sand_ocean_2p_dash_pad_animated_polygon_list[44];
extern CnkNormalStream10 sand_ocean_2p_dash_pad_animated_vertex_commands;
extern NJS_CNK_MODEL SandOcean2pSceneCharacters_02;

char stg45_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME sand_ocean_2p_dash_pad_base_texture_names[1] = { { stg45_sikake_02_128_name, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_2p_dash_pad_base_texture = { sand_ocean_2p_dash_pad_base_texture_names, 1 };

Sint16 sand_ocean_2p_dash_pad_base_polygon_list[334] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_1
};

CnkNormalStream34 sand_ocean_2p_dash_pad_base_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_1
};

NJS_CNK_MODEL SandOcean2pSceneCharacters_01 = {
#include "assets/stg09D/sikake_02_06_models_chunk_models_copy_1.inc"
    sikake_02_06_models_chunk_models_copy_1_fields_0((Sint32*)&sand_ocean_2p_dash_pad_base_vertex_commands, sand_ocean_2p_dash_pad_base_polygon_list)
};

char stg45_sikake_06_64_name_01[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME sand_ocean_2p_dash_pad_animated_texture_names[1] = { { stg45_sikake_06_64_name_01, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_2p_dash_pad_animated_texture = { sand_ocean_2p_dash_pad_animated_texture_names, 1 };

Sint16 sand_ocean_2p_dash_pad_animated_polygon_list[44] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_2
};

CnkNormalStream10 sand_ocean_2p_dash_pad_animated_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_2
};

NJS_CNK_MODEL SandOcean2pSceneCharacters_02 = {
#include "assets/stg09D/sikake_02_06_models_chunk_models_copy_2.inc"
    sikake_02_06_models_chunk_models_copy_2_fields_0((Sint32*)&sand_ocean_2p_dash_pad_animated_vertex_commands, sand_ocean_2p_dash_pad_animated_polygon_list)
};

#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV uv[10];
} Stage06SpeedPadUVKeys;

size_assert(Stage06SpeedPadUVKeys, 48);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(PadClipRecordGC, 16);
size_assert(CCL_INFO, 48);

Stage06SpeedPadUVKeys sky_rail_sikake_02_06_models_stage06_speed_pad_uvkeys_records = {
ASSET_sky_rail_sikake_02_06_models_stage06_speed_pad_uvkeys_records
};

ChunkMaterialAnimationGC SandOcean2pSceneCharacters_03 = {
#include "assets/stg06D/sky_rail_dash_pad_material_animation.inc"
    sky_rail_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&sky_rail_sikake_02_06_models_stage06_speed_pad_uvkeys_records, NULL, NULL, NULL)
};

PadClipRecordGC SandOcean2pSceneResource = {
#include "assets/stg06D/sky_rail_dash_pad_cached_model.inc"
    sky_rail_dash_pad_cached_model_fields_0(&sand_ocean_2p_dash_pad_base_texture, NULL)
};

CCL_INFO SandOcean2pSceneCharacters_04[1] = {
ASSET_sky_rail_sikake_02_06_models_collision_shapes
};


#include "assets/stg00D/mobile_land_models_materials.inc"
#include "assets/stg00D/mobile_land_models.inc"
#include "assets/stg00D/mobile_land_models_vertex_streams.inc"
#include "assets/stg00D/uv_program_and_info.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include "include/MAIN/chunk_texture_animation.h"
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvFirstStrip;
typedef char AssertMobileLandUvFirstStripSize[(sizeof(MobileLandUvFirstStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvSecondStrip;
typedef char AssertMobileLandUvSecondStripSize[(sizeof(MobileLandUvSecondStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvThirdStrip;
typedef char AssertMobileLandUvThirdStripSize[(sizeof(MobileLandUvThirdStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MobileLandUvFirstStrip strip0;
    MobileLandUvSecondStrip strip1;
    MobileLandUvThirdStrip strip2;
} MobileLandThreeStripUvProgram;
typedef char AssertMobileLandThreeStripUvProgramSize[(sizeof(MobileLandThreeStripUvProgram) == 64) ? 1 : -1];

extern char stg45_sikake_07_64_name[13];
extern NJS_TEXNAME sand_ocean_2p_mobile_land_models_texture_names_1[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 sand_ocean_2p_mobile_land_animated_chunk_model_polygon_stream[52];
extern CnkDiffuseStream8 sand_ocean_2p_mobile_land_models_vertex_commands_1;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;
extern MobileLandThreeStripUvProgram sand_ocean_2p_mobile_land_models_uvattribute_program_102_be0_records;
extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;
extern char stg45_sikake_06_64_name_02[13];
extern char stg45_sikake_08_64_name[13];
extern NJS_TEXNAME stg45_mobile_land_models_pointer_table[2];
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern Sint16 sand_ocean_2p_mobile_land_static_chunk_model_polygon_stream[238];
extern CnkNormalStream28 sand_ocean_2p_mobile_land_models_vertex_commands_2;
extern NJS_CNK_MODEL mobile_land_static_chunk_model;
extern NJS_MATERIAL sand_ocean_2p_mobile_land_models_ninja_materials_1[4];
extern Sint16 sand_ocean_2p_mobile_land_models_indices_1[58];
extern Sint16 sand_ocean_2p_mobile_land_models_indices_2[6];
extern Sint16 sand_ocean_2p_mobile_land_models_indices_3[14];
extern Sint16 sand_ocean_2p_mobile_land_models_indices_4[6];
extern NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_1[46];
extern NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_2[4];
extern NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_3[10];
extern NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_4[4];
extern NJS_MESHSET_GC24 sand_ocean_2p_mobile_land_models_model_1_meshes[4];
extern NJS_POINT3 sand_ocean_2p_mobile_land_models_points_1[26];
extern NJS_VECTOR sand_ocean_2p_mobile_land_models_normals_1[26];
extern NJS_MODEL sand_ocean_2p_mobile_land_models_model_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL sand_ocean_2p_mobile_land_models_ninja_materials_2[1];
extern Sint16 sand_ocean_2p_mobile_land_models_indices_5[16];
extern NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_5[12];
extern NJS_MESHSET_GC24 sand_ocean_2p_mobile_land_models_model_2_meshes[1];
extern NJS_POINT3 sand_ocean_2p_mobile_land_models_points_2[8];
extern NJS_VECTOR sand_ocean_2p_mobile_land_models_normals_2[8];
extern NJS_MODEL sand_ocean_2p_mobile_land_child_model;

char stg45_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME sand_ocean_2p_mobile_land_models_texture_names_1[1] = {
#include "assets/stg00D/basic_test_mobile_land_models_texture_names_1.inc"
    { basic_test_mobile_land_models_texture_names_1_fields_0(stg45_sikake_07_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg00D/shared_diffuse_geometry_texture_list.inc"
    shared_diffuse_geometry_texture_list_fields_0(sand_ocean_2p_mobile_land_models_texture_names_1)
};

Sint16 sand_ocean_2p_mobile_land_animated_chunk_model_polygon_stream[52] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_1
};

CnkDiffuseStream8 sand_ocean_2p_mobile_land_models_vertex_commands_1 = {
ASSET_basic_test_mobile_land_models_vertex_commands_1
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg00D/shared_diffuse_geometry_chunk_models.inc"
    shared_diffuse_geometry_chunk_models_fields_0((Sint32*)&sand_ocean_2p_mobile_land_models_vertex_commands_1, sand_ocean_2p_mobile_land_animated_chunk_model_polygon_stream)
};

MobileLandThreeStripUvProgram sand_ocean_2p_mobile_land_models_uvattribute_program_102_be0_records = {
ASSET_basic_test_mobile_land_models_uvattribute_program_records
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = {
#include "assets/stg00D/shared_uv_program_and_info_resource_payload.inc"
    shared_uv_program_and_info_resource_payload_fields_0(NULL, (const ChunkAnimationKeys *)&sand_ocean_2p_mobile_land_models_uvattribute_program_102_be0_records, NULL, NULL, NULL)
};

char stg45_sikake_06_64_name_02[13] __attribute__((aligned(4))) = "sikake_06_64";

char stg45_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME stg45_mobile_land_models_pointer_table[2] = {
#include "assets/stg00D/basic_test_mobile_land_models_texture_names_2.inc"
    { basic_test_mobile_land_models_texture_names_2_fields_0(stg45_sikake_06_64_name_02) },
    { basic_test_mobile_land_models_texture_names_2_fields_1(stg45_sikake_08_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg00D/shared_uv_program_and_info_texture_list.inc"
    shared_uv_program_and_info_texture_list_fields_0(stg45_mobile_land_models_pointer_table)
};

Sint16 sand_ocean_2p_mobile_land_static_chunk_model_polygon_stream[238] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_2
};

CnkNormalStream28 sand_ocean_2p_mobile_land_models_vertex_commands_2 = {
ASSET_basic_test_mobile_land_models_vertex_commands_2
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg00D/shared_basic_chunk_geometry_chunk_models.inc"
    shared_basic_chunk_geometry_chunk_models_fields_0((Sint32*)&sand_ocean_2p_mobile_land_models_vertex_commands_2, sand_ocean_2p_mobile_land_static_chunk_model_polygon_stream)
};

NJS_MATERIAL sand_ocean_2p_mobile_land_models_ninja_materials_1[4] = {
ASSET_basic_test_mobile_land_models_ninja_materials_1
};

Sint16 sand_ocean_2p_mobile_land_models_indices_1[58] = {
ASSET_basic_test_mobile_land_models_indices_1
};

Sint16 sand_ocean_2p_mobile_land_models_indices_2[6] = {
ASSET_basic_test_mobile_land_models_indices_2
};

Sint16 sand_ocean_2p_mobile_land_models_indices_3[14] = {
ASSET_basic_test_mobile_land_models_indices_3
};

Sint16 sand_ocean_2p_mobile_land_models_indices_4[6] = {
ASSET_basic_test_mobile_land_models_indices_4
};

NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_1[46] = {
ASSET_basic_test_mobile_land_models_texcoords_1
};

NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_2[4] = {
ASSET_basic_test_mobile_land_models_texcoords_2
};

NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_3[10] = {
ASSET_basic_test_mobile_land_models_texcoords_3
};

NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_4[4] = {
ASSET_basic_test_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 sand_ocean_2p_mobile_land_models_model_1_meshes[4] = {
#include "assets/stg00D/basic_test_mobile_land_models_model_1_meshes.inc"
    { basic_test_mobile_land_models_model_1_meshes_fields_0(sand_ocean_2p_mobile_land_models_indices_1, NULL, NULL, NULL, sand_ocean_2p_mobile_land_models_texcoords_1) },
    { basic_test_mobile_land_models_model_1_meshes_fields_1(sand_ocean_2p_mobile_land_models_indices_2, NULL, NULL, NULL, sand_ocean_2p_mobile_land_models_texcoords_2) },
    { basic_test_mobile_land_models_model_1_meshes_fields_2(sand_ocean_2p_mobile_land_models_indices_3, NULL, NULL, NULL, sand_ocean_2p_mobile_land_models_texcoords_3) },
    { basic_test_mobile_land_models_model_1_meshes_fields_3(sand_ocean_2p_mobile_land_models_indices_4, NULL, NULL, NULL, sand_ocean_2p_mobile_land_models_texcoords_4) },
};

NJS_POINT3 sand_ocean_2p_mobile_land_models_points_1[26] = {
ASSET_basic_test_mobile_land_models_points_1
};

NJS_VECTOR sand_ocean_2p_mobile_land_models_normals_1[26] = {
ASSET_basic_test_mobile_land_models_normals_1
};

NJS_MODEL sand_ocean_2p_mobile_land_models_model_1 = {
#include "assets/stg00D/basic_test_mobile_land_models_model_1.inc"
    basic_test_mobile_land_models_model_1_fields_0(sand_ocean_2p_mobile_land_models_points_1, sand_ocean_2p_mobile_land_models_normals_1, (NJS_MESHSET*)&sand_ocean_2p_mobile_land_models_model_1_meshes, sand_ocean_2p_mobile_land_models_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg00D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&sand_ocean_2p_mobile_land_models_model_1, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_mobile_land_models_ninja_materials_2[1] = {
ASSET_basic_test_mobile_land_models_ninja_materials_2
};

Sint16 sand_ocean_2p_mobile_land_models_indices_5[16] = {
ASSET_basic_test_mobile_land_models_indices_5
};

NJS_TEX sand_ocean_2p_mobile_land_models_texcoords_5[12] = {
ASSET_basic_test_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 sand_ocean_2p_mobile_land_models_model_2_meshes[1] = {
#include "assets/stg00D/basic_test_mobile_land_models_model_2_meshes.inc"
    { basic_test_mobile_land_models_model_2_meshes_fields_0(sand_ocean_2p_mobile_land_models_indices_5, NULL, NULL, NULL, sand_ocean_2p_mobile_land_models_texcoords_5) },
};

NJS_POINT3 sand_ocean_2p_mobile_land_models_points_2[8] = {
ASSET_basic_test_mobile_land_models_points_2
};

NJS_VECTOR sand_ocean_2p_mobile_land_models_normals_2[8] = {
ASSET_basic_test_mobile_land_models_normals_2
};

NJS_MODEL sand_ocean_2p_mobile_land_child_model = {
#include "assets/stg00D/basic_test_mobile_land_models_model_2.inc"
    basic_test_mobile_land_models_model_2_fields_0(sand_ocean_2p_mobile_land_models_points_2, sand_ocean_2p_mobile_land_models_normals_2, (NJS_MESHSET*)&sand_ocean_2p_mobile_land_models_model_2_meshes, sand_ocean_2p_mobile_land_models_ninja_materials_2)
};

/* Fixed three-strip resource implements the canonical variable-length stream. */
static_assert(offsetof(MobileLandThreeStripUvProgram, stripnum) == offsetof(ChunkAnimationKeys, stripCount));
static_assert(offsetof(MobileLandThreeStripUvProgram, stride) == offsetof(ChunkAnimationKeys, frameCount));
static_assert(offsetof(MobileLandThreeStripUvProgram, strip0) == offsetof(ChunkAnimationKeys, records));
size_assert(MobileLandThreeStripUvProgram, 64);
static_assert(offsetof(MobileLandUvFirstStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvFirstStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvFirstStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvFirstStrip, 20);
static_assert(offsetof(MobileLandUvSecondStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvSecondStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvSecondStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvSecondStrip, 20);
static_assert(offsetof(MobileLandUvThirdStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvThirdStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvThirdStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvThirdStrip, 20);

#include <samt/core.h>
#include <samt/ninja/njbasic.h>

extern NJS_MODEL sand_ocean_2p_mobile_land_child_model;

NJS_OBJECT MobileLandChild = {
#include "assets/stg45D/MobileLandChild.inc"
    MobileLandChild_fields_0(&sand_ocean_2p_mobile_land_child_model, NULL, NULL)
};
