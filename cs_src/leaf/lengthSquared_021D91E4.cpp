#include "paintsplash.h"

struct Vec3_021D91E4 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_OFFSET(Vec3_021D91E4, x, 0x0);
PAINTSPLASH_OFFSET(Vec3_021D91E4, y, 0x4);
PAINTSPLASH_OFFSET(Vec3_021D91E4, z, 0x8);
PAINTSPLASH_SIZE(Vec3_021D91E4, 0xC);

static f32 lengthSquared_021D91E4(Vec3_021D91E4* self)
{
    PAINTSPLASH_FUNC(0x021D91E4, f32, self);
    return gabi::fmadds(self->z, self->z, gabi::fmadds(self->x, self->x, gabi::fmuls_ppc(self->y, self->y)));
}

VERIFY(0x021D91E4, lengthSquared_021D91E4);
