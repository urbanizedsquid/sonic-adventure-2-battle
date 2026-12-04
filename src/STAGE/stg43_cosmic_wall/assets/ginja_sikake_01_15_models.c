#include "assets/stg43D/ginja_sikake_01_15_models.inc"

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
#include "assets/stg43D/cosmic_wall_ginja_sikake_01_15_models_texture_names.inc"
    { cosmic_wall_ginja_sikake_01_15_models_texture_names_fields_0(cosmic_wall_ginja_sikake_01_15_models_sikake_01_128_name) },
    { cosmic_wall_ginja_sikake_01_15_models_texture_names_fields_1(cosmic_wall_ginja_sikake_01_15_models_sikake_02_128_name) },
    { cosmic_wall_ginja_sikake_01_15_models_texture_names_fields_2(cosmic_wall_ginja_sikake_01_15_models_sikake_08_64_name) },
    { cosmic_wall_ginja_sikake_01_15_models_texture_names_fields_3(cosmic_wall_ginja_sikake_01_15_models_sikake_15_64_name) },
};

NJS_TEXLIST SpringTextures = {
#include "assets/stg43D/SpringTextures.inc"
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
#include "assets/stg43D/cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_01.inc"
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
#include "assets/stg43D/cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01.inc"
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01_fields_0(cosmic_wall_ginja_sikake_01_15_models_materials_01, cosmic_wall_ginja_sikake_01_15_models_byte_values_01) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01_fields_1(cosmic_wall_ginja_sikake_01_15_models_materials_02, cosmic_wall_ginja_sikake_01_15_models_byte_values_02) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01_fields_2(NULL, cosmic_wall_ginja_sikake_01_15_models_byte_values_03) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_01_fields_3(cosmic_wall_ginja_sikake_01_15_models_materials_03, cosmic_wall_ginja_sikake_01_15_models_byte_values_04) },
};

GJS_MODEL SpringHead = {
#include "assets/stg43D/SpringHead.inc"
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
#include "assets/stg43D/cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02.inc"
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
#include "assets/stg43D/cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02.inc"
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02_fields_0(cosmic_wall_ginja_sikake_01_15_models_materials_04, cosmic_wall_ginja_sikake_01_15_models_byte_values_05) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02_fields_1(cosmic_wall_ginja_sikake_01_15_models_materials_05, cosmic_wall_ginja_sikake_01_15_models_byte_values_06) },
    { cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02_fields_2(cosmic_wall_ginja_sikake_01_15_models_materials_06, cosmic_wall_ginja_sikake_01_15_models_byte_values_07) },
};

GJS_MODEL SpringBase = {
#include "assets/stg43D/SpringBase.inc"
    SpringBase_fields_0(cosmic_wall_ginja_sikake_01_15_models_vertex_arrays_02, NULL, cosmic_wall_ginja_sikake_01_15_models_mesh_sets_02, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST SpringTextures;

typedef struct TextureListReference {
    NJS_TEXLIST *list;
    u32 reserved;
} TextureListReference;
size_assert(TextureListReference, 8);

TextureListReference cosmic_wall_ginja_sikake_01_15_models_texture_list_reference = { &SpringTextures, 0 };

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

#include "assets/stg43D/sikake_02_06_models.inc"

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
#include "OBJECT/chunk_geometry.h"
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
extern char dash_pad_base_sikake_02_128_texture_name[14];
extern NJS_TEXNAME dash_pad_base_texture_names[1];
extern NJS_TEXLIST dash_pad_base_texture_list;
extern Sint16 dash_pad_base_polygon_list[334];
extern CnkNormalStream34 dash_pad_base_vertex_commands;
extern NJS_CNK_MODEL dash_pad_base_chunk_model;
extern char dash_pad_animated_sikake_06_64_texture_name[13];
extern NJS_TEXNAME dash_pad_animated_texture_names[1];
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern Sint16 dash_pad_animated_polygon_list[44];
extern CnkNormalStream10 dash_pad_animated_vertex_commands;
extern NJS_CNK_MODEL dash_pad_animated_chunk_model;

char dash_pad_base_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME dash_pad_base_texture_names[1] = {
#include "assets/stg43D/shared_sikake_02_06_models_texture_names_copy_1.inc"
    { shared_sikake_02_06_models_texture_names_copy_1_fields_0(dash_pad_base_sikake_02_128_texture_name) },
};

NJS_TEXLIST dash_pad_base_texture_list = {
#include "assets/stg43D/shared_sikake_02_06_models_texture_lists_copy_1.inc"
    shared_sikake_02_06_models_texture_lists_copy_1_fields_0(dash_pad_base_texture_names)
};

Sint16 dash_pad_base_polygon_list[334] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_1
};

CnkNormalStream34 dash_pad_base_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_1
};

NJS_CNK_MODEL dash_pad_base_chunk_model = {
#include "assets/stg43D/shared_sikake_02_06_models_chunk_models_copy_1.inc"
    shared_sikake_02_06_models_chunk_models_copy_1_fields_0((Sint32*)&dash_pad_base_vertex_commands, dash_pad_base_polygon_list)
};

char dash_pad_animated_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME dash_pad_animated_texture_names[1] = {
#include "assets/stg43D/shared_sikake_02_06_models_texture_names_copy_2.inc"
    { shared_sikake_02_06_models_texture_names_copy_2_fields_0(dash_pad_animated_sikake_06_64_texture_name) },
};

NJS_TEXLIST dash_pad_animated_texture_list = {
#include "assets/stg43D/shared_sikake_02_06_models_texture_lists_copy_2.inc"
    shared_sikake_02_06_models_texture_lists_copy_2_fields_0(dash_pad_animated_texture_names)
};

Sint16 dash_pad_animated_polygon_list[44] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_2
};

CnkNormalStream10 dash_pad_animated_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_2
};

NJS_CNK_MODEL dash_pad_animated_chunk_model = {
#include "assets/stg43D/shared_sikake_02_06_models_chunk_models_copy_2.inc"
    shared_sikake_02_06_models_chunk_models_copy_2_fields_0((Sint32*)&dash_pad_animated_vertex_commands, dash_pad_animated_polygon_list)
};

#include "OBJECT/pad_clip_record_gc.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 entryCount;
    NJS_TEX uv[10];
} SikakeUvStrip;

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    SikakeUvStrip strip;
} SikakeUvProgram;

size_assert(SikakeUvStrip, 44);
size_assert(SikakeUvProgram, 48);

SikakeUvProgram cosmic_wall_sikake_02_06_models_sikake_uv_program = {
ASSET_cosmic_wall_sikake_02_06_models_sikake_uv_program
};

UVCHANGEINFO cosmic_wall_sikake_02_06_models_uv_change_info = {
#include "assets/stg43D/cosmic_wall_sikake_02_06_models_uv_change_info.inc"
    cosmic_wall_sikake_02_06_models_uv_change_info_fields_0(NULL, (s16*)&cosmic_wall_sikake_02_06_models_sikake_uv_program, NULL, NULL, NULL)
};

PadClipRecordGC cosmic_wall_sikake_02_06_models_pad_clip_record_gc = {
#include "assets/stg43D/cosmic_wall_sikake_02_06_models_pad_clip_record_gc.inc"
    cosmic_wall_sikake_02_06_models_pad_clip_record_gc_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO cosmic_wall_sikake_02_06_models_collision_shapes[1] = {
ASSET_cosmic_wall_sikake_02_06_models_collision_shapes
};

char cosmic_wall_sikake_02_06_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";
