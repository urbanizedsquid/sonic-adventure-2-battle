#include <include/chao/shared/al_layered_object.h>
#include <include/chao/shared/al_garden_textures.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/stage_setup_api.h>
#include <Dolphin/os.h>
extern OBJ_EDITTABLE *al_neut_garden_word_state;
extern char ChaostgneutAlNeutGardenCharacters_05[];
extern NJS_TEXLIST texlist_al_neut_obj_tex;
extern NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_01;
extern NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_02;
extern NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_03;
extern NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_04;
extern NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_05;
void ALO_NeutLayeredObjectRangeExecutor(task *);
void ALO_NeutLayeredObjectDisplayer(task *);
void ALO_NeutLayeredObjectDestructor(task *);
void SE_Stop_All(void);
void BGM_Stop(void);
void AL_FreeStageTextureCategory(u16);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 CheckRangeOut(task *);
void AL_NeutGardenMasterDest(task *tp)
{
    OSReport(ChaostgneutAlNeutGardenCharacters_05);
    SE_Stop_All();
    BGM_Stop();
    ReleaseTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);
    AL_FreeStageTextureCategory(1);
    set_end();
    if (al_neut_garden_word_state)
    {
        FreeResourceBuffer(al_neut_garden_word_state);
        al_neut_garden_word_state = 0;
    }
    DestroyLandManagerTask();
}

AL_DEFINE_RANGE_EXECUTOR(ALO_NeutLayeredObjectRangeExecutor)

void ALO_NeutLayeredObjectDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    float scale = 1.0f + work->scl.x;
    njSetTexture(&texlist_al_neut_obj_tex);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (tp->fwp)
    {
        njTranslate(NULL, 0.0f, -0.1f, 0.0f);
        njCnkDrawDirectObject((const NJS_CNK_OBJECT *)tp->fwp);
    }
    njTranslate(NULL, 0.0f, -1.0f, 0.0f);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njScale(NULL, scale, scale, scale);
    njCnkDrawDirectObject((const NJS_CNK_OBJECT *)tp->awp);
    njPopMatrixEx();
}

void ALO_NeutLayeredObjectDestructor(task *tp)
{
    tp->awp =  0 ;
    tp->fwp =  0 ;
}

AL_DEFINE_LAYERED_OBJECT(ALO_NeutPlantAInit, ALO_NeutLayeredObjectRangeExecutor,
                         ALO_NeutLayeredObjectDisplayer, ALO_NeutLayeredObjectDestructor, &ChaostgneutAlNeutGardenObject_01, 0)
AL_DEFINE_LAYERED_OBJECT(ALO_NeutPlantBInit, ALO_NeutLayeredObjectRangeExecutor,
                         ALO_NeutLayeredObjectDisplayer, ALO_NeutLayeredObjectDestructor, &ChaostgneutAlNeutGardenObject_02, 0)
AL_DEFINE_LAYERED_OBJECT(ALO_NeutPlantC00Init, ALO_NeutLayeredObjectRangeExecutor,
                         ALO_NeutLayeredObjectDisplayer, ALO_NeutLayeredObjectDestructor, &ChaostgneutAlNeutGardenObject_03, 0)
AL_DEFINE_LAYERED_OBJECT(ALO_NeutPlantC01Init, ALO_NeutLayeredObjectRangeExecutor,
                         ALO_NeutLayeredObjectDisplayer, ALO_NeutLayeredObjectDestructor, &ChaostgneutAlNeutGardenObject_04, 0)
AL_DEFINE_LAYERED_OBJECT(ALO_NeutPlantC02Init, ALO_NeutLayeredObjectRangeExecutor,
                         ALO_NeutLayeredObjectDisplayer, ALO_NeutLayeredObjectDestructor, &ChaostgneutAlNeutGardenObject_05, 0)
