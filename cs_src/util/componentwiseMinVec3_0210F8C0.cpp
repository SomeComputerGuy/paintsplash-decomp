#include "paintsplash.h"

struct Vec3_0210F8C0 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_SIZE(Vec3_0210F8C0, 0xC);

struct Vec3Host_0210F8C0 {
    f32 x;
    f32 y;
    f32 z;
};

static f32 minComponent_0210F8C0(f32 a, f32 b)
{
    return (b - a) >= 0 ? a : b;
}

static void componentwiseMinVec3_0210F8C0(Vec3_0210F8C0* out, Vec3_0210F8C0* a, Vec3_0210F8C0* b)
{
    PAINTSPLASH_FUNC(0x0210F8C0, void, out, a, b);
    Vec3Host_0210F8C0 av, bv;
    av.x = a->mX0x0, av.y = a->mY0x4, bv.x = b->mX0x0, bv.y = b->mY0x4;
    out->mX0x0 = minComponent_0210F8C0(av.x, bv.x), out->mY0x4 = minComponent_0210F8C0(av.y, bv.y), av.z = a->mZ0x8, bv.z = b->mZ0x8;
    out->mZ0x8 = minComponent_0210F8C0(av.z, bv.z);
}

VERIFY(0x0210F8C0, componentwiseMinVec3_0210F8C0);
