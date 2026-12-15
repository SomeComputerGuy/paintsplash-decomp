#include "paintsplash.h"

struct Float3_021110E0 {
    be<f32> m[3];
};

struct MakeColorMatrix021110E0 {
    be<f32> mValues[12];
};

static void makeColorMatrix_021110E0(MakeColorMatrix021110E0* out, Float3_021110E0* in)
{
    PAINTSPLASH_FUNC(0x021110E0, void, out, in);
    f32 constantA = *gabi::at<be<f32>>(0x1001395C), constantB = *gabi::at<be<f32>>(0x100154C4);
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

VERIFY(0x021110E0, makeColorMatrix_021110E0);
