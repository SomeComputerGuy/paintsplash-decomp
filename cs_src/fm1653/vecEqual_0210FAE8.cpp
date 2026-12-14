#include "paintsplash.h"

struct Vec3f0210FAE8 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_SIZE(Vec3f0210FAE8, 0xC);

static u32 vecEqual_0210FAE8(Vec3f0210FAE8* a, Vec3f0210FAE8* b)
{
    PAINTSPLASH_FUNC(0x0210FAE8, u32, a, b);
    return (a->x == b->x && a->y == b->y && a->z == b->z) ? 1 : 0;
}

VERIFY(0x0210FAE8, vecEqual_0210FAE8);
