#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *tp);
extern void BL1PathModelDisp(task *);
void BL1PathModelDestroy(task *);
void BL1PathModelExec(task *);
void InitializeBL1PathModel(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BL1PathModelDisp;
        tp->exec = BL1PathModelExec;
        tp->dest = BL1PathModelDestroy;
    }
}



void BL1PathModelDestroy(task *tp)
{
}


void BL1PathModelExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST boss_last1_scene_texture_list_01;
extern NJS_CNK_OBJECT *boss_last1_defend_task_settings_object_table[];
#include <MAIN/scene_draw_api.h>

void BL1PathModelDisp(task *object)
{
    taskwk *work = object->twp;
    njSetTexture(&boss_last1_scene_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njScale(0, 1.0f, 1.0f, 1.0f);
    njCnkDrawCachedObject(boss_last1_defend_task_settings_object_table[(signed char)work->smode]);
    njPopMatrixEx();
}

char boss_last1_boss_texture_registry_bosshajiki01_texture_name[] __attribute__((aligned(4))) = "bosshajiki01";
char boss_last1_boss_texture_registry_bosshajiki02_texture_name[] __attribute__((aligned(4))) = "bosshajiki02";
char boss_last1_boss_texture_registry_bosshajiki03_texture_name[] __attribute__((aligned(4))) = "bosshajiki03";
char boss_last1_boss_texture_registry_bosshajiki04_texture_name[] __attribute__((aligned(4))) = "bosshajiki04";
char boss_last1_boss_texture_registry_bosshajiki05_texture_name[] __attribute__((aligned(4))) = "bosshajiki05";
char boss_last1_boss_texture_registry_bosshajiki06_texture_name[] __attribute__((aligned(4))) = "bosshajiki06";
char boss_last1_boss_texture_registry_bosshajiki07_texture_name[] __attribute__((aligned(4))) = "bosshajiki07";
char boss_last1_boss_texture_registry_bosshajiki08_texture_name[] __attribute__((aligned(4))) = "bosshajiki08";
char boss_last1_boss_texture_registry_a_eff01_texture_name[] __attribute__((aligned(4))) = "a_eff01";
char boss_last1_boss_texture_registry_a_eff02_texture_name[] __attribute__((aligned(4))) = "a_eff02";
char boss_last1_boss_texture_registry_a_eff03_texture_name[] __attribute__((aligned(4))) = "a_eff03";
char boss_last1_boss_texture_registry_a_eff04_texture_name[] __attribute__((aligned(4))) = "a_eff04";
char boss_last1_boss_texture_registry_a_eff05_texture_name[] __attribute__((aligned(4))) = "a_eff05";
char boss_last1_boss_texture_registry_a_eff06_texture_name[] __attribute__((aligned(4))) = "a_eff06";

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char boss_last1_boss_texture_registry_bosshajiki01_texture_name[];
extern char boss_last1_boss_texture_registry_bosshajiki02_texture_name[];
extern char boss_last1_boss_texture_registry_bosshajiki03_texture_name[];
extern char boss_last1_boss_texture_registry_bosshajiki04_texture_name[];
extern char boss_last1_boss_texture_registry_bosshajiki05_texture_name[];
extern char boss_last1_boss_texture_registry_bosshajiki06_texture_name[];
extern char boss_last1_boss_texture_registry_bosshajiki07_texture_name[];
extern char boss_last1_boss_texture_registry_bosshajiki08_texture_name[];
extern char boss_last1_boss_texture_registry_a_eff01_texture_name[];
extern char boss_last1_boss_texture_registry_a_eff02_texture_name[];
extern char boss_last1_boss_texture_registry_a_eff03_texture_name[];
extern char boss_last1_boss_texture_registry_a_eff04_texture_name[];
extern char boss_last1_boss_texture_registry_a_eff05_texture_name[];
extern char boss_last1_boss_texture_registry_a_eff06_texture_name[];

NJS_TEXNAME boss_last1_boss_texture_registry_texture_descriptors[14] = {
#include "assets/boss_last1D/boss_last1_boss_texture_registry_texture_descriptors.inc"
    { boss_last1_boss_texture_registry_texture_descriptors_fields_0(boss_last1_boss_texture_registry_bosshajiki01_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_1(boss_last1_boss_texture_registry_bosshajiki02_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_2(boss_last1_boss_texture_registry_bosshajiki03_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_3(boss_last1_boss_texture_registry_bosshajiki04_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_4(boss_last1_boss_texture_registry_bosshajiki05_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_5(boss_last1_boss_texture_registry_bosshajiki06_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_6(boss_last1_boss_texture_registry_bosshajiki07_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_7(boss_last1_boss_texture_registry_bosshajiki08_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_8(boss_last1_boss_texture_registry_a_eff01_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_9(boss_last1_boss_texture_registry_a_eff02_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_10(boss_last1_boss_texture_registry_a_eff03_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_11(boss_last1_boss_texture_registry_a_eff04_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_12(boss_last1_boss_texture_registry_a_eff05_texture_name) },
    { boss_last1_boss_texture_registry_texture_descriptors_fields_13(boss_last1_boss_texture_registry_a_eff06_texture_name) },
};

NJS_TEXLIST boss_last1_boss_texture_registry_texture_list = {
#include "assets/boss_last1D/boss_last1_boss_texture_registry_texture_list.inc"
    boss_last1_boss_texture_registry_texture_list_fields_0(boss_last1_boss_texture_registry_texture_descriptors)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"

extern NJS_CNK_OBJECT boss_last1_scene_object_04;
extern NJS_CNK_OBJECT boss_last1_scene_object_05;

char boss_last1_defend_task_settings_bl1defendexec_name[14] __attribute__((aligned(4))) = "BL1DefendExec";
char boss_last1_defend_task_settings_bl1defendpikaexec_name[18] __attribute__((aligned(4))) = "BL1DefendPikaExec";
char boss_last1_defend_task_settings_bl1defendctlexec_name[17] __attribute__((aligned(4))) = "BL1DefendCtlExec";

NJS_CNK_OBJECT *boss_last1_defend_task_settings_object_table[2] = {
    &boss_last1_scene_object_04,
    &boss_last1_scene_object_05,
};

#include "assets/boss_last1D/scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream25 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25, 412);

typedef struct CnkNormalStream134 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[134];
    Uint32 end;
} CnkNormalStream134;
size_assert(CnkNormalStream134, 3228);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream32 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

typedef struct CnkNormalStream33 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33, 804);

typedef struct CnkNormalStream34 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream58 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58, 1404);

extern Sint16 boss_last1_scene_01_model_polygon_commands[974];
extern CnkNormalStream134 boss_last1_scene_vertex_commands_01;
extern NJS_CNK_MODEL boss_last1_scene_01_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_01;
extern Sint16 boss_last1_scene_02_model_polygon_commands[346];
extern CnkNormalStream134 boss_last1_scene_vertex_commands_02;
extern NJS_CNK_MODEL boss_last1_scene_02_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_02;
extern Sint16 boss_last1_scene_03_model_polygon_commands[1002];
extern CnkNormalStream134 boss_last1_scene_vertex_commands_03;
extern NJS_CNK_MODEL boss_last1_scene_03_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_03;
extern char Blightning01TextureName[13];
extern char Energy01TextureName[9];
extern char Blightning02TextureName[13];
extern char Ikura02TextureName[8];
extern char Ikura01TextureName[8];
extern char TubeEf01TextureName[10];
extern char EnergyEf01TextureName[12];
extern char IkuraEf01TextureName[11];
extern char Weakpoint01TextureName[12];
extern char Weakpoint02TextureName[12];
extern NJS_TEXNAME boss_last1_scene_01_texture_names[10];
extern NJS_TEXLIST boss_last1_scene_texture_list_01;
extern NJS_MKEY_A biolizardFirstSceneRootRotationKeys[29];
extern NJS_MKEY_A biolizardFirstSceneChildRotationKeys[29];
extern NJS_MDATA2 boss_last1_scene_01_motion_tracks[2];
extern NJS_MOTION boss_last1_scene_motion_01;
extern Sint16 boss_last1_scene_04_model_polygon_commands[26];
extern CnkNormalStream4 boss_last1_scene_vertex_commands_04;
extern NJS_CNK_MODEL boss_last1_scene_04_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_04;
extern Sint16 boss_last1_scene_05_model_polygon_commands[206];
extern CnkNormalStream26 boss_last1_scene_vertex_commands_05;
extern NJS_CNK_MODEL boss_last1_scene_05_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_05;
extern NJS_MKEY_A biolizardSecondSceneRootRotationKeys[29];
extern NJS_MDATA2 boss_last1_scene_02_motion_tracks[1];
extern NJS_MOTION boss_last1_scene_motion_02;
extern Sint16 boss_last1_scene_06_model_polygon_commands[162];
extern CnkNormalStream58 boss_last1_scene_vertex_commands_06;
extern NJS_CNK_MODEL boss_last1_scene_06_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_06;
extern Sint16 boss_last1_scene_07_model_polygon_commands[304];
extern CnkNormalStream34 boss_last1_scene_vertex_commands_07;
extern NJS_CNK_MODEL boss_last1_scene_07_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_07;
extern Sint16 boss_last1_scene_08_model_polygon_commands[46];
extern CnkNormalStream16 boss_last1_scene_vertex_commands_08;
extern NJS_CNK_MODEL boss_last1_scene_08_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_08;
extern Sint16 boss_last1_scene_09_model_polygon_commands[116];
extern CnkNormalStream16 boss_last1_scene_vertex_commands_09;
extern NJS_CNK_MODEL boss_last1_scene_09_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_09;
extern Sint16 boss_last1_scene_10_model_polygon_commands[98];
extern CnkNormalStream32 boss_last1_scene_vertex_commands_10;
extern NJS_CNK_MODEL boss_last1_scene_10_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_10;
extern Sint16 boss_last1_scene_11_model_polygon_commands[200];
extern CnkNormalStream26 boss_last1_scene_vertex_commands_11;
extern NJS_CNK_MODEL boss_last1_scene_11_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_11;
extern Sint16 boss_last1_scene_12_model_polygon_commands[88];
extern CnkNormalStream33 boss_last1_scene_vertex_commands_12;
extern NJS_CNK_MODEL boss_last1_scene_12_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_12;
extern Sint16 boss_last1_scene_13_model_polygon_commands[68];
extern CnkNormalStream16 boss_last1_scene_vertex_commands_13;
extern NJS_CNK_MODEL boss_last1_scene_13_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_13;
extern NJS_MKEY_F boss_last1_scene_float_keys[7];
extern NJS_MDATA2 boss_last1_scene_03_motion_tracks[1];
extern NJS_MOTION boss_last1_scene_motion_03;
extern Sint16 boss_last1_scene_14_model_polygon_commands[160];
extern CnkNormalStream58 boss_last1_scene_vertex_commands_14;
extern NJS_CNK_MODEL boss_last1_scene_14_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_14;
extern Sint16 boss_last1_scene_model_01_polygon_commands[156];
extern CnkDiffuseStream25 boss_last1_scene_vertex_commands_15;
extern NJS_CNK_MODEL boss_last1_scene_model_01;

Sint16 boss_last1_scene_01_model_polygon_commands[974] = {
ASSET_boss_last1_scene_01_model_polygon_commands
};

CnkNormalStream134 boss_last1_scene_vertex_commands_01 = {
ASSET_boss_last1_scene_vertex_commands_01
};

NJS_CNK_MODEL boss_last1_scene_01_model = {
#include "assets/boss_last1D/boss_last1_scene_01_model.inc"
    boss_last1_scene_01_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_01, boss_last1_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_01 = {
#include "assets/boss_last1D/boss_last1_scene_object_01.inc"
    boss_last1_scene_object_01_fields_0(&boss_last1_scene_01_model, NULL, NULL)
};

Sint16 boss_last1_scene_02_model_polygon_commands[346] = {
ASSET_boss_last1_scene_02_model_polygon_commands
};

CnkNormalStream134 boss_last1_scene_vertex_commands_02 = {
ASSET_boss_last1_scene_vertex_commands_02
};

NJS_CNK_MODEL boss_last1_scene_02_model = {
#include "assets/boss_last1D/boss_last1_scene_02_model.inc"
    boss_last1_scene_02_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_02, boss_last1_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_02 = {
#include "assets/boss_last1D/boss_last1_scene_object_02.inc"
    boss_last1_scene_object_02_fields_0(&boss_last1_scene_02_model, &boss_last1_scene_object_01, NULL)
};

Sint16 boss_last1_scene_03_model_polygon_commands[1002] = {
ASSET_boss_last1_scene_03_model_polygon_commands
};

CnkNormalStream134 boss_last1_scene_vertex_commands_03 = {
ASSET_boss_last1_scene_vertex_commands_03
};

NJS_CNK_MODEL boss_last1_scene_03_model = {
#include "assets/boss_last1D/boss_last1_scene_03_model.inc"
    boss_last1_scene_03_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_03, boss_last1_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_03 = {
#include "assets/boss_last1D/boss_last1_scene_object_03.inc"
    boss_last1_scene_object_03_fields_0(&boss_last1_scene_03_model, NULL, NULL)
};

char Blightning01TextureName[13] __attribute__((aligned(4))) = "blightning01";

char Energy01TextureName[9] __attribute__((aligned(4))) = "energy01";

char Blightning02TextureName[13] __attribute__((aligned(4))) = "blightning02";

char Ikura02TextureName[8] __attribute__((aligned(4))) = "ikura02";

char Ikura01TextureName[8] __attribute__((aligned(4))) = "ikura01";

char TubeEf01TextureName[10] __attribute__((aligned(4))) = "tube_ef01";

char EnergyEf01TextureName[12] __attribute__((aligned(4))) = "energy_ef01";

char IkuraEf01TextureName[11] __attribute__((aligned(4))) = "ikura_ef01";

char Weakpoint01TextureName[12] __attribute__((aligned(4))) = "weakpoint01";

char Weakpoint02TextureName[12] __attribute__((aligned(4))) = "weakpoint02";

NJS_TEXNAME boss_last1_scene_01_texture_names[10] = {
#include "assets/boss_last1D/boss_last1_scene_01_texture_names.inc"
    { boss_last1_scene_01_texture_names_fields_0(Blightning01TextureName) },
    { boss_last1_scene_01_texture_names_fields_1(Energy01TextureName) },
    { boss_last1_scene_01_texture_names_fields_2(Blightning02TextureName) },
    { boss_last1_scene_01_texture_names_fields_3(Ikura02TextureName) },
    { boss_last1_scene_01_texture_names_fields_4(Ikura01TextureName) },
    { boss_last1_scene_01_texture_names_fields_5(TubeEf01TextureName) },
    { boss_last1_scene_01_texture_names_fields_6(EnergyEf01TextureName) },
    { boss_last1_scene_01_texture_names_fields_7(IkuraEf01TextureName) },
    { boss_last1_scene_01_texture_names_fields_8(Weakpoint01TextureName) },
    { boss_last1_scene_01_texture_names_fields_9(Weakpoint02TextureName) },
};

NJS_TEXLIST boss_last1_scene_texture_list_01 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_01.inc"
    boss_last1_scene_texture_list_01_fields_0(boss_last1_scene_01_texture_names)
};

NJS_MKEY_A biolizardFirstSceneRootRotationKeys[29] = {
ASSET_lbl_86_data_4B20
};

NJS_MKEY_A biolizardFirstSceneChildRotationKeys[29] = {
ASSET_lbl_86_data_4CF0
};

NJS_MDATA2 boss_last1_scene_01_motion_tracks[2] = {
#include "assets/boss_last1D/boss_last1_scene_01_motion_tracks.inc"
    { boss_last1_scene_01_motion_tracks_fields_0(NULL, biolizardFirstSceneRootRotationKeys) },
    { boss_last1_scene_01_motion_tracks_fields_1(NULL, biolizardFirstSceneChildRotationKeys) },
};

NJS_MOTION boss_last1_scene_motion_01 = {
#include "assets/boss_last1D/boss_last1_scene_motion_01.inc"
    boss_last1_scene_motion_01_fields_0(boss_last1_scene_01_motion_tracks)
};

Sint16 boss_last1_scene_04_model_polygon_commands[26] = {
ASSET_boss_last1_scene_04_model_polygon_commands
};

CnkNormalStream4 boss_last1_scene_vertex_commands_04 = {
ASSET_boss_last1_scene_vertex_commands_04
};

NJS_CNK_MODEL boss_last1_scene_04_model = {
#include "assets/boss_last1D/boss_last1_scene_04_model.inc"
    boss_last1_scene_04_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_04, boss_last1_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_04 = {
#include "assets/boss_last1D/boss_last1_scene_object_04.inc"
    boss_last1_scene_object_04_fields_0(&boss_last1_scene_04_model, NULL, NULL)
};

Sint16 boss_last1_scene_05_model_polygon_commands[206] = {
ASSET_boss_last1_scene_05_model_polygon_commands
};

CnkNormalStream26 boss_last1_scene_vertex_commands_05 = {
ASSET_boss_last1_scene_vertex_commands_05
};

NJS_CNK_MODEL boss_last1_scene_05_model = {
#include "assets/boss_last1D/boss_last1_scene_05_model.inc"
    boss_last1_scene_05_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_05, boss_last1_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_05 = {
#include "assets/boss_last1D/boss_last1_scene_object_05.inc"
    boss_last1_scene_object_05_fields_0(&boss_last1_scene_05_model, NULL, NULL)
};

NJS_MKEY_A biolizardSecondSceneRootRotationKeys[29] = {
ASSET_lbl_86_data_5444
};

NJS_MDATA2 boss_last1_scene_02_motion_tracks[1] = {
#include "assets/boss_last1D/boss_last1_scene_02_motion_tracks.inc"
    { boss_last1_scene_02_motion_tracks_fields_0(NULL, biolizardSecondSceneRootRotationKeys) },
};

NJS_MOTION boss_last1_scene_motion_02 = {
#include "assets/boss_last1D/boss_last1_scene_motion_02.inc"
    boss_last1_scene_motion_02_fields_0(boss_last1_scene_02_motion_tracks)
};

Sint16 boss_last1_scene_06_model_polygon_commands[162] = {
ASSET_boss_last1_scene_06_model_polygon_commands
};

CnkNormalStream58 boss_last1_scene_vertex_commands_06 = {
ASSET_boss_last1_scene_vertex_commands_06
};

NJS_CNK_MODEL boss_last1_scene_06_model = {
#include "assets/boss_last1D/boss_last1_scene_06_model.inc"
    boss_last1_scene_06_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_06, boss_last1_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_06 = {
#include "assets/boss_last1D/boss_last1_scene_object_06.inc"
    boss_last1_scene_object_06_fields_0(&boss_last1_scene_06_model, NULL, NULL)
};

Sint16 boss_last1_scene_07_model_polygon_commands[304] = {
ASSET_boss_last1_scene_07_model_polygon_commands
};

CnkNormalStream34 boss_last1_scene_vertex_commands_07 = {
ASSET_boss_last1_scene_vertex_commands_07
};

NJS_CNK_MODEL boss_last1_scene_07_model = {
#include "assets/boss_last1D/boss_last1_scene_07_model.inc"
    boss_last1_scene_07_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_07, boss_last1_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_07 = {
#include "assets/boss_last1D/boss_last1_scene_object_07.inc"
    boss_last1_scene_object_07_fields_0(&boss_last1_scene_07_model, NULL, &boss_last1_scene_object_06)
};

Sint16 boss_last1_scene_08_model_polygon_commands[46] = {
ASSET_boss_last1_scene_08_model_polygon_commands
};

CnkNormalStream16 boss_last1_scene_vertex_commands_08 = {
ASSET_boss_last1_scene_vertex_commands_08
};

NJS_CNK_MODEL boss_last1_scene_08_model = {
#include "assets/boss_last1D/boss_last1_scene_08_model.inc"
    boss_last1_scene_08_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_08, boss_last1_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_08 = {
#include "assets/boss_last1D/boss_last1_scene_object_08.inc"
    boss_last1_scene_object_08_fields_0(&boss_last1_scene_08_model, NULL, NULL)
};

Sint16 boss_last1_scene_09_model_polygon_commands[116] = {
ASSET_boss_last1_scene_09_model_polygon_commands
};

CnkNormalStream16 boss_last1_scene_vertex_commands_09 = {
ASSET_boss_last1_scene_vertex_commands_09
};

NJS_CNK_MODEL boss_last1_scene_09_model = {
#include "assets/boss_last1D/boss_last1_scene_09_model.inc"
    boss_last1_scene_09_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_09, boss_last1_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_09 = {
#include "assets/boss_last1D/boss_last1_scene_object_09.inc"
    boss_last1_scene_object_09_fields_0(&boss_last1_scene_09_model, NULL, &boss_last1_scene_object_08)
};

Sint16 boss_last1_scene_10_model_polygon_commands[98] = {
ASSET_boss_last1_scene_10_model_polygon_commands
};

CnkNormalStream32 boss_last1_scene_vertex_commands_10 = {
ASSET_boss_last1_scene_vertex_commands_10
};

NJS_CNK_MODEL boss_last1_scene_10_model = {
#include "assets/boss_last1D/boss_last1_scene_10_model.inc"
    boss_last1_scene_10_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_10, boss_last1_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_10 = {
#include "assets/boss_last1D/boss_last1_scene_object_10.inc"
    boss_last1_scene_object_10_fields_0(&boss_last1_scene_10_model, NULL, NULL)
};

Sint16 boss_last1_scene_11_model_polygon_commands[200] = {
ASSET_boss_last1_scene_11_model_polygon_commands
};

CnkNormalStream26 boss_last1_scene_vertex_commands_11 = {
ASSET_boss_last1_scene_vertex_commands_11
};

NJS_CNK_MODEL boss_last1_scene_11_model = {
#include "assets/boss_last1D/boss_last1_scene_11_model.inc"
    boss_last1_scene_11_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_11, boss_last1_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_11 = {
#include "assets/boss_last1D/boss_last1_scene_object_11.inc"
    boss_last1_scene_object_11_fields_0(&boss_last1_scene_11_model, NULL, &boss_last1_scene_object_10)
};

Sint16 boss_last1_scene_12_model_polygon_commands[88] = {
ASSET_boss_last1_scene_12_model_polygon_commands
};

CnkNormalStream33 boss_last1_scene_vertex_commands_12 = {
ASSET_boss_last1_scene_vertex_commands_12
};

NJS_CNK_MODEL boss_last1_scene_12_model = {
#include "assets/boss_last1D/boss_last1_scene_12_model.inc"
    boss_last1_scene_12_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_12, boss_last1_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_12 = {
#include "assets/boss_last1D/boss_last1_scene_object_12.inc"
    boss_last1_scene_object_12_fields_0(&boss_last1_scene_12_model, NULL, NULL)
};

Sint16 boss_last1_scene_13_model_polygon_commands[68] = {
ASSET_boss_last1_scene_13_model_polygon_commands
};

CnkNormalStream16 boss_last1_scene_vertex_commands_13 = {
ASSET_boss_last1_scene_vertex_commands_13
};

NJS_CNK_MODEL boss_last1_scene_13_model = {
#include "assets/boss_last1D/boss_last1_scene_13_model.inc"
    boss_last1_scene_13_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_13, boss_last1_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_13 = {
#include "assets/boss_last1D/boss_last1_scene_object_13.inc"
    boss_last1_scene_object_13_fields_0(&boss_last1_scene_13_model, NULL, NULL)
};

NJS_MKEY_F boss_last1_scene_float_keys[7] = {
ASSET_boss_last1_scene_float_keys
};

NJS_MDATA2 boss_last1_scene_03_motion_tracks[1] = {
#include "assets/boss_last1D/boss_last1_scene_03_motion_tracks.inc"
    { boss_last1_scene_03_motion_tracks_fields_0(boss_last1_scene_float_keys, NULL) },
};

NJS_MOTION boss_last1_scene_motion_03 = {
#include "assets/boss_last1D/boss_last1_scene_motion_03.inc"
    boss_last1_scene_motion_03_fields_0(boss_last1_scene_03_motion_tracks)
};

Sint16 boss_last1_scene_14_model_polygon_commands[160] = {
ASSET_boss_last1_scene_14_model_polygon_commands
};

CnkNormalStream58 boss_last1_scene_vertex_commands_14 = {
ASSET_boss_last1_scene_vertex_commands_14
};

NJS_CNK_MODEL boss_last1_scene_14_model = {
#include "assets/boss_last1D/boss_last1_scene_14_model.inc"
    boss_last1_scene_14_model_fields_0((Sint32*)&boss_last1_scene_vertex_commands_14, boss_last1_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_scene_object_14 = {
#include "assets/boss_last1D/boss_last1_scene_object_14.inc"
    boss_last1_scene_object_14_fields_0(&boss_last1_scene_14_model, NULL, NULL)
};

Sint16 boss_last1_scene_model_01_polygon_commands[156] = {
ASSET_boss_last1_scene_model_01_polygon_commands
};

CnkDiffuseStream25 boss_last1_scene_vertex_commands_15 = {
ASSET_boss_last1_scene_vertex_commands_15
};

NJS_CNK_MODEL boss_last1_scene_model_01 = {
#include "assets/boss_last1D/boss_last1_scene_model_01.inc"
    boss_last1_scene_model_01_fields_0((Sint32*)&boss_last1_scene_vertex_commands_15, boss_last1_scene_model_01_polygon_commands)
};
