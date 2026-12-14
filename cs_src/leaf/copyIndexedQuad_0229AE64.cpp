#include "paintsplash.h"

struct Quad0229AE64 {
    be<u32> mValues[4];
};

static void copyIndexedQuad_0229AE64(Quad0229AE64* dst, Quad0229AE64* srcBase, u32 index)
{
    PAINTSPLASH_FUNC(0x0229AE64, void, dst, srcBase, index);
    Quad0229AE64* src = gabi::at<Quad0229AE64>(gabi::ea(srcBase) + index * 16u);
    for (u32 i = 0; i < 4; i++)
        dst->mValues[i] = src->mValues[i];
}

VERIFY(0x0229AE64, copyIndexedQuad_0229AE64);
