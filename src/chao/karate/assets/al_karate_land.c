#include "assets/ChaoStgKarate/al_karate_land.inc"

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
extern char texname_al_karate_kabe01[7];
extern char texname_al_karate_karate01[9];
extern char texname_al_karate_karate02[9];
extern char texname_al_karate_karate03[9];
extern char texname_al_karate_karate_gold[12];
extern char texname_al_karate_karate_sky[11];
extern char texname_al_karate_water_a00[10];
extern char texname_al_karate_karate05[9];
extern Uint8 transparent_display_list_al_karate_land_013_mesh0[7008];
extern Uint8 opaque_display_list_al_karate_land_023_mesh0[1696];
extern Uint8 opaque_display_list_al_karate_land_022_mesh0[1696];
extern Uint8 opaque_display_list_al_karate_land_020_mesh0[128];
extern Uint8 opaque_display_list_al_karate_land_020_mesh1[7936];
extern Uint8 opaque_display_list_al_karate_land_019_mesh0[128];
extern Uint8 opaque_display_list_al_karate_land_019_mesh1[7872];
extern Uint8 opaque_display_list_al_karate_land_018_mesh0[128];
extern Uint8 opaque_display_list_al_karate_land_018_mesh1[7872];
extern Uint8 opaque_display_list_al_karate_land_017_mesh0[128];
extern Uint8 opaque_display_list_al_karate_land_017_mesh1[7936];
extern Uint8 transparent_display_list_al_karate_land_016_mesh0[2048];
extern Uint8 opaque_display_list_al_karate_land_015_mesh0[2080];
extern Uint8 transparent_display_list_al_karate_land_015_mesh0[768];
extern Uint8 transparent_display_list_al_karate_land_014_mesh0[5600];
extern Uint8 transparent_display_list_al_karate_land_012_mesh0[5504];
extern Uint8 transparent_display_list_al_karate_land_011_mesh0[544];
extern Uint8 opaque_display_list_al_karate_land_026_mesh0[352];
extern Uint8 opaque_display_list_al_karate_land_025_mesh0[96];
extern Uint8 opaque_display_list_al_karate_land_024_mesh0[96];
extern Uint8 transparent_display_list_al_karate_land_010_mesh0[6944];
extern Uint8 opaque_display_list_al_karate_land_000_mesh0[288];
extern Uint8 opaque_display_list_al_karate_land_008_mesh0[544];
extern Uint8 opaque_display_list_al_karate_land_007_mesh0[9888];
extern Uint8 transparent_display_list_al_karate_land_006_mesh0[32];
extern Uint8 opaque_display_list_al_karate_land_005_mesh0[1504];
extern Uint8 opaque_display_list_al_karate_land_004_mesh0[736];

char texname_al_karate_kabe01[7] __attribute__((aligned(4))) = "kabe01";

char texname_al_karate_karate01[9] __attribute__((aligned(4))) = "karate01";

char texname_al_karate_karate02[9] __attribute__((aligned(4))) = "karate02";

char texname_al_karate_karate03[9] __attribute__((aligned(4))) = "karate03";

char texname_al_karate_karate_gold[12] __attribute__((aligned(4))) = "karate_gold";

char texname_al_karate_karate_sky[11] __attribute__((aligned(4))) = "karate_sky";

char texname_al_karate_water_a00[10] __attribute__((aligned(4))) = "water_a00";

char texname_al_karate_karate05[9] __attribute__((aligned(4))) = "karate05";

NJS_TEXNAME chaostgkarate_al_karate_land_texture_descriptors[8] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_land_texture_descriptors.inc"
    { chaostgkarate_al_karate_land_texture_descriptors_fields_0(texname_al_karate_kabe01) },
    { chaostgkarate_al_karate_land_texture_descriptors_fields_1(texname_al_karate_karate01) },
    { chaostgkarate_al_karate_land_texture_descriptors_fields_2(texname_al_karate_karate02) },
    { chaostgkarate_al_karate_land_texture_descriptors_fields_3(texname_al_karate_karate03) },
    { chaostgkarate_al_karate_land_texture_descriptors_fields_4(texname_al_karate_karate_gold) },
    { chaostgkarate_al_karate_land_texture_descriptors_fields_5(texname_al_karate_karate_sky) },
    { chaostgkarate_al_karate_land_texture_descriptors_fields_6(texname_al_karate_water_a00) },
    { chaostgkarate_al_karate_land_texture_descriptors_fields_7(texname_al_karate_karate05) },
};

NJS_TEXLIST chaostgkarate_al_karate_land_texture_list = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_land_texture_list.inc"
    chaostgkarate_al_karate_land_texture_list_fields_0(chaostgkarate_al_karate_land_texture_descriptors)
};

NJS_POINT3 positions_al_karate_land_013[432] = {
ASSET_positions_al_karate_land_013
};

Uint32 colors0_al_karate_land_013[432] = {
ASSET_colors0_al_karate_land_013
};

NJS_TEX uv0_al_karate_land_013[849] = {
ASSET_uv0_al_karate_land_013
};

GJS_ARRAY vertex_arrays_al_karate_land_013[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_013.inc"
    { vertex_arrays_al_karate_land_013_fields_0(positions_al_karate_land_013) },
    { vertex_arrays_al_karate_land_013_fields_1(colors0_al_karate_land_013) },
    { vertex_arrays_al_karate_land_013_fields_2(uv0_al_karate_land_013) },
    { vertex_arrays_al_karate_land_013_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_013_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_013_mesh0
};

#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
Uint8 transparent_display_list_al_karate_land_013_mesh0[7008] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_013_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_013[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_013.inc"
    { transparent_meshes_al_karate_land_013_fields_0(transparent_materials_al_karate_land_013_mesh0, transparent_display_list_al_karate_land_013_mesh0) },
};

GJS_MODEL model_al_karate_land_013 = {
#include "assets/ChaoStgKarate/model_al_karate_land_013.inc"
    model_al_karate_land_013_fields_0(vertex_arrays_al_karate_land_013, NULL, NULL, transparent_meshes_al_karate_land_013)
};

GJS_OBJECT object_al_karate_land_013 = {
#include "assets/ChaoStgKarate/object_al_karate_land_013.inc"
    object_al_karate_land_013_fields_0(&model_al_karate_land_013, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_023[241] = {
ASSET_positions_al_karate_land_023
};

Uint32 colors0_al_karate_land_023[241] = {
ASSET_colors0_al_karate_land_023
};

NJS_TEX uv0_al_karate_land_023[314] = {
ASSET_uv0_al_karate_land_023
};

GJS_ARRAY vertex_arrays_al_karate_land_023[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_023.inc"
    { vertex_arrays_al_karate_land_023_fields_0(positions_al_karate_land_023) },
    { vertex_arrays_al_karate_land_023_fields_1(colors0_al_karate_land_023) },
    { vertex_arrays_al_karate_land_023_fields_2(uv0_al_karate_land_023) },
    { vertex_arrays_al_karate_land_023_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_023_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_023_mesh0
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 opaque_display_list_al_karate_land_023_mesh0[1696] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_023_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_023[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_023.inc"
    { opaque_meshes_al_karate_land_023_fields_0(opaque_materials_al_karate_land_023_mesh0, opaque_display_list_al_karate_land_023_mesh0) },
};

GJS_MODEL model_al_karate_land_023 = {
#include "assets/ChaoStgKarate/model_al_karate_land_023.inc"
    model_al_karate_land_023_fields_0(vertex_arrays_al_karate_land_023, NULL, opaque_meshes_al_karate_land_023, NULL)
};

GJS_OBJECT object_al_karate_land_023 = {
#include "assets/ChaoStgKarate/object_al_karate_land_023.inc"
    object_al_karate_land_023_fields_0(&model_al_karate_land_023, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_022[240] = {
ASSET_positions_al_karate_land_022
};

Uint32 colors0_al_karate_land_022[240] = {
ASSET_colors0_al_karate_land_022
};

NJS_TEX uv0_al_karate_land_022[314] = {
ASSET_uv0_al_karate_land_022
};

GJS_ARRAY vertex_arrays_al_karate_land_022[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_022.inc"
    { vertex_arrays_al_karate_land_022_fields_0(positions_al_karate_land_022) },
    { vertex_arrays_al_karate_land_022_fields_1(colors0_al_karate_land_022) },
    { vertex_arrays_al_karate_land_022_fields_2(uv0_al_karate_land_022) },
    { vertex_arrays_al_karate_land_022_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_022_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_022_mesh0
};

Uint8 opaque_display_list_al_karate_land_022_mesh0[1696] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_022_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_022[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_022.inc"
    { opaque_meshes_al_karate_land_022_fields_0(opaque_materials_al_karate_land_022_mesh0, opaque_display_list_al_karate_land_022_mesh0) },
};

GJS_MODEL model_al_karate_land_022 = {
#include "assets/ChaoStgKarate/model_al_karate_land_022.inc"
    model_al_karate_land_022_fields_0(vertex_arrays_al_karate_land_022, NULL, opaque_meshes_al_karate_land_022, NULL)
};

GJS_OBJECT object_al_karate_land_022 = {
#include "assets/ChaoStgKarate/object_al_karate_land_022.inc"
    object_al_karate_land_022_fields_0(&model_al_karate_land_022, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_020[607] = {
ASSET_positions_al_karate_land_020
};

Uint32 colors0_al_karate_land_020[607] = {
ASSET_colors0_al_karate_land_020
};

NJS_TEX uv0_al_karate_land_020[964] = {
ASSET_uv0_al_karate_land_020
};

GJS_ARRAY vertex_arrays_al_karate_land_020[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_020.inc"
    { vertex_arrays_al_karate_land_020_fields_0(positions_al_karate_land_020) },
    { vertex_arrays_al_karate_land_020_fields_1(colors0_al_karate_land_020) },
    { vertex_arrays_al_karate_land_020_fields_2(uv0_al_karate_land_020) },
    { vertex_arrays_al_karate_land_020_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_020_mesh0[7] = {
ASSET_opaque_materials_al_karate_land_020_mesh0
};

GJS_MATERIAL opaque_materials_al_karate_land_020_mesh1[6] = {
ASSET_opaque_materials_al_karate_land_020_mesh1
};

#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
Uint8 opaque_display_list_al_karate_land_020_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_020_mesh0
};

Uint8 opaque_display_list_al_karate_land_020_mesh1[7936] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_020_mesh1
};

GJS_MESHSET opaque_meshes_al_karate_land_020[2] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_020.inc"
    { opaque_meshes_al_karate_land_020_fields_0(opaque_materials_al_karate_land_020_mesh0, opaque_display_list_al_karate_land_020_mesh0) },
    { opaque_meshes_al_karate_land_020_fields_1(opaque_materials_al_karate_land_020_mesh1, opaque_display_list_al_karate_land_020_mesh1) },
};

GJS_MODEL model_al_karate_land_020 = {
#include "assets/ChaoStgKarate/model_al_karate_land_020.inc"
    model_al_karate_land_020_fields_0(vertex_arrays_al_karate_land_020, NULL, opaque_meshes_al_karate_land_020, NULL)
};

GJS_OBJECT object_al_karate_land_020 = {
#include "assets/ChaoStgKarate/object_al_karate_land_020.inc"
    object_al_karate_land_020_fields_0(&model_al_karate_land_020, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_019[608] = {
ASSET_positions_al_karate_land_019
};

Uint32 colors0_al_karate_land_019[608] = {
ASSET_colors0_al_karate_land_019
};

NJS_TEX uv0_al_karate_land_019[960] = {
ASSET_uv0_al_karate_land_019
};

GJS_ARRAY vertex_arrays_al_karate_land_019[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_019.inc"
    { vertex_arrays_al_karate_land_019_fields_0(positions_al_karate_land_019) },
    { vertex_arrays_al_karate_land_019_fields_1(colors0_al_karate_land_019) },
    { vertex_arrays_al_karate_land_019_fields_2(uv0_al_karate_land_019) },
    { vertex_arrays_al_karate_land_019_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_019_mesh0[7] = {
ASSET_opaque_materials_al_karate_land_019_mesh0
};

GJS_MATERIAL opaque_materials_al_karate_land_019_mesh1[6] = {
ASSET_opaque_materials_al_karate_land_019_mesh1
};

Uint8 opaque_display_list_al_karate_land_019_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_019_mesh0
};

Uint8 opaque_display_list_al_karate_land_019_mesh1[7872] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_019_mesh1
};

GJS_MESHSET opaque_meshes_al_karate_land_019[2] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_019.inc"
    { opaque_meshes_al_karate_land_019_fields_0(opaque_materials_al_karate_land_019_mesh0, opaque_display_list_al_karate_land_019_mesh0) },
    { opaque_meshes_al_karate_land_019_fields_1(opaque_materials_al_karate_land_019_mesh1, opaque_display_list_al_karate_land_019_mesh1) },
};

GJS_MODEL model_al_karate_land_019 = {
#include "assets/ChaoStgKarate/model_al_karate_land_019.inc"
    model_al_karate_land_019_fields_0(vertex_arrays_al_karate_land_019, NULL, opaque_meshes_al_karate_land_019, NULL)
};

GJS_OBJECT object_al_karate_land_019 = {
#include "assets/ChaoStgKarate/object_al_karate_land_019.inc"
    object_al_karate_land_019_fields_0(&model_al_karate_land_019, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_018[608] = {
ASSET_positions_al_karate_land_018
};

Uint32 colors0_al_karate_land_018[608] = {
ASSET_colors0_al_karate_land_018
};

NJS_TEX uv0_al_karate_land_018[960] = {
ASSET_uv0_al_karate_land_018
};

GJS_ARRAY vertex_arrays_al_karate_land_018[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_018.inc"
    { vertex_arrays_al_karate_land_018_fields_0(positions_al_karate_land_018) },
    { vertex_arrays_al_karate_land_018_fields_1(colors0_al_karate_land_018) },
    { vertex_arrays_al_karate_land_018_fields_2(uv0_al_karate_land_018) },
    { vertex_arrays_al_karate_land_018_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_018_mesh0[7] = {
ASSET_opaque_materials_al_karate_land_018_mesh0
};

GJS_MATERIAL opaque_materials_al_karate_land_018_mesh1[6] = {
ASSET_opaque_materials_al_karate_land_018_mesh1
};

Uint8 opaque_display_list_al_karate_land_018_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_018_mesh0
};

Uint8 opaque_display_list_al_karate_land_018_mesh1[7872] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_018_mesh1
};

GJS_MESHSET opaque_meshes_al_karate_land_018[2] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_018.inc"
    { opaque_meshes_al_karate_land_018_fields_0(opaque_materials_al_karate_land_018_mesh0, opaque_display_list_al_karate_land_018_mesh0) },
    { opaque_meshes_al_karate_land_018_fields_1(opaque_materials_al_karate_land_018_mesh1, opaque_display_list_al_karate_land_018_mesh1) },
};

GJS_MODEL model_al_karate_land_018 = {
#include "assets/ChaoStgKarate/model_al_karate_land_018.inc"
    model_al_karate_land_018_fields_0(vertex_arrays_al_karate_land_018, NULL, opaque_meshes_al_karate_land_018, NULL)
};

GJS_OBJECT object_al_karate_land_018 = {
#include "assets/ChaoStgKarate/object_al_karate_land_018.inc"
    object_al_karate_land_018_fields_0(&model_al_karate_land_018, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_017[609] = {
ASSET_positions_al_karate_land_017
};

Uint32 colors0_al_karate_land_017[609] = {
ASSET_colors0_al_karate_land_017
};

NJS_TEX uv0_al_karate_land_017[964] = {
ASSET_uv0_al_karate_land_017
};

GJS_ARRAY vertex_arrays_al_karate_land_017[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_017.inc"
    { vertex_arrays_al_karate_land_017_fields_0(positions_al_karate_land_017) },
    { vertex_arrays_al_karate_land_017_fields_1(colors0_al_karate_land_017) },
    { vertex_arrays_al_karate_land_017_fields_2(uv0_al_karate_land_017) },
    { vertex_arrays_al_karate_land_017_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_017_mesh0[7] = {
ASSET_opaque_materials_al_karate_land_017_mesh0
};

GJS_MATERIAL opaque_materials_al_karate_land_017_mesh1[6] = {
ASSET_opaque_materials_al_karate_land_017_mesh1
};

Uint8 opaque_display_list_al_karate_land_017_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_017_mesh0
};

Uint8 opaque_display_list_al_karate_land_017_mesh1[7936] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_017_mesh1
};

GJS_MESHSET opaque_meshes_al_karate_land_017[2] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_017.inc"
    { opaque_meshes_al_karate_land_017_fields_0(opaque_materials_al_karate_land_017_mesh0, opaque_display_list_al_karate_land_017_mesh0) },
    { opaque_meshes_al_karate_land_017_fields_1(opaque_materials_al_karate_land_017_mesh1, opaque_display_list_al_karate_land_017_mesh1) },
};

GJS_MODEL model_al_karate_land_017 = {
#include "assets/ChaoStgKarate/model_al_karate_land_017.inc"
    model_al_karate_land_017_fields_0(vertex_arrays_al_karate_land_017, NULL, opaque_meshes_al_karate_land_017, NULL)
};

GJS_OBJECT object_al_karate_land_017 = {
#include "assets/ChaoStgKarate/object_al_karate_land_017.inc"
    object_al_karate_land_017_fields_0(&model_al_karate_land_017, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_016[242] = {
ASSET_positions_al_karate_land_016
};

Uint32 colors0_al_karate_land_016[242] = {
ASSET_colors0_al_karate_land_016
};

NJS_TEX uv0_al_karate_land_016[358] = {
ASSET_uv0_al_karate_land_016
};

GJS_ARRAY vertex_arrays_al_karate_land_016[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_016.inc"
    { vertex_arrays_al_karate_land_016_fields_0(positions_al_karate_land_016) },
    { vertex_arrays_al_karate_land_016_fields_1(colors0_al_karate_land_016) },
    { vertex_arrays_al_karate_land_016_fields_2(uv0_al_karate_land_016) },
    { vertex_arrays_al_karate_land_016_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_016_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_016_mesh0
};

Uint8 transparent_display_list_al_karate_land_016_mesh0[2048] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_016_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_016[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_016.inc"
    { transparent_meshes_al_karate_land_016_fields_0(transparent_materials_al_karate_land_016_mesh0, transparent_display_list_al_karate_land_016_mesh0) },
};

GJS_MODEL model_al_karate_land_016 = {
#include "assets/ChaoStgKarate/model_al_karate_land_016.inc"
    model_al_karate_land_016_fields_0(vertex_arrays_al_karate_land_016, NULL, NULL, transparent_meshes_al_karate_land_016)
};

GJS_OBJECT object_al_karate_land_016 = {
#include "assets/ChaoStgKarate/object_al_karate_land_016.inc"
    object_al_karate_land_016_fields_0(&model_al_karate_land_016, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_015[301] = {
ASSET_positions_al_karate_land_015
};

NJS_VECTOR normals_al_karate_land_015[301] = {
ASSET_normals_al_karate_land_015
};

NJS_TEX uv0_al_karate_land_015[106] = {
ASSET_uv0_al_karate_land_015
};

GJS_ARRAY vertex_arrays_al_karate_land_015[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_015.inc"
    { vertex_arrays_al_karate_land_015_fields_0(positions_al_karate_land_015) },
    { vertex_arrays_al_karate_land_015_fields_1(normals_al_karate_land_015) },
    { vertex_arrays_al_karate_land_015_fields_2(uv0_al_karate_land_015) },
    { vertex_arrays_al_karate_land_015_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_015_mesh0[9] = {
ASSET_opaque_materials_al_karate_land_015_mesh0
};

Uint8 opaque_display_list_al_karate_land_015_mesh0[2080] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_015_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_015[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_015.inc"
    { opaque_meshes_al_karate_land_015_fields_0(opaque_materials_al_karate_land_015_mesh0, opaque_display_list_al_karate_land_015_mesh0) },
};

GJS_MATERIAL transparent_materials_al_karate_land_015_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_015_mesh0
};

#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
Uint8 transparent_display_list_al_karate_land_015_mesh0[768] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_015_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_015[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_015.inc"
    { transparent_meshes_al_karate_land_015_fields_0(transparent_materials_al_karate_land_015_mesh0, transparent_display_list_al_karate_land_015_mesh0) },
};

GJS_MODEL model_al_karate_land_015 = {
#include "assets/ChaoStgKarate/model_al_karate_land_015.inc"
    model_al_karate_land_015_fields_0(vertex_arrays_al_karate_land_015, NULL, opaque_meshes_al_karate_land_015, transparent_meshes_al_karate_land_015)
};

GJS_OBJECT object_al_karate_land_015 = {
#include "assets/ChaoStgKarate/object_al_karate_land_015.inc"
    object_al_karate_land_015_fields_0(&model_al_karate_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_014[467] = {
ASSET_positions_al_karate_land_014
};

Uint32 colors0_al_karate_land_014[467] = {
ASSET_colors0_al_karate_land_014
};

NJS_TEX uv0_al_karate_land_014[804] = {
ASSET_uv0_al_karate_land_014
};

GJS_ARRAY vertex_arrays_al_karate_land_014[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_014.inc"
    { vertex_arrays_al_karate_land_014_fields_0(positions_al_karate_land_014) },
    { vertex_arrays_al_karate_land_014_fields_1(colors0_al_karate_land_014) },
    { vertex_arrays_al_karate_land_014_fields_2(uv0_al_karate_land_014) },
    { vertex_arrays_al_karate_land_014_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_014_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_014_mesh0
};

Uint8 transparent_display_list_al_karate_land_014_mesh0[5600] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_014_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_014[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_014.inc"
    { transparent_meshes_al_karate_land_014_fields_0(transparent_materials_al_karate_land_014_mesh0, transparent_display_list_al_karate_land_014_mesh0) },
};

GJS_MODEL model_al_karate_land_014 = {
#include "assets/ChaoStgKarate/model_al_karate_land_014.inc"
    model_al_karate_land_014_fields_0(vertex_arrays_al_karate_land_014, NULL, NULL, transparent_meshes_al_karate_land_014)
};

GJS_OBJECT object_al_karate_land_014 = {
#include "assets/ChaoStgKarate/object_al_karate_land_014.inc"
    object_al_karate_land_014_fields_0(&model_al_karate_land_014, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_012[460] = {
ASSET_positions_al_karate_land_012
};

Uint32 colors0_al_karate_land_012[460] = {
ASSET_colors0_al_karate_land_012
};

NJS_TEX uv0_al_karate_land_012[802] = {
ASSET_uv0_al_karate_land_012
};

GJS_ARRAY vertex_arrays_al_karate_land_012[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_012.inc"
    { vertex_arrays_al_karate_land_012_fields_0(positions_al_karate_land_012) },
    { vertex_arrays_al_karate_land_012_fields_1(colors0_al_karate_land_012) },
    { vertex_arrays_al_karate_land_012_fields_2(uv0_al_karate_land_012) },
    { vertex_arrays_al_karate_land_012_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_012_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_012_mesh0
};

Uint8 transparent_display_list_al_karate_land_012_mesh0[5504] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_012_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_012[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_012.inc"
    { transparent_meshes_al_karate_land_012_fields_0(transparent_materials_al_karate_land_012_mesh0, transparent_display_list_al_karate_land_012_mesh0) },
};

GJS_MODEL model_al_karate_land_012 = {
#include "assets/ChaoStgKarate/model_al_karate_land_012.inc"
    model_al_karate_land_012_fields_0(vertex_arrays_al_karate_land_012, NULL, NULL, transparent_meshes_al_karate_land_012)
};

GJS_OBJECT object_al_karate_land_012 = {
#include "assets/ChaoStgKarate/object_al_karate_land_012.inc"
    object_al_karate_land_012_fields_0(&model_al_karate_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_011[101] = {
ASSET_positions_al_karate_land_011
};

Uint32 colors0_al_karate_land_011[101] = {
ASSET_colors0_al_karate_land_011
};

NJS_TEX uv0_al_karate_land_011[136] = {
ASSET_uv0_al_karate_land_011
};

GJS_ARRAY vertex_arrays_al_karate_land_011[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_011.inc"
    { vertex_arrays_al_karate_land_011_fields_0(positions_al_karate_land_011) },
    { vertex_arrays_al_karate_land_011_fields_1(colors0_al_karate_land_011) },
    { vertex_arrays_al_karate_land_011_fields_2(uv0_al_karate_land_011) },
    { vertex_arrays_al_karate_land_011_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_011_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_011_mesh0
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 transparent_display_list_al_karate_land_011_mesh0[544] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_011_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_011[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_011.inc"
    { transparent_meshes_al_karate_land_011_fields_0(transparent_materials_al_karate_land_011_mesh0, transparent_display_list_al_karate_land_011_mesh0) },
};

GJS_MODEL model_al_karate_land_011 = {
#include "assets/ChaoStgKarate/model_al_karate_land_011.inc"
    model_al_karate_land_011_fields_0(vertex_arrays_al_karate_land_011, NULL, NULL, transparent_meshes_al_karate_land_011)
};

GJS_OBJECT object_al_karate_land_011 = {
#include "assets/ChaoStgKarate/object_al_karate_land_011.inc"
    object_al_karate_land_011_fields_0(&model_al_karate_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_026[69] = {
ASSET_positions_al_karate_land_026
};

Uint32 colors0_al_karate_land_026[69] = {
ASSET_colors0_al_karate_land_026
};

NJS_TEX uv0_al_karate_land_026[87] = {
ASSET_uv0_al_karate_land_026
};

GJS_ARRAY vertex_arrays_al_karate_land_026[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_026.inc"
    { vertex_arrays_al_karate_land_026_fields_0(positions_al_karate_land_026) },
    { vertex_arrays_al_karate_land_026_fields_1(colors0_al_karate_land_026) },
    { vertex_arrays_al_karate_land_026_fields_2(uv0_al_karate_land_026) },
    { vertex_arrays_al_karate_land_026_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_026_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_026_mesh0
};

Uint8 opaque_display_list_al_karate_land_026_mesh0[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_026_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_026[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_026.inc"
    { opaque_meshes_al_karate_land_026_fields_0(opaque_materials_al_karate_land_026_mesh0, opaque_display_list_al_karate_land_026_mesh0) },
};

GJS_MODEL model_al_karate_land_026 = {
#include "assets/ChaoStgKarate/model_al_karate_land_026.inc"
    model_al_karate_land_026_fields_0(vertex_arrays_al_karate_land_026, NULL, opaque_meshes_al_karate_land_026, NULL)
};

GJS_OBJECT object_al_karate_land_026 = {
#include "assets/ChaoStgKarate/object_al_karate_land_026.inc"
    object_al_karate_land_026_fields_0(&model_al_karate_land_026, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_025[12] = {
ASSET_positions_al_karate_land_025
};

Uint32 colors0_al_karate_land_025[12] = {
ASSET_colors0_al_karate_land_025
};

NJS_TEX uv0_al_karate_land_025[20] = {
ASSET_uv0_al_karate_land_025
};

GJS_ARRAY vertex_arrays_al_karate_land_025[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_025.inc"
    { vertex_arrays_al_karate_land_025_fields_0(positions_al_karate_land_025) },
    { vertex_arrays_al_karate_land_025_fields_1(colors0_al_karate_land_025) },
    { vertex_arrays_al_karate_land_025_fields_2(uv0_al_karate_land_025) },
    { vertex_arrays_al_karate_land_025_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_025_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_025_mesh0
};

Uint8 opaque_display_list_al_karate_land_025_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_025_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_025[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_025.inc"
    { opaque_meshes_al_karate_land_025_fields_0(opaque_materials_al_karate_land_025_mesh0, opaque_display_list_al_karate_land_025_mesh0) },
};

GJS_MODEL model_al_karate_land_025 = {
#include "assets/ChaoStgKarate/model_al_karate_land_025.inc"
    model_al_karate_land_025_fields_0(vertex_arrays_al_karate_land_025, NULL, opaque_meshes_al_karate_land_025, NULL)
};

GJS_OBJECT object_al_karate_land_025 = {
#include "assets/ChaoStgKarate/object_al_karate_land_025.inc"
    object_al_karate_land_025_fields_0(&model_al_karate_land_025, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_024[12] = {
ASSET_positions_al_karate_land_024
};

Uint32 colors0_al_karate_land_024[12] = {
ASSET_colors0_al_karate_land_024
};

NJS_TEX uv0_al_karate_land_024[20] = {
ASSET_uv0_al_karate_land_024
};

GJS_ARRAY vertex_arrays_al_karate_land_024[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_024.inc"
    { vertex_arrays_al_karate_land_024_fields_0(positions_al_karate_land_024) },
    { vertex_arrays_al_karate_land_024_fields_1(colors0_al_karate_land_024) },
    { vertex_arrays_al_karate_land_024_fields_2(uv0_al_karate_land_024) },
    { vertex_arrays_al_karate_land_024_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_024_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_024_mesh0
};

Uint8 opaque_display_list_al_karate_land_024_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_024_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_024[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_024.inc"
    { opaque_meshes_al_karate_land_024_fields_0(opaque_materials_al_karate_land_024_mesh0, opaque_display_list_al_karate_land_024_mesh0) },
};

GJS_MODEL model_al_karate_land_024 = {
#include "assets/ChaoStgKarate/model_al_karate_land_024.inc"
    model_al_karate_land_024_fields_0(vertex_arrays_al_karate_land_024, NULL, opaque_meshes_al_karate_land_024, NULL)
};

GJS_OBJECT object_al_karate_land_024 = {
#include "assets/ChaoStgKarate/object_al_karate_land_024.inc"
    object_al_karate_land_024_fields_0(&model_al_karate_land_024, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_010[435] = {
ASSET_positions_al_karate_land_010
};

Uint32 colors0_al_karate_land_010[435] = {
ASSET_colors0_al_karate_land_010
};

NJS_TEX uv0_al_karate_land_010[843] = {
ASSET_uv0_al_karate_land_010
};

GJS_ARRAY vertex_arrays_al_karate_land_010[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_010.inc"
    { vertex_arrays_al_karate_land_010_fields_0(positions_al_karate_land_010) },
    { vertex_arrays_al_karate_land_010_fields_1(colors0_al_karate_land_010) },
    { vertex_arrays_al_karate_land_010_fields_2(uv0_al_karate_land_010) },
    { vertex_arrays_al_karate_land_010_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_010_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_010_mesh0
};

Uint8 transparent_display_list_al_karate_land_010_mesh0[6944] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_010_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_010[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_010.inc"
    { transparent_meshes_al_karate_land_010_fields_0(transparent_materials_al_karate_land_010_mesh0, transparent_display_list_al_karate_land_010_mesh0) },
};

GJS_MODEL model_al_karate_land_010 = {
#include "assets/ChaoStgKarate/model_al_karate_land_010.inc"
    model_al_karate_land_010_fields_0(vertex_arrays_al_karate_land_010, NULL, NULL, transparent_meshes_al_karate_land_010)
};

GJS_OBJECT object_al_karate_land_010 = {
#include "assets/ChaoStgKarate/object_al_karate_land_010.inc"
    object_al_karate_land_010_fields_0(&model_al_karate_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_000[31] = {
ASSET_positions_al_karate_land_000
};

Uint32 colors0_al_karate_land_000[31] = {
ASSET_colors0_al_karate_land_000
};

NJS_TEX uv0_al_karate_land_000[82] = {
ASSET_uv0_al_karate_land_000
};

GJS_ARRAY vertex_arrays_al_karate_land_000[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_000.inc"
    { vertex_arrays_al_karate_land_000_fields_0(positions_al_karate_land_000) },
    { vertex_arrays_al_karate_land_000_fields_1(colors0_al_karate_land_000) },
    { vertex_arrays_al_karate_land_000_fields_2(uv0_al_karate_land_000) },
    { vertex_arrays_al_karate_land_000_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_000_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_000_mesh0
};

Uint8 opaque_display_list_al_karate_land_000_mesh0[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_000_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_000[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_000.inc"
    { opaque_meshes_al_karate_land_000_fields_0(opaque_materials_al_karate_land_000_mesh0, opaque_display_list_al_karate_land_000_mesh0) },
};

GJS_MODEL model_al_karate_land_000 = {
#include "assets/ChaoStgKarate/model_al_karate_land_000.inc"
    model_al_karate_land_000_fields_0(vertex_arrays_al_karate_land_000, NULL, opaque_meshes_al_karate_land_000, NULL)
};

GJS_OBJECT object_al_karate_land_000 = {
#include "assets/ChaoStgKarate/object_al_karate_land_000.inc"
    object_al_karate_land_000_fields_0(&model_al_karate_land_000, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_008[102] = {
ASSET_positions_al_karate_land_008
};

Uint32 colors0_al_karate_land_008[102] = {
ASSET_colors0_al_karate_land_008
};

NJS_TEX uv0_al_karate_land_008[142] = {
ASSET_uv0_al_karate_land_008
};

GJS_ARRAY vertex_arrays_al_karate_land_008[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_008.inc"
    { vertex_arrays_al_karate_land_008_fields_0(positions_al_karate_land_008) },
    { vertex_arrays_al_karate_land_008_fields_1(colors0_al_karate_land_008) },
    { vertex_arrays_al_karate_land_008_fields_2(uv0_al_karate_land_008) },
    { vertex_arrays_al_karate_land_008_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_008_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_008_mesh0
};

Uint8 opaque_display_list_al_karate_land_008_mesh0[544] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_008_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_008[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_008.inc"
    { opaque_meshes_al_karate_land_008_fields_0(opaque_materials_al_karate_land_008_mesh0, opaque_display_list_al_karate_land_008_mesh0) },
};

GJS_MODEL model_al_karate_land_008 = {
#include "assets/ChaoStgKarate/model_al_karate_land_008.inc"
    model_al_karate_land_008_fields_0(vertex_arrays_al_karate_land_008, NULL, opaque_meshes_al_karate_land_008, NULL)
};

GJS_OBJECT object_al_karate_land_008 = {
#include "assets/ChaoStgKarate/object_al_karate_land_008.inc"
    object_al_karate_land_008_fields_0(&model_al_karate_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_007[802] = {
ASSET_positions_al_karate_land_007
};

Uint32 colors0_al_karate_land_007[802] = {
ASSET_colors0_al_karate_land_007
};

NJS_TEX uv0_al_karate_land_007[1225] = {
ASSET_uv0_al_karate_land_007
};

GJS_ARRAY vertex_arrays_al_karate_land_007[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_007.inc"
    { vertex_arrays_al_karate_land_007_fields_0(positions_al_karate_land_007) },
    { vertex_arrays_al_karate_land_007_fields_1(colors0_al_karate_land_007) },
    { vertex_arrays_al_karate_land_007_fields_2(uv0_al_karate_land_007) },
    { vertex_arrays_al_karate_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_007_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_007_mesh0
};

Uint8 opaque_display_list_al_karate_land_007_mesh0[9888] __attribute__((aligned(32))) = {
#include "assets/ChaoStgKarate/arena_geometry/lbl_72_data_4C480.inc"
};

GJS_MESHSET opaque_meshes_al_karate_land_007[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_007.inc"
    { opaque_meshes_al_karate_land_007_fields_0(opaque_materials_al_karate_land_007_mesh0, opaque_display_list_al_karate_land_007_mesh0) },
};

GJS_MODEL model_al_karate_land_007 = {
#include "assets/ChaoStgKarate/model_al_karate_land_007.inc"
    model_al_karate_land_007_fields_0(vertex_arrays_al_karate_land_007, NULL, opaque_meshes_al_karate_land_007, NULL)
};

GJS_OBJECT object_al_karate_land_007 = {
#include "assets/ChaoStgKarate/object_al_karate_land_007.inc"
    object_al_karate_land_007_fields_0(&model_al_karate_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_006[4] = {
ASSET_positions_al_karate_land_006
};

Uint32 colors0_al_karate_land_006[4] = {
ASSET_colors0_al_karate_land_006
};

NJS_TEX uv0_al_karate_land_006[4] = {
ASSET_uv0_al_karate_land_006
};

GJS_ARRAY vertex_arrays_al_karate_land_006[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_006.inc"
    { vertex_arrays_al_karate_land_006_fields_0(positions_al_karate_land_006) },
    { vertex_arrays_al_karate_land_006_fields_1(colors0_al_karate_land_006) },
    { vertex_arrays_al_karate_land_006_fields_2(uv0_al_karate_land_006) },
    { vertex_arrays_al_karate_land_006_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_006_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_006_mesh0
};

Uint8 transparent_display_list_al_karate_land_006_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_006_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_006[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_006.inc"
    { transparent_meshes_al_karate_land_006_fields_0(transparent_materials_al_karate_land_006_mesh0, transparent_display_list_al_karate_land_006_mesh0) },
};

GJS_MODEL model_al_karate_land_006 = {
#include "assets/ChaoStgKarate/model_al_karate_land_006.inc"
    model_al_karate_land_006_fields_0(vertex_arrays_al_karate_land_006, NULL, NULL, transparent_meshes_al_karate_land_006)
};

GJS_OBJECT object_al_karate_land_006 = {
#include "assets/ChaoStgKarate/object_al_karate_land_006.inc"
    object_al_karate_land_006_fields_0(&model_al_karate_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_005[143] = {
ASSET_positions_al_karate_land_005
};

Uint32 colors0_al_karate_land_005[143] = {
ASSET_colors0_al_karate_land_005
};

NJS_TEX uv0_al_karate_land_005[297] = {
ASSET_uv0_al_karate_land_005
};

GJS_ARRAY vertex_arrays_al_karate_land_005[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_005.inc"
    { vertex_arrays_al_karate_land_005_fields_0(positions_al_karate_land_005) },
    { vertex_arrays_al_karate_land_005_fields_1(colors0_al_karate_land_005) },
    { vertex_arrays_al_karate_land_005_fields_2(uv0_al_karate_land_005) },
    { vertex_arrays_al_karate_land_005_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_005_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_005_mesh0
};

Uint8 opaque_display_list_al_karate_land_005_mesh0[1504] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_005_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_005[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_005.inc"
    { opaque_meshes_al_karate_land_005_fields_0(opaque_materials_al_karate_land_005_mesh0, opaque_display_list_al_karate_land_005_mesh0) },
};

GJS_MODEL model_al_karate_land_005 = {
#include "assets/ChaoStgKarate/model_al_karate_land_005.inc"
    model_al_karate_land_005_fields_0(vertex_arrays_al_karate_land_005, NULL, opaque_meshes_al_karate_land_005, NULL)
};

GJS_OBJECT object_al_karate_land_005 = {
#include "assets/ChaoStgKarate/object_al_karate_land_005.inc"
    object_al_karate_land_005_fields_0(&model_al_karate_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_004[121] = {
ASSET_positions_al_karate_land_004
};

Uint32 colors0_al_karate_land_004[121] = {
ASSET_colors0_al_karate_land_004
};

NJS_TEX uv0_al_karate_land_004[180] = {
ASSET_uv0_al_karate_land_004
};

GJS_ARRAY vertex_arrays_al_karate_land_004[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_004.inc"
    { vertex_arrays_al_karate_land_004_fields_0(positions_al_karate_land_004) },
    { vertex_arrays_al_karate_land_004_fields_1(colors0_al_karate_land_004) },
    { vertex_arrays_al_karate_land_004_fields_2(uv0_al_karate_land_004) },
    { vertex_arrays_al_karate_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_004_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_004_mesh0
};

Uint8 opaque_display_list_al_karate_land_004_mesh0[736] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_004_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_004[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_004.inc"
    { opaque_meshes_al_karate_land_004_fields_0(opaque_materials_al_karate_land_004_mesh0, opaque_display_list_al_karate_land_004_mesh0) },
};

GJS_MODEL model_al_karate_land_004 = {
#include "assets/ChaoStgKarate/model_al_karate_land_004.inc"
    model_al_karate_land_004_fields_0(vertex_arrays_al_karate_land_004, NULL, opaque_meshes_al_karate_land_004, NULL)
};

GJS_OBJECT object_al_karate_land_004 = {
#include "assets/ChaoStgKarate/object_al_karate_land_004.inc"
    object_al_karate_land_004_fields_0(&model_al_karate_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_003[816] = {
ASSET_positions_al_karate_land_003
};

Uint32 colors0_al_karate_land_003[816] = {
ASSET_colors0_al_karate_land_003
};

NJS_TEX uv0_al_karate_land_003[1948] = {
ASSET_uv0_al_karate_land_003
};

GJS_ARRAY vertex_arrays_al_karate_land_003[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_003.inc"
    { vertex_arrays_al_karate_land_003_fields_0(positions_al_karate_land_003) },
    { vertex_arrays_al_karate_land_003_fields_1(colors0_al_karate_land_003) },
    { vertex_arrays_al_karate_land_003_fields_2(uv0_al_karate_land_003) },
    { vertex_arrays_al_karate_land_003_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_003_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_003_mesh0
};

#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
extern Uint8 transparent_display_list_al_karate_land_003_mesh0[14336];
extern Uint8 opaque_display_list_al_karate_land_002_mesh0[32];
extern Uint8 opaque_display_list_al_karate_land_002_mesh1[672];
extern Uint8 opaque_display_list_al_karate_land_001_mesh0[224];
extern Uint8 transparent_display_list_al_karate_land_009_mesh0[17184];
extern Uint8 transparent_display_list_al_karate_land_021_mesh0[192];

#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
Uint8 transparent_display_list_al_karate_land_003_mesh0[14336] __attribute__((aligned(32))) = {
#include "assets/ChaoStgKarate/transparent_display_list_al_karate_land_003_mesh0.inc"
};

GJS_MESHSET transparent_meshes_al_karate_land_003[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_003.inc"
    { transparent_meshes_al_karate_land_003_fields_0(transparent_materials_al_karate_land_003_mesh0, transparent_display_list_al_karate_land_003_mesh0) },
};

GJS_MODEL model_al_karate_land_003 = {
#include "assets/ChaoStgKarate/model_al_karate_land_003.inc"
    model_al_karate_land_003_fields_0(vertex_arrays_al_karate_land_003, NULL, NULL, transparent_meshes_al_karate_land_003)
};

GJS_OBJECT object_al_karate_land_003 = {
#include "assets/ChaoStgKarate/object_al_karate_land_003.inc"
    object_al_karate_land_003_fields_0(&model_al_karate_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_002[81] = {
ASSET_positions_al_karate_land_002
};

Uint32 colors0_al_karate_land_002[81] = {
ASSET_colors0_al_karate_land_002
};

NJS_TEX uv0_al_karate_land_002[180] = {
ASSET_uv0_al_karate_land_002
};

GJS_ARRAY vertex_arrays_al_karate_land_002[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_002.inc"
    { vertex_arrays_al_karate_land_002_fields_0(positions_al_karate_land_002) },
    { vertex_arrays_al_karate_land_002_fields_1(colors0_al_karate_land_002) },
    { vertex_arrays_al_karate_land_002_fields_2(uv0_al_karate_land_002) },
    { vertex_arrays_al_karate_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_002_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_002_mesh0
};

GJS_MATERIAL opaque_materials_al_karate_land_002_mesh1[2] = {
ASSET_opaque_materials_al_karate_land_002_mesh1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 opaque_display_list_al_karate_land_002_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_002_mesh0
};

Uint8 opaque_display_list_al_karate_land_002_mesh1[672] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_002_mesh1
};

GJS_MESHSET opaque_meshes_al_karate_land_002[2] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_002.inc"
    { opaque_meshes_al_karate_land_002_fields_0(opaque_materials_al_karate_land_002_mesh0, opaque_display_list_al_karate_land_002_mesh0) },
    { opaque_meshes_al_karate_land_002_fields_1(opaque_materials_al_karate_land_002_mesh1, opaque_display_list_al_karate_land_002_mesh1) },
};

GJS_MODEL model_al_karate_land_002 = {
#include "assets/ChaoStgKarate/model_al_karate_land_002.inc"
    model_al_karate_land_002_fields_0(vertex_arrays_al_karate_land_002, NULL, opaque_meshes_al_karate_land_002, NULL)
};

GJS_OBJECT object_al_karate_land_002 = {
#include "assets/ChaoStgKarate/object_al_karate_land_002.inc"
    object_al_karate_land_002_fields_0(&model_al_karate_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_001[38] = {
ASSET_positions_al_karate_land_001
};

Uint32 colors0_al_karate_land_001[38] = {
ASSET_colors0_al_karate_land_001
};

NJS_TEX uv0_al_karate_land_001[65] = {
ASSET_uv0_al_karate_land_001
};

GJS_ARRAY vertex_arrays_al_karate_land_001[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_001.inc"
    { vertex_arrays_al_karate_land_001_fields_0(positions_al_karate_land_001) },
    { vertex_arrays_al_karate_land_001_fields_1(colors0_al_karate_land_001) },
    { vertex_arrays_al_karate_land_001_fields_2(uv0_al_karate_land_001) },
    { vertex_arrays_al_karate_land_001_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_karate_land_001_mesh0[10] = {
ASSET_opaque_materials_al_karate_land_001_mesh0
};

Uint8 opaque_display_list_al_karate_land_001_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_karate_land_001_mesh0
};

GJS_MESHSET opaque_meshes_al_karate_land_001[1] = {
#include "assets/ChaoStgKarate/opaque_meshes_al_karate_land_001.inc"
    { opaque_meshes_al_karate_land_001_fields_0(opaque_materials_al_karate_land_001_mesh0, opaque_display_list_al_karate_land_001_mesh0) },
};

GJS_MODEL model_al_karate_land_001 = {
#include "assets/ChaoStgKarate/model_al_karate_land_001.inc"
    model_al_karate_land_001_fields_0(vertex_arrays_al_karate_land_001, NULL, opaque_meshes_al_karate_land_001, NULL)
};

GJS_OBJECT object_al_karate_land_001 = {
#include "assets/ChaoStgKarate/object_al_karate_land_001.inc"
    object_al_karate_land_001_fields_0(&model_al_karate_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_009[1560] = {
#include "assets/ChaoStgKarate/positions_al_karate_land_009.inc"
};

Uint32 colors0_al_karate_land_009[1560] = {
ASSET_colors0_al_karate_land_009
};

NJS_TEX uv0_al_karate_land_009[2079] = {
ASSET_uv0_al_karate_land_009
};

GJS_ARRAY vertex_arrays_al_karate_land_009[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_009.inc"
    { vertex_arrays_al_karate_land_009_fields_0(positions_al_karate_land_009) },
    { vertex_arrays_al_karate_land_009_fields_1(colors0_al_karate_land_009) },
    { vertex_arrays_al_karate_land_009_fields_2(uv0_al_karate_land_009) },
    { vertex_arrays_al_karate_land_009_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_009_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_009_mesh0
};

Uint8 transparent_display_list_al_karate_land_009_mesh0[17184] __attribute__((aligned(32))) = {
#include "assets/ChaoStgKarate/transparent_display_list_al_karate_land_009_mesh0.inc"
};

GJS_MESHSET transparent_meshes_al_karate_land_009[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_009.inc"
    { transparent_meshes_al_karate_land_009_fields_0(transparent_materials_al_karate_land_009_mesh0, transparent_display_list_al_karate_land_009_mesh0) },
};

GJS_MODEL model_al_karate_land_009 = {
#include "assets/ChaoStgKarate/model_al_karate_land_009.inc"
    model_al_karate_land_009_fields_0(vertex_arrays_al_karate_land_009, NULL, NULL, transparent_meshes_al_karate_land_009)
};

GJS_OBJECT object_al_karate_land_009 = {
#include "assets/ChaoStgKarate/object_al_karate_land_009.inc"
    object_al_karate_land_009_fields_0(&model_al_karate_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_karate_land_021[29] = {
ASSET_positions_al_karate_land_021
};

Uint32 colors0_al_karate_land_021[29] = {
ASSET_colors0_al_karate_land_021
};

NJS_TEX uv0_al_karate_land_021[44] = {
ASSET_uv0_al_karate_land_021
};

GJS_ARRAY vertex_arrays_al_karate_land_021[4] = {
#include "assets/ChaoStgKarate/vertex_arrays_al_karate_land_021.inc"
    { vertex_arrays_al_karate_land_021_fields_0(positions_al_karate_land_021) },
    { vertex_arrays_al_karate_land_021_fields_1(colors0_al_karate_land_021) },
    { vertex_arrays_al_karate_land_021_fields_2(uv0_al_karate_land_021) },
    { vertex_arrays_al_karate_land_021_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_karate_land_021_mesh0[10] = {
ASSET_transparent_materials_al_karate_land_021_mesh0
};

Uint8 transparent_display_list_al_karate_land_021_mesh0[192] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_karate_land_021_mesh0
};

GJS_MESHSET transparent_meshes_al_karate_land_021[1] = {
#include "assets/ChaoStgKarate/transparent_meshes_al_karate_land_021.inc"
    { transparent_meshes_al_karate_land_021_fields_0(transparent_materials_al_karate_land_021_mesh0, transparent_display_list_al_karate_land_021_mesh0) },
};

GJS_MODEL model_al_karate_land_021 = {
#include "assets/ChaoStgKarate/model_al_karate_land_021.inc"
    model_al_karate_land_021_fields_0(vertex_arrays_al_karate_land_021, NULL, NULL, transparent_meshes_al_karate_land_021)
};

GJS_OBJECT object_al_karate_land_021 = {
#include "assets/ChaoStgKarate/object_al_karate_land_021.inc"
    object_al_karate_land_021_fields_0(&model_al_karate_land_021, NULL, NULL)
};

NJS_MATERIAL materials_al_karate_land_027[1] = {
ASSET_materials_al_karate_land_027
};

Sint16 mesh_indices_al_karate_land_027[76] = {
ASSET_lbl_72_data_675E0
};

NJS_MESHSET_GC24 meshsets_al_karate_land_027[1] = {
#include "assets/ChaoStgKarate/meshsets_al_karate_land_027.inc"
    { meshsets_al_karate_land_027_fields_0(mesh_indices_al_karate_land_027, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_karate_land_027[57] = {
ASSET_vertices_al_karate_land_027
};

NJS_MODEL model_al_karate_land_027 = {
#include "assets/ChaoStgKarate/model_al_karate_land_027.inc"
    model_al_karate_land_027_fields_0(vertices_al_karate_land_027, NULL, (NJS_MESHSET*)&meshsets_al_karate_land_027, materials_al_karate_land_027)
};

NJS_OBJECT object_al_karate_land_027 = {
#include "assets/ChaoStgKarate/object_al_karate_land_027.inc"
    object_al_karate_land_027_fields_0(&model_al_karate_land_027, NULL, NULL)
};

OBJ_LANDENTRY land_entries_al_karate[28] __attribute__((aligned(8))) = {
#include "assets/ChaoStgKarate/land_entries_al_karate.inc"
    { land_entries_al_karate_fields_0((ANY_OBJECT *)&object_al_karate_land_000, NULL) },
    { land_entries_al_karate_fields_1((ANY_OBJECT *)&object_al_karate_land_001, NULL) },
    { land_entries_al_karate_fields_2((ANY_OBJECT *)&object_al_karate_land_002, NULL) },
    { land_entries_al_karate_fields_3((ANY_OBJECT *)&object_al_karate_land_003, NULL) },
    { land_entries_al_karate_fields_4((ANY_OBJECT *)&object_al_karate_land_004, NULL) },
    { land_entries_al_karate_fields_5((ANY_OBJECT *)&object_al_karate_land_005, NULL) },
    { land_entries_al_karate_fields_6((ANY_OBJECT *)&object_al_karate_land_006, NULL) },
    { land_entries_al_karate_fields_7((ANY_OBJECT *)&object_al_karate_land_007, NULL) },
    { land_entries_al_karate_fields_8((ANY_OBJECT *)&object_al_karate_land_008, NULL) },
    { land_entries_al_karate_fields_9((ANY_OBJECT *)&object_al_karate_land_009, NULL) },
    { land_entries_al_karate_fields_10((ANY_OBJECT *)&object_al_karate_land_010, NULL) },
    { land_entries_al_karate_fields_11((ANY_OBJECT *)&object_al_karate_land_011, NULL) },
    { land_entries_al_karate_fields_12((ANY_OBJECT *)&object_al_karate_land_012, NULL) },
    { land_entries_al_karate_fields_13((ANY_OBJECT *)&object_al_karate_land_013, NULL) },
    { land_entries_al_karate_fields_14((ANY_OBJECT *)&object_al_karate_land_014, NULL) },
    { land_entries_al_karate_fields_15((ANY_OBJECT *)&object_al_karate_land_015, NULL) },
    { land_entries_al_karate_fields_16((ANY_OBJECT *)&object_al_karate_land_016, NULL) },
    { land_entries_al_karate_fields_17((ANY_OBJECT *)&object_al_karate_land_017, NULL) },
    { land_entries_al_karate_fields_18((ANY_OBJECT *)&object_al_karate_land_018, NULL) },
    { land_entries_al_karate_fields_19((ANY_OBJECT *)&object_al_karate_land_019, NULL) },
    { land_entries_al_karate_fields_20((ANY_OBJECT *)&object_al_karate_land_020, NULL) },
    { land_entries_al_karate_fields_21((ANY_OBJECT *)&object_al_karate_land_021, NULL) },
    { land_entries_al_karate_fields_22((ANY_OBJECT *)&object_al_karate_land_022, NULL) },
    { land_entries_al_karate_fields_23((ANY_OBJECT *)&object_al_karate_land_023, NULL) },
    { land_entries_al_karate_fields_24((ANY_OBJECT *)&object_al_karate_land_024, NULL) },
    { land_entries_al_karate_fields_25((ANY_OBJECT *)&object_al_karate_land_025, NULL) },
    { land_entries_al_karate_fields_26((ANY_OBJECT *)&object_al_karate_land_026, NULL) },
    { land_entries_al_karate_fields_27((ANY_OBJECT *)&object_al_karate_land_027, NULL) },
};

char chaostgkarate_al_karate_land_al_stg_karate_tex_name[] = {
ASSET_chaostgkarate_al_karate_land_al_stg_karate_tex_name
};

OBJ_LANDTABLE objLandTableChaoKarate = {
#include "assets/ChaoStgKarate/objLandTableChaoKarate.inc"
    objLandTableChaoKarate_fields_0(land_entries_al_karate, NULL, chaostgkarate_al_karate_land_al_stg_karate_tex_name, &chaostgkarate_al_karate_land_texture_list)
};
