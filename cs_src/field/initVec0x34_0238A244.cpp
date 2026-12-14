#include "paintsplash.h"

struct InitVec0x340238A244 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
    u8 _pad0x34[0x04];
    be<f32> mField0x34;
    be<f32> mField0x38;
    be<f32> mField0x3C;
    be<f32> mField0x40;
    be<f32> mField0x44;
};

PAINTSPLASH_OFFSET(InitVec0x340238A244, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(InitVec0x340238A244, mField0x34, 0x34);
PAINTSPLASH_OFFSET(InitVec0x340238A244, mField0x38, 0x38);
PAINTSPLASH_OFFSET(InitVec0x340238A244, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(InitVec0x340238A244, mField0x40, 0x40);
PAINTSPLASH_OFFSET(InitVec0x340238A244, mField0x44, 0x44);

static void initVec0x34_0238A244(InitVec0x340238A244* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0238A244, void, self, value);
    self->mField0x3C = self->mField0x44, self->mField0x34 = gabi::load<f32>(0x1003CF80u), self->mField0x38 = value, self->mField0x40 = self->mField0x2C;
}

VERIFY(0x0238A244, initVec0x34_0238A244);
