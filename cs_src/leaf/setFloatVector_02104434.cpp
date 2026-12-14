#include "paintsplash.h"

struct FloatVector02104434 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector02104434, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector02104434, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector02104434, mW, 0xC);

static void setFloatVector_02104434(FloatVector02104434* self, f32 x, f32 y, f32 z, f32 w)
{
    PAINTSPLASH_FUNC(0x02104434, void, self, x, y, z, w);
    if (!self) return;
    self->mX = x, self->mY = y,
    self->mZ = z, self->mW = w;
}

VERIFY(0x02104434, setFloatVector_02104434);
