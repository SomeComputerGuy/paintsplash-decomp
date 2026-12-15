#include "paintsplash.h"

struct Vec4_0210FF48 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
    be<f32> mW0xC;
};

PAINTSPLASH_SIZE(Vec4_0210FF48, 0x10);

struct Vec4Host_0210FF48 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

static f32 maxComponent_0210FF48(f32 a, f32 b)
{
    return (a - b) >= 0 ? a : b;
}

static void componentwiseMaxVec4_0210FF48(Vec4_0210FF48* out, Vec4_0210FF48* a, Vec4_0210FF48* b)
{
    PAINTSPLASH_FUNC(0x0210FF48, void, out, a, b);
    Vec4Host_0210FF48 av, bv;
    av.x = a->mX0x0, av.y = a->mY0x4, bv.x = b->mX0x0, bv.y = b->mY0x4;
    out->mX0x0 = maxComponent_0210FF48(av.x, bv.x), out->mY0x4 = maxComponent_0210FF48(av.y, bv.y), av.z = a->mZ0x8, av.w = a->mW0xC, bv.z = b->mZ0x8, bv.w = b->mW0xC;
    out->mZ0x8 = maxComponent_0210FF48(av.z, bv.z), out->mW0xC = maxComponent_0210FF48(av.w, bv.w);
}

VERIFY(0x0210FF48, componentwiseMaxVec4_0210FF48);
