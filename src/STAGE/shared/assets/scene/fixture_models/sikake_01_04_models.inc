#include "assets/stg09D/sikake_01_04_models.inc"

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
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);
extern char prison_lane_itemp_10ring_label_2[13];
extern char prison_lane_sikake_01_128_label_5[14];
extern char prison_lane_sikake_04_64_label_3[13];
extern NJS_TEXNAME prison_lane_sikake_01_04_models_texture_names[3];
extern NJS_TEXLIST ItemMonitorTextures;
extern Sint16 prison_lane_sikake_01_04_models_signed_halfwords_1[76];
extern CnkNormalStream30 prison_lane_sikake_01_04_models_vertex_list_1;
extern NJS_CNK_MODEL ItemMonitorModel2;
extern Sint16 prison_lane_sikake_01_04_models_signed_halfwords_2[178];
extern CnkNormalStream14 prison_lane_sikake_01_04_models_vertex_list_2;
extern NJS_CNK_MODEL ItemMonitorModel1;
extern Sint16 prison_lane_sikake_01_04_models_signed_halfwords_3[218];
extern CnkNormalStream14 prison_lane_sikake_01_04_models_vertex_list_3;
extern NJS_CNK_MODEL ItemMonitorModel0;

char prison_lane_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char prison_lane_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME prison_lane_sikake_01_04_models_texture_names[3] = {
#include "assets/stg09D/prison_lane_sikake_01_04_models_texture_names.inc"
    { prison_lane_sikake_01_04_models_texture_names_fields_0(prison_lane_itemp_10ring_label_2) },
    { prison_lane_sikake_01_04_models_texture_names_fields_1(prison_lane_sikake_01_128_label_5) },
    { prison_lane_sikake_01_04_models_texture_names_fields_2(prison_lane_sikake_04_64_label_3) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg09D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(prison_lane_sikake_01_04_models_texture_names)
};

Sint16 prison_lane_sikake_01_04_models_signed_halfwords_1[76] = {
ASSET_prison_lane_sikake_01_04_models_signed_halfwords_1
};

CnkNormalStream30 prison_lane_sikake_01_04_models_vertex_list_1 = {
ASSET_prison_lane_sikake_01_04_models_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg09D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&prison_lane_sikake_01_04_models_vertex_list_1, prison_lane_sikake_01_04_models_signed_halfwords_1)
};

Sint16 prison_lane_sikake_01_04_models_signed_halfwords_2[178] = {
ASSET_prison_lane_sikake_01_04_models_signed_halfwords_2
};

CnkNormalStream14 prison_lane_sikake_01_04_models_vertex_list_2 = {
ASSET_prison_lane_sikake_01_04_models_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg09D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&prison_lane_sikake_01_04_models_vertex_list_2, prison_lane_sikake_01_04_models_signed_halfwords_2)
};

Sint16 prison_lane_sikake_01_04_models_signed_halfwords_3[218] = {
ASSET_prison_lane_sikake_01_04_models_signed_halfwords_3
};

CnkNormalStream14 prison_lane_sikake_01_04_models_vertex_list_3 = {
ASSET_prison_lane_sikake_01_04_models_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg09D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&prison_lane_sikake_01_04_models_vertex_list_3, prison_lane_sikake_01_04_models_signed_halfwords_3)
};
