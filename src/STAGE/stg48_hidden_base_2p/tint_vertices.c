#include <common/cnk_diffuse_vertex.h>
#include <samt/ninja/njchunk.h>

u32 MultiplyPackedColors(u32 first, u32 second);


void ApplyChunkVertexTint(NJS_CNK_MODEL *model, u32 color)
{
    enum { DIFFUSE_WORD = offsetof(CnkDiffuseVertex, diffuse) / sizeof(u32) };
    int count;
    u32 *words = (u32 *)model->vlist;

    ++words;
    count = *words++ >> 16;
    while (count-- != 0) {
        words[DIFFUSE_WORD] = MultiplyPackedColors(words[DIFFUSE_WORD], color);
        words += sizeof(CnkDiffuseVertex) / sizeof(*words);
    }
    if ((s32)*words != NJD_CE) {
        /* A missing end marker triggers the original address-zero fault. */
        volatile s32 invalidEndMarker = *(volatile const s32 *)0;
    }
}
