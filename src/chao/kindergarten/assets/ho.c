#include "assets/ChaoStgKinder/chaostgkinder_ho_signed_short_values.inc"
#include "assets/ChaoStgKinder/ho.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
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
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_053_mesh0[224];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_053_mesh1[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_053_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_052_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_052_mesh1[352];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_052_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_051_mesh0[256];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_050_mesh0[192];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_050_mesh0[224];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_049_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_049_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_049_mesh2[96];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_049_mesh3[64];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_049_mesh0[96];
extern Uint8 chaostgkinder_ho_byte_stream_01[96];
extern Uint8 chaostgkinder_ho_byte_stream_02[96];
extern Uint8 chaostgkinder_ho_byte_stream_03[96];
extern Uint8 chaostgkinder_ho_byte_stream_04[96];
extern Uint8 chaostgkinder_ho_byte_stream_05[96];
extern Uint8 chaostgkinder_ho_byte_stream_06[96];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_044_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_043_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_042_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_042_mesh1[224];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_042_mesh2[160];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_041_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_041_mesh1[224];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_041_mesh2[160];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_040_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_040_mesh1[192];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_040_mesh2[256];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_039_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_039_mesh1[160];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_039_mesh2[256];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_038_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_037_mesh0[416];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_037_mesh1[320];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_037_mesh2[384];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_037_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_036_mesh0[384];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_036_mesh1[288];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_036_mesh2[384];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_036_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_035_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_035_mesh1[288];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_035_mesh2[352];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_035_mesh3[128];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_035_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh2[192];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh3[64];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh4[64];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_034_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh2[224];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh3[64];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh4[64];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_033_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh3[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh4[128];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh5[64];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh6[32];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_032_mesh0[64];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_032_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_031_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_031_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_030_mesh0[288];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_030_mesh1[160];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_029_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_029_mesh1[32];
extern Uint8 chaostgkinder_ho_byte_stream_07[288];
extern Uint8 chaostgkinder_ho_byte_stream_08[32];
extern Uint8 chaostgkinder_ho_byte_stream_09[288];
extern Uint8 chaostgkinder_ho_byte_stream_10[32];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_010_mesh0[544];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_010_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_ho_land_010_mesh2[544];
extern Uint8 chaostgkinder_ho_byte_stream_11[32];
extern Uint8 chaostgkinder_ho_byte_stream_12[64];
extern Uint8 chaostgkinder_ho_byte_stream_13[352];
extern Uint8 chaostgkinder_ho_byte_stream_14[192];
extern Uint8 chaostgkinder_ho_byte_stream_15[128];
extern Uint8 chaostgkinder_ho_byte_stream_16[64];
extern Uint8 chaostgkinder_ho_byte_stream_17[352];
extern Uint8 chaostgkinder_ho_byte_stream_18[192];
extern Uint8 chaostgkinder_ho_byte_stream_19[128];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_001_mesh0[64];
extern Uint8 transparent_display_list_al_kinder_kinder_ho_land_000_mesh0[64];

extern const char texname_al_kinder_cs_floor[];
extern const char texname_al_kinder_kin_hododai[];
extern const char texname_al_kinder_kin_hodoor[];
extern const char texname_al_kinder_kin_hoentotu1[];
extern const char texname_al_kinder_kin_hoentotu2[];
extern const char texname_al_kinder_kin_hograss[];
extern const char texname_al_kinder_kin_hohasira1[];
extern const char texname_al_kinder_kin_hohasira2[];
extern const char texname_al_kinder_kin_hohodou2[];
extern const char texname_al_kinder_kin_hohodou3[];
extern const char texname_al_kinder_kin_hokabe1[];
extern const char texname_al_kinder_kin_hokabe2[];
extern const char texname_al_kinder_kin_hokabe3[];
extern const char texname_al_kinder_kin_hokabe4[];
extern const char texname_al_kinder_kin_hokabe5[];
extern const char texname_al_kinder_kin_hokabe6[];
extern const char texname_al_kinder_kin_hokabe7[];
extern const char texname_al_kinder_kin_hokabe8[];
extern const char texname_al_kinder_kin_hokaidan[];
extern const char texname_al_kinder_kin_hokanban1[];
extern const char texname_al_kinder_kin_holamp1[];
extern const char texname_al_kinder_kin_holamp2[];
extern const char texname_al_kinder_kin_holamp3[];
extern const char texname_al_kinder_kin_homado1[];
extern const char texname_al_kinder_kin_hoskya[];
extern const char texname_al_kinder_kin_hoskyb[];
extern const char texname_al_kinder_kin_houeki2[];
extern const char texname_al_kinder_kin_houekibati[];
extern const char texname_al_kinder_kin_houekihana[];
extern const char texname_al_kinder_kin_houekihana2[];
extern const char texname_al_kinder_kin_houekihana3[];
extern const char texname_al_kinder_kin_howglass[];
extern const char texname_al_kinder_kin_hoyamaa[];
extern const char texname_al_kinder_kin_hoyamab[];
extern const char texname_al_kinder_kin_hoyane1[];
extern const char texname_al_kinder_kin_hoyane2[];
extern const char texname_al_kinder_kin_hoyane3[];
extern const char texname_al_kinder_kin_hoyuka[];
extern const char texname_al_kinder_kin_kagegkaku[];
extern const char texname_al_kinder_kin_kagegmaru[];
extern const char texname_al_kinder_kin_kageokaku[];
extern const char texname_al_kinder_kin_kageomaru[];
extern const char texname_al_kinder_kin_hokodati[];

NJS_TEXNAME chaostgkinder_ho_texture_descriptors[43] __attribute__((aligned(32))) = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_texture_descriptors.inc"
    { chaostgkinder_ho_texture_descriptors_fields_0((void *)texname_al_kinder_cs_floor) },
    { chaostgkinder_ho_texture_descriptors_fields_1((void *)texname_al_kinder_kin_hododai) },
    { chaostgkinder_ho_texture_descriptors_fields_2((void *)texname_al_kinder_kin_hodoor) },
    { chaostgkinder_ho_texture_descriptors_fields_3((void *)texname_al_kinder_kin_hoentotu1) },
    { chaostgkinder_ho_texture_descriptors_fields_4((void *)texname_al_kinder_kin_hoentotu2) },
    { chaostgkinder_ho_texture_descriptors_fields_5((void *)texname_al_kinder_kin_hograss) },
    { chaostgkinder_ho_texture_descriptors_fields_6((void *)texname_al_kinder_kin_hohasira1) },
    { chaostgkinder_ho_texture_descriptors_fields_7((void *)texname_al_kinder_kin_hohasira2) },
    { chaostgkinder_ho_texture_descriptors_fields_8((void *)texname_al_kinder_kin_hohodou2) },
    { chaostgkinder_ho_texture_descriptors_fields_9((void *)texname_al_kinder_kin_hohodou3) },
    { chaostgkinder_ho_texture_descriptors_fields_10((void *)texname_al_kinder_kin_hokabe1) },
    { chaostgkinder_ho_texture_descriptors_fields_11((void *)texname_al_kinder_kin_hokabe2) },
    { chaostgkinder_ho_texture_descriptors_fields_12((void *)texname_al_kinder_kin_hokabe3) },
    { chaostgkinder_ho_texture_descriptors_fields_13((void *)texname_al_kinder_kin_hokabe4) },
    { chaostgkinder_ho_texture_descriptors_fields_14((void *)texname_al_kinder_kin_hokabe5) },
    { chaostgkinder_ho_texture_descriptors_fields_15((void *)texname_al_kinder_kin_hokabe6) },
    { chaostgkinder_ho_texture_descriptors_fields_16((void *)texname_al_kinder_kin_hokabe7) },
    { chaostgkinder_ho_texture_descriptors_fields_17((void *)texname_al_kinder_kin_hokabe8) },
    { chaostgkinder_ho_texture_descriptors_fields_18((void *)texname_al_kinder_kin_hokaidan) },
    { chaostgkinder_ho_texture_descriptors_fields_19((void *)texname_al_kinder_kin_hokanban1) },
    { chaostgkinder_ho_texture_descriptors_fields_20((void *)texname_al_kinder_kin_holamp1) },
    { chaostgkinder_ho_texture_descriptors_fields_21((void *)texname_al_kinder_kin_holamp2) },
    { chaostgkinder_ho_texture_descriptors_fields_22((void *)texname_al_kinder_kin_holamp3) },
    { chaostgkinder_ho_texture_descriptors_fields_23((void *)texname_al_kinder_kin_homado1) },
    { chaostgkinder_ho_texture_descriptors_fields_24((void *)texname_al_kinder_kin_hoskya) },
    { chaostgkinder_ho_texture_descriptors_fields_25((void *)texname_al_kinder_kin_hoskyb) },
    { chaostgkinder_ho_texture_descriptors_fields_26((void *)texname_al_kinder_kin_houeki2) },
    { chaostgkinder_ho_texture_descriptors_fields_27((void *)texname_al_kinder_kin_houekibati) },
    { chaostgkinder_ho_texture_descriptors_fields_28((void *)texname_al_kinder_kin_houekihana) },
    { chaostgkinder_ho_texture_descriptors_fields_29((void *)texname_al_kinder_kin_houekihana2) },
    { chaostgkinder_ho_texture_descriptors_fields_30((void *)texname_al_kinder_kin_houekihana3) },
    { chaostgkinder_ho_texture_descriptors_fields_31((void *)texname_al_kinder_kin_howglass) },
    { chaostgkinder_ho_texture_descriptors_fields_32((void *)texname_al_kinder_kin_hoyamaa) },
    { chaostgkinder_ho_texture_descriptors_fields_33((void *)texname_al_kinder_kin_hoyamab) },
    { chaostgkinder_ho_texture_descriptors_fields_34((void *)texname_al_kinder_kin_hoyane1) },
    { chaostgkinder_ho_texture_descriptors_fields_35((void *)texname_al_kinder_kin_hoyane2) },
    { chaostgkinder_ho_texture_descriptors_fields_36((void *)texname_al_kinder_kin_hoyane3) },
    { chaostgkinder_ho_texture_descriptors_fields_37((void *)texname_al_kinder_kin_hoyuka) },
    { chaostgkinder_ho_texture_descriptors_fields_38((void *)texname_al_kinder_kin_kagegkaku) },
    { chaostgkinder_ho_texture_descriptors_fields_39((void *)texname_al_kinder_kin_kagegmaru) },
    { chaostgkinder_ho_texture_descriptors_fields_40((void *)texname_al_kinder_kin_kageokaku) },
    { chaostgkinder_ho_texture_descriptors_fields_41((void *)texname_al_kinder_kin_kageomaru) },
    { chaostgkinder_ho_texture_descriptors_fields_42((void *)texname_al_kinder_kin_hokodati) },
};
NJS_TEXLIST chaostgkinder_ho_texture_list = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_texture_list.inc"
    chaostgkinder_ho_texture_list_fields_0(chaostgkinder_ho_texture_descriptors)
};

NJS_MATERIAL materials_al_kinder_kinder_ho_land_054[1] = {
ASSET_materials_al_kinder_kinder_ho_land_054
};

Sint16 mesh_indices_al_kinder_kinder_ho_land_054[6] = {
ASSET_lbl_74_data_92640
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_ho_land_054[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_ho_land_054.inc"
    { meshsets_al_kinder_kinder_ho_land_054_fields_0(mesh_indices_al_kinder_kinder_ho_land_054, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_ho_land_054[4] = {
ASSET_vertices_al_kinder_kinder_ho_land_054
};

NJS_MODEL model_al_kinder_kinder_ho_land_054 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_054.inc"
    model_al_kinder_kinder_ho_land_054_fields_0(vertices_al_kinder_kinder_ho_land_054, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_ho_land_054, materials_al_kinder_kinder_ho_land_054)
};

NJS_OBJECT object_al_kinder_kinder_ho_land_054 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_054.inc"
    object_al_kinder_kinder_ho_land_054_fields_0(&model_al_kinder_kinder_ho_land_054, NULL, NULL)
};

NJS_MATERIAL materials_al_kinder_kinder_ho_land_055[1] = {
ASSET_materials_al_kinder_kinder_ho_land_055
};

Sint16 mesh_indices_al_kinder_kinder_ho_land_055[16] = {
ASSET_lbl_74_data_92708
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_ho_land_055[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_ho_land_055.inc"
    { meshsets_al_kinder_kinder_ho_land_055_fields_0(mesh_indices_al_kinder_kinder_ho_land_055, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_ho_land_055[14] = {
ASSET_vertices_al_kinder_kinder_ho_land_055
};

NJS_MODEL model_al_kinder_kinder_ho_land_055 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_055.inc"
    model_al_kinder_kinder_ho_land_055_fields_0(vertices_al_kinder_kinder_ho_land_055, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_ho_land_055, materials_al_kinder_kinder_ho_land_055)
};

NJS_OBJECT object_al_kinder_kinder_ho_land_055 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_055.inc"
    object_al_kinder_kinder_ho_land_055_fields_0(&model_al_kinder_kinder_ho_land_055, NULL, NULL)
};

NJS_MATERIAL materials_al_kinder_kinder_ho_land_056[1] = {
ASSET_materials_al_kinder_kinder_ho_land_056
};

Sint16 mesh_indices_al_kinder_kinder_ho_land_056[8] = {
ASSET_lbl_74_data_9285C
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_ho_land_056[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_ho_land_056.inc"
    { meshsets_al_kinder_kinder_ho_land_056_fields_0(mesh_indices_al_kinder_kinder_ho_land_056, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_ho_land_056[6] = {
ASSET_vertices_al_kinder_kinder_ho_land_056
};

NJS_MODEL model_al_kinder_kinder_ho_land_056 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_056.inc"
    model_al_kinder_kinder_ho_land_056_fields_0(vertices_al_kinder_kinder_ho_land_056, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_ho_land_056, materials_al_kinder_kinder_ho_land_056)
};

NJS_OBJECT object_al_kinder_kinder_ho_land_056 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_056.inc"
    object_al_kinder_kinder_ho_land_056_fields_0(&model_al_kinder_kinder_ho_land_056, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_053[107] = {
ASSET_positions_al_kinder_kinder_ho_land_053
};

Uint32 colors0_al_kinder_kinder_ho_land_053[107] = {
ASSET_colors0_al_kinder_kinder_ho_land_053
};

NJS_TEX uv0_al_kinder_kinder_ho_land_053[124] = {
ASSET_uv0_al_kinder_kinder_ho_land_053
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_053[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_053.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_053_fields_0(positions_al_kinder_kinder_ho_land_053) },
    { vertex_arrays_al_kinder_kinder_ho_land_053_fields_1(colors0_al_kinder_kinder_ho_land_053) },
    { vertex_arrays_al_kinder_kinder_ho_land_053_fields_2(uv0_al_kinder_kinder_ho_land_053) },
    { vertex_arrays_al_kinder_kinder_ho_land_053_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_053_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_053_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_053_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_053_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_053_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_053_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_053_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_053_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_053_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_053_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_053_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_053_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_053[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_053.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_053_fields_0(opaque_materials_al_kinder_kinder_ho_land_053_mesh0, opaque_display_list_al_kinder_kinder_ho_land_053_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_053_fields_1(opaque_materials_al_kinder_kinder_ho_land_053_mesh1, opaque_display_list_al_kinder_kinder_ho_land_053_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_053_fields_2(opaque_materials_al_kinder_kinder_ho_land_053_mesh2, opaque_display_list_al_kinder_kinder_ho_land_053_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_053 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_053.inc"
    model_al_kinder_kinder_ho_land_053_fields_0(vertex_arrays_al_kinder_kinder_ho_land_053, NULL, opaque_meshes_al_kinder_kinder_ho_land_053, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_053 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_053.inc"
    object_al_kinder_kinder_ho_land_053_fields_0(&model_al_kinder_kinder_ho_land_053, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_052[100] = {
ASSET_positions_al_kinder_kinder_ho_land_052
};

Uint32 colors0_al_kinder_kinder_ho_land_052[100] = {
ASSET_colors0_al_kinder_kinder_ho_land_052
};

NJS_TEX uv0_al_kinder_kinder_ho_land_052[124] = {
ASSET_uv0_al_kinder_kinder_ho_land_052
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_052[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_052.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_052_fields_0(positions_al_kinder_kinder_ho_land_052) },
    { vertex_arrays_al_kinder_kinder_ho_land_052_fields_1(colors0_al_kinder_kinder_ho_land_052) },
    { vertex_arrays_al_kinder_kinder_ho_land_052_fields_2(uv0_al_kinder_kinder_ho_land_052) },
    { vertex_arrays_al_kinder_kinder_ho_land_052_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_052_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_052_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_052_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_052_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_052_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_052_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_052_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_052_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_052_mesh1[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_052_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_052_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_052_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_052[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_052.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_052_fields_0(opaque_materials_al_kinder_kinder_ho_land_052_mesh0, opaque_display_list_al_kinder_kinder_ho_land_052_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_052_fields_1(opaque_materials_al_kinder_kinder_ho_land_052_mesh1, opaque_display_list_al_kinder_kinder_ho_land_052_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_052_fields_2(opaque_materials_al_kinder_kinder_ho_land_052_mesh2, opaque_display_list_al_kinder_kinder_ho_land_052_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_052 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_052.inc"
    model_al_kinder_kinder_ho_land_052_fields_0(vertex_arrays_al_kinder_kinder_ho_land_052, NULL, opaque_meshes_al_kinder_kinder_ho_land_052, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_052 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_052.inc"
    object_al_kinder_kinder_ho_land_052_fields_0(&model_al_kinder_kinder_ho_land_052, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_051[42] = {
ASSET_positions_al_kinder_kinder_ho_land_051
};

Uint32 colors0_al_kinder_kinder_ho_land_051[42] = {
ASSET_colors0_al_kinder_kinder_ho_land_051
};

NJS_TEX uv0_al_kinder_kinder_ho_land_051[72] = {
ASSET_uv0_al_kinder_kinder_ho_land_051
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_051[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_051.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_051_fields_0(positions_al_kinder_kinder_ho_land_051) },
    { vertex_arrays_al_kinder_kinder_ho_land_051_fields_1(colors0_al_kinder_kinder_ho_land_051) },
    { vertex_arrays_al_kinder_kinder_ho_land_051_fields_2(uv0_al_kinder_kinder_ho_land_051) },
    { vertex_arrays_al_kinder_kinder_ho_land_051_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_051_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_051_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_051_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_051_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_051[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_051.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_051_fields_0(opaque_materials_al_kinder_kinder_ho_land_051_mesh0, opaque_display_list_al_kinder_kinder_ho_land_051_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_051 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_051.inc"
    model_al_kinder_kinder_ho_land_051_fields_0(vertex_arrays_al_kinder_kinder_ho_land_051, NULL, opaque_meshes_al_kinder_kinder_ho_land_051, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_051 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_051.inc"
    object_al_kinder_kinder_ho_land_051_fields_0(&model_al_kinder_kinder_ho_land_051, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_050[60] = {
ASSET_positions_al_kinder_kinder_ho_land_050
};

Uint32 colors0_al_kinder_kinder_ho_land_050[60] = {
ASSET_colors0_al_kinder_kinder_ho_land_050
};

NJS_TEX uv0_al_kinder_kinder_ho_land_050[108] = {
ASSET_uv0_al_kinder_kinder_ho_land_050
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_050[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_050.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_050_fields_0(positions_al_kinder_kinder_ho_land_050) },
    { vertex_arrays_al_kinder_kinder_ho_land_050_fields_1(colors0_al_kinder_kinder_ho_land_050) },
    { vertex_arrays_al_kinder_kinder_ho_land_050_fields_2(uv0_al_kinder_kinder_ho_land_050) },
    { vertex_arrays_al_kinder_kinder_ho_land_050_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_050_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_050_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_050_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_050_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_050[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_050.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_050_fields_0(opaque_materials_al_kinder_kinder_ho_land_050_mesh0, opaque_display_list_al_kinder_kinder_ho_land_050_mesh0) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_050_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_050_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_050_mesh0[224] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_050_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_050[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_050.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_050_fields_0(transparent_materials_al_kinder_kinder_ho_land_050_mesh0, transparent_display_list_al_kinder_kinder_ho_land_050_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_050 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_050.inc"
    model_al_kinder_kinder_ho_land_050_fields_0(vertex_arrays_al_kinder_kinder_ho_land_050, NULL, opaque_meshes_al_kinder_kinder_ho_land_050, transparent_meshes_al_kinder_kinder_ho_land_050)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_050 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_050.inc"
    object_al_kinder_kinder_ho_land_050_fields_0(&model_al_kinder_kinder_ho_land_050, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_049[76] = {
ASSET_positions_al_kinder_kinder_ho_land_049
};

Uint32 colors0_al_kinder_kinder_ho_land_049[76] = {
ASSET_colors0_al_kinder_kinder_ho_land_049
};

NJS_TEX uv0_al_kinder_kinder_ho_land_049[106] = {
ASSET_uv0_al_kinder_kinder_ho_land_049
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_049[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_049.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_049_fields_0(positions_al_kinder_kinder_ho_land_049) },
    { vertex_arrays_al_kinder_kinder_ho_land_049_fields_1(colors0_al_kinder_kinder_ho_land_049) },
    { vertex_arrays_al_kinder_kinder_ho_land_049_fields_2(uv0_al_kinder_kinder_ho_land_049) },
    { vertex_arrays_al_kinder_kinder_ho_land_049_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_049_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_049_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_049_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_049_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_049_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_049_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_049_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_049_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_049_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_049_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_049_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_049_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_049_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_049_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_049_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_049_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_049[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_049.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_049_fields_0(opaque_materials_al_kinder_kinder_ho_land_049_mesh0, opaque_display_list_al_kinder_kinder_ho_land_049_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_049_fields_1(opaque_materials_al_kinder_kinder_ho_land_049_mesh1, opaque_display_list_al_kinder_kinder_ho_land_049_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_049_fields_2(opaque_materials_al_kinder_kinder_ho_land_049_mesh2, opaque_display_list_al_kinder_kinder_ho_land_049_mesh2) },
    { opaque_meshes_al_kinder_kinder_ho_land_049_fields_3(opaque_materials_al_kinder_kinder_ho_land_049_mesh3, opaque_display_list_al_kinder_kinder_ho_land_049_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_049_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_049_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_049_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_049_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_049[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_049.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_049_fields_0(transparent_materials_al_kinder_kinder_ho_land_049_mesh0, transparent_display_list_al_kinder_kinder_ho_land_049_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_049 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_049.inc"
    model_al_kinder_kinder_ho_land_049_fields_0(vertex_arrays_al_kinder_kinder_ho_land_049, NULL, opaque_meshes_al_kinder_kinder_ho_land_049, transparent_meshes_al_kinder_kinder_ho_land_049)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_049 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_049.inc"
    object_al_kinder_kinder_ho_land_049_fields_0(&model_al_kinder_kinder_ho_land_049, NULL, NULL)
};

NJS_POINT3 chaostgkinder_ho_points_01[53] = {
ASSET_chaostgkinder_ho_points_01
};

Uint32 chaostgkinder_ho_unsigned_words_01[53] = {
ASSET_chaostgkinder_ho_unsigned_words_01
};

NJS_TEX chaostgkinder_ho_texcoords_01[59] = {
ASSET_chaostgkinder_ho_texcoords_01
};

GJS_ARRAY chaostgkinder_ho_vertex_components_01[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_vertex_components_01.inc"
    { chaostgkinder_ho_vertex_components_01_fields_0(chaostgkinder_ho_points_01) },
    { chaostgkinder_ho_vertex_components_01_fields_1(chaostgkinder_ho_unsigned_words_01) },
    { chaostgkinder_ho_vertex_components_01_fields_2(chaostgkinder_ho_texcoords_01) },
    { chaostgkinder_ho_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_01[10] = {
ASSET_chaostgkinder_ho_ginja_materials_01
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_02[1] = {
ASSET_chaostgkinder_ho_ginja_materials_02
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_03[1] = {
ASSET_chaostgkinder_ho_ginja_materials_03
};

Uint8 chaostgkinder_ho_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_01
};

Uint8 chaostgkinder_ho_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_02
};

Uint8 chaostgkinder_ho_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_03
};

GJS_MESHSET chaostgkinder_ho_opaque_mesh_sets_01[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_opaque_mesh_sets_01.inc"
    { chaostgkinder_ho_opaque_mesh_sets_01_fields_0(chaostgkinder_ho_ginja_materials_01, chaostgkinder_ho_byte_stream_01) },
    { chaostgkinder_ho_opaque_mesh_sets_01_fields_1(chaostgkinder_ho_ginja_materials_02, chaostgkinder_ho_byte_stream_02) },
    { chaostgkinder_ho_opaque_mesh_sets_01_fields_2(chaostgkinder_ho_ginja_materials_03, chaostgkinder_ho_byte_stream_03) },
};

GJS_MODEL chaostgkinder_ho_model_01 = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_model_01.inc"
    chaostgkinder_ho_model_01_fields_0(chaostgkinder_ho_vertex_components_01, NULL, chaostgkinder_ho_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_048 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_048.inc"
    object_al_kinder_kinder_ho_land_048_fields_0(&chaostgkinder_ho_model_01, NULL, NULL)
};

NJS_POINT3 chaostgkinder_ho_points_02[53] = {
ASSET_chaostgkinder_ho_points_02
};

Uint32 chaostgkinder_ho_unsigned_words_02[53] = {
ASSET_chaostgkinder_ho_unsigned_words_02
};

NJS_TEX chaostgkinder_ho_texcoords_02[59] = {
ASSET_chaostgkinder_ho_texcoords_02
};

GJS_ARRAY chaostgkinder_ho_vertex_components_02[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_vertex_components_02.inc"
    { chaostgkinder_ho_vertex_components_02_fields_0(chaostgkinder_ho_points_02) },
    { chaostgkinder_ho_vertex_components_02_fields_1(chaostgkinder_ho_unsigned_words_02) },
    { chaostgkinder_ho_vertex_components_02_fields_2(chaostgkinder_ho_texcoords_02) },
    { chaostgkinder_ho_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_04[10] = {
ASSET_chaostgkinder_ho_ginja_materials_04
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_05[1] = {
ASSET_chaostgkinder_ho_ginja_materials_05
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_06[1] = {
ASSET_chaostgkinder_ho_ginja_materials_06
};

Uint8 chaostgkinder_ho_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_04
};

Uint8 chaostgkinder_ho_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_05
};

Uint8 chaostgkinder_ho_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_06
};

GJS_MESHSET chaostgkinder_ho_opaque_mesh_sets_02[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_opaque_mesh_sets_02.inc"
    { chaostgkinder_ho_opaque_mesh_sets_02_fields_0(chaostgkinder_ho_ginja_materials_04, chaostgkinder_ho_byte_stream_04) },
    { chaostgkinder_ho_opaque_mesh_sets_02_fields_1(chaostgkinder_ho_ginja_materials_05, chaostgkinder_ho_byte_stream_05) },
    { chaostgkinder_ho_opaque_mesh_sets_02_fields_2(chaostgkinder_ho_ginja_materials_06, chaostgkinder_ho_byte_stream_06) },
};

GJS_MODEL chaostgkinder_ho_model_02 = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_model_02.inc"
    chaostgkinder_ho_model_02_fields_0(chaostgkinder_ho_vertex_components_02, NULL, chaostgkinder_ho_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_046 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_046.inc"
    object_al_kinder_kinder_ho_land_046_fields_0(&chaostgkinder_ho_model_02, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_044[4] = {
ASSET_positions_al_kinder_kinder_ho_land_044
};

NJS_VECTOR normals_al_kinder_kinder_ho_land_044[4] = {
ASSET_normals_al_kinder_kinder_ho_land_044
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_044[3] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_044.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_044_fields_0(positions_al_kinder_kinder_ho_land_044) },
    { vertex_arrays_al_kinder_kinder_ho_land_044_fields_1(normals_al_kinder_kinder_ho_land_044) },
    { vertex_arrays_al_kinder_kinder_ho_land_044_fields_2(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_044_mesh0[9] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_044_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_044_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_044_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_044[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_044.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_044_fields_0(opaque_materials_al_kinder_kinder_ho_land_044_mesh0, opaque_display_list_al_kinder_kinder_ho_land_044_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_044 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_044.inc"
    model_al_kinder_kinder_ho_land_044_fields_0(vertex_arrays_al_kinder_kinder_ho_land_044, NULL, opaque_meshes_al_kinder_kinder_ho_land_044, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_044 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_044.inc"
    object_al_kinder_kinder_ho_land_044_fields_0(&model_al_kinder_kinder_ho_land_044, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_043[4] = {
ASSET_positions_al_kinder_kinder_ho_land_043
};

NJS_VECTOR normals_al_kinder_kinder_ho_land_043[4] = {
ASSET_normals_al_kinder_kinder_ho_land_043
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_043[3] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_043.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_043_fields_0(positions_al_kinder_kinder_ho_land_043) },
    { vertex_arrays_al_kinder_kinder_ho_land_043_fields_1(normals_al_kinder_kinder_ho_land_043) },
    { vertex_arrays_al_kinder_kinder_ho_land_043_fields_2(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_043_mesh0[9] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_043_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_043_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_043_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_043[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_043.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_043_fields_0(opaque_materials_al_kinder_kinder_ho_land_043_mesh0, opaque_display_list_al_kinder_kinder_ho_land_043_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_043 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_043.inc"
    model_al_kinder_kinder_ho_land_043_fields_0(vertex_arrays_al_kinder_kinder_ho_land_043, NULL, opaque_meshes_al_kinder_kinder_ho_land_043, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_043 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_043.inc"
    object_al_kinder_kinder_ho_land_043_fields_0(&model_al_kinder_kinder_ho_land_043, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_042[96] = {
ASSET_positions_al_kinder_kinder_ho_land_042
};

Uint32 colors0_al_kinder_kinder_ho_land_042[96] = {
ASSET_colors0_al_kinder_kinder_ho_land_042
};

NJS_TEX uv0_al_kinder_kinder_ho_land_042[114] = {
ASSET_uv0_al_kinder_kinder_ho_land_042
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_042[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_042.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_042_fields_0(positions_al_kinder_kinder_ho_land_042) },
    { vertex_arrays_al_kinder_kinder_ho_land_042_fields_1(colors0_al_kinder_kinder_ho_land_042) },
    { vertex_arrays_al_kinder_kinder_ho_land_042_fields_2(uv0_al_kinder_kinder_ho_land_042) },
    { vertex_arrays_al_kinder_kinder_ho_land_042_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_042_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_042_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_042_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_042_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_042_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_042_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_042_mesh2[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_042_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_042[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_042.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_042_fields_0(opaque_materials_al_kinder_kinder_ho_land_042_mesh0, opaque_display_list_al_kinder_kinder_ho_land_042_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_042_fields_1(NULL, opaque_display_list_al_kinder_kinder_ho_land_042_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_042_fields_2(NULL, opaque_display_list_al_kinder_kinder_ho_land_042_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_042 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_042.inc"
    model_al_kinder_kinder_ho_land_042_fields_0(vertex_arrays_al_kinder_kinder_ho_land_042, NULL, opaque_meshes_al_kinder_kinder_ho_land_042, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_042 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_042.inc"
    object_al_kinder_kinder_ho_land_042_fields_0(&model_al_kinder_kinder_ho_land_042, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_041[96] = {
ASSET_positions_al_kinder_kinder_ho_land_041
};

Uint32 colors0_al_kinder_kinder_ho_land_041[96] = {
ASSET_colors0_al_kinder_kinder_ho_land_041
};

NJS_TEX uv0_al_kinder_kinder_ho_land_041[114] = {
ASSET_uv0_al_kinder_kinder_ho_land_041
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_041[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_041.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_041_fields_0(positions_al_kinder_kinder_ho_land_041) },
    { vertex_arrays_al_kinder_kinder_ho_land_041_fields_1(colors0_al_kinder_kinder_ho_land_041) },
    { vertex_arrays_al_kinder_kinder_ho_land_041_fields_2(uv0_al_kinder_kinder_ho_land_041) },
    { vertex_arrays_al_kinder_kinder_ho_land_041_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_041_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_041_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_041_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_041_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_041_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_041_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_041_mesh2[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_041_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_041[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_041.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_041_fields_0(opaque_materials_al_kinder_kinder_ho_land_041_mesh0, opaque_display_list_al_kinder_kinder_ho_land_041_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_041_fields_1(NULL, opaque_display_list_al_kinder_kinder_ho_land_041_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_041_fields_2(NULL, opaque_display_list_al_kinder_kinder_ho_land_041_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_041 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_041.inc"
    model_al_kinder_kinder_ho_land_041_fields_0(vertex_arrays_al_kinder_kinder_ho_land_041, NULL, opaque_meshes_al_kinder_kinder_ho_land_041, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_041 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_041.inc"
    object_al_kinder_kinder_ho_land_041_fields_0(&model_al_kinder_kinder_ho_land_041, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_040[81] = {
ASSET_positions_al_kinder_kinder_ho_land_040
};

Uint32 colors0_al_kinder_kinder_ho_land_040[81] = {
ASSET_colors0_al_kinder_kinder_ho_land_040
};

NJS_TEX uv0_al_kinder_kinder_ho_land_040[152] = {
ASSET_uv0_al_kinder_kinder_ho_land_040
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_040[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_040.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_040_fields_0(positions_al_kinder_kinder_ho_land_040) },
    { vertex_arrays_al_kinder_kinder_ho_land_040_fields_1(colors0_al_kinder_kinder_ho_land_040) },
    { vertex_arrays_al_kinder_kinder_ho_land_040_fields_2(uv0_al_kinder_kinder_ho_land_040) },
    { vertex_arrays_al_kinder_kinder_ho_land_040_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_040_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_040_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_040_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_040_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_040_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_040_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_040_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_040_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_040_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_040_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_040[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_040.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_040_fields_0(opaque_materials_al_kinder_kinder_ho_land_040_mesh0, opaque_display_list_al_kinder_kinder_ho_land_040_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_040_fields_1(NULL, opaque_display_list_al_kinder_kinder_ho_land_040_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_040_fields_2(opaque_materials_al_kinder_kinder_ho_land_040_mesh2, opaque_display_list_al_kinder_kinder_ho_land_040_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_040 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_040.inc"
    model_al_kinder_kinder_ho_land_040_fields_0(vertex_arrays_al_kinder_kinder_ho_land_040, NULL, opaque_meshes_al_kinder_kinder_ho_land_040, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_040 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_040.inc"
    object_al_kinder_kinder_ho_land_040_fields_0(&model_al_kinder_kinder_ho_land_040, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_039[81] = {
ASSET_positions_al_kinder_kinder_ho_land_039
};

Uint32 colors0_al_kinder_kinder_ho_land_039[81] = {
ASSET_colors0_al_kinder_kinder_ho_land_039
};

NJS_TEX uv0_al_kinder_kinder_ho_land_039[146] = {
ASSET_uv0_al_kinder_kinder_ho_land_039
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_039[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_039.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_039_fields_0(positions_al_kinder_kinder_ho_land_039) },
    { vertex_arrays_al_kinder_kinder_ho_land_039_fields_1(colors0_al_kinder_kinder_ho_land_039) },
    { vertex_arrays_al_kinder_kinder_ho_land_039_fields_2(uv0_al_kinder_kinder_ho_land_039) },
    { vertex_arrays_al_kinder_kinder_ho_land_039_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_039_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_039_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_039_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_039_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_039_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_039_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_039_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_039_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_039_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_039_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_039[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_039.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_039_fields_0(opaque_materials_al_kinder_kinder_ho_land_039_mesh0, opaque_display_list_al_kinder_kinder_ho_land_039_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_039_fields_1(NULL, opaque_display_list_al_kinder_kinder_ho_land_039_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_039_fields_2(opaque_materials_al_kinder_kinder_ho_land_039_mesh2, opaque_display_list_al_kinder_kinder_ho_land_039_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_039 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_039.inc"
    model_al_kinder_kinder_ho_land_039_fields_0(vertex_arrays_al_kinder_kinder_ho_land_039, NULL, opaque_meshes_al_kinder_kinder_ho_land_039, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_039 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_039.inc"
    object_al_kinder_kinder_ho_land_039_fields_0(&model_al_kinder_kinder_ho_land_039, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_038[8] = {
ASSET_positions_al_kinder_kinder_ho_land_038
};

Uint32 colors0_al_kinder_kinder_ho_land_038[8] = {
ASSET_colors0_al_kinder_kinder_ho_land_038
};

NJS_TEX uv0_al_kinder_kinder_ho_land_038[8] = {
ASSET_uv0_al_kinder_kinder_ho_land_038
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_038[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_038.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_038_fields_0(positions_al_kinder_kinder_ho_land_038) },
    { vertex_arrays_al_kinder_kinder_ho_land_038_fields_1(colors0_al_kinder_kinder_ho_land_038) },
    { vertex_arrays_al_kinder_kinder_ho_land_038_fields_2(uv0_al_kinder_kinder_ho_land_038) },
    { vertex_arrays_al_kinder_kinder_ho_land_038_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_038_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_038_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_038_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_038_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_038[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_038.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_038_fields_0(transparent_materials_al_kinder_kinder_ho_land_038_mesh0, transparent_display_list_al_kinder_kinder_ho_land_038_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_038 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_038.inc"
    model_al_kinder_kinder_ho_land_038_fields_0(vertex_arrays_al_kinder_kinder_ho_land_038, NULL, NULL, transparent_meshes_al_kinder_kinder_ho_land_038)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_038 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_038.inc"
    object_al_kinder_kinder_ho_land_038_fields_0(&model_al_kinder_kinder_ho_land_038, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_037[153] = {
ASSET_positions_al_kinder_kinder_ho_land_037
};

Uint32 colors0_al_kinder_kinder_ho_land_037[153] = {
ASSET_colors0_al_kinder_kinder_ho_land_037
};

NJS_TEX uv0_al_kinder_kinder_ho_land_037[268] = {
ASSET_uv0_al_kinder_kinder_ho_land_037
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_037[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_037.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_037_fields_0(positions_al_kinder_kinder_ho_land_037) },
    { vertex_arrays_al_kinder_kinder_ho_land_037_fields_1(colors0_al_kinder_kinder_ho_land_037) },
    { vertex_arrays_al_kinder_kinder_ho_land_037_fields_2(uv0_al_kinder_kinder_ho_land_037) },
    { vertex_arrays_al_kinder_kinder_ho_land_037_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_037_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_037_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_037_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_037_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_037_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_037_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_037_mesh0[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_037_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_037_mesh1[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_037_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_037_mesh2[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_037_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_037[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_037.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_037_fields_0(opaque_materials_al_kinder_kinder_ho_land_037_mesh0, opaque_display_list_al_kinder_kinder_ho_land_037_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_037_fields_1(opaque_materials_al_kinder_kinder_ho_land_037_mesh1, opaque_display_list_al_kinder_kinder_ho_land_037_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_037_fields_2(opaque_materials_al_kinder_kinder_ho_land_037_mesh2, opaque_display_list_al_kinder_kinder_ho_land_037_mesh2) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_037_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_037_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_037_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_037_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_037[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_037.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_037_fields_0(transparent_materials_al_kinder_kinder_ho_land_037_mesh0, transparent_display_list_al_kinder_kinder_ho_land_037_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_037 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_037.inc"
    model_al_kinder_kinder_ho_land_037_fields_0(vertex_arrays_al_kinder_kinder_ho_land_037, NULL, opaque_meshes_al_kinder_kinder_ho_land_037, transparent_meshes_al_kinder_kinder_ho_land_037)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_037 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_037.inc"
    object_al_kinder_kinder_ho_land_037_fields_0(&model_al_kinder_kinder_ho_land_037, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_036[153] = {
ASSET_positions_al_kinder_kinder_ho_land_036
};

Uint32 colors0_al_kinder_kinder_ho_land_036[153] = {
ASSET_colors0_al_kinder_kinder_ho_land_036
};

NJS_TEX uv0_al_kinder_kinder_ho_land_036[268] = {
ASSET_uv0_al_kinder_kinder_ho_land_036
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_036[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_036.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_036_fields_0(positions_al_kinder_kinder_ho_land_036) },
    { vertex_arrays_al_kinder_kinder_ho_land_036_fields_1(colors0_al_kinder_kinder_ho_land_036) },
    { vertex_arrays_al_kinder_kinder_ho_land_036_fields_2(uv0_al_kinder_kinder_ho_land_036) },
    { vertex_arrays_al_kinder_kinder_ho_land_036_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_036_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_036_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_036_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_036_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_036_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_036_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_036_mesh0[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_036_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_036_mesh1[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_036_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_036_mesh2[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_036_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_036[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_036.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_036_fields_0(opaque_materials_al_kinder_kinder_ho_land_036_mesh0, opaque_display_list_al_kinder_kinder_ho_land_036_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_036_fields_1(opaque_materials_al_kinder_kinder_ho_land_036_mesh1, opaque_display_list_al_kinder_kinder_ho_land_036_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_036_fields_2(opaque_materials_al_kinder_kinder_ho_land_036_mesh2, opaque_display_list_al_kinder_kinder_ho_land_036_mesh2) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_036_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_036_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_036_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_036_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_036[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_036.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_036_fields_0(transparent_materials_al_kinder_kinder_ho_land_036_mesh0, transparent_display_list_al_kinder_kinder_ho_land_036_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_036 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_036.inc"
    model_al_kinder_kinder_ho_land_036_fields_0(vertex_arrays_al_kinder_kinder_ho_land_036, NULL, opaque_meshes_al_kinder_kinder_ho_land_036, transparent_meshes_al_kinder_kinder_ho_land_036)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_036 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_036.inc"
    object_al_kinder_kinder_ho_land_036_fields_0(&model_al_kinder_kinder_ho_land_036, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_035[240] = {
ASSET_positions_al_kinder_kinder_ho_land_035
};

Uint32 colors0_al_kinder_kinder_ho_land_035[240] = {
ASSET_colors0_al_kinder_kinder_ho_land_035
};

NJS_TEX uv0_al_kinder_kinder_ho_land_035[240] = {
ASSET_uv0_al_kinder_kinder_ho_land_035
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_035[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_035.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_035_fields_0(positions_al_kinder_kinder_ho_land_035) },
    { vertex_arrays_al_kinder_kinder_ho_land_035_fields_1(colors0_al_kinder_kinder_ho_land_035) },
    { vertex_arrays_al_kinder_kinder_ho_land_035_fields_2(uv0_al_kinder_kinder_ho_land_035) },
    { vertex_arrays_al_kinder_kinder_ho_land_035_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_035_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_035_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_035_mesh1[2] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_035_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_035_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_035_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_035_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_035_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_035_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_035_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_035_mesh1[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_035_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_035_mesh2[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_035_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_035_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_035_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_035[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_035.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_035_fields_0(opaque_materials_al_kinder_kinder_ho_land_035_mesh0, opaque_display_list_al_kinder_kinder_ho_land_035_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_035_fields_1(opaque_materials_al_kinder_kinder_ho_land_035_mesh1, opaque_display_list_al_kinder_kinder_ho_land_035_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_035_fields_2(opaque_materials_al_kinder_kinder_ho_land_035_mesh2, opaque_display_list_al_kinder_kinder_ho_land_035_mesh2) },
    { opaque_meshes_al_kinder_kinder_ho_land_035_fields_3(opaque_materials_al_kinder_kinder_ho_land_035_mesh3, opaque_display_list_al_kinder_kinder_ho_land_035_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_035_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_035_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_035_mesh0[128] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_035_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_035[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_035.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_035_fields_0(transparent_materials_al_kinder_kinder_ho_land_035_mesh0, transparent_display_list_al_kinder_kinder_ho_land_035_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_035 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_035.inc"
    model_al_kinder_kinder_ho_land_035_fields_0(vertex_arrays_al_kinder_kinder_ho_land_035, NULL, opaque_meshes_al_kinder_kinder_ho_land_035, transparent_meshes_al_kinder_kinder_ho_land_035)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_035 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_035.inc"
    object_al_kinder_kinder_ho_land_035_fields_0(&model_al_kinder_kinder_ho_land_035, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_034[103] = {
ASSET_positions_al_kinder_kinder_ho_land_034
};

Uint32 colors0_al_kinder_kinder_ho_land_034[103] = {
ASSET_colors0_al_kinder_kinder_ho_land_034
};

NJS_TEX uv0_al_kinder_kinder_ho_land_034[129] = {
ASSET_uv0_al_kinder_kinder_ho_land_034
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_034[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_034.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_034_fields_0(positions_al_kinder_kinder_ho_land_034) },
    { vertex_arrays_al_kinder_kinder_ho_land_034_fields_1(colors0_al_kinder_kinder_ho_land_034) },
    { vertex_arrays_al_kinder_kinder_ho_land_034_fields_2(uv0_al_kinder_kinder_ho_land_034) },
    { vertex_arrays_al_kinder_kinder_ho_land_034_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_034_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_034_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_034_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_034_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_034_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_034_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_034_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_034_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_034_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_034_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_034_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_034_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh2[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_034_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_034_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_034_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_034_mesh4
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_034[5] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_034.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_034_fields_0(opaque_materials_al_kinder_kinder_ho_land_034_mesh0, opaque_display_list_al_kinder_kinder_ho_land_034_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_034_fields_1(opaque_materials_al_kinder_kinder_ho_land_034_mesh1, opaque_display_list_al_kinder_kinder_ho_land_034_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_034_fields_2(opaque_materials_al_kinder_kinder_ho_land_034_mesh2, opaque_display_list_al_kinder_kinder_ho_land_034_mesh2) },
    { opaque_meshes_al_kinder_kinder_ho_land_034_fields_3(opaque_materials_al_kinder_kinder_ho_land_034_mesh3, opaque_display_list_al_kinder_kinder_ho_land_034_mesh3) },
    { opaque_meshes_al_kinder_kinder_ho_land_034_fields_4(opaque_materials_al_kinder_kinder_ho_land_034_mesh4, opaque_display_list_al_kinder_kinder_ho_land_034_mesh4) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_034_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_034_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_034_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_034_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_034[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_034.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_034_fields_0(transparent_materials_al_kinder_kinder_ho_land_034_mesh0, transparent_display_list_al_kinder_kinder_ho_land_034_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_034 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_034.inc"
    model_al_kinder_kinder_ho_land_034_fields_0(vertex_arrays_al_kinder_kinder_ho_land_034, NULL, opaque_meshes_al_kinder_kinder_ho_land_034, transparent_meshes_al_kinder_kinder_ho_land_034)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_034 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_034.inc"
    object_al_kinder_kinder_ho_land_034_fields_0(&model_al_kinder_kinder_ho_land_034, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_033[103] = {
ASSET_positions_al_kinder_kinder_ho_land_033
};

Uint32 colors0_al_kinder_kinder_ho_land_033[103] = {
ASSET_colors0_al_kinder_kinder_ho_land_033
};

NJS_TEX uv0_al_kinder_kinder_ho_land_033[129] = {
ASSET_uv0_al_kinder_kinder_ho_land_033
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_033[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_033.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_033_fields_0(positions_al_kinder_kinder_ho_land_033) },
    { vertex_arrays_al_kinder_kinder_ho_land_033_fields_1(colors0_al_kinder_kinder_ho_land_033) },
    { vertex_arrays_al_kinder_kinder_ho_land_033_fields_2(uv0_al_kinder_kinder_ho_land_033) },
    { vertex_arrays_al_kinder_kinder_ho_land_033_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_033_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_033_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_033_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_033_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_033_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_033_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_033_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_033_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_033_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_033_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_033_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_033_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh2[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_033_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_033_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_033_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_033_mesh4
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_033[5] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_033.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_033_fields_0(opaque_materials_al_kinder_kinder_ho_land_033_mesh0, opaque_display_list_al_kinder_kinder_ho_land_033_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_033_fields_1(opaque_materials_al_kinder_kinder_ho_land_033_mesh1, opaque_display_list_al_kinder_kinder_ho_land_033_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_033_fields_2(opaque_materials_al_kinder_kinder_ho_land_033_mesh2, opaque_display_list_al_kinder_kinder_ho_land_033_mesh2) },
    { opaque_meshes_al_kinder_kinder_ho_land_033_fields_3(opaque_materials_al_kinder_kinder_ho_land_033_mesh3, opaque_display_list_al_kinder_kinder_ho_land_033_mesh3) },
    { opaque_meshes_al_kinder_kinder_ho_land_033_fields_4(opaque_materials_al_kinder_kinder_ho_land_033_mesh4, opaque_display_list_al_kinder_kinder_ho_land_033_mesh4) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_033_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_033_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_033_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_033_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_033[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_033.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_033_fields_0(transparent_materials_al_kinder_kinder_ho_land_033_mesh0, transparent_display_list_al_kinder_kinder_ho_land_033_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_033 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_033.inc"
    model_al_kinder_kinder_ho_land_033_fields_0(vertex_arrays_al_kinder_kinder_ho_land_033, NULL, opaque_meshes_al_kinder_kinder_ho_land_033, transparent_meshes_al_kinder_kinder_ho_land_033)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_033 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_033.inc"
    object_al_kinder_kinder_ho_land_033_fields_0(&model_al_kinder_kinder_ho_land_033, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_032[102] = {
ASSET_positions_al_kinder_kinder_ho_land_032
};

Uint32 colors0_al_kinder_kinder_ho_land_032[102] = {
ASSET_colors0_al_kinder_kinder_ho_land_032
};

NJS_TEX uv0_al_kinder_kinder_ho_land_032[124] = {
ASSET_uv0_al_kinder_kinder_ho_land_032
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_032[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_032.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_032_fields_0(positions_al_kinder_kinder_ho_land_032) },
    { vertex_arrays_al_kinder_kinder_ho_land_032_fields_1(colors0_al_kinder_kinder_ho_land_032) },
    { vertex_arrays_al_kinder_kinder_ho_land_032_fields_2(uv0_al_kinder_kinder_ho_land_032) },
    { vertex_arrays_al_kinder_kinder_ho_land_032_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_032_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_032_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_032_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_032_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_032_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_032_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_032_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_032_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_032_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_032_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_032_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_032_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_032_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_032_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_032_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_032_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_032_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_032_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh4[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_032_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_032_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_032_mesh6[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_032_mesh6
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_032[7] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_032.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_032_fields_0(opaque_materials_al_kinder_kinder_ho_land_032_mesh0, opaque_display_list_al_kinder_kinder_ho_land_032_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_032_fields_1(opaque_materials_al_kinder_kinder_ho_land_032_mesh1, opaque_display_list_al_kinder_kinder_ho_land_032_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_032_fields_2(opaque_materials_al_kinder_kinder_ho_land_032_mesh2, opaque_display_list_al_kinder_kinder_ho_land_032_mesh2) },
    { opaque_meshes_al_kinder_kinder_ho_land_032_fields_3(opaque_materials_al_kinder_kinder_ho_land_032_mesh3, opaque_display_list_al_kinder_kinder_ho_land_032_mesh3) },
    { opaque_meshes_al_kinder_kinder_ho_land_032_fields_4(opaque_materials_al_kinder_kinder_ho_land_032_mesh4, opaque_display_list_al_kinder_kinder_ho_land_032_mesh4) },
    { opaque_meshes_al_kinder_kinder_ho_land_032_fields_5(opaque_materials_al_kinder_kinder_ho_land_032_mesh5, opaque_display_list_al_kinder_kinder_ho_land_032_mesh5) },
    { opaque_meshes_al_kinder_kinder_ho_land_032_fields_6(opaque_materials_al_kinder_kinder_ho_land_032_mesh6, opaque_display_list_al_kinder_kinder_ho_land_032_mesh6) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_032_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_032_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_032_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_032_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_032_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_032_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_032_mesh1[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_032_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_032[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_032.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_032_fields_0(transparent_materials_al_kinder_kinder_ho_land_032_mesh0, transparent_display_list_al_kinder_kinder_ho_land_032_mesh0) },
    { transparent_meshes_al_kinder_kinder_ho_land_032_fields_1(transparent_materials_al_kinder_kinder_ho_land_032_mesh1, transparent_display_list_al_kinder_kinder_ho_land_032_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_032 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_032.inc"
    model_al_kinder_kinder_ho_land_032_fields_0(vertex_arrays_al_kinder_kinder_ho_land_032, NULL, opaque_meshes_al_kinder_kinder_ho_land_032, transparent_meshes_al_kinder_kinder_ho_land_032)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_032 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_032.inc"
    object_al_kinder_kinder_ho_land_032_fields_0(&model_al_kinder_kinder_ho_land_032, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_031[10] = {
ASSET_positions_al_kinder_kinder_ho_land_031
};

Uint32 colors0_al_kinder_kinder_ho_land_031[10] = {
ASSET_colors0_al_kinder_kinder_ho_land_031
};

NJS_TEX uv0_al_kinder_kinder_ho_land_031[12] = {
ASSET_uv0_al_kinder_kinder_ho_land_031
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_031[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_031.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_031_fields_0(positions_al_kinder_kinder_ho_land_031) },
    { vertex_arrays_al_kinder_kinder_ho_land_031_fields_1(colors0_al_kinder_kinder_ho_land_031) },
    { vertex_arrays_al_kinder_kinder_ho_land_031_fields_2(uv0_al_kinder_kinder_ho_land_031) },
    { vertex_arrays_al_kinder_kinder_ho_land_031_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_031_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_031_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_031_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_031_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_031_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_031_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_031_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_031_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_031[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_031.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_031_fields_0(opaque_materials_al_kinder_kinder_ho_land_031_mesh0, opaque_display_list_al_kinder_kinder_ho_land_031_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_031_fields_1(opaque_materials_al_kinder_kinder_ho_land_031_mesh1, opaque_display_list_al_kinder_kinder_ho_land_031_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_031 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_031.inc"
    model_al_kinder_kinder_ho_land_031_fields_0(vertex_arrays_al_kinder_kinder_ho_land_031, NULL, opaque_meshes_al_kinder_kinder_ho_land_031, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_031 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_031.inc"
    object_al_kinder_kinder_ho_land_031_fields_0(&model_al_kinder_kinder_ho_land_031, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_030[90] = {
ASSET_positions_al_kinder_kinder_ho_land_030
};

Uint32 colors0_al_kinder_kinder_ho_land_030[90] = {
ASSET_colors0_al_kinder_kinder_ho_land_030
};

NJS_TEX uv0_al_kinder_kinder_ho_land_030[112] = {
ASSET_uv0_al_kinder_kinder_ho_land_030
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_030[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_030.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_030_fields_0(positions_al_kinder_kinder_ho_land_030) },
    { vertex_arrays_al_kinder_kinder_ho_land_030_fields_1(colors0_al_kinder_kinder_ho_land_030) },
    { vertex_arrays_al_kinder_kinder_ho_land_030_fields_2(uv0_al_kinder_kinder_ho_land_030) },
    { vertex_arrays_al_kinder_kinder_ho_land_030_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_030_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_030_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_030_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_030_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_030_mesh0[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_030_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_030_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_030_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_030[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_030.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_030_fields_0(opaque_materials_al_kinder_kinder_ho_land_030_mesh0, opaque_display_list_al_kinder_kinder_ho_land_030_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_030_fields_1(opaque_materials_al_kinder_kinder_ho_land_030_mesh1, opaque_display_list_al_kinder_kinder_ho_land_030_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_030 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_030.inc"
    model_al_kinder_kinder_ho_land_030_fields_0(vertex_arrays_al_kinder_kinder_ho_land_030, NULL, opaque_meshes_al_kinder_kinder_ho_land_030, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_030 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_030.inc"
    object_al_kinder_kinder_ho_land_030_fields_0(&model_al_kinder_kinder_ho_land_030, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_029[6] = {
ASSET_positions_al_kinder_kinder_ho_land_029
};

Uint32 colors0_al_kinder_kinder_ho_land_029[6] = {
ASSET_colors0_al_kinder_kinder_ho_land_029
};

NJS_TEX uv0_al_kinder_kinder_ho_land_029[8] = {
ASSET_uv0_al_kinder_kinder_ho_land_029
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_029[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_029.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_029_fields_0(positions_al_kinder_kinder_ho_land_029) },
    { vertex_arrays_al_kinder_kinder_ho_land_029_fields_1(colors0_al_kinder_kinder_ho_land_029) },
    { vertex_arrays_al_kinder_kinder_ho_land_029_fields_2(uv0_al_kinder_kinder_ho_land_029) },
    { vertex_arrays_al_kinder_kinder_ho_land_029_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_029_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_029_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_029_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_029_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_029_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_029_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_029_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_029_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_029[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_029.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_029_fields_0(opaque_materials_al_kinder_kinder_ho_land_029_mesh0, opaque_display_list_al_kinder_kinder_ho_land_029_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_029_fields_1(opaque_materials_al_kinder_kinder_ho_land_029_mesh1, opaque_display_list_al_kinder_kinder_ho_land_029_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_029 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_029.inc"
    model_al_kinder_kinder_ho_land_029_fields_0(vertex_arrays_al_kinder_kinder_ho_land_029, NULL, opaque_meshes_al_kinder_kinder_ho_land_029, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_029 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_029.inc"
    object_al_kinder_kinder_ho_land_029_fields_0(&model_al_kinder_kinder_ho_land_029, NULL, NULL)
};

NJS_POINT3 chaostgkinder_ho_points_03[39] = {
ASSET_chaostgkinder_ho_points_03
};

Uint32 chaostgkinder_ho_unsigned_words_03[39] = {
ASSET_chaostgkinder_ho_unsigned_words_03
};

NJS_TEX chaostgkinder_ho_texcoords_03[84] = {
ASSET_chaostgkinder_ho_texcoords_03
};

GJS_ARRAY chaostgkinder_ho_vertex_components_03[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_vertex_components_03.inc"
    { chaostgkinder_ho_vertex_components_03_fields_0(chaostgkinder_ho_points_03) },
    { chaostgkinder_ho_vertex_components_03_fields_1(chaostgkinder_ho_unsigned_words_03) },
    { chaostgkinder_ho_vertex_components_03_fields_2(chaostgkinder_ho_texcoords_03) },
    { chaostgkinder_ho_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_07[10] = {
ASSET_chaostgkinder_ho_ginja_materials_07
};

Uint8 chaostgkinder_ho_byte_stream_07[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_07
};

GJS_MESHSET chaostgkinder_ho_opaque_mesh_sets_03[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_opaque_mesh_sets_03.inc"
    { chaostgkinder_ho_opaque_mesh_sets_03_fields_0(chaostgkinder_ho_ginja_materials_07, chaostgkinder_ho_byte_stream_07) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_08[10] = {
ASSET_chaostgkinder_ho_ginja_materials_08
};

Uint8 chaostgkinder_ho_byte_stream_08[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_08
};

GJS_MESHSET chaostgkinder_ho_transparent_mesh_sets_01[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_transparent_mesh_sets_01.inc"
    { chaostgkinder_ho_transparent_mesh_sets_01_fields_0(chaostgkinder_ho_ginja_materials_08, chaostgkinder_ho_byte_stream_08) },
};

GJS_MODEL chaostgkinder_ho_model_03 = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_model_03.inc"
    chaostgkinder_ho_model_03_fields_0(chaostgkinder_ho_vertex_components_03, NULL, chaostgkinder_ho_opaque_mesh_sets_03, chaostgkinder_ho_transparent_mesh_sets_01)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_028 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_028.inc"
    object_al_kinder_kinder_ho_land_028_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

NJS_POINT3 chaostgkinder_ho_points_04[39] = {
ASSET_chaostgkinder_ho_points_04
};

Uint32 chaostgkinder_ho_unsigned_words_04[39] = {
ASSET_chaostgkinder_ho_unsigned_words_04
};

NJS_TEX chaostgkinder_ho_texcoords_04[84] = {
ASSET_chaostgkinder_ho_texcoords_04
};

GJS_ARRAY chaostgkinder_ho_vertex_components_04[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_vertex_components_04.inc"
    { chaostgkinder_ho_vertex_components_04_fields_0(chaostgkinder_ho_points_04) },
    { chaostgkinder_ho_vertex_components_04_fields_1(chaostgkinder_ho_unsigned_words_04) },
    { chaostgkinder_ho_vertex_components_04_fields_2(chaostgkinder_ho_texcoords_04) },
    { chaostgkinder_ho_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_09[10] = {
ASSET_chaostgkinder_ho_ginja_materials_09
};

Uint8 chaostgkinder_ho_byte_stream_09[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_09
};

GJS_MESHSET chaostgkinder_ho_opaque_mesh_sets_04[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_opaque_mesh_sets_04.inc"
    { chaostgkinder_ho_opaque_mesh_sets_04_fields_0(chaostgkinder_ho_ginja_materials_09, chaostgkinder_ho_byte_stream_09) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_10[10] = {
ASSET_chaostgkinder_ho_ginja_materials_10
};

Uint8 chaostgkinder_ho_byte_stream_10[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_10
};

GJS_MESHSET chaostgkinder_ho_transparent_mesh_sets_02[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_transparent_mesh_sets_02.inc"
    { chaostgkinder_ho_transparent_mesh_sets_02_fields_0(chaostgkinder_ho_ginja_materials_10, chaostgkinder_ho_byte_stream_10) },
};

GJS_MODEL chaostgkinder_ho_model_04 = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_model_04.inc"
    chaostgkinder_ho_model_04_fields_0(chaostgkinder_ho_vertex_components_04, NULL, chaostgkinder_ho_opaque_mesh_sets_04, chaostgkinder_ho_transparent_mesh_sets_02)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_019 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_019.inc"
    object_al_kinder_kinder_ho_land_019_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_010[143] = {
ASSET_positions_al_kinder_kinder_ho_land_010
};

Uint32 colors0_al_kinder_kinder_ho_land_010[143] = {
ASSET_colors0_al_kinder_kinder_ho_land_010
};

NJS_TEX uv0_al_kinder_kinder_ho_land_010[284] = {
ASSET_uv0_al_kinder_kinder_ho_land_010
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_010[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_010.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_010_fields_0(positions_al_kinder_kinder_ho_land_010) },
    { vertex_arrays_al_kinder_kinder_ho_land_010_fields_1(colors0_al_kinder_kinder_ho_land_010) },
    { vertex_arrays_al_kinder_kinder_ho_land_010_fields_2(uv0_al_kinder_kinder_ho_land_010) },
    { vertex_arrays_al_kinder_kinder_ho_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_010_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_010_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_010_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_010_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_ho_land_010_mesh2[2] = {
ASSET_opaque_materials_al_kinder_kinder_ho_land_010_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_010_mesh0[544] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_010_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_010_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_010_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_ho_land_010_mesh2[544] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_ho_land_010_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_ho_land_010[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_ho_land_010.inc"
    { opaque_meshes_al_kinder_kinder_ho_land_010_fields_0(opaque_materials_al_kinder_kinder_ho_land_010_mesh0, opaque_display_list_al_kinder_kinder_ho_land_010_mesh0) },
    { opaque_meshes_al_kinder_kinder_ho_land_010_fields_1(opaque_materials_al_kinder_kinder_ho_land_010_mesh1, opaque_display_list_al_kinder_kinder_ho_land_010_mesh1) },
    { opaque_meshes_al_kinder_kinder_ho_land_010_fields_2(opaque_materials_al_kinder_kinder_ho_land_010_mesh2, opaque_display_list_al_kinder_kinder_ho_land_010_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_010 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_010.inc"
    model_al_kinder_kinder_ho_land_010_fields_0(vertex_arrays_al_kinder_kinder_ho_land_010, NULL, opaque_meshes_al_kinder_kinder_ho_land_010, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_010 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_010.inc"
    object_al_kinder_kinder_ho_land_010_fields_0(&model_al_kinder_kinder_ho_land_010, NULL, NULL)
};

NJS_POINT3 chaostgkinder_ho_points_05[4] = {
ASSET_chaostgkinder_ho_points_05
};

NJS_VECTOR chaostgkinder_ho_vectors[4] = {
ASSET_chaostgkinder_ho_vectors
};

GJS_ARRAY chaostgkinder_ho_vertex_components_05[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_vertex_components_05.inc"
    { chaostgkinder_ho_vertex_components_05_fields_0(chaostgkinder_ho_points_05) },
    { chaostgkinder_ho_vertex_components_05_fields_1(chaostgkinder_ho_vectors) },
    { chaostgkinder_ho_vertex_components_05_fields_2(NULL) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_11[9] = {
ASSET_chaostgkinder_ho_ginja_materials_11
};

Uint8 chaostgkinder_ho_byte_stream_11[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_11
};

GJS_MESHSET chaostgkinder_ho_opaque_mesh_sets_05[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_opaque_mesh_sets_05.inc"
    { chaostgkinder_ho_opaque_mesh_sets_05_fields_0(chaostgkinder_ho_ginja_materials_11, chaostgkinder_ho_byte_stream_11) },
};

GJS_MODEL chaostgkinder_ho_model_05 = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_model_05.inc"
    chaostgkinder_ho_model_05_fields_0(chaostgkinder_ho_vertex_components_05, NULL, chaostgkinder_ho_opaque_mesh_sets_05, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_009 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_009.inc"
    object_al_kinder_kinder_ho_land_009_fields_0(&chaostgkinder_ho_model_05, NULL, NULL)
};

NJS_POINT3 chaostgkinder_ho_points_06[154] = {
ASSET_chaostgkinder_ho_points_06
};

Uint32 chaostgkinder_ho_unsigned_words_05[154] = {
ASSET_chaostgkinder_ho_unsigned_words_05
};

NJS_TEX chaostgkinder_ho_texcoords_05[168] = {
ASSET_chaostgkinder_ho_texcoords_05
};

GJS_ARRAY chaostgkinder_ho_vertex_components_06[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_vertex_components_06.inc"
    { chaostgkinder_ho_vertex_components_06_fields_0(chaostgkinder_ho_points_06) },
    { chaostgkinder_ho_vertex_components_06_fields_1(chaostgkinder_ho_unsigned_words_05) },
    { chaostgkinder_ho_vertex_components_06_fields_2(chaostgkinder_ho_texcoords_05) },
    { chaostgkinder_ho_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_12[10] = {
ASSET_chaostgkinder_ho_ginja_materials_12
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_13[1] = {
ASSET_chaostgkinder_ho_ginja_materials_13
};

Uint8 chaostgkinder_ho_byte_stream_12[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_12
};

Uint8 chaostgkinder_ho_byte_stream_13[352] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_13
};

Uint8 chaostgkinder_ho_byte_stream_14[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_14
};

Uint8 chaostgkinder_ho_byte_stream_15[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_15
};

GJS_MESHSET chaostgkinder_ho_opaque_mesh_sets_06[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_opaque_mesh_sets_06.inc"
    { chaostgkinder_ho_opaque_mesh_sets_06_fields_0(chaostgkinder_ho_ginja_materials_12, chaostgkinder_ho_byte_stream_12) },
    { chaostgkinder_ho_opaque_mesh_sets_06_fields_1(chaostgkinder_ho_ginja_materials_13, chaostgkinder_ho_byte_stream_13) },
    { chaostgkinder_ho_opaque_mesh_sets_06_fields_2(NULL, chaostgkinder_ho_byte_stream_14) },
    { chaostgkinder_ho_opaque_mesh_sets_06_fields_3(NULL, chaostgkinder_ho_byte_stream_15) },
};

GJS_MODEL chaostgkinder_ho_model_06 = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_model_06.inc"
    chaostgkinder_ho_model_06_fields_0(chaostgkinder_ho_vertex_components_06, NULL, chaostgkinder_ho_opaque_mesh_sets_06, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_005 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_005.inc"
    object_al_kinder_kinder_ho_land_005_fields_0(&chaostgkinder_ho_model_06, NULL, NULL)
};

NJS_POINT3 chaostgkinder_ho_points_07[154] = {
ASSET_chaostgkinder_ho_points_07
};

Uint32 chaostgkinder_ho_unsigned_words_06[154] = {
ASSET_chaostgkinder_ho_unsigned_words_06
};

NJS_TEX chaostgkinder_ho_texcoords_06[168] = {
ASSET_chaostgkinder_ho_texcoords_06
};

GJS_ARRAY chaostgkinder_ho_vertex_components_07[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_vertex_components_07.inc"
    { chaostgkinder_ho_vertex_components_07_fields_0(chaostgkinder_ho_points_07) },
    { chaostgkinder_ho_vertex_components_07_fields_1(chaostgkinder_ho_unsigned_words_06) },
    { chaostgkinder_ho_vertex_components_07_fields_2(chaostgkinder_ho_texcoords_06) },
    { chaostgkinder_ho_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_14[10] = {
ASSET_chaostgkinder_ho_ginja_materials_14
};

GJS_MATERIAL chaostgkinder_ho_ginja_materials_15[1] = {
ASSET_chaostgkinder_ho_ginja_materials_15
};

Uint8 chaostgkinder_ho_byte_stream_16[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_16
};

Uint8 chaostgkinder_ho_byte_stream_17[352] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_17
};

Uint8 chaostgkinder_ho_byte_stream_18[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_18
};

Uint8 chaostgkinder_ho_byte_stream_19[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_ho_byte_stream_19
};

GJS_MESHSET chaostgkinder_ho_opaque_mesh_sets_07[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_opaque_mesh_sets_07.inc"
    { chaostgkinder_ho_opaque_mesh_sets_07_fields_0(chaostgkinder_ho_ginja_materials_14, chaostgkinder_ho_byte_stream_16) },
    { chaostgkinder_ho_opaque_mesh_sets_07_fields_1(chaostgkinder_ho_ginja_materials_15, chaostgkinder_ho_byte_stream_17) },
    { chaostgkinder_ho_opaque_mesh_sets_07_fields_2(NULL, chaostgkinder_ho_byte_stream_18) },
    { chaostgkinder_ho_opaque_mesh_sets_07_fields_3(NULL, chaostgkinder_ho_byte_stream_19) },
};

GJS_MODEL chaostgkinder_ho_model_07 = {
#include "assets/ChaoStgKinder/chaostgkinder_ho_model_07.inc"
    chaostgkinder_ho_model_07_fields_0(chaostgkinder_ho_vertex_components_07, NULL, chaostgkinder_ho_opaque_mesh_sets_07, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_003 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_003.inc"
    object_al_kinder_kinder_ho_land_003_fields_0(&chaostgkinder_ho_model_07, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_001[12] = {
ASSET_positions_al_kinder_kinder_ho_land_001
};

Uint32 colors0_al_kinder_kinder_ho_land_001[12] = {
ASSET_colors0_al_kinder_kinder_ho_land_001
};

NJS_TEX uv0_al_kinder_kinder_ho_land_001[12] = {
ASSET_uv0_al_kinder_kinder_ho_land_001
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_001[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_001.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_001_fields_0(positions_al_kinder_kinder_ho_land_001) },
    { vertex_arrays_al_kinder_kinder_ho_land_001_fields_1(colors0_al_kinder_kinder_ho_land_001) },
    { vertex_arrays_al_kinder_kinder_ho_land_001_fields_2(uv0_al_kinder_kinder_ho_land_001) },
    { vertex_arrays_al_kinder_kinder_ho_land_001_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_001_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_001_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_001_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_001_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_001[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_001.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_001_fields_0(transparent_materials_al_kinder_kinder_ho_land_001_mesh0, transparent_display_list_al_kinder_kinder_ho_land_001_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_001 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_001.inc"
    model_al_kinder_kinder_ho_land_001_fields_0(vertex_arrays_al_kinder_kinder_ho_land_001, NULL, NULL, transparent_meshes_al_kinder_kinder_ho_land_001)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_001 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_001.inc"
    object_al_kinder_kinder_ho_land_001_fields_0(&model_al_kinder_kinder_ho_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_ho_land_000[12] = {
ASSET_positions_al_kinder_kinder_ho_land_000
};

Uint32 colors0_al_kinder_kinder_ho_land_000[12] = {
ASSET_colors0_al_kinder_kinder_ho_land_000
};

NJS_TEX uv0_al_kinder_kinder_ho_land_000[12] = {
ASSET_uv0_al_kinder_kinder_ho_land_000
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_ho_land_000[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_ho_land_000.inc"
    { vertex_arrays_al_kinder_kinder_ho_land_000_fields_0(positions_al_kinder_kinder_ho_land_000) },
    { vertex_arrays_al_kinder_kinder_ho_land_000_fields_1(colors0_al_kinder_kinder_ho_land_000) },
    { vertex_arrays_al_kinder_kinder_ho_land_000_fields_2(uv0_al_kinder_kinder_ho_land_000) },
    { vertex_arrays_al_kinder_kinder_ho_land_000_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_ho_land_000_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_ho_land_000_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_ho_land_000_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_ho_land_000_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_ho_land_000[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_ho_land_000.inc"
    { transparent_meshes_al_kinder_kinder_ho_land_000_fields_0(transparent_materials_al_kinder_kinder_ho_land_000_mesh0, transparent_display_list_al_kinder_kinder_ho_land_000_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_ho_land_000 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_ho_land_000.inc"
    model_al_kinder_kinder_ho_land_000_fields_0(vertex_arrays_al_kinder_kinder_ho_land_000, NULL, NULL, transparent_meshes_al_kinder_kinder_ho_land_000)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_000 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_000.inc"
    object_al_kinder_kinder_ho_land_000_fields_0(&model_al_kinder_kinder_ho_land_000, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_047 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_047.inc"
    object_al_kinder_kinder_ho_land_047_fields_0(&chaostgkinder_ho_model_01, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_045 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_045.inc"
    object_al_kinder_kinder_ho_land_045_fields_0(&chaostgkinder_ho_model_02, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_027 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_027.inc"
    object_al_kinder_kinder_ho_land_027_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_026 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_026.inc"
    object_al_kinder_kinder_ho_land_026_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_025 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_025.inc"
    object_al_kinder_kinder_ho_land_025_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_024 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_024.inc"
    object_al_kinder_kinder_ho_land_024_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_023 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_023.inc"
    object_al_kinder_kinder_ho_land_023_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_022 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_022.inc"
    object_al_kinder_kinder_ho_land_022_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_021 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_021.inc"
    object_al_kinder_kinder_ho_land_021_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_020 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_020.inc"
    object_al_kinder_kinder_ho_land_020_fields_0(&chaostgkinder_ho_model_03, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_018 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_018.inc"
    object_al_kinder_kinder_ho_land_018_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_017 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_017.inc"
    object_al_kinder_kinder_ho_land_017_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_016 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_016.inc"
    object_al_kinder_kinder_ho_land_016_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_015 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_015.inc"
    object_al_kinder_kinder_ho_land_015_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_014 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_014.inc"
    object_al_kinder_kinder_ho_land_014_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_013 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_013.inc"
    object_al_kinder_kinder_ho_land_013_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_012 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_012.inc"
    object_al_kinder_kinder_ho_land_012_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_011 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_011.inc"
    object_al_kinder_kinder_ho_land_011_fields_0(&chaostgkinder_ho_model_04, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_008 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_008.inc"
    object_al_kinder_kinder_ho_land_008_fields_0(&chaostgkinder_ho_model_05, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_007 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_007.inc"
    object_al_kinder_kinder_ho_land_007_fields_0(&chaostgkinder_ho_model_05, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_006 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_006.inc"
    object_al_kinder_kinder_ho_land_006_fields_0(&chaostgkinder_ho_model_05, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_ho_land_004 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_004.inc"
    object_al_kinder_kinder_ho_land_004_fields_0(&chaostgkinder_ho_model_06, NULL, NULL)
};

#ifndef __cdecl
#endif
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

GJS_OBJECT object_al_kinder_kinder_ho_land_002 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_ho_land_002.inc"
    object_al_kinder_kinder_ho_land_002_fields_0(&chaostgkinder_ho_model_07, NULL, NULL)
};
