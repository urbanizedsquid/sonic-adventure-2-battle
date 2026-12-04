#include <chao/race/race_course_data.h>
#include <samt/sonic/task.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);
#include <chao/shared/al_field.h>
#include <chao/shared/al_collision_resize.h>



extern void ALO_RaceObjBoxInit(task*);
extern void ALO_RaceSceneryInit(task*);
extern void ALO_RaceObjKaniInit(task*);
extern void AL_RaceChoiceInit(task*);
extern void ALO_RaceObjOmoInit(task*);
extern void ALO_RaceObjTreeInit(task*);

char setname_al_race_obj_etc[] __attribute__((aligned(4))) = "OBJ ETC";
char setname_al_race_k_cube[] __attribute__((aligned(4))) = "K_CUBE";
char setname_al_race_omochao[] __attribute__((aligned(4))) = "OMOCHAO";
char setname_al_race_obj_box[] __attribute__((aligned(4))) = "OBJ BOX";
char setname_al_race_obj_tree[] __attribute__((aligned(4))) = "OBJ TREE";
char setname_al_race_obj_log[] __attribute__((aligned(4))) = "OBJ LOG";
char setname_al_race_obj_kani[] __attribute__((aligned(4))) = "OBJ KANI";
char setname_al_race_obj_omo[] __attribute__((aligned(4))) = "OBJ OMO";
char setname_al_race_c_sphere[] __attribute__((aligned(4))) = "C_SPHERE";
char setname_al_race_c_cyl[] __attribute__((aligned(4))) = "C_CYL";
char setname_al_race_c_cube[] __attribute__((aligned(4))) = "C_CUBE";
char setname_al_race_wall_plane[] __attribute__((aligned(4))) = "WALL_PLANE";

OBJ_ITEMENTRY ChaostgraceAlRaceObjectTablePlacementEntries[12] = {
    { 2, 2, 2, 0.0f, ALO_RaceSceneryInit, setname_al_race_obj_etc },
    { 2, 2, 2, 0.0f, AL_IndexedFieldKindExec, setname_al_race_k_cube },
    { 2, 2, 2, 0.0f, ALO_RaceSceneryInit, setname_al_race_omochao },
    { 2, 2, 2, 0.0f, ALO_RaceObjBoxInit, setname_al_race_obj_box },
    { 2, 2, 2, 0.0f, ALO_RaceObjTreeInit, setname_al_race_obj_tree },
    { 2, 2, 2, 0.0f, AL_RaceChoiceInit, setname_al_race_obj_log },
    { 2, 2, 2, 0.0f, ALO_RaceObjKaniInit, setname_al_race_obj_kani },
    { 2, 2, 2, 0.0f, ALO_RaceObjOmoInit, setname_al_race_obj_omo },
    { 2, 2, 2, 0.0f, AL_StageCollisionSphereExec, setname_al_race_c_sphere },
    { 2, 2, 2, 0.0f, AL_StageCollisionCylinderExec, setname_al_race_c_cyl },
    { 2, 2, 2, 0.0f, AL_StageCollisionRectangleExec, setname_al_race_c_cube },
    { 2, 2, 2, 0.0f, AL_StageCollisionWallPlaneExec, setname_al_race_wall_plane },
};

OBJ_ITEMTABLE ChaostgraceAlRaceObjectTablePlacementCatalog = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceObjectTablePlacementCatalog.inc"
    ChaostgraceAlRaceObjectTablePlacementCatalog_fields_0(ChaostgraceAlRaceObjectTablePlacementEntries)
};
