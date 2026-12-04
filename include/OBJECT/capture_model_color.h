#ifndef OBJECT_CAPTURE_MODEL_COLOR_H
#define OBJECT_CAPTURE_MODEL_COLOR_H

/* Model task callbacks and their colored model draw helpers. */

#define DEFINE_CAPTURE_MODEL_TASKS(CREATE_COLLISION_CHILD) \
    enum { \
        CAPTURE_MODEL_ROTATE_ZXY = 1, \
        CAPTURE_MODEL_SHADOW = 2, \
        CAPTURE_MODEL_CHECK_RANGE = 4 \
    }; \
    \
    void CaptureModelDestructor(task *tp) \
    { \
        /* The model and texture list belong to the caller. */ \
        tp->fwp = NULL; \
        tp->mwp = NULL; \
    } \
    \
    void CaptureModelExec(task *tp) \
    { \
        taskwk *work = tp->twp; \
        task *parent = tp->ptp; \
    \
        if ((parent == NULL || parent->exec != DestroyTask) && \
            (!(work->mode & CAPTURE_MODEL_CHECK_RANGE) || !CheckRangeOut(tp)) && \
            work->wtimer == 0 && work->cwp != NULL) { \
            CCL_Entry(tp); \
        } \
    } \
    \
    void CaptureModelDisplayZXY(task *tp) \
    { \
        taskwk *work = tp->twp; \
    \
        njSetTexture((NJS_TEXLIST *)tp->fwp); \
        njPushMatrixEx(); \
        njTranslateEx(&work->pos); \
        if (work->mode & CAPTURE_MODEL_ROTATE_ZXY) { \
            njRotateZ(NULL, work->ang.z); \
            njRotateX(NULL, work->ang.x); \
            njRotateY(NULL, work->ang.y); \
        } else { \
            njRotateY(NULL, work->ang.y); \
        } \
        if (work->mode & CAPTURE_MODEL_SHADOW) { \
            OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER); \
            njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp); \
            OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER); \
        } else { \
            njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp); \
        } \
        njPopMatrixEx(); \
    } \
    \
    void CaptureModelDisplayY(task *tp) \
    { \
        taskwk *work = tp->twp; \
    \
        njSetTexture((NJS_TEXLIST *)tp->fwp); \
        njPushMatrixEx(); \
        njTranslateEx(&work->pos); \
        njRotateY(NULL, work->ang.y); \
        njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp); \
        njPopMatrixEx(); \
    } \
    \
    s32 CaptureModelInitialize(task *tp, NJS_TEXLIST *textures, NJS_CNK_MODEL *model, \
                               CCL_INFO *info, s32 count, s32 flags) \
    { \
        s16 mode; \
        taskwk *work; \
    \
        work = tp->twp; \
        mode = (s16)flags; \
        if ((mode & CAPTURE_MODEL_CHECK_RANGE) && CheckRangeOut(tp)) { \
            return 0; \
        } \
        work->mode = (s8)flags; \
        if (textures != NULL && model != NULL) { \
            if (mode & ~CAPTURE_MODEL_CHECK_RANGE) { \
                tp->disp = CaptureModelDisplayZXY; \
            } else { \
                tp->disp = CaptureModelDisplayY; \
            } \
        } \
        tp->mwp = (motionwk *)model; \
        tp->fwp = (forcewk *)textures; \
        tp->exec = CaptureModelExec; \
        tp->dest = CaptureModelDestructor; \
        if (info != NULL) { \
            CCL_Init(tp, info, count, 4); \
        } \
        return 1; \
    } \
    \
    task *CREATE_COLLISION_CHILD(task *parent, NJS_TEXLIST *textures, void *model, \
                             CCL_INFO *info, s32 count, s32 flags) \
    { \
        task *child = CreateChildTask(2, CaptureModelExec, parent); \
    \
        flags &= ~CAPTURE_MODEL_CHECK_RANGE; \
        if (child != NULL) { \
            CaptureModelInitialize(child, textures, model, info, count, flags); \
            return child; \
        } \
        return NULL; \
    } \
    \
    /* Chunk and Ginja model color streams. */

#define DEFINE_SET_CHUNK_VERTEX_COLORS() \
    s32 SetChunkVertexColors(u32 *stream, u32 color) \
    { \
        s32 count; \
        u32 *word = stream + 1; \
        count = *word++ >> 16; \
        word += 3; \
        while (count--) { \
            *word = color; \
            word += 4; \
        } \
        return 0; \
    }

#define DEFINE_CAPTURE_MULTIPLY_COLORS() \
    s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum) \
    { \
        s32 remaining = count; \
        multiplier = (multiplier << 8) | (multiplier >> 24); \
        /* The sole original caller supplies the command record's u16 count. */ \
        while (remaining--) { \
            u32 channel; \
            u32 color = *source++; \
            u32 factor = multiplier; \
            u32 result; \
            channel = (u8)color; \
            channel *= (u8)factor; \
            result = channel >> 8; \
            color >>= 8; \
            factor >>= 8; \
            channel = (u8)color; \
            channel *= (u8)factor; \
            result |= (channel & 0xFF00u); \
            color >>= 8; \
            factor >>= 8; \
            channel = (u8)color; \
            channel *= (u8)factor; \
            result |= (channel & 0xFF00u) << 8; \
            color >>= 8; \
            factor >>= 8; \
            channel = (u8)color; \
            channel *= (u8)factor; \
            result |= (channel & 0xFF00u) << 16; \
            *destination++ = result; \
        } \
        return 0; \
    }

#define DEFINE_CAPTURE_DRAW_GINJA(MODEL_TYPE, SCRATCH_BUFFER) \
    void DrawGinjaModelWithVertexColor(MODEL_TYPE *model, u32 color) \
    { \
        /* GJS_ARRAY is the complete SDK 16-byte array descriptor. */ \
        GJS_ARRAY *record = model->arrays; \
        while (record->id != 0xFF) { \
            u8 type = record->id; \
            u8 command; \
            if (type == 3 && (command = (u8)record->attrflags) == 0xA8) { \
                u32 count = record->count; \
                u32 *original = record->base_ptr; \
                u32 *scratch = SCRATCH_BUFFER; \
                record->base_ptr = scratch; \
                CaptureMultiplyColors(scratch, original, count, color, 0xFFFF); \
                late_DrawModel(model); \
                record->base_ptr = original; \
            } \
            ++record; \
        } \
    }

#define DEFINE_CAPTURE_MODEL_TINT(DRAW_COLORED_CHUNK, MIDPOINT_WEIGHT) \
    s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum) \
    { \
        s32 count; \
        u32 header; \
        s32 end; \
        ++source; \
        header = *source++; \
        count = (s32)(header >> 16); \
        *destination++ = ((u32)(count * 4 + 1) << 16) | 0x23; \
        *destination++ = header; \
        while (count != 0) { \
            *destination++ = *source++; \
            *destination++ = *source++; \
            *destination++ = *source++; \
            source += 3; \
            *destination++ = color; \
            --count; \
        } \
        end = *source; \
        *destination = end; \
        /* A chunk vertex list must terminate with NJD_CE. */ \
        do { \
        } while (end != 0xFF); \
        return 0; \
    } \
    \
    void TrailMidpoint(const NJS_POINT3 *a, const NJS_POINT3 *b, NJS_POINT3 *result) \
    { \
        result->x = MIDPOINT_WEIGHT * (a->x + b->x); \
        result->y = MIDPOINT_WEIGHT * (a->y + b->y); \
        result->z = MIDPOINT_WEIGHT * (a->z + b->z); \
    } \
    \
    s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum) \
    { \
        s32 count, end; \
        u32 header; \
        *destination++ = *source++; \
        header = *source++; \
        *destination++ = header; \
        count = (s32)(header >> 16); \
        while (count--) { \
            s32 color, factor, channel; \
            u32 result; \
            *destination++ = *source++; \
            *destination++ = *source++; \
            *destination++ = *source++; \
            color = (s32)*source++; \
            factor = (s32)multiplier; \
            result = ((u8)factor * (u8)color) >> 8; \
            color >>= 8; \
            factor >>= 8; \
            channel = (u8)color; \
            channel *= (u8)factor; \
            result |= ((u32)channel & 0xFF00u); \
            color >>= 8; \
            factor >>= 8; \
            channel = (u8)color; \
            channel *= (u8)factor; \
            result |= ((u32)channel & 0xFF00u) << 8; \
            color >>= 8; \
            factor >>= 8; \
            channel = (u8)color; \
            channel *= (u8)factor; \
            result |= ((u32)channel & 0xFF00u) << 16; \
            *destination++ = result; \
        } \
        end = *source; \
        *destination = end; \
        /* A chunk vertex list must terminate with NJD_CE. */ \
        do { \
        } while (end != 0xFF); \
        return 0; \
    } \
    \
    DEFINE_CAPTURE_MULTIPLY_COLORS() \
    \
    void DRAW_COLORED_CHUNK(NJS_CNK_MODEL *model, u32 color) \
    { \
        u32 *scratch; \
        u32 *original = (u32 *)model->vlist; \
        if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) { \
            scratch = OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL); \
            CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF); \
            model->vlist = (Sint32 *)scratch; \
            njCnkDrawDirectModel(model); \
            model->vlist = (Sint32 *)original; \
        } else { \
            njCnkDrawDirectModel(model); \
        } \
    } \
    \
    DEFINE_CAPTURE_DRAW_GINJA(GJS_MODEL, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL)) \
    \
    void DrawChunkWithReplacedColors(NJS_CNK_MODEL *model, u32 color) \
    { \
        u32 *scratch; \
        u32 *original = (u32 *)model->vlist; \
        scratch = OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL); \
        CaptureStreamReplaceColor(scratch, original, color, 0xFFFF); \
        model->vlist = (Sint32 *)scratch; \
        njCnkDrawDirectModel(model); \
        model->vlist = (Sint32 *)original; \
    }

#endif
