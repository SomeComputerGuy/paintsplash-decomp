#include "paintsplash.h"

struct Vec3f0210F92C {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_SIZE(Vec3f0210F92C, 0xC);

static void crossProduct_0210F92C(Vec3f0210F92C* out, Vec3f0210F92C* a, Vec3f0210F92C* b)
{
    PAINTSPLASH_FUNC(0x0210F92C, void, out, a, b);
    f32 ax = a->x, ay = a->y, az = a->z, bx = b->x, by = b->y, bz = b->z;
    f32 resultX = gabi::fmsubs(ay, bz, gabi::fmuls_ppc(az, by)), resultY = gabi::fmsubs(az, bx, gabi::fmuls_ppc(ax, bz)), resultZ = gabi::fmsubs(ax, by, gabi::fmuls_ppc(ay, bx));
    out->x = resultX, out->y = resultY, out->z = resultZ;
}

VERIFY(0x0210F92C, crossProduct_0210F92C);
