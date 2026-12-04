/* Diffuse chunks share two header words and a trailing end command. */
#define DEFINE_DIFFUSE_STREAM(count)                                             \
    typedef struct {                                                             \
        Uint32 header;                                                           \
        Uint32 range;                                                            \
        CnkDiffuseVertex vertices[count];                                        \
        Uint32 end;                                                              \
    } CnkDiffuseStream##count;                                                    \
    typedef char CnkDiffuseStream##count##Layout[                                \
        offsetof(CnkDiffuseStream##count, vertices) == 8 &&                       \
        offsetof(CnkDiffuseStream##count, end) == 8 + 16 * (count) &&             \
        sizeof(CnkDiffuseStream##count) == 12 + 16 * (count) ? 1 : -1             \
    ]

DEFINE_DIFFUSE_STREAM(4);
DEFINE_DIFFUSE_STREAM(7);
DEFINE_DIFFUSE_STREAM(10);
DEFINE_DIFFUSE_STREAM(12);
DEFINE_DIFFUSE_STREAM(13);
DEFINE_DIFFUSE_STREAM(14);
DEFINE_DIFFUSE_STREAM(16);
DEFINE_DIFFUSE_STREAM(21);
DEFINE_DIFFUSE_STREAM(22);
DEFINE_DIFFUSE_STREAM(33);
DEFINE_DIFFUSE_STREAM(34);
DEFINE_DIFFUSE_STREAM(39);
DEFINE_DIFFUSE_STREAM(40);
DEFINE_DIFFUSE_STREAM(41);
DEFINE_DIFFUSE_STREAM(69);

#undef DEFINE_DIFFUSE_STREAM
