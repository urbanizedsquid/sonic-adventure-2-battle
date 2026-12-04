#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);
void ObjectYajiDisp(task *);
void ObjectYaji2Disp(task *);
void ObjectYajiDestructor(task *);
void ObjectYajiExec(task *);

void ObjectYaji(task *task)
{
    if (!CheckRangeOut(task)) {
        task->disp = ObjectYajiDisp;
        task->exec = ObjectYajiExec;
        task->dest = ObjectYajiDestructor;
    }
}

void ObjectYaji2(task *task)
{
    if (!CheckRangeOut(task)) {
        task->disp = ObjectYaji2Disp;
        task->exec = ObjectYajiExec;
        task->dest = ObjectYajiDestructor;
    }
}



void ObjectYajiDestructor(task *task)
{
}


void ObjectYajiExec(task *task)
{
    if (CheckRangeOut(task)) { return; }
}

#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
extern NJS_TEXLIST green_forest_jungle_leaf_models_texture_list_1;
extern NJS_TEXLIST green_forest_jungle_leaf_models_texture_list_2;
extern GJS_MODEL green_forest_jungle_leaf_models_geometry_model_1;
extern GJS_MODEL green_forest_jungle_leaf_models_geometry_model_2;

void ObjectYajiDisp(task *tp)
{
    taskwk *twp = tp->twp;
    float maxscale;
    float oldradius;
    njSetTexture(&green_forest_jungle_leaf_models_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateEx(&twp->ang, 0);
    njScale(0, 1.0f + twp->scl.x, 1.0f + twp->scl.y, 1.0f + twp->scl.z);
    maxscale = twp->scl.x;
    if (twp->scl.y > maxscale) maxscale = twp->scl.y;
    if (twp->scl.z > maxscale) maxscale = twp->scl.z;
    maxscale += 1.0f;
    oldradius = green_forest_jungle_leaf_models_geometry_model_1.r;
    maxscale *= oldradius;
    green_forest_jungle_leaf_models_geometry_model_1.r = maxscale;
    gjDrawModel(&green_forest_jungle_leaf_models_geometry_model_1);
    green_forest_jungle_leaf_models_geometry_model_1.r = oldradius;
    njPopMatrixEx();
}

void ObjectYaji2Disp(task *tp)
{
    taskwk *twp = tp->twp;
    float maxscale;
    float oldradius;
    OnControl3D(0x2400);
    njSetTexture(&green_forest_jungle_leaf_models_texture_list_2);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateEx(&twp->ang, 0);
    njScale(0, 1.0f + twp->scl.x, 1.0f + twp->scl.y, 1.0f + twp->scl.z);
    maxscale = twp->scl.x;
    if (twp->scl.y > maxscale) maxscale = twp->scl.y;
    if (twp->scl.z > maxscale) maxscale = twp->scl.z;
    maxscale += 1.0f;
    oldradius = green_forest_jungle_leaf_models_geometry_model_1.r;
    maxscale *= oldradius;
    green_forest_jungle_leaf_models_geometry_model_1.r = maxscale;
    gjDrawModel(&green_forest_jungle_leaf_models_geometry_model_2);
    green_forest_jungle_leaf_models_geometry_model_1.r = oldradius;
    OffControl3D(0x2400);
    njPopMatrixEx();
}
