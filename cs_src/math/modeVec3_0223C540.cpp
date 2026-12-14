#include "paintsplash.h"

struct ModeVec3_0223C540 {
    be<u32> mMode;
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(ModeVec3_0223C540, 0x10);

static void setModeVec3X_0223C540(ModeVec3_0223C540* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0223C540, void, self, value);
    f32 defaultValue = gabi::load<f32>(0x10028B54u);
    self->mX = value, self->mMode = 1, self->mY = defaultValue, self->mZ = defaultValue;
}

VERIFY(0x0223C540, setModeVec3X_0223C540);
