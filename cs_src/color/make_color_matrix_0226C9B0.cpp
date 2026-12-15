#include "paintsplash.h"

struct Float3_0226C9B0 {
    be<f32> m[3];
};

struct MakeColorMatrix0226C9B0 {
    u8 _pad0x64[0x64];
    be<f32> mValues[12];
};

PAINTSPLASH_OFFSET(MakeColorMatrix0226C9B0, mValues, 0x64);

static void makeColorMatrix_0226C9B0(MakeColorMatrix0226C9B0* out, Float3_0226C9B0* in)
{
    PAINTSPLASH_FUNC(0x0226C9B0, void, out, in);
    f32 constantA = *gabi::at<be<f32>>(0x1002AA5C), constantB = *gabi::at<be<f32>>(0x1002AA58);
    for (u32 i = 0; i < 12u; i++) {
        if (i % 4u == 3u) {
            out->mValues[i] = (f32)in->m[i / 4u];
        } else if (i % 4u == i / 4u) {
            out->mValues[i] = constantA;
        } else {
            out->mValues[i] = constantB;
        }
    }
}

VERIFY(0x0226C9B0, makeColorMatrix_0226C9B0);
