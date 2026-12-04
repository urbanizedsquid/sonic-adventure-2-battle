/* Expand a collision template to cover a signed number of repeated panels,
   then draw those panels in the corresponding horizontal direction. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    unsigned char prefix[8];
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0x10];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x18];
    Work *work;
};
#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
typedef CCL_INFO Collision;
typedef struct Model {
    unsigned char prefix[0x20];
    float radius;
} Model;
extern CCL_INFO sand_ocean_2p_fence_collision_collision_shapes;
extern NJS_CNK_MODEL *sand_ocean_2p_saku_chunk_model_pair_model_table[];
extern NJS_TEXLIST *sand_ocean_2p_saku_chunk_model_pair_texture_list_table[];
extern int CheckRangeOut(Task *);
extern float fabsf(float);
extern void CCL_Init(Task *, Collision *, int, int);
extern void CCL_Entry(Task *);
extern void OnControl3D(int);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void njCnkDrawDirectModel(void *);
extern void njTranslate(void *, float, float, float);
extern void njPopMatrixEx(void);
extern void OffControl3D(int);
#define VARIANT (task->work->angle.z%2)
void ObjectFenceDest(Task *);
void ObjectFenceExec(Task *);
void ObjectFenceDisp(Task *);
void ObjectFence(Task *task)
{
    if (!CheckRangeOut(task)) {
        Collision collision;
        task->display = ObjectFenceDisp;
        task->update = ObjectFenceExec;
        task->destroy = ObjectFenceDest;
        collision = sand_ocean_2p_fence_collision_collision_shapes;
        if (fabsf((float)(int)task->work->scale.y) > 1.0f) {
            collision.center.x += 50.0f * (float)((int)task->work->scale.y - 1) / 2.0f;
            collision.a *= fabsf((float)(int)task->work->scale.y);
        }
        CCL_Init(task, &collision, 1, 4);
    }
}

void ObjectFenceDest(Task *task)
{
}

void ObjectFenceExec(Task *task)
{
    if (!CheckRangeOut(task))
        CCL_Entry(task);
}

void ObjectFenceDisp(Task *task)
{
    Work *work = task->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    njSetTexture(sand_ocean_2p_saku_chunk_model_pair_texture_list_table[VARIANT]);
    if ((int)task->work->scale.y == 0)
        njCnkDrawDirectModel(sand_ocean_2p_saku_chunk_model_pair_model_table[VARIANT]);
    else {
        int i;
        for (i = 0; (float)i < fabsf((float)(int)task->work->scale.y); ++i) {
            njCnkDrawDirectModel(sand_ocean_2p_saku_chunk_model_pair_model_table[VARIANT]);
            if ((int)task->work->scale.y > 0)
                njTranslate(0, 50.0f, 0.0f, 0.0f);
            else
                njTranslate(0, -50.0f, 0.0f, 0.0f);
        }
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}

char sand_ocean_2p_stage_resource_names_bgmstart_name[9] __attribute__((aligned(4))) = "BgmStart";
char sand_ocean_2p_stage_resource_names_set0045_s_bin_name[14] __attribute__((aligned(4))) = "set0045_s.bin";
char sand_ocean_2p_stage_resource_names_set0045_u_bin_name[14] __attribute__((aligned(4))) = "set0045_u.bin";
char sand_ocean_2p_stage_resource_names_stg45_light_bin_name[16] __attribute__((aligned(4))) = "stg45_light.bin";
char sand_ocean_2p_stage_resource_names_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char sand_ocean_2p_stage_resource_names_se_ac_so_mlt_name[13] __attribute__((aligned(4))) = "se_ac_so.mlt";
char sand_ocean_2p_stage_resource_names_btl_so_adx_name[11] __attribute__((aligned(4))) = "btl_so.adx";
