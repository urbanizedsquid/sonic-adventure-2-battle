#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <set.h>

extern CCL_INFO MechaCollision;
extern NJS_TEXLIST MechaTextures;
extern NJS_TEXLIST MechaLampTextures;
extern GJS_OBJECT MechaObject;
extern GJS_OBJECT MechaLamp;

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void MechaDestroy(task *tp);
void MechaUpdate(task *tp);
void MechaDraw(task *tp);

void MechaInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = MechaDraw;
        tp->exec = MechaUpdate;
        tp->dest = MechaDestroy;
        CCL_Init(tp, &MechaCollision, 1, 4);
    }
}



void MechaDestroy(task *tp)
{
}


void MechaUpdate(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void MechaDraw(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&MechaTextures);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(MechaObject.model);
    njSetTexture(&MechaLampTextures);
    njTranslateV(NULL, &MechaLamp.pos);
    late_DrawModelColor(MechaLamp.model, sa2GameState.stageFrameCount % 40 < 20 ? 0xFFFFFFFF : 0xFF808080);
    njPopMatrixEx();
}


#include "assets/stg58D/mecha_models_collision_shapes.inc"

#include "assets/stg11D/mecha_models.inc"
#include "assets/stg58D/mecha_models.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char shared_mecha_models_texture_names_1_miu128_ig009_texture_name[13];
extern char shared_mecha_models_texture_names_1_miu128_ig010_texture_name[13];
extern char shared_mecha_models_texture_names_1_miu64_ig010_texture_name[12];
extern char shared_mecha_models_texture_names_1_pr128_11_texture_name[9];
extern char shared_mecha_models_texture_names_1_pr128_5_texture_name[8];
extern NJS_TEXNAME shared_mecha_models_texture_names_1[5];
extern NJS_TEXLIST MechaTextures;
extern NJS_POINT3 shared_mecha_models_points_1[40];
extern NJS_VECTOR shared_mecha_models_vectors[40];
extern NJS_TEX shared_mecha_models_texcoords_1[56];
extern GJS_ARRAY shared_mecha_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_mecha_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_mecha_models_ginja_materials_2[1];
extern GJS_MATERIAL shared_mecha_models_ginja_materials_3[1];
extern GJS_MATERIAL shared_mecha_models_ginja_materials_4[1];
extern GJS_MATERIAL shared_mecha_models_ginja_materials_5[1];
extern Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_00_display_list[64];
extern Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_01_display_list[32];
extern Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_02_display_list[64];
extern Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_03_display_list[64];
extern Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_04_display_list[96];
extern GJS_MESHSET shared_mecha_models_mesh_sets_1[5];
extern GJS_MODEL shared_mecha_models_ginja_models_1;
extern GJS_OBJECT MechaObject;
extern char shared_mecha_models_texture_names_2_miu32_ig003_texture_name[12];
extern NJS_TEXNAME shared_mecha_models_texture_names_2[1];
extern NJS_TEXLIST MechaLampTextures;
extern NJS_POINT3 shared_mecha_models_points_2[4];
extern Uint32 shared_mecha_models_components[4];
extern NJS_TEX shared_mecha_models_texcoords_2[4];
extern GJS_ARRAY shared_mecha_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_mecha_models_ginja_materials_6[10];
extern Uint8 shared_mecha_models_mesh_sets_2_mesh_entry_00_display_list[32];
extern GJS_MESHSET shared_mecha_models_mesh_sets_2[1];
extern GJS_MODEL shared_mecha_models_ginja_models_2;
extern GJS_OBJECT MechaLamp;

char shared_mecha_models_texture_names_1_miu128_ig009_texture_name[13] __attribute__((aligned(4))) = "miu128_ig009";

char shared_mecha_models_texture_names_1_miu128_ig010_texture_name[13] __attribute__((aligned(4))) = "miu128_ig010";

char shared_mecha_models_texture_names_1_miu64_ig010_texture_name[12] __attribute__((aligned(4))) = "miu64_ig010";

char shared_mecha_models_texture_names_1_pr128_11_texture_name[9] __attribute__((aligned(4))) = "pr128_11";

char shared_mecha_models_texture_names_1_pr128_5_texture_name[8] __attribute__((aligned(4))) = "pr128_5";

NJS_TEXNAME shared_mecha_models_texture_names_1[5] = {
    { shared_mecha_models_texture_names_1_miu128_ig009_texture_name, 0x0u, 0x0u },
    { shared_mecha_models_texture_names_1_miu128_ig010_texture_name, 0x0u, 0x0u },
    { shared_mecha_models_texture_names_1_miu64_ig010_texture_name, 0x0u, 0x0u },
    { shared_mecha_models_texture_names_1_pr128_11_texture_name, 0x0u, 0x0u },
    { shared_mecha_models_texture_names_1_pr128_5_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST MechaTextures = { shared_mecha_models_texture_names_1, 5 };

NJS_POINT3 shared_mecha_models_points_1[40] = {
ASSET_shared_mecha_models_points_1
};

NJS_VECTOR shared_mecha_models_vectors[40] = {
ASSET_shared_mecha_models_vectors
};

NJS_TEX shared_mecha_models_texcoords_1[56] = {
ASSET_shared_mecha_models_texcoords_1
};

GJS_ARRAY shared_mecha_models_vertex_arrays_1[4] = {
#include "assets/stg58D/shared_mecha_models_vertex_arrays_1.inc"
    { shared_mecha_models_vertex_arrays_1_fields_0(shared_mecha_models_points_1) },
    { shared_mecha_models_vertex_arrays_1_fields_1(shared_mecha_models_vectors) },
    { shared_mecha_models_vertex_arrays_1_fields_2(shared_mecha_models_texcoords_1) },
    { shared_mecha_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_mecha_models_ginja_materials_1[10] = {
ASSET_shared_mecha_models_ginja_materials_1
};

GJS_MATERIAL shared_mecha_models_ginja_materials_2[1] = {
ASSET_shared_mecha_models_ginja_materials_2
};

GJS_MATERIAL shared_mecha_models_ginja_materials_3[1] = {
ASSET_shared_mecha_models_ginja_materials_3
};

GJS_MATERIAL shared_mecha_models_ginja_materials_4[1] = {
ASSET_shared_mecha_models_ginja_materials_4
};

GJS_MATERIAL shared_mecha_models_ginja_materials_5[1] = {
ASSET_shared_mecha_models_ginja_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_mecha_models_display_list_copy_1
};

Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_01_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_mecha_models_display_list_copy_2
};

Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_02_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_mecha_models_display_list_copy_3
};

Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_03_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_mecha_models_display_list_copy_4
};

Uint8 shared_mecha_models_mesh_sets_1_mesh_entry_04_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_mecha_models_display_list_copy_5
};

GJS_MESHSET shared_mecha_models_mesh_sets_1[5] = {
#include "assets/stg58D/shared_mecha_models_mesh_sets_1.inc"
    { shared_mecha_models_mesh_sets_1_fields_0(shared_mecha_models_ginja_materials_1, shared_mecha_models_mesh_sets_1_mesh_entry_00_display_list) },
    { shared_mecha_models_mesh_sets_1_fields_1(shared_mecha_models_ginja_materials_2, shared_mecha_models_mesh_sets_1_mesh_entry_01_display_list) },
    { shared_mecha_models_mesh_sets_1_fields_2(shared_mecha_models_ginja_materials_3, shared_mecha_models_mesh_sets_1_mesh_entry_02_display_list) },
    { shared_mecha_models_mesh_sets_1_fields_3(shared_mecha_models_ginja_materials_4, shared_mecha_models_mesh_sets_1_mesh_entry_03_display_list) },
    { shared_mecha_models_mesh_sets_1_fields_4(shared_mecha_models_ginja_materials_5, shared_mecha_models_mesh_sets_1_mesh_entry_04_display_list) },
};

GJS_MODEL shared_mecha_models_ginja_models_1 = {
#include "assets/stg58D/shared_mecha_models_ginja_models_1.inc"
    shared_mecha_models_ginja_models_1_fields_0(shared_mecha_models_vertex_arrays_1, NULL, shared_mecha_models_mesh_sets_1, NULL)
};

GJS_OBJECT MechaObject = {
#include "assets/stg58D/MechaObject.inc"
    MechaObject_fields_0(&shared_mecha_models_ginja_models_1, NULL, NULL)
};

char shared_mecha_models_texture_names_2_miu32_ig003_texture_name[12] __attribute__((aligned(4))) = "miu32_ig003";

NJS_TEXNAME shared_mecha_models_texture_names_2[1] = { { shared_mecha_models_texture_names_2_miu32_ig003_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST MechaLampTextures = { shared_mecha_models_texture_names_2, 1 };

NJS_POINT3 shared_mecha_models_points_2[4] = {
ASSET_shared_mecha_models_points_2
};

Uint32 shared_mecha_models_components[4] = {
ASSET_shared_mecha_models_components
};

NJS_TEX shared_mecha_models_texcoords_2[4] = {
ASSET_shared_mecha_models_texcoords_2
};

GJS_ARRAY shared_mecha_models_vertex_arrays_2[4] = {
#include "assets/stg58D/shared_mecha_models_vertex_arrays_2.inc"
    { shared_mecha_models_vertex_arrays_2_fields_0(shared_mecha_models_points_2) },
    { shared_mecha_models_vertex_arrays_2_fields_1(shared_mecha_models_components) },
    { shared_mecha_models_vertex_arrays_2_fields_2(shared_mecha_models_texcoords_2) },
    { shared_mecha_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_mecha_models_ginja_materials_6[10] = {
ASSET_shared_mecha_models_ginja_materials_6
};

Uint8 shared_mecha_models_mesh_sets_2_mesh_entry_00_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_mecha_models_display_list_copy_6
};

GJS_MESHSET shared_mecha_models_mesh_sets_2[1] = {
#include "assets/stg58D/shared_mecha_models_mesh_sets_2.inc"
    { shared_mecha_models_mesh_sets_2_fields_0(shared_mecha_models_ginja_materials_6, shared_mecha_models_mesh_sets_2_mesh_entry_00_display_list) },
};

GJS_MODEL shared_mecha_models_ginja_models_2 = {
#include "assets/stg58D/shared_mecha_models_ginja_models_2.inc"
    shared_mecha_models_ginja_models_2_fields_0(shared_mecha_models_vertex_arrays_2, NULL, NULL, shared_mecha_models_mesh_sets_2)
};

GJS_OBJECT MechaLamp = {
#include "assets/stg58D/MechaLamp.inc"
    MechaLamp_fields_0(&shared_mecha_models_ginja_models_2, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *iron_gate_2p_mecha_models_texture_list_table[3] = {
#include "assets/stg58D/iron_gate_2p_mecha_models_texture_list_table.inc"
    iron_gate_2p_mecha_models_texture_list_table_fields_0(&MechaTextures, &MechaLampTextures),
};

CCL_INFO MechaCollision = {
ASSET_MechaCollision
};
