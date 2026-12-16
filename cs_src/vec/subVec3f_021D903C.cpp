#include "paintsplash.h"

struct Vec3f021D903C {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

static void subVec3f021D903C(Vec3f021D903C* out, Vec3f021D903C* a, Vec3f021D903C* b)
{
    PAINTSPLASH_FUNC(0x021D903C, void, out, a, b);
    f32 ax = a->x, ay = a->y, az = a->z, bx = b->x, by = b->y, bz = b->z;
    out->x = gabi::fsubs_ppc(ax, bx), out->y = gabi::fsubs_ppc(ay, by), out->z = gabi::fsubs_ppc(az, bz);
}

VERIFY(0x021D903C, subVec3f021D903C);
