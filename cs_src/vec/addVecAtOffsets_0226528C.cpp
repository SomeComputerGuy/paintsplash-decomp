#include "paintsplash.h"

struct Vec3f0226528C {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

struct Source0226528C {
    u8 _pad0x294[0x294];
    Vec3f0226528C mFirst;
    u8 _pad0x2A0[0x30];
    Vec3f0226528C mSecond;
};

PAINTSPLASH_OFFSET(Source0226528C, mFirst, 0x294);
PAINTSPLASH_OFFSET(Source0226528C, mSecond, 0x2D0);

static void addVecAtOffsets0226528C(Vec3f0226528C* out, Source0226528C* source)
{
    PAINTSPLASH_FUNC(0x0226528C, void, out, source);
    f32 ax = source->mFirst.x, ay = source->mFirst.y, az = source->mFirst.z, bx = source->mSecond.x, by = source->mSecond.y, bz = source->mSecond.z;
    out->x = gabi::fadds_ppc(ax, bx), out->y = gabi::fadds_ppc(ay, by), out->z = gabi::fadds_ppc(az, bz);
}

VERIFY(0x0226528C, addVecAtOffsets0226528C);
