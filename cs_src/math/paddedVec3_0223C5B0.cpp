#include "paintsplash.h"

struct PaddedVec3_0223C5B0 {
    u8 _pad0x0[0x10];
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(PaddedVec3_0223C5B0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(PaddedVec3_0223C5B0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(PaddedVec3_0223C5B0, mField0x18, 0x18);

static void initPaddedVec3_0223C5B0(PaddedVec3_0223C5B0* self)
{
    PAINTSPLASH_FUNC(0x0223C5B0, void, self);
    f32 firstValue = gabi::load<f32>(0x10028B54u), secondValue = gabi::load<f32>(0x10028B60u);
    self->mField0x10 = firstValue, self->mField0x14 = secondValue, self->mField0x18 = firstValue;
}

VERIFY(0x0223C5B0, initPaddedVec3_0223C5B0);
