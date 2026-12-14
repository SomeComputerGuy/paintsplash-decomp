#include "paintsplash.h"

struct Vec3f0210F8EC {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_SIZE(Vec3f0210F8EC, 0xC);

static void crossProduct_0210F8EC(Vec3f0210F8EC* self, Vec3f0210F8EC* other)
{
    PAINTSPLASH_FUNC(0x0210F8EC, void, self, other);
    f32 ax = self->x, ay = self->y, az = self->z, bx = other->x, by = other->y, bz = other->z;
    f32 resultX = gabi::fmsubs(ay, bz, gabi::fmuls_ppc(az, by)), resultY = gabi::fmsubs(az, bx, gabi::fmuls_ppc(ax, bz)), resultZ = gabi::fmsubs(ax, by, gabi::fmuls_ppc(ay, bx));
    self->x = resultX, self->y = resultY, self->z = resultZ;
}

VERIFY(0x0210F8EC, crossProduct_0210F8EC);
