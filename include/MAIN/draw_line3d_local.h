#ifndef MAIN_DRAW_LINE3D_LOCAL_H
#define MAIN_DRAW_LINE3D_LOCAL_H
#include <MAIN/constant_material_api.h>
#include <MAIN/point_line_api.h>

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

/* GameCube packed bytes are A,R,G,B, independent of the PC BGRA field view. */
typedef union LineARGB {
    u32 word;
    struct {
        u8 a;
        u8 r;
        u8 g;
        u8 b;
    } channel;
} LineARGB;

typedef struct LineBatch {
    u32 count;
    s32 type;
    u32 color;
    NJS_POINT3 points[512];
} LineBatch;

extern task *lineDrawTasks[8];
extern LineBatch *line_render_batches;
extern s32 CurrentCameraNumber;
extern s32 activeCameraViewCount;
extern const char draw_line3d_drawline3dexec_text[];
extern void *MAlloc(u32);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int,int);
extern void njDrawLine3D(const NJS_POINT3COL *,s32,u32);
extern void gjBeginPointDraw(u32);
extern void gjDrawPoints(const NJS_POINT3 *,s32,f32);
extern void gjEndPointDraw(void);
extern void gjBeginLineDraw(f32,u32,s32);
extern void gjDrawLinePairs(const NJS_POINT3 *,s32);
extern void gjEndLegacyLineDraw(void);
extern void gjSetMaterialColor(const f32 *);
void line_queue(const NJS_POINT3 *points,const u32 *color,s32 type);
void line_draw_now(const NJS_POINT3 *points,const u32 *color,s32 type);
void DrawLine3DExec(task *tp);
void DrawLine3DExec_Destroy(task *tp);
void point_draw_now(const NJS_POINT3 *point,const u32 *color,s32 type);
void line_batch_draw_points(task *tp);
void line_batch_draw_lines(task *tp);
void line_batches_free(void);
void AllocateLineBatches(void);

void line_draw_colored(const u32 *first,const u32 *second,f32 x0,f32 y0,f32 z0,f32 x1,f32 y1,f32 z1);

typedef char line_batch_size[sizeof(LineBatch)==0x180C?1:-1];
typedef char line_batch_points[offsetof(LineBatch,points)==0xC?1:-1];
typedef char line_allocation_size[sizeof(LineBatch)*8==0xC060?1:-1];
typedef char line_argb_size[sizeof(LineARGB)==4?1:-1];
typedef char line_argb_red[offsetof(LineARGB,channel.r)==1?1:-1];
typedef char line_argb_blue[offsetof(LineARGB,channel.b)==3?1:-1];
typedef char line_color_size[sizeof(NJS_COLOR)==4?1:-1];
typedef char line_point_size[sizeof(NJS_POINT3)==12?1:-1];
typedef char line_descriptor_size[sizeof(NJS_POINT3COL)==16?1:-1];
typedef char line_descriptor_count[offsetof(NJS_POINT3COL,num)==12?1:-1];
typedef char line_task_work[offsetof(task,work)==0x4C?1:-1];
#endif
