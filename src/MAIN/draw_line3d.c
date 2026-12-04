#include <MAIN/draw_line3d_local.h>


void line_queue(const NJS_POINT3 *points, const u32 *color, s32 type) {
    enum {
        BATCH_WORDS = sizeof(LineBatch) / sizeof(f32), POINT_WORD_OFFSET = offsetof(LineBatch, points) / sizeof(f32), POINT_WORDS = sizeof(NJS_POINT3) / sizeof(f32)
    };
    s32 index = 0;
    s32 empty = -1;
    task *tp;
    NJS_POINT3 *destination;
    /* The append address uses record and point strides measured in words. */
    u32 wordOffset;
    task **slot = lineDrawTasks;
    LineBatch *batch = line_render_batches;
    for (; index < 8; batch++, index++) {
        if (!*slot++) {
            if (empty == -1) empty = index;
        } else if ((u32)type == (u32)batch->type) {
            if (type >= 3) {
                if (batch->count >= 512) continue;
            } else {
                if (batch->count >= 512) continue;
            }
            if (*color == batch->color) break;
        }
    }
    if (index == 8 && empty != -1) {
        tp = CreateElementalTask(0, 5, DrawLine3DExec, draw_line3d_drawline3dexec_text);
        lineDrawTasks[empty] = tp;
        if (tp) {
            if (type == 3) tp->disp = line_batch_draw_points;
            else if (type == 0) tp->disp = line_batch_draw_lines;
            else if (type >= 3) tp->disp_dely = line_batch_draw_points;
            else tp->disp_dely = line_batch_draw_lines;
            tp->dest = DrawLine3DExec_Destroy;
            line_render_batches[empty].count = 0;
            index = empty;
            line_render_batches[empty].type = type;
            line_render_batches[empty].color = *color;
            tp->work.l = empty;
        }
    }
    /* Keep Original's count<512 admission for both one- and two-point appends. */ if (index != 8) {
        if (type >= 3) {
            wordOffset = index * BATCH_WORDS + line_render_batches[index].count * POINT_WORDS;
            wordOffset += POINT_WORD_OFFSET;
            destination = (NJS_POINT3 *)((u8 *)line_render_batches + wordOffset * sizeof(f32));
            destination[0] = points[0];
            line_render_batches[index].count++;
        } else {
            wordOffset = index * BATCH_WORDS + line_render_batches[index].count * POINT_WORDS;
            wordOffset += POINT_WORD_OFFSET;
            destination = (NJS_POINT3 *)((u8 *)line_render_batches + wordOffset * sizeof(f32));
            *destination++ = *points++;
            *destination = *points;
            line_render_batches[index].count += 2;
        }
    } else if (type >= 3) point_draw_now(points, color, type);
    else line_draw_now(points, color, type);
}


void line_draw_now(const NJS_POINT3 *points, const u32 *color, s32 type) {
    NJS_POINT3COL descriptor;
    u32 attr;
    descriptor.p = (NJS_POINT3 *)points;
    descriptor.col = (NJS_COLOR *)color;
    descriptor.tex = NULL;
    descriptor.num = 2;
    njDisableFog();
    gjSetFog();
    if (type == 1) {
        attr = 0x40;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    } else if (type == 2) {
        attr = 0x40;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
    } else attr = 0;
    njDrawLine3D(&descriptor, 1, attr);
    if (type == 2) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njEnableFog();
    gjSetFog();
}


void DrawLine3DExec(task *tp) {
    if (line_render_batches[tp->work.l].count == 0) DestroyTask(tp);
}


void DrawLine3DExec_Destroy(task *tp) {
    lineDrawTasks[tp->work.l] = NULL;
}


void point_draw_now(const NJS_POINT3 *point, const u32 *color, s32 type) {
    u32 bright;
    u8 *bytes = (u8 *)&bright;
    u32 component;
    njDisableFog();
    gjSetFog();
    if (type == 4) gjBeginPointDraw(*color);
    else if (type == 5) {
        bright = *color;
        component = bytes[1] + 0x60;
        if (component > 255) component = 255;
        bytes[1] = (u8)component;
        component = bytes[2] + 0x60;
        if (component > 255) component = 255;
        bytes[2] = (u8)component;
        component = bytes[3] + 0x60;
        if (component > 255) component = 255;
        bytes[3] = (u8)component;
        gjBeginPointDraw(bright);
    } else gjBeginPointDraw(*color);
    gjDrawPoints(point, 1, 1.0f);
    gjEndPointDraw();
    if (type == 5) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njEnableFog();
    gjSetFog();
}


void line_batch_draw_points(task *tp) {
    /* Records contain three header words followed by 512 XYZ points. */ enum {
        BATCH_WORDS = sizeof(LineBatch) / sizeof(f32), POINT_WORD_OFFSET = offsetof(LineBatch, points) / sizeof(f32)
    };
    NJS_COLOR color;
    u32 count;
    u32 bright;
    NJS_POINT3 *points;
    u8 *bytes = (u8 *)&bright;
    u32 component;
    if ((count = line_render_batches[tp->work.l].count) == 0) return;
    if (count <= 512) {
        points = (NJS_POINT3 *)((u8 *)line_render_batches + ((u32)tp->work.l * BATCH_WORDS + POINT_WORD_OFFSET) * sizeof(f32));
        njDisableFog();
        gjSetFog();
        color.color = line_render_batches[tp->work.l].color;
        if (line_render_batches[tp->work.l].type == 4) gjBeginPointDraw(color.color);
        else if (line_render_batches[tp->work.l].type == 5) {
            bright = color.color;
            component = bytes[1] + 0x60;
            if (component > 255) component = 255;
            bytes[1] = (u8)component;
            component = bytes[2] + 0x60;
            if (component > 255) component = 255;
            bytes[2] = (u8)component;
            component = bytes[3] + 0x60;
            if (component > 255) component = 255;
            bytes[3] = (u8)component;
            gjBeginPointDraw(bright);
        } else gjBeginPointDraw(color.color);
        gjDrawPoints(points, (s32)count, 1.0f);
        gjEndPointDraw();
        if ((u32)line_render_batches[tp->work.l].type == 5) {
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        njEnableFog();
        gjSetFog();
    }
    if (CurrentCameraNumber >= (s32)((u32)activeCameraViewCount - 1U)) line_render_batches[tp->work.l].count = 0;
}


void line_batch_draw_lines(task *tp) {
    /* Each command-buffer record has three header words and 512 XYZ points. */ enum {
        BATCH_WORDS = sizeof(LineBatch) / sizeof(f32), POINT_WORD_OFFSET = offsetof(LineBatch, points) / sizeof(f32)
    };
    s32 type;
    u32 count;
    u32 color;
    type = line_render_batches[tp->work.l].type;
    if ((count = line_render_batches[tp->work.l].count) == 0) return;
    if (count <= 512) {
        njDisableFog();
        gjSetFog();
        color = line_render_batches[tp->work.l].color;
        if (type == 1) gjBeginLineDraw(1.0f, color, 1);
        else if (type == 2) {
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            gjBeginLineDraw(1.0f, color, 1);
        } else gjBeginLineDraw(1.0f, color, 0);
        gjDrawLinePairs((NJS_POINT3 *)((u8 *)line_render_batches + ((u32)tp->work.l * BATCH_WORDS + POINT_WORD_OFFSET) * sizeof(f32)), (s32)count);
        gjEndLegacyLineDraw();
        if (type == 2) {
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        njEnableFog();
        gjSetFog();
    }
    if (CurrentCameraNumber >= (s32)((u32)activeCameraViewCount - 1U)) line_render_batches[tp->work.l].count = 0;
}

void line_batches_free(void) {
    if (line_render_batches) {
        syFree(line_render_batches);
        line_render_batches = NULL;
    }
}

void AllocateLineBatches(void) {
    if (!line_render_batches) line_render_batches = (LineBatch *)MAlloc(sizeof(LineBatch) * 8);
}


void line_draw_points(const NJS_POINT3 *first, const NJS_POINT3 *second) {
    NJS_POINT3COL descriptor;
    NJS_POINT3 points[2];
    LineARGB colors[2];
    points[0].x = first->x;
    points[0].y = first->y;
    points[0].z = first->z;
    points[1].x = second->x;
    points[1].y = second->y;
    points[1].z = second->z;
    colors[0].channel.a = 255;
    colors[0].channel.r = 255;
    colors[0].channel.g = 255;
    colors[0].channel.b = 255;
    colors[1].channel.a = 255;
    colors[1].channel.r = 0x88;
    colors[1].channel.g = 0x88;
    colors[1].channel.b = 0xBB;
    descriptor.p = points;
    descriptor.col = (NJS_COLOR *)colors;
    descriptor.tex = NULL;
    descriptor.num = 2;
    njDrawLine3D(&descriptor, 1, 0);
}


void line_draw_colored(const u32 *first, const u32 *second, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1) {
    NJS_POINT3COL descriptor;
    NJS_POINT3 points[2];
    NJS_COLOR colors[2];
    points[0].x = x0;
    points[0].y = y0;
    points[0].z = z0;
    points[1].x = x1;
    points[1].y = y1;
    points[1].z = z1;
    colors[0].color = *first;
    colors[1].color = *second;
    descriptor.p = points;
    descriptor.col = colors;
    descriptor.tex = NULL;
    descriptor.num = 2;
    njDrawLine3D(&descriptor, 1, 0);
}


void constant_material_set(f32 a, f32 r, f32 g, f32 b) {
    f32 parameters[4];
    parameters[0] = a;
    parameters[1] = r;
    parameters[2] = g;
    parameters[3] = b;
    gjSetMaterialColor(parameters);
}

task *lineDrawTasks[8] = {NULL};

const char draw_line3d_drawline3dexec_text[] ATTRIBUTE_ALIGN(4) = "DrawLine3DExec";

LineBatch *line_render_batches;
