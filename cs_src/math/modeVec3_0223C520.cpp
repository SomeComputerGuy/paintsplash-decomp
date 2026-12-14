#include "paintsplash.h"

struct ModeVec3_0223C520 {
    be<u32> mMode;
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(ModeVec3_0223C520, 0x10);

static void initModeVec3_0223C520(ModeVec3_0223C520* self)
{
    PAINTSPLASH_FUNC(0x0223C520, void, self);
    f32 defaultValue = gabi::load<f32>(0x10028B54u);
    self->mMode = 0, self->mX = defaultValue, self->mY = defaultValue, self->mZ = defaultValue;
}

VERIFY(0x0223C520, initModeVec3_0223C520);
