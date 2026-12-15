#include "paintsplash.h"

struct Vec3f_024731DC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

static u32 vec3Equal_024731DC(const Vec3f_024731DC* a, const Vec3f_024731DC* b)
{
    PAINTSPLASH_FUNC(0x024731DC, u32, a, b);
    return (a->mX == b->mX && a->mY == b->mY && a->mZ == b->mZ) ? 1u : 0u;
}

VERIFY(0x024731DC, vec3Equal_024731DC);
