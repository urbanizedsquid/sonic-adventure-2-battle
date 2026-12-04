typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;

typedef struct {
    u32 header;
    u32 range;
    CnkNormalVertex vertices[5];
    u32 end;
} CnkNormalStream5;

size_assert(CnkDiffuseStream13, 220);
size_assert(CnkNormalStream5, 132);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(CCL_INFO, 48);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
