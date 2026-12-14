#include "paintsplash.h"

struct ModeVec3_0223C560 {
    be<u32> mMode;
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(ModeVec3_0223C560, 0x10);

static void setModeVec3XY_0223C560(ModeVec3_0223C560* self, f32 x, f32 y)
{
    PAINTSPLASH_FUNC(0x0223C560, void, self, x, y);
    f32 defaultValue = gabi::load<f32>(0x10028B54u);
    self->mY = y, self->mMode = 2, self->mX = x, self->mZ = defaultValue;
}

VERIFY(0x0223C560, setModeVec3XY_0223C560);
