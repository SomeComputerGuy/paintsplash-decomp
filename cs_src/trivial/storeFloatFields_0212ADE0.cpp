#include "paintsplash.h"

struct FloatFields0212ADE0 {
    u8 _pad0x14C[0x14C];
    be<f32> mField0x14C;
    be<f32> mField0x150;
    be<f32> mField0x154;
};

PAINTSPLASH_OFFSET(FloatFields0212ADE0, mField0x14C, 0x14C);
PAINTSPLASH_OFFSET(FloatFields0212ADE0, mField0x150, 0x150);
PAINTSPLASH_OFFSET(FloatFields0212ADE0, mField0x154, 0x154);

static void storeFloatFields_0212ADE0(FloatFields0212ADE0* self, f32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x0212ADE0, void, self, arg1, arg2, arg3);
    self->mField0x14C = arg1, self->mField0x150 = arg2, self->mField0x154 = arg3;
}

VERIFY(0x0212ADE0, storeFloatFields_0212ADE0);
