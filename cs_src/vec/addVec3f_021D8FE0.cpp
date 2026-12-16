#include "paintsplash.h"

struct Vec3f021D8FE0 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

static void addVec3f021D8FE0(Vec3f021D8FE0* out, Vec3f021D8FE0* a, Vec3f021D8FE0* b)
{
    PAINTSPLASH_FUNC(0x021D8FE0, void, out, a, b);
    f32 ax = a->x, ay = a->y, az = a->z, bx = b->x, by = b->y, bz = b->z;
    out->x = gabi::fadds_ppc(ax, bx), out->y = gabi::fadds_ppc(ay, by), out->z = gabi::fadds_ppc(az, bz);
}

VERIFY(0x021D8FE0, addVec3f021D8FE0);
