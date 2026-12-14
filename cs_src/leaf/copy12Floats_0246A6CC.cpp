#include "paintsplash.h"

struct FloatArray0246A6CC {
    be<f32> mValues[12];
};

static void copy12Floats_0246A6CC(FloatArray0246A6CC* src, FloatArray0246A6CC* dst)
{
    PAINTSPLASH_FUNC(0x0246A6CC, void, src, dst);
    if (!dst) return;
    for (u32 i = 0; i < 12; ++i) dst->mValues[i] = src->mValues[i].get();
}

VERIFY(0x0246A6CC, copy12Floats_0246A6CC);
