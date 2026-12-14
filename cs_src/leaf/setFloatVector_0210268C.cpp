#include "paintsplash.h"

struct FloatVector0210268C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector0210268C, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector0210268C, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector0210268C, mW, 0xC);

static void setFloatVector_0210268C(FloatVector0210268C* self, f32 x, f32 y, f32 z, f32 w)
{
    PAINTSPLASH_FUNC(0x0210268C, void, self, x, y, z, w);
    if (!self) return;
    self->mX = x, self->mY = y,
    self->mZ = z, self->mW = w;
}

VERIFY(0x0210268C, setFloatVector_0210268C);
