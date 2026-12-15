#include "paintsplash.h"

struct Vec3F021D8F88 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3F021D8F88, mZ, 0x8);
PAINTSPLASH_SIZE(Vec3F021D8F88, 0xC);

static u32 vecNotEqual021D8F88(Vec3F021D8F88* a, Vec3F021D8F88* b)
{
    PAINTSPLASH_FUNC(0x021D8F88, u32, a, b);
    if ((f32)a->mX != (f32)b->mX) {
        return 1u;
    }
    if ((f32)a->mY != (f32)b->mY) {
        return 1u;
    }
    if ((f32)a->mZ != (f32)b->mZ) {
        return 1u;
    }
    return 0u;
}

VERIFY(0x021D8F88, vecNotEqual021D8F88);
